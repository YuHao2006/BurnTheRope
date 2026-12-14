/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001e3c70 sys::audio::SoundHandle::SoundHandle */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::audio::SoundHandle::SoundHandle(int, int) */

void __thiscall sys::audio::SoundHandle::SoundHandle(SoundHandle *this,int param_1,int param_2)

{
  *(undefined ***)this = &PTR__SoundHandle_003404f8;
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  return;
}



/* 0x001e3ca0 sys::audio::SoundHandle::Set */

/* sys::audio::SoundHandle::Set(sys::audio::SoundHandle const&) */

void __thiscall sys::audio::SoundHandle::Set(SoundHandle *this,SoundHandle *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = uVar1;
  return;
}



/* 0x001e3cc0 sys::audio::SoundHandle::SoundHandle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::SoundHandle::SoundHandle(sys::audio::SoundHandle const&) */

void __thiscall sys::audio::SoundHandle::SoundHandle(SoundHandle *this,SoundHandle *param_1)

{
  *(undefined ***)this = &PTR__SoundHandle_003404f8;
  Set(this,param_1);
  return;
}



/* 0x001e3d00 sys::audio::SoundHandle::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::SoundHandle::TEMPNAMEPLACEHOLDERVALUE(sys::audio::SoundHandle const&) */

SoundHandle * __thiscall sys::audio::SoundHandle::operator=(SoundHandle *this,SoundHandle *param_1)

{
  Set(this,param_1);
  return this;
}



/* 0x001e3d30 sys::audio::SoundHandle::IsValid */

/* sys::audio::SoundHandle::IsValid() const */

bool __thiscall sys::audio::SoundHandle::IsValid(SoundHandle *this)

{
  return *(int *)(this + 4) != 0;
}



/* 0x001e3d40 sys::audio::Sound::~Sound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::~Sound() */

void __thiscall sys::audio::Sound::~Sound(Sound *this)

{
  char cVar1;
  
  *(undefined ***)this = &PTR__Sound_00340508;
                    /* try { // try from 001f3d67 to 001f3d82 has its CatchHandler @ 001f3d93 */
  cVar1 = SoundHandle::IsValid((SoundHandle *)(this + 4));
  if (cVar1 != '\0') {
    unloadAndroidSound(*(int *)(this + 8),(bool)this[0x11]);
  }
  SoundHandle::~SoundHandle((SoundHandle *)(this + 4));
  return;
}



/* 0x001e3db0 sys::audio::Sound::~Sound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::~Sound() */

void __thiscall sys::audio::Sound::~Sound(Sound *this)

{
  ~Sound(this);
  operator_delete(this);
  return;
}



/* 0x001e3de0 sys::audio::SoundManager::SoundManager */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::audio::SoundManager::SoundManager() */

void __thiscall sys::audio::SoundManager::SoundManager(SoundManager *this)

{
  Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance = 0;
  *(undefined4 *)(this + 4) = 0x3f800000;
  *(undefined4 *)(this + 8) = 0x3f800000;
  *(undefined ***)this = &PTR_InitStatics_003404e8;
  return;
}



/* 0x001e3e20 sys::audio::SoundManager::~SoundManager */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::audio::SoundManager::~SoundManager() */

void __thiscall sys::audio::SoundManager::~SoundManager(SoundManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_003404e8;
  return;
}



/* 0x001e3e40 sys::audio::SoundManager::PlayMp3 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::audio::SoundManager::PlayMp3(char const*) */

void __thiscall sys::audio::SoundManager::PlayMp3(SoundManager *this,char *param_1)

{
  char local_110 [255];
  undefined1 local_11;
  int local_10;
  
  local_10 = ___stack_chk_guard;
  sprintf(local_110,"%s.mp3",param_1);
  local_11 = 0;
  playAndroidMusic(local_110);
  if (local_10 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x001e3ec0 sys::audio::SoundManager::IsMp3Playing */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::SoundManager::IsMp3Playing() */

void sys::audio::SoundManager::IsMp3Playing(void)

{
  isAndroidMusicPlaying();
  return;
}



/* 0x001e3ee0 sys::audio::SoundManager::StopPlayingMp3 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::SoundManager::StopPlayingMp3() */

void sys::audio::SoundManager::StopPlayingMp3(void)

{
  stopAndroidMusic();
  return;
}



/* 0x001e3f00 sys::audio::SoundManager::SetMasterVolume */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::SoundManager::SetMasterVolume(float, bool) */

void __thiscall
sys::audio::SoundManager::SetMasterVolume(SoundManager *this,float param_1,bool param_2)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  if (param_2) {
    *(float *)(this + 8) = param_1;
    setAndroidMusicVolume(param_1);
    return;
  }
  *(float *)(this + 4) = param_1;
  return;
}



/* 0x001e3f60 sys::audio::SoundManager::GetMasterVolume */

/* sys::audio::SoundManager::GetMasterVolume(bool) */

longdouble __thiscall sys::audio::SoundManager::GetMasterVolume(SoundManager *this,bool param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 4);
  if (param_1) {
    fVar1 = *(float *)(this + 8);
  }
  return (longdouble)fVar1;
}



/* 0x001e3f90 sys::audio::SoundManager::LoadSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::SoundManager::LoadSound(char const*) */

char * sys::audio::SoundManager::LoadSound(char *param_1)

{
  int iVar1;
  char *in_stack_0000000c;
  
  iVar1 = loadAndroidSound(in_stack_0000000c);
  SoundHandle::SoundHandle((SoundHandle *)param_1,iVar1,0);
  return param_1;
}



/* 0x001e3fd0 sys::audio::Sound::Play */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::Play(char const*, float) */

void sys::audio::Sound::Play(char *param_1,float param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)
          SoundManager::GetMasterVolume
                    (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,false);
  playAndroidSound(param_1,(float)lVar1 * param_2);
  return;
}



/* 0x001e4020 sys::audio::Sound::Sound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::Sound(char const*, bool) */

void __thiscall sys::audio::Sound::Sound(Sound *this,char *param_1,bool param_2)

{
  SoundHandle local_28 [20];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f402b;
  *(undefined ***)this = &PTR__Sound_00340508;
  SoundHandle::SoundHandle((SoundHandle *)(this + 4),0,0);
  this[0x10] = (Sound)0x0;
  this[0x11] = (Sound)param_2;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return;
  }
                    /* try { // try from 001f40a1 to 001f40a5 has its CatchHandler @ 001f40cb */
  SoundManager::LoadSound((char *)local_28);
                    /* try { // try from 001f40b3 to 001f40b7 has its CatchHandler @ 001f40dd */
  SoundHandle::operator=((SoundHandle *)(this + 4),local_28);
                    /* try { // try from 001f40be to 001f40c2 has its CatchHandler @ 001f40cb */
  SoundHandle::~SoundHandle(local_28);
  return;
}



/* 0x001e40f0 sys::audio::Sound::IsPlaying */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::IsPlaying() const */

bool __thiscall sys::audio::Sound::IsPlaying(Sound *this)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = SoundHandle::IsValid((SoundHandle *)(this + 4));
  bVar2 = false;
  if (cVar1 != '\0') {
    bVar2 = *(int *)(this + 0xc) != 0;
  }
  return bVar2;
}



/* 0x001e4130 sys::audio::Sound::Stop */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::Stop() */

Sound * __thiscall sys::audio::Sound::Stop(Sound *this)

{
  char cVar1;
  
  cVar1 = IsPlaying(this);
  if (cVar1 != '\0') {
    stopAndroidSound(*(int *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (Sound)0x0;
  }
  return this;
}



/* 0x001e4170 sys::audio::Sound::Play */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::Play(float, bool, float) */

float sys::audio::Sound::Play(float param_1,bool param_2,float param_3)

{
  char cVar1;
  undefined4 uVar2;
  longdouble lVar3;
  undefined3 in_stack_00000009;
  
  Stop((Sound *)param_1);
  cVar1 = SoundHandle::IsValid((SoundHandle *)((int)param_1 + 4));
  if (cVar1 != '\0') {
    lVar3 = (longdouble)
            SoundManager::GetMasterVolume
                      (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,false);
    uVar2 = playAndroidSound(*(int *)((int)param_1 + 8),(float)lVar3 * _param_2,SUB41(param_3,0));
    *(undefined4 *)((int)param_1 + 0xc) = uVar2;
    *(undefined1 *)((int)param_1 + 0x10) = 0;
  }
  return param_1;
}



/* 0x001e4200 sys::audio::Sound::PlayLoop */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::PlayLoop(float) */

Sound * __thiscall sys::audio::Sound::PlayLoop(Sound *this,float param_1)

{
  Play((float)this,SUB41(param_1,0),1.4013e-45);
  return this;
}



/* 0x001e4250 sys::audio::Sound::Pause */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::Pause(bool) */

Sound * __thiscall sys::audio::Sound::Pause(Sound *this,bool param_1)

{
  char cVar1;
  
  cVar1 = IsPlaying(this);
  if (cVar1 != '\0') {
    pauseAndroidSound(*(int *)(this + 0xc),param_1);
    this[0x10] = (Sound)param_1;
  }
  return this;
}



/* 0x001e42a0 sys::audio::Sound::IsPaused */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::Sound::IsPaused() const */

Sound __thiscall sys::audio::Sound::IsPaused(Sound *this)

{
  char cVar1;
  Sound SVar2;
  
  cVar1 = IsPlaying(this);
  SVar2 = (Sound)0x0;
  if (cVar1 != '\0') {
    SVar2 = this[0x10];
  }
  return SVar2;
}



/* 0x001e4ac0 sys::msg::MsgBackground::~MsgBackground */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgBackground::~MsgBackground() */

void __thiscall sys::msg::MsgBackground::~MsgBackground(MsgBackground *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4ae0 sys::msg::MsgPause::~MsgPause */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgPause::~MsgPause() */

void __thiscall sys::msg::MsgPause::~MsgPause(MsgPause *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4b00 sys::msg::MsgAccel::~MsgAccel */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgAccel::~MsgAccel() */

void __thiscall sys::msg::MsgAccel::~MsgAccel(MsgAccel *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4b20 sys::msg::MsgTouchDrag::~MsgTouchDrag */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgTouchDrag::~MsgTouchDrag() */

void __thiscall sys::msg::MsgTouchDrag::~MsgTouchDrag(MsgTouchDrag *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4b40 sys::msg::MsgTouchUp::~MsgTouchUp */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgTouchUp::~MsgTouchUp() */

void __thiscall sys::msg::MsgTouchUp::~MsgTouchUp(MsgTouchUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4b60 sys::msg::MsgTouchDown::~MsgTouchDown */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgTouchDown::~MsgTouchDown() */

void __thiscall sys::msg::MsgTouchDown::~MsgTouchDown(MsgTouchDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4d60 sys::msg::MsgBackground::~MsgBackground */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgBackground::~MsgBackground() */

void __thiscall sys::msg::MsgBackground::~MsgBackground(MsgBackground *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4d90 sys::msg::MsgPause::~MsgPause */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgPause::~MsgPause() */

void __thiscall sys::msg::MsgPause::~MsgPause(MsgPause *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4dc0 sys::msg::MsgAccel::~MsgAccel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAccel::~MsgAccel() */

void __thiscall sys::msg::MsgAccel::~MsgAccel(MsgAccel *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4df0 sys::msg::MsgTouchDrag::~MsgTouchDrag */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgTouchDrag::~MsgTouchDrag() */

void __thiscall sys::msg::MsgTouchDrag::~MsgTouchDrag(MsgTouchDrag *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4e20 sys::msg::MsgTouchUp::~MsgTouchUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgTouchUp::~MsgTouchUp() */

void __thiscall sys::msg::MsgTouchUp::~MsgTouchUp(MsgTouchUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4e50 sys::msg::MsgTouchDown::~MsgTouchDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgTouchDown::~MsgTouchDown() */

void __thiscall sys::msg::MsgTouchDown::~MsgTouchDown(MsgTouchDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e8f30 sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded() */

void __thiscall sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded(MsgMediationSucceeded *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8f50 sys::msg::MsgMediationFailed::~MsgMediationFailed */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgMediationFailed::~MsgMediationFailed() */

void __thiscall sys::msg::MsgMediationFailed::~MsgMediationFailed(MsgMediationFailed *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8f70 sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints() */

void __thiscall sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints(MsgTapjoyPoints *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e91c0 sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded() */

void __thiscall sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded(MsgMediationSucceeded *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e91f0 sys::msg::MsgMediationFailed::~MsgMediationFailed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgMediationFailed::~MsgMediationFailed() */

void __thiscall sys::msg::MsgMediationFailed::~MsgMediationFailed(MsgMediationFailed *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e9220 sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints() */

void __thiscall sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints(MsgTapjoyPoints *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e9680 sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss() */

void __thiscall sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss(MsgAdDidDismiss *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f9687;
  *(undefined ***)this = &PTR__MsgAdDidDismiss_00340970;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



/* 0x001e9740 sys::msg::MsgAdDidShow::~MsgAdDidShow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidShow::~MsgAdDidShow() */

void __thiscall sys::msg::MsgAdDidShow::~MsgAdDidShow(MsgAdDidShow *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f9747;
  *(undefined ***)this = &PTR__MsgAdDidShow_00340930;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



/* 0x001e9800 sys::msg::MsgAdDidLoad::~MsgAdDidLoad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidLoad::~MsgAdDidLoad() */

void __thiscall sys::msg::MsgAdDidLoad::~MsgAdDidLoad(MsgAdDidLoad *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f9807;
  *(undefined ***)this = &PTR__MsgAdDidLoad_003408f0;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



/* 0x001e98c0 sys::msg::MsgAdDidFail::~MsgAdDidFail */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidFail::~MsgAdDidFail() */

void __thiscall sys::msg::MsgAdDidFail::~MsgAdDidFail(MsgAdDidFail *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f98c7;
  *(undefined ***)this = &PTR__MsgAdDidFail_003408b0;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



/* 0x001e9980 sys::msg::MsgAdDidLoad::~MsgAdDidLoad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidLoad::~MsgAdDidLoad() */

void __thiscall sys::msg::MsgAdDidLoad::~MsgAdDidLoad(MsgAdDidLoad *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f9987;
  *(undefined ***)this = &PTR__MsgAdDidLoad_003408f0;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



/* 0x001e9a50 sys::msg::MsgAdDidShow::~MsgAdDidShow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidShow::~MsgAdDidShow() */

void __thiscall sys::msg::MsgAdDidShow::~MsgAdDidShow(MsgAdDidShow *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f9a57;
  *(undefined ***)this = &PTR__MsgAdDidShow_00340930;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



/* 0x001e9b20 sys::msg::MsgAdDidFail::~MsgAdDidFail */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidFail::~MsgAdDidFail() */

void __thiscall sys::msg::MsgAdDidFail::~MsgAdDidFail(MsgAdDidFail *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f9b27;
  *(undefined ***)this = &PTR__MsgAdDidFail_003408b0;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



/* 0x001e9bf0 sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss() */

void __thiscall sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss(MsgAdDidDismiss *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1f9bf7;
  *(undefined ***)this = &PTR__MsgAdDidDismiss_00340970;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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



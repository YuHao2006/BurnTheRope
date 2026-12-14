/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00164f34 sys::audio::SoundHandle::SoundHandle */

/* sys::audio::SoundHandle::SoundHandle(int, int) */

void __thiscall sys::audio::SoundHandle::SoundHandle(SoundHandle *this,int param_1,int param_2)

{
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(undefined ***)this = &PTR__SoundHandle_1_00238918;
  return;
}



/* 0x00164f50 sys::audio::SoundHandle::Set */

/* sys::audio::SoundHandle::Set(sys::audio::SoundHandle const&) */

void __thiscall sys::audio::SoundHandle::Set(SoundHandle *this,SoundHandle *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x00164f5c sys::audio::SoundHandle::SoundHandle */

/* sys::audio::SoundHandle::SoundHandle(sys::audio::SoundHandle const&) */

SoundHandle * __thiscall
sys::audio::SoundHandle::SoundHandle(SoundHandle *this,SoundHandle *param_1)

{
  *(undefined ***)this = &PTR__SoundHandle_1_00238918;
  Set(this,param_1);
  return this;
}



/* 0x00164f78 sys::audio::SoundHandle::operator= */

/* sys::audio::SoundHandle::TEMPNAMEPLACEHOLDERVALUE(sys::audio::SoundHandle const&) */

SoundHandle * __thiscall sys::audio::SoundHandle::operator=(SoundHandle *this,SoundHandle *param_1)

{
  Set(this,param_1);
  return this;
}



/* 0x00164f84 sys::audio::SoundHandle::IsValid */

/* sys::audio::SoundHandle::IsValid() const */

bool __thiscall sys::audio::SoundHandle::IsValid(SoundHandle *this)

{
  return *(int *)(this + 4) != 0;
}



/* 0x00164f90 sys::audio::Sound::~Sound */

/* sys::audio::Sound::~Sound() */

Sound * __thiscall sys::audio::Sound::~Sound(Sound *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__Sound_1_00238928;
  iVar1 = SoundHandle::IsValid((SoundHandle *)(this + 4));
  if (iVar1 != 0) {
    unloadAndroidSound(*(int *)(this + 8),(bool)this[0x11]);
  }
  SoundHandle::~SoundHandle((SoundHandle *)(this + 4));
  return this;
}



/* 0x00164fcc sys::audio::Sound::~Sound */

/* sys::audio::Sound::~Sound() */

Sound * __thiscall sys::audio::Sound::~Sound(Sound *this)

{
  ~Sound(this);
  operator_delete(this);
  return this;
}



/* 0x00164fe0 sys::audio::SoundManager::SoundManager */

/* sys::audio::SoundManager::SoundManager() */

void __thiscall sys::audio::SoundManager::SoundManager(SoundManager *this)

{
  *(undefined4 *)(this + 4) = 0x3f800000;
  Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance = 0;
  *(undefined4 *)(this + 8) = 0x3f800000;
  *(undefined ***)this = &PTR_InitStatics_1_002388f8;
  return;
}



/* 0x0016500c sys::audio::SoundManager::~SoundManager */

/* sys::audio::SoundManager::~SoundManager() */

void __thiscall sys::audio::SoundManager::~SoundManager(SoundManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_002388f8;
  return;
}



/* 0x00165020 sys::audio::SoundManager::PlayMp3 */

/* sys::audio::SoundManager::PlayMp3(char const*) */

void __thiscall sys::audio::SoundManager::PlayMp3(SoundManager *this,char *param_1)

{
  char acStack_114 [255];
  undefined1 local_15;
  int local_14;
  
  local_14 = __stack_chk_guard;
  sprintf(acStack_114,"%s.mp3",param_1);
  local_15 = 0;
  playAndroidMusic(acStack_114);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00165060 sys::audio::SoundManager::IsMp3Playing */

/* sys::audio::SoundManager::IsMp3Playing() */

bool sys::audio::SoundManager::IsMp3Playing(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int iStack_18;
  int iStack_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&iStack_18,"isMusicPlaying",auStack_24);
  FUN_001ec568((string *)&iStack_14,&DAT_00217100,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&iStack_18,(string *)&iStack_14);
  FUN_001eb408(iStack_14 + -0xc,auStack_1c);
  FUN_001eb408(iStack_18 + -0xc,(string *)&iStack_14);
  p_Var2 = (_jobject *)getJNIEnv();
  iVar3 = _JNIEnv::CallBooleanMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return iVar3 == 1;
}



/* 0x00165064 sys::audio::SoundManager::StopPlayingMp3 */

/* sys::audio::SoundManager::StopPlayingMp3() */

void sys::audio::SoundManager::StopPlayingMp3(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int iStack_18;
  int iStack_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&iStack_18,"stopMusic",auStack_24);
  FUN_001ec568((string *)&iStack_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&iStack_18,(string *)&iStack_14);
  FUN_001eb408(iStack_14 + -0xc,auStack_1c);
  FUN_001eb408(iStack_18 + -0xc,(string *)&iStack_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00165068 sys::audio::SoundManager::SetMasterVolume */

/* sys::audio::SoundManager::SetMasterVolume(float, bool) */

void sys::audio::SoundManager::SetMasterVolume(float param_1,bool param_2)

{
  float in_r1;
  int in_r2;
  float fVar1;
  
  if (in_r1 < 0.0) {
    in_r1 = 0.0;
  }
  fVar1 = 1.0;
  if (in_r1 <= 1.0) {
    fVar1 = in_r1;
  }
  if (in_r2 == 0) {
    *(float *)(param_2 + 4) = fVar1;
    return;
  }
  *(float *)(param_2 + 8) = fVar1;
  setAndroidMusicVolume(param_1);
  return;
}



/* 0x001650a8 sys::audio::SoundManager::GetMasterVolume */

/* sys::audio::SoundManager::GetMasterVolume(bool) */

undefined4 __thiscall sys::audio::SoundManager::GetMasterVolume(SoundManager *this,bool param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 4);
  if (param_1) {
    uVar1 = *(undefined4 *)(this + 8);
  }
  return uVar1;
}



/* 0x001650c0 sys::audio::SoundManager::LoadSound */

/* sys::audio::SoundManager::LoadSound(char const*) */

char * sys::audio::SoundManager::LoadSound(char *param_1)

{
  int iVar1;
  char *in_r2;
  
  iVar1 = loadAndroidSound(in_r2);
  SoundHandle::SoundHandle((SoundHandle *)param_1,iVar1,0);
  return param_1;
}



/* 0x001650d8 sys::audio::Sound::Play */

/* sys::audio::Sound::Play(char const*, float) */

void sys::audio::Sound::Play(char *param_1,float param_2)

{
  float fVar1;
  float in_r1;
  
  fVar1 = (float)SoundManager::GetMasterVolume
                           (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,false);
  playAndroidSound(param_1,fVar1 * in_r1);
  return;
}



/* 0x00165110 sys::audio::Sound::Sound */

/* sys::audio::Sound::Sound(char const*, bool) */

Sound * __thiscall sys::audio::Sound::Sound(Sound *this,char *param_1,bool param_2)

{
  SoundHandle aSStack_24 [16];
  
  *(undefined ***)this = &PTR__Sound_1_00238928;
  SoundHandle::SoundHandle((SoundHandle *)(this + 4),0,0);
  this[0x11] = (Sound)param_2;
  this[0x10] = (Sound)0x0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return this;
  }
  SoundManager::LoadSound((char *)aSStack_24);
  SoundHandle::operator=((SoundHandle *)(this + 4),aSStack_24);
  SoundHandle::~SoundHandle(aSStack_24);
  return this;
}



/* 0x00165188 sys::audio::Sound::IsPlaying */

/* sys::audio::Sound::IsPlaying() const */

undefined4 __thiscall sys::audio::Sound::IsPlaying(Sound *this)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SoundHandle::IsValid((SoundHandle *)(this + 4));
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(this + 0xc) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x001651a0 sys::audio::Sound::Stop */

/* sys::audio::Sound::Stop() */

Sound * __thiscall sys::audio::Sound::Stop(Sound *this)

{
  int iVar1;
  
  iVar1 = IsPlaying(this);
  if (iVar1 != 0) {
    stopAndroidSound(*(int *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (Sound)0x0;
  }
  return this;
}



/* 0x001651bc sys::audio::Sound::Play */

/* sys::audio::Sound::Play(float, bool, float) */

Sound * sys::audio::Sound::Play(float param_1,bool param_2,float param_3)

{
  Sound *this;
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float in_r1;
  
  this = (Sound *)(uint)param_2;
  Stop(this);
  iVar1 = SoundHandle::IsValid((SoundHandle *)(this + 4));
  if (iVar1 != 0) {
    iVar1 = *(int *)(this + 8);
    fVar2 = (float)SoundManager::GetMasterVolume
                             (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,false)
    ;
    uVar3 = playAndroidSound(iVar1,fVar2 * in_r1,SUB41(fVar2 * in_r1,0));
    this[0x10] = (Sound)0x0;
    *(undefined4 *)(this + 0xc) = uVar3;
  }
  return this;
}



/* 0x0016520c sys::audio::Sound::PlayLoop */

/* sys::audio::Sound::PlayLoop(float) */

void sys::audio::Sound::PlayLoop(float param_1)

{
  bool in_r0;
  float in_s1;
  
  Play(param_1,in_r0,in_s1);
  return;
}



/* 0x00165220 sys::audio::Sound::Pause */

/* sys::audio::Sound::Pause(bool) */

Sound * __thiscall sys::audio::Sound::Pause(Sound *this,bool param_1)

{
  int iVar1;
  
  iVar1 = IsPlaying(this);
  if (iVar1 != 0) {
    pauseAndroidSound(*(int *)(this + 0xc),param_1);
    this[0x10] = (Sound)param_1;
  }
  return this;
}



/* 0x0016523c sys::audio::Sound::IsPaused */

/* sys::audio::Sound::IsPaused() const */

Sound __thiscall sys::audio::Sound::IsPaused(Sound *this)

{
  Sound SVar1;
  int iVar2;
  
  iVar2 = IsPlaying(this);
  SVar1 = (Sound)0x0;
  if (iVar2 != 0) {
    SVar1 = this[0x10];
  }
  return SVar1;
}



/* 0x0016568c sys::msg::MsgBackground::~MsgBackground */

/* sys::msg::MsgBackground::~MsgBackground() */

void __thiscall sys::msg::MsgBackground::~MsgBackground(MsgBackground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001656a0 sys::msg::MsgPause::~MsgPause */

/* sys::msg::MsgPause::~MsgPause() */

void __thiscall sys::msg::MsgPause::~MsgPause(MsgPause *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001656b4 sys::msg::MsgAccel::~MsgAccel */

/* sys::msg::MsgAccel::~MsgAccel() */

void __thiscall sys::msg::MsgAccel::~MsgAccel(MsgAccel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001656c8 sys::msg::MsgTouchDrag::~MsgTouchDrag */

/* sys::msg::MsgTouchDrag::~MsgTouchDrag() */

void __thiscall sys::msg::MsgTouchDrag::~MsgTouchDrag(MsgTouchDrag *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001656dc sys::msg::MsgTouchUp::~MsgTouchUp */

/* sys::msg::MsgTouchUp::~MsgTouchUp() */

void __thiscall sys::msg::MsgTouchUp::~MsgTouchUp(MsgTouchUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001656f0 sys::msg::MsgTouchDown::~MsgTouchDown */

/* sys::msg::MsgTouchDown::~MsgTouchDown() */

void __thiscall sys::msg::MsgTouchDown::~MsgTouchDown(MsgTouchDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0016580c sys::msg::MsgBackground::~MsgBackground */

/* sys::msg::MsgBackground::~MsgBackground() */

MsgBackground * __thiscall sys::msg::MsgBackground::~MsgBackground(MsgBackground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00165828 sys::msg::MsgPause::~MsgPause */

/* sys::msg::MsgPause::~MsgPause() */

MsgPause * __thiscall sys::msg::MsgPause::~MsgPause(MsgPause *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00165844 sys::msg::MsgAccel::~MsgAccel */

/* sys::msg::MsgAccel::~MsgAccel() */

MsgAccel * __thiscall sys::msg::MsgAccel::~MsgAccel(MsgAccel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00165860 sys::msg::MsgTouchDrag::~MsgTouchDrag */

/* sys::msg::MsgTouchDrag::~MsgTouchDrag() */

MsgTouchDrag * __thiscall sys::msg::MsgTouchDrag::~MsgTouchDrag(MsgTouchDrag *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0016587c sys::msg::MsgTouchUp::~MsgTouchUp */

/* sys::msg::MsgTouchUp::~MsgTouchUp() */

MsgTouchUp * __thiscall sys::msg::MsgTouchUp::~MsgTouchUp(MsgTouchUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00165898 sys::msg::MsgTouchDown::~MsgTouchDown */

/* sys::msg::MsgTouchDown::~MsgTouchDown() */

MsgTouchDown * __thiscall sys::msg::MsgTouchDown::~MsgTouchDown(MsgTouchDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00167f90 sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded */

/* sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded() */

void __thiscall sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded(MsgMediationSucceeded *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00167fa4 sys::msg::MsgMediationFailed::~MsgMediationFailed */

/* sys::msg::MsgMediationFailed::~MsgMediationFailed() */

void __thiscall sys::msg::MsgMediationFailed::~MsgMediationFailed(MsgMediationFailed *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00167fb8 sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints */

/* sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints() */

void __thiscall sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints(MsgTapjoyPoints *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00168100 sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded */

/* sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded() */

MsgMediationSucceeded * __thiscall
sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded(MsgMediationSucceeded *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0016811c sys::msg::MsgMediationFailed::~MsgMediationFailed */

/* sys::msg::MsgMediationFailed::~MsgMediationFailed() */

MsgMediationFailed * __thiscall
sys::msg::MsgMediationFailed::~MsgMediationFailed(MsgMediationFailed *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00168138 sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints */

/* sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints() */

MsgTapjoyPoints * __thiscall sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints(MsgTapjoyPoints *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x001683ec sys::msg::MsgAdDidFail::~MsgAdDidFail */

/* sys::msg::MsgAdDidFail::~MsgAdDidFail() */

MsgAdDidFail * __thiscall sys::msg::MsgAdDidFail::~MsgAdDidFail(MsgAdDidFail *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidFail_1_00238cd0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



/* 0x001684b4 sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss */

/* sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss() */

MsgAdDidDismiss * __thiscall sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss(MsgAdDidDismiss *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidDismiss_1_00238d90;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



/* 0x0016857c sys::msg::MsgAdDidShow::~MsgAdDidShow */

/* sys::msg::MsgAdDidShow::~MsgAdDidShow() */

MsgAdDidShow * __thiscall sys::msg::MsgAdDidShow::~MsgAdDidShow(MsgAdDidShow *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidShow_1_00238d50;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



/* 0x00168644 sys::msg::MsgAdDidLoad::~MsgAdDidLoad */

/* sys::msg::MsgAdDidLoad::~MsgAdDidLoad() */

MsgAdDidLoad * __thiscall sys::msg::MsgAdDidLoad::~MsgAdDidLoad(MsgAdDidLoad *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidLoad_1_00238d10;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



/* 0x0016870c sys::msg::MsgAdDidFail::~MsgAdDidFail */

/* sys::msg::MsgAdDidFail::~MsgAdDidFail() */

MsgAdDidFail * __thiscall sys::msg::MsgAdDidFail::~MsgAdDidFail(MsgAdDidFail *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidFail_1_00238cd0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



/* 0x001687d8 sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss */

/* sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss() */

MsgAdDidDismiss * __thiscall sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss(MsgAdDidDismiss *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidDismiss_1_00238d90;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



/* 0x001688a4 sys::msg::MsgAdDidLoad::~MsgAdDidLoad */

/* sys::msg::MsgAdDidLoad::~MsgAdDidLoad() */

MsgAdDidLoad * __thiscall sys::msg::MsgAdDidLoad::~MsgAdDidLoad(MsgAdDidLoad *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidLoad_1_00238d10;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



/* 0x00168970 sys::msg::MsgAdDidShow::~MsgAdDidShow */

/* sys::msg::MsgAdDidShow::~MsgAdDidShow() */

MsgAdDidShow * __thiscall sys::msg::MsgAdDidShow::~MsgAdDidShow(MsgAdDidShow *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgAdDidShow_1_00238d50;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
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



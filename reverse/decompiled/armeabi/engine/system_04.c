/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00166878 sys::audio::SoundHandle::SoundHandle */

/* sys::audio::SoundHandle::SoundHandle(int, int) */

void __thiscall sys::audio::SoundHandle::SoundHandle(SoundHandle *this,int param_1,int param_2)

{
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(undefined ***)this = &PTR__SoundHandle_1_00241910;
  return;
}



/* 0x00166894 sys::audio::SoundHandle::Set */

/* sys::audio::SoundHandle::Set(sys::audio::SoundHandle const&) */

void __thiscall sys::audio::SoundHandle::Set(SoundHandle *this,SoundHandle *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x001668a0 sys::audio::SoundHandle::SoundHandle */

/* sys::audio::SoundHandle::SoundHandle(sys::audio::SoundHandle const&) */

SoundHandle * __thiscall
sys::audio::SoundHandle::SoundHandle(SoundHandle *this,SoundHandle *param_1)

{
  *(undefined ***)this = &PTR__SoundHandle_1_00241910;
  Set(this,param_1);
  return this;
}



/* 0x001668c4 sys::audio::SoundHandle::operator= */

/* sys::audio::SoundHandle::TEMPNAMEPLACEHOLDERVALUE(sys::audio::SoundHandle const&) */

SoundHandle * __thiscall sys::audio::SoundHandle::operator=(SoundHandle *this,SoundHandle *param_1)

{
  Set(this,param_1);
  return this;
}



/* 0x001668d0 sys::audio::SoundHandle::IsValid */

/* sys::audio::SoundHandle::IsValid() const */

bool __thiscall sys::audio::SoundHandle::IsValid(SoundHandle *this)

{
  return *(int *)(this + 4) != 0;
}



/* 0x001668d8 sys::audio::Sound::~Sound */

/* sys::audio::Sound::~Sound() */

Sound * __thiscall sys::audio::Sound::~Sound(Sound *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__Sound_1_00241920;
  iVar1 = SoundHandle::IsValid((SoundHandle *)(this + 4));
  if (iVar1 != 0) {
    unloadAndroidSound(*(int *)(this + 8),(bool)this[0x11]);
  }
  SoundHandle::~SoundHandle((SoundHandle *)(this + 4));
  return this;
}



/* 0x00166918 sys::audio::Sound::~Sound */

/* sys::audio::Sound::~Sound() */

void __thiscall sys::audio::Sound::~Sound(Sound *this)

{
  ~Sound(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0016692c sys::audio::SoundManager::SoundManager */

/* sys::audio::SoundManager::SoundManager() */

void __thiscall sys::audio::SoundManager::SoundManager(SoundManager *this)

{
  Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance = 0;
  *(undefined ***)this = &PTR_InitStatics_1_002418f0;
  *(undefined4 *)(this + 4) = 0x3f800000;
  *(undefined4 *)(this + 8) = 0x3f800000;
  return;
}



/* 0x00166958 sys::audio::SoundManager::~SoundManager */

/* sys::audio::SoundManager::~SoundManager() */

void __thiscall sys::audio::SoundManager::~SoundManager(SoundManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_002418f0;
  return;
}



/* 0x00166970 sys::audio::SoundManager::PlayMp3 */

/* sys::audio::SoundManager::PlayMp3(char const*) */

void __thiscall sys::audio::SoundManager::PlayMp3(SoundManager *this,char *param_1)

{
  char acStack_114 [255];
  undefined1 uStack_15;
  int local_14;
  
  local_14 = __stack_chk_guard;
  sprintf(acStack_114,"%s.mp3",param_1);
  uStack_15 = 0;
  playAndroidMusic(acStack_114);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001669b0 sys::audio::SoundManager::IsMp3Playing */

/* sys::audio::SoundManager::IsMp3Playing() */

void sys::audio::SoundManager::IsMp3Playing(void)

{
  isAndroidMusicPlaying();
  return;
}



/* 0x001669b8 sys::audio::SoundManager::StopPlayingMp3 */

/* sys::audio::SoundManager::StopPlayingMp3() */

void sys::audio::SoundManager::StopPlayingMp3(void)

{
  stopAndroidMusic();
  return;
}



/* 0x001669c0 sys::audio::SoundManager::SetMasterVolume */

/* sys::audio::SoundManager::SetMasterVolume(float, bool) */

void __thiscall
sys::audio::SoundManager::SetMasterVolume(SoundManager *this,float param_1,bool param_2)

{
  int iVar1;
  
  iVar1 = __aeabi_fcmpge(param_1,0);
  if (iVar1 == 0) {
    param_1 = 0.0;
  }
  iVar1 = __aeabi_fcmple(param_1,0x3f800000);
  if (iVar1 == 0) {
    param_1 = 1.0;
  }
  if (param_2) {
    *(float *)(this + 8) = param_1;
    setAndroidMusicVolume(param_1);
  }
  else {
    *(float *)(this + 4) = param_1;
  }
  return;
}



/* 0x001669fc sys::audio::SoundManager::GetMasterVolume */

/* sys::audio::SoundManager::GetMasterVolume(bool) */

undefined4 __thiscall sys::audio::SoundManager::GetMasterVolume(SoundManager *this,bool param_1)

{
  undefined4 uVar1;
  
  if (param_1) {
    uVar1 = *(undefined4 *)(this + 8);
  }
  else {
    uVar1 = *(undefined4 *)(this + 4);
  }
  return uVar1;
}



/* 0x00166a0c sys::audio::SoundManager::LoadSound */

/* sys::audio::SoundManager::LoadSound(char const*) */

char * sys::audio::SoundManager::LoadSound(char *param_1)

{
  int iVar1;
  char *in_r2;
  
  iVar1 = loadAndroidSound(in_r2);
  SoundHandle::SoundHandle((SoundHandle *)param_1,iVar1,0);
  return param_1;
}



/* 0x00166a24 sys::audio::Sound::Play */

/* sys::audio::Sound::Play(char const*, float) */

void sys::audio::Sound::Play(char *param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = SoundManager::GetMasterVolume
                    (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,false);
  fVar2 = (float)__mulsf3(uVar1,param_2);
  playAndroidSound(param_1,fVar2);
  return;
}



/* 0x00166a4c sys::audio::Sound::Sound */

/* sys::audio::Sound::Sound(char const*, bool) */

Sound * __thiscall sys::audio::Sound::Sound(Sound *this,char *param_1,bool param_2)

{
  SoundHandle aSStack_24 [16];
  
  *(undefined ***)this = &PTR__Sound_1_00241920;
  SoundHandle::SoundHandle((SoundHandle *)(this + 4),0,0);
  this[0x10] = (Sound)0x0;
  this[0x11] = (Sound)param_2;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    SoundManager::LoadSound((char *)aSStack_24);
    SoundHandle::operator=((SoundHandle *)(this + 4),aSStack_24);
    SoundHandle::~SoundHandle(aSStack_24);
  }
  return this;
}



/* 0x00166ac4 sys::audio::Sound::IsPlaying */

/* sys::audio::Sound::IsPlaying() const */

bool __thiscall sys::audio::Sound::IsPlaying(Sound *this)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = SoundHandle::IsValid((SoundHandle *)(this + 4));
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = *(int *)(this + 0xc) != 0;
  }
  return bVar2;
}



/* 0x00166ae0 sys::audio::Sound::Stop */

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



/* 0x00166afc sys::audio::Sound::Play */

/* sys::audio::Sound::Play(float, bool, float) */

float sys::audio::Sound::Play(float param_1,bool param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  Stop((Sound *)param_1);
  iVar1 = SoundHandle::IsValid((SoundHandle *)((int)param_1 + 4));
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)param_1 + 8);
    uVar2 = SoundManager::GetMasterVolume
                      (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,false);
    fVar3 = (float)__mulsf3(uVar2,param_2);
    uVar2 = playAndroidSound(iVar1,fVar3,SUB41(param_3,0));
    *(undefined4 *)((int)param_1 + 0xc) = uVar2;
    *(undefined1 *)((int)param_1 + 0x10) = 0;
  }
  return param_1;
}



/* 0x00166b40 sys::audio::Sound::PlayLoop */

/* sys::audio::Sound::PlayLoop(float) */

Sound * __thiscall sys::audio::Sound::PlayLoop(Sound *this,float param_1)

{
  Play((float)this,SUB41(param_1,0),1.4013e-45);
  return this;
}



/* 0x00166b54 sys::audio::Sound::Pause */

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



/* 0x00166b70 sys::audio::Sound::IsPaused */

/* sys::audio::Sound::IsPaused() const */

Sound __thiscall sys::audio::Sound::IsPaused(Sound *this)

{
  int iVar1;
  Sound SVar2;
  
  iVar1 = IsPlaying(this);
  SVar2 = (Sound)0x0;
  if (iVar1 != 0) {
    SVar2 = this[0x10];
  }
  return SVar2;
}



/* 0x00166fd4 sys::msg::MsgBackground::~MsgBackground */

/* sys::msg::MsgBackground::~MsgBackground() */

void __thiscall sys::msg::MsgBackground::~MsgBackground(MsgBackground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00166fec sys::msg::MsgPause::~MsgPause */

/* sys::msg::MsgPause::~MsgPause() */

void __thiscall sys::msg::MsgPause::~MsgPause(MsgPause *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00167004 sys::msg::MsgAccel::~MsgAccel */

/* sys::msg::MsgAccel::~MsgAccel() */

void __thiscall sys::msg::MsgAccel::~MsgAccel(MsgAccel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0016701c sys::msg::MsgTouchDrag::~MsgTouchDrag */

/* sys::msg::MsgTouchDrag::~MsgTouchDrag() */

void __thiscall sys::msg::MsgTouchDrag::~MsgTouchDrag(MsgTouchDrag *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00167034 sys::msg::MsgTouchUp::~MsgTouchUp */

/* sys::msg::MsgTouchUp::~MsgTouchUp() */

void __thiscall sys::msg::MsgTouchUp::~MsgTouchUp(MsgTouchUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0016704c sys::msg::MsgTouchDown::~MsgTouchDown */

/* sys::msg::MsgTouchDown::~MsgTouchDown() */

void __thiscall sys::msg::MsgTouchDown::~MsgTouchDown(MsgTouchDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0016719c sys::msg::MsgBackground::~MsgBackground */

/* sys::msg::MsgBackground::~MsgBackground() */

void __thiscall sys::msg::MsgBackground::~MsgBackground(MsgBackground *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001671c0 sys::msg::MsgPause::~MsgPause */

/* sys::msg::MsgPause::~MsgPause() */

void __thiscall sys::msg::MsgPause::~MsgPause(MsgPause *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001671e4 sys::msg::MsgAccel::~MsgAccel */

/* sys::msg::MsgAccel::~MsgAccel() */

void __thiscall sys::msg::MsgAccel::~MsgAccel(MsgAccel *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00167208 sys::msg::MsgTouchDrag::~MsgTouchDrag */

/* sys::msg::MsgTouchDrag::~MsgTouchDrag() */

void __thiscall sys::msg::MsgTouchDrag::~MsgTouchDrag(MsgTouchDrag *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0016722c sys::msg::MsgTouchUp::~MsgTouchUp */

/* sys::msg::MsgTouchUp::~MsgTouchUp() */

void __thiscall sys::msg::MsgTouchUp::~MsgTouchUp(MsgTouchUp *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00167250 sys::msg::MsgTouchDown::~MsgTouchDown */

/* sys::msg::MsgTouchDown::~MsgTouchDown() */

void __thiscall sys::msg::MsgTouchDown::~MsgTouchDown(MsgTouchDown *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001698a8 sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded */

/* sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded() */

void __thiscall sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded(MsgMediationSucceeded *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x001698c0 sys::msg::MsgMediationFailed::~MsgMediationFailed */

/* sys::msg::MsgMediationFailed::~MsgMediationFailed() */

void __thiscall sys::msg::MsgMediationFailed::~MsgMediationFailed(MsgMediationFailed *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x001698d8 sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints */

/* sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints() */

void __thiscall sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints(MsgTapjoyPoints *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00169a5c sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded */

/* sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded() */

void __thiscall sys::msg::MsgMediationSucceeded::~MsgMediationSucceeded(MsgMediationSucceeded *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00169a80 sys::msg::MsgMediationFailed::~MsgMediationFailed */

/* sys::msg::MsgMediationFailed::~MsgMediationFailed() */

void __thiscall sys::msg::MsgMediationFailed::~MsgMediationFailed(MsgMediationFailed *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00169aa4 sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints */

/* sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints() */

void __thiscall sys::msg::MsgTapjoyPoints::~MsgTapjoyPoints(MsgTapjoyPoints *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00169d88 sys::msg::MsgAdDidFail::~MsgAdDidFail */

/* sys::msg::MsgAdDidFail::~MsgAdDidFail() */

MsgAdDidFail * __thiscall sys::msg::MsgAdDidFail::~MsgAdDidFail(MsgAdDidFail *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidFail_1_00241cc8;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00169e24 sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss */

/* sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss() */

MsgAdDidDismiss * __thiscall sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss(MsgAdDidDismiss *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidDismiss_1_00241d88;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00169ec0 sys::msg::MsgAdDidShow::~MsgAdDidShow */

/* sys::msg::MsgAdDidShow::~MsgAdDidShow() */

MsgAdDidShow * __thiscall sys::msg::MsgAdDidShow::~MsgAdDidShow(MsgAdDidShow *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidShow_1_00241d48;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00169f5c sys::msg::MsgAdDidLoad::~MsgAdDidLoad */

/* sys::msg::MsgAdDidLoad::~MsgAdDidLoad() */

MsgAdDidLoad * __thiscall sys::msg::MsgAdDidLoad::~MsgAdDidLoad(MsgAdDidLoad *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidLoad_1_00241d08;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00169ff8 sys::msg::MsgAdDidFail::~MsgAdDidFail */

/* sys::msg::MsgAdDidFail::~MsgAdDidFail() */

void __thiscall sys::msg::MsgAdDidFail::~MsgAdDidFail(MsgAdDidFail *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidFail_1_00241cc8;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0016a09c sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss */

/* sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss() */

void __thiscall sys::msg::MsgAdDidDismiss::~MsgAdDidDismiss(MsgAdDidDismiss *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidDismiss_1_00241d88;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0016a140 sys::msg::MsgAdDidLoad::~MsgAdDidLoad */

/* sys::msg::MsgAdDidLoad::~MsgAdDidLoad() */

void __thiscall sys::msg::MsgAdDidLoad::~MsgAdDidLoad(MsgAdDidLoad *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidLoad_1_00241d08;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0016a1e4 sys::msg::MsgAdDidShow::~MsgAdDidShow */

/* sys::msg::MsgAdDidShow::~MsgAdDidShow() */

void __thiscall sys::msg::MsgAdDidShow::~MsgAdDidShow(MsgAdDidShow *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgAdDidShow_1_00241d48;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



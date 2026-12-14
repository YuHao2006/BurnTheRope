/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00119e74 sys::msg::MsgLevelSelected::~MsgLevelSelected */

/* sys::msg::MsgLevelSelected::~MsgLevelSelected() */

MsgLevelSelected * __thiscall sys::msg::MsgLevelSelected::~MsgLevelSelected(MsgLevelSelected *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgLevelSelected_1_00240b80;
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



/* 0x00119ef0 sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale */

/* sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale() */

void __thiscall sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale(MsgDoneSelectionScale *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_1_00240bc0;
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



/* 0x00119f70 sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale */

/* sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale(std::string const&) */

void __thiscall
sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale(MsgDoneSelectionScale *this,string *param_1)

{
  undefined1 auStack_14 [8];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_1_00240bc0;
  FUN_001ef088(this + 8);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(this + 0xc,"MsgDoneSelectionScale",auStack_14);
}



/* 0x0011c894 sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo */

/* sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo() */

void __thiscall sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo(MsgSetLevelInfo *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSetLevelInfo_1_00240ce0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x0011c8dc sys::msg::MsgDeselectBack::~MsgDeselectBack */

/* sys::msg::MsgDeselectBack::~MsgDeselectBack() */

void __thiscall sys::msg::MsgDeselectBack::~MsgDeselectBack(MsgDeselectBack *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgDeselectBack_1_00240ca0;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x0011c924 sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo */

/* sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo() */

void __thiscall sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo(MsgHideLevelInfo *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgHideLevelInfo_1_00240d20;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0xc) + -0xc,auStack_14);
}



/* 0x0011c96c sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo */

/* sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo() */

MsgHideLevelInfo * __thiscall sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo(MsgHideLevelInfo *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgHideLevelInfo_1_00240d20;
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



/* 0x0011c9e8 sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo */

/* sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo() */

MsgSetLevelInfo * __thiscall sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo(MsgSetLevelInfo *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgSetLevelInfo_1_00240ce0;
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



/* 0x0011ca64 sys::msg::MsgDeselectBack::~MsgDeselectBack */

/* sys::msg::MsgDeselectBack::~MsgDeselectBack() */

MsgDeselectBack * __thiscall sys::msg::MsgDeselectBack::~MsgDeselectBack(MsgDeselectBack *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgDeselectBack_1_00240ca0;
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



/* 0x00123120 sys::Ref<sys::gfx::AEAnim>::DefRef */

/* sys::Ref<sys::gfx::AEAnim>::DefRef() */

void __thiscall sys::Ref<sys::gfx::AEAnim>::DefRef(Ref<sys::gfx::AEAnim> *this)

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



/* 0x001243b0 sys::msg::MsgDownloadProgress::~MsgDownloadProgress */

/* sys::msg::MsgDownloadProgress::~MsgDownloadProgress() */

void __thiscall sys::msg::MsgDownloadProgress::~MsgDownloadProgress(MsgDownloadProgress *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00124430 sys::msg::MsgDownloadProgress::~MsgDownloadProgress */

/* sys::msg::MsgDownloadProgress::~MsgDownloadProgress() */

void __thiscall sys::msg::MsgDownloadProgress::~MsgDownloadProgress(MsgDownloadProgress *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00124494 sys::network::CURLWrapper::progress_callback */

/* sys::network::CURLWrapper::progress_callback(void*, double, double, double, double) */

undefined4 __thiscall
sys::network::CURLWrapper::progress_callback
          (CURLWrapper *this,void *param_1,double param_2,double param_3,double param_4,
          double param_5)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_24 = *(undefined4 *)(this + 0x10);
  local_2c = &PTR__MsgDownloadProgress_1_00241228;
  local_28 = 0;
  local_20 = __truncdfsf2(param_2._0_4_,param_2._4_4_);
  local_1c = __truncdfsf2(in_r2,in_r3);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x3c),(MsgBase *)&local_2c,
             Msg<sys::msg::MsgDownloadProgress>::myid);
  return 0;
}



/* 0x001244ec sys::network::CURLWrapper::write */

/* sys::network::CURLWrapper::write(void*, unsigned int, unsigned int, void*) */

size_t sys::network::CURLWrapper::write(void *param_1,uint param_2,uint param_3,void *param_4)

{
  size_t sVar1;
  uint uVar2;
  FILE *__s;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint local_30;
  uint local_2c;
  
  piVar3 = *(int **)((int)param_4 + 8);
  if (piVar3 == (int *)0x0) {
    if (*(int *)(*(char **)param_4 + -0xc) == 0) {
      sVar1 = param_2 * param_3;
    }
    else {
      __s = *(FILE **)((int)param_4 + 4);
      if (__s == (FILE *)0x0) {
        __s = fopen(*(char **)param_4,"wb+");
        *(FILE **)((int)param_4 + 4) = __s;
        if (__s == (FILE *)0x0) {
          return 0xffffffff;
        }
      }
      sVar1 = fwrite(param_1,param_2,param_3,__s);
    }
  }
  else {
    sVar1 = param_2 * param_3;
    if (0 < (int)sVar1) {
      puVar4 = (undefined1 *)((int)param_1 + sVar1);
      puVar5 = (undefined1 *)piVar3[1];
      if ((undefined1 *)piVar3[2] == puVar5) {
        uVar2 = piVar3[2] - *piVar3;
        if (uVar2 != 0xffffffff) {
          local_2c = 1;
          if ((uVar2 != 0) && (local_2c = uVar2 * 2, local_2c < uVar2)) {
            local_2c = 0xffffffff;
          }
                    /* WARNING: Subroutine does not return */
          operator_new(local_2c);
        }
      }
      else {
        iVar6 = 0;
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = *(undefined1 *)param_1;
          iVar6 = piVar3[1];
        }
        puVar5 = (undefined1 *)(iVar6 + 1);
        piVar3[1] = (int)puVar5;
        puVar7 = (undefined1 *)((int)param_1 + 1);
        if (puVar7 == puVar4) goto LAB_00134586;
        if (((uint)(puVar4 + ~(uint)param_1) & 1) == 0) goto LAB_00134550;
        if ((undefined1 *)piVar3[2] != puVar5) {
          do {
            iVar6 = 0;
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = *puVar7;
              iVar6 = piVar3[1];
            }
            puVar5 = (undefined1 *)(iVar6 + 1);
            piVar3[1] = (int)puVar5;
            puVar7 = puVar7 + 1;
            if (puVar7 == puVar4) goto LAB_00134586;
LAB_00134550:
            if ((undefined1 *)piVar3[2] == puVar5) {
              uVar2 = (int)puVar5 - *piVar3;
              if (uVar2 != 0xffffffff) {
                local_30 = 1;
                if ((uVar2 != 0) && (local_30 = uVar2 * 2, local_30 < uVar2)) {
                  local_30 = 0xffffffff;
                }
                    /* WARNING: Subroutine does not return */
                operator_new(local_30);
              }
              goto LAB_00134758;
            }
            iVar6 = 0;
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = *puVar7;
              iVar6 = piVar3[1];
            }
            puVar5 = (undefined1 *)(iVar6 + 1);
            piVar3[1] = (int)puVar5;
            puVar7 = puVar7 + 1;
          } while ((undefined1 *)piVar3[2] != puVar5);
        }
        uVar2 = (int)puVar5 - *piVar3;
        if (uVar2 != 0xffffffff) {
          local_30 = 1;
          if ((uVar2 != 0) && (local_30 = uVar2 * 2, local_30 < uVar2)) {
            local_30 = 0xffffffff;
          }
                    /* WARNING: Subroutine does not return */
          operator_new(local_30);
        }
      }
LAB_00134758:
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_insert_aux");
    }
  }
LAB_00134586:
  return sVar1;
}



/* 0x001247e0 sys::msg::MsgFinishedDownload::~MsgFinishedDownload */

/* sys::msg::MsgFinishedDownload::~MsgFinishedDownload() */

MsgFinishedDownload * __thiscall
sys::msg::MsgFinishedDownload::~MsgFinishedDownload(MsgFinishedDownload *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgFinishedDownload_1_002411e8;
  puVar2 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x14) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x0012485c sys::msg::MsgFinishedDownload::~MsgFinishedDownload */

/* sys::msg::MsgFinishedDownload::~MsgFinishedDownload() */

void __thiscall sys::msg::MsgFinishedDownload::~MsgFinishedDownload(MsgFinishedDownload *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgFinishedDownload_1_002411e8;
  puVar2 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x14) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001248dc sys::network::CURLWrapper::init */

/* sys::network::CURLWrapper::init() */

undefined4 __thiscall sys::network::CURLWrapper::init(CURLWrapper *this)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = curl_easy_init();
  *(int *)(this + 0xc) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x28) = 0xc;
    uVar2 = 0;
  }
  else {
    pcVar3 = *(char **)(this + 0x18);
    if (-1 < *(int *)(pcVar3 + -4)) {
      FUN_001ee618(this + 0x18);
      iVar1 = *(int *)(this + 0xc);
      pcVar3 = *(char **)(this + 0x18);
    }
    if (*pcVar3 != '\0') {
      curl_easy_setopt(iVar1,0x2f,1);
      curl_easy_setopt(*(undefined4 *)(this + 0xc),0x3c,
                       *(undefined4 *)(*(int *)(this + 0x18) + -0xc));
      curl_easy_setopt(*(undefined4 *)(this + 0xc),0x271f,*(undefined4 *)(this + 0x18));
      iVar1 = *(int *)(this + 0xc);
    }
    curl_easy_setopt(iVar1,0x2712,*(undefined4 *)(this + 0x14));
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e2b,write + 1);
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2711,this);
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2b,0);
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e58);
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2749,this);
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e,0x3c);
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x271a,*(undefined4 *)(this + 0x1c));
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2d,1);
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x001249c4 sys::network::CURLWrapper::downloadFile */

/* sys::network::CURLWrapper::downloadFile() */

void __thiscall sys::network::CURLWrapper::downloadFile(CURLWrapper *this)

{
  if (*(int *)(this + 0xc) != 0) {
    curl_multi_add_handle(*(undefined4 *)(this + 0x7c));
  }
  return;
}



/* 0x001249d4 sys::network::CURLWrapper::cleanup */

/* sys::network::CURLWrapper::cleanup() */

void __thiscall sys::network::CURLWrapper::cleanup(CURLWrapper *this)

{
  curl_multi_remove_handle(*(undefined4 *)(this + 0x7c),*(undefined4 *)(this + 0xc));
  curl_easy_cleanup(*(undefined4 *)(this + 0xc));
  return;
}



/* 0x001249e8 sys::network::CURLWrapper::doneDownload */

/* sys::network::CURLWrapper::doneDownload() */

void __thiscall sys::network::CURLWrapper::doneDownload(CURLWrapper *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24 [2];
  
  if (*(FILE **)(this + 4) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 4));
  }
  uVar1 = *(undefined4 *)(this + 0x28);
  uVar3 = *(undefined4 *)(this + 0x10);
  FUN_001ef088(&local_3c,this);
  local_34 = 0;
  local_38 = &PTR__MsgFinishedDownload_1_002411e8;
  local_30 = uVar3;
  local_2c = uVar1;
  FUN_001ef088(&local_28,&local_3c);
  FUN_001ef088(local_24,this + 0x20);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x3c),(MsgBase *)&local_38,
             Msg<sys::msg::MsgFinishedDownload>::myid);
  local_38 = &PTR__MsgFinishedDownload_1_002411e8;
  if (((undefined4 *)(local_24[0] + -0xc) != &DAT_0024ba20) &&
     (iVar2 = FUN_001fc7b0(local_24[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_24[0] + -0xc),auStack_40);
  }
  if (((undefined4 *)(local_28 + -0xc) != &DAT_0024ba20) &&
     (iVar2 = FUN_001fc7b0(local_28 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_28 + -0xc),auStack_40);
  }
  if (((undefined4 *)(local_3c + -0xc) != &DAT_0024ba20) &&
     (iVar2 = FUN_001fc7b0(local_3c + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_3c + -0xc),(MsgBase *)&local_38);
  }
  return;
}



/* 0x001267b0 sys::network::CURLWrapper::CURLWrapper */

/* sys::network::CURLWrapper::CURLWrapper(std::string const&, std::string const&, std::string
   const&, void*, int) */

CURLWrapper * __thiscall
sys::network::CURLWrapper::CURLWrapper
          (CURLWrapper *this,string *param_1,string *param_2,string *param_3,void *param_4,
          int param_5)

{
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [16];
  
  *(int *)(this + 0x10) = param_5;
  *(undefined1 **)this = &DAT_0024ba2c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_001ef088(this + 0x14);
  FUN_001ef088(this + 0x18,param_3);
  *(undefined1 **)(this + 0x20) = &DAT_0024ba2c;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x24] = (CURLWrapper)0x0;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_0023e2e8;
  *(CURLWrapper **)(this + 0x30) = this + 0x30;
  *(CURLWrapper **)(this + 0x34) = this + 0x30;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x38] = (CURLWrapper)0x1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(undefined4 *)(this + 0x28) = 0;
  *(void **)(this + 0x7c) = param_4;
  if (*(int *)(*(int *)param_2 + -0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_34,&DAT_0021dc24,auStack_48);
  }
  init(this);
  return this;
}



/* 0x001269c0 sys::network::CURLWrapper::CURLWrapper */

/* sys::network::CURLWrapper::CURLWrapper(std::string const&, std::vector<char, std::allocator<char>
   >&, std::string const&, void*, int) */

CURLWrapper * __thiscall
sys::network::CURLWrapper::CURLWrapper
          (CURLWrapper *this,string *param_1,vector *param_2,string *param_3,void *param_4,
          int param_5)

{
  *(int *)(this + 0x10) = param_5;
  *(undefined1 **)this = &DAT_0024ba2c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_001ef088(this + 0x14);
  FUN_001ef088(this + 0x18,param_3);
  *(undefined1 **)(this + 0x20) = &DAT_0024ba2c;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x24] = (CURLWrapper)0x0;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_0023e2e8;
  *(CURLWrapper **)(this + 0x30) = this + 0x30;
  *(CURLWrapper **)(this + 0x34) = this + 0x30;
  this[0x38] = (CURLWrapper)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(undefined4 *)(this + 0x28) = 0;
  *(void **)(this + 0x7c) = param_4;
  *(vector **)(this + 8) = param_2;
  init(this);
  return this;
}



/* 0x00126a98 sys::network::CURLWrapper::~CURLWrapper */

/* sys::network::CURLWrapper::~CURLWrapper() */

CURLWrapper * __thiscall sys::network::CURLWrapper::~CURLWrapper(CURLWrapper *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  progress_ = 0;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x1c));
  }
  cleanup(this);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 0x2c));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(CURLWrapper **)(this + 0x30) != this + 0x30) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(CURLWrapper **)(this + 0x30));
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x20) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x18) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x18) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x14) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar1 < 1))
  {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x00126bf8 sys::network::CURLManager::gotMsgUpdate */

/* sys::network::CURLManager::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void sys::network::CURLManager::gotMsgUpdate(MsgUpdate *param_1)

{
  int in_r1;
  
  (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)(in_r1 + 8));
  return;
}



/* 0x00126c4c sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd */

/* sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd() */

void __thiscall sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd(MsgNetworkTransferEnd *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00126c64 sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin */

/* sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin() */

void __thiscall
sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin(MsgNetworkTransferBegin *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00126d18 sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd */

/* sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd() */

void __thiscall sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd(MsgNetworkTransferEnd *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00126d3c sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin */

/* sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin() */

void __thiscall
sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin(MsgNetworkTransferBegin *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00126e30 sys::msg::MsgNetworkError::~MsgNetworkError */

/* sys::msg::MsgNetworkError::~MsgNetworkError() */

MsgNetworkError * __thiscall sys::msg::MsgNetworkError::~MsgNetworkError(MsgNetworkError *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgNetworkError_1_002412b0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00126e88 sys::msg::MsgNetworkError::~MsgNetworkError */

/* sys::msg::MsgNetworkError::~MsgNetworkError() */

void __thiscall sys::msg::MsgNetworkError::~MsgNetworkError(MsgNetworkError *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgNetworkError_1_002412b0;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00126ee8 sys::network::CURLManager::ShutDown */

/* sys::network::CURLManager::ShutDown() */

void sys::network::CURLManager::ShutDown(void)

{
  curl_global_cleanup();
  return;
}



/* 0x00126ef0 sys::network::CURLManager::~CURLManager */

/* sys::network::CURLManager::~CURLManager() */

CURLManager * __thiscall sys::network::CURLManager::~CURLManager(CURLManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_00241360;
  ShutDown();
  if (*(void **)(this + 0x14) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)(this + 4) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 4));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(CURLManager **)(this + 8) != this + 8) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(CURLManager **)(this + 8));
  }
  return this;
}



/* 0x00126f84 sys::network::CURLManager::~CURLManager */

/* sys::network::CURLManager::~CURLManager() */

void __thiscall sys::network::CURLManager::~CURLManager(CURLManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_00241360;
  ShutDown();
  if (*(void **)(this + 0x14) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)(this + 4) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 4));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(CURLManager **)(this + 8) == this + 8) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(CURLManager **)(this + 8));
}



/* 0x00127020 sys::network::CURLManager::validId */

/* sys::network::CURLManager::validId(int) const */

bool __thiscall sys::network::CURLManager::validId(CURLManager *this,int param_1)

{
  bool bVar1;
  
  if (param_1 < 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if (param_1 < *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2) {
      bVar1 = *(int *)(param_1 * 4 + *(int *)(this + 0x14)) != 0;
    }
  }
  return bVar1;
}



/* 0x00127044 sys::network::CURLManager::GetFileName */

/* sys::network::CURLManager::GetFileName(int) const */

int sys::network::CURLManager::GetFileName(int param_1)

{
  CURLManager *in_r1;
  int in_r2;
  
  validId(in_r1,in_r2);
  FUN_001ef088(param_1,*(undefined4 *)(in_r2 * 4 + *(int *)(in_r1 + 0x14)));
  return param_1;
}



/* 0x00127064 sys::network::CURLManager::GetListener */

/* sys::network::CURLManager::GetListener(int) const */

int __thiscall sys::network::CURLManager::GetListener(CURLManager *this,int param_1)

{
  validId(this,param_1);
  return *(int *)(param_1 * 4 + *(int *)(this + 0x14)) + 0x2c;
}



/* 0x00127078 sys::network::CURLManager::GetReceiver */

/* sys::network::CURLManager::GetReceiver(int) const */

int __thiscall sys::network::CURLManager::GetReceiver(CURLManager *this,int param_1)

{
  validId(this,param_1);
  return *(int *)(param_1 * 4 + *(int *)(this + 0x14)) + 0x3c;
}



/* 0x0012708c sys::network::CURLManager::CloseConnection */

/* sys::network::CURLManager::CloseConnection(int) */

void __thiscall sys::network::CURLManager::CloseConnection(CURLManager *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  CURLWrapper *this_00;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  validId(this,param_1);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_1c = *(int *)(this + 0x24) + -1;
  *(int *)(this + 0x24) = local_1c;
  local_24 = 0;
  local_28 = &PTR__MsgNetworkTransferEnd_1_00241330;
  local_20 = param_1;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,
             Msg<sys::msg::MsgNetworkTransferEnd>::myid);
  puVar2 = (undefined4 *)(*(int *)(this + 0x14) + param_1 * 4);
  this_00 = (CURLWrapper *)*puVar2;
  if (this_00 != (CURLWrapper *)0x0) {
    CURLWrapper::~CURLWrapper(this_00);
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  *puVar2 = 0;
  return;
}



/* 0x00127104 sys::network::CURLManager::ExecuteConnection */

/* sys::network::CURLManager::ExecuteConnection(int) */

void __thiscall sys::network::CURLManager::ExecuteConnection(CURLManager *this,int param_1)

{
  int iVar1;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  validId(this,param_1);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_1c = *(int *)(this + 0x24) + 1;
  *(int *)(this + 0x24) = local_1c;
  local_24 = 0;
  local_28 = &PTR__MsgNetworkTransferBegin_1_002412f0;
  local_20 = param_1;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_28,
             Msg<sys::msg::MsgNetworkTransferBegin>::myid);
  CURLWrapper::downloadFile(*(CURLWrapper **)(param_1 * 4 + *(int *)(this + 0x14)));
  return;
}



/* 0x00127164 sys::network::CURLManager::decodeCURLCode */

/* WARNING: Function: __gnu_thumb1_case_shi replaced with injection: switch16_shi_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x0013717e) */
/* WARNING: Removing unreachable block (ram,0x0013717e) */
/* sys::network::CURLManager::decodeCURLCode(CURLcode, std::string&,
   sys::network::CURLWrapper::ErrorCode&) */

void __thiscall
sys::network::CURLManager::decodeCURLCode
          (CURLManager *this,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  switch(this) {
  case (CURLManager *)0x6:
    *param_3 = 1;
    FUN_001ee974(param_2,"Couldn\'t Resolve Host",0x15,1,param_4);
    break;
  case (CURLManager *)0x7:
    *param_3 = 2;
    FUN_001ee974(param_2,"Couldn\'t Connect",0x10,param_4,param_4);
    break;
  default:
    *param_3 = 0xd;
    FUN_001ee974(param_2,"Catastrophic Fail",0x11,param_4,param_4);
    break;
  case (CURLManager *)0x16:
    *param_3 = 3;
    FUN_001ee974(param_2,"HTTP Returned Error",0x13,3,param_4);
    break;
  case (CURLManager *)0x17:
    *param_3 = 4;
    FUN_001ee974(param_2,"Write Error",0xb,param_4,param_4);
    break;
  case (CURLManager *)0x1a:
    *param_3 = 5;
    FUN_001ee974(param_2,"Read Error",10,5,param_4);
    break;
  case (CURLManager *)0x37:
    *param_3 = 6;
    FUN_001ee974(param_2,"Send Error",10,param_4,param_4);
    break;
  case (CURLManager *)0x38:
    *param_3 = 7;
    FUN_001ee974(param_2,"Receive Error",0xd,7,param_4);
    break;
  case (CURLManager *)0x3d:
    *param_3 = 8;
    FUN_001ee974(param_2,"Bad Content Encoding",0x14,param_4,param_4);
    break;
  case (CURLManager *)0x41:
    *param_3 = 9;
    FUN_001ee974(param_2,"Send Fail Rewind",0x10,9,param_4);
    break;
  case (CURLManager *)0x43:
    *param_3 = 10;
    FUN_001ee974(param_2,"Login Denied",0xc,param_4,param_4);
    break;
  case (CURLManager *)0x4e:
    *param_3 = 0xb;
    FUN_001ee974(param_2,"File Not Found",0xe,0xb,param_4);
  }
  return;
}



/* 0x0012730c sys::network::CURLManager::tick */

/* sys::network::CURLManager::tick(float) */

void sys::network::CURLManager::tick(float param_1)

{
  int iVar1;
  CURLManager *pCVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  MsgReceiver *this;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  local_40 = 0;
  curl_multi_perform(*(undefined4 *)((int)param_1 + 0x20),&local_40);
  iVar1 = curl_multi_info_read(*(undefined4 *)((int)param_1 + 0x20),auStack_3c);
  if (iVar1 != 0) {
    iVar3 = *(int *)((int)param_1 + 0x14);
    iVar4 = *(int *)((int)param_1 + 0x18);
    iVar8 = *(int *)(iVar1 + 4);
    pCVar2 = *(CURLManager **)(iVar1 + 8);
    if (iVar4 - iVar3 >> 2 != 0) {
      iVar1 = 0;
      do {
        iVar7 = iVar1 * 4;
        iVar5 = *(int *)(iVar3 + iVar7);
        if ((iVar5 == 0) || (iVar8 != *(int *)(iVar5 + 0xc))) {
          if ((uint)(iVar4 - iVar3 >> 2) <= iVar1 + 1U) {
            return;
          }
        }
        else {
          if (pCVar2 != (CURLManager *)0x0) {
            decodeCURLCode(pCVar2,iVar5 + 0x20,iVar5 + 0x28);
            iVar3 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar7);
            local_34 = 0;
            this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
            local_30 = *(undefined4 *)(iVar3 + 0x28);
            local_38 = &PTR__MsgNetworkError_1_002412b0;
            FUN_001ef088(local_2c,iVar3 + 0x20);
            checkAndroidCurrentThread();
            MsgReceiver::SendGeneric(this,(MsgBase *)&local_38,Msg<sys::msg::MsgNetworkError>::myid)
            ;
            local_38 = &PTR__MsgNetworkError_1_002412b0;
            puVar6 = (undefined4 *)(local_2c[0] + -0xc);
            if ((puVar6 != &DAT_0024ba20) &&
               (iVar3 = FUN_001fc7b0(local_2c[0] + -4,0xffffffff), iVar3 < 1)) {
              FUN_001ee4cc(puVar6,auStack_44);
            }
            iVar3 = *(int *)((int)param_1 + 0x14);
          }
          CURLWrapper::doneDownload(*(CURLWrapper **)(iVar3 + iVar7));
          CloseConnection((CURLManager *)param_1,iVar1);
          iVar4 = *(int *)((int)param_1 + 0x18);
          iVar3 = *(int *)((int)param_1 + 0x14);
          if ((uint)(iVar4 - iVar3 >> 2) <= iVar1 + 1U) {
            return;
          }
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  return;
}



/* 0x00127450 sys::network::CURLManager::Init */

/* sys::network::CURLManager::Init() */

void __thiscall sys::network::CURLManager::Init(CURLManager *this)

{
  undefined4 uVar1;
  
  curl_global_init(3);
  uVar1 = curl_multi_init();
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = 0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x001275d4 sys::network::CURLManager::getFreeConnectionId */

/* sys::network::CURLManager::getFreeConnectionId() */

int __thiscall sys::network::CURLManager::getFreeConnectionId(CURLManager *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_1c [2];
  
  puVar2 = *(undefined4 **)(this + 0x18);
  piVar1 = *(int **)(this + 0x14);
  iVar7 = (int)puVar2 - (int)piVar1 >> 2;
  if (iVar7 != 0) {
    if (*piVar1 == 0) {
      return 0;
    }
    iVar3 = 0;
    uVar6 = iVar7 - 1U & 7;
    piVar5 = piVar1 + 1;
    if (uVar6 != 0) {
      piVar4 = piVar1 + 2;
      iVar3 = 1;
      if (piVar1[1] == 0) {
        return 1;
      }
      piVar5 = piVar4;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  iVar8 = *piVar4;
                  iVar3 = 2;
                  piVar4 = piVar1 + 3;
                  if (iVar8 == 0) {
                    return 2;
                  }
                }
                iVar8 = *piVar4;
                iVar3 = iVar3 + 1;
                piVar4 = piVar4 + 1;
                if (iVar8 == 0) {
                  return iVar3;
                }
              }
              iVar8 = *piVar4;
              iVar3 = iVar3 + 1;
              piVar4 = piVar4 + 1;
              if (iVar8 == 0) {
                return iVar3;
              }
            }
            iVar8 = *piVar4;
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 1;
            if (iVar8 == 0) {
              return iVar3;
            }
          }
          iVar8 = *piVar4;
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
          if (iVar8 == 0) {
            return iVar3;
          }
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar4 + 1;
        if (*piVar4 == 0) {
          return iVar3;
        }
      }
    }
    while (iVar3 + 1 != iVar7) {
      if (*piVar5 == 0) {
        return iVar3 + 1;
      }
      if (piVar5[1] == 0) {
        return iVar3 + 2;
      }
      if (piVar5[2] == 0) {
        return iVar3 + 3;
      }
      if (piVar5[3] == 0) {
        return iVar3 + 4;
      }
      if (piVar5[4] == 0) {
        return iVar3 + 5;
      }
      if (piVar5[5] == 0) {
        return iVar3 + 6;
      }
      if (piVar5[6] == 0) {
        return iVar3 + 7;
      }
      iVar3 = iVar3 + 8;
      piVar4 = piVar5 + 7;
      piVar5 = piVar5 + 8;
      if (*piVar4 == 0) {
        return iVar3;
      }
    }
  }
  local_1c[0] = 0;
  if (*(undefined4 **)(this + 0x1c) == puVar2) {
    std::vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>>::
    _M_insert_aux((vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>> *)
                  (this + 0x14),puVar2,local_1c);
    iVar7 = *(int *)(this + 0x18);
    piVar1 = *(int **)(this + 0x14);
  }
  else {
    if (puVar2 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      *puVar2 = 0;
      iVar7 = *(int *)(this + 0x18);
      piVar1 = *(int **)(this + 0x14);
    }
    iVar7 = iVar7 + 4;
    *(int *)(this + 0x18) = iVar7;
  }
  return (iVar7 - (int)piVar1 >> 2) + -1;
}



/* 0x001276ec sys::network::CURLManager::OpenConnection */

/* sys::network::CURLManager::OpenConnection(std::string const&, std::string const&, std::string
   const&) */

void sys::network::CURLManager::OpenConnection(string *param_1,string *param_2,string *param_3)

{
  getFreeConnectionId((CURLManager *)param_1);
                    /* WARNING: Subroutine does not return */
  operator_new(0x80);
}



/* 0x00127738 sys::network::CURLManager::OpenConnection */

/* sys::network::CURLManager::OpenConnection(std::string const&, std::vector<char,
   std::allocator<char> >&, std::string const&) */

void sys::network::CURLManager::OpenConnection(string *param_1,vector *param_2,string *param_3)

{
  getFreeConnectionId((CURLManager *)param_1);
                    /* WARNING: Subroutine does not return */
  operator_new(0x80);
}



/* 0x00127944 sys::network::HTTPConnection::~HTTPConnection */

/* sys::network::HTTPConnection::~HTTPConnection() */

HTTPConnection * __thiscall sys::network::HTTPConnection::~HTTPConnection(HTTPConnection *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__HTTPConnection_1_00241388;
  if (*(void **)(this + 0xd4) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0xd4));
  }
  *(undefined **)(this + 0x18) = &DAT_00242acc;
  *(undefined **)(this + 0x4c) = &DAT_00242af4;
  *(undefined **)(this + 0x20) = &DAT_00242ae0;
  *(undefined ***)(this + 0x24) = &PTR_LAB_0013787c_1_00242910;
  puVar2 = (undefined4 *)(*(int *)(this + 0x48) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x48) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)(this + 0x24) = &PTR_FUN_001cbffc_1_00242250;
  FUN_001dd724(this + 0x40);
  *(undefined **)(this + 0x18) = &DAT_00242a64;
  *(undefined **)(this + 0x4c) = &DAT_00242a8c;
  *(undefined **)(this + 0x20) = &DAT_00242a14;
  *(undefined **)(this + 0x4c) = &DAT_00242a28;
  *(undefined **)(this + 0x18) = &DAT_00242a3c;
  *(undefined **)(this + 0x4c) = &DAT_00242a50;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined **)(this + 0x4c) = &DAT_00242218;
  FUN_001cc85c(this + 0x4c);
  MsgListener::~MsgListener((MsgListener *)(this + 4));
  return this;
}



/* 0x00127a34 sys::network::HTTPConnection::~HTTPConnection */

/* sys::network::HTTPConnection::~HTTPConnection() */

void __thiscall sys::network::HTTPConnection::~HTTPConnection(HTTPConnection *this)

{
  ~HTTPConnection(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00127a48 sys::network::HTTPConnection::gotMsgFinishedDownload */

/* sys::network::HTTPConnection::gotMsgFinishedDownload(sys::msg::MsgFinishedDownload const&) */

void __thiscall
sys::network::HTTPConnection::gotMsgFinishedDownload
          (HTTPConnection *this,MsgFinishedDownload *param_1)

{
  void *pvVar1;
  
  if (((*(uint *)(this + 0xe4) & 0xfffffffd) != 0) &&
     (*(int *)(param_1 + 8) == *(int *)(this + 0xe0))) {
    *(undefined4 *)(this + 0xe4) = 2;
    *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0xc);
    pvVar1 = *(void **)(this + 0x14);
    MsgReceiver::RemoveListener
              (*(MsgReceiver **)((int)pvVar1 + 0x10),(MsgReceiver_RListenId *)((int)pvVar1 + 8));
    FUN_001cbe6c(pvVar1);
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  return;
}



/* 0x00127bd8 sys::network::HTTPConnection::pending */

/* sys::network::HTTPConnection::pending() const */

bool __thiscall sys::network::HTTPConnection::pending(HTTPConnection *this)

{
  return *(int *)(this + 0xe4) == 1;
}



/* 0x00127be4 sys::network::HTTPConnection::finished */

/* sys::network::HTTPConnection::finished() const */

bool __thiscall sys::network::HTTPConnection::finished(HTTPConnection *this)

{
  return *(int *)(this + 0xe4) == 2;
}



/* 0x00127bf0 sys::network::HTTPConnection::error */

/* sys::network::HTTPConnection::error() const */

undefined4 __thiscall sys::network::HTTPConnection::error(HTTPConnection *this)

{
  return *(undefined4 *)(this + 0xe8);
}



/* 0x00127bf8 sys::network::HTTPConnection::clear */

/* sys::network::HTTPConnection::clear() */

void __thiscall sys::network::HTTPConnection::clear(HTTPConnection *this)

{
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  FUN_001cb0c8(this + 0x4c,0);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd4);
  *(undefined4 *)(this + 0xe0) = 0xffffffff;
  return;
}



/* 0x00127c20 sys::network::HTTPConnection::HTTPConnection */

/* sys::network::HTTPConnection::HTTPConnection() */

HTTPConnection * __thiscall sys::network::HTTPConnection::HTTPConnection(HTTPConnection *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  *(undefined ***)this = &PTR__HTTPConnection_1_00241388;
  *(undefined ***)(this + 4) = &PTR__MsgListener_1_0023e2e8;
  *(HTTPConnection **)(this + 8) = this + 8;
  *(HTTPConnection **)(this + 0xc) = this + 8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x10] = (HTTPConnection)0x1;
  *(undefined4 *)(this + 0x14) = 0;
  FUN_001cc664(this + 0x4c);
  puVar3 = &DAT_00242210;
  *(undefined **)(this + 0x4c) = &DAT_00242218;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (HTTPConnection)0x0;
  this[0xc1] = (HTTPConnection)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  puVar1 = &DAT_00242a50;
  *(undefined **)(this + 0x18) = &DAT_00242a3c;
  *(undefined **)(this + 0x4c) = &DAT_00242a50;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_001cb34c(this + 0x18 + *(int *)(*(int *)(this + 0x18) + -0xc),0,0x34,this + 0x18,&DAT_00242a3c
              );
  puVar2 = &DAT_00242a28;
  *(undefined **)(this + 0x20) = &DAT_00242a14;
  *(undefined **)(this + 0x4c) = &DAT_00242a28;
  FUN_001cb34c(this + *(int *)(*(int *)(this + 0x20) + -0xc) + 0x20,0);
  *(undefined **)(this + 0x18) = &DAT_00242a64;
  *(undefined **)(this + 0x4c) = &DAT_00242a8c;
  *(undefined **)(this + 0x18) = &DAT_00242acc;
  *(undefined **)(this + 0x4c) = &DAT_00242af4;
  *(undefined **)(this + 0x20) = &DAT_00242ae0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined ***)(this + 0x24) = &PTR_FUN_001cbffc_1_00242250;
  FUN_001dbdf0(this + 0x40);
  *(undefined4 *)(this + 0x44) = 0x18;
  *(undefined ***)(this + 0x24) = &PTR_LAB_0013787c_1_00242910;
  *(undefined1 **)(this + 0x48) = &DAT_0024ba2c;
  FUN_001cb34c(this + 0x4c,this + 0x24,0xffffef40,0xfffff00c,&DAT_0024ba20,puVar2,puVar1,puVar3);
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  clear(this);
  return this;
}



/* 0x00127de0 sys::network::HTTPConnection::run */

/* sys::network::HTTPConnection::run(std::string const&) */

void sys::network::HTTPConnection::run(string *param_1)

{
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [12];
  
  if (*(int *)(param_1 + 0xe4) != 1) {
    clear((HTTPConnection *)param_1);
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_2c,&DAT_0021c41c,auStack_40);
  }
  return;
}



/* 0x0012801c sys::res::AEDataValue::~AEDataValue */

/* sys::res::AEDataValue::~AEDataValue() */

void __thiscall sys::res::AEDataValue::~AEDataValue(AEDataValue *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
  return;
}



/* 0x00128034 sys::res::AEDataXY::~AEDataXY */

/* sys::res::AEDataXY::~AEDataXY() */

void __thiscall sys::res::AEDataXY::~AEDataXY(AEDataXY *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
  return;
}



/* 0x0012804c sys::res::AEDataRect::~AEDataRect */

/* sys::res::AEDataRect::~AEDataRect() */

void __thiscall sys::res::AEDataRect::~AEDataRect(AEDataRect *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
  return;
}



/* 0x00128064 sys::res::AELayer::timeDataCompare */

/* sys::res::AELayer::timeDataCompare(std::pair<float, xml_AEFrame*> const&, std::pair<float,
   xml_AEFrame*> const&) */

bool sys::res::AELayer::timeDataCompare(pair *param_1,pair *param_2)

{
  int iVar1;
  
  iVar1 = __aeabi_fcmplt(*(undefined4 *)param_1,*(undefined4 *)param_2);
  return iVar1 != 0;
}



/* 0x00128074 sys::res::AEDataValue::parse */

/* sys::res::AEDataValue::parse(xml_AEDataValue*) */

void __thiscall sys::res::AEDataValue::parse(AEDataValue *this,xml_AEDataValue *param_1)

{
  *(uint *)(this + 4) = (uint)(*param_1 == (xml_AEDataValue)0x0);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  return;
}



/* 0x00128084 sys::res::AEDataXY::parse */

/* sys::res::AEDataXY::parse(xml_AEDataXY*) */

void __thiscall sys::res::AEDataXY::parse(AEDataXY *this,xml_AEDataXY *param_1)

{
  *(uint *)(this + 4) = (uint)(*param_1 == (xml_AEDataXY)0x0);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x00128098 sys::res::AEDataRect::parse */

/* sys::res::AEDataRect::parse(xml_AEDataRect*) */

void __thiscall sys::res::AEDataRect::parse(AEDataRect *this,xml_AEDataRect *param_1)

{
  *(uint *)(this + 4) = (uint)(*param_1 == (xml_AEDataRect)0x0);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x10);
  return;
}



/* 0x001280b4 sys::res::AEDataValue::~AEDataValue */

/* sys::res::AEDataValue::~AEDataValue() */

void __thiscall sys::res::AEDataValue::~AEDataValue(AEDataValue *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001280d8 sys::res::AEDataXY::~AEDataXY */

/* sys::res::AEDataXY::~AEDataXY() */

void __thiscall sys::res::AEDataXY::~AEDataXY(AEDataXY *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001280fc sys::res::AEDataRect::~AEDataRect */

/* sys::res::AEDataRect::~AEDataRect() */

void __thiscall sys::res::AEDataRect::~AEDataRect(AEDataRect *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00128120 sys::res::AEDataFont::parse */

/* sys::res::AEDataFont::parse(xml_AEDataFont*) */

void sys::res::AEDataFont::parse(xml_AEDataFont *param_1)

{
  char *in_r1;
  
  *(uint *)(param_1 + 4) = (uint)(*in_r1 == '\0');
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_1 + 8,in_r1 + 0xc);
}



/* 0x00128150 sys::res::AEDataFont::~AEDataFont */

/* sys::res::AEDataFont::~AEDataFont() */

AEDataFont * __thiscall sys::res::AEDataFont::~AEDataFont(AEDataFont *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__AEDataFont_1_00241440;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
  return this;
}



/* 0x001281a8 sys::res::AEDataFont::~AEDataFont */

/* sys::res::AEDataFont::~AEDataFont() */

void __thiscall sys::res::AEDataFont::~AEDataFont(AEDataFont *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__AEDataFont_1_00241440;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__AEDataType_1_0023ed50;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00128208 sys::res::AEComp::~AEComp */

/* sys::res::AEComp::~AEComp() */

AEComp * __thiscall sys::res::AEComp::~AEComp(AEComp *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_24 [8];
  
  piVar2 = *(int **)(this + 0x28);
  piVar6 = *(int **)(this + 0x2c);
  *(undefined ***)this = &PTR__AEComp_1_002413a8;
  if (piVar2 == piVar6) goto LAB_00138338;
  iVar1 = *piVar2;
  uVar4 = ((int)piVar6 + (-4 - (int)piVar2) & 0xfU) >> 2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  piVar3 = piVar2 + 1;
  if (piVar6 != piVar3) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar1 = *piVar3;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)*piVar3)[1] == 0) {
              (**(code **)(*(int *)*piVar3 + 4))();
            }
            *piVar3 = 0;
          }
          piVar3 = piVar2 + 2;
        }
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
        piVar3 = piVar3 + 1;
      }
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      if (piVar6 == piVar3) goto LAB_00138334;
    }
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      iVar1 = piVar3[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[1])[1] == 0) {
          (**(code **)(*(int *)piVar3[1] + 4))();
        }
        piVar3[1] = 0;
      }
      iVar1 = piVar3[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[2])[1] == 0) {
          (**(code **)(*(int *)piVar3[2] + 4))();
        }
        piVar3[2] = 0;
      }
      iVar1 = piVar3[3];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[3])[1] == 0) {
          (**(code **)(*(int *)piVar3[3] + 4))();
        }
        piVar3[3] = 0;
      }
      piVar3 = piVar3 + 4;
    } while (piVar6 != piVar3);
  }
LAB_00138334:
  piVar2 = *(int **)(this + 0x28);
LAB_00138338:
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
  }
  puVar5 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar5 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar5,auStack_24);
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x001283d4 sys::res::AEComp::~AEComp */

/* sys::res::AEComp::~AEComp() */

void __thiscall sys::res::AEComp::~AEComp(AEComp *this)

{
  ~AEComp(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001283e8 sys::res::AEComp::AEComp */

/* sys::res::AEComp::AEComp() */

void __thiscall sys::res::AEComp::AEComp(AEComp *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__AEComp_1_002413a8;
  *(undefined4 *)(this + 0xc) = 0x1e;
  *(undefined1 **)(this + 8) = &DAT_0024ba2c;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0xbf800000;
  this[0x24] = (AEComp)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}



/* 0x001285a4 sys::res::AELayer::~AELayer */

/* sys::res::AELayer::~AELayer() */

AELayer * __thiscall sys::res::AELayer::~AELayer(AELayer *this)

{
  int iVar1;
  AELayer *pAVar2;
  undefined4 *puVar3;
  undefined1 auStack_1c [8];
  
  pAVar2 = *(AELayer **)(this + 0x38);
  *(undefined ***)this = &PTR__AELayer_1_00241458;
  while( true ) {
    if (pAVar2 == this + 0x30) {
      std::
      _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
      ::_M_erase((_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  *)(this + 0x2c),*(_Rb_tree_node **)(this + 0x34));
      puVar3 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
      if ((puVar3 != &DAT_0024ba20) &&
         (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar3,auStack_1c);
      }
      puVar3 = (undefined4 *)(*(int *)(this + 8) + -0xc);
      if ((puVar3 != &DAT_0024ba20) &&
         (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar3,auStack_1c);
      }
      *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
      return this;
    }
    if (*(undefined4 **)(pAVar2 + 0x14) != *(undefined4 **)(pAVar2 + 0x18)) break;
    pAVar2 = (AELayer *)FUN_001cb9f4(pAVar2);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete((void *)**(undefined4 **)(pAVar2 + 0x14));
}



/* 0x00128654 sys::res::AELayer::~AELayer */

/* sys::res::AELayer::~AELayer() */

void __thiscall sys::res::AELayer::~AELayer(AELayer *this)

{
  ~AELayer(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00128dd8 sys::res::AELayer::AELayer */

/* sys::res::AELayer::AELayer() */

void __thiscall sys::res::AELayer::AELayer(AELayer *this)

{
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__AELayer_1_00241458;
  *(undefined1 **)(this + 8) = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,&DAT_0021c41c,auStack_24,&PTR_vtable_00243d4c,&vtable,&RefObj::vtable);
}



/* 0x00128ffc sys::res::AELayer::addKeyFrame<sys::res::AEFont,xml_AEDataFont> */

/* void sys::res::AELayer::addKeyFrame<sys::res::AEFont, xml_AEDataFont>(xml_AEDataFont*, float) */

void sys::res::AELayer::addKeyFrame<sys::res::AEFont,xml_AEDataFont>
               (xml_AEDataFont *param_1,float param_2)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x1c);
}



/* 0x00129104 sys::res::AELayer::parse */

/* sys::res::AELayer::parse(xml_AEObj*) */

void sys::res::AELayer::parse(xml_AEObj *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_1 + 8);
}



/* 0x00129b60 sys::res::AEComp::parse */

/* sys::res::AEComp::parse(xml_AEComp*) */

void sys::res::AEComp::parse(xml_AEComp *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_1 + 8);
}



/* 0x00129e3c sys::res::Resource::ReAquire */

/* sys::res::Resource::ReAquire() */

void sys::res::Resource::ReAquire(void)

{
  return;
}



/* 0x00129e40 sys::res::ResourceCreationData::IsEqual */

/* sys::res::ResourceCreationData::IsEqual(sys::res::ResourceCreationData const&) const */

bool __thiscall
sys::res::ResourceCreationData::IsEqual(ResourceCreationData *this,ResourceCreationData *param_1)

{
  int iVar1;
  size_t __n;
  bool bVar2;
  
  __n = *(size_t *)((int)*(void **)(this + 4) + -0xc);
  bVar2 = false;
  if (__n == *(size_t *)((int)*(void **)(param_1 + 4) + -0xc)) {
    iVar1 = memcmp(*(void **)(this + 4),*(void **)(param_1 + 4),__n);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}



/* 0x00129e68 sys::res::ResourceCreationData::IsLess */

/* sys::res::ResourceCreationData::IsLess(sys::res::ResourceCreationData const&) const */

void __thiscall
sys::res::ResourceCreationData::IsLess(ResourceCreationData *this,ResourceCreationData *param_1)

{
  strcmp(*(char **)(this + 4),*(char **)(param_1 + 4));
  return;
}



/* 0x00129e78 sys::res::ResourceCreationData::Clone */

/* sys::res::ResourceCreationData::Clone() const */

void sys::res::ResourceCreationData::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x00129ec8 sys::res::ResourceCreationData::~ResourceCreationData */

/* sys::res::ResourceCreationData::~ResourceCreationData() */

ResourceCreationData * __thiscall
sys::res::ResourceCreationData::~ResourceCreationData(ResourceCreationData *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__ResourceCreationData_1_00241480;
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x00129f10 sys::res::ResourceCreationData::~ResourceCreationData */

/* sys::res::ResourceCreationData::~ResourceCreationData() */

void __thiscall sys::res::ResourceCreationData::~ResourceCreationData(ResourceCreationData *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__ResourceCreationData_1_00241480;
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00129f60 sys::res::ResourceManager::Find */

/* sys::res::ResourceManager::Find(sys::res::ResourceCreationData const&) */

undefined4 sys::res::ResourceManager::Find(ResourceCreationData *param_1)

{
  ResourceCreationData *pRVar1;
  ResourceCreationData *pRVar2;
  int iVar3;
  ResourceCreationData *pRVar4;
  int *in_r1;
  ResourceCreationData *pRVar5;
  ResourceCreationData *pRVar6;
  
  pRVar6 = param_1 + 8;
  pRVar5 = pRVar6;
  pRVar2 = *(ResourceCreationData **)(param_1 + 0xc);
  if (*(ResourceCreationData **)(param_1 + 0xc) != (ResourceCreationData *)0x0) {
    do {
      while (pRVar4 = pRVar2,
            iVar3 = (**(code **)(**(int **)(pRVar4 + 0x10) + 0xc))(*(int **)(pRVar4 + 0x10),in_r1),
            iVar3 != 0) {
        pRVar1 = pRVar4 + 0xc;
        pRVar4 = pRVar5;
        pRVar2 = *(ResourceCreationData **)pRVar1;
        if (*(ResourceCreationData **)pRVar1 == (ResourceCreationData *)0x0) goto LAB_00139f8e;
      }
      pRVar5 = pRVar4;
      pRVar2 = *(ResourceCreationData **)(pRVar4 + 8);
    } while (*(ResourceCreationData **)(pRVar4 + 8) != (ResourceCreationData *)0x0);
LAB_00139f8e:
    if ((pRVar6 != pRVar4) &&
       (iVar3 = (**(code **)(*in_r1 + 0xc))(in_r1,*(undefined4 *)(pRVar4 + 0x10)), iVar3 == 0)) {
      do {
        iVar3 = (**(code **)(**(int **)(pRVar4 + 0x10) + 8))(*(int **)(pRVar4 + 0x10),in_r1);
        if (iVar3 != 0) {
          return *(undefined4 *)(pRVar4 + 0x14);
        }
        pRVar4 = (ResourceCreationData *)FUN_001cb9f4(pRVar4);
      } while (pRVar4 != pRVar6);
    }
  }
  return 0;
}



/* 0x00129fc4 sys::res::ResourceManager::ReAquire */

/* sys::res::ResourceManager::ReAquire() */

void __thiscall sys::res::ResourceManager::ReAquire(ResourceManager *this)

{
  ResourceManager *pRVar1;
  
  for (pRVar1 = *(ResourceManager **)(this + 0x10); pRVar1 != this + 8;
      pRVar1 = (ResourceManager *)FUN_001cb9f4(pRVar1)) {
    (**(code **)(**(int **)(pRVar1 + 0x14) + 8))();
  }
  return;
}



/* 0x00129fe8 sys::res::ResourceManager::ReAquire */

/* sys::res::ResourceManager::ReAquire(int, int) */

int __thiscall sys::res::ResourceManager::ReAquire(ResourceManager *this,int param_1,int param_2)

{
  ResourceManager *pRVar1;
  int iVar2;
  uint uVar3;
  
  pRVar1 = *(ResourceManager **)(this + 0x10);
  iVar2 = 0;
  if (pRVar1 != this + 8) {
    uVar3 = 0;
    do {
      if ((iVar2 < param_2) &&
         (((((int)uVar3 >> 0x1f) - (param_1 >> 0x1f)) + (uint)((uint)param_1 <= uVar3) & 0xff) != 0)
         ) {
        iVar2 = iVar2 + 1;
        (**(code **)(**(int **)(pRVar1 + 0x14) + 8))();
      }
      if (param_2 <= iVar2) {
        return iVar2;
      }
      pRVar1 = (ResourceManager *)FUN_001cb9f4(pRVar1);
      uVar3 = uVar3 + 1;
    } while (pRVar1 != this + 8);
  }
  return iVar2;
}



/* 0x0012a050 sys::res::ResourceManager::Add */

/* sys::res::ResourceManager::Add(sys::res::Resource*) */

void __thiscall sys::res::ResourceManager::Add(ResourceManager *this,Resource *param_1)

{
  ResourceManager *pRVar1;
  int iVar2;
  ResourceManager *pRVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 8);
  pRVar1 = *(ResourceManager **)(this + 0xc);
  if (*(ResourceManager **)(this + 0xc) == (ResourceManager *)0x0) {
    pRVar3 = this + 8;
LAB_0013a08c:
    if (*(ResourceManager **)(this + 0x10) == pRVar3) goto LAB_0013a0b2;
    pRVar1 = (ResourceManager *)FUN_001cba5c(pRVar3);
  }
  else {
    while( true ) {
      iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(pRVar1 + 0x10));
      if (iVar2 == 0) {
        pRVar3 = *(ResourceManager **)(pRVar1 + 0xc);
      }
      else {
        pRVar3 = *(ResourceManager **)(pRVar1 + 8);
      }
      if (pRVar3 == (ResourceManager *)0x0) break;
      pRVar1 = pRVar3;
    }
    pRVar3 = pRVar1;
    if (iVar2 != 0) goto LAB_0013a08c;
  }
  iVar2 = (**(code **)(**(int **)(pRVar1 + 0x10) + 0xc))(*(int **)(pRVar1 + 0x10),piVar4);
  if ((iVar2 == 0) || (pRVar3 == (ResourceManager *)0x0)) {
    return;
  }
LAB_0013a0b2:
  if (this + 8 != pRVar3) {
    (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(pRVar3 + 0x10));
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x0012a0f4 sys::res::Resource::Resource */

/* sys::res::Resource::Resource(sys::res::ResourceCreationData const&) */

Resource * __thiscall sys::res::Resource::Resource(Resource *this,ResourceCreationData *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__Resource_1_002414a0;
  *(undefined4 *)(this + 0xc) = 0;
  uVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  ResourceManager::Add(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,this);
  return this;
}



/* 0x0012a148 sys::res::ResourceManager::Remove */

/* sys::res::ResourceManager::Remove(sys::res::Resource*) */

void __thiscall sys::res::ResourceManager::Remove(ResourceManager *this,Resource *param_1)

{
  ResourceManager *pRVar1;
  ResourceManager *pRVar2;
  int iVar3;
  ResourceManager *pRVar4;
  void *pvVar5;
  int *piVar6;
  ResourceManager *pRVar7;
  ResourceManager *pRVar8;
  
  piVar6 = *(int **)(param_1 + 8);
  pRVar8 = this + 8;
  pRVar7 = pRVar8;
  pRVar2 = *(ResourceManager **)(this + 0xc);
  if (*(ResourceManager **)(this + 0xc) != (ResourceManager *)0x0) {
    do {
      while (pRVar4 = pRVar2,
            iVar3 = (**(code **)(**(int **)(pRVar4 + 0x10) + 0xc))(*(int **)(pRVar4 + 0x10),piVar6),
            iVar3 == 0) {
        pRVar7 = pRVar4;
        pRVar2 = *(ResourceManager **)(pRVar4 + 8);
        if (*(ResourceManager **)(pRVar4 + 8) == (ResourceManager *)0x0) goto LAB_0013a182;
      }
      pRVar1 = pRVar4 + 0xc;
      pRVar4 = pRVar7;
      pRVar2 = *(ResourceManager **)pRVar1;
    } while (*(ResourceManager **)pRVar1 != (ResourceManager *)0x0);
LAB_0013a182:
    if ((pRVar8 != pRVar4) &&
       (iVar3 = (**(code **)(*piVar6 + 0xc))(piVar6,*(undefined4 *)(pRVar4 + 0x10)), iVar3 == 0)) {
      do {
        iVar3 = (**(code **)(**(int **)(pRVar4 + 0x10) + 8))
                          (*(int **)(pRVar4 + 0x10),*(undefined4 *)(param_1 + 8));
        if (iVar3 != 0) {
          pvVar5 = (void *)FUN_001cbb68(pRVar4,pRVar8);
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar5);
        }
        pRVar4 = (ResourceManager *)FUN_001cb9f4(pRVar4);
      } while (pRVar4 != pRVar8);
    }
  }
  return;
}



/* 0x0012a1d0 sys::res::Resource::~Resource */

/* sys::res::Resource::~Resource() */

Resource * __thiscall sys::res::Resource::~Resource(Resource *this)

{
  *(undefined ***)this = &PTR__Resource_1_002414a0;
  ResourceManager::Remove(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,this);
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x0012a22c sys::res::Resource::~Resource */

/* sys::res::Resource::~Resource() */

void __thiscall sys::res::Resource::~Resource(Resource *this)

{
  ~Resource(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0012a32c sys::res::ResourceManager::GetAllExtension */

/* sys::res::ResourceManager::GetAllExtension(char const*, std::vector<sys::res::Resource*,
   std::allocator<sys::res::Resource*> >&) */

void __thiscall
sys::res::ResourceManager::GetAllExtension(ResourceManager *this,char *param_1,vector *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  ResourceManager *pRVar4;
  uint *puVar5;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  sVar1 = strlen(param_1);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)param_2;
  for (pRVar4 = *(ResourceManager **)(this + 0x10); pRVar4 != this + 8;
      pRVar4 = (ResourceManager *)FUN_001cb9f4(pRVar4)) {
    FUN_001ef088(local_2c,*(int *)(pRVar4 + 0x10) + 4);
    puVar5 = (uint *)(local_2c[0] + -0xc);
    if (sVar1 <= *puVar5) {
      iVar2 = FUN_001ee358(local_2c,*puVar5 - sVar1,sVar1,param_1,sVar1);
      if (iVar2 == 0) {
        puVar3 = *(undefined4 **)(param_2 + 4);
        if (puVar3 == *(undefined4 **)(param_2 + 8)) {
          std::vector<sys::res::Resource*,std::allocator<sys::res::Resource*>>::_M_insert_aux
                    ((vector<sys::res::Resource*,std::allocator<sys::res::Resource*>> *)param_2,
                     puVar3,pRVar4 + 0x14);
        }
        else {
          if (puVar3 == (undefined4 *)0x0) {
            iVar2 = 0;
          }
          else {
            *puVar3 = *(undefined4 *)(pRVar4 + 0x14);
            iVar2 = *(int *)(param_2 + 4);
          }
          *(int *)(param_2 + 4) = iVar2 + 4;
        }
      }
      puVar5 = (uint *)(local_2c[0] + -0xc);
    }
    if ((puVar5 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(local_2c[0] + -4,0xffffffff), iVar2 < 1))
    {
      FUN_001ee4cc(puVar5,auStack_30);
    }
  }
  return;
}



/* 0x0012a414 sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceAEAnim, sys::res::ResourceCreationData>::~ResourceT() */

ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> * __thiscall
sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_002414c8;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x0012a438 sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceAEAnim, sys::res::ResourceCreationData>::~ResourceT() */

void __thiscall
sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_002414c8;
  Resource::~Resource((Resource *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0012a460 sys::res::ResourceAEAnim::~ResourceAEAnim */

/* sys::res::ResourceAEAnim::~ResourceAEAnim() */

ResourceAEAnim * __thiscall sys::res::ResourceAEAnim::~ResourceAEAnim(ResourceAEAnim *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_2c [8];
  
  piVar1 = *(int **)(this + 0x20);
  piVar4 = *(int **)(this + 0x1c);
  *(undefined ***)this = &PTR__ResourceAEAnim_1_002414f0;
  if (piVar4 != piVar1) {
    uVar6 = ((int)piVar1 + (-4 - (int)piVar4) & 0x1fU) >> 2;
    puVar2 = (undefined4 *)(*piVar4 + -0xc);
    if ((puVar2 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar3 < 1)) {
      FUN_001ee4cc(puVar2,auStack_2c);
    }
    piVar5 = piVar4 + 1;
    if (piVar1 != piVar5) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    puVar2 = (undefined4 *)(*piVar5 + -0xc);
                    if ((puVar2 != &DAT_0024ba20) &&
                       (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1)) {
                      FUN_001ee4cc(puVar2,auStack_2c);
                    }
                    piVar5 = piVar4 + 2;
                  }
                  puVar2 = (undefined4 *)(*piVar5 + -0xc);
                  if ((puVar2 != &DAT_0024ba20) &&
                     (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1)) {
                    FUN_001ee4cc(puVar2,auStack_2c);
                  }
                  piVar5 = piVar5 + 1;
                }
                puVar2 = (undefined4 *)(*piVar5 + -0xc);
                if ((puVar2 != &DAT_0024ba20) &&
                   (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1)) {
                  FUN_001ee4cc(puVar2,auStack_2c);
                }
                piVar5 = piVar5 + 1;
              }
              puVar2 = (undefined4 *)(*piVar5 + -0xc);
              if ((puVar2 != &DAT_0024ba20) &&
                 (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1)) {
                FUN_001ee4cc(puVar2,auStack_2c);
              }
              piVar5 = piVar5 + 1;
            }
            puVar2 = (undefined4 *)(*piVar5 + -0xc);
            if ((puVar2 != &DAT_0024ba20) &&
               (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1)) {
              FUN_001ee4cc(puVar2,auStack_2c);
            }
            piVar5 = piVar5 + 1;
          }
          puVar2 = (undefined4 *)(*piVar5 + -0xc);
          if ((puVar2 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar2,auStack_2c);
          }
          piVar5 = piVar5 + 1;
        }
        puVar2 = (undefined4 *)(*piVar5 + -0xc);
        if ((puVar2 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1))
        {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        piVar5 = piVar5 + 1;
        if (piVar1 == piVar5) goto LAB_0013a59e;
      }
      do {
        puVar2 = (undefined4 *)(*piVar5 + -0xc);
        if ((puVar2 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar3 < 1))
        {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar5[1] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar3 = FUN_001fc7b0(piVar5[1] + -4,0xffffffff), iVar3 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar5[2] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar3 = FUN_001fc7b0(piVar5[2] + -4,0xffffffff), iVar3 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar5[3] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar3 = FUN_001fc7b0(piVar5[3] + -4,0xffffffff), iVar3 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar5[4] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar3 = FUN_001fc7b0(piVar5[4] + -4,0xffffffff), iVar3 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar5[5] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar3 = FUN_001fc7b0(piVar5[5] + -4,0xffffffff), iVar3 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar5[6] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar3 = FUN_001fc7b0(piVar5[6] + -4,0xffffffff), iVar3 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar5[7] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar3 = FUN_001fc7b0(piVar5[7] + -4,0xffffffff), iVar3 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        piVar5 = piVar5 + 8;
      } while (piVar1 != piVar5);
    }
LAB_0013a59e:
    piVar4 = *(int **)(this + 0x1c);
  }
  if (piVar4 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar4);
  }
  piVar1 = *(int **)(this + 0x14);
  piVar4 = *(int **)(this + 0x10);
  if (piVar4 == piVar1) goto LAB_0013a6bc;
  iVar3 = *piVar4;
  uVar6 = ((int)piVar1 + (-4 - (int)piVar4) & 0xfU) >> 2;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if (((int *)*piVar4)[1] == 0) {
      (**(code **)(*(int *)*piVar4 + 4))();
    }
    *piVar4 = 0;
  }
  piVar5 = piVar4 + 1;
  if (piVar1 != piVar5) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          iVar3 = *piVar5;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
            if (((int *)*piVar5)[1] == 0) {
              (**(code **)(*(int *)*piVar5 + 4))();
            }
            *piVar5 = 0;
          }
          piVar5 = piVar4 + 2;
        }
        iVar3 = *piVar5;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)*piVar5)[1] == 0) {
            (**(code **)(*(int *)*piVar5 + 4))();
          }
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
      }
      iVar3 = *piVar5;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if (((int *)*piVar5)[1] == 0) {
          (**(code **)(*(int *)*piVar5 + 4))();
        }
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 1;
      if (piVar1 == piVar5) goto LAB_0013a6ba;
    }
    do {
      iVar3 = *piVar5;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if (((int *)*piVar5)[1] == 0) {
          (**(code **)(*(int *)*piVar5 + 4))();
        }
        *piVar5 = 0;
      }
      iVar3 = piVar5[1];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if (((int *)piVar5[1])[1] == 0) {
          (**(code **)(*(int *)piVar5[1] + 4))();
        }
        piVar5[1] = 0;
      }
      iVar3 = piVar5[2];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if (((int *)piVar5[2])[1] == 0) {
          (**(code **)(*(int *)piVar5[2] + 4))();
        }
        piVar5[2] = 0;
      }
      iVar3 = piVar5[3];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if (((int *)piVar5[3])[1] == 0) {
          (**(code **)(*(int *)piVar5[3] + 4))();
        }
        piVar5[3] = 0;
      }
      piVar5 = piVar5 + 4;
    } while (piVar1 != piVar5);
  }
LAB_0013a6ba:
  piVar4 = *(int **)(this + 0x10);
LAB_0013a6bc:
  if (piVar4 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar4);
  }
  *(undefined ***)this = &PTR__ResourceT_1_002414c8;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x0012a8d4 sys::res::ResourceAEAnim::~ResourceAEAnim */

/* sys::res::ResourceAEAnim::~ResourceAEAnim() */

void __thiscall sys::res::ResourceAEAnim::~ResourceAEAnim(ResourceAEAnim *this)

{
  ~ResourceAEAnim(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0013533c sys::res::ResourceAEAnim::ResourceAEAnim */

/* sys::res::ResourceAEAnim::ResourceAEAnim(sys::res::ResourceCreationData const&) */

void __thiscall
sys::res::ResourceAEAnim::ResourceAEAnim(ResourceAEAnim *this,ResourceCreationData *param_1)

{
  undefined1 *local_94 [28];
  
  local_94[0] = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(local_94,param_1 + 4);
}



/* 0x001370b0 sys::res::ResourceAEAnim::Create */

/* sys::res::ResourceAEAnim::Create(std::string const&) */

ResourceAEAnim * __thiscall sys::res::ResourceAEAnim::Create(ResourceAEAnim *this,string *param_1)

{
  ResourceCreationData *pRVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 auStack_30 [4];
  undefined **local_2c;
  int local_28;
  int local_24;
  
  pRVar1 = Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance;
  puVar4 = &ResourceCreationData::vtable;
  local_2c = &PTR__ResourceCreationData_1_00241480;
  FUN_001ef088(&local_28,param_1,&PTR__ResourceCreationData_1_00241480,&local_28,
               &ResourceCreationData::vtable);
  local_24 = 0;
  iVar2 = ResourceManager::Find(pRVar1);
  local_2c = (undefined **)(puVar4 + 8);
  if (((undefined4 *)(local_28 + -0xc) != &DAT_0024ba20) &&
     (iVar3 = FUN_001fc7b0(local_28 + -4,0xffffffff), iVar3 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_28 + -0xc),auStack_30);
  }
  if (iVar2 == 0) {
    local_2c = (undefined **)(puVar4 + 8);
    FUN_001ef088(&local_28,param_1);
    local_24 = iVar2;
                    /* WARNING: Subroutine does not return */
    operator_new(0x28);
  }
  if (*(int *)(iVar2 + 0xc) == 1) {
    *(int *)this = iVar2;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    return this;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* 0x001371f0 sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceFont, sys::gfx::ResourceCreationDataFont>::~ResourceT() */

ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> * __thiscall
sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT
          (ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00241518;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x00137214 sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceFont, sys::gfx::ResourceCreationDataFont>::~ResourceT() */

void __thiscall
sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT
          (ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00241518;
  Resource::~Resource((Resource *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00137714 sys::res::UniqueIDGenerator::~UniqueIDGenerator */

/* sys::res::UniqueIDGenerator::~UniqueIDGenerator() */

UniqueIDGenerator * __thiscall
sys::res::UniqueIDGenerator::~UniqueIDGenerator(UniqueIDGenerator *this)

{
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x00137728 sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceImage, sys::res::ResourceCreationDataImage>::~ResourceT()
    */

ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> * __thiscall
sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT
          (ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00241590;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x0013774c sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceImage, sys::res::ResourceCreationDataImage>::~ResourceT()
    */

void __thiscall
sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT
          (ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00241590;
  Resource::~Resource((Resource *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00137774 sys::res::ResourceCreationDataImage::IsEqual */

/* sys::res::ResourceCreationDataImage::IsEqual(sys::res::ResourceCreationData const&) const */

bool __thiscall
sys::res::ResourceCreationDataImage::IsEqual
          (ResourceCreationDataImage *this,ResourceCreationData *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
  bVar2 = false;
  if ((iVar1 != 0) && (bVar2 = false, *(int *)(param_1 + 8) == 1)) {
    bVar2 = this[0xc] == *(ResourceCreationDataImage *)(param_1 + 0xc);
  }
  return bVar2;
}



/* 0x00137798 sys::res::ResourceCreationDataImage::IsLess */

/* sys::res::ResourceCreationDataImage::IsLess(sys::res::ResourceCreationData const&) const */

uint __thiscall
sys::res::ResourceCreationDataImage::IsLess
          (ResourceCreationDataImage *this,ResourceCreationData *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ResourceCreationData::IsLess((ResourceCreationData *)this,param_1);
  if (((uVar1 == 0) &&
      (iVar2 = ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1), iVar2 != 0)) &&
     (*(int *)(param_1 + 8) == 1)) {
    uVar1 = (uint)((byte)this[0xc] < (byte)*(ResourceCreationDataImage *)(param_1 + 0xc));
  }
  return uVar1;
}



/* 0x001377d0 sys::res::ResourceCreationDataImage::Clone */

/* sys::res::ResourceCreationDataImage::Clone() const */

void sys::res::ResourceCreationDataImage::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00137838 sys::res::ResourceCreationDataImage::~ResourceCreationDataImage */

/* sys::res::ResourceCreationDataImage::~ResourceCreationDataImage() */

ResourceCreationDataImage * __thiscall
sys::res::ResourceCreationDataImage::~ResourceCreationDataImage(ResourceCreationDataImage *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__ResourceCreationData_1_00241480;
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x00137880 sys::res::ResourceCreationDataImage::~ResourceCreationDataImage */

/* sys::res::ResourceCreationDataImage::~ResourceCreationDataImage() */

void __thiscall
sys::res::ResourceCreationDataImage::~ResourceCreationDataImage(ResourceCreationDataImage *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__ResourceCreationData_1_00241480;
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001378d0 sys::res::ResourceImage::GetPointCollision */

/* sys::res::ResourceImage::GetPointCollision(unsigned int, unsigned int) const */

byte __thiscall
sys::res::ResourceImage::GetPointCollision(ResourceImage *this,uint param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  if ((param_1 <= *(uint *)(this + 0x1c)) && (param_2 <= *(uint *)(this + 0x20))) {
    if (*(int *)(this + 0x2c) == 0) {
      bVar1 = 1;
    }
    else {
      bVar1 = *(byte *)(*(int *)(this + 0x2c) + param_1 + param_2 * *(uint *)(this + 0x1c)) & 1;
    }
  }
  return bVar1;
}



/* 0x001378f8 sys::res::ResourceImage::UniqueID */

/* sys::res::ResourceImage::UniqueID() const */

undefined4 __thiscall sys::res::ResourceImage::UniqueID(ResourceImage *this)

{
  return *(undefined4 *)(this + 0x30);
}



/* 0x001378fc sys::res::ResourceImage::U_2_realU */

/* sys::res::ResourceImage::U_2_realU(float) const */

void __thiscall sys::res::ResourceImage::U_2_realU(ResourceImage *this,float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (this[0x10] == (ResourceImage)0x0) {
    uVar1 = __floatunsisf(*(uint *)(this + 0x14));
    uVar3 = 1;
    uVar2 = *(undefined4 *)(this + 0x1c);
  }
  else {
    uVar1 = __floatunsisf(*(uint *)(this + 0x14) >> 1);
    uVar2 = *(undefined4 *)(this + 0x1c);
    uVar3 = 2;
  }
  __udivsi3(uVar2,uVar3);
  uVar2 = __floatunsisf();
  uVar1 = __divsf3(uVar1,uVar2);
  __mulsf3(uVar1,param_1);
  return;
}



/* 0x0013793c sys::res::ResourceImage::V_2_realV */

/* sys::res::ResourceImage::V_2_realV(float) const */

void __thiscall sys::res::ResourceImage::V_2_realV(ResourceImage *this,float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (this[0x10] == (ResourceImage)0x0) {
    uVar1 = __floatunsisf(*(uint *)(this + 0x18));
    uVar3 = 1;
    uVar2 = *(undefined4 *)(this + 0x20);
  }
  else {
    uVar1 = __floatunsisf(*(uint *)(this + 0x18) >> 1);
    uVar2 = *(undefined4 *)(this + 0x20);
    uVar3 = 2;
  }
  __udivsi3(uVar2,uVar3);
  uVar2 = __floatunsisf();
  uVar1 = __divsf3(uVar1,uVar2);
  __mulsf3(uVar1,param_1);
  return;
}



/* 0x0013797c sys::res::ResourceImage::Pixel_2_U */

/* sys::res::ResourceImage::Pixel_2_U(int) const */

void sys::res::ResourceImage::Pixel_2_U(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  
  uVar1 = __floatsisf(in_r1);
  __udivsi3(*(undefined4 *)(param_1 + 0x1c),2 - (uint)(*(char *)(param_1 + 0x10) == '\0'));
  uVar2 = __floatunsisf();
  __divsf3(uVar1,uVar2);
  return;
}



/* 0x001379a8 sys::res::ResourceImage::Pixel_2_V */

/* sys::res::ResourceImage::Pixel_2_V(int) const */

void sys::res::ResourceImage::Pixel_2_V(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  
  uVar1 = __floatsisf(in_r1);
  __udivsi3(*(undefined4 *)(param_1 + 0x20),2 - (uint)(*(char *)(param_1 + 0x10) == '\0'));
  uVar2 = __floatunsisf();
  __divsf3(uVar1,uVar2);
  return;
}



/* 0x001379d4 sys::res::ResourceImage::ResourceImage */

/* sys::res::ResourceImage::ResourceImage(sys::res::ResourceCreationDataImage const&) */

ResourceImage * __thiscall
sys::res::ResourceImage::ResourceImage(ResourceImage *this,ResourceCreationDataImage *param_1)

{
  Resource::Resource((Resource *)this,(ResourceCreationData *)param_1);
  *(undefined ***)this = &PTR__ResourceImage_1_002415e0;
  if ((int)DAT_00245964 - DAT_00245960 >> 2 == 0) {
    if (DAT_00245964 == DAT_00245968) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)&DAT_00245960,DAT_00245964,
                 &DAT_0024596c,DAT_00245968,&vtable,
                 &ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::vtable);
    }
    else {
      if (DAT_00245964 == (int *)0x0) {
        DAT_00245964 = (int *)0x0;
      }
      else {
        *DAT_00245964 = DAT_0024596c;
      }
      DAT_00245964 = DAT_00245964 + 1;
    }
    DAT_0024596c = DAT_0024596c + 1;
  }
  DAT_00245964 = DAT_00245964 + -1;
  *(int *)(this + 0x30) = *DAT_00245964;
  this[0x10] = (ResourceImage)0x0;
  return this;
}



/* 0x00137a80 sys::res::ResourceImage::CreateFromBuffer */

/* sys::res::ResourceImage::CreateFromBuffer(unsigned int, unsigned int, unsigned int) */

void sys::res::ResourceImage::CreateFromBuffer(uint param_1,uint param_2,uint param_3)

{
  int in_r3;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [20];
  char acStack_6c [64];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  sprintf(acStack_6c,"texture_%d",in_r3);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_80,acStack_6c,auStack_88);
}



/* 0x00137bc0 sys::res::ResourceImage::~ResourceImage */

/* sys::res::ResourceImage::~ResourceImage() */

ResourceImage * __thiscall sys::res::ResourceImage::~ResourceImage(ResourceImage *this)

{
  undefined4 local_14 [2];
  
  local_14[0] = *(undefined4 *)(this + 0x30);
  *(undefined ***)this = &PTR__ResourceImage_1_002415e0;
  if (DAT_00245964 == DAT_00245968) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&DAT_00245960,DAT_00245964,
               local_14);
  }
  else {
    if (DAT_00245964 == (undefined4 *)0x0) {
      DAT_00245964 = (undefined4 *)0x0;
    }
    else {
      *DAT_00245964 = local_14[0];
    }
    DAT_00245964 = DAT_00245964 + 1;
  }
  glDeleteTextures(1,this + 0x34);
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
  }
  *(undefined ***)this = &PTR__ResourceT_1_00241590;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x00137c54 sys::res::ResourceImage::~ResourceImage */

/* sys::res::ResourceImage::~ResourceImage() */

void __thiscall sys::res::ResourceImage::~ResourceImage(ResourceImage *this)

{
  ~ResourceImage(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00137c68 sys::res::ResourceImage::Create */

/* WARNING: Removing unreachable block (ram,0x00147cb2) */
/* sys::res::ResourceImage::Create(sys::res::ResourceImage*, bool) */

void sys::res::ResourceImage::Create(ResourceImage *param_1,bool param_2)

{
  undefined1 *local_84 [5];
  LoaderPNG aLStack_70 [36];
  LoaderPVR aLStack_4c [40];
  
  LoaderPNG::LoaderPNG(aLStack_70);
  LoaderPVR::LoaderPVR(aLStack_4c);
  local_84[0] = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(local_84,*(int *)(param_1 + 8) + 4);
}



/* 0x001381e4 sys::res::ResourceImage::Create */

/* sys::res::ResourceImage::Create(std::string const&, bool) */

ResourceImage * __thiscall
sys::res::ResourceImage::Create(ResourceImage *this,string *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_2c [4];
  undefined **ppuStack_28;
  int aiStack_24 [2];
  undefined1 uStack_1c;
  
  ppuStack_28 = &PTR__ResourceCreationData_1_00241480;
  FUN_001ef088(aiStack_24);
  puVar3 = &ResourceCreationDataImage::vtable;
  ppuStack_28 = &PTR__ResourceCreationDataImage_1_002415c0;
  aiStack_24[1] = 1;
  uStack_1c = param_2;
  iVar1 = ResourceManager::Find(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x38);
  }
  if (*(int *)(iVar1 + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(int *)this = iVar1;
  iVar2 = *(int *)(iVar1 + 4) + 1;
  *(int *)(iVar1 + 4) = iVar2;
  ppuStack_28 = &PTR__ResourceCreationData_1_00241480;
  if (((undefined4 *)(aiStack_24[0] + -0xc) != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(aiStack_24[0] + -4,0xffffffff,iVar2,&PTR_DAT_00243be0,puVar3), iVar1 < 1)
     ) {
    FUN_001ee4cc((undefined4 *)(aiStack_24[0] + -0xc),auStack_2c);
  }
  return this;
}



/* 0x001382b0 sys::res::ResourceImage::CreatePlainWhite */

/* sys::res::ResourceImage::CreatePlainWhite() */

void sys::res::ResourceImage::CreatePlainWhite(void)

{
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,"__BUILTIN__WHITE_TEXTURE",auStack_1c);
}



/* 0x00138314 sys::res::ResourceImage::ReAquire */

/* sys::res::ResourceImage::ReAquire() */

void __thiscall sys::res::ResourceImage::ReAquire(ResourceImage *this)

{
  Create(this,false);
  return;
}



/* 0x00138320 sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceSpriteFont, sys::res::ResourceCreationData>::~ResourceT()
    */

ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> * __thiscall
sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00241608;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x00138344 sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceSpriteFont, sys::res::ResourceCreationData>::~ResourceT()
    */

void __thiscall
sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00241608;
  Resource::~Resource((Resource *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0013929c sys::Mutex::Mutex */

/* sys::Mutex::Mutex() */

Mutex * __thiscall sys::Mutex::Mutex(Mutex *this)

{
  pthread_mutexattr_t apStack_14 [2];
  
  pthread_mutexattr_init(apStack_14);
  pthread_mutexattr_settype(apStack_14,1);
  pthread_mutex_init((pthread_mutex_t *)this,apStack_14);
  pthread_mutexattr_destroy(apStack_14);
  return this;
}



/* 0x001392c8 sys::Mutex::~Mutex */

/* sys::Mutex::~Mutex() */

Mutex * __thiscall sys::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}



/* 0x001392d4 sys::Mutex::lock */

/* sys::Mutex::lock() */

bool __thiscall sys::Mutex::lock(Mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  return iVar1 == 0;
}



/* 0x001392e0 sys::Mutex::trylock */

/* sys::Mutex::trylock() */

undefined1 __thiscall sys::Mutex::trylock(Mutex *this)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar1 = pthread_mutex_trylock((pthread_mutex_t *)this);
  uVar2 = 0;
  if (uVar1 < 0x17) {
    uVar2 = (&DAT_002237ec)[uVar1];
  }
  return uVar2;
}



/* 0x001392fc sys::Mutex::unlock */

/* sys::Mutex::unlock() */

bool __thiscall sys::Mutex::unlock(Mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar1 == 0;
}



/* 0x00139308 sys::Thread::run */

/* sys::Thread::run() */

undefined4 sys::Thread::run(void)

{
  return 0;
}



/* 0x0013930c sys::Thread::~Thread */

/* sys::Thread::~Thread() */

Thread * __thiscall sys::Thread::~Thread(Thread *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  *(undefined ***)this = &PTR__Thread_1_00241678;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 4))[1] == 0) {
      (**(code **)(**(int **)(this + 4) + 4))();
    }
    *(undefined4 *)(this + 4) = 0;
  }
  return this;
}



/* 0x00139348 sys::Thread::~Thread */

/* sys::Thread::~Thread() */

void __thiscall sys::Thread::~Thread(Thread *this)

{
  ~Thread(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0013935c sys::Runnable::~Runnable */

/* sys::Runnable::~Runnable() */

void __thiscall sys::Runnable::~Runnable(Runnable *this)

{
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return;
}



/* 0x00139374 sys::Runnable::~Runnable */

/* sys::Runnable::~Runnable() */

void __thiscall sys::Runnable::~Runnable(Runnable *this)

{
  ~Runnable(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00139388 sys::Thread::sleep */

/* sys::Thread::sleep(unsigned int) */

void sys::Thread::sleep(uint param_1)

{
  usleep(param_1 * 1000);
  return;
}



/* 0x0013939c sys::Thread::yield */

/* sys::Thread::yield() */

void sys::Thread::yield(void)

{
  sched_yield();
  return;
}



/* 0x001393a4 sys::Thread::currentTime */

/* sys::Thread::currentTime() */

int sys::Thread::currentTime(void)

{
  int iVar1;
  timespec local_18;
  
  clock_gettime(1,&local_18);
  iVar1 = __divsi3(local_18.tv_nsec,&DAT_000f4240);
  return local_18.tv_sec * 1000 + iVar1;
}



/* 0x001393d0 sys::Thread::nicesleep */

/* sys::Thread::nicesleep(unsigned int) */

void sys::Thread::nicesleep(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = currentTime();
  if (10 < param_1) {
    sleep(param_1 - 10);
  }
  while (uVar2 = currentTime(), uVar2 < iVar1 + param_1) {
    yield();
  }
  return;
}



/* 0x001393f8 sys::Thread::Thread */

/* sys::Thread::Thread() */

void __thiscall sys::Thread::Thread(Thread *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__Thread_1_00241678;
  this[0xc] = (Thread)0x0;
  this[0xd] = (Thread)0x0;
  return;
}



/* 0x00139418 sys::Thread::Thread */

/* sys::Thread::Thread(sys::Ref<sys::Runnable>) */

void __thiscall sys::Thread::Thread(Thread *this,int *param_2)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__Thread_1_00241678;
  iVar1 = *param_2;
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (Thread)0x0;
  this[0xd] = (Thread)0x0;
  return;
}



/* 0x00139448 sys::Thread::start */

/* sys::Thread::start() */

void __thiscall sys::Thread::start(Thread *this)

{
  code *pcVar1;
  int iVar2;
  pthread_attr_t *__attr;
  
  __attr = (pthread_attr_t *)(this + 0x14);
  pthread_attr_init(__attr);
  pthread_attr_setscope(__attr,0);
  if (this[0xd] == (Thread)0x0) {
    iVar2 = *(int *)(this + 4);
  }
  else {
    pthread_attr_setdetachstate(__attr,1);
    iVar2 = *(int *)(this + 4);
  }
  if (iVar2 == 0) {
    pcVar1 = startThread;
  }
  else {
    pcVar1 = startThreadRunnable;
  }
  pthread_create((pthread_t *)(this + 0x10),__attr,pcVar1 + 1,this);
  pthread_attr_destroy(__attr);
  return;
}



/* 0x001394a8 sys::Thread::join */

/* sys::Thread::join() */

undefined4 __thiscall sys::Thread::join(Thread *this)

{
  pthread_join(*(pthread_t *)(this + 0x10),(void **)0x0);
  return *(undefined4 *)(this + 8);
}



/* 0x001394b8 sys::Thread::setCompleted */

/* sys::Thread::setCompleted() */

void __thiscall sys::Thread::setCompleted(Thread *this)

{
  this[0xc] = (Thread)0x1;
  return;
}



/* 0x001394c0 sys::Thread::startThread */

/* sys::Thread::startThread(void*) */

undefined4 sys::Thread::startThread(void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 8))();
  *(undefined4 *)((int)param_1 + 8) = uVar1;
  setCompleted(param_1);
  return *(undefined4 *)((int)param_1 + 8);
}



/* 0x001394d8 sys::Thread::startThreadRunnable */

/* sys::Thread::startThreadRunnable(void*) */

undefined4 sys::Thread::startThreadRunnable(void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)((int)param_1 + 4) + 8))();
  *(undefined4 *)((int)param_1 + 8) = uVar1;
  setCompleted(param_1);
  return *(undefined4 *)((int)param_1 + 8);
}



/* 0x001534b4 sys::Ref<sys::gfx::Gfx>::DefRef */

/* sys::Ref<sys::gfx::Gfx>::DefRef() */

void __thiscall sys::Ref<sys::gfx::Gfx>::DefRef(Ref<sys::gfx::Gfx> *this)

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



/* 0x001543c0 sys::Ref<sys::gfx::Text>::DefRef */

/* sys::Ref<sys::gfx::Text>::DefRef() */

void __thiscall sys::Ref<sys::gfx::Text>::DefRef(Ref<sys::gfx::Text> *this)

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



/* 0x00156c8c sys::msg::MsgInGame::~MsgInGame */

/* sys::msg::MsgInGame::~MsgInGame() */

MsgInGame * __thiscall sys::msg::MsgInGame::~MsgInGame(MsgInGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgInGame_1_002417e0;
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



/* 0x00157108 sys::msg::MsgInGame::~MsgInGame */

/* sys::msg::MsgInGame::~MsgInGame() */

void __thiscall sys::msg::MsgInGame::~MsgInGame(MsgInGame *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgInGame_1_002417e0;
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



/* 0x00166844 sys::audio::SoundHandle::~SoundHandle */

/* sys::audio::SoundHandle::~SoundHandle() */

void __thiscall sys::audio::SoundHandle::~SoundHandle(SoundHandle *this)

{
  *(undefined ***)this = &PTR__SoundHandle_1_00241910;
  return;
}



/* 0x00166864 sys::audio::SoundHandle::~SoundHandle */

/* sys::audio::SoundHandle::~SoundHandle() */

void __thiscall sys::audio::SoundHandle::~SoundHandle(SoundHandle *this)

{
  ~SoundHandle(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



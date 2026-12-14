/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00161e80 sys::msg::MsgLevelSelected::~MsgLevelSelected */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgLevelSelected::~MsgLevelSelected() */

void __thiscall sys::msg::MsgLevelSelected::~MsgLevelSelected(MsgLevelSelected *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x171e87;
  *(undefined ***)this = &PTR__MsgLevelSelected_0033f730;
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



/* 0x00161f10 sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale() */

void __thiscall sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale(MsgDoneSelectionScale *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x171f17;
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_0033f770;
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



/* 0x00161fb0 sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale(std::string const&) */

void __thiscall
sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale(MsgDoneSelectionScale *this,string *param_1)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x171fb8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_0033f770;
                    /* try { // try from 00171fe6 to 00171fea has its CatchHandler @ 00172010 */
  FUN_002a50f0(this + 8,param_1);
                    /* try { // try from 00172003 to 00172007 has its CatchHandler @ 00172023 */
  FUN_002a5b70(this + 0xc,"MsgDoneSelectionScale",(int)&uStack_10 + 3);
  return;
}



/* 0x001664a0 sys::msg::MsgDeselectBack::~MsgDeselectBack */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDeselectBack::~MsgDeselectBack() */

void __thiscall sys::msg::MsgDeselectBack::~MsgDeselectBack(MsgDeselectBack *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1764a8;
  *(undefined ***)this = &PTR__MsgDeselectBack_0033f860;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00166510 sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo() */

void __thiscall sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo(MsgSetLevelInfo *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x176518;
  *(undefined ***)this = &PTR__MsgSetLevelInfo_0033f8a0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00166580 sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo() */

void __thiscall sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo(MsgHideLevelInfo *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x176588;
  *(undefined ***)this = &PTR__MsgHideLevelInfo_0033f8e0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001665f0 sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo() */

void __thiscall sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo(MsgHideLevelInfo *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1765f7;
  *(undefined ***)this = &PTR__MsgHideLevelInfo_0033f8e0;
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



/* 0x00166680 sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo() */

void __thiscall sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo(MsgSetLevelInfo *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x176687;
  *(undefined ***)this = &PTR__MsgSetLevelInfo_0033f8a0;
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



/* 0x00166710 sys::msg::MsgDeselectBack::~MsgDeselectBack */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDeselectBack::~MsgDeselectBack() */

void __thiscall sys::msg::MsgDeselectBack::~MsgDeselectBack(MsgDeselectBack *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x176717;
  *(undefined ***)this = &PTR__MsgDeselectBack_0033f860;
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



/* 0x001705c0 sys::Ref<sys::gfx::AEAnim>::DefRef */

/* sys::Ref<sys::gfx::AEAnim>::DefRef() */

void __thiscall sys::Ref<sys::gfx::AEAnim>::DefRef(Ref<sys::gfx::AEAnim> *this)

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



/* 0x001722a0 sys::msg::MsgDownloadProgress::~MsgDownloadProgress */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgDownloadProgress::~MsgDownloadProgress() */

void __thiscall sys::msg::MsgDownloadProgress::~MsgDownloadProgress(MsgDownloadProgress *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00172360 sys::msg::MsgDownloadProgress::~MsgDownloadProgress */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgDownloadProgress::~MsgDownloadProgress() */

void __thiscall sys::msg::MsgDownloadProgress::~MsgDownloadProgress(MsgDownloadProgress *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001723f0 sys::network::CURLWrapper::progress_callback */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::progress_callback(void*, double, double, double, double) */

undefined4
sys::network::CURLWrapper::progress_callback
          (void *param_1,double param_2,double param_3,double param_4,double param_5)

{
  undefined **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1823f7;
  local_14 = (float)param_3;
  local_10 = (float)param_2;
  local_18 = *(undefined4 *)((int)param_1 + 0x10);
  local_20 = &PTR__MsgDownloadProgress_0033fe60;
  local_1c = 0;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)((int)param_1 + 0x3c),(MsgBase *)&local_20,
             Msg<sys::msg::MsgDownloadProgress>::myid);
  return 0;
}



/* 0x001724a0 sys::network::CURLWrapper::write */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::write(void*, unsigned int, unsigned int, void*) */

size_t sys::network::CURLWrapper::write(void *param_1,uint param_2,uint param_3,void *param_4)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  FILE *__s;
  size_t sVar5;
  undefined1 *puVar6;
  uint uVar7;
  void *pvVar8;
  size_t __n;
  undefined1 *puVar9;
  undefined1 *puVar10;
  size_t local_38;
  uint local_30;
  uint local_2c;
  size_t local_28;
  size_t local_24;
  
  piVar1 = *(int **)((int)param_4 + 8);
  if (piVar1 == (int *)0x0) {
    if (*(int *)(*(char **)param_4 + -0xc) == 0) {
      sVar5 = param_2 * param_3;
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
      sVar5 = fwrite(param_1,param_2,param_3,__s);
    }
  }
  else {
    sVar5 = param_2 * param_3;
    if ((int)sVar5 < 1) goto LAB_0018257c;
    puVar10 = (undefined1 *)piVar1[1];
    puVar6 = (undefined1 *)(sVar5 + (int)param_1);
    if (puVar10 == (undefined1 *)piVar1[2]) {
      uVar7 = (int)puVar10 - *piVar1;
      if (uVar7 == 0xffffffff) goto LAB_00182982;
      local_2c = 1;
      if ((uVar7 != 0) && (local_2c = uVar7 * 2, local_2c < uVar7)) {
        local_2c = 0xffffffff;
      }
      pvVar3 = operator_new(local_2c);
      if ((undefined1 *)(uVar7 + (int)pvVar3) != (undefined1 *)0x0) {
        *(undefined1 *)(uVar7 + (int)pvVar3) = *(undefined1 *)param_1;
      }
      local_24 = 0;
      sVar4 = (int)puVar10 - *piVar1;
      if (sVar4 != 0) {
        memmove(pvVar3,(void *)*piVar1,sVar4);
        local_24 = sVar4;
      }
      pvVar8 = (void *)((int)pvVar3 + local_24 + 1);
      __n = piVar1[1] - (int)puVar10;
      sVar4 = 0;
      if (__n != 0) {
        memmove(pvVar8,puVar10,__n);
        sVar4 = __n;
      }
      if ((void *)*piVar1 != (void *)0x0) {
        operator_delete((void *)*piVar1);
      }
      *piVar1 = (int)pvVar3;
      piVar1[1] = sVar4 + (int)pvVar8;
      piVar1[2] = (int)pvVar3 + local_2c;
    }
    else {
      if (puVar10 == (undefined1 *)0x0) {
        iVar2 = 0;
      }
      else {
        *puVar10 = *(undefined1 *)param_1;
        iVar2 = piVar1[1];
      }
      piVar1[1] = iVar2 + 1;
    }
    puVar10 = (undefined1 *)((int)param_1 + 1);
    if (puVar10 != puVar6) {
      if (((uint)(puVar6 + ~(uint)param_1) & 1) == 0) goto LAB_00182546;
      puVar9 = (undefined1 *)piVar1[1];
      if (puVar9 != (undefined1 *)piVar1[2]) goto LAB_00182570;
      while (uVar7 = (int)puVar9 - *piVar1, uVar7 != 0xffffffff) {
        local_30 = 1;
        if ((uVar7 != 0) && (local_30 = uVar7 * 2, local_30 < uVar7)) {
          local_30 = 0xffffffff;
        }
        pvVar3 = operator_new(local_30);
        if ((undefined1 *)(uVar7 + (int)pvVar3) != (undefined1 *)0x0) {
          *(undefined1 *)(uVar7 + (int)pvVar3) = *puVar10;
        }
        local_28 = 0;
        sVar4 = (int)puVar9 - *piVar1;
        if (sVar4 != 0) {
          memmove(pvVar3,(void *)*piVar1,sVar4);
          local_28 = sVar4;
        }
        sVar4 = local_28;
        local_28 = 0;
        pvVar8 = (void *)((int)pvVar3 + sVar4 + 1);
        sVar4 = piVar1[1] - (int)puVar9;
        if (sVar4 != 0) {
          memmove(pvVar8,puVar9,sVar4);
          local_28 = sVar4;
        }
        if ((void *)*piVar1 != (void *)0x0) {
          operator_delete((void *)*piVar1);
        }
        piVar1[1] = local_28 + (int)pvVar8;
        *piVar1 = (int)pvVar3;
        piVar1[2] = (int)pvVar3 + local_30;
        while( true ) {
          puVar10 = puVar10 + 1;
          if (puVar10 == puVar6) goto LAB_0018257c;
LAB_00182546:
          puVar9 = (undefined1 *)piVar1[1];
          if (puVar9 == (undefined1 *)piVar1[2]) {
            uVar7 = (int)puVar9 - *piVar1;
            if (uVar7 == 0xffffffff) goto LAB_00182982;
            local_2c = 1;
            if ((uVar7 != 0) && (local_2c = uVar7 * 2, local_2c < uVar7)) {
              local_2c = 0xffffffff;
            }
            pvVar3 = operator_new(local_2c);
            if ((undefined1 *)(uVar7 + (int)pvVar3) != (undefined1 *)0x0) {
              *(undefined1 *)(uVar7 + (int)pvVar3) = *puVar10;
            }
            local_38 = 0;
            sVar4 = (int)puVar9 - *piVar1;
            if (sVar4 != 0) {
              memmove(pvVar3,(void *)*piVar1,sVar4);
              local_38 = sVar4;
            }
            local_28 = 0;
            pvVar8 = (void *)((int)pvVar3 + local_38 + 1);
            sVar4 = piVar1[1] - (int)puVar9;
            if (sVar4 != 0) {
              memmove(pvVar8,puVar9,sVar4);
              local_28 = sVar4;
            }
            if ((void *)*piVar1 != (void *)0x0) {
              operator_delete((void *)*piVar1);
            }
            piVar1[1] = local_28 + (int)pvVar8;
            *piVar1 = (int)pvVar3;
            piVar1[2] = (int)pvVar3 + local_2c;
          }
          else {
            if (puVar9 == (undefined1 *)0x0) {
              iVar2 = 0;
            }
            else {
              *puVar9 = *puVar10;
              iVar2 = piVar1[1];
            }
            piVar1[1] = iVar2 + 1;
          }
          puVar9 = (undefined1 *)piVar1[1];
          puVar10 = puVar10 + 1;
          if (puVar9 == (undefined1 *)piVar1[2]) break;
LAB_00182570:
          if (puVar9 == (undefined1 *)0x0) {
            iVar2 = 0;
          }
          else {
            *puVar9 = *puVar10;
            iVar2 = piVar1[1];
          }
          piVar1[1] = iVar2 + 1;
        }
      }
LAB_00182982:
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("vector::_M_insert_aux");
    }
  }
LAB_0018257c:
  return sVar5;
}



/* 0x00172a40 sys::msg::MsgFinishedDownload::~MsgFinishedDownload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgFinishedDownload::~MsgFinishedDownload() */

void __thiscall sys::msg::MsgFinishedDownload::~MsgFinishedDownload(MsgFinishedDownload *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x182a47;
  *(undefined ***)this = &PTR__MsgFinishedDownload_0033fe20;
  puVar1 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x14) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00172ad0 sys::msg::MsgFinishedDownload::~MsgFinishedDownload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgFinishedDownload::~MsgFinishedDownload() */

void __thiscall sys::msg::MsgFinishedDownload::~MsgFinishedDownload(MsgFinishedDownload *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x182ad7;
  *(undefined ***)this = &PTR__MsgFinishedDownload_0033fe20;
  puVar1 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x14) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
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
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00172b70 sys::network::CURLWrapper::init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::init() */

undefined4 __thiscall sys::network::CURLWrapper::init(CURLWrapper *this)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = curl_easy_init();
  *(int *)(this + 0xc) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x28) = 0xc;
    return 0;
  }
  pcVar2 = *(char **)(this + 0x18);
  if (-1 < *(int *)(pcVar2 + -4)) {
    FUN_002a3da0(this + 0x18);
    iVar1 = *(int *)(this + 0xc);
    pcVar2 = *(char **)(this + 0x18);
  }
  if (*pcVar2 != '\0') {
    curl_easy_setopt(iVar1,0x2f,1);
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x3c,*(undefined4 *)(*(int *)(this + 0x18) + -0xc))
    ;
    curl_easy_setopt(*(undefined4 *)(this + 0xc),0x271f,*(undefined4 *)(this + 0x18));
    iVar1 = *(int *)(this + 0xc);
  }
  curl_easy_setopt(iVar1,0x2712,*(undefined4 *)(this + 0x14));
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e2b,write);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2711,this);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2b,0);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e58,progress_callback);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2749,this);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e,0x3c);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x271a,*(undefined4 *)(this + 0x1c));
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2d,1);
  return 1;
}



/* 0x00172d10 sys::network::CURLWrapper::downloadFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::downloadFile() */

void __thiscall sys::network::CURLWrapper::downloadFile(CURLWrapper *this)

{
  if (*(int *)(this + 0xc) != 0) {
    curl_multi_add_handle(*(undefined4 *)(this + 0x7c),*(int *)(this + 0xc));
  }
  return;
}



/* 0x00172d40 sys::network::CURLWrapper::cleanup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::cleanup() */

void __thiscall sys::network::CURLWrapper::cleanup(CURLWrapper *this)

{
  curl_multi_remove_handle(*(undefined4 *)(this + 0x7c),*(undefined4 *)(this + 0xc));
  curl_easy_cleanup(*(undefined4 *)(this + 0xc));
  return;
}



/* 0x00172d80 sys::network::CURLWrapper::doneDownload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::doneDownload() */

void __thiscall sys::network::CURLWrapper::doneDownload(CURLWrapper *this)

{
  int *piVar1;
  int iVar2;
  undefined1 local_39;
  int local_38;
  undefined **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x182d89;
  if (*(FILE **)(this + 4) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 4));
  }
  FUN_002a50f0(&local_38,this);
  local_28 = *(undefined4 *)(this + 0x28);
  local_2c = *(undefined4 *)(this + 0x10);
  local_34 = &PTR__MsgFinishedDownload_0033fe20;
  local_30 = 0;
                    /* try { // try from 00182de7 to 00182deb has its CatchHandler @ 00182f16 */
  FUN_002a50f0(&local_24,&local_38);
                    /* try { // try from 00182df7 to 00182dfb has its CatchHandler @ 00182eea */
  FUN_002a50f0(local_20,this + 0x20);
                    /* try { // try from 00182dff to 00182e1f has its CatchHandler @ 00182ebd */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x3c),(MsgBase *)&local_34,
             Msg<sys::msg::MsgFinishedDownload>::myid);
  local_34 = &PTR__MsgFinishedDownload_0033fe20;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_39);
    }
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_39);
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),&local_34);
    }
  }
  return;
}



/* 0x00175320 sys::network::CURLWrapper::CURLWrapper */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::CURLWrapper(std::string const&, std::string const&, std::string
   const&, void*, int) */

void __thiscall
sys::network::CURLWrapper::CURLWrapper
          (CURLWrapper *this,string *param_1,string *param_2,string *param_3,void *param_4,
          int param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x18532b;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_5;
  *(undefined1 **)this = &DAT_0034a944;
                    /* try { // try from 0018536b to 0018536f has its CatchHandler @ 00185632 */
  FUN_002a50f0(this + 0x14,param_1);
                    /* try { // try from 0018537d to 00185381 has its CatchHandler @ 0018560c */
  FUN_002a50f0(this + 0x18,param_3);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_0033cd28;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x24] = (CURLWrapper)0x0;
  *(CURLWrapper **)(this + 0x30) = this + 0x30;
  *(CURLWrapper **)(this + 0x34) = this + 0x30;
  this[0x38] = (CURLWrapper)0x1;
  *(undefined1 **)(this + 0x20) = &DAT_0034a944;
                    /* try { // try from 001853c1 to 001853c5 has its CatchHandler @ 00185636 */
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(undefined4 *)(this + 0x28) = 0;
  iVar2 = *(int *)param_2;
  *(void **)(this + 0x7c) = param_4;
  if (*(int *)(iVar2 + -0xc) != 0) {
                    /* try { // try from 001853fa to 001853fe has its CatchHandler @ 00185610 */
    FUN_002a5b70(local_20,&DAT_002bb99e,&local_2e);
                    /* try { // try from 00185416 to 0018541a has its CatchHandler @ 001855e7 */
    FUN_002a5b70(&local_24,"download",&local_2f);
                    /* try { // try from 00185432 to 00185436 has its CatchHandler @ 0018553a */
    FUN_002a5b70(&local_28,&DAT_002bb9ac,&local_30);
                    /* try { // try from 00185459 to 0018545d has its CatchHandler @ 001855ec */
    File::CreatePathFromFilename
              ((File *)&local_2c,param_2,(string *)&local_28,(string *)&local_24,(string *)local_20)
    ;
                    /* try { // try from 0018546b to 0018546f has its CatchHandler @ 00185615 */
    FUN_002a5160(this,&local_2c);
    if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_2c + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_2d);
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_28 + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_2c);
      }
    }
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_24 + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_28);
      }
    }
    if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_20[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
      }
    }
  }
                    /* try { // try from 001854af to 001854b3 has its CatchHandler @ 00185610 */
  init(this);
  return;
}



/* 0x00175640 sys::network::CURLWrapper::CURLWrapper */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::CURLWrapper(std::string const&, std::vector<char, std::allocator<char>
   >&, std::string const&, void*, int) */

void __thiscall
sys::network::CURLWrapper::CURLWrapper
          (CURLWrapper *this,string *param_1,vector *param_2,string *param_3,void *param_4,
          int param_5)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_5;
  *(undefined1 **)this = &DAT_0034a944;
                    /* try { // try from 0018568c to 00185690 has its CatchHandler @ 0018570f */
  FUN_002a50f0(this + 0x14,param_1);
                    /* try { // try from 0018569f to 001856a3 has its CatchHandler @ 00185789 */
  FUN_002a50f0(this + 0x18,param_3);
  *(CURLWrapper **)(this + 0x30) = this + 0x30;
  *(CURLWrapper **)(this + 0x34) = this + 0x30;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x24] = (CURLWrapper)0x0;
  *(undefined1 **)(this + 0x20) = &DAT_0034a944;
  this[0x38] = (CURLWrapper)0x1;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_0033cd28;
                    /* try { // try from 001856e4 to 001856e8 has its CatchHandler @ 00185785 */
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(undefined4 *)(this + 0x28) = 0;
  *(void **)(this + 0x7c) = param_4;
  *(vector **)(this + 8) = param_2;
                    /* try { // try from 00185701 to 00185705 has its CatchHandler @ 0018572e */
  init(this);
  return;
}



/* 0x001757a0 sys::network::CURLWrapper::~CURLWrapper */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLWrapper::~CURLWrapper() */

void __thiscall sys::network::CURLWrapper::~CURLWrapper(CURLWrapper *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  CURLWrapper *pCVar5;
  int iVar6;
  void *pvVar7;
  CURLWrapper *pCVar8;
  CURLWrapper *pCVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x1857a9;
  progress_ = 0;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x1c));
  }
                    /* try { // try from 001857d9 to 001857dd has its CatchHandler @ 001859bb */
  cleanup(this);
                    /* try { // try from 001857e8 to 001857ec has its CatchHandler @ 00185b09 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x3c));
  pCVar8 = *(CURLWrapper **)(this + 0x30);
  pCVar9 = this + 0x30;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_0033cd28;
  if (pCVar8 != pCVar9) {
    do {
      while (iVar3 = *(int *)(pCVar8 + 0x10), *(int *)(iVar3 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pCVar8 + 8) + 0x1c) = 1;
                    /* try { // try from 00185829 to 0018582d has its CatchHandler @ 00185ae6 */
        pvVar7 = operator_new(0x10);
        if (pvVar7 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pCVar8 + 0xc);
          *(int *)((int)pvVar7 + 8) = *(int *)(pCVar8 + 8);
          *(int *)((int)pvVar7 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar7,iVar3 + 0x24);
LAB_0018584b:
        pCVar8 = *(CURLWrapper **)pCVar8;
        if (pCVar8 == pCVar9) goto LAB_00185920;
      }
      iVar1 = iVar3 + 0x10;
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_0018584b;
      iVar6 = *(int *)(iVar3 + 0x14);
      iVar11 = iVar1;
      do {
        while (iVar12 = iVar6, *(int *)(pCVar8 + 0xc) <= *(int *)(iVar12 + 0x10)) {
          iVar6 = *(int *)(iVar12 + 8);
          iVar11 = iVar12;
          if (*(int *)(iVar12 + 8) == 0) goto LAB_0018588d;
        }
        piVar10 = (int *)(iVar12 + 0xc);
        iVar6 = *piVar10;
        iVar12 = iVar11;
      } while (*piVar10 != 0);
LAB_0018588d:
      if ((iVar1 == iVar12) || (*(int *)(pCVar8 + 0xc) < *(int *)(iVar12 + 0x10)))
      goto LAB_0018584b;
      pvVar7 = *(void **)(pCVar8 + 8);
      FUN_0026a6e0(pvVar7);
      operator_delete(pvVar7);
      if (*(int *)(iVar12 + 0x14) != iVar12 + 0x14) goto LAB_0018584b;
      pvVar7 = (void *)FUN_0026a230(iVar12,iVar1);
      if (*(int **)((int)pvVar7 + 0x14) != (int *)((int)pvVar7 + 0x14)) {
        piVar10 = *(int **)((int)pvVar7 + 0x14);
        while( true ) {
          piVar4 = (int *)*piVar10;
          operator_delete(piVar10);
          if (piVar4 == (int *)((int)pvVar7 + 0x14)) break;
          piVar10 = piVar4;
        }
      }
      operator_delete(pvVar7);
      pCVar8 = *(CURLWrapper **)pCVar8;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
    } while (pCVar8 != pCVar9);
LAB_00185920:
    pCVar8 = *(CURLWrapper **)(this + 0x30);
    if (pCVar9 != pCVar8) {
      while( true ) {
        pCVar5 = *(CURLWrapper **)pCVar8;
        operator_delete(pCVar8);
        if (pCVar5 == pCVar9) break;
        pCVar8 = pCVar5;
      }
    }
  }
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  *(CURLWrapper **)(this + 0x30) = pCVar9;
  *(CURLWrapper **)(this + 0x34) = pCVar9;
  puVar2 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if (puVar2 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)(this + 0x20) + -4);
    iVar3 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar2,local_1d);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x18) + -0xc);
  if (puVar2 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)(this + 0x18) + -4);
    iVar3 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar2,local_1d);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  if (puVar2 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)(this + 0x14) + -4);
    iVar3 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar2,local_1d);
    }
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar2 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)this + -4);
    iVar3 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar2,local_1d);
    }
  }
  return;
}



/* 0x00175b20 sys::network::CURLManager::gotMsgUpdate */

/* sys::network::CURLManager::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall sys::network::CURLManager::gotMsgUpdate(CURLManager *this,MsgUpdate *param_1)

{
  (**(code **)(*(int *)this + 0x10))(this,*(undefined4 *)(param_1 + 8));
  return;
}



/* 0x00175bb0 sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd() */

void __thiscall sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd(MsgNetworkTransferEnd *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00175bd0 sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin() */

void __thiscall
sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin(MsgNetworkTransferBegin *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00175ce0 sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd() */

void __thiscall sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd(MsgNetworkTransferEnd *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00175d10 sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin() */

void __thiscall
sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin(MsgNetworkTransferBegin *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00175e90 sys::msg::MsgNetworkError::~MsgNetworkError */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgNetworkError::~MsgNetworkError() */

void __thiscall sys::msg::MsgNetworkError::~MsgNetworkError(MsgNetworkError *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x185e97;
  *(undefined ***)this = &PTR__MsgNetworkError_0033fef0;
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
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x00175ef0 sys::msg::MsgNetworkError::~MsgNetworkError */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgNetworkError::~MsgNetworkError() */

void __thiscall sys::msg::MsgNetworkError::~MsgNetworkError(MsgNetworkError *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x185ef7;
  *(undefined ***)this = &PTR__MsgNetworkError_0033fef0;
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
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x00175f60 sys::network::CURLManager::Init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::Init() */

void __thiscall sys::network::CURLManager::Init(CURLManager *this)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 local_44;
  undefined4 local_40;
  CURLManager *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x185f6b;
  curl_global_init(3);
  uVar2 = curl_multi_init();
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = 0;
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 8);
  local_34 = this;
  local_30 = gotMsgUpdate;
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_44,iVar1,this + 4,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar3,0);
  *(int *)((int)pvVar3 + 0x10) = iVar1;
  *(undefined4 *)((int)pvVar3 + 0xc) = local_40;
  *(undefined4 *)((int)pvVar3 + 8) = local_44;
  return;
}



/* 0x00176060 sys::network::CURLManager::ShutDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::ShutDown() */

void sys::network::CURLManager::ShutDown(void)

{
  curl_global_cleanup();
  return;
}



/* 0x00176080 sys::network::CURLManager::~CURLManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::~CURLManager() */

void __thiscall sys::network::CURLManager::~CURLManager(CURLManager *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  CURLManager *pCVar4;
  int iVar5;
  void *pvVar6;
  CURLManager *pCVar7;
  CURLManager *pCVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  *(undefined ***)this = &PTR_InitStatics_0033ff90;
                    /* try { // try from 001860a5 to 001860a9 has its CatchHandler @ 00186238 */
  ShutDown();
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  pCVar7 = *(CURLManager **)(this + 8);
  pCVar8 = this + 8;
  *(undefined ***)(this + 4) = &PTR__MsgListener_0033cd28;
  if (pCVar7 != pCVar8) {
    do {
      while (iVar2 = *(int *)(pCVar7 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pCVar7 + 8) + 0x1c) = 1;
                    /* try { // try from 001860f9 to 001860fd has its CatchHandler @ 00186264 */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pCVar7 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pCVar7 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_0018611b:
        pCVar7 = *(CURLManager **)pCVar7;
        if (pCVar7 == pCVar8) goto LAB_001861f0;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_0018611b;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar10 = iVar1;
      do {
        while (iVar11 = iVar5, *(int *)(pCVar7 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar5 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_0018615d;
        }
        piVar9 = (int *)(iVar11 + 0xc);
        iVar5 = *piVar9;
        iVar11 = iVar10;
      } while (*piVar9 != 0);
LAB_0018615d:
      if ((iVar1 == iVar11) || (*(int *)(pCVar7 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_0018611b;
      pvVar6 = *(void **)(pCVar7 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_0018611b;
      pvVar6 = (void *)FUN_0026a230(iVar11,iVar1);
      if (*(int **)((int)pvVar6 + 0x14) != (int *)((int)pvVar6 + 0x14)) {
        piVar9 = *(int **)((int)pvVar6 + 0x14);
        while( true ) {
          piVar3 = (int *)*piVar9;
          operator_delete(piVar9);
          if (piVar3 == (int *)((int)pvVar6 + 0x14)) break;
          piVar9 = piVar3;
        }
      }
      operator_delete(pvVar6);
      pCVar7 = *(CURLManager **)pCVar7;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pCVar7 != pCVar8);
LAB_001861f0:
    pCVar7 = *(CURLManager **)(this + 8);
    if (pCVar7 != pCVar8) {
      while( true ) {
        pCVar4 = *(CURLManager **)pCVar7;
        operator_delete(pCVar7);
        if (pCVar4 == pCVar8) break;
        pCVar7 = pCVar4;
      }
    }
  }
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  *(CURLManager **)(this + 8) = pCVar8;
  *(CURLManager **)(this + 0xc) = pCVar8;
  return;
}



/* 0x00176290 sys::network::CURLManager::~CURLManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::~CURLManager() */

void __thiscall sys::network::CURLManager::~CURLManager(CURLManager *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  CURLManager *pCVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  CURLManager *pCVar8;
  CURLManager *pCVar9;
  int iVar10;
  int iVar11;
  
  *(undefined ***)this = &PTR_InitStatics_0033ff90;
                    /* try { // try from 001862b5 to 001862b9 has its CatchHandler @ 00186450 */
  ShutDown();
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)(this + 4) = &PTR__MsgListener_0033cd28;
  pCVar8 = *(CURLManager **)(this + 8);
  pCVar9 = this + 8;
  if (pCVar9 != pCVar8) {
    do {
      while (iVar2 = *(int *)(pCVar8 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pCVar8 + 8) + 0x1c) = 1;
                    /* try { // try from 00186309 to 0018630d has its CatchHandler @ 0018647c */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pCVar8 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pCVar8 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_0018632b:
        pCVar8 = *(CURLManager **)pCVar8;
        if (pCVar9 == pCVar8) goto LAB_00186400;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_0018632b;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar10 = iVar1;
      do {
        while (iVar11 = iVar5, *(int *)(pCVar8 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar5 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_0018636d;
        }
        piVar7 = (int *)(iVar11 + 0xc);
        iVar5 = *piVar7;
        iVar11 = iVar10;
      } while (*piVar7 != 0);
LAB_0018636d:
      if ((iVar1 == iVar11) || (*(int *)(pCVar8 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_0018632b;
      pvVar6 = *(void **)(pCVar8 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_0018632b;
      pvVar6 = (void *)FUN_0026a230(iVar11,iVar1);
      if (*(int **)((int)pvVar6 + 0x14) != (int *)((int)pvVar6 + 0x14)) {
        piVar7 = *(int **)((int)pvVar6 + 0x14);
        while( true ) {
          piVar3 = (int *)*piVar7;
          operator_delete(piVar7);
          if (piVar3 == (int *)((int)pvVar6 + 0x14)) break;
          piVar7 = piVar3;
        }
      }
      operator_delete(pvVar6);
      pCVar8 = *(CURLManager **)pCVar8;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pCVar9 != pCVar8);
LAB_00186400:
    pCVar8 = *(CURLManager **)(this + 8);
    if (pCVar9 != pCVar8) {
      while( true ) {
        pCVar4 = *(CURLManager **)pCVar8;
        operator_delete(pCVar8);
        if (pCVar9 == pCVar4) break;
        pCVar8 = pCVar4;
      }
    }
  }
  *(CURLManager **)(this + 8) = pCVar9;
  *(CURLManager **)(this + 0xc) = pCVar9;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  operator_delete(this);
  return;
}



/* 0x001764b0 sys::network::CURLManager::validId */

/* sys::network::CURLManager::validId(int) const */

undefined4 __thiscall sys::network::CURLManager::validId(CURLManager *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((-1 < param_1) && (param_1 < *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2)) {
    iVar1 = *(int *)(*(int *)(this + 0x14) + param_1 * 4);
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
  }
  return uVar2;
}



/* 0x001764e0 sys::network::CURLManager::GetFileName */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::GetFileName(int) const */

int sys::network::CURLManager::GetFileName(int param_1)

{
  CURLManager *in_stack_00000008;
  int in_stack_0000000c;
  
  validId(in_stack_00000008,in_stack_0000000c);
  FUN_002a50f0(param_1,*(undefined4 *)(*(int *)(in_stack_00000008 + 0x14) + in_stack_0000000c * 4));
  return param_1;
}



/* 0x00176530 sys::network::CURLManager::GetListener */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::GetListener(int) const */

int __thiscall sys::network::CURLManager::GetListener(CURLManager *this,int param_1)

{
  validId(this,param_1);
  return *(int *)(*(int *)(this + 0x14) + param_1 * 4) + 0x2c;
}



/* 0x00176570 sys::network::CURLManager::GetReceiver */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::GetReceiver(int) const */

int __thiscall sys::network::CURLManager::GetReceiver(CURLManager *this,int param_1)

{
  validId(this,param_1);
  return *(int *)(*(int *)(this + 0x14) + param_1 * 4) + 0x3c;
}



/* 0x001765b0 sys::network::CURLManager::CloseConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::CloseConnection(int) */

void __thiscall sys::network::CURLManager::CloseConnection(CURLManager *this,int param_1)

{
  CURLWrapper *this_00;
  undefined4 *puVar1;
  MsgReceiver *this_01;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1865b9;
  validId(this,param_1);
  local_24 = param_1;
  local_20 = *(int *)(this + 0x24) + -1;
  *(int *)(this + 0x24) = local_20;
  local_2c = &PTR__MsgNetworkTransferEnd_0033ff70;
  local_28 = 0;
  this_01 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_01,(MsgBase *)&local_2c,Msg<sys::msg::MsgNetworkTransferEnd>::myid);
  puVar1 = (undefined4 *)(*(int *)(this + 0x14) + param_1 * 4);
  this_00 = (CURLWrapper *)*puVar1;
  if (this_00 != (CURLWrapper *)0x0) {
    CURLWrapper::~CURLWrapper(this_00);
    operator_delete(this_00);
    puVar1 = (undefined4 *)(*(int *)(this + 0x14) + param_1 * 4);
  }
  *puVar1 = 0;
  return;
}



/* 0x00176660 sys::network::CURLManager::ExecuteConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::ExecuteConnection(int) */

void __thiscall sys::network::CURLManager::ExecuteConnection(CURLManager *this,int param_1)

{
  MsgReceiver *this_00;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x186669;
  validId(this,param_1);
  local_24 = param_1;
  local_20 = *(int *)(this + 0x24) + 1;
  *(int *)(this + 0x24) = local_20;
  local_2c = &PTR__MsgNetworkTransferBegin_0033ff30;
  local_28 = 0;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            (this_00,(MsgBase *)&local_2c,Msg<sys::msg::MsgNetworkTransferBegin>::myid);
  CURLWrapper::downloadFile(*(CURLWrapper **)(*(int *)(this + 0x14) + param_1 * 4));
  return;
}



/* 0x001766f0 sys::network::CURLManager::getFreeConnectionId */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::getFreeConnectionId() */

uint __thiscall sys::network::CURLManager::getFreeConnectionId(CURLManager *this)

{
  void *__dest;
  undefined4 *__src;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  uint local_2c;
  int *local_28;
  
  __src = *(undefined4 **)(this + 0x18);
  local_28 = *(int **)(this + 0x14);
  uVar4 = (int)__src - (int)local_28 >> 2;
  if (uVar4 == 0) {
    local_2c = 1;
    if (__src == *(undefined4 **)(this + 0x1c)) {
LAB_00186922:
      local_2c = local_2c << 2;
LAB_0018685a:
      local_28 = operator_new(local_2c);
      if (local_28 + uVar4 != (int *)0x0) {
        local_28[uVar4] = 0;
      }
      sVar5 = 0;
      iVar2 = (int)__src - (int)*(void **)(this + 0x14) >> 2;
      if (iVar2 != 0) {
        sVar5 = iVar2 * 4;
        memmove(local_28,*(void **)(this + 0x14),sVar5);
      }
      __dest = (void *)((int)local_28 + sVar5 + 4);
      sVar5 = 0;
      iVar2 = *(int *)(this + 0x18) - (int)__src >> 2;
      if (iVar2 != 0) {
        sVar5 = iVar2 * 4;
        memmove(__dest,__src,sVar5);
      }
      iVar2 = sVar5 + (int)__dest;
      if (*(void **)(this + 0x14) != (void *)0x0) {
        operator_delete(*(void **)(this + 0x14));
      }
      *(int **)(this + 0x14) = local_28;
      *(int *)(this + 0x18) = iVar2;
      *(uint *)(this + 0x1c) = (int)local_28 + local_2c;
    }
    else {
LAB_00186815:
      if (__src == (undefined4 *)0x0) {
        iVar2 = 0;
      }
      else {
        *__src = 0;
        local_28 = *(int **)(this + 0x14);
        iVar2 = *(int *)(this + 0x18);
      }
      iVar2 = iVar2 + 4;
      *(int *)(this + 0x18) = iVar2;
    }
    return (iVar2 - (int)local_28 >> 2) - 1;
  }
  uVar1 = 0;
  if (*local_28 != 0) {
    uVar3 = uVar4 - 1 & 7;
    if (uVar3 == 0) goto LAB_001867ab;
    uVar1 = 1;
    if (local_28[1] != 0) {
      if (uVar3 == 1) goto LAB_001867ab;
      if ((uVar3 == 2) ||
         (((uVar3 == 3 ||
           (((uVar3 == 4 ||
             (((uVar3 == 5 ||
               (((uVar3 == 6 || (uVar1 = 2, local_28[2] != 0)) &&
                (uVar1 = uVar1 + 1, local_28[uVar1] != 0)))) &&
              (uVar1 = uVar1 + 1, local_28[uVar1] != 0)))) &&
            (uVar1 = uVar1 + 1, local_28[uVar1] != 0)))) &&
          (uVar1 = uVar1 + 1, local_28[uVar1] != 0)))) {
        uVar1 = uVar1 + 1;
        iVar2 = local_28[uVar1];
        while (iVar2 != 0) {
LAB_001867ab:
          uVar3 = uVar1 + 1;
          if (uVar3 == uVar4) {
            if (__src != *(undefined4 **)(this + 0x1c)) goto LAB_00186815;
            local_2c = uVar4 * 2;
            if ((uVar4 <= local_2c) && (local_2c < 0x40000000)) goto LAB_00186922;
            local_2c = 0xfffffffc;
            goto LAB_0018685a;
          }
          if (local_28[uVar3] == 0) {
            return uVar3;
          }
          if (local_28[uVar1 + 2] == 0) {
            return uVar1 + 2;
          }
          if (local_28[uVar1 + 3] == 0) {
            return uVar1 + 3;
          }
          if (local_28[uVar1 + 4] == 0) {
            return uVar1 + 4;
          }
          if (local_28[uVar1 + 5] == 0) {
            return uVar1 + 5;
          }
          if (local_28[uVar1 + 6] == 0) {
            return uVar1 + 6;
          }
          if (local_28[uVar1 + 7] == 0) {
            return uVar1 + 7;
          }
          uVar1 = uVar1 + 8;
          iVar2 = local_28[uVar1];
        }
      }
    }
  }
  return uVar1;
}



/* 0x00176940 sys::network::CURLManager::OpenConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::OpenConnection(std::string const&, std::string const&, std::string
   const&) */

int __thiscall
sys::network::CURLManager::OpenConnection
          (CURLManager *this,string *param_1,string *param_2,string *param_3)

{
  int iVar1;
  CURLWrapper *this_00;
  
  iVar1 = getFreeConnectionId(this);
  this_00 = operator_new(0x80);
                    /* try { // try from 00186995 to 00186999 has its CatchHandler @ 001869ab */
  CURLWrapper::CURLWrapper(this_00,param_1,param_2,param_3,*(void **)(this + 0x20),iVar1);
  *(CURLWrapper **)(*(int *)(this + 0x14) + iVar1 * 4) = this_00;
  return iVar1;
}



/* 0x001769c0 sys::network::CURLManager::OpenConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::OpenConnection(std::string const&, std::vector<char,
   std::allocator<char> >&, std::string const&) */

int __thiscall
sys::network::CURLManager::OpenConnection
          (CURLManager *this,string *param_1,vector *param_2,string *param_3)

{
  int iVar1;
  CURLWrapper *this_00;
  
  iVar1 = getFreeConnectionId(this);
  this_00 = operator_new(0x80);
                    /* try { // try from 00186a15 to 00186a19 has its CatchHandler @ 00186a2b */
  CURLWrapper::CURLWrapper(this_00,param_1,param_2,param_3,*(void **)(this + 0x20),iVar1);
  *(CURLWrapper **)(*(int *)(this + 0x14) + iVar1 * 4) = this_00;
  return iVar1;
}



/* 0x00176a40 sys::network::CURLManager::decodeCURLCode */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::decodeCURLCode(CURLcode, std::string&,
   sys::network::CURLWrapper::ErrorCode&) */

void sys::network::CURLManager::decodeCURLCode
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  switch(param_1) {
  case 6:
    *param_3 = 1;
    FUN_002a4470(param_2,"Couldn\'t Resolve Host",0x15);
    break;
  case 7:
    *param_3 = 2;
    FUN_002a4470(param_2,"Couldn\'t Connect",0x10);
    break;
  default:
    *param_3 = 0xd;
    FUN_002a4470(param_2,"Catastrophic Fail",0x11);
    break;
  case 0x16:
    *param_3 = 3;
    FUN_002a4470(param_2,"HTTP Returned Error",0x13);
    break;
  case 0x17:
    *param_3 = 4;
    FUN_002a4470(param_2,"Write Error",0xb);
    break;
  case 0x1a:
    *param_3 = 5;
    FUN_002a4470(param_2,"Read Error",10);
    break;
  case 0x37:
    *param_3 = 6;
    FUN_002a4470(param_2,"Send Error",10);
    break;
  case 0x38:
    *param_3 = 7;
    FUN_002a4470(param_2,"Receive Error",0xd);
    break;
  case 0x3d:
    *param_3 = 8;
    FUN_002a4470(param_2,"Bad Content Encoding",0x14);
    break;
  case 0x41:
    *param_3 = 9;
    FUN_002a4470(param_2,"Send Fail Rewind",0x10);
    break;
  case 0x43:
    *param_3 = 10;
    FUN_002a4470(param_2,"Login Denied",0xc);
    break;
  case 0x4e:
    *param_3 = 0xb;
    FUN_002a4470(param_2,"File Not Found",0xe);
  }
  return;
}



/* 0x00176cc0 sys::network::CURLManager::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::CURLManager::tick(float) */

void sys::network::CURLManager::tick(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  MsgReceiver *this;
  int iVar4;
  uint uVar5;
  undefined1 local_35;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x186cc9;
  local_34 = 0;
  curl_multi_perform(*(undefined4 *)((int)param_1 + 0x20),&local_34);
  iVar3 = curl_multi_info_read(*(undefined4 *)((int)param_1 + 0x20),local_30);
  if (iVar3 != 0) {
    iVar4 = *(int *)((int)param_1 + 0x14);
    iVar2 = *(int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 8);
    if ((uint)(*(int *)((int)param_1 + 0x18) - iVar4) >> 2 != 0) {
      uVar5 = 0;
      do {
        iVar4 = *(int *)(iVar4 + uVar5 * 4);
        if ((iVar4 != 0) && (iVar2 == *(int *)(iVar4 + 0xc))) {
          if (iVar3 != 0) {
            decodeCURLCode(iVar3,iVar4 + 0x20,iVar4 + 0x28);
            iVar4 = *(int *)(*(int *)((int)param_1 + 0x14) + uVar5 * 4);
            local_28 = 0;
            local_24 = *(undefined4 *)(iVar4 + 0x28);
            local_2c = &PTR__MsgNetworkError_0033fef0;
            FUN_002a50f0(local_20,iVar4 + 0x20);
            this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00186dc7 to 00186deb has its CatchHandler @ 00186e31 */
            checkAndroidCurrentThread();
            MsgReceiver::SendGeneric(this,(MsgBase *)&local_2c,Msg<sys::msg::MsgNetworkError>::myid)
            ;
            local_2c = &PTR__MsgNetworkError_0033fef0;
            if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(local_20[0] + -4);
              iVar4 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar4 < 1) {
                FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_35);
              }
            }
          }
          CURLWrapper::doneDownload(*(CURLWrapper **)(*(int *)((int)param_1 + 0x14) + uVar5 * 4));
          CloseConnection((CURLManager *)param_1,uVar5);
        }
        iVar4 = *(int *)((int)param_1 + 0x14);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)((int)param_1 + 0x18) - iVar4 >> 2));
    }
  }
  return;
}



/* 0x00177020 sys::network::HTTPConnection::gotMsgFinishedDownload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::HTTPConnection::gotMsgFinishedDownload(sys::msg::MsgFinishedDownload const&) */

void __thiscall
sys::network::HTTPConnection::gotMsgFinishedDownload
          (HTTPConnection *this,MsgFinishedDownload *param_1)

{
  HTTPConnection *pHVar1;
  int iVar2;
  undefined1 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x187029;
  if (((*(uint *)(this + 0xe4) & 0xfffffffd) != 0) &&
     (*(int *)(param_1 + 8) == *(int *)(this + 0xe0))) {
    pvVar4 = *(void **)(this + 0x14);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(this + 0xe4) = 2;
    iVar6 = *(int *)((int)pvVar4 + 0x10);
    *(undefined4 *)(this + 0xe8) = uVar5;
    if (*(int *)(iVar6 + 0x2c) == 0) {
      iVar2 = iVar6 + 0x10;
      if (*(int *)(iVar6 + 0x14) != 0) {
        iVar10 = *(int *)(iVar6 + 0x14);
        iVar13 = iVar2;
        do {
          if (*(int *)(iVar10 + 0x10) < *(int *)((int)pvVar4 + 0xc)) {
            iVar9 = *(int *)(iVar10 + 0xc);
          }
          else {
            iVar9 = *(int *)(iVar10 + 8);
            iVar13 = iVar10;
          }
          iVar10 = iVar9;
        } while (iVar9 != 0);
        if ((iVar2 != iVar13) && (*(int *)(iVar13 + 0x10) <= *(int *)((int)pvVar4 + 0xc))) {
          pvVar8 = *(void **)((int)pvVar4 + 8);
          FUN_0026a6e0(pvVar8);
          operator_delete(pvVar8);
          if (*(int *)(iVar13 + 0x14) == iVar13 + 0x14) {
            pvVar8 = (void *)FUN_0026a230(iVar13,iVar2);
            if (*(int **)((int)pvVar8 + 0x14) != (int *)((int)pvVar8 + 0x14)) {
              piVar11 = *(int **)((int)pvVar8 + 0x14);
              while( true ) {
                piVar7 = (int *)*piVar11;
                operator_delete(piVar11);
                if (piVar7 == (int *)((int)pvVar8 + 0x14)) break;
                piVar11 = piVar7;
              }
            }
            operator_delete(pvVar8);
            *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + -1;
          }
        }
      }
    }
    else {
      *(undefined1 *)(*(int *)((int)pvVar4 + 8) + 0x1c) = 1;
      pvVar8 = operator_new(0x10);
      if (pvVar8 != (void *)0xfffffff8) {
        uVar5 = *(undefined4 *)((int)pvVar4 + 0xc);
        *(undefined4 *)((int)pvVar8 + 8) = *(undefined4 *)((int)pvVar4 + 8);
        *(undefined4 *)((int)pvVar8 + 0xc) = uVar5;
      }
      FUN_0026a6c0(pvVar8,iVar6 + 0x24);
    }
    FUN_0026a6e0(pvVar4);
    pHVar1 = this + 0x20;
    operator_delete(pvVar4);
    FUN_00268e60(this + 0x4c,0);
    puVar16 = *(undefined1 **)(this + 0xd4);
    puVar3 = puVar16 + (*(int *)(this + 0xd8) - (int)puVar16);
    if (0 < *(int *)(this + 0xd8) - (int)puVar16) {
      local_1d[0] = *puVar16;
      uVar12 = (uint)(puVar3 + ~(uint)puVar16) & 7;
      FUN_0029a740(pHVar1,local_1d,1);
      puVar14 = puVar16 + 1;
      if (puVar14 != puVar3) {
        puVar15 = puVar14;
        if (uVar12 != 0) {
          if (uVar12 != 1) {
            if (uVar12 != 2) {
              if (uVar12 != 3) {
                if (uVar12 != 4) {
                  if (uVar12 != 5) {
                    if (uVar12 != 6) {
                      local_1d[0] = *puVar14;
                      FUN_0029a740(pHVar1,local_1d,1);
                      puVar14 = puVar16 + 2;
                    }
                    local_1d[0] = *puVar14;
                    puVar14 = puVar14 + 1;
                    FUN_0029a740(pHVar1,local_1d,1);
                  }
                  local_1d[0] = *puVar14;
                  puVar14 = puVar14 + 1;
                  FUN_0029a740(pHVar1,local_1d,1);
                }
                local_1d[0] = *puVar14;
                puVar14 = puVar14 + 1;
                FUN_0029a740(pHVar1,local_1d,1);
              }
              local_1d[0] = *puVar14;
              puVar14 = puVar14 + 1;
              FUN_0029a740(pHVar1,local_1d,1);
            }
            local_1d[0] = *puVar14;
            puVar14 = puVar14 + 1;
            FUN_0029a740(pHVar1,local_1d,1);
          }
          local_1d[0] = *puVar14;
          FUN_0029a740(pHVar1,local_1d,1);
          puVar15 = puVar14 + 1;
          if (puVar14 + 1 == puVar3) {
            return;
          }
        }
        do {
          local_1d[0] = *puVar15;
          puVar16 = puVar15 + 8;
          FUN_0029a740(pHVar1,local_1d,1);
          local_1d[0] = puVar15[1];
          FUN_0029a740(pHVar1,local_1d,1);
          local_1d[0] = puVar15[2];
          FUN_0029a740(pHVar1,local_1d,1);
          local_1d[0] = puVar15[3];
          FUN_0029a740(pHVar1,local_1d,1);
          local_1d[0] = puVar15[4];
          FUN_0029a740(pHVar1,local_1d,1);
          local_1d[0] = puVar15[5];
          FUN_0029a740(pHVar1,local_1d,1);
          local_1d[0] = puVar15[6];
          FUN_0029a740(pHVar1,local_1d,1);
          local_1d[0] = puVar15[7];
          FUN_0029a740(pHVar1,local_1d,1);
          puVar15 = puVar16;
        } while (puVar16 != puVar3);
      }
    }
  }
  return;
}



/* 0x00177420 sys::network::HTTPConnection::~HTTPConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::HTTPConnection::~HTTPConnection() */

void __thiscall sys::network::HTTPConnection::~HTTPConnection(HTTPConnection *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  HTTPConnection *pHVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  HTTPConnection *pHVar9;
  int iVar10;
  int iVar11;
  HTTPConnection *pHVar12;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x187429;
  *(undefined ***)this = &PTR__HTTPConnection_0033ffb8;
  if (*(void **)(this + 0xd4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xd4));
  }
  *(undefined ***)(this + 0x18) = &PTR_FUN_003418ac;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_003418d4;
  *(undefined ***)(this + 0x20) = &PTR_LAB_003418c0;
  *(undefined ***)(this + 0x24) = &PTR_FUN_00341668;
  puVar1 = (undefined4 *)(*(int *)(this + 0x48) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(*(int *)(this + 0x48) + -4);
    iVar3 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  *(undefined ***)(this + 0x24) = &PTR_LAB_00340e88;
  FUN_002873f0(this + 0x40);
  *(undefined ***)(this + 0x4c) = &PTR_LAB_00341854;
  *(undefined ***)(this + 0x20) = &PTR_LAB_003417ac;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_003417c0;
  *(undefined ***)(this + 0x18) = &PTR_LAB_003417ec;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_00341800;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_00340e58;
                    /* try { // try from 001874fd to 00187501 has its CatchHandler @ 001876c2 */
  FUN_0026bb40(this + 0x4c);
  *(undefined ***)(this + 4) = &PTR__MsgListener_0033cd28;
  pHVar9 = *(HTTPConnection **)(this + 8);
  pHVar12 = this + 8;
  if (pHVar9 != pHVar12) {
    do {
      while (iVar3 = *(int *)(pHVar9 + 0x10), *(int *)(iVar3 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pHVar9 + 8) + 0x1c) = 1;
                    /* try { // try from 00187539 to 0018753d has its CatchHandler @ 0018769f */
        pvVar7 = operator_new(0x10);
        if (pvVar7 != (void *)0xfffffff8) {
          iVar2 = *(int *)(pHVar9 + 0xc);
          *(int *)((int)pvVar7 + 8) = *(int *)(pHVar9 + 8);
          *(int *)((int)pvVar7 + 0xc) = iVar2;
        }
        FUN_0026a6c0(pvVar7,iVar3 + 0x24);
LAB_0018755b:
        pHVar9 = *(HTTPConnection **)pHVar9;
        if (pHVar9 == pHVar12) goto LAB_00187630;
      }
      iVar2 = iVar3 + 0x10;
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_0018755b;
      iVar6 = *(int *)(iVar3 + 0x14);
      iVar10 = iVar2;
      do {
        while (iVar11 = iVar6, *(int *)(pHVar9 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar6 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_0018759d;
        }
        piVar8 = (int *)(iVar11 + 0xc);
        iVar6 = *piVar8;
        iVar11 = iVar10;
      } while (*piVar8 != 0);
LAB_0018759d:
      if ((iVar2 == iVar11) || (*(int *)(pHVar9 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_0018755b;
      pvVar7 = *(void **)(pHVar9 + 8);
      FUN_0026a6e0(pvVar7);
      operator_delete(pvVar7);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_0018755b;
      pvVar7 = (void *)FUN_0026a230(iVar11,iVar2);
      if (*(int **)((int)pvVar7 + 0x14) != (int *)((int)pvVar7 + 0x14)) {
        piVar8 = *(int **)((int)pvVar7 + 0x14);
        while( true ) {
          piVar4 = (int *)*piVar8;
          operator_delete(piVar8);
          if (piVar4 == (int *)((int)pvVar7 + 0x14)) break;
          piVar8 = piVar4;
        }
      }
      operator_delete(pvVar7);
      pHVar9 = *(HTTPConnection **)pHVar9;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
    } while (pHVar9 != pHVar12);
LAB_00187630:
    pHVar9 = *(HTTPConnection **)(this + 8);
    if (pHVar12 != pHVar9) {
      while( true ) {
        pHVar5 = *(HTTPConnection **)pHVar9;
        operator_delete(pHVar9);
        if (pHVar5 == pHVar12) break;
        pHVar9 = pHVar5;
      }
    }
  }
  *(HTTPConnection **)(this + 8) = pHVar12;
  *(HTTPConnection **)(this + 0xc) = pHVar12;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  return;
}



/* 0x001776f0 sys::network::HTTPConnection::~HTTPConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::HTTPConnection::~HTTPConnection() */

void __thiscall sys::network::HTTPConnection::~HTTPConnection(HTTPConnection *this)

{
  ~HTTPConnection(this);
  operator_delete(this);
  return;
}



/* 0x00177720 sys::network::HTTPConnection::pending */

/* sys::network::HTTPConnection::pending() const */

bool __thiscall sys::network::HTTPConnection::pending(HTTPConnection *this)

{
  return *(int *)(this + 0xe4) == 1;
}



/* 0x00177740 sys::network::HTTPConnection::finished */

/* sys::network::HTTPConnection::finished() const */

bool __thiscall sys::network::HTTPConnection::finished(HTTPConnection *this)

{
  return *(int *)(this + 0xe4) == 2;
}



/* 0x00177760 sys::network::HTTPConnection::error */

/* sys::network::HTTPConnection::error() const */

undefined4 __thiscall sys::network::HTTPConnection::error(HTTPConnection *this)

{
  return *(undefined4 *)(this + 0xe8);
}



/* 0x00177770 sys::network::HTTPConnection::clear */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::HTTPConnection::clear() */

void __thiscall sys::network::HTTPConnection::clear(HTTPConnection *this)

{
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  FUN_00268e60(this + 0x4c,0);
  *(undefined4 *)(this + 0xe0) = 0xffffffff;
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd4);
  return;
}



/* 0x001777d0 sys::network::HTTPConnection::HTTPConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::HTTPConnection::HTTPConnection() */

void __thiscall sys::network::HTTPConnection::HTTPConnection(HTTPConnection *this)

{
  HTTPConnection *pHVar1;
  
  pHVar1 = this + 0x18;
  *(undefined ***)this = &PTR__HTTPConnection_0033ffb8;
  *(HTTPConnection **)(this + 8) = this + 8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(HTTPConnection **)(this + 0xc) = this + 8;
  this[0x10] = (HTTPConnection)0x1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 4) = &PTR__MsgListener_0033cd28;
  FUN_0026b790(this + 0x4c);
  this[0xc0] = (HTTPConnection)0x0;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_00340e58;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc1] = (HTTPConnection)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined ***)(this + 0x18) = &PTR_LAB_003417ec;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_00341800;
  *(undefined4 *)(this + 0x1c) = 0;
                    /* try { // try from 001878ac to 001878b0 has its CatchHandler @ 001879a4 */
  FUN_00269370(pHVar1 + 0x34,0,pHVar1,&PTR_LAB_00341800);
  *(undefined ***)(this + 0x20) = &PTR_LAB_003417ac;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_003417c0;
                    /* try { // try from 001878d6 to 001878da has its CatchHandler @ 00187a1a */
  FUN_00269370(this + 0x4c,0);
  *(undefined ***)(this + 0x4c) = &PTR_LAB_00341854;
  *(undefined ***)(this + 0x20) = &PTR_LAB_003418c0;
  *(undefined ***)(this + 0x18) = &PTR_FUN_003418ac;
  *(undefined ***)(this + 0x4c) = &PTR_LAB_003418d4;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined ***)(this + 0x24) = &PTR_LAB_00340e88;
  FUN_00284b10(this + 0x40);
  *(undefined4 *)(this + 0x44) = 0x18;
  *(undefined ***)(this + 0x24) = &PTR_FUN_00341668;
  *(undefined1 **)(this + 0x48) = &DAT_0034a944;
                    /* try { // try from 00187970 to 00187974 has its CatchHandler @ 001879ef */
  FUN_00269370(this + 0x4c,this + 0x24);
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
                    /* try { // try from 00187996 to 0018799a has its CatchHandler @ 001879cd */
  clear(this);
  return;
}



/* 0x00177a40 sys::network::HTTPConnection::run */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::network::HTTPConnection::run(std::string const&) */

void __thiscall sys::network::HTTPConnection::run(HTTPConnection *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_35;
  HTTPConnection *local_34;
  code *local_30;
  undefined4 local_2c;
  int local_28;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x187a4b;
  if (*(int *)(this + 0xe4) != 1) {
    clear(this);
    FUN_002a5b70((string *)&local_28,&DAT_002ba850,&local_35);
                    /* try { // try from 00187aa9 to 00187aad has its CatchHandler @ 00187bd0 */
    iVar2 = CURLManager::OpenConnection
                      (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance,param_1,
                       (vector *)(this + 0xd4),(string *)&local_28);
    *(int *)(this + 0xe0) = iVar2;
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_28 + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_34);
      }
      iVar2 = *(int *)(this + 0xe0);
    }
    uVar3 = CURLManager::GetReceiver
                      (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance,iVar2);
    pvVar4 = operator_new(0x14);
    if (pvVar4 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar4 + 8) = 0;
      *(undefined4 *)((int)pvVar4 + 0xc) = 0;
      *(undefined4 *)((int)pvVar4 + 0x10) = 0;
    }
    FUN_0026a6c0(pvVar4,this + 8);
    local_30 = gotMsgFinishedDownload;
    local_20 = 0;
    local_2c = 0;
    local_34 = this;
    local_24 = local_30;
    MsgReceiver::AddGeneralListener
              (&local_44,uVar3,this + 4,Msg<sys::msg::MsgFinishedDownload>::myid,&local_34,pvVar4,0)
    ;
    *(undefined4 *)((int)pvVar4 + 0xc) = local_40;
    *(undefined4 *)((int)pvVar4 + 8) = local_44;
    *(undefined4 *)((int)pvVar4 + 0x10) = uVar3;
    *(void **)(this + 0x14) = pvVar4;
    CURLManager::ExecuteConnection
              (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance,
               *(int *)(this + 0xe0));
    *(undefined4 *)(this + 0xe4) = 1;
  }
  return;
}



/* 0x00177dc0 sys::res::AEDataValue::~AEDataValue */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::res::AEDataValue::~AEDataValue() */

void __thiscall sys::res::AEDataValue::~AEDataValue(AEDataValue *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  return;
}



/* 0x00177de0 sys::res::AEDataXY::~AEDataXY */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::res::AEDataXY::~AEDataXY() */

void __thiscall sys::res::AEDataXY::~AEDataXY(AEDataXY *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  return;
}



/* 0x00177e00 sys::res::AEDataRect::~AEDataRect */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::res::AEDataRect::~AEDataRect() */

void __thiscall sys::res::AEDataRect::~AEDataRect(AEDataRect *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  return;
}



/* 0x00177e20 sys::res::AELayer::timeDataCompare */

/* sys::res::AELayer::timeDataCompare(std::pair<float, xml_AEFrame*> const&, std::pair<float,
   xml_AEFrame*> const&) */

bool sys::res::AELayer::timeDataCompare(pair *param_1,pair *param_2)

{
  return *(float *)param_1 <= *(float *)param_2 && *(float *)param_2 != *(float *)param_1;
}



/* 0x00177e40 sys::res::AEDataValue::parse */

/* sys::res::AEDataValue::parse(xml_AEDataValue*) */

void __thiscall sys::res::AEDataValue::parse(AEDataValue *this,xml_AEDataValue *param_1)

{
  xml_AEDataValue xVar1;
  
  xVar1 = *param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  *(uint *)(this + 4) = (uint)(xVar1 == (xml_AEDataValue)0x0);
  return;
}



/* 0x00177e60 sys::res::AEDataXY::parse */

/* sys::res::AEDataXY::parse(xml_AEDataXY*) */

void __thiscall sys::res::AEDataXY::parse(AEDataXY *this,xml_AEDataXY *param_1)

{
  undefined4 uVar1;
  xml_AEDataXY xVar2;
  
  xVar2 = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(uint *)(this + 4) = (uint)(xVar2 == (xml_AEDataXY)0x0);
  return;
}



/* 0x00177e90 sys::res::AEDataRect::parse */

/* sys::res::AEDataRect::parse(xml_AEDataRect*) */

void __thiscall sys::res::AEDataRect::parse(AEDataRect *this,xml_AEDataRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  xml_AEDataRect xVar4;
  
  xVar4 = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(uint *)(this + 4) = (uint)(xVar4 == (xml_AEDataRect)0x0);
  *(undefined4 *)(this + 0x14) = uVar3;
  return;
}



/* 0x00177ed0 sys::res::AEDataValue::~AEDataValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEDataValue::~AEDataValue() */

void __thiscall sys::res::AEDataValue::~AEDataValue(AEDataValue *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  operator_delete(this);
  return;
}



/* 0x00177f00 sys::res::AEDataXY::~AEDataXY */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEDataXY::~AEDataXY() */

void __thiscall sys::res::AEDataXY::~AEDataXY(AEDataXY *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  operator_delete(this);
  return;
}



/* 0x00177f30 sys::res::AEDataRect::~AEDataRect */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEDataRect::~AEDataRect() */

void __thiscall sys::res::AEDataRect::~AEDataRect(AEDataRect *this)

{
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  operator_delete(this);
  return;
}



/* 0x00177f60 sys::res::AEDataFont::parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEDataFont::parse(xml_AEDataFont*) */

void __thiscall sys::res::AEDataFont::parse(AEDataFont *this,xml_AEDataFont *param_1)

{
  *(uint *)(this + 4) = (uint)(*param_1 == (xml_AEDataFont)0x0);
  FUN_002a5160(this + 8,param_1 + 0xc);
  *(int *)(this + 0xc) = (int)(char)param_1[1];
  this[0x14] = *(AEDataFont *)(param_1 + 8);
  this[0x15] = *(AEDataFont *)(param_1 + 9);
  this[0x16] = *(AEDataFont *)(param_1 + 10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  return;
}



/* 0x00177fd0 sys::res::AEDataFont::~AEDataFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEDataFont::~AEDataFont() */

void __thiscall sys::res::AEDataFont::~AEDataFont(AEDataFont *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x187fd7;
  *(undefined ***)this = &PTR__AEDataFont_00340068;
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
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  return;
}



/* 0x00178030 sys::res::AEDataFont::~AEDataFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEDataFont::~AEDataFont() */

void __thiscall sys::res::AEDataFont::~AEDataFont(AEDataFont *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x188037;
  *(undefined ***)this = &PTR__AEDataFont_00340068;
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
  *(undefined ***)this = &PTR__AEDataType_0033d820;
  operator_delete(this);
  return;
}



/* 0x001780a0 sys::res::AEComp::~AEComp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEComp::~AEComp() */

void __thiscall sys::res::AEComp::~AEComp(AEComp *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x1880a9;
  piVar5 = *(int **)(this + 0x2c);
  piVar2 = *(int **)(this + 0x28);
  *(undefined ***)this = &PTR__AEComp_00340010;
  if (piVar5 == piVar2) goto LAB_0018821e;
  piVar6 = (int *)*piVar2;
  uVar7 = (uint)((int)piVar5 + (-4 - (int)piVar2)) >> 2 & 3;
  if (piVar6 != (int *)0x0) {
    iVar3 = piVar6[1];
    piVar6[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar6 + 4))(piVar6);
    }
    *piVar2 = 0;
  }
  piVar6 = piVar2 + 1;
  if (piVar5 != piVar6) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          piVar4 = (int *)*piVar6;
          if (piVar4 != (int *)0x0) {
            iVar3 = piVar4[1];
            piVar4[1] = iVar3 + -1;
            if (iVar3 + -1 == 0) {
              (**(code **)(*piVar4 + 4))(piVar4);
            }
            *piVar6 = 0;
          }
          piVar6 = piVar2 + 2;
        }
        piVar2 = (int *)*piVar6;
        if (piVar2 != (int *)0x0) {
          iVar3 = piVar2[1];
          piVar2[1] = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            (**(code **)(*piVar2 + 4))(piVar2);
          }
          *piVar6 = 0;
        }
        piVar6 = piVar6 + 1;
      }
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *piVar6 = 0;
      }
      piVar6 = piVar6 + 1;
      if (piVar5 == piVar6) goto LAB_00188217;
    }
    do {
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 00188198 to 0018828f has its CatchHandler @ 001882b5 */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *piVar6 = 0;
      }
      piVar2 = (int *)piVar6[1];
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        piVar6[1] = 0;
      }
      piVar2 = (int *)piVar6[2];
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        piVar6[2] = 0;
      }
      piVar2 = (int *)piVar6[3];
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        piVar6[3] = 0;
      }
      piVar6 = piVar6 + 4;
    } while (piVar5 != piVar6);
  }
LAB_00188217:
  piVar5 = *(int **)(this + 0x28);
LAB_0018821e:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar5 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x00178300 sys::res::AEComp::~AEComp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEComp::~AEComp() */

void __thiscall sys::res::AEComp::~AEComp(AEComp *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x188309;
  piVar5 = *(int **)(this + 0x2c);
  piVar2 = *(int **)(this + 0x28);
  *(undefined ***)this = &PTR__AEComp_00340010;
  if (piVar5 == piVar2) goto LAB_0018847e;
  piVar6 = (int *)*piVar2;
  uVar7 = (uint)((int)piVar5 + (-4 - (int)piVar2)) >> 2 & 3;
  if (piVar6 != (int *)0x0) {
    iVar3 = piVar6[1];
    piVar6[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar6 + 4))(piVar6);
    }
    *piVar2 = 0;
  }
  piVar6 = piVar2 + 1;
  if (piVar5 != piVar6) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          piVar4 = (int *)*piVar6;
          if (piVar4 != (int *)0x0) {
            iVar3 = piVar4[1];
            piVar4[1] = iVar3 + -1;
            if (iVar3 + -1 == 0) {
              (**(code **)(*piVar4 + 4))(piVar4);
            }
            *piVar6 = 0;
          }
          piVar6 = piVar2 + 2;
        }
        piVar2 = (int *)*piVar6;
        if (piVar2 != (int *)0x0) {
          iVar3 = piVar2[1];
          piVar2[1] = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            (**(code **)(*piVar2 + 4))(piVar2);
          }
          *piVar6 = 0;
        }
        piVar6 = piVar6 + 1;
      }
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *piVar6 = 0;
      }
      piVar6 = piVar6 + 1;
      if (piVar5 == piVar6) goto LAB_00188477;
    }
    do {
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 001883f8 to 001884f7 has its CatchHandler @ 00188520 */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *piVar6 = 0;
      }
      piVar2 = (int *)piVar6[1];
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        piVar6[1] = 0;
      }
      piVar2 = (int *)piVar6[2];
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        piVar6[2] = 0;
      }
      piVar2 = (int *)piVar6[3];
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        piVar6[3] = 0;
      }
      piVar6 = piVar6 + 4;
    } while (piVar5 != piVar6);
  }
LAB_00188477:
  piVar5 = *(int **)(this + 0x28);
LAB_0018847e:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar5 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  operator_delete(this);
  return;
}



/* 0x00178570 sys::res::AEComp::AEComp */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::res::AEComp::AEComp() */

void __thiscall sys::res::AEComp::AEComp(AEComp *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__AEComp_00340010;
  *(undefined4 *)(this + 0xc) = 0x1e;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xbf800000;
  this[0x24] = (AEComp)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined1 **)(this + 8) = &DAT_0034a944;
  return;
}



/* 0x001785e0 sys::res::AELayer::parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* sys::res::AELayer::parse(xml_AEObj*) */

void __thiscall sys::res::AELayer::parse(AELayer *this,xml_AEObj *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  xml_AEDataXY *pxVar4;
  xml_AEDataValue *pxVar5;
  xml_AEDataFont *pxVar6;
  xml_AEDataRect *pxVar7;
  int *******pppppppiVar8;
  int *piVar9;
  int iVar10;
  void *pvVar11;
  int *******pppppppiVar12;
  undefined4 *puVar13;
  int *piVar14;
  int ******ppppppiVar15;
  int *******pppppppiVar16;
  int *******pppppppiVar17;
  int *******pppppppiVar18;
  void *pvVar19;
  size_t sVar20;
  int *piVar21;
  uint uVar22;
  size_t __n;
  uint uVar23;
  float *pfVar24;
  undefined4 *puVar25;
  byte bVar26;
  int *******local_304;
  int *******local_300;
  uint local_2f8;
  uint local_2f4;
  char *local_2e8;
  int *******local_2e4;
  int *******local_2e0;
  int *******local_2dc;
  int *******local_2d8;
  undefined **local_2d4;
  undefined4 local_2d0;
  undefined **local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined1 local_2b0 [4];
  undefined4 local_2ac;
  int local_2a8;
  undefined **local_2a4 [28];
  undefined4 local_234;
  undefined1 local_230;
  undefined1 local_22f;
  undefined4 local_22c;
  undefined4 local_228;
  int local_224;
  undefined4 local_220;
  int *******local_21c [2];
  int ******local_214 [124];
  int local_24 [2];
  int ******local_1c [2];
  undefined4 uStack_14;
  
  bVar26 = 0;
  uStack_14 = 0x1885e9;
  FUN_002a5160(this + 8,param_1);
  local_2e8 = &DAT_0034a944;
  FUN_0026b790(local_2a4);
  local_230 = 0;
  local_2d4 = &PTR_LAB_003416ac;
  local_234 = 0;
  local_22f = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  local_2a4[0] = &PTR_LAB_003416c0;
  local_2d0 = 0;
                    /* try { // try from 001886bb to 001886bf has its CatchHandler @ 00189eca */
  FUN_00269370(local_2a4,0);
  local_2c8 = 0;
  local_2c4 = 0;
  local_2d4 = &PTR_FUN_003416ec;
  local_2a4[0] = &PTR_LAB_00341700;
  local_2cc = &PTR_LAB_00340e88;
  local_2c0 = 0;
  local_2bc = 0;
  local_2b8 = 0;
  local_2b4 = 0;
  FUN_00284b10(local_2b0);
  local_2ac = 0;
  local_2cc = &PTR_FUN_00341668;
                    /* try { // try from 00188752 to 00188756 has its CatchHandler @ 0018a012 */
  FUN_002a56d0(&local_2a8,*(int *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 4) + -0xc),
               local_21c);
  local_2ac = 8;
                    /* try { // try from 0018877e to 00188782 has its CatchHandler @ 00189fb5 */
  FUN_0027df90(&local_2cc,local_2a8,0,0);
                    /* try { // try from 00188792 to 00188796 has its CatchHandler @ 0018a002 */
  FUN_00269370(local_2a4,&local_2cc);
                    /* try { // try from 001887ae to 001887fe has its CatchHandler @ 00189fa2 */
  FUN_00285a00(&local_2d4,&local_2e8,0x3a);
  iVar10 = atoi(local_2e8);
  *(int *)(this + 0xc) = iVar10;
  FUN_00285a00(&local_2d4,&local_2e8,0x3a);
  FUN_002a5160(this + 0x10,&local_2e8);
  iVar10 = *(int *)(param_1 + 0xc);
  *(int *)(this + 0x14) = (int)*(short *)(param_1 + 8);
  *(undefined4 *)(this + 0x1c) = 0;
  if (iVar10 == 2) {
    *(undefined4 *)(this + 0x1c) = 2;
  }
  else if (iVar10 < 3) {
    if (iVar10 == 1) {
      *(undefined4 *)(this + 0x1c) = 1;
    }
  }
  else if (iVar10 == 3) {
    *(undefined4 *)(this + 0x1c) = 3;
  }
  else if (iVar10 == 4) {
    *(undefined4 *)(this + 0x1c) = 4;
  }
  iVar10 = *(int *)(param_1 + 0x14);
  *(int *)(this + 0x18) = (int)*(short *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x28) = 0;
  if (iVar10 == 1) {
    *(undefined4 *)(this + 0x28) = 1;
  }
  iVar10 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = 0xbf800000;
  *(undefined4 *)(this + 0x24) = 0xbf800000;
  local_2e4 = (int *******)&local_2e4;
  local_2e0 = (int *******)&local_2e4;
  if ((iVar3 - iVar10 >> 4) * -0x49249249 != 0) {
    uVar23 = 0;
    do {
      pfVar24 = (float *)(uVar23 * 0x70 + iVar10);
      fVar2 = *pfVar24;
                    /* try { // try from 001888be to 00188d27 has its CatchHandler @ 00189f82 */
      pvVar11 = operator_new(0x10);
      if (pvVar11 != (void *)0xfffffff8) {
        *(float **)((int)pvVar11 + 0xc) = pfVar24;
        *(float *)((int)pvVar11 + 8) = fVar2;
      }
      FUN_0026a6c0(pvVar11,&local_2e4);
      if (*(float *)(this + 0x24) <= fVar2 && fVar2 != *(float *)(this + 0x24)) {
        *(float *)(this + 0x24) = fVar2;
      }
      iVar10 = *(int *)(param_1 + 0x18);
      uVar23 = uVar23 + 1;
    } while (uVar23 < (uint)((*(int *)(param_1 + 0x1c) - iVar10 >> 4) * -0x49249249));
    if ((int ********)local_2e4 != &local_2e4) {
      pppppppiVar12 = local_2e4;
      if ((int ********)*local_2e4 != &local_2e4) {
        local_2dc = (int *******)&local_2dc;
        pppppppiVar12 = (int *******)local_21c;
        do {
          *pppppppiVar12 = (int ******)pppppppiVar12;
          pppppppiVar12[1] = (int ******)pppppppiVar12;
          pppppppiVar12[2] = (int ******)(pppppppiVar12 + 2);
          pppppppiVar12[3] = (int ******)(pppppppiVar12 + 2);
          pppppppiVar12[4] = (int ******)(pppppppiVar12 + 4);
          pppppppiVar12[5] = (int ******)(pppppppiVar12 + 4);
          pppppppiVar12[6] = (int ******)(pppppppiVar12 + 6);
          pppppppiVar12[7] = (int ******)(pppppppiVar12 + 6);
          pppppppiVar12[8] = (int ******)(pppppppiVar12 + 8);
          pppppppiVar12[9] = (int ******)(pppppppiVar12 + 8);
          pppppppiVar12[10] = (int ******)(pppppppiVar12 + 10);
          pppppppiVar16 = pppppppiVar12 + 0x10;
          pppppppiVar12[0xb] = (int ******)(pppppppiVar12 + 10);
          pppppppiVar12[0xc] = (int ******)(pppppppiVar12 + 0xc);
          pppppppiVar12[0xd] = (int ******)(pppppppiVar12 + 0xc);
          pppppppiVar12[0xe] = (int ******)(pppppppiVar12 + 0xe);
          pppppppiVar12[0xf] = (int ******)(pppppppiVar12 + 0xe);
          pppppppiVar12 = pppppppiVar16;
        } while (pppppppiVar16 != (int *******)(local_24 + 2));
        local_300 = (int *******)local_21c;
        local_2d8 = local_2dc;
        do {
          while( true ) {
            if ((local_2dc != local_2e4) && ((int *******)*local_2e4 != local_2dc)) {
              FUN_0026a660(local_2dc,local_2e4,*local_2e4);
            }
            local_304 = (int *******)local_21c;
            if ((int ********)local_300 == local_21c) break;
            pppppppiVar12 = (int *******)local_21c;
            if ((int ********)local_21c[0] != local_21c) {
              do {
                if ((int ********)local_304 != &local_2dc) {
                  pppppppiVar12 = (int *******)*local_304;
                  pppppppiVar16 = local_2dc;
                  pppppppiVar8 = local_2dc;
                  if (pppppppiVar12 != local_304) {
                    do {
                      if ((int ********)pppppppiVar8 == &local_2dc) goto LAB_00188a5f;
                      if ((float)pppppppiVar12[2] < (float)pppppppiVar8[2] ||
                          (float)pppppppiVar12[2] == (float)pppppppiVar8[2]) {
                        pppppppiVar12 = (int *******)*pppppppiVar12;
                        pppppppiVar16 = pppppppiVar8;
                      }
                      else {
                        pppppppiVar16 = (int *******)*pppppppiVar8;
                        FUN_0026a660(pppppppiVar12,pppppppiVar8,pppppppiVar16);
                      }
                      pppppppiVar8 = pppppppiVar16;
                    } while (pppppppiVar12 != local_304);
                  }
                  if ((int ********)pppppppiVar16 != &local_2dc) {
                    FUN_0026a660(local_304,pppppppiVar16,&local_2dc);
                  }
                }
LAB_00188a5f:
                FUN_0026a5e0(&local_2dc,local_304);
                pppppppiVar16 = local_304 + 2;
                if (pppppppiVar16 == local_300) {
                  local_300 = local_304 + 4;
                  local_304 = pppppppiVar16;
                  goto LAB_00189d03;
                }
                pppppppiVar12 = (int *******)*pppppppiVar16;
                local_304 = pppppppiVar16;
              } while (pppppppiVar12 != pppppppiVar16);
            }
            FUN_0026a5e0(&local_2dc,pppppppiVar12);
            if ((int ********)local_2e4 == &local_2e4) goto LAB_00189d27;
          }
          local_300 = local_214;
LAB_00189d03:
          FUN_0026a5e0(&local_2dc,local_304);
        } while ((int ********)local_2e4 != &local_2e4);
LAB_00189d27:
        pppppppiVar16 = local_214;
        pppppppiVar12 = (int *******)local_21c;
        while (pppppppiVar8 = pppppppiVar16, local_300 != pppppppiVar8) {
          pppppppiVar18 = (int *******)pppppppiVar8[-2];
          for (pppppppiVar16 = (int *******)*pppppppiVar8; pppppppiVar17 = pppppppiVar18,
              pppppppiVar16 != pppppppiVar8; pppppppiVar16 = (int *******)*pppppppiVar16) {
            while( true ) {
              if (pppppppiVar17 == pppppppiVar12) goto LAB_00189da1;
              if ((float)pppppppiVar16[2] < (float)pppppppiVar17[2] ||
                  (float)pppppppiVar16[2] == (float)pppppppiVar17[2]) break;
              pppppppiVar18 = (int *******)*pppppppiVar17;
              FUN_0026a660(pppppppiVar16,pppppppiVar17,pppppppiVar18);
              pppppppiVar17 = pppppppiVar18;
              if (pppppppiVar8 == pppppppiVar16) goto LAB_00189d8d;
            }
            pppppppiVar18 = pppppppiVar17;
          }
LAB_00189d8d:
          if (pppppppiVar18 != pppppppiVar12) {
            FUN_0026a660(pppppppiVar8,pppppppiVar18,pppppppiVar12);
          }
LAB_00189da1:
          pppppppiVar12 = pppppppiVar8;
          pppppppiVar16 = pppppppiVar8 + 2;
        }
        piVar14 = local_24;
        FUN_0026a5e0(&local_2e4,local_300 + -2);
        do {
          piVar21 = (int *)*piVar14;
          if ((int *)*piVar14 != piVar14) {
            while( true ) {
              piVar9 = (int *)*piVar21;
              operator_delete(piVar21);
              if (piVar9 == piVar14) break;
              piVar21 = piVar9;
            }
          }
          piVar14 = piVar14 + -2;
        } while (piVar14 != &local_224);
        pppppppiVar12 = local_2dc;
        if ((int ********)local_2dc != &local_2dc) {
          while( true ) {
            pppppppiVar16 = (int *******)*pppppppiVar12;
            operator_delete(pppppppiVar12);
            if ((int ********)pppppppiVar16 == &local_2dc) break;
            pppppppiVar12 = pppppppiVar16;
          }
        }
        pppppppiVar12 = local_2e4;
        if ((int ********)local_2e4 == &local_2e4) goto LAB_00188d50;
      }
LAB_00188c26:
      do {
        if (*(float *)(this + 0x20) <= 0.0 && *(float *)(this + 0x20) != 0.0) {
          *(int *******)(this + 0x20) = pppppppiVar12[2];
        }
        ppppppiVar15 = pppppppiVar12[3];
        pxVar7 = (xml_AEDataRect *)ppppppiVar15[1];
        if (((int)ppppppiVar15[2] - (int)pxVar7 >> 2) * -0x33333333 != 0) {
          ppppppiVar15 = pppppppiVar12[2];
          puVar13 = operator_new(0x1c);
          puVar25 = puVar13;
          for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar25 = 0;
            puVar25 = puVar25 + (uint)bVar26 * -2 + 1;
          }
          puVar13[1] = &PTR__AEDataRect_00340050;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_);
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 == 0) {
              uVar22 = 1;
LAB_00189cc5:
              local_2f4 = uVar22;
            }
            else {
              local_2f4 = 0x3fffffff;
              uVar22 = uVar23 * 2;
              if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189cc5;
            }
            pvVar11 = (void *)FUN_0007346e();
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            sVar20 = 0;
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar19,puVar25,sVar20);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + sVar20;
            piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)
                                &KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_);
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataRect::parse((AEDataRect *)(puVar13 + 1),pxVar7);
          ppppppiVar15 = pppppppiVar12[3];
        }
        pxVar4 = (xml_AEDataXY *)ppppppiVar15[4];
        if (((int)ppppppiVar15[5] - (int)pxVar4 >> 2) * -0x55555555 != 0) {
          ppppppiVar15 = pppppppiVar12[2];
          puVar13 = operator_new(0x14);
          puVar13[2] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[4] = 0;
          puVar13[1] = &PTR__AEDataXY_00340038;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)2,sys::res::AEDataXY>::key_);
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            local_2f8 = 4;
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 != 0) {
              local_2f8 = 0xfffffffc;
              if (uVar23 <= uVar23 * 2) {
                local_2f8 = uVar23 * 8;
                if (0x3fffffff < uVar23 * 2) {
                  local_2f8 = 0xfffffffc;
                }
              }
            }
            pvVar11 = operator_new(local_2f8);
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            __n = 0;
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              __n = iVar10 * 4;
              memmove(pvVar19,puVar25,__n);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + __n;
            piVar14[2] = (int)pvVar11 + local_2f8;
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)&KeyFrame<(sys::res::KeyType)2,sys::res::AEDataXY>::key_)
          ;
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataXY::parse((AEDataXY *)(puVar13 + 1),pxVar4);
          ppppppiVar15 = pppppppiVar12[3];
        }
        pxVar4 = (xml_AEDataXY *)ppppppiVar15[7];
        if (((int)ppppppiVar15[8] - (int)pxVar4 >> 2) * -0x55555555 != 0) {
          ppppppiVar15 = pppppppiVar12[2];
          puVar13 = operator_new(0x14);
          puVar13[2] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[4] = 0;
          puVar13[1] = &PTR__AEDataXY_00340038;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)0,sys::res::AEDataXY>::key_);
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 == 0) {
              uVar22 = 1;
LAB_00189e6d:
              local_2f4 = uVar22;
            }
            else {
              local_2f4 = 0x3fffffff;
              uVar22 = uVar23 * 2;
              if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189e6d;
            }
            pvVar11 = (void *)FUN_0007346e();
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            sVar20 = 0;
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar19,puVar25,sVar20);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + sVar20;
            piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)&KeyFrame<(sys::res::KeyType)0,sys::res::AEDataXY>::key_)
          ;
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataXY::parse((AEDataXY *)(puVar13 + 1),pxVar4);
          ppppppiVar15 = pppppppiVar12[3];
        }
        pxVar4 = (xml_AEDataXY *)ppppppiVar15[10];
        if (((int)ppppppiVar15[0xb] - (int)pxVar4 >> 2) * -0x55555555 != 0) {
          ppppppiVar15 = pppppppiVar12[2];
          puVar13 = operator_new(0x14);
          puVar13[2] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[4] = 0;
          puVar13[1] = &PTR__AEDataXY_00340038;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)1,sys::res::AEDataXY>::key_);
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 == 0) {
              uVar22 = 1;
LAB_00189ce5:
              local_2f4 = uVar22;
            }
            else {
              local_2f4 = 0x3fffffff;
              uVar22 = uVar23 * 2;
              if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189ce5;
            }
            pvVar11 = (void *)FUN_0007346e();
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            sVar20 = 0;
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar19,puVar25,sVar20);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + sVar20;
            piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)&KeyFrame<(sys::res::KeyType)1,sys::res::AEDataXY>::key_)
          ;
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataXY::parse((AEDataXY *)(puVar13 + 1),pxVar4);
          ppppppiVar15 = pppppppiVar12[3];
        }
        pxVar5 = (xml_AEDataValue *)ppppppiVar15[0xd];
        if ((uint)((int)ppppppiVar15[0xe] - (int)pxVar5) >> 3 == 0) {
          pxVar5 = (xml_AEDataValue *)ppppppiVar15[0x10];
          uVar23 = (int)ppppppiVar15[0x11] - (int)pxVar5;
        }
        else {
          ppppppiVar15 = pppppppiVar12[2];
          puVar13 = operator_new(0x10);
          puVar13[2] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[1] = &PTR__AEDataValue_00340020;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)3,sys::res::AEDataValue>::key_)
          ;
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 == 0) {
              uVar22 = 1;
LAB_00189ca5:
              local_2f4 = uVar22;
            }
            else {
              local_2f4 = 0x3fffffff;
              uVar22 = uVar23 * 2;
              if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189ca5;
            }
            pvVar11 = (void *)FUN_0007346e();
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            sVar20 = 0;
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar19,puVar25,sVar20);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + sVar20;
            piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)
                                &KeyFrame<(sys::res::KeyType)3,sys::res::AEDataValue>::key_);
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataValue::parse((AEDataValue *)(puVar13 + 1),pxVar5);
          ppppppiVar15 = pppppppiVar12[3];
          pxVar5 = (xml_AEDataValue *)ppppppiVar15[0x10];
          uVar23 = (int)ppppppiVar15[0x11] - (int)pxVar5;
        }
        if (uVar23 >> 3 != 0) {
          ppppppiVar15 = pppppppiVar12[2];
          puVar13 = operator_new(0x10);
          *puVar13 = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          puVar13[1] = &PTR__AEDataValue_00340020;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_)
          ;
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 == 0) {
              uVar22 = 1;
LAB_00189cd5:
              local_2f4 = uVar22;
            }
            else {
              local_2f4 = 0x3fffffff;
              uVar22 = uVar23 * 2;
              if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189cd5;
            }
            pvVar11 = (void *)FUN_0007346e();
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            sVar20 = 0;
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar19,puVar25,sVar20);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + sVar20;
            piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)
                                &KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_);
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataValue::parse((AEDataValue *)(puVar13 + 1),pxVar5);
          ppppppiVar15 = pppppppiVar12[3];
        }
        pxVar4 = (xml_AEDataXY *)ppppppiVar15[0x13];
        if (((int)ppppppiVar15[0x14] - (int)pxVar4 >> 2) * -0x55555555 != 0) {
          ppppppiVar15 = pppppppiVar12[2];
          puVar13 = operator_new(0x14);
          puVar13[2] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[4] = 0;
          puVar13[1] = &PTR__AEDataXY_00340038;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)7,sys::res::AEDataXY>::key_);
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 == 0) {
              uVar22 = 1;
LAB_00189cb5:
              local_2f4 = uVar22;
            }
            else {
              local_2f4 = 0x3fffffff;
              uVar22 = uVar23 * 2;
              if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189cb5;
            }
            pvVar11 = (void *)FUN_0007346e();
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            sVar20 = 0;
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar19,puVar25,sVar20);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + sVar20;
            piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)&KeyFrame<(sys::res::KeyType)7,sys::res::AEDataXY>::key_)
          ;
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataXY::parse((AEDataXY *)(puVar13 + 1),pxVar4);
          ppppppiVar15 = pppppppiVar12[3];
        }
        pxVar5 = (xml_AEDataValue *)ppppppiVar15[0x16];
        if ((uint)((int)ppppppiVar15[0x17] - (int)pxVar5) >> 3 != 0) {
          ppppppiVar15 = pppppppiVar12[2];
                    /* try { // try from 00188e06 to 00189be6 has its CatchHandler @ 00189f82 */
          puVar13 = operator_new(0x10);
          puVar13[2] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[1] = &PTR__AEDataValue_00340020;
          piVar14 = (int *)std::
                           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                         *)(this + 0x2c),
                                        (KeyType *)
                                        &KeyFrame<(sys::res::KeyType)6,sys::res::AEDataValue>::key_)
          ;
          puVar25 = (undefined4 *)piVar14[1];
          if (puVar25 == (undefined4 *)piVar14[2]) {
            uVar23 = (int)puVar25 - *piVar14 >> 2;
            if (uVar23 == 0) {
              uVar22 = 1;
LAB_00189e5d:
              local_2f4 = uVar22;
            }
            else {
              local_2f4 = 0x3fffffff;
              uVar22 = uVar23 * 2;
              if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189e5d;
            }
            pvVar11 = (void *)FUN_0007346e();
            puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar13;
            }
            sVar20 = 0;
            iVar10 = (int)puVar25 - *piVar14 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar11,(void *)*piVar14,sVar20);
            }
            pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
            sVar20 = 0;
            iVar10 = piVar14[1] - (int)puVar25 >> 2;
            if (iVar10 != 0) {
              sVar20 = iVar10 * 4;
              memmove(pvVar19,puVar25,sVar20);
            }
            if ((void *)*piVar14 != (void *)0x0) {
              operator_delete((void *)*piVar14);
            }
            *piVar14 = (int)pvVar11;
            piVar14[1] = (int)pvVar19 + sVar20;
            piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
          }
          else {
            if (puVar25 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              *puVar25 = puVar13;
              iVar10 = piVar14[1];
            }
            piVar14[1] = iVar10 + 4;
          }
          iVar10 = std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(this + 0x2c),
                                (KeyType *)
                                &KeyFrame<(sys::res::KeyType)6,sys::res::AEDataValue>::key_);
          **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
          AEDataValue::parse((AEDataValue *)(puVar13 + 1),pxVar5);
          ppppppiVar15 = pppppppiVar12[3];
        }
        pxVar6 = (xml_AEDataFont *)ppppppiVar15[0x19];
        if ((uint)((int)ppppppiVar15[0x1a] - (int)pxVar6) >> 4 == 0) {
          pppppppiVar12 = (int *******)*pppppppiVar12;
          if ((int ********)pppppppiVar12 == &local_2e4) break;
          goto LAB_00188c26;
        }
        ppppppiVar15 = pppppppiVar12[2];
        puVar13 = operator_new(0x1c);
        puVar25 = puVar13;
        for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar25 = 0;
          puVar25 = puVar25 + (uint)bVar26 * -2 + 1;
        }
        puVar13[1] = &PTR__AEDataFont_00340068;
        puVar13[3] = &DAT_0034a944;
        puVar13[4] = 0xe;
        *(undefined1 *)(puVar13 + 6) = 0xff;
        *(undefined1 *)((int)puVar13 + 0x19) = 0xff;
        *(undefined1 *)((int)puVar13 + 0x1a) = 0xff;
        piVar14 = (int *)std::
                         map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                       *)(this + 0x2c),
                                      (KeyType *)
                                      &KeyFrame<(sys::res::KeyType)8,sys::res::AEDataFont>::key_);
        puVar25 = (undefined4 *)piVar14[1];
        if (puVar25 == (undefined4 *)piVar14[2]) {
          uVar23 = (int)puVar25 - *piVar14 >> 2;
          if (uVar23 == 0) {
            uVar22 = 1;
LAB_00189e7d:
            local_2f4 = uVar22;
          }
          else {
            local_2f4 = 0x3fffffff;
            uVar22 = uVar23 * 2;
            if ((uVar23 <= uVar22) && (uVar22 < 0x40000000)) goto LAB_00189e7d;
          }
          pvVar11 = (void *)FUN_0007346e();
          puVar1 = (undefined4 *)((int)pvVar11 + uVar23 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = puVar13;
          }
          sVar20 = 0;
          iVar10 = (int)puVar25 - *piVar14 >> 2;
          if (iVar10 != 0) {
            sVar20 = iVar10 * 4;
            memmove(pvVar11,(void *)*piVar14,sVar20);
          }
          pvVar19 = (void *)((int)pvVar11 + sVar20 + 4);
          sVar20 = 0;
          iVar10 = piVar14[1] - (int)puVar25 >> 2;
          if (iVar10 != 0) {
            sVar20 = iVar10 * 4;
            memmove(pvVar19,puVar25,sVar20);
          }
          if ((void *)*piVar14 != (void *)0x0) {
            operator_delete((void *)*piVar14);
          }
          *piVar14 = (int)pvVar11;
          piVar14[1] = (int)pvVar19 + sVar20;
          piVar14[2] = (int)((int)pvVar11 + local_2f4 * 4);
        }
        else {
          if (puVar25 == (undefined4 *)0x0) {
            iVar10 = 0;
          }
          else {
            *puVar25 = puVar13;
            iVar10 = piVar14[1];
          }
          piVar14[1] = iVar10 + 4;
        }
        iVar10 = std::
                 map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                               *)(this + 0x2c),
                              (KeyType *)&KeyFrame<(sys::res::KeyType)8,sys::res::AEDataFont>::key_)
        ;
        **(int **)(*(int *)(iVar10 + 4) + -4) = (int)ppppppiVar15;
        AEDataFont::parse((AEDataFont *)(puVar13 + 1),pxVar6);
        pppppppiVar12 = (int *******)*pppppppiVar12;
      } while ((int ********)pppppppiVar12 != &local_2e4);
      pppppppiVar16 = local_2e4;
      if (local_2e4 != pppppppiVar12) {
        while( true ) {
          pppppppiVar8 = (int *******)*pppppppiVar16;
          operator_delete(pppppppiVar16);
          if (pppppppiVar8 == pppppppiVar12) break;
          pppppppiVar16 = pppppppiVar8;
        }
      }
    }
  }
LAB_00188d50:
  local_2d4 = &PTR_FUN_003416ec;
  local_2a4[0] = &PTR_LAB_00341700;
  local_2cc = &PTR_FUN_00341668;
  if ((undefined4 *)(local_2a8 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar14 = (int *)(local_2a8 + -4);
    iVar10 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_2a8 + -0xc),local_21c);
    }
  }
  local_2cc = &PTR_LAB_00340e88;
  FUN_002873f0(local_2b0);
  local_2d4 = &PTR_LAB_003416ac;
  local_2a4[0] = &PTR_LAB_00340e58;
  local_2d0 = 0;
                    /* try { // try from 00188dd0 to 00188dd4 has its CatchHandler @ 00189f54 */
  FUN_0026bb40(local_2a4);
  if (local_2e8 + -0xc != (char *)&DAT_0034a938) {
    LOCK();
    piVar14 = (int *)(local_2e8 + -4);
    iVar10 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_2e8 + -0xc,local_21c);
      return;
    }
  }
  return;
}



/* 0x0017a290 sys::res::AELayer::AELayer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AELayer::AELayer() */

void __thiscall sys::res::AELayer::AELayer(AELayer *this)

{
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *this_00;
  int *piVar1;
  int iVar2;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x18a299;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__AELayer_00340080;
  *(undefined1 **)(this + 8) = &DAT_0034a944;
                    /* try { // try from 0018a2de to 0018a2e2 has its CatchHandler @ 0018a479 */
  FUN_002a5b70(local_20,&DAT_002ba850,&local_22);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
                    /* try { // try from 0018a2f8 to 0018a2fc has its CatchHandler @ 0018a437 */
  FUN_002a50f0(this + 0x10,local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
    }
  }
  this_00 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *)(this + 0x2c);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(AELayer **)(this + 0x38) = this + 0x30;
  *(AELayer **)(this + 0x3c) = this + 0x30;
  local_20[0] = 0;
                    /* try { // try from 0018a344 to 0018a408 has its CatchHandler @ 0018a47d */
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 1;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 2;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 3;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 4;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 5;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 7;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 6;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  local_20[0] = 8;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_20);
  return;
}



/* 0x0017a4b0 sys::res::AELayer::~AELayer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AELayer::~AELayer() */

void __thiscall sys::res::AELayer::~AELayer(AELayer *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  AELayer *pAVar4;
  undefined4 *puVar5;
  void *pvVar6;
  void *local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x18a4b9;
  pAVar4 = *(AELayer **)(this + 0x38);
  *(undefined ***)this = &PTR__AELayer_00340080;
  for (; pAVar4 != this + 0x30; pAVar4 = (AELayer *)FUN_0026a010(pAVar4)) {
    puVar5 = *(undefined4 **)(pAVar4 + 0x14);
    if (puVar5 != *(undefined4 **)(pAVar4 + 0x18)) {
      do {
        pvVar6 = (void *)*puVar5;
        puVar5 = puVar5 + 1;
        operator_delete(pvVar6);
      } while (puVar5 != *(undefined4 **)(pAVar4 + 0x18));
    }
  }
  local_44 = *(void **)(this + 0x34);
  if (*(void **)(this + 0x34) != (void *)0x0) {
    while( true ) {
      local_40 = *(void **)((int)local_44 + 0xc);
      if (*(void **)((int)local_44 + 0xc) != (void *)0x0) {
        while( true ) {
          local_3c = *(void **)((int)local_40 + 0xc);
          if (*(void **)((int)local_40 + 0xc) != (void *)0x0) {
            while( true ) {
              local_38 = *(void **)((int)local_3c + 0xc);
              if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                while( true ) {
                  local_34 = *(void **)((int)local_38 + 0xc);
                  if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                    while( true ) {
                      local_30 = *(void **)((int)local_34 + 0xc);
                      if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_48 = *(void **)((int)local_30 + 0xc);
                          if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
                            while( true ) {
                              local_4c = *(void **)((int)local_48 + 0xc);
                              if (local_4c != (void *)0x0) {
                                while( true ) {
                                  pvVar6 = *(void **)((int)local_4c + 0xc);
                                  if (*(void **)((int)local_4c + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      std::
                                      _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                      ::_M_erase((_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                                  *)(this + 0x2c),
                                                 *(_Rb_tree_node **)((int)pvVar6 + 0xc));
                                      pvVar3 = *(void **)((int)pvVar6 + 8);
                                      if (*(void **)((int)pvVar6 + 0x14) != (void *)0x0) {
                                        operator_delete(*(void **)((int)pvVar6 + 0x14));
                                      }
                                      operator_delete(pvVar6);
                                      if (pvVar3 == (void *)0x0) break;
                                      pvVar6 = pvVar3;
                                    }
                                  }
                                  pvVar6 = *(void **)((int)local_4c + 8);
                                  if (*(void **)((int)local_4c + 0x14) != (void *)0x0) {
                                    operator_delete(*(void **)((int)local_4c + 0x14));
                                  }
                                  operator_delete(local_4c);
                                  if (pvVar6 == (void *)0x0) break;
                                  local_4c = pvVar6;
                                }
                              }
                              pvVar6 = *(void **)((int)local_48 + 8);
                              if (*(void **)((int)local_48 + 0x14) != (void *)0x0) {
                                operator_delete(*(void **)((int)local_48 + 0x14));
                              }
                              operator_delete(local_48);
                              if (pvVar6 == (void *)0x0) break;
                              local_48 = pvVar6;
                            }
                          }
                          pvVar6 = *(void **)((int)local_30 + 8);
                          if (*(void **)((int)local_30 + 0x14) != (void *)0x0) {
                            operator_delete(*(void **)((int)local_30 + 0x14));
                          }
                          operator_delete(local_30);
                          if (pvVar6 == (void *)0x0) break;
                          local_30 = pvVar6;
                        }
                      }
                      pvVar6 = *(void **)((int)local_34 + 8);
                      if (*(void **)((int)local_34 + 0x14) != (void *)0x0) {
                        operator_delete(*(void **)((int)local_34 + 0x14));
                      }
                      operator_delete(local_34);
                      if (pvVar6 == (void *)0x0) break;
                      local_34 = pvVar6;
                    }
                  }
                  pvVar6 = *(void **)((int)local_38 + 8);
                  if (*(void **)((int)local_38 + 0x14) != (void *)0x0) {
                    operator_delete(*(void **)((int)local_38 + 0x14));
                  }
                  operator_delete(local_38);
                  if (pvVar6 == (void *)0x0) break;
                  local_38 = pvVar6;
                }
              }
              pvVar6 = *(void **)((int)local_3c + 8);
              if (*(void **)((int)local_3c + 0x14) != (void *)0x0) {
                operator_delete(*(void **)((int)local_3c + 0x14));
              }
              operator_delete(local_3c);
              if (pvVar6 == (void *)0x0) break;
              local_3c = pvVar6;
            }
          }
          pvVar6 = *(void **)((int)local_40 + 8);
          if (*(void **)((int)local_40 + 0x14) != (void *)0x0) {
            operator_delete(*(void **)((int)local_40 + 0x14));
          }
          operator_delete(local_40);
          if (pvVar6 == (void *)0x0) break;
          local_40 = pvVar6;
        }
      }
      pvVar6 = *(void **)((int)local_44 + 8);
      if (*(void **)((int)local_44 + 0x14) != (void *)0x0) {
        operator_delete(*(void **)((int)local_44 + 0x14));
      }
      operator_delete(local_44);
      if (pvVar6 == (void *)0x0) break;
      local_44 = pvVar6;
    }
  }
  puVar5 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar5 != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(*(int *)(this + 0x10) + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(puVar5,local_1d);
    }
  }
  puVar5 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar5 != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(*(int *)(this + 8) + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(puVar5,local_1d);
    }
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x0017a7d0 sys::res::AELayer::~AELayer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AELayer::~AELayer() */

void __thiscall sys::res::AELayer::~AELayer(AELayer *this)

{
  ~AELayer(this);
  operator_delete(this);
  return;
}



/* 0x0017b150 sys::res::AEComp::parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::AEComp::parse(xml_AEComp*) */

void __thiscall sys::res::AEComp::parse(AEComp *this,xml_AEComp *param_1)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  AELayer *pAVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  AELayer *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x18b159;
  FUN_002a5160(this + 8,param_1);
  sVar2 = *(short *)(param_1 + 6);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(this + 0x10) = (int)*(short *)(param_1 + 4);
  *(int *)(this + 0x14) = (int)sVar2;
  *(undefined4 *)(this + 0x1c) = uVar1;
  iVar3 = *(int *)(param_1 + 0x14);
  this[0x24] = (AEComp)(param_1[0xc] != (xml_AEComp)0x0);
  uVar9 = 0;
  if ((iVar3 - *(int *)(param_1 + 0x10) >> 2) * 0x38e38e39 != 0) {
    do {
      pAVar7 = operator_new(0x44);
                    /* try { // try from 0018b248 to 0018b24c has its CatchHandler @ 0018b4b0 */
      AELayer::AELayer(pAVar7);
      if (pAVar7 != (AELayer *)0x0) {
        *(int *)(pAVar7 + 4) = *(int *)(pAVar7 + 4) + 1;
      }
      puVar4 = *(undefined4 **)(this + 0x2c);
      local_20[0] = pAVar7;
      if (puVar4 == *(undefined4 **)(this + 0x30)) {
                    /* try { // try from 0018b277 to 0018b27b has its CatchHandler @ 0018b49a */
        std::vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>::
        _M_insert_aux((vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>
                       *)(this + 0x28),puVar4,local_20);
      }
      else {
        if ((puVar4 != (undefined4 *)0x0) && (*puVar4 = pAVar7, pAVar7 != (AELayer *)0x0)) {
          *(int *)(pAVar7 + 4) = *(int *)(pAVar7 + 4) + 1;
        }
        *(undefined4 **)(this + 0x2c) = puVar4 + 1;
      }
      if (local_20[0] != (AELayer *)0x0) {
        pAVar7 = local_20[0] + 4;
        *(int *)pAVar7 = *(int *)pAVar7 + -1;
        if (*(int *)pAVar7 == 0) {
          (**(code **)(*(int *)local_20[0] + 4))(local_20[0]);
        }
      }
      uVar10 = uVar9 + 1;
      AELayer::parse(*(AELayer **)(*(int *)(this + 0x2c) + -4),
                     (xml_AEObj *)(*(int *)(param_1 + 0x10) + uVar9 * 0x24));
      uVar9 = uVar10;
    } while (uVar10 < (uint)((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2) * 0x38e38e39
                            ));
  }
  piVar5 = *(int **)(this + 0x2c);
  piVar6 = *(int **)(this + 0x28);
  *(undefined4 *)(this + 0x20) = 0;
  fVar11 = 0.0;
  if (piVar6 != piVar5) {
    uVar9 = (uint)((int)piVar5 + (-4 - (int)piVar6)) >> 2 & 7;
    piVar8 = piVar6;
    if (uVar9 != 0) {
      if (0.0 < *(float *)(*piVar6 + 0x24)) {
        *(float *)(this + 0x20) = *(float *)(*piVar6 + 0x24);
      }
      fVar11 = *(float *)(this + 0x20);
      piVar8 = piVar6 + 1;
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  if (fVar11 < *(float *)(*piVar8 + 0x24)) {
                    *(float *)(this + 0x20) = *(float *)(*piVar8 + 0x24);
                  }
                  fVar11 = *(float *)(this + 0x20);
                  piVar8 = piVar6 + 2;
                }
                if (fVar11 < *(float *)(*piVar8 + 0x24)) {
                  *(float *)(this + 0x20) = *(float *)(*piVar8 + 0x24);
                }
                fVar11 = *(float *)(this + 0x20);
                piVar8 = piVar8 + 1;
              }
              if (fVar11 < *(float *)(*piVar8 + 0x24)) {
                *(float *)(this + 0x20) = *(float *)(*piVar8 + 0x24);
              }
              fVar11 = *(float *)(this + 0x20);
              piVar8 = piVar8 + 1;
            }
            if (fVar11 < *(float *)(*piVar8 + 0x24)) {
              *(float *)(this + 0x20) = *(float *)(*piVar8 + 0x24);
            }
            fVar11 = *(float *)(this + 0x20);
            piVar8 = piVar8 + 1;
          }
          if (fVar11 < *(float *)(*piVar8 + 0x24)) {
            *(float *)(this + 0x20) = *(float *)(*piVar8 + 0x24);
          }
          fVar11 = *(float *)(this + 0x20);
          piVar8 = piVar8 + 1;
        }
        if (fVar11 < *(float *)(*piVar8 + 0x24)) {
          *(float *)(this + 0x20) = *(float *)(*piVar8 + 0x24);
        }
        fVar11 = *(float *)(this + 0x20);
        piVar8 = piVar8 + 1;
      }
    }
    while( true ) {
      if (fVar11 < *(float *)(*piVar8 + 0x24)) {
        *(float *)(this + 0x20) = *(float *)(*piVar8 + 0x24);
      }
      if (piVar5 == piVar8 + 1) break;
      fVar11 = *(float *)(piVar8[1] + 0x24);
      if (*(float *)(this + 0x20) <= fVar11 && fVar11 != *(float *)(this + 0x20)) {
        *(float *)(this + 0x20) = fVar11;
      }
      fVar11 = *(float *)(piVar8[2] + 0x24);
      if (*(float *)(this + 0x20) <= fVar11 && fVar11 != *(float *)(this + 0x20)) {
        *(float *)(this + 0x20) = fVar11;
      }
      fVar11 = *(float *)(piVar8[3] + 0x24);
      if (*(float *)(this + 0x20) <= fVar11 && fVar11 != *(float *)(this + 0x20)) {
        *(float *)(this + 0x20) = fVar11;
      }
      fVar11 = *(float *)(piVar8[4] + 0x24);
      if (*(float *)(this + 0x20) <= fVar11 && fVar11 != *(float *)(this + 0x20)) {
        *(float *)(this + 0x20) = fVar11;
      }
      fVar11 = *(float *)(piVar8[5] + 0x24);
      if (*(float *)(this + 0x20) <= fVar11 && fVar11 != *(float *)(this + 0x20)) {
        *(float *)(this + 0x20) = fVar11;
      }
      fVar11 = *(float *)(piVar8[6] + 0x24);
      if (*(float *)(this + 0x20) <= fVar11 && fVar11 != *(float *)(this + 0x20)) {
        *(float *)(this + 0x20) = fVar11;
      }
      fVar11 = *(float *)(piVar8[7] + 0x24);
      if (*(float *)(this + 0x20) <= fVar11 && fVar11 != *(float *)(this + 0x20)) {
        *(float *)(this + 0x20) = fVar11;
      }
      fVar11 = *(float *)(this + 0x20);
      piVar8 = piVar8 + 8;
    }
  }
  return;
}



/* 0x0017b4e0 sys::res::Resource::ReAquire */

/* sys::res::Resource::ReAquire() */

void sys::res::Resource::ReAquire(void)

{
  return;
}



/* 0x0017b4f0 sys::res::ResourceCreationData::IsEqual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationData::IsEqual(sys::res::ResourceCreationData const&) const */

bool __thiscall
sys::res::ResourceCreationData::IsEqual(ResourceCreationData *this,ResourceCreationData *param_1)

{
  size_t __n;
  int iVar1;
  
  __n = *(size_t *)((int)*(void **)(this + 4) + -0xc);
  if (__n == *(size_t *)((int)*(void **)(param_1 + 4) + -0xc)) {
    iVar1 = memcmp(*(void **)(this + 4),*(void **)(param_1 + 4),__n);
    return iVar1 == 0;
  }
  return false;
}



/* 0x0017b540 sys::res::ResourceCreationData::IsLess */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationData::IsLess(sys::res::ResourceCreationData const&) const */

uint __thiscall
sys::res::ResourceCreationData::IsLess(ResourceCreationData *this,ResourceCreationData *param_1)

{
  uint uVar1;
  
  uVar1 = strcmp(*(char **)(this + 4),*(char **)(param_1 + 4));
  return uVar1 >> 0x1f;
}



/* 0x0017b580 sys::res::ResourceCreationData::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationData::Clone() const */

undefined4 * __thiscall sys::res::ResourceCreationData::Clone(ResourceCreationData *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  puVar1[1] = &DAT_0034a944;
  *puVar1 = &PTR__ResourceCreationData_003400a8;
                    /* try { // try from 0018b5c8 to 0018b5cc has its CatchHandler @ 0018b5d7 */
  FUN_002a5160(puVar1 + 1,this + 4);
  return puVar1;
}



/* 0x0017b600 sys::res::ResourceCreationData::~ResourceCreationData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationData::~ResourceCreationData() */

void __thiscall sys::res::ResourceCreationData::~ResourceCreationData(ResourceCreationData *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d [5];
  undefined4 uStack_8;
  
  uStack_8 = 0x18b606;
  *(undefined ***)this = &PTR__ResourceCreationData_003400a8;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_d);
    }
  }
  return;
}



/* 0x0017b660 sys::res::ResourceCreationData::~ResourceCreationData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationData::~ResourceCreationData() */

void __thiscall sys::res::ResourceCreationData::~ResourceCreationData(ResourceCreationData *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x18b667;
  *(undefined ***)this = &PTR__ResourceCreationData_003400a8;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  operator_delete(this);
  return;
}



/* 0x0017b6c0 sys::res::ResourceManager::Find */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::Find(sys::res::ResourceCreationData const&) */

undefined4 __thiscall
sys::res::ResourceManager::Find(ResourceManager *this,ResourceCreationData *param_1)

{
  ResourceManager *pRVar1;
  ResourceManager *pRVar2;
  char cVar3;
  ResourceManager *pRVar4;
  ResourceManager *local_20;
  
  pRVar1 = this + 8;
  pRVar2 = *(ResourceManager **)(this + 0xc);
  local_20 = pRVar1;
  if (*(ResourceManager **)(this + 0xc) != (ResourceManager *)0x0) {
    do {
      while( true ) {
        pRVar4 = pRVar2;
        cVar3 = (**(code **)(**(int **)(pRVar4 + 0x10) + 0xc))(*(int **)(pRVar4 + 0x10),param_1);
        if (cVar3 != '\0') break;
        pRVar2 = *(ResourceManager **)(pRVar4 + 8);
        local_20 = pRVar4;
        if (*(ResourceManager **)(pRVar4 + 8) == (ResourceManager *)0x0) goto LAB_0018b715;
      }
      pRVar2 = *(ResourceManager **)(pRVar4 + 0xc);
    } while (*(ResourceManager **)(pRVar4 + 0xc) != (ResourceManager *)0x0);
LAB_0018b715:
    if ((pRVar1 != local_20) &&
       (cVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(local_20 + 0x10)),
       cVar3 == '\0')) {
      do {
        cVar3 = (**(code **)(**(int **)(local_20 + 0x10) + 8))(*(int **)(local_20 + 0x10),param_1);
        if (cVar3 != '\0') {
          return *(undefined4 *)(local_20 + 0x14);
        }
        local_20 = (ResourceManager *)FUN_0026a010(local_20);
      } while (local_20 != pRVar1);
    }
  }
  return 0;
}



/* 0x0017b770 sys::res::ResourceManager::ReAquire */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::ReAquire() */

void __thiscall sys::res::ResourceManager::ReAquire(ResourceManager *this)

{
  ResourceManager *pRVar1;
  
  for (pRVar1 = *(ResourceManager **)(this + 0x10); pRVar1 != this + 8;
      pRVar1 = (ResourceManager *)FUN_0026a010(pRVar1)) {
    (**(code **)(**(int **)(pRVar1 + 0x14) + 8))(*(int **)(pRVar1 + 0x14));
  }
  return;
}



/* 0x0017b7c0 sys::res::ResourceManager::ReAquire */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::ReAquire(int, int) */

int __thiscall sys::res::ResourceManager::ReAquire(ResourceManager *this,int param_1,int param_2)

{
  ResourceManager *pRVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  pRVar1 = *(ResourceManager **)(this + 0x10);
  if (pRVar1 != this + 8) {
    iVar3 = 0;
    do {
      if ((iVar2 < param_2) && (param_1 <= iVar3)) {
        iVar2 = iVar2 + 1;
        (**(code **)(**(int **)(pRVar1 + 0x14) + 8))(*(int **)(pRVar1 + 0x14));
        if (param_2 <= iVar2) {
          return iVar2;
        }
      }
      else if (param_2 <= iVar2) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      pRVar1 = (ResourceManager *)FUN_0026a010(pRVar1);
    } while (pRVar1 != this + 8);
  }
  return iVar2;
}



/* 0x0017b840 sys::res::ResourceManager::Add */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::Add(sys::res::Resource*) */

void __thiscall sys::res::ResourceManager::Add(ResourceManager *this,Resource *param_1)

{
  ResourceManager *pRVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  ResourceManager *pRVar5;
  void *pvVar6;
  ResourceManager *pRVar7;
  
  pRVar1 = this + 8;
  piVar2 = *(int **)(param_1 + 8);
  pRVar5 = *(ResourceManager **)(this + 0xc);
  if (*(ResourceManager **)(this + 0xc) == (ResourceManager *)0x0) {
    pRVar7 = pRVar1;
LAB_0018b8a3:
    if (*(ResourceManager **)(this + 0x10) == pRVar7) goto LAB_0018b8d4;
    pRVar5 = (ResourceManager *)FUN_0026a090(pRVar7);
  }
  else {
    while( true ) {
      cVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(pRVar5 + 0x10));
      if (cVar3 == '\0') {
        pRVar7 = *(ResourceManager **)(pRVar5 + 0xc);
      }
      else {
        pRVar7 = *(ResourceManager **)(pRVar5 + 8);
      }
      if (pRVar7 == (ResourceManager *)0x0) break;
      pRVar5 = pRVar7;
    }
    pRVar7 = pRVar5;
    if (cVar3 != '\0') goto LAB_0018b8a3;
  }
  cVar3 = (**(code **)(**(int **)(pRVar5 + 0x10) + 0xc))(*(int **)(pRVar5 + 0x10),piVar2);
  if ((cVar3 == '\0') || (pRVar7 == (ResourceManager *)0x0)) {
    return;
  }
LAB_0018b8d4:
  uVar4 = 1;
  if (pRVar1 != pRVar7) {
    uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(pRVar7 + 0x10));
  }
  pvVar6 = operator_new(0x18);
  if (pvVar6 != (void *)0xfffffff0) {
    *(int **)((int)pvVar6 + 0x10) = piVar2;
    *(Resource **)((int)pvVar6 + 0x14) = param_1;
  }
  FUN_0026a0d0(uVar4,pvVar6,pRVar7,pRVar1);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return;
}



/* 0x0017b950 sys::res::Resource::Resource */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::Resource::Resource(sys::res::ResourceCreationData const&) */

void __thiscall sys::res::Resource::Resource(Resource *this,ResourceCreationData *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__Resource_003400c8;
                    /* try { // try from 0018b987 to 0018b9a0 has its CatchHandler @ 0018b9a8 */
  uVar2 = (**(code **)(iVar1 + 0x10))(param_1);
  *(undefined4 *)(this + 8) = uVar2;
  ResourceManager::Add(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,this);
  return;
}



/* 0x0017b9c0 sys::res::ResourceManager::Remove */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::Remove(sys::res::Resource*) */

void __thiscall sys::res::ResourceManager::Remove(ResourceManager *this,Resource *param_1)

{
  ResourceManager *pRVar1;
  int *piVar2;
  ResourceManager *pRVar3;
  char cVar4;
  ResourceManager *pRVar5;
  ResourceManager *pRVar6;
  void *pvVar7;
  ResourceManager *pRVar8;
  
  pRVar5 = this + 8;
  piVar2 = *(int **)(param_1 + 8);
  if (*(ResourceManager **)(this + 0xc) != (ResourceManager *)0x0) {
    pRVar8 = pRVar5;
    pRVar3 = *(ResourceManager **)(this + 0xc);
    do {
      while( true ) {
        pRVar6 = pRVar3;
        cVar4 = (**(code **)(**(int **)(pRVar6 + 0x10) + 0xc))(*(int **)(pRVar6 + 0x10),piVar2);
        if (cVar4 != '\0') break;
        pRVar8 = pRVar6;
        pRVar3 = *(ResourceManager **)(pRVar6 + 8);
        if (*(ResourceManager **)(pRVar6 + 8) == (ResourceManager *)0x0) goto LAB_0018ba23;
      }
      pRVar1 = pRVar6 + 0xc;
      pRVar6 = pRVar8;
      pRVar3 = *(ResourceManager **)pRVar1;
    } while (*(ResourceManager **)pRVar1 != (ResourceManager *)0x0);
LAB_0018ba23:
    if ((pRVar5 != pRVar6) &&
       (cVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(pRVar6 + 0x10)), cVar4 == '\0'))
    {
      while (cVar4 = (**(code **)(**(int **)(pRVar6 + 0x10) + 8))
                               (*(int **)(pRVar6 + 0x10),*(undefined4 *)(param_1 + 8)),
            cVar4 == '\0') {
        pRVar6 = (ResourceManager *)FUN_0026a010(pRVar6);
        if (pRVar6 == pRVar5) {
          return;
        }
      }
      pvVar7 = (void *)FUN_0026a230(pRVar6,pRVar5);
      operator_delete(pvVar7);
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
    }
  }
  return;
}



/* 0x0017baa0 sys::res::Resource::~Resource */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::Resource::~Resource() */

void __thiscall sys::res::Resource::~Resource(Resource *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__Resource_003400c8;
                    /* try { // try from 0018bacf to 0018bae2 has its CatchHandler @ 0018baf5 */
  ResourceManager::Remove(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,this);
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x0017bb10 sys::res::Resource::~Resource */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::Resource::~Resource() */

void __thiscall sys::res::Resource::~Resource(Resource *this)

{
  ~Resource(this);
  operator_delete(this);
  return;
}



/* 0x0017bb40 sys::res::ResourceManager::GetAllExtension */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceManager::GetAllExtension(char const*, std::vector<sys::res::Resource*,
   std::allocator<sys::res::Resource*> >&) */

void __thiscall
sys::res::ResourceManager::GetAllExtension(ResourceManager *this,char *param_1,vector *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *__src;
  size_t sVar3;
  int iVar4;
  ResourceManager *pRVar5;
  uint uVar6;
  void *__dest;
  void *__dest_00;
  size_t __n;
  size_t __n_00;
  uint local_3c;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x18bb49;
  sVar3 = strlen(param_1);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)param_2;
  for (pRVar5 = *(ResourceManager **)(this + 0x10); pRVar5 != this + 8;
      pRVar5 = (ResourceManager *)FUN_0026a010(pRVar5)) {
    FUN_002a50f0(local_20,*(int *)(pRVar5 + 0x10) + 4);
                    /* try { // try from 0018bba1 to 0018bba5 has its CatchHandler @ 0018bd4f */
    if ((sVar3 <= *(uint *)(local_20[0] + -0xc)) &&
       (iVar4 = FUN_002a3870(local_20,*(uint *)(local_20[0] + -0xc) - sVar3,sVar3,param_1,sVar3),
       iVar4 == 0)) {
      __src = *(undefined4 **)(param_2 + 4);
      if (__src == *(undefined4 **)(param_2 + 8)) {
        local_3c = 4;
        uVar6 = (int)__src - *(int *)param_2 >> 2;
        if (uVar6 != 0) {
          if ((uVar6 * 2 < uVar6) || (0x3fffffff < uVar6 * 2)) {
            local_3c = 0xfffffffc;
          }
          else {
            local_3c = uVar6 << 3;
          }
        }
                    /* try { // try from 0018bc94 to 0018bc98 has its CatchHandler @ 0018bd4f */
        __dest = operator_new(local_3c);
        puVar2 = (undefined4 *)((int)__dest + uVar6 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *(undefined4 *)(pRVar5 + 0x14);
        }
        __n = 0;
        iVar4 = (int)__src - (int)*(void **)param_2 >> 2;
        if (iVar4 != 0) {
          __n = iVar4 * 4;
          memmove(__dest,*(void **)param_2,__n);
        }
        __n_00 = 0;
        __dest_00 = (void *)((int)__dest + __n + 4);
        iVar4 = *(int *)(param_2 + 4) - (int)__src >> 2;
        if (iVar4 != 0) {
          __n_00 = iVar4 * 4;
          memmove(__dest_00,__src,__n_00);
        }
        if (*(void **)param_2 != (void *)0x0) {
          operator_delete(*(void **)param_2);
        }
        *(size_t *)(param_2 + 4) = (int)__dest_00 + __n_00;
        *(void **)param_2 = __dest;
        *(uint *)(param_2 + 8) = (int)__dest + local_3c;
      }
      else {
        if (__src == (undefined4 *)0x0) {
          iVar4 = 0;
        }
        else {
          *__src = *(undefined4 *)(pRVar5 + 0x14);
          iVar4 = *(int *)(param_2 + 4);
        }
        *(int *)(param_2 + 4) = iVar4 + 4;
      }
    }
    if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_20[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
      }
    }
  }
  return;
}



/* 0x0017bd90 sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::res::ResourceAEAnim, sys::res::ResourceCreationData>::~ResourceT() */

void __thiscall
sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_003400f8;
  Resource::~Resource((Resource *)this);
  return;
}



/* 0x0017bdc0 sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::res::ResourceAEAnim, sys::res::ResourceCreationData>::~ResourceT() */

void __thiscall
sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_003400f8;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return;
}



/* 0x0017be00 sys::res::ResourceAEAnim::~ResourceAEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceAEAnim::~ResourceAEAnim() */

void __thiscall sys::res::ResourceAEAnim::~ResourceAEAnim(ResourceAEAnim *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x18be09;
  piVar5 = *(int **)(this + 0x1c);
  *(undefined ***)this = &PTR__ResourceAEAnim_00340110;
  piVar7 = *(int **)(this + 0x20);
  if (piVar7 != piVar5) {
    puVar1 = (undefined4 *)(*piVar5 + -0xc);
    uVar4 = (uint)((int)piVar7 + (-4 - (int)piVar5)) >> 2 & 7;
    if (puVar1 != &DAT_0034a938) {
      LOCK();
      piVar6 = (int *)(*piVar5 + -4);
      iVar2 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30(puVar1,local_1d);
      }
    }
    piVar6 = piVar5 + 1;
    if (piVar7 != piVar6) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    puVar1 = (undefined4 *)(*piVar6 + -0xc);
                    if (puVar1 != &DAT_0034a938) {
                      LOCK();
                      piVar6 = (int *)(*piVar6 + -4);
                      iVar2 = *piVar6;
                      *piVar6 = *piVar6 + -1;
                      UNLOCK();
                      if (iVar2 < 1) {
                        FUN_002a3b30(puVar1,local_1d);
                      }
                    }
                    piVar6 = piVar5 + 2;
                  }
                  puVar1 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar1 != &DAT_0034a938) {
                    LOCK();
                    piVar5 = (int *)(*piVar6 + -4);
                    iVar2 = *piVar5;
                    *piVar5 = *piVar5 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      FUN_002a3b30(puVar1,local_1d);
                    }
                  }
                  piVar6 = piVar6 + 1;
                }
                puVar1 = (undefined4 *)(*piVar6 + -0xc);
                if (puVar1 != &DAT_0034a938) {
                  LOCK();
                  piVar5 = (int *)(*piVar6 + -4);
                  iVar2 = *piVar5;
                  *piVar5 = *piVar5 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_002a3b30(puVar1,local_1d);
                  }
                }
                piVar6 = piVar6 + 1;
              }
              puVar1 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar1 != &DAT_0034a938) {
                LOCK();
                piVar5 = (int *)(*piVar6 + -4);
                iVar2 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_002a3b30(puVar1,local_1d);
                }
              }
              piVar6 = piVar6 + 1;
            }
            puVar1 = (undefined4 *)(*piVar6 + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar5 = (int *)(*piVar6 + -4);
              iVar2 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            piVar6 = piVar6 + 1;
          }
          puVar1 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(*piVar6 + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar1,local_1d);
            }
          }
          piVar6 = piVar6 + 1;
        }
        puVar1 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(*piVar6 + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        piVar6 = piVar6 + 1;
        if (piVar7 == piVar6) goto LAB_0018bf74;
      }
      do {
        puVar1 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(*piVar6 + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar6[1] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar6[1] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar6[2] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar6[2] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar6[3] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar6[3] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar6[4] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar6[4] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar6[5] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar6[5] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar6[6] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar6[6] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar6[7] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar6[7] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        piVar6 = piVar6 + 8;
      } while (piVar7 != piVar6);
    }
LAB_0018bf74:
    piVar7 = *(int **)(this + 0x1c);
  }
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  piVar5 = *(int **)(this + 0x14);
  piVar7 = *(int **)(this + 0x10);
  if (piVar5 == piVar7) goto LAB_0018c0ee;
  piVar6 = (int *)*piVar7;
  uVar4 = (uint)((int)piVar5 + (-4 - (int)piVar7)) >> 2 & 3;
  if (piVar6 != (int *)0x0) {
    iVar2 = piVar6[1];
    piVar6[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 0018c125 to 0018c157 has its CatchHandler @ 0018c1f8 */
      (**(code **)(*piVar6 + 4))(piVar6);
    }
    *piVar7 = 0;
  }
  piVar6 = piVar7 + 1;
  if (piVar5 != piVar6) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          piVar3 = (int *)*piVar6;
          if (piVar3 != (int *)0x0) {
            iVar2 = piVar3[1];
            piVar3[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
            *piVar6 = 0;
          }
          piVar6 = piVar7 + 2;
        }
        piVar7 = (int *)*piVar6;
        if (piVar7 != (int *)0x0) {
          iVar2 = piVar7[1];
          piVar7[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            (**(code **)(*piVar7 + 4))(piVar7);
          }
          *piVar6 = 0;
        }
        piVar6 = piVar6 + 1;
      }
      piVar7 = (int *)*piVar6;
      if (piVar7 != (int *)0x0) {
        iVar2 = piVar7[1];
        piVar7[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar7 + 4))(piVar7);
        }
        *piVar6 = 0;
      }
      piVar6 = piVar6 + 1;
      if (piVar5 == piVar6) goto LAB_0018c0e7;
    }
    do {
      piVar7 = (int *)*piVar6;
      if (piVar7 != (int *)0x0) {
        iVar2 = piVar7[1];
        piVar7[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
                    /* try { // try from 0018c068 to 0018c0d4 has its CatchHandler @ 0018c1f8 */
          (**(code **)(*piVar7 + 4))(piVar7);
        }
        *piVar6 = 0;
      }
      piVar7 = (int *)piVar6[1];
      if (piVar7 != (int *)0x0) {
        iVar2 = piVar7[1];
        piVar7[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar7 + 4))(piVar7);
        }
        piVar6[1] = 0;
      }
      piVar7 = (int *)piVar6[2];
      if (piVar7 != (int *)0x0) {
        iVar2 = piVar7[1];
        piVar7[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar7 + 4))(piVar7);
        }
        piVar6[2] = 0;
      }
      piVar7 = (int *)piVar6[3];
      if (piVar7 != (int *)0x0) {
        iVar2 = piVar7[1];
        piVar7[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar7 + 4))(piVar7);
        }
        piVar6[3] = 0;
      }
      piVar6 = piVar6 + 4;
    } while (piVar5 != piVar6);
  }
LAB_0018c0e7:
  piVar5 = *(int **)(this + 0x10);
LAB_0018c0ee:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  *(undefined ***)this = &PTR__ResourceT_003400f8;
  Resource::~Resource((Resource *)this);
  return;
}



/* 0x0017c490 sys::res::ResourceAEAnim::~ResourceAEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceAEAnim::~ResourceAEAnim() */

void __thiscall sys::res::ResourceAEAnim::~ResourceAEAnim(ResourceAEAnim *this)

{
  ~ResourceAEAnim(this);
  operator_delete(this);
  return;
}



/* 0x00194930 sys::res::ResourceAEAnim::ResourceAEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceAEAnim::ResourceAEAnim(sys::res::ResourceCreationData const&) */

void __thiscall
sys::res::ResourceAEAnim::ResourceAEAnim(ResourceAEAnim *this,ResourceCreationData *param_1)

{
  undefined **ppuVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  string *psVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  int iVar13;
  void *pvVar14;
  undefined1 *puVar15;
  AEComp *pAVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  void *pvVar23;
  string *psVar24;
  void *pvVar25;
  uchar *puVar26;
  int *piVar27;
  int iVar28;
  uchar *puVar29;
  uint uVar30;
  size_t sVar31;
  undefined1 **ppuVar32;
  undefined ***pppuVar33;
  int iVar34;
  int *piVar35;
  byte bVar36;
  void *local_19c;
  int *local_198;
  int *local_18c;
  int *local_188;
  int local_184;
  uint local_17c;
  uint local_178;
  int local_174;
  AEComp *local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  undefined1 *local_128;
  undefined2 local_124;
  undefined2 local_122;
  undefined2 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 *local_110;
  undefined **local_10c [5];
  undefined1 local_f8 [4];
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int *local_e4;
  int *local_e0;
  undefined4 local_dc;
  int local_d8;
  int *local_d4;
  undefined4 local_d0;
  undefined1 *local_cc [7];
  undefined1 *local_b0;
  undefined1 *local_ac;
  undefined **local_8c;
  undefined1 *local_88 [3];
  void *local_7c;
  void *local_70;
  void *local_64;
  void *local_58;
  void *local_4c;
  void *local_40;
  void *local_34;
  void *local_28;
  void *local_24;
  undefined4 uStack_14;
  
  bVar36 = 0;
  uStack_14 = 0x1a4939;
  local_8c = &PTR__ResourceCreationData_003400a8;
  local_88[0] = &DAT_0034a944;
                    /* try { // try from 001a497e to 001a4982 has its CatchHandler @ 001a916c */
  FUN_002a5160(local_88,param_1 + 4);
                    /* try { // try from 001a4998 to 001a499c has its CatchHandler @ 001a9135 */
  Resource::Resource((Resource *)this,(ResourceCreationData *)&local_8c);
  *(undefined ***)this = &PTR__ResourceT_003400f8;
  local_8c = &PTR__ResourceCreationData_003400a8;
  FUN_002a3b60(local_88[0] + -0xc,&local_b0);
  pcVar6 = *(char **)(param_1 + 4);
  local_e4 = (int *)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR__ResourceAEAnim_00340110;
  local_e0 = (int *)0x0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = (int *)0x0;
  local_d0 = 0;
                    /* try { // try from 001a4a6b to 001a4a6f has its CatchHandler @ 001a9130 */
  FS::ReaderFile::ReaderFile((ReaderFile *)local_10c,pcVar6);
                    /* try { // try from 001a4a8a to 001a4a8e has its CatchHandler @ 001a912b */
  FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_15c,4);
  piVar35 = local_e0;
  iVar8 = (int)local_e0 - (int)local_e4 >> 2;
  local_128 = &DAT_0034a944;
  uVar17 = iVar8 * -0x55555555;
  local_124 = 0;
  local_122 = 0;
  local_120 = 0;
  if (uVar17 < local_15c) {
                    /* try { // try from 001a90d2 to 001a90d6 has its CatchHandler @ 001a9115 */
    std::vector<xml_AEImage,std::allocator<xml_AEImage>>::_M_fill_insert
              ((vector<xml_AEImage,std::allocator<xml_AEImage>> *)&local_e4,local_e0,
               local_15c + iVar8 * 0x55555555,&local_128);
    goto LAB_001a4cb4;
  }
  if (uVar17 <= local_15c) goto LAB_001a4cb4;
  piVar3 = local_e4 + local_15c * 3;
  if (local_e0 != piVar3) {
    piVar27 = piVar3 + 3;
    uVar17 = ((uint)((int)local_e0 + (-0xc - (int)piVar3)) >> 2) * 0x2aaaaaab & 7;
    FUN_002a3b60(*piVar3 + -0xc,&local_8c);
    if (piVar35 != piVar27) {
      piVar10 = piVar27;
      if (uVar17 != 0) {
        if (uVar17 != 1) {
          if (uVar17 != 2) {
            if (uVar17 != 3) {
              if (uVar17 != 4) {
                if (uVar17 != 5) {
                  if (uVar17 != 6) {
                    piVar10 = piVar3 + 6;
                    FUN_002a3b60(piVar3[3] + -0xc,&local_8c);
                  }
                  piVar27 = piVar10 + 3;
                  FUN_002a3b60(*piVar10 + -0xc,&local_8c);
                }
                piVar10 = piVar27 + 3;
                FUN_002a3b60(*piVar27 + -0xc,&local_8c);
              }
              piVar27 = piVar10 + 3;
              FUN_002a3b60(*piVar10 + -0xc,&local_8c);
            }
            piVar10 = piVar27 + 3;
            FUN_002a3b60(*piVar27 + -0xc,&local_8c);
          }
          piVar27 = piVar10 + 3;
          FUN_002a3b60(*piVar10 + -0xc,&local_8c);
        }
        FUN_002a3b60(*piVar27 + -0xc,&local_8c);
        piVar10 = piVar27 + 3;
        if (piVar35 == piVar27 + 3) goto LAB_001a4cad;
      }
      do {
        piVar27 = piVar10 + 0x18;
        FUN_002a3b60(*piVar10 + -0xc,&local_8c);
        FUN_002a3b60(piVar10[3] + -0xc,&local_8c);
        FUN_002a3b60(piVar10[6] + -0xc,&local_8c);
        FUN_002a3b60(piVar10[9] + -0xc,&local_8c);
        FUN_002a3b60(piVar10[0xc] + -0xc,&local_8c);
        FUN_002a3b60(piVar10[0xf] + -0xc,&local_8c);
        FUN_002a3b60(piVar10[0x12] + -0xc,&local_8c);
        FUN_002a3b60(piVar10[0x15] + -0xc,&local_8c);
        piVar10 = piVar27;
      } while (piVar35 != piVar27);
    }
  }
LAB_001a4cad:
  local_e0 = piVar3;
LAB_001a4cb4:
  uVar17 = 0;
  iVar8 = 0;
  FUN_002a3b60(local_128 + -0xc,&local_8c);
  if (local_15c != 0) {
    do {
      psVar9 = (string *)((int)local_e4 + iVar8);
                    /* try { // try from 001a4cf1 to 001a4cf5 has its CatchHandler @ 001a9175 */
      readString(psVar9,(Reader *)local_10c);
                    /* try { // try from 001a4d0c to 001a4d10 has its CatchHandler @ 001a9170 */
      FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)(psVar9 + 4),8);
      uVar17 = uVar17 + 1;
      iVar8 = iVar8 + 0xc;
    } while (uVar17 < local_15c);
  }
                    /* try { // try from 001a4d27 to 001a4d2b has its CatchHandler @ 001a90aa */
  iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a4d40 to 001a4d44 has its CatchHandler @ 001a90a5 */
  FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a4d5f to 001a4d63 has its CatchHandler @ 001a907b */
  FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_158,4);
  piVar35 = local_d4;
  ppuVar32 = local_cc;
  for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
    *ppuVar32 = (undefined1 *)0x0;
    ppuVar32 = ppuVar32 + (uint)bVar36 * -2 + 1;
  }
  iVar8 = (int)local_d4 - local_d8 >> 2;
  local_cc[0] = &DAT_0034a944;
  uVar17 = iVar8 * -0x49249249;
  if (uVar17 < local_158) {
                    /* try { // try from 001a9071 to 001a9075 has its CatchHandler @ 001a9080 */
    std::vector<xml_AEComp,std::allocator<xml_AEComp>>::_M_fill_insert
              ((vector<xml_AEComp,std::allocator<xml_AEComp>> *)&local_d8,local_d4,
               local_158 + iVar8 * 0x49249249,local_cc);
  }
  else if (local_158 < uVar17) {
    piVar10 = (int *)(local_158 * 0x1c + local_d8);
    piVar3 = piVar10 + 5;
    for (piVar27 = piVar10; piVar35 != piVar27; piVar27 = piVar27 + 7) {
      piVar11 = (int *)*piVar3;
      local_18c = (int *)piVar3[-1];
      if (piVar11 != local_18c) {
        local_188 = local_18c + 7;
        do {
          pvVar12 = (void *)*local_188;
          local_19c = (void *)local_188[-1];
          if (pvVar12 != local_19c) {
            local_198 = (int *)((int)local_19c + 0x68);
            do {
              pvVar14 = (void *)*local_198;
              pvVar25 = (void *)local_198[-1];
              if (pvVar14 != pvVar25) {
                puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                uVar17 = (uint)((int)pvVar14 + (-0x10 - (int)pvVar25)) >> 4 & 7;
                if (puVar22 != &DAT_0034a938) {
                  LOCK();
                  piVar2 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                  iVar8 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar8 < 1) {
                    FUN_002a3b30(puVar22,&local_8c);
                  }
                }
                pvVar23 = (void *)((int)pvVar25 + 0x10);
                if (pvVar14 != pvVar23) {
                  if (uVar17 != 0) {
                    if (uVar17 != 1) {
                      if (uVar17 != 2) {
                        if (uVar17 != 3) {
                          if (uVar17 != 4) {
                            if (uVar17 != 5) {
                              if (uVar17 != 6) {
                                puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x1c) + -0xc);
                                if (puVar22 != &DAT_0034a938) {
                                  LOCK();
                                  piVar2 = (int *)(*(int *)((int)pvVar25 + 0x1c) + -4);
                                  iVar8 = *piVar2;
                                  *piVar2 = *piVar2 + -1;
                                  UNLOCK();
                                  if (iVar8 < 1) {
                                    FUN_002a3b30(puVar22,&local_8c);
                                  }
                                }
                                pvVar23 = (void *)((int)pvVar25 + 0x20);
                              }
                              puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                              if (puVar22 != &DAT_0034a938) {
                                LOCK();
                                piVar2 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                                iVar8 = *piVar2;
                                *piVar2 = *piVar2 + -1;
                                UNLOCK();
                                if (iVar8 < 1) {
                                  FUN_002a3b30(puVar22,&local_8c);
                                }
                              }
                              pvVar23 = (void *)((int)pvVar23 + 0x10);
                            }
                            puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                            if (puVar22 != &DAT_0034a938) {
                              LOCK();
                              piVar2 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                              iVar8 = *piVar2;
                              *piVar2 = *piVar2 + -1;
                              UNLOCK();
                              if (iVar8 < 1) {
                                FUN_002a3b30(puVar22,&local_8c);
                              }
                            }
                            pvVar23 = (void *)((int)pvVar23 + 0x10);
                          }
                          puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                          if (puVar22 != &DAT_0034a938) {
                            LOCK();
                            piVar2 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                            iVar8 = *piVar2;
                            *piVar2 = *piVar2 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              FUN_002a3b30(puVar22,&local_8c);
                            }
                          }
                          pvVar23 = (void *)((int)pvVar23 + 0x10);
                        }
                        puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                        if (puVar22 != &DAT_0034a938) {
                          LOCK();
                          piVar2 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                          iVar8 = *piVar2;
                          *piVar2 = *piVar2 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            FUN_002a3b30(puVar22,&local_8c);
                          }
                        }
                        pvVar23 = (void *)((int)pvVar23 + 0x10);
                      }
                      puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                      if (puVar22 != &DAT_0034a938) {
                        LOCK();
                        piVar2 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                        iVar8 = *piVar2;
                        *piVar2 = *piVar2 + -1;
                        UNLOCK();
                        if (iVar8 < 1) {
                          FUN_002a3b30(puVar22,&local_8c);
                        }
                      }
                      pvVar23 = (void *)((int)pvVar23 + 0x10);
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    pvVar23 = (void *)((int)pvVar23 + 0x10);
                    if (pvVar14 == pvVar23) goto LAB_001a4f7c;
                  }
                  do {
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x1c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0x1c) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x2c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0x2c) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x3c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0x3c) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x4c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0x4c) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x5c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0x5c) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x6c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0x6c) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x7c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar23 + 0x7c) + -4);
                      iVar8 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    pvVar23 = (void *)((int)pvVar23 + 0x80);
                  } while (pvVar14 != pvVar23);
                }
LAB_001a4f7c:
                pvVar14 = *(void **)((int)local_19c + 100);
              }
              if (pvVar14 != (void *)0x0) {
                operator_delete(pvVar14);
              }
              if (*(void **)((int)local_19c + 0x58) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x58));
              }
              if (*(void **)((int)local_19c + 0x4c) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x4c));
              }
              if (*(void **)((int)local_19c + 0x40) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x40));
              }
              if (*(void **)((int)local_19c + 0x34) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x34));
              }
              if (*(void **)((int)local_19c + 0x28) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x28));
              }
              if (*(void **)((int)local_19c + 0x1c) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x1c));
              }
              if (*(void **)((int)local_19c + 0x10) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x10));
              }
              if (*(void **)((int)local_19c + 4) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 4));
              }
              local_19c = (void *)((int)local_19c + 0x70);
              local_198 = local_198 + 0x1c;
            } while (pvVar12 != local_19c);
            pvVar12 = (void *)local_18c[6];
          }
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
          puVar22 = (undefined4 *)(local_18c[1] + -0xc);
          if (puVar22 != &DAT_0034a938) {
            LOCK();
            piVar2 = (int *)(local_18c[1] + -4);
            iVar8 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              FUN_002a3b30(puVar22,&local_8c);
            }
          }
          puVar22 = (undefined4 *)(*local_18c + -0xc);
          if (puVar22 != &DAT_0034a938) {
            LOCK();
            piVar2 = (int *)(*local_18c + -4);
            iVar8 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              FUN_002a3b30(puVar22,&local_8c);
            }
          }
          local_18c = local_18c + 9;
          local_188 = local_188 + 9;
        } while (piVar11 != local_18c);
        piVar11 = (int *)piVar27[4];
      }
      if (piVar11 != (int *)0x0) {
        operator_delete(piVar11);
      }
      FUN_002a3b60(*piVar27 + -0xc,&local_8c);
      piVar3 = piVar3 + 7;
    }
    local_d4 = piVar10;
  }
  xml_AEComp::~xml_AEComp((xml_AEComp *)local_cc);
  if (local_158 != 0) {
    local_174 = 0;
    local_178 = 0;
    do {
      psVar9 = (string *)(local_174 + local_d8);
                    /* try { // try from 001a5140 to 001a5144 has its CatchHandler @ 001a9be5 */
      readString(psVar9,(Reader *)local_10c);
                    /* try { // try from 001a5162 to 001a5166 has its CatchHandler @ 001a9b6c */
      FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)(psVar9 + 4),0xc);
                    /* try { // try from 001a5181 to 001a5185 has its CatchHandler @ 001a9b67 */
      FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_154,4);
      ppuVar32 = &local_b0;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *ppuVar32 = (undefined1 *)0x0;
        ppuVar32 = ppuVar32 + (uint)bVar36 * -2 + 1;
      }
      local_b0 = &DAT_0034a944;
      piVar35 = *(int **)(psVar9 + 0x14);
      iVar8 = (int)piVar35 - *(int *)(psVar9 + 0x10) >> 2;
      uVar17 = iVar8 * 0x38e38e39;
      local_ac = local_b0;
      if (uVar17 < local_154) {
                    /* try { // try from 001a7f94 to 001a7f98 has its CatchHandler @ 001a9c05 */
        std::vector<xml_AEObj,std::allocator<xml_AEObj>>::_M_fill_insert
                  ((vector<xml_AEObj,std::allocator<xml_AEObj>> *)(psVar9 + 0x10),piVar35,
                   local_154 + iVar8 * -0x38e38e39,&local_b0);
      }
      else if (local_154 < uVar17) {
        piVar27 = (int *)(*(int *)(psVar9 + 0x10) + local_154 * 0x24);
        piVar3 = piVar27 + 7;
        for (piVar10 = piVar27; piVar35 != piVar10; piVar10 = piVar10 + 9) {
          pvVar12 = (void *)*piVar3;
          local_19c = (void *)piVar3[-1];
          if (pvVar12 != local_19c) {
            local_198 = (int *)((int)local_19c + 0x68);
            do {
              pvVar25 = (void *)*local_198;
              pvVar14 = (void *)local_198[-1];
              if (pvVar25 != pvVar14) {
                puVar22 = (undefined4 *)(*(int *)((int)pvVar14 + 0xc) + -0xc);
                uVar17 = (uint)((int)pvVar25 + (-0x10 - (int)pvVar14)) >> 4 & 7;
                if (puVar22 != &DAT_0034a938) {
                  LOCK();
                  piVar11 = (int *)(*(int *)((int)pvVar14 + 0xc) + -4);
                  iVar8 = *piVar11;
                  *piVar11 = *piVar11 + -1;
                  UNLOCK();
                  if (iVar8 < 1) {
                    FUN_002a3b30(puVar22,&local_8c);
                  }
                }
                pvVar23 = (void *)((int)pvVar14 + 0x10);
                if (pvVar25 != pvVar23) {
                  if (uVar17 != 0) {
                    if (uVar17 != 1) {
                      if (uVar17 != 2) {
                        if (uVar17 != 3) {
                          if (uVar17 != 4) {
                            if (uVar17 != 5) {
                              if (uVar17 != 6) {
                                puVar22 = (undefined4 *)(*(int *)((int)pvVar14 + 0x1c) + -0xc);
                                if (puVar22 != &DAT_0034a938) {
                                  LOCK();
                                  piVar11 = (int *)(*(int *)((int)pvVar14 + 0x1c) + -4);
                                  iVar8 = *piVar11;
                                  *piVar11 = *piVar11 + -1;
                                  UNLOCK();
                                  if (iVar8 < 1) {
                                    FUN_002a3b30(puVar22,&local_8c);
                                  }
                                }
                                pvVar23 = (void *)((int)pvVar14 + 0x20);
                              }
                              puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                              if (puVar22 != &DAT_0034a938) {
                                LOCK();
                                piVar11 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                                iVar8 = *piVar11;
                                *piVar11 = *piVar11 + -1;
                                UNLOCK();
                                if (iVar8 < 1) {
                                  FUN_002a3b30(puVar22,&local_8c);
                                }
                              }
                              pvVar23 = (void *)((int)pvVar23 + 0x10);
                            }
                            puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                            if (puVar22 != &DAT_0034a938) {
                              LOCK();
                              piVar11 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                              iVar8 = *piVar11;
                              *piVar11 = *piVar11 + -1;
                              UNLOCK();
                              if (iVar8 < 1) {
                                FUN_002a3b30(puVar22,&local_8c);
                              }
                            }
                            pvVar23 = (void *)((int)pvVar23 + 0x10);
                          }
                          puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                          if (puVar22 != &DAT_0034a938) {
                            LOCK();
                            piVar11 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                            iVar8 = *piVar11;
                            *piVar11 = *piVar11 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              FUN_002a3b30(puVar22,&local_8c);
                            }
                          }
                          pvVar23 = (void *)((int)pvVar23 + 0x10);
                        }
                        puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                        if (puVar22 != &DAT_0034a938) {
                          LOCK();
                          piVar11 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                          iVar8 = *piVar11;
                          *piVar11 = *piVar11 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            FUN_002a3b30(puVar22,&local_8c);
                          }
                        }
                        pvVar23 = (void *)((int)pvVar23 + 0x10);
                      }
                      puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                      if (puVar22 != &DAT_0034a938) {
                        LOCK();
                        piVar11 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                        iVar8 = *piVar11;
                        *piVar11 = *piVar11 + -1;
                        UNLOCK();
                        if (iVar8 < 1) {
                          FUN_002a3b30(puVar22,&local_8c);
                        }
                      }
                      pvVar23 = (void *)((int)pvVar23 + 0x10);
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    pvVar23 = (void *)((int)pvVar23 + 0x10);
                    if (pvVar25 == pvVar23) goto LAB_001a538c;
                  }
                  do {
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0xc) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0xc) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x1c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0x1c) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x2c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0x2c) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x3c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0x3c) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x4c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0x4c) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x5c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0x5c) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x6c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0x6c) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar23 + 0x7c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar11 = (int *)(*(int *)((int)pvVar23 + 0x7c) + -4);
                      iVar8 = *piVar11;
                      *piVar11 = *piVar11 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    pvVar23 = (void *)((int)pvVar23 + 0x80);
                  } while (pvVar25 != pvVar23);
                }
LAB_001a538c:
                pvVar25 = *(void **)((int)local_19c + 100);
              }
              if (pvVar25 != (void *)0x0) {
                operator_delete(pvVar25);
              }
              if (*(void **)((int)local_19c + 0x58) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x58));
              }
              if (*(void **)((int)local_19c + 0x4c) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x4c));
              }
              if (*(void **)((int)local_19c + 0x40) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x40));
              }
              if (*(void **)((int)local_19c + 0x34) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x34));
              }
              if (*(void **)((int)local_19c + 0x28) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x28));
              }
              if (*(void **)((int)local_19c + 0x1c) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x1c));
              }
              if (*(void **)((int)local_19c + 0x10) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 0x10));
              }
              if (*(void **)((int)local_19c + 4) != (void *)0x0) {
                operator_delete(*(void **)((int)local_19c + 4));
              }
              local_19c = (void *)((int)local_19c + 0x70);
              local_198 = local_198 + 0x1c;
            } while (pvVar12 != local_19c);
            pvVar12 = (void *)piVar10[6];
          }
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
          puVar22 = (undefined4 *)(piVar10[1] + -0xc);
          if (puVar22 != &DAT_0034a938) {
            LOCK();
            piVar11 = (int *)(piVar10[1] + -4);
            iVar8 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              FUN_002a3b30(puVar22,&local_8c);
            }
          }
          puVar22 = (undefined4 *)(*piVar10 + -0xc);
          if (puVar22 != &DAT_0034a938) {
            LOCK();
            piVar11 = (int *)(*piVar10 + -4);
            iVar8 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              FUN_002a3b30(puVar22,&local_8c);
            }
          }
          piVar3 = piVar3 + 9;
        }
        *(int **)(psVar9 + 0x14) = piVar27;
      }
      xml_AEObj::~xml_AEObj((xml_AEObj *)&local_b0);
      if (local_154 != 0) {
        local_184 = 0;
        local_188 = (int *)0x0;
        do {
          psVar24 = (string *)(local_184 + *(int *)(psVar9 + 0x10));
                    /* try { // try from 001a5505 to 001a5509 has its CatchHandler @ 001a9b85 */
          readString(psVar24,(Reader *)local_10c);
                    /* try { // try from 001a551f to 001a5523 has its CatchHandler @ 001a9ba5 */
          readString(psVar24 + 4,(Reader *)local_10c);
                    /* try { // try from 001a5541 to 001a5545 has its CatchHandler @ 001a9b95 */
          FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)(psVar24 + 8),0x10);
                    /* try { // try from 001a5560 to 001a5564 has its CatchHandler @ 001a9bc5 */
          FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_150,4);
          pppuVar33 = &local_8c;
          for (iVar8 = 0x1c; iVar8 != 0; iVar8 = iVar8 + -1) {
            *pppuVar33 = (undefined **)0x0;
            pppuVar33 = pppuVar33 + (uint)bVar36 * -2 + 1;
          }
          iVar8 = *(int *)(psVar24 + 0x1c);
          iVar13 = iVar8 - *(int *)(psVar24 + 0x18) >> 4;
          uVar17 = iVar13 * -0x49249249;
          if (uVar17 < local_150) {
                    /* try { // try from 001a7df2 to 001a7df6 has its CatchHandler @ 001a9a26 */
            std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::_M_fill_insert
                      ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(psVar24 + 0x18),iVar8,
                       local_150 + iVar13 * 0x49249249,&local_8c);
LAB_001a5807:
            pvVar14 = local_24;
            pvVar12 = local_28;
            if (local_28 != local_24) {
              puVar22 = (undefined4 *)(*(int *)((int)local_28 + 0xc) + -0xc);
              uVar17 = (uint)((int)local_24 + (-0x10 - (int)local_28)) >> 4 & 7;
              if (puVar22 != &DAT_0034a938) {
                LOCK();
                piVar35 = (int *)(*(int *)((int)local_28 + 0xc) + -4);
                iVar8 = *piVar35;
                *piVar35 = *piVar35 + -1;
                UNLOCK();
                if (iVar8 < 1) {
                  FUN_002a3b30(puVar22,&local_b0);
                }
              }
              pvVar25 = (void *)((int)pvVar12 + 0x10);
              if (pvVar25 != pvVar14) {
                if (uVar17 != 0) {
                  if (uVar17 != 1) {
                    if (uVar17 != 2) {
                      if (uVar17 != 3) {
                        if (uVar17 != 4) {
                          if (uVar17 != 5) {
                            if (uVar17 != 6) {
                              puVar22 = (undefined4 *)(*(int *)((int)pvVar12 + 0x1c) + -0xc);
                              if (puVar22 != &DAT_0034a938) {
                                LOCK();
                                piVar35 = (int *)(*(int *)((int)pvVar12 + 0x1c) + -4);
                                iVar8 = *piVar35;
                                *piVar35 = *piVar35 + -1;
                                UNLOCK();
                                if (iVar8 < 1) {
                                  FUN_002a3b30(puVar22,&local_b0);
                                }
                              }
                              pvVar25 = (void *)((int)pvVar12 + 0x20);
                            }
                            puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                            if (puVar22 != &DAT_0034a938) {
                              LOCK();
                              piVar35 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                              iVar8 = *piVar35;
                              *piVar35 = *piVar35 + -1;
                              UNLOCK();
                              if (iVar8 < 1) {
                                FUN_002a3b30(puVar22,&local_b0);
                              }
                            }
                            pvVar25 = (void *)((int)pvVar25 + 0x10);
                          }
                          puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                          if (puVar22 != &DAT_0034a938) {
                            LOCK();
                            piVar35 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                            iVar8 = *piVar35;
                            *piVar35 = *piVar35 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              FUN_002a3b30(puVar22,&local_b0);
                            }
                          }
                          pvVar25 = (void *)((int)pvVar25 + 0x10);
                        }
                        puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                        if (puVar22 != &DAT_0034a938) {
                          LOCK();
                          piVar35 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                          iVar8 = *piVar35;
                          *piVar35 = *piVar35 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            FUN_002a3b30(puVar22,&local_b0);
                          }
                        }
                        pvVar25 = (void *)((int)pvVar25 + 0x10);
                      }
                      puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                      if (puVar22 != &DAT_0034a938) {
                        LOCK();
                        piVar35 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                        iVar8 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (iVar8 < 1) {
                          FUN_002a3b30(puVar22,&local_b0);
                        }
                      }
                      pvVar25 = (void *)((int)pvVar25 + 0x10);
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar35 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                      iVar8 = *piVar35;
                      *piVar35 = *piVar35 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    pvVar25 = (void *)((int)pvVar25 + 0x10);
                  }
                  puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                  if (puVar22 != &DAT_0034a938) {
                    LOCK();
                    piVar35 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      FUN_002a3b30(puVar22,&local_b0);
                    }
                  }
                  pvVar25 = (void *)((int)pvVar25 + 0x10);
                  if (pvVar25 == pvVar14) goto LAB_001a59b2;
                }
                do {
                  puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                  if (puVar22 != &DAT_0034a938) {
                    LOCK();
                    piVar35 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      FUN_002a3b30(puVar22,&local_b0);
                    }
                  }
                  puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x1c) + -0xc);
                  if (puVar22 != &DAT_0034a938) {
                    LOCK();
                    piVar35 = (int *)(*(int *)((int)pvVar25 + 0x1c) + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      FUN_002a3b30(puVar22,&local_b0);
                    }
                  }
                  puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x2c) + -0xc);
                  if (puVar22 == &DAT_0034a938) {
LAB_001a5946:
                    iVar8 = *(int *)((int)pvVar25 + 0x3c);
                    puVar22 = (undefined4 *)(iVar8 + -0xc);
                    if (puVar22 == &DAT_0034a938) goto LAB_001a5958;
LAB_001a977d:
                    LOCK();
                    piVar35 = (int *)(iVar8 + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (0 < iVar8) goto LAB_001a5958;
                    FUN_002a3b30(puVar22,&local_b0);
                    iVar8 = *(int *)((int)pvVar25 + 0x4c);
                    puVar22 = (undefined4 *)(iVar8 + -0xc);
                    if (puVar22 != &DAT_0034a938) goto LAB_001a97b4;
LAB_001a596a:
                    iVar8 = *(int *)((int)pvVar25 + 0x5c);
                    puVar22 = (undefined4 *)(iVar8 + -0xc);
                    if (puVar22 == &DAT_0034a938) goto LAB_001a597c;
LAB_001a97eb:
                    LOCK();
                    piVar35 = (int *)(iVar8 + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (0 < iVar8) goto LAB_001a597c;
                    FUN_002a3b30(puVar22,&local_b0);
                    iVar8 = *(int *)((int)pvVar25 + 0x6c);
                  }
                  else {
                    LOCK();
                    piVar35 = (int *)(*(int *)((int)pvVar25 + 0x2c) + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (0 < iVar8) goto LAB_001a5946;
                    FUN_002a3b30(puVar22,&local_b0);
                    iVar8 = *(int *)((int)pvVar25 + 0x3c);
                    puVar22 = (undefined4 *)(iVar8 + -0xc);
                    if (puVar22 != &DAT_0034a938) goto LAB_001a977d;
LAB_001a5958:
                    iVar8 = *(int *)((int)pvVar25 + 0x4c);
                    puVar22 = (undefined4 *)(iVar8 + -0xc);
                    if (puVar22 == &DAT_0034a938) goto LAB_001a596a;
LAB_001a97b4:
                    LOCK();
                    piVar35 = (int *)(iVar8 + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (0 < iVar8) goto LAB_001a596a;
                    FUN_002a3b30(puVar22,&local_b0);
                    iVar8 = *(int *)((int)pvVar25 + 0x5c);
                    puVar22 = (undefined4 *)(iVar8 + -0xc);
                    if (puVar22 != &DAT_0034a938) goto LAB_001a97eb;
LAB_001a597c:
                    iVar8 = *(int *)((int)pvVar25 + 0x6c);
                  }
                  if ((undefined4 *)(iVar8 + -0xc) != &DAT_0034a938) {
                    LOCK();
                    piVar35 = (int *)(iVar8 + -4);
                    iVar13 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (iVar13 < 1) {
                      FUN_002a3b30((undefined4 *)(iVar8 + -0xc),&local_b0);
                    }
                  }
                  puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x7c) + -0xc);
                  if (puVar22 != &DAT_0034a938) {
                    LOCK();
                    piVar35 = (int *)(*(int *)((int)pvVar25 + 0x7c) + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      FUN_002a3b30(puVar22,&local_b0);
                    }
                  }
                  pvVar25 = (void *)((int)pvVar25 + 0x80);
                } while (pvVar25 != pvVar14);
              }
            }
LAB_001a59b2:
            if (local_28 != (void *)0x0) {
              operator_delete(local_28);
            }
          }
          else if (local_150 < uVar17) {
            iVar13 = *(int *)(psVar24 + 0x18) + local_150 * 0x70;
            piVar35 = (int *)(iVar13 + 0x68);
            for (iVar34 = iVar13; iVar8 != iVar34; iVar34 = iVar34 + 0x70) {
              pvVar14 = (void *)*piVar35;
              pvVar12 = (void *)piVar35[-1];
              if (pvVar14 != pvVar12) {
                puVar22 = (undefined4 *)(*(int *)((int)pvVar12 + 0xc) + -0xc);
                uVar17 = (uint)((int)pvVar14 + (-0x10 - (int)pvVar12)) >> 4 & 7;
                if (puVar22 != &DAT_0034a938) {
                  LOCK();
                  piVar3 = (int *)(*(int *)((int)pvVar12 + 0xc) + -4);
                  iVar28 = *piVar3;
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (iVar28 < 1) {
                    FUN_002a3b30(puVar22,&local_b0);
                  }
                }
                pvVar25 = (void *)((int)pvVar12 + 0x10);
                if (pvVar14 != pvVar25) {
                  if (uVar17 != 0) {
                    if (uVar17 != 1) {
                      if (uVar17 != 2) {
                        if (uVar17 != 3) {
                          if (uVar17 != 4) {
                            if (uVar17 != 5) {
                              if (uVar17 != 6) {
                                puVar22 = (undefined4 *)(*(int *)((int)pvVar12 + 0x1c) + -0xc);
                                if (puVar22 != &DAT_0034a938) {
                                  LOCK();
                                  piVar3 = (int *)(*(int *)((int)pvVar12 + 0x1c) + -4);
                                  iVar28 = *piVar3;
                                  *piVar3 = *piVar3 + -1;
                                  UNLOCK();
                                  if (iVar28 < 1) {
                                    FUN_002a3b30(puVar22,&local_b0);
                                  }
                                }
                                pvVar25 = (void *)((int)pvVar12 + 0x20);
                              }
                              puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                              if (puVar22 != &DAT_0034a938) {
                                LOCK();
                                piVar3 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                                iVar28 = *piVar3;
                                *piVar3 = *piVar3 + -1;
                                UNLOCK();
                                if (iVar28 < 1) {
                                  FUN_002a3b30(puVar22,&local_b0);
                                }
                              }
                              pvVar25 = (void *)((int)pvVar25 + 0x10);
                            }
                            puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                            if (puVar22 != &DAT_0034a938) {
                              LOCK();
                              piVar3 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                              iVar28 = *piVar3;
                              *piVar3 = *piVar3 + -1;
                              UNLOCK();
                              if (iVar28 < 1) {
                                FUN_002a3b30(puVar22,&local_b0);
                              }
                            }
                            pvVar25 = (void *)((int)pvVar25 + 0x10);
                          }
                          puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                          if (puVar22 != &DAT_0034a938) {
                            LOCK();
                            piVar3 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                            iVar28 = *piVar3;
                            *piVar3 = *piVar3 + -1;
                            UNLOCK();
                            if (iVar28 < 1) {
                              FUN_002a3b30(puVar22,&local_b0);
                            }
                          }
                          pvVar25 = (void *)((int)pvVar25 + 0x10);
                        }
                        puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                        if (puVar22 != &DAT_0034a938) {
                          LOCK();
                          piVar3 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                          iVar28 = *piVar3;
                          *piVar3 = *piVar3 + -1;
                          UNLOCK();
                          if (iVar28 < 1) {
                            FUN_002a3b30(puVar22,&local_b0);
                          }
                        }
                        pvVar25 = (void *)((int)pvVar25 + 0x10);
                      }
                      puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                      if (puVar22 != &DAT_0034a938) {
                        LOCK();
                        piVar3 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                        iVar28 = *piVar3;
                        *piVar3 = *piVar3 + -1;
                        UNLOCK();
                        if (iVar28 < 1) {
                          FUN_002a3b30(puVar22,&local_b0);
                        }
                      }
                      pvVar25 = (void *)((int)pvVar25 + 0x10);
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    pvVar25 = (void *)((int)pvVar25 + 0x10);
                    if (pvVar14 == pvVar25) goto LAB_001a572c;
                  }
                  do {
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0xc) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0xc) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x1c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0x1c) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x2c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0x2c) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x3c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0x3c) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x4c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0x4c) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x5c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0x5c) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x6c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0x6c) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    puVar22 = (undefined4 *)(*(int *)((int)pvVar25 + 0x7c) + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar3 = (int *)(*(int *)((int)pvVar25 + 0x7c) + -4);
                      iVar28 = *piVar3;
                      *piVar3 = *piVar3 + -1;
                      UNLOCK();
                      if (iVar28 < 1) {
                        FUN_002a3b30(puVar22,&local_b0);
                      }
                    }
                    pvVar25 = (void *)((int)pvVar25 + 0x80);
                  } while (pvVar14 != pvVar25);
                }
LAB_001a572c:
                pvVar14 = *(void **)(iVar34 + 100);
              }
              if (pvVar14 != (void *)0x0) {
                operator_delete(pvVar14);
              }
              iVar28 = iVar34 - iVar13;
              if (*(void **)(iVar34 + 0x58) != (void *)0x0) {
                operator_delete(*(void **)(iVar34 + 0x58));
              }
              pvVar12 = *(void **)(iVar13 + 0x4c + iVar28);
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              pvVar12 = *(void **)(iVar13 + 0x40 + iVar28);
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              pvVar12 = *(void **)(iVar13 + 0x34 + iVar28);
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              pvVar12 = *(void **)(iVar13 + 0x28 + iVar28);
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              pvVar12 = *(void **)(iVar13 + 0x1c + iVar28);
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              pvVar12 = *(void **)(iVar13 + 0x10 + iVar28);
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              pvVar12 = *(void **)(iVar13 + 4 + iVar28);
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              piVar35 = piVar35 + 0x1c;
            }
            *(int *)(psVar24 + 0x1c) = iVar13;
            goto LAB_001a5807;
          }
          if (local_34 != (void *)0x0) {
            operator_delete(local_34);
          }
          if (local_40 != (void *)0x0) {
            operator_delete(local_40);
          }
          if (local_4c != (void *)0x0) {
            operator_delete(local_4c);
          }
          if (local_58 != (void *)0x0) {
            operator_delete(local_58);
          }
          if (local_64 != (void *)0x0) {
            operator_delete(local_64);
          }
          if (local_70 != (void *)0x0) {
            operator_delete(local_70);
          }
          if (local_7c != (void *)0x0) {
            operator_delete(local_7c);
          }
          if (local_88[0] != (undefined1 *)0x0) {
            operator_delete(local_88[0]);
          }
          local_198 = (int *)0x0;
          local_19c = (void *)0x0;
          if (local_150 != 0) {
            do {
              puVar26 = (uchar *)((int)local_198 + *(int *)(psVar24 + 0x18));
                    /* try { // try from 001a5aa1 to 001a5aa5 has its CatchHandler @ 001a8c65 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,puVar26,4);
                    /* try { // try from 001a5ac0 to 001a5ac4 has its CatchHandler @ 001a8c55 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_14c,4);
              local_f0 = 0;
              local_ec = 0;
              local_e8 = 0;
              local_f4 = 0;
              local_f8[0] = 0;
              iVar8 = *(int *)(puVar26 + 8) - *(int *)(puVar26 + 4) >> 2;
              uVar17 = iVar8 * -0x33333333;
              if (uVar17 < local_14c) {
                    /* try { // try from 001a6c33 to 001a6c37 has its CatchHandler @ 001a8645 */
                std::vector<xml_AEDataRect,std::allocator<xml_AEDataRect>>::_M_fill_insert
                          ((vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)(puVar26 + 4),
                           *(int *)(puVar26 + 8),local_14c + iVar8 * 0x33333333,local_f8);
              }
              else if (local_14c < uVar17) {
                *(uint *)(puVar26 + 8) = *(int *)(puVar26 + 4) + local_14c * 0x14;
              }
              if (local_14c != 0) {
                uVar17 = 0;
                iVar8 = 0;
                do {
                    /* try { // try from 001a5b58 to 001a5b5c has its CatchHandler @ 001a8c45 */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,(uchar *)(*(int *)(puVar26 + 4) + iVar8),0x14
                            );
                  uVar17 = uVar17 + 1;
                  iVar8 = iVar8 + 0x14;
                } while (uVar17 < local_14c);
              }
                    /* try { // try from 001a5b73 to 001a5b77 has its CatchHandler @ 001a8c25 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a5b8c to 001a5b90 has its CatchHandler @ 001a8c15 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a5bab to 001a5baf has its CatchHandler @ 001a8c05 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_148,4);
              puVar7 = *(undefined1 **)(puVar26 + 0x14);
              iVar8 = (int)puVar7 - *(int *)(puVar26 + 0x10) >> 2;
              uVar17 = iVar8 * -0x55555555;
              if (uVar17 < local_148) {
                uVar18 = local_148 + iVar8 * 0x55555555;
                if (uVar18 != 0) {
                  if ((uint)((*(int *)(puVar26 + 0x18) - (int)puVar7 >> 2) * -0x55555555) < uVar18)
                  {
                    if (iVar8 * 0x55555555 + 0x15555555U < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a8ac0 to 001a8ac4 has its CatchHandler @ 001a8ad4 */
                      FUN_002a1bf0("vector::_M_fill_insert");
                    }
                    local_17c = 0xfffffffc;
                    uVar30 = uVar18;
                    if (uVar18 < uVar17) {
                      uVar30 = uVar17;
                    }
                    uVar19 = uVar30 + uVar17;
                    if ((CARRY4(uVar30,uVar17)) || (0x15555555 < uVar19)) {
LAB_001a7988:
                    /* try { // try from 001a798f to 001a7993 has its CatchHandler @ 001a8bc1 */
                      local_18c = operator_new(local_17c);
                    }
                    else {
                      if (uVar19 != 0) {
                        local_17c = uVar19 * 0xc;
                        goto LAB_001a7988;
                      }
                      local_17c = 0;
                      local_18c = (void *)0x0;
                    }
                    puVar20 = (undefined1 *)((int)local_18c + iVar8 * 4);
                    *puVar20 = 0;
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar20 + 0xc;
                    *(undefined4 *)(puVar20 + 4) = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar20 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar15 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar20[0xc] = 0;
                                    *(undefined4 *)(puVar20 + 0x10) = 0;
                                    *(undefined4 *)(puVar20 + 0x14) = 0;
                                    uVar17 = uVar18 - 2;
                                    puVar15 = puVar20 + 0x18;
                                  }
                                  *puVar15 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar15 + 4) = 0;
                                  puVar21 = puVar15 + 0xc;
                                  *(undefined4 *)(puVar15 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar15 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar15 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar15 + 4) = 0;
                              puVar21 = puVar15 + 0xc;
                              *(undefined4 *)(puVar15 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar15 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar15 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar15 + 4) = 0;
                          puVar21 = puVar15 + 0xc;
                          *(undefined4 *)(puVar15 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a7afa;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a7afa:
                    sVar31 = 0;
                    iVar8 = (int)puVar7 - (int)*(void **)(puVar26 + 0x10) >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(local_18c,*(void **)(puVar26 + 0x10),sVar31);
                    }
                    pvVar12 = (void *)((int)local_18c + uVar18 * 0xc + sVar31);
                    sVar31 = 0;
                    iVar8 = *(int *)(puVar26 + 0x14) - (int)puVar7 >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(pvVar12,puVar7,sVar31);
                    }
                    if (*(void **)(puVar26 + 0x10) != (void *)0x0) {
                      operator_delete(*(void **)(puVar26 + 0x10));
                    }
                    *(size_t *)(puVar26 + 0x14) = sVar31 + (int)pvVar12;
                    *(int **)(puVar26 + 0x10) = local_18c;
                    *(uint *)(puVar26 + 0x18) = (int)local_18c + local_17c;
                  }
                  else {
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar7 + 0xc;
                    *puVar7 = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar7 + 4) = 0;
                    *(undefined4 *)(puVar7 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar20 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar7[0xc] = 0;
                                    uVar17 = uVar18 - 2;
                                    *(undefined4 *)(puVar7 + 0x10) = 0;
                                    puVar20 = puVar7 + 0x18;
                                    *(undefined4 *)(puVar7 + 0x14) = 0;
                                  }
                                  *puVar20 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar20 + 4) = 0;
                                  puVar21 = puVar20 + 0xc;
                                  *(undefined4 *)(puVar20 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar20 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar20 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar20 + 4) = 0;
                              puVar21 = puVar20 + 0xc;
                              *(undefined4 *)(puVar20 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar20 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar20 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar20 + 4) = 0;
                          puVar21 = puVar20 + 0xc;
                          *(undefined4 *)(puVar20 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a6c01;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a6c01:
                    *(uint *)(puVar26 + 0x14) = *(int *)(puVar26 + 0x14) + uVar18 * 0xc;
                  }
                }
              }
              else if (local_148 < uVar17) {
                *(uint *)(puVar26 + 0x14) = *(int *)(puVar26 + 0x10) + local_148 * 0xc;
              }
              if (local_148 != 0) {
                uVar17 = 0;
                iVar8 = 0;
                do {
                    /* try { // try from 001a5c18 to 001a5c1c has its CatchHandler @ 001a8ca5 */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,(uchar *)(*(int *)(puVar26 + 0x10) + iVar8),
                             0xc);
                  uVar17 = uVar17 + 1;
                  iVar8 = iVar8 + 0xc;
                } while (uVar17 < local_148);
              }
                    /* try { // try from 001a5c33 to 001a5c37 has its CatchHandler @ 001a8c95 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a5c4c to 001a5c50 has its CatchHandler @ 001a8c85 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a5c6b to 001a5c6f has its CatchHandler @ 001a8c75 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_144,4);
              puVar7 = *(undefined1 **)(puVar26 + 0x20);
              iVar8 = (int)puVar7 - *(int *)(puVar26 + 0x1c) >> 2;
              uVar17 = iVar8 * -0x55555555;
              if (uVar17 < local_144) {
                uVar18 = local_144 + iVar8 * 0x55555555;
                if (uVar18 != 0) {
                  if ((uint)((*(int *)(puVar26 + 0x24) - (int)puVar7 >> 2) * -0x55555555) < uVar18)
                  {
                    if (iVar8 * 0x55555555 + 0x15555555U < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a9a21 to 001a9a25 has its CatchHandler @ 001a9a4b */
                      FUN_002a1bf0("vector::_M_fill_insert");
                    }
                    local_17c = 0xfffffffc;
                    uVar30 = uVar18;
                    if (uVar18 < uVar17) {
                      uVar30 = uVar17;
                    }
                    uVar19 = uVar30 + uVar17;
                    if ((CARRY4(uVar30,uVar17)) || (0x15555555 < uVar19)) {
LAB_001a7bc5:
                    /* try { // try from 001a7bcc to 001a7bd0 has its CatchHandler @ 001a9bb5 */
                      local_18c = operator_new(local_17c);
                    }
                    else {
                      if (uVar19 != 0) {
                        local_17c = uVar19 * 0xc;
                        goto LAB_001a7bc5;
                      }
                      local_17c = 0;
                      local_18c = (void *)0x0;
                    }
                    puVar20 = (undefined1 *)((int)local_18c + iVar8 * 4);
                    *puVar20 = 0;
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar20 + 0xc;
                    *(undefined4 *)(puVar20 + 4) = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar20 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar15 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar20[0xc] = 0;
                                    *(undefined4 *)(puVar20 + 0x10) = 0;
                                    *(undefined4 *)(puVar20 + 0x14) = 0;
                                    uVar17 = uVar18 - 2;
                                    puVar15 = puVar20 + 0x18;
                                  }
                                  *puVar15 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar15 + 4) = 0;
                                  puVar21 = puVar15 + 0xc;
                                  *(undefined4 *)(puVar15 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar15 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar15 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar15 + 4) = 0;
                              puVar21 = puVar15 + 0xc;
                              *(undefined4 *)(puVar15 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar15 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar15 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar15 + 4) = 0;
                          puVar21 = puVar15 + 0xc;
                          *(undefined4 *)(puVar15 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a7d35;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a7d35:
                    sVar31 = 0;
                    iVar8 = (int)puVar7 - (int)*(void **)(puVar26 + 0x1c) >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(local_18c,*(void **)(puVar26 + 0x1c),sVar31);
                    }
                    pvVar12 = (void *)((int)local_18c + uVar18 * 0xc + sVar31);
                    sVar31 = 0;
                    iVar8 = *(int *)(puVar26 + 0x20) - (int)puVar7 >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(pvVar12,puVar7,sVar31);
                    }
                    if (*(void **)(puVar26 + 0x1c) != (void *)0x0) {
                      operator_delete(*(void **)(puVar26 + 0x1c));
                    }
                    *(size_t *)(puVar26 + 0x20) = sVar31 + (int)pvVar12;
                    *(int **)(puVar26 + 0x1c) = local_18c;
                    *(uint *)(puVar26 + 0x24) = (int)local_18c + local_17c;
                  }
                  else {
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar7 + 0xc;
                    *puVar7 = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar7 + 4) = 0;
                    *(undefined4 *)(puVar7 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar20 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar7[0xc] = 0;
                                    uVar17 = uVar18 - 2;
                                    *(undefined4 *)(puVar7 + 0x10) = 0;
                                    puVar20 = puVar7 + 0x18;
                                    *(undefined4 *)(puVar7 + 0x14) = 0;
                                  }
                                  *puVar20 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar20 + 4) = 0;
                                  puVar21 = puVar20 + 0xc;
                                  *(undefined4 *)(puVar20 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar20 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar20 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar20 + 4) = 0;
                              puVar21 = puVar20 + 0xc;
                              *(undefined4 *)(puVar20 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar20 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar20 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar20 + 4) = 0;
                          puVar21 = puVar20 + 0xc;
                          *(undefined4 *)(puVar20 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a6a78;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a6a78:
                    *(uint *)(puVar26 + 0x20) = *(int *)(puVar26 + 0x20) + uVar18 * 0xc;
                  }
                }
              }
              else if (local_144 < uVar17) {
                *(uint *)(puVar26 + 0x20) = *(int *)(puVar26 + 0x1c) + local_144 * 0xc;
              }
              if (local_144 != 0) {
                uVar17 = 0;
                iVar8 = 0;
                do {
                    /* try { // try from 001a5cd8 to 001a5cdc has its CatchHandler @ 001a8bc6 */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,(uchar *)(*(int *)(puVar26 + 0x1c) + iVar8),
                             0xc);
                  uVar17 = uVar17 + 1;
                  iVar8 = iVar8 + 0xc;
                } while (uVar17 < local_144);
              }
                    /* try { // try from 001a5cf3 to 001a5cf7 has its CatchHandler @ 001a8be5 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a5d0c to 001a5d10 has its CatchHandler @ 001a8bd5 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a5d2b to 001a5d2f has its CatchHandler @ 001a9b05 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_140,4);
              puVar7 = *(undefined1 **)(puVar26 + 0x2c);
              iVar8 = (int)puVar7 - *(int *)(puVar26 + 0x28) >> 2;
              uVar17 = iVar8 * -0x55555555;
              if (uVar17 < local_140) {
                uVar18 = local_140 + iVar8 * 0x55555555;
                if (uVar18 != 0) {
                  if ((uint)((*(int *)(puVar26 + 0x30) - (int)puVar7 >> 2) * -0x55555555) < uVar18)
                  {
                    if (iVar8 * 0x55555555 + 0x15555555U < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a8a7f to 001a8a83 has its CatchHandler @ 001a8a93 */
                      FUN_002a1bf0("vector::_M_fill_insert");
                    }
                    local_17c = 0xfffffffc;
                    uVar30 = uVar18;
                    if (uVar18 < uVar17) {
                      uVar30 = uVar17;
                    }
                    uVar19 = uVar30 + uVar17;
                    if ((CARRY4(uVar30,uVar17)) || (0x15555555 < uVar19)) {
LAB_001a716a:
                    /* try { // try from 001a7171 to 001a7175 has its CatchHandler @ 001a9ab5 */
                      local_18c = operator_new(local_17c);
                    }
                    else {
                      if (uVar19 != 0) {
                        local_17c = uVar19 * 0xc;
                        goto LAB_001a716a;
                      }
                      local_17c = 0;
                      local_18c = (void *)0x0;
                    }
                    puVar20 = (undefined1 *)((int)local_18c + iVar8 * 4);
                    *puVar20 = 0;
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar20 + 0xc;
                    *(undefined4 *)(puVar20 + 4) = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar20 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar15 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar20[0xc] = 0;
                                    *(undefined4 *)(puVar20 + 0x10) = 0;
                                    *(undefined4 *)(puVar20 + 0x14) = 0;
                                    uVar17 = uVar18 - 2;
                                    puVar15 = puVar20 + 0x18;
                                  }
                                  *puVar15 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar15 + 4) = 0;
                                  puVar21 = puVar15 + 0xc;
                                  *(undefined4 *)(puVar15 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar15 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar15 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar15 + 4) = 0;
                              puVar21 = puVar15 + 0xc;
                              *(undefined4 *)(puVar15 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar15 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar15 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar15 + 4) = 0;
                          puVar21 = puVar15 + 0xc;
                          *(undefined4 *)(puVar15 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a72da;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a72da:
                    sVar31 = 0;
                    iVar8 = (int)puVar7 - (int)*(void **)(puVar26 + 0x28) >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(local_18c,*(void **)(puVar26 + 0x28),sVar31);
                    }
                    pvVar12 = (void *)((int)local_18c + uVar18 * 0xc + sVar31);
                    sVar31 = 0;
                    iVar8 = *(int *)(puVar26 + 0x2c) - (int)puVar7 >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(pvVar12,puVar7,sVar31);
                    }
                    if (*(void **)(puVar26 + 0x28) != (void *)0x0) {
                      operator_delete(*(void **)(puVar26 + 0x28));
                    }
                    *(size_t *)(puVar26 + 0x2c) = sVar31 + (int)pvVar12;
                    *(int **)(puVar26 + 0x28) = local_18c;
                    *(uint *)(puVar26 + 0x30) = (int)local_18c + local_17c;
                  }
                  else {
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar7 + 0xc;
                    *puVar7 = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar7 + 4) = 0;
                    *(undefined4 *)(puVar7 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar20 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar7[0xc] = 0;
                                    uVar17 = uVar18 - 2;
                                    *(undefined4 *)(puVar7 + 0x10) = 0;
                                    puVar20 = puVar7 + 0x18;
                                    *(undefined4 *)(puVar7 + 0x14) = 0;
                                  }
                                  *puVar20 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar20 + 4) = 0;
                                  puVar21 = puVar20 + 0xc;
                                  *(undefined4 *)(puVar20 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar20 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar20 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar20 + 4) = 0;
                              puVar21 = puVar20 + 0xc;
                              *(undefined4 *)(puVar20 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar20 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar20 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar20 + 4) = 0;
                          puVar21 = puVar20 + 0xc;
                          *(undefined4 *)(puVar20 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a68f1;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a68f1:
                    *(uint *)(puVar26 + 0x2c) = *(int *)(puVar26 + 0x2c) + uVar18 * 0xc;
                  }
                }
              }
              else if (local_140 < uVar17) {
                *(uint *)(puVar26 + 0x2c) = *(int *)(puVar26 + 0x28) + local_140 * 0xc;
              }
              if (local_140 != 0) {
                uVar17 = 0;
                iVar8 = 0;
                do {
                    /* try { // try from 001a5d98 to 001a5d9c has its CatchHandler @ 001a9b25 */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,(uchar *)(*(int *)(puVar26 + 0x28) + iVar8),
                             0xc);
                  uVar17 = uVar17 + 1;
                  iVar8 = iVar8 + 0xc;
                } while (uVar17 < local_140);
              }
                    /* try { // try from 001a5db3 to 001a5db7 has its CatchHandler @ 001a9b15 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a5dcc to 001a5dd0 has its CatchHandler @ 001a9ae5 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a5dee to 001a5df2 has its CatchHandler @ 001a9ad5 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_13c,4);
              puVar7 = *(undefined1 **)(puVar26 + 0x38);
              uVar17 = (int)puVar7 - *(int *)(puVar26 + 0x34) >> 3;
              if (uVar17 < local_13c) {
                uVar18 = local_13c - uVar17;
                if (uVar18 != 0) {
                  if ((uint)(*(int *)(puVar26 + 0x3c) - (int)puVar7 >> 3) < uVar18) {
                    if (0x1fffffff - uVar17 < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a8b23 to 001a8b27 has its CatchHandler @ 001a8b37 */
                      FUN_002a1bf0("vector::_M_fill_insert");
                    }
                    local_17c = 0xfffffff8;
                    uVar30 = uVar18;
                    if (uVar18 < uVar17) {
                      uVar30 = uVar17;
                    }
                    uVar19 = uVar30 + uVar17;
                    if ((CARRY4(uVar30,uVar17)) || (0x1fffffff < uVar19)) {
LAB_001a73a5:
                    /* try { // try from 001a73ac to 001a73b0 has its CatchHandler @ 001a9a82 */
                      local_18c = operator_new(local_17c);
                    }
                    else {
                      if (uVar19 != 0) {
                        local_17c = uVar19 * 8;
                        goto LAB_001a73a5;
                      }
                      local_17c = 0;
                      local_18c = (void *)0x0;
                    }
                    puVar20 = (undefined1 *)((int)local_18c + uVar17 * 8);
                    puVar21 = puVar20 + 8;
                    *puVar20 = 0;
                    *(undefined4 *)(puVar20 + 4) = 0;
                    uVar17 = uVar18 - 1;
                    uVar30 = uVar17 & 7;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar20[8] = 0;
                                    *(undefined4 *)(puVar20 + 0xc) = 0;
                                    puVar21 = puVar20 + 0x10;
                                    uVar17 = uVar18 - 2;
                                  }
                                  *puVar21 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar21 + 4) = 0;
                                  puVar21 = puVar21 + 8;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar21 = puVar21 + 8;
                              }
                              *puVar21 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar21 + 4) = 0;
                              puVar21 = puVar21 + 8;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar21 = puVar21 + 8;
                          }
                          *puVar21 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar21 + 4) = 0;
                          puVar21 = puVar21 + 8;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 8;
                        if (uVar17 == 0) goto LAB_001a74bf;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        puVar21[8] = 0;
                        *(undefined4 *)(puVar21 + 0xc) = 0;
                        puVar21[0x10] = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        puVar21[0x20] = 0;
                        *(undefined4 *)(puVar21 + 0x24) = 0;
                        puVar21[0x28] = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        puVar21[0x38] = 0;
                        *(undefined4 *)(puVar21 + 0x3c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x40;
                      } while (uVar17 != 0);
                    }
LAB_001a74bf:
                    sVar31 = 0;
                    iVar8 = (int)puVar7 - (int)*(void **)(puVar26 + 0x34) >> 3;
                    if (iVar8 != 0) {
                      sVar31 = iVar8 * 8;
                      memmove(local_18c,*(void **)(puVar26 + 0x34),sVar31);
                    }
                    pvVar12 = (void *)((int)local_18c + uVar18 * 8 + sVar31);
                    sVar31 = 0;
                    iVar8 = *(int *)(puVar26 + 0x38) - (int)puVar7 >> 3;
                    if (iVar8 != 0) {
                      sVar31 = iVar8 * 8;
                      memmove(pvVar12,puVar7,sVar31);
                    }
                    if (*(void **)(puVar26 + 0x34) != (void *)0x0) {
                      operator_delete(*(void **)(puVar26 + 0x34));
                    }
                    *(size_t *)(puVar26 + 0x38) = sVar31 + (int)pvVar12;
                    *(int **)(puVar26 + 0x34) = local_18c;
                    *(uint *)(puVar26 + 0x3c) = (int)local_18c + local_17c;
                  }
                  else {
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar7 + 8;
                    *puVar7 = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar7 + 4) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar7[8] = 0;
                                    uVar17 = uVar18 - 2;
                                    *(undefined4 *)(puVar7 + 0xc) = 0;
                                    puVar21 = puVar7 + 0x10;
                                  }
                                  *puVar21 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar21 + 4) = 0;
                                  puVar21 = puVar21 + 8;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar21 = puVar21 + 8;
                              }
                              *puVar21 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar21 + 4) = 0;
                              puVar21 = puVar21 + 8;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar21 = puVar21 + 8;
                          }
                          *puVar21 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar21 + 4) = 0;
                          puVar21 = puVar21 + 8;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 8;
                        if (uVar17 == 0) goto LAB_001a6770;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        puVar21[8] = 0;
                        *(undefined4 *)(puVar21 + 0xc) = 0;
                        puVar21[0x10] = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        puVar21[0x20] = 0;
                        *(undefined4 *)(puVar21 + 0x24) = 0;
                        puVar21[0x28] = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        puVar21[0x38] = 0;
                        *(undefined4 *)(puVar21 + 0x3c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x40;
                      } while (uVar17 != 0);
                    }
LAB_001a6770:
                    *(uint *)(puVar26 + 0x38) = *(int *)(puVar26 + 0x38) + uVar18 * 8;
                  }
                }
              }
              else if (local_13c < uVar17) {
                *(uint *)(puVar26 + 0x38) = *(int *)(puVar26 + 0x34) + local_13c * 8;
              }
              if (local_13c != 0) {
                uVar17 = 0;
                do {
                    /* try { // try from 001a5e45 to 001a5e49 has its CatchHandler @ 001a9ac5 */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,
                             (uchar *)(*(int *)(puVar26 + 0x34) + uVar17 * 8),8);
                  uVar17 = uVar17 + 1;
                } while (uVar17 < local_13c);
              }
                    /* try { // try from 001a5e60 to 001a5e64 has its CatchHandler @ 001a9aa5 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a5e79 to 001a5e7d has its CatchHandler @ 001a9a95 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a5e9b to 001a5e9f has its CatchHandler @ 001a9a87 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_138,4);
              puVar7 = *(undefined1 **)(puVar26 + 0x44);
              uVar17 = (int)puVar7 - *(int *)(puVar26 + 0x40) >> 3;
              if (uVar17 < local_138) {
                uVar18 = local_138 - uVar17;
                if (uVar18 != 0) {
                  if ((uint)(*(int *)(puVar26 + 0x48) - (int)puVar7 >> 3) < uVar18) {
                    if (0x1fffffff - uVar17 < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a8b01 to 001a8b05 has its CatchHandler @ 001a8b15 */
                      FUN_002a1bf0("vector::_M_fill_insert");
                    }
                    local_17c = 0xfffffff8;
                    uVar30 = uVar18;
                    if (uVar18 < uVar17) {
                      uVar30 = uVar17;
                    }
                    uVar19 = uVar30 + uVar17;
                    if ((CARRY4(uVar30,uVar17)) || (0x1fffffff < uVar19)) {
LAB_001a757a:
                    /* try { // try from 001a7581 to 001a7585 has its CatchHandler @ 001a8c35 */
                      local_18c = operator_new(local_17c);
                    }
                    else {
                      if (uVar19 != 0) {
                        local_17c = uVar19 * 8;
                        goto LAB_001a757a;
                      }
                      local_17c = 0;
                      local_18c = (void *)0x0;
                    }
                    puVar20 = (undefined1 *)((int)local_18c + uVar17 * 8);
                    puVar21 = puVar20 + 8;
                    *puVar20 = 0;
                    *(undefined4 *)(puVar20 + 4) = 0;
                    uVar17 = uVar18 - 1;
                    uVar30 = uVar17 & 7;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar20[8] = 0;
                                    *(undefined4 *)(puVar20 + 0xc) = 0;
                                    puVar21 = puVar20 + 0x10;
                                    uVar17 = uVar18 - 2;
                                  }
                                  *puVar21 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar21 + 4) = 0;
                                  puVar21 = puVar21 + 8;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar21 = puVar21 + 8;
                              }
                              *puVar21 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar21 + 4) = 0;
                              puVar21 = puVar21 + 8;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar21 = puVar21 + 8;
                          }
                          *puVar21 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar21 + 4) = 0;
                          puVar21 = puVar21 + 8;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 8;
                        if (uVar17 == 0) goto LAB_001a7691;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        puVar21[8] = 0;
                        *(undefined4 *)(puVar21 + 0xc) = 0;
                        puVar21[0x10] = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        puVar21[0x20] = 0;
                        *(undefined4 *)(puVar21 + 0x24) = 0;
                        puVar21[0x28] = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        puVar21[0x38] = 0;
                        *(undefined4 *)(puVar21 + 0x3c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x40;
                      } while (uVar17 != 0);
                    }
LAB_001a7691:
                    sVar31 = 0;
                    iVar8 = (int)puVar7 - (int)*(void **)(puVar26 + 0x40) >> 3;
                    if (iVar8 != 0) {
                      sVar31 = iVar8 * 8;
                      memmove(local_18c,*(void **)(puVar26 + 0x40),sVar31);
                    }
                    pvVar12 = (void *)((int)local_18c + uVar18 * 8 + sVar31);
                    sVar31 = 0;
                    iVar8 = *(int *)(puVar26 + 0x44) - (int)puVar7 >> 3;
                    if (iVar8 != 0) {
                      sVar31 = iVar8 * 8;
                      memmove(pvVar12,puVar7,sVar31);
                    }
                    if (*(void **)(puVar26 + 0x40) != (void *)0x0) {
                      operator_delete(*(void **)(puVar26 + 0x40));
                    }
                    *(size_t *)(puVar26 + 0x44) = sVar31 + (int)pvVar12;
                    *(int **)(puVar26 + 0x40) = local_18c;
                    *(uint *)(puVar26 + 0x48) = (int)local_18c + local_17c;
                  }
                  else {
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar7 + 8;
                    *puVar7 = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar7 + 4) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar7[8] = 0;
                                    uVar17 = uVar18 - 2;
                                    *(undefined4 *)(puVar7 + 0xc) = 0;
                                    puVar21 = puVar7 + 0x10;
                                  }
                                  *puVar21 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar21 + 4) = 0;
                                  puVar21 = puVar21 + 8;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar21 = puVar21 + 8;
                              }
                              *puVar21 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar21 + 4) = 0;
                              puVar21 = puVar21 + 8;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar21 = puVar21 + 8;
                          }
                          *puVar21 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar21 + 4) = 0;
                          puVar21 = puVar21 + 8;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 8;
                        if (uVar17 == 0) goto LAB_001a6646;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        puVar21[8] = 0;
                        *(undefined4 *)(puVar21 + 0xc) = 0;
                        puVar21[0x10] = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        puVar21[0x20] = 0;
                        *(undefined4 *)(puVar21 + 0x24) = 0;
                        puVar21[0x28] = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        puVar21[0x38] = 0;
                        *(undefined4 *)(puVar21 + 0x3c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x40;
                      } while (uVar17 != 0);
                    }
LAB_001a6646:
                    *(uint *)(puVar26 + 0x44) = *(int *)(puVar26 + 0x44) + uVar18 * 8;
                  }
                }
              }
              else if (local_138 < uVar17) {
                *(uint *)(puVar26 + 0x44) = *(int *)(puVar26 + 0x40) + local_138 * 8;
              }
              if (local_138 != 0) {
                uVar17 = 0;
                do {
                    /* try { // try from 001a5ef5 to 001a5ef9 has its CatchHandler @ 001a8695 */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,
                             (uchar *)(*(int *)(puVar26 + 0x40) + uVar17 * 8),8);
                  uVar17 = uVar17 + 1;
                } while (uVar17 < local_138);
              }
                    /* try { // try from 001a5f10 to 001a5f14 has its CatchHandler @ 001a8685 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a5f29 to 001a5f2d has its CatchHandler @ 001a8675 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a5f4b to 001a5f4f has its CatchHandler @ 001a8665 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_134,4);
              puVar7 = *(undefined1 **)(puVar26 + 0x50);
              iVar8 = (int)puVar7 - *(int *)(puVar26 + 0x4c) >> 2;
              uVar17 = iVar8 * -0x55555555;
              if (uVar17 < local_134) {
                uVar18 = local_134 + iVar8 * 0x55555555;
                if (uVar18 != 0) {
                  if ((uint)((*(int *)(puVar26 + 0x54) - (int)puVar7 >> 2) * -0x55555555) < uVar18)
                  {
                    if (iVar8 * 0x55555555 + 0x15555555U < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a8ae2 to 001a8ae6 has its CatchHandler @ 001a8af3 */
                      FUN_002a1bf0("vector::_M_fill_insert");
                    }
                    local_17c = 0xfffffffc;
                    uVar30 = uVar18;
                    if (uVar18 < uVar17) {
                      uVar30 = uVar17;
                    }
                    uVar19 = uVar30 + uVar17;
                    if ((CARRY4(uVar30,uVar17)) || (0x15555555 < uVar19)) {
LAB_001a774c:
                    /* try { // try from 001a7753 to 001a7757 has its CatchHandler @ 001a8bf5 */
                      local_18c = operator_new(local_17c);
                    }
                    else {
                      if (uVar19 != 0) {
                        local_17c = uVar19 * 0xc;
                        goto LAB_001a774c;
                      }
                      local_17c = 0;
                      local_18c = (void *)0x0;
                    }
                    puVar20 = (undefined1 *)((int)local_18c + iVar8 * 4);
                    *puVar20 = 0;
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar20 + 0xc;
                    *(undefined4 *)(puVar20 + 4) = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar20 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar15 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar20[0xc] = 0;
                                    *(undefined4 *)(puVar20 + 0x10) = 0;
                                    *(undefined4 *)(puVar20 + 0x14) = 0;
                                    uVar17 = uVar18 - 2;
                                    puVar15 = puVar20 + 0x18;
                                  }
                                  *puVar15 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar15 + 4) = 0;
                                  puVar21 = puVar15 + 0xc;
                                  *(undefined4 *)(puVar15 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar15 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar15 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar15 + 4) = 0;
                              puVar21 = puVar15 + 0xc;
                              *(undefined4 *)(puVar15 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar15 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar15 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar15 + 4) = 0;
                          puVar21 = puVar15 + 0xc;
                          *(undefined4 *)(puVar15 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a78ba;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a78ba:
                    sVar31 = 0;
                    iVar8 = (int)puVar7 - (int)*(void **)(puVar26 + 0x4c) >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(local_18c,*(void **)(puVar26 + 0x4c),sVar31);
                    }
                    pvVar12 = (void *)((int)local_18c + uVar18 * 0xc + sVar31);
                    sVar31 = 0;
                    iVar8 = *(int *)(puVar26 + 0x50) - (int)puVar7 >> 2;
                    if (iVar8 * -0x55555555 != 0) {
                      sVar31 = iVar8 * 4;
                      memmove(pvVar12,puVar7,sVar31);
                    }
                    if (*(void **)(puVar26 + 0x4c) != (void *)0x0) {
                      operator_delete(*(void **)(puVar26 + 0x4c));
                    }
                    *(size_t *)(puVar26 + 0x50) = sVar31 + (int)pvVar12;
                    *(int **)(puVar26 + 0x4c) = local_18c;
                    *(uint *)(puVar26 + 0x54) = (int)local_18c + local_17c;
                  }
                  else {
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar7 + 0xc;
                    *puVar7 = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar7 + 4) = 0;
                    *(undefined4 *)(puVar7 + 8) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          puVar20 = puVar21;
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar7[0xc] = 0;
                                    uVar17 = uVar18 - 2;
                                    *(undefined4 *)(puVar7 + 0x10) = 0;
                                    puVar20 = puVar7 + 0x18;
                                    *(undefined4 *)(puVar7 + 0x14) = 0;
                                  }
                                  *puVar20 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar20 + 4) = 0;
                                  puVar21 = puVar20 + 0xc;
                                  *(undefined4 *)(puVar20 + 8) = 0;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar20 = puVar21 + 0xc;
                                *(undefined4 *)(puVar21 + 8) = 0;
                              }
                              *puVar20 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar20 + 4) = 0;
                              puVar21 = puVar20 + 0xc;
                              *(undefined4 *)(puVar20 + 8) = 0;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar20 = puVar21 + 0xc;
                            *(undefined4 *)(puVar21 + 8) = 0;
                          }
                          *puVar20 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar20 + 4) = 0;
                          puVar21 = puVar20 + 0xc;
                          *(undefined4 *)(puVar20 + 8) = 0;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 0xc;
                        if (uVar17 == 0) goto LAB_001a6e21;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        *(undefined4 *)(puVar21 + 8) = 0;
                        puVar21[0xc] = 0;
                        *(undefined4 *)(puVar21 + 0x10) = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        *(undefined4 *)(puVar21 + 0x20) = 0;
                        puVar21[0x24] = 0;
                        *(undefined4 *)(puVar21 + 0x28) = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        *(undefined4 *)(puVar21 + 0x38) = 0;
                        puVar21[0x3c] = 0;
                        *(undefined4 *)(puVar21 + 0x40) = 0;
                        *(undefined4 *)(puVar21 + 0x44) = 0;
                        puVar21[0x48] = 0;
                        *(undefined4 *)(puVar21 + 0x4c) = 0;
                        *(undefined4 *)(puVar21 + 0x50) = 0;
                        puVar21[0x54] = 0;
                        *(undefined4 *)(puVar21 + 0x58) = 0;
                        *(undefined4 *)(puVar21 + 0x5c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x60;
                      } while (uVar17 != 0);
                    }
LAB_001a6e21:
                    *(uint *)(puVar26 + 0x50) = *(int *)(puVar26 + 0x50) + uVar18 * 0xc;
                  }
                }
              }
              else if (local_134 < uVar17) {
                *(uint *)(puVar26 + 0x50) = *(int *)(puVar26 + 0x4c) + local_134 * 0xc;
              }
              if (local_134 != 0) {
                uVar17 = 0;
                iVar8 = 0;
                do {
                    /* try { // try from 001a5fb8 to 001a5fbc has its CatchHandler @ 001a86c5 */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,(uchar *)(*(int *)(puVar26 + 0x4c) + iVar8),
                             0xc);
                  uVar17 = uVar17 + 1;
                  iVar8 = iVar8 + 0xc;
                } while (uVar17 < local_134);
              }
                    /* try { // try from 001a5fd6 to 001a5fda has its CatchHandler @ 001a86b5 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a5fef to 001a5ff3 has its CatchHandler @ 001a86a5 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a6011 to 001a6015 has its CatchHandler @ 001a8571 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_130,4);
              puVar7 = *(undefined1 **)(puVar26 + 0x5c);
              uVar17 = (int)puVar7 - *(int *)(puVar26 + 0x58) >> 3;
              if (uVar17 < local_130) {
                uVar18 = local_130 - uVar17;
                if (uVar18 != 0) {
                  if ((uint)(*(int *)(puVar26 + 0x60) - (int)puVar7 >> 3) < uVar18) {
                    if (0x1fffffff - uVar17 < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a8aa1 to 001a8aa5 has its CatchHandler @ 001a8ab2 */
                      FUN_002a1bf0("vector::_M_fill_insert");
                    }
                    local_17c = 0xfffffff8;
                    uVar30 = uVar18;
                    if (uVar18 < uVar17) {
                      uVar30 = uVar17;
                    }
                    uVar19 = uVar30 + uVar17;
                    if ((CARRY4(uVar30,uVar17)) || (0x1fffffff < uVar19)) {
LAB_001a6f97:
                    /* try { // try from 001a6f9e to 001a6fa2 has its CatchHandler @ 001a9af5 */
                      local_18c = operator_new(local_17c);
                    }
                    else {
                      if (uVar19 != 0) {
                        local_17c = uVar19 * 8;
                        goto LAB_001a6f97;
                      }
                      local_17c = 0;
                      local_18c = (void *)0x0;
                    }
                    puVar20 = (undefined1 *)((int)local_18c + uVar17 * 8);
                    puVar21 = puVar20 + 8;
                    *puVar20 = 0;
                    *(undefined4 *)(puVar20 + 4) = 0;
                    uVar17 = uVar18 - 1;
                    uVar30 = uVar17 & 7;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar20[8] = 0;
                                    *(undefined4 *)(puVar20 + 0xc) = 0;
                                    puVar21 = puVar20 + 0x10;
                                    uVar17 = uVar18 - 2;
                                  }
                                  *puVar21 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar21 + 4) = 0;
                                  puVar21 = puVar21 + 8;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar21 = puVar21 + 8;
                              }
                              *puVar21 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar21 + 4) = 0;
                              puVar21 = puVar21 + 8;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar21 = puVar21 + 8;
                          }
                          *puVar21 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar21 + 4) = 0;
                          puVar21 = puVar21 + 8;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 8;
                        if (uVar17 == 0) goto LAB_001a70af;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        puVar21[8] = 0;
                        *(undefined4 *)(puVar21 + 0xc) = 0;
                        puVar21[0x10] = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        puVar21[0x20] = 0;
                        *(undefined4 *)(puVar21 + 0x24) = 0;
                        puVar21[0x28] = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        puVar21[0x38] = 0;
                        *(undefined4 *)(puVar21 + 0x3c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x40;
                      } while (uVar17 != 0);
                    }
LAB_001a70af:
                    sVar31 = 0;
                    iVar8 = (int)puVar7 - (int)*(void **)(puVar26 + 0x58) >> 3;
                    if (iVar8 != 0) {
                      sVar31 = iVar8 * 8;
                      memmove(local_18c,*(void **)(puVar26 + 0x58),sVar31);
                    }
                    pvVar12 = (void *)((int)local_18c + uVar18 * 8 + sVar31);
                    sVar31 = 0;
                    iVar8 = *(int *)(puVar26 + 0x5c) - (int)puVar7 >> 3;
                    if (iVar8 != 0) {
                      sVar31 = iVar8 * 8;
                      memmove(pvVar12,puVar7,sVar31);
                    }
                    if (*(void **)(puVar26 + 0x58) != (void *)0x0) {
                      operator_delete(*(void **)(puVar26 + 0x58));
                    }
                    *(size_t *)(puVar26 + 0x5c) = sVar31 + (int)pvVar12;
                    *(int **)(puVar26 + 0x58) = local_18c;
                    *(uint *)(puVar26 + 0x60) = (int)local_18c + local_17c;
                  }
                  else {
                    uVar17 = uVar18 - 1;
                    puVar21 = puVar7 + 8;
                    *puVar7 = 0;
                    uVar30 = uVar17 & 7;
                    *(undefined4 *)(puVar7 + 4) = 0;
                    if (uVar17 != 0) {
                      if (uVar30 != 0) {
                        if (uVar30 != 1) {
                          if (uVar30 != 2) {
                            if (uVar30 != 3) {
                              if (uVar30 != 4) {
                                if (uVar30 != 5) {
                                  if (uVar30 != 6) {
                                    puVar7[8] = 0;
                                    uVar17 = uVar18 - 2;
                                    *(undefined4 *)(puVar7 + 0xc) = 0;
                                    puVar21 = puVar7 + 0x10;
                                  }
                                  *puVar21 = 0;
                                  uVar17 = uVar17 - 1;
                                  *(undefined4 *)(puVar21 + 4) = 0;
                                  puVar21 = puVar21 + 8;
                                }
                                *puVar21 = 0;
                                uVar17 = uVar17 - 1;
                                *(undefined4 *)(puVar21 + 4) = 0;
                                puVar21 = puVar21 + 8;
                              }
                              *puVar21 = 0;
                              uVar17 = uVar17 - 1;
                              *(undefined4 *)(puVar21 + 4) = 0;
                              puVar21 = puVar21 + 8;
                            }
                            *puVar21 = 0;
                            uVar17 = uVar17 - 1;
                            *(undefined4 *)(puVar21 + 4) = 0;
                            puVar21 = puVar21 + 8;
                          }
                          *puVar21 = 0;
                          uVar17 = uVar17 - 1;
                          *(undefined4 *)(puVar21 + 4) = 0;
                          puVar21 = puVar21 + 8;
                        }
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        uVar17 = uVar17 - 1;
                        puVar21 = puVar21 + 8;
                        if (uVar17 == 0) goto LAB_001a6f50;
                      }
                      do {
                        *puVar21 = 0;
                        *(undefined4 *)(puVar21 + 4) = 0;
                        puVar21[8] = 0;
                        *(undefined4 *)(puVar21 + 0xc) = 0;
                        puVar21[0x10] = 0;
                        *(undefined4 *)(puVar21 + 0x14) = 0;
                        puVar21[0x18] = 0;
                        *(undefined4 *)(puVar21 + 0x1c) = 0;
                        puVar21[0x20] = 0;
                        *(undefined4 *)(puVar21 + 0x24) = 0;
                        puVar21[0x28] = 0;
                        *(undefined4 *)(puVar21 + 0x2c) = 0;
                        puVar21[0x30] = 0;
                        *(undefined4 *)(puVar21 + 0x34) = 0;
                        puVar21[0x38] = 0;
                        *(undefined4 *)(puVar21 + 0x3c) = 0;
                        uVar17 = uVar17 - 8;
                        puVar21 = puVar21 + 0x40;
                      } while (uVar17 != 0);
                    }
LAB_001a6f50:
                    *(uint *)(puVar26 + 0x5c) = *(int *)(puVar26 + 0x5c) + uVar18 * 8;
                  }
                }
              }
              else if (local_130 < uVar17) {
                *(uint *)(puVar26 + 0x5c) = *(int *)(puVar26 + 0x58) + local_130 * 8;
              }
              if (local_130 != 0) {
                uVar17 = 0;
                do {
                    /* try { // try from 001a6065 to 001a6069 has its CatchHandler @ 001a85fd */
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_10c,
                             (uchar *)(*(int *)(puVar26 + 0x58) + uVar17 * 8),8);
                  uVar17 = uVar17 + 1;
                } while (uVar17 < local_130);
              }
                    /* try { // try from 001a6080 to 001a6084 has its CatchHandler @ 001a8655 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a6099 to 001a609d has its CatchHandler @ 001a8634 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
                    /* try { // try from 001a60bb to 001a60bf has its CatchHandler @ 001a8639 */
              FS::ReaderBuffer::read((ReaderBuffer *)local_10c,(uchar *)&local_12c,4);
              iVar8 = *(int *)(puVar26 + 0x68);
              uVar17 = iVar8 - *(int *)(puVar26 + 100) >> 4;
              local_110 = &DAT_0034a944;
              local_11c = 0;
              local_118 = 0;
              local_114 = 0;
              if (uVar17 < local_12c) {
                    /* try { // try from 001a6c67 to 001a6c6b has its CatchHandler @ 001a86d5 */
                std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::_M_fill_insert
                          ((vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> *)(puVar26 + 100),
                           iVar8,local_12c - uVar17,&local_11c);
              }
              else if (local_12c < uVar17) {
                iVar13 = *(int *)(puVar26 + 100) + local_12c * 0x10;
                if (iVar8 != iVar13) {
                  puVar22 = (undefined4 *)(*(int *)(iVar13 + 0xc) + -0xc);
                  uVar17 = (iVar8 - iVar13) - 0x10U >> 4 & 7;
                  if (puVar22 != &DAT_0034a938) {
                    LOCK();
                    piVar35 = (int *)(*(int *)(iVar13 + 0xc) + -4);
                    iVar34 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (iVar34 < 1) {
                      FUN_002a3b30(puVar22,&local_8c);
                    }
                  }
                  iVar34 = iVar13 + 0x10;
                  if (iVar8 != iVar34) {
                    if (uVar17 != 0) {
                      if (uVar17 != 1) {
                        if (uVar17 != 2) {
                          if (uVar17 != 3) {
                            if (uVar17 != 4) {
                              if (uVar17 != 5) {
                                if (uVar17 != 6) {
                                  puVar22 = (undefined4 *)(*(int *)(iVar13 + 0x1c) + -0xc);
                                  if (puVar22 != &DAT_0034a938) {
                                    LOCK();
                                    piVar35 = (int *)(*(int *)(iVar13 + 0x1c) + -4);
                                    iVar34 = *piVar35;
                                    *piVar35 = *piVar35 + -1;
                                    UNLOCK();
                                    if (iVar34 < 1) {
                                      FUN_002a3b30(puVar22,&local_8c);
                                    }
                                  }
                                  iVar34 = iVar13 + 0x20;
                                }
                                puVar22 = (undefined4 *)(*(int *)(iVar34 + 0xc) + -0xc);
                                if (puVar22 != &DAT_0034a938) {
                                  LOCK();
                                  piVar35 = (int *)(*(int *)(iVar34 + 0xc) + -4);
                                  iVar28 = *piVar35;
                                  *piVar35 = *piVar35 + -1;
                                  UNLOCK();
                                  if (iVar28 < 1) {
                                    FUN_002a3b30(puVar22,&local_8c);
                                  }
                                }
                                iVar34 = iVar34 + 0x10;
                              }
                              puVar22 = (undefined4 *)(*(int *)(iVar34 + 0xc) + -0xc);
                              if (puVar22 != &DAT_0034a938) {
                                LOCK();
                                piVar35 = (int *)(*(int *)(iVar34 + 0xc) + -4);
                                iVar28 = *piVar35;
                                *piVar35 = *piVar35 + -1;
                                UNLOCK();
                                if (iVar28 < 1) {
                                  FUN_002a3b30(puVar22,&local_8c);
                                }
                              }
                              iVar34 = iVar34 + 0x10;
                            }
                            puVar22 = (undefined4 *)(*(int *)(iVar34 + 0xc) + -0xc);
                            if (puVar22 != &DAT_0034a938) {
                              LOCK();
                              piVar35 = (int *)(*(int *)(iVar34 + 0xc) + -4);
                              iVar28 = *piVar35;
                              *piVar35 = *piVar35 + -1;
                              UNLOCK();
                              if (iVar28 < 1) {
                                FUN_002a3b30(puVar22,&local_8c);
                              }
                            }
                            iVar34 = iVar34 + 0x10;
                          }
                          puVar22 = (undefined4 *)(*(int *)(iVar34 + 0xc) + -0xc);
                          if (puVar22 != &DAT_0034a938) {
                            LOCK();
                            piVar35 = (int *)(*(int *)(iVar34 + 0xc) + -4);
                            iVar28 = *piVar35;
                            *piVar35 = *piVar35 + -1;
                            UNLOCK();
                            if (iVar28 < 1) {
                              FUN_002a3b30(puVar22,&local_8c);
                            }
                          }
                          iVar34 = iVar34 + 0x10;
                        }
                        puVar22 = (undefined4 *)(*(int *)(iVar34 + 0xc) + -0xc);
                        if (puVar22 != &DAT_0034a938) {
                          LOCK();
                          piVar35 = (int *)(*(int *)(iVar34 + 0xc) + -4);
                          iVar28 = *piVar35;
                          *piVar35 = *piVar35 + -1;
                          UNLOCK();
                          if (iVar28 < 1) {
                            FUN_002a3b30(puVar22,&local_8c);
                          }
                        }
                        iVar34 = iVar34 + 0x10;
                      }
                      puVar22 = (undefined4 *)(*(int *)(iVar34 + 0xc) + -0xc);
                      if (puVar22 != &DAT_0034a938) {
                        LOCK();
                        piVar35 = (int *)(*(int *)(iVar34 + 0xc) + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (iVar28 < 1) {
                          FUN_002a3b30(puVar22,&local_8c);
                        }
                      }
                      iVar34 = iVar34 + 0x10;
                      if (iVar8 == iVar34) goto LAB_001a6289;
                    }
                    do {
                      puVar22 = (undefined4 *)(*(int *)(iVar34 + 0xc) + -0xc);
                      if (puVar22 == &DAT_0034a938) {
LAB_001a6214:
                        iVar28 = *(int *)(iVar34 + 0x1c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 == &DAT_0034a938) goto LAB_001a6225;
LAB_001a8dbb:
                        LOCK();
                        piVar35 = (int *)(iVar28 + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (0 < iVar28) goto LAB_001a6225;
                        FUN_002a3b30(puVar22,&local_8c);
                        iVar28 = *(int *)(iVar34 + 0x2c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 != &DAT_0034a938) goto LAB_001a8df6;
LAB_001a6233:
                        iVar28 = *(int *)(iVar34 + 0x3c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 == &DAT_0034a938) goto LAB_001a6241;
LAB_001a8e31:
                        LOCK();
                        piVar35 = (int *)(iVar28 + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (0 < iVar28) goto LAB_001a6241;
                        FUN_002a3b30(puVar22,&local_8c);
                        iVar28 = *(int *)(iVar34 + 0x4c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 != &DAT_0034a938) goto LAB_001a8e6c;
LAB_001a624f:
                        iVar28 = *(int *)(iVar34 + 0x5c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 == &DAT_0034a938) goto LAB_001a625d;
LAB_001a8ea7:
                        LOCK();
                        piVar35 = (int *)(iVar28 + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (0 < iVar28) goto LAB_001a625d;
                        FUN_002a3b30(puVar22,&local_8c);
                        iVar28 = *(int *)(iVar34 + 0x6c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 != &DAT_0034a938) goto LAB_001a8ee2;
LAB_001a626b:
                        iVar28 = *(int *)(iVar34 + 0x7c);
                      }
                      else {
                        LOCK();
                        piVar35 = (int *)(*(int *)(iVar34 + 0xc) + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (0 < iVar28) goto LAB_001a6214;
                        FUN_002a3b30(puVar22,&local_8c);
                        iVar28 = *(int *)(iVar34 + 0x1c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 != &DAT_0034a938) goto LAB_001a8dbb;
LAB_001a6225:
                        iVar28 = *(int *)(iVar34 + 0x2c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 == &DAT_0034a938) goto LAB_001a6233;
LAB_001a8df6:
                        LOCK();
                        piVar35 = (int *)(iVar28 + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (0 < iVar28) goto LAB_001a6233;
                        FUN_002a3b30(puVar22,&local_8c);
                        iVar28 = *(int *)(iVar34 + 0x3c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 != &DAT_0034a938) goto LAB_001a8e31;
LAB_001a6241:
                        iVar28 = *(int *)(iVar34 + 0x4c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 == &DAT_0034a938) goto LAB_001a624f;
LAB_001a8e6c:
                        LOCK();
                        piVar35 = (int *)(iVar28 + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (0 < iVar28) goto LAB_001a624f;
                        FUN_002a3b30(puVar22,&local_8c);
                        iVar28 = *(int *)(iVar34 + 0x5c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 != &DAT_0034a938) goto LAB_001a8ea7;
LAB_001a625d:
                        iVar28 = *(int *)(iVar34 + 0x6c);
                        puVar22 = (undefined4 *)(iVar28 + -0xc);
                        if (puVar22 == &DAT_0034a938) goto LAB_001a626b;
LAB_001a8ee2:
                        LOCK();
                        piVar35 = (int *)(iVar28 + -4);
                        iVar28 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (0 < iVar28) goto LAB_001a626b;
                        FUN_002a3b30(puVar22,&local_8c);
                        iVar28 = *(int *)(iVar34 + 0x7c);
                      }
                      if ((undefined4 *)(iVar28 + -0xc) != &DAT_0034a938) {
                        LOCK();
                        piVar35 = (int *)(iVar28 + -4);
                        iVar5 = *piVar35;
                        *piVar35 = *piVar35 + -1;
                        UNLOCK();
                        if (iVar5 < 1) {
                          FUN_002a3b30((undefined4 *)(iVar28 + -0xc),&local_8c);
                        }
                      }
                      iVar34 = iVar34 + 0x80;
                    } while (iVar8 != iVar34);
                  }
                }
LAB_001a6289:
                *(int *)(puVar26 + 0x68) = iVar13;
              }
              if ((undefined4 *)(local_110 + -0xc) != &DAT_0034a938) {
                LOCK();
                piVar35 = (int *)(local_110 + -4);
                iVar8 = *piVar35;
                *piVar35 = *piVar35 + -1;
                UNLOCK();
                if (iVar8 < 1) {
                  FUN_002a3b30(local_110 + -0xc,&local_8c);
                }
              }
              if (local_12c != 0) {
                uVar17 = 0;
                do {
                  puVar29 = (uchar *)(uVar17 * 0x10 + *(int *)(puVar26 + 100));
                    /* try { // try from 001a62db to 001a62df has its CatchHandler @ 001a8fea */
                  FS::ReaderBuffer::read((ReaderBuffer *)local_10c,puVar29,0xc);
                    /* try { // try from 001a62ee to 001a62f2 has its CatchHandler @ 001a8fe5 */
                  readString((string *)(puVar29 + 0xc),(Reader *)local_10c);
                  uVar17 = uVar17 + 1;
                } while (uVar17 < local_12c);
              }
                    /* try { // try from 001a6309 to 001a630d has its CatchHandler @ 001a8705 */
              iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a6322 to 001a6326 has its CatchHandler @ 001a9b75 */
              FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
              local_19c = (void *)((int)local_19c + 1);
              local_198 = (int *)((int)local_198 + 0x70);
            } while (local_19c < local_150);
          }
          local_188 = (int *)((int)local_188 + 1);
          local_184 = local_184 + 0x24;
        } while (local_188 < local_154);
      }
      local_178 = local_178 + 1;
      local_174 = local_174 + 0x1c;
    } while (local_178 < local_158);
  }
                    /* try { // try from 001a6379 to 001a637d has its CatchHandler @ 001a9bd5 */
  iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_10c);
                    /* try { // try from 001a6392 to 001a6396 has its CatchHandler @ 001a9bf5 */
  FS::ReaderBuffer::seek((ReaderBuffer *)local_10c,iVar8 + 3U & 0xfffffffc);
  if (((int)local_e0 - (int)local_e4 >> 2) * -0x55555555 != 0) {
    uVar17 = 0;
    do {
                    /* try { // try from 001a6440 to 001a6444 has its CatchHandler @ 001a9a80 */
      FUN_002a50f0(&local_8c,local_e4 + uVar17 * 3);
                    /* try { // try from 001a6469 to 001a64fa has its CatchHandler @ 001a9a50 */
      iVar8 = FUN_002a2e90(&local_8c,&DAT_002bba74,0,4);
      if (iVar8 != -1) {
        FUN_002a5710(&local_8c,iVar8,4,&DAT_002ba850,0);
      }
      iVar8 = FUN_002a2e90(&local_8c,&DAT_002bba79,0,4);
      if (iVar8 != -1) {
        FUN_002a5710(&local_8c,iVar8,4,&DAT_002ba850,0);
      }
      iVar8 = *(int *)(this + 0x20);
      if (iVar8 == *(int *)(this + 0x24)) {
                    /* try { // try from 001a7f36 to 001a7f3a has its CatchHandler @ 001a9a50 */
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)(this + 0x1c),iVar8,&local_8c)
        ;
      }
      else {
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
                    /* try { // try from 001a63da to 001a63de has its CatchHandler @ 001a9a50 */
          FUN_002a50f0(iVar8,&local_8c);
          iVar8 = *(int *)(this + 0x20);
        }
        *(int *)(this + 0x20) = iVar8 + 4;
      }
      if (local_8c + -3 != (undefined **)&DAT_0034a938) {
        LOCK();
        ppuVar1 = local_8c + -1;
        puVar4 = *ppuVar1;
        *ppuVar1 = *ppuVar1 + -1;
        UNLOCK();
        if ((int)puVar4 < 1) {
          FUN_002a3b30(local_8c + -3,&local_b0);
        }
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < (uint)(((int)local_e0 - (int)local_e4 >> 2) * -0x55555555));
  }
  if (((int)local_d4 - local_d8 >> 2) * -0x49249249 != 0) {
    uVar17 = 0;
    do {
                    /* try { // try from 001a8062 to 001a8066 has its CatchHandler @ 001a8b9e */
      pAVar16 = operator_new(0x34);
                    /* try { // try from 001a806c to 001a8070 has its CatchHandler @ 001a8b90 */
      AEComp::AEComp(pAVar16);
      if (pAVar16 != (AEComp *)0x0) {
        *(int *)(pAVar16 + 4) = *(int *)(pAVar16 + 4) + 1;
      }
      puVar22 = *(undefined4 **)(this + 0x14);
      local_160 = pAVar16;
      if (puVar22 == *(undefined4 **)(this + 0x18)) {
                    /* try { // try from 001a80a6 to 001a80aa has its CatchHandler @ 001a8ba0 */
        std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::
        _M_insert_aux((vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>
                       *)(this + 0x10),puVar22,&local_160);
      }
      else {
        if ((puVar22 != (undefined4 *)0x0) && (*puVar22 = pAVar16, pAVar16 != (AEComp *)0x0)) {
          *(int *)(pAVar16 + 4) = *(int *)(pAVar16 + 4) + 1;
        }
        *(undefined4 **)(this + 0x14) = puVar22 + 1;
      }
      if (local_160 != (AEComp *)0x0) {
        pAVar16 = local_160 + 4;
        *(int *)pAVar16 = *(int *)pAVar16 + -1;
        if (*(int *)pAVar16 == 0) {
                    /* try { // try from 001a8004 to 001a8006 has its CatchHandler @ 001a8b57 */
          (**(code **)(*(int *)local_160 + 4))(local_160);
        }
      }
      pAVar16 = *(AEComp **)(*(int *)(this + 0x14) + -4);
      *(int *)(pAVar16 + 0x18) = (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + -1;
                    /* try { // try from 001a8038 to 001a803c has its CatchHandler @ 001a8bbf */
      AEComp::parse(pAVar16,(xml_AEComp *)(uVar17 * 0x1c + local_d8));
      uVar17 = uVar17 + 1;
    } while (uVar17 < (uint)(((int)local_d4 - local_d8 >> 2) * -0x49249249));
  }
  local_10c[0] = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 001a80ce to 001a80d2 has its CatchHandler @ 001a8b45 */
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_10c);
  std::vector<xml_AEComp,std::allocator<xml_AEComp>>::~vector
            ((vector<xml_AEComp,std::allocator<xml_AEComp>> *)&local_d8);
  piVar3 = local_e0;
  piVar35 = local_e4;
  if (local_e0 == local_e4) {
    piVar35 = local_e0;
  }
  else {
    puVar22 = (undefined4 *)(*local_e4 + -0xc);
    uVar17 = ((uint)((int)local_e0 + (-0xc - (int)local_e4)) >> 2) * 0x2aaaaaab & 7;
    if (puVar22 != &DAT_0034a938) {
      LOCK();
      piVar27 = (int *)(*local_e4 + -4);
      iVar8 = *piVar27;
      *piVar27 = *piVar27 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        FUN_002a3b30(puVar22,&local_8c);
      }
    }
    piVar27 = piVar35 + 3;
    if (piVar3 != piVar27) {
      if (uVar17 != 0) {
        if (uVar17 != 1) {
          if (uVar17 != 2) {
            if (uVar17 != 3) {
              if (uVar17 != 4) {
                if (uVar17 != 5) {
                  if (uVar17 != 6) {
                    puVar22 = (undefined4 *)(*piVar27 + -0xc);
                    if (puVar22 != &DAT_0034a938) {
                      LOCK();
                      piVar27 = (int *)(*piVar27 + -4);
                      iVar8 = *piVar27;
                      *piVar27 = *piVar27 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        FUN_002a3b30(puVar22,&local_8c);
                      }
                    }
                    piVar27 = piVar35 + 6;
                  }
                  puVar22 = (undefined4 *)(*piVar27 + -0xc);
                  if (puVar22 != &DAT_0034a938) {
                    LOCK();
                    piVar35 = (int *)(*piVar27 + -4);
                    iVar8 = *piVar35;
                    *piVar35 = *piVar35 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      FUN_002a3b30(puVar22,&local_8c);
                    }
                  }
                  piVar27 = piVar27 + 3;
                }
                puVar22 = (undefined4 *)(*piVar27 + -0xc);
                if (puVar22 != &DAT_0034a938) {
                  LOCK();
                  piVar35 = (int *)(*piVar27 + -4);
                  iVar8 = *piVar35;
                  *piVar35 = *piVar35 + -1;
                  UNLOCK();
                  if (iVar8 < 1) {
                    FUN_002a3b30(puVar22,&local_8c);
                  }
                }
                piVar27 = piVar27 + 3;
              }
              puVar22 = (undefined4 *)(*piVar27 + -0xc);
              if (puVar22 != &DAT_0034a938) {
                LOCK();
                piVar35 = (int *)(*piVar27 + -4);
                iVar8 = *piVar35;
                *piVar35 = *piVar35 + -1;
                UNLOCK();
                if (iVar8 < 1) {
                  FUN_002a3b30(puVar22,&local_8c);
                }
              }
              piVar27 = piVar27 + 3;
            }
            puVar22 = (undefined4 *)(*piVar27 + -0xc);
            if (puVar22 != &DAT_0034a938) {
              LOCK();
              piVar35 = (int *)(*piVar27 + -4);
              iVar8 = *piVar35;
              *piVar35 = *piVar35 + -1;
              UNLOCK();
              if (iVar8 < 1) {
                FUN_002a3b30(puVar22,&local_8c);
              }
            }
            piVar27 = piVar27 + 3;
          }
          puVar22 = (undefined4 *)(*piVar27 + -0xc);
          if (puVar22 != &DAT_0034a938) {
            LOCK();
            piVar35 = (int *)(*piVar27 + -4);
            iVar8 = *piVar35;
            *piVar35 = *piVar35 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              FUN_002a3b30(puVar22,&local_8c);
            }
          }
          piVar27 = piVar27 + 3;
        }
        puVar22 = (undefined4 *)(*piVar27 + -0xc);
        if (puVar22 != &DAT_0034a938) {
          LOCK();
          piVar35 = (int *)(*piVar27 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            FUN_002a3b30(puVar22,&local_8c);
          }
        }
        piVar27 = piVar27 + 3;
        goto joined_r0x001a81d7;
      }
LAB_001a8252:
      do {
        puVar22 = (undefined4 *)(*piVar27 + -0xc);
        if (puVar22 == &DAT_0034a938) {
LAB_001a81e0:
          iVar8 = piVar27[3];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 == &DAT_0034a938) goto LAB_001a81f1;
LAB_001a8292:
          LOCK();
          piVar35 = (int *)(iVar8 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (0 < iVar8) goto LAB_001a81f1;
          FUN_002a3b30(puVar22,&local_8c);
          iVar8 = piVar27[6];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 != &DAT_0034a938) goto LAB_001a82c5;
LAB_001a81ff:
          iVar8 = piVar27[9];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 == &DAT_0034a938) goto LAB_001a820d;
LAB_001a82f8:
          LOCK();
          piVar35 = (int *)(iVar8 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (0 < iVar8) goto LAB_001a820d;
          FUN_002a3b30(puVar22,&local_8c);
          iVar8 = piVar27[0xc];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 != &DAT_0034a938) goto LAB_001a832b;
LAB_001a821b:
          iVar8 = piVar27[0xf];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 == &DAT_0034a938) goto LAB_001a8229;
LAB_001a835e:
          LOCK();
          piVar35 = (int *)(iVar8 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (0 < iVar8) goto LAB_001a8229;
          FUN_002a3b30(puVar22,&local_8c);
          iVar8 = piVar27[0x12];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 != &DAT_0034a938) goto LAB_001a8391;
LAB_001a8237:
          iVar8 = piVar27[0x15];
        }
        else {
          LOCK();
          piVar35 = (int *)(*piVar27 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (0 < iVar8) goto LAB_001a81e0;
          FUN_002a3b30(puVar22,&local_8c);
          iVar8 = piVar27[3];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 != &DAT_0034a938) goto LAB_001a8292;
LAB_001a81f1:
          iVar8 = piVar27[6];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 == &DAT_0034a938) goto LAB_001a81ff;
LAB_001a82c5:
          LOCK();
          piVar35 = (int *)(iVar8 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (0 < iVar8) goto LAB_001a81ff;
          FUN_002a3b30(puVar22,&local_8c);
          iVar8 = piVar27[9];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 != &DAT_0034a938) goto LAB_001a82f8;
LAB_001a820d:
          iVar8 = piVar27[0xc];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 == &DAT_0034a938) goto LAB_001a821b;
LAB_001a832b:
          LOCK();
          piVar35 = (int *)(iVar8 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (0 < iVar8) goto LAB_001a821b;
          FUN_002a3b30(puVar22,&local_8c);
          iVar8 = piVar27[0xf];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 != &DAT_0034a938) goto LAB_001a835e;
LAB_001a8229:
          iVar8 = piVar27[0x12];
          puVar22 = (undefined4 *)(iVar8 + -0xc);
          if (puVar22 == &DAT_0034a938) goto LAB_001a8237;
LAB_001a8391:
          LOCK();
          piVar35 = (int *)(iVar8 + -4);
          iVar8 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (0 < iVar8) goto LAB_001a8237;
          FUN_002a3b30(puVar22,&local_8c);
          iVar8 = piVar27[0x15];
        }
        if ((undefined4 *)(iVar8 + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar35 = (int *)(iVar8 + -4);
          iVar13 = *piVar35;
          *piVar35 = *piVar35 + -1;
          UNLOCK();
          if (iVar13 < 1) {
            piVar27 = piVar27 + 0x18;
            FUN_002a3b30((undefined4 *)(iVar8 + -0xc),&local_8c);
joined_r0x001a81d7:
            if (piVar3 == piVar27) break;
            goto LAB_001a8252;
          }
        }
        piVar27 = piVar27 + 0x18;
      } while (piVar3 != piVar27);
    }
    piVar35 = local_e4;
  }
  if (piVar35 != (int *)0x0) {
    operator_delete(piVar35);
  }
  return;
}



/* 0x00199c30 sys::res::ResourceAEAnim::Create */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceAEAnim::Create(std::string const&) */

ResourceAEAnim * __thiscall sys::res::ResourceAEAnim::Create(ResourceAEAnim *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  ResourceAEAnim *this_00;
  undefined1 local_29;
  undefined **local_28;
  int local_24 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x1a9c39;
  local_28 = &PTR__ResourceCreationData_003400a8;
  FUN_002a50f0(local_24,param_1);
  local_24[1] = 0;
                    /* try { // try from 001a9c83 to 001a9c87 has its CatchHandler @ 001a9d8e */
  this_00 = (ResourceAEAnim *)
            ResourceManager::Find
                      (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,
                       (ResourceCreationData *)&local_28);
  local_28 = &PTR__ResourceCreationData_003400a8;
  if ((undefined4 *)(local_24[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24[0] + -0xc),&local_29);
    }
  }
  if (this_00 == (ResourceAEAnim *)0x0) {
    local_28 = &PTR__ResourceCreationData_003400a8;
    FUN_002a50f0(local_24,param_1);
    local_24[1] = 0;
                    /* try { // try from 001a9ce4 to 001a9ce8 has its CatchHandler @ 001a9d39 */
    this_00 = operator_new(0x28);
                    /* try { // try from 001a9cf6 to 001a9cfa has its CatchHandler @ 001a9d90 */
    ResourceAEAnim(this_00,(ResourceCreationData *)&local_28);
    local_28 = &PTR__ResourceCreationData_003400a8;
    FUN_002a3b60(local_24[0] + -0xc,&local_29);
    *(undefined4 *)(this_00 + 0xc) = 1;
  }
  else if (*(int *)(this_00 + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(ResourceAEAnim **)this = this_00;
  *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  return this;
}



/* 0x00199e20 sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::gfx::ResourceFont, sys::gfx::ResourceCreationDataFont>::~ResourceT() */

void __thiscall
sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT
          (ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> *this)

{
  *(undefined ***)this = &PTR__ResourceT_00340148;
  Resource::~Resource((Resource *)this);
  return;
}



/* 0x00199e50 sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::gfx::ResourceFont, sys::gfx::ResourceCreationDataFont>::~ResourceT() */

void __thiscall
sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT
          (ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> *this)

{
  *(undefined ***)this = &PTR__ResourceT_00340148;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return;
}



/* 0x0019a6c0 sys::res::UniqueIDGenerator::~UniqueIDGenerator */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::UniqueIDGenerator::~UniqueIDGenerator() */

void __thiscall sys::res::UniqueIDGenerator::~UniqueIDGenerator(UniqueIDGenerator *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}



/* 0x0019a6f0 sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::res::ResourceImage, sys::res::ResourceCreationDataImage>::~ResourceT()
    */

void __thiscall
sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT
          (ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> *this)

{
  *(undefined ***)this = &PTR__ResourceT_003401b8;
  Resource::~Resource((Resource *)this);
  return;
}



/* 0x0019a720 sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::res::ResourceImage, sys::res::ResourceCreationDataImage>::~ResourceT()
    */

void __thiscall
sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT
          (ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> *this)

{
  *(undefined ***)this = &PTR__ResourceT_003401b8;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return;
}



/* 0x0019a760 sys::res::ResourceCreationDataImage::IsEqual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationDataImage::IsEqual(sys::res::ResourceCreationData const&) const */

uint __thiscall
sys::res::ResourceCreationDataImage::IsEqual
          (ResourceCreationDataImage *this,ResourceCreationData *param_1)

{
  uint uVar1;
  
  uVar1 = ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
  if (((char)uVar1 == '\0') || (uVar1 = 0, *(int *)(param_1 + 8) != 1)) {
    return uVar1;
  }
  return (uint)(this[0xc] == *(ResourceCreationDataImage *)(param_1 + 0xc));
}



/* 0x0019a7c0 sys::res::ResourceCreationDataImage::IsLess */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationDataImage::IsLess(sys::res::ResourceCreationData const&) const */

char __thiscall
sys::res::ResourceCreationDataImage::IsLess
          (ResourceCreationDataImage *this,ResourceCreationData *param_1)

{
  char cVar1;
  char cVar2;
  
  cVar1 = ResourceCreationData::IsLess((ResourceCreationData *)this,param_1);
  if (cVar1 == '\0') {
    cVar2 = ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
    if ((cVar2 != '\0') && (*(int *)(param_1 + 8) == 1)) {
      cVar1 = (byte)this[0xc] < (byte)*(ResourceCreationDataImage *)(param_1 + 0xc);
    }
  }
  return cVar1;
}



/* 0x0019a820 sys::res::ResourceCreationDataImage::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationDataImage::Clone() const */

undefined4 * __thiscall sys::res::ResourceCreationDataImage::Clone(ResourceCreationDataImage *this)

{
  ResourceCreationDataImage RVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x10);
  puVar2[1] = &DAT_0034a944;
  *puVar2 = &PTR__ResourceCreationData_003400a8;
                    /* try { // try from 001aa868 to 001aa86c has its CatchHandler @ 001aa890 */
  FUN_002a5160(puVar2 + 1,this + 4);
  RVar1 = this[0xc];
  puVar2[2] = 1;
  *(ResourceCreationDataImage *)(puVar2 + 3) = RVar1;
  *puVar2 = &PTR__ResourceCreationDataImage_003401d0;
  return puVar2;
}



/* 0x0019a8c0 sys::res::ResourceCreationDataImage::~ResourceCreationDataImage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationDataImage::~ResourceCreationDataImage() */

void __thiscall
sys::res::ResourceCreationDataImage::~ResourceCreationDataImage(ResourceCreationDataImage *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d [5];
  undefined4 uStack_8;
  
  uStack_8 = 0x1aa8c6;
  *(undefined ***)this = &PTR__ResourceCreationData_003400a8;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_d);
    }
  }
  return;
}



/* 0x0019a920 sys::res::ResourceCreationDataImage::~ResourceCreationDataImage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceCreationDataImage::~ResourceCreationDataImage() */

void __thiscall
sys::res::ResourceCreationDataImage::~ResourceCreationDataImage(ResourceCreationDataImage *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1aa927;
  *(undefined ***)this = &PTR__ResourceCreationData_003400a8;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  operator_delete(this);
  return;
}



/* 0x0019a980 sys::res::ResourceImage::~ResourceImage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::~ResourceImage() */

void __thiscall sys::res::ResourceImage::~ResourceImage(ResourceImage *this)

{
  undefined4 *puVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 *__src;
  uint uVar3;
  void *__dest_00;
  int iVar4;
  size_t sVar5;
  bool bVar6;
  uint local_28;
  
  __src = DAT_00344bb0;
  bVar6 = DAT_00344bb0 == DAT_00344bb4;
  uVar2 = *(undefined4 *)(this + 0x30);
  *(undefined ***)this = &PTR__ResourceImage_003401f0;
  if (bVar6) {
    local_28 = 4;
    uVar3 = (int)__src - (int)DAT_00344bac >> 2;
    if (uVar3 != 0) {
      local_28 = 0xfffffffc;
      if (uVar3 <= uVar3 * 2) {
        local_28 = uVar3 * 8;
        if (0x3fffffff < uVar3 * 2) {
          local_28 = 0xfffffffc;
        }
      }
    }
                    /* try { // try from 001aaa37 to 001aaa3b has its CatchHandler @ 001aaaec */
    __dest_00 = operator_new(local_28);
    puVar1 = (undefined4 *)((int)__dest_00 + uVar3 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar2;
    }
    sVar5 = 0;
    iVar4 = (int)__src - (int)DAT_00344bac >> 2;
    if (iVar4 != 0) {
      sVar5 = iVar4 * 4;
      memmove(__dest_00,DAT_00344bac,sVar5);
    }
    __dest = (void *)((int)__dest_00 + sVar5 + 4);
    sVar5 = 0;
    iVar4 = (int)DAT_00344bb0 - (int)__src >> 2;
    if (iVar4 != 0) {
      sVar5 = iVar4 * 4;
      memmove(__dest,__src,sVar5);
    }
    if (DAT_00344bac != (void *)0x0) {
      operator_delete(DAT_00344bac);
    }
    DAT_00344bb4 = (undefined4 *)((int)__dest_00 + local_28);
    DAT_00344bac = __dest_00;
    DAT_00344bb0 = (undefined4 *)(sVar5 + (int)__dest);
  }
  else {
    if (__src != (undefined4 *)0x0) {
      *__src = uVar2;
    }
    DAT_00344bb0 = __src + 1;
  }
                    /* try { // try from 001aa9d0 to 001aa9d4 has its CatchHandler @ 001aaaec */
  glDeleteTextures(1,this + 0x34);
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
  }
  *(undefined ***)this = &PTR__ResourceT_003401b8;
  Resource::~Resource((Resource *)this);
  return;
}



/* 0x0019ab30 sys::res::ResourceImage::~ResourceImage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::~ResourceImage() */

void __thiscall sys::res::ResourceImage::~ResourceImage(ResourceImage *this)

{
  ~ResourceImage(this);
  operator_delete(this);
  return;
}



/* 0x0019ab60 sys::res::ResourceImage::GetPointCollision */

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
      bVar1 = *(byte *)(param_1 + *(int *)(this + 0x2c) + *(uint *)(this + 0x1c) * param_2) & 1;
    }
  }
  return bVar1;
}



/* 0x0019aba0 sys::res::ResourceImage::ResourceImage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::ResourceImage(sys::res::ResourceCreationDataImage const&) */

void __thiscall
sys::res::ResourceImage::ResourceImage(ResourceImage *this,ResourceCreationDataImage *param_1)

{
  int *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  int *__src;
  
  Resource::Resource((Resource *)this,(ResourceCreationData *)param_1);
  __src = DAT_00344bb0;
  uVar2 = (int)DAT_00344bb0 - (int)DAT_00344bac;
  *(undefined ***)this = &PTR__ResourceImage_003401f0;
  if (uVar2 >> 2 == 0) {
    if (__src == DAT_00344bb4) {
                    /* try { // try from 001aac2f to 001aac33 has its CatchHandler @ 001aacd4 */
      __dest = operator_new(4);
      if (__dest != (int *)0x0) {
        *__dest = DAT_00344bb8;
      }
      iVar3 = (int)__src - (int)DAT_00344bac >> 2;
      if (iVar3 != 0) {
        memmove(__dest,DAT_00344bac,iVar3 * 4);
      }
      iVar1 = (int)DAT_00344bb0 - (int)__src >> 2;
      if (iVar1 != 0) {
        memmove(__dest + iVar3 + 1,__src,iVar1 * 4);
      }
      __src = __dest + iVar3 + 1 + iVar1;
      if (DAT_00344bac != (int *)0x0) {
        operator_delete(DAT_00344bac);
      }
      DAT_00344bb4 = __dest + 1;
      DAT_00344bac = __dest;
    }
    else {
      if (__src != (int *)0x0) {
        *__src = DAT_00344bb8;
      }
      __src = __src + 1;
    }
    DAT_00344bb8 = DAT_00344bb8 + 1;
  }
  iVar3 = __src[-1];
  DAT_00344bb0 = __src + -1;
  this[0x10] = (ResourceImage)0x0;
  *(int *)(this + 0x30) = iVar3;
  return;
}



/* 0x0019ad00 sys::res::ResourceImage::CreateFromBuffer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::res::ResourceImage::CreateFromBuffer(unsigned int, unsigned int, unsigned int) */

ResourceImage * __thiscall
sys::res::ResourceImage::CreateFromBuffer
          (ResourceImage *this,uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  ResourceImage *this_00;
  undefined1 local_76;
  undefined1 local_75;
  int local_74;
  undefined **local_70;
  int local_6c [2];
  undefined1 local_64;
  char local_60 [64];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1aad09;
  local_20 = ___stack_chk_guard;
  sprintf(local_60,"texture_%d",param_3);
  FUN_002a5b70(&local_74,local_60,&local_76);
  local_70 = &PTR__ResourceCreationData_003400a8;
                    /* try { // try from 001aad7e to 001aad82 has its CatchHandler @ 001aae80 */
  FUN_002a50f0(local_6c,&local_74);
  local_64 = 0;
  local_6c[1] = 1;
  local_70 = &PTR__ResourceCreationDataImage_003401d0;
  if ((undefined4 *)(local_74 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_74 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_74 + -0xc),&local_75);
    }
  }
                    /* try { // try from 001aadb7 to 001aadbb has its CatchHandler @ 001aaec8 */
  this_00 = operator_new(0x38);
                    /* try { // try from 001aadc9 to 001aadcd has its CatchHandler @ 001aaea1 */
  ResourceImage(this_00,(ResourceCreationDataImage *)&local_70);
  *(uint *)(this_00 + 0x14) = param_1;
  *(uint *)(this_00 + 0x1c) = param_1;
  *(undefined4 *)(this_00 + 0xc) = 1;
  *(uint *)(this_00 + 0x18) = param_2;
  *(undefined4 *)(this_00 + 0x2c) = 0;
  *(uint *)(this_00 + 0x20) = param_2;
  *(uint *)(this_00 + 0x34) = param_3;
  *(ResourceImage **)this = this_00;
  *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  local_70 = &PTR__ResourceCreationData_003400a8;
  if ((undefined4 *)(local_6c[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_6c[0] + -0xc),&local_74);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return this;
}



/* 0x0019aed0 sys::res::ResourceImage::UniqueID */

/* sys::res::ResourceImage::UniqueID() const */

undefined4 __thiscall sys::res::ResourceImage::UniqueID(ResourceImage *this)

{
  return *(undefined4 *)(this + 0x30);
}



/* 0x0019aee0 sys::res::ResourceImage::U_2_realU */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::U_2_realU(float) const */

longdouble __thiscall sys::res::ResourceImage::U_2_realU(ResourceImage *this,float param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  uVar1 = *(uint *)(this + 0x14);
  if (this[0x10] == (ResourceImage)0x0) {
    uVar2 = *(uint *)(this + 0x1c);
    uVar3 = 1;
    fVar4 = (float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff);
  }
  else {
    uVar3 = 2;
    uVar2 = *(uint *)(this + 0x1c);
    fVar4 = (float)(uVar1 >> 1);
  }
  return (longdouble)
         (param_1 *
         (fVar4 / ((float)(uVar2 / uVar3 >> 0x10) * 65536.0 + (float)(uVar2 / uVar3 & 0xffff))));
}



/* 0x0019af70 sys::res::ResourceImage::V_2_realV */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::V_2_realV(float) const */

longdouble __thiscall sys::res::ResourceImage::V_2_realV(ResourceImage *this,float param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  uVar1 = *(uint *)(this + 0x18);
  if (this[0x10] == (ResourceImage)0x0) {
    uVar2 = *(uint *)(this + 0x20);
    uVar3 = 1;
    fVar4 = (float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff);
  }
  else {
    uVar3 = 2;
    uVar2 = *(uint *)(this + 0x20);
    fVar4 = (float)(uVar1 >> 1);
  }
  return (longdouble)
         (param_1 *
         (fVar4 / ((float)(uVar2 / uVar3 >> 0x10) * 65536.0 + (float)(uVar2 / uVar3 & 0xffff))));
}



/* 0x0019b000 sys::res::ResourceImage::Pixel_2_U */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::Pixel_2_U(int) const */

longdouble __thiscall sys::res::ResourceImage::Pixel_2_U(ResourceImage *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c) / (2 - (this[0x10] == (ResourceImage)0x0));
  return (longdouble)((float)param_1 / ((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff)))
  ;
}



/* 0x0019b060 sys::res::ResourceImage::Pixel_2_V */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::Pixel_2_V(int) const */

longdouble __thiscall sys::res::ResourceImage::Pixel_2_V(ResourceImage *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20) / (2 - (this[0x10] == (ResourceImage)0x0));
  return (longdouble)((float)param_1 / ((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff)))
  ;
}



/* 0x0019b0c0 sys::res::ResourceImage::Create */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::Create(sys::res::ResourceImage*, bool) */

void sys::res::ResourceImage::Create(ResourceImage *param_1,bool param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  LoaderPVR *local_98;
  undefined1 *local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  LoaderPNG local_64 [36];
  LoaderPVR local_40 [44];
  undefined4 uStack_14;
  
  uStack_14 = 0x1ab0c9;
  LoaderPNG::LoaderPNG(local_64);
                    /* try { // try from 001ab0fb to 001ab0ff has its CatchHandler @ 001ab80c */
  LoaderPVR::LoaderPVR(local_40);
  bVar2 = false;
  while( true ) {
    local_78 = &DAT_0034a944;
    if (bVar2) {
                    /* try { // try from 001ab128 to 001ab1a5 has its CatchHandler @ 001ab813 */
      FUN_002a5160(&local_78,*(int *)(param_1 + 8) + 4);
    }
    else {
                    /* try { // try from 001ab820 to 001ab923 has its CatchHandler @ 001ab813 */
      FUN_002a5160(&local_78,*(int *)(param_1 + 8) + 4);
      switch(*(undefined4 *)
              (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance + 8)) {
      default:
        FUN_002a4db0(&local_78,&DAT_002bba89);
        break;
      case 1:
        FUN_002a4db0(&local_78,&UNK_002bbaa6);
        break;
      case 2:
        FUN_002a4db0(&local_78,&UNK_002bbaaa);
        break;
      case 3:
        FUN_002a4db0(&local_78,&UNK_002bbaae);
        break;
      case 4:
        FUN_002a4db0(&local_78,&UNK_002bbab2);
        break;
      case 5:
        FUN_002a4db0(&local_78,&UNK_002bbab6);
        break;
      case 6:
        FUN_002a4db0(&local_78,&UNK_002bbaba);
      }
    }
    iVar4 = FUN_002a3790(&local_78,"__BUILTIN__WHITE_TEXTURE");
    if ((iVar4 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + -0xc) == 0)) {
      *(undefined4 *)(param_1 + 0x14) = 4;
      puVar10 = &DAT_00344120;
      *(undefined4 *)(param_1 + 0x18) = 4;
      *(undefined4 *)(param_1 + 0x1c) = 4;
      *(undefined4 *)(param_1 + 0x20) = 4;
      local_98 = (LoaderPVR *)0x0;
      goto LAB_001ab2c4;
    }
    cVar3 = EngineBase::AutoHighRes
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (cVar3 != '\0') break;
LAB_001ab177:
    cVar3 = EngineBase::AutoHighRes
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (cVar3 != '\0') {
                    /* try { // try from 001ab5af to 001ab5b3 has its CatchHandler @ 001ab813 */
      FUN_002a50f0(&local_70,&local_78);
                    /* try { // try from 001ab5cd to 001ab5d1 has its CatchHandler @ 001ab7ca */
      FUN_002a4ca0(&local_70,"@2x.png",7);
      uVar11 = 1;
                    /* try { // try from 001ab5e9 to 001ab5ed has its CatchHandler @ 001ab7ac */
      cVar3 = LoaderPNG::Open((char *)local_64,SUB41(local_70,0));
      if ((undefined4 *)(local_70 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_70 + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          FUN_002a3b30((undefined4 *)(local_70 + -0xc),&local_68,uVar11);
        }
      }
      if (cVar3 != '\0') {
        param_1[0x10] = (ResourceImage)0x1;
        local_98 = (LoaderPVR *)local_64;
        goto LAB_001ab299;
      }
    }
    FUN_002a50f0(&local_6c,&local_78);
                    /* try { // try from 001ab1bf to 001ab1c3 has its CatchHandler @ 001ab9a0 */
    FUN_002a4ca0(&local_6c,&DAT_002bbace,4);
    uVar11 = 1;
                    /* try { // try from 001ab1db to 001ab1df has its CatchHandler @ 001ab982 */
    cVar3 = LoaderPVR::Open((char *)local_40,SUB41(local_6c,0));
    if ((undefined4 *)(local_6c + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_6c + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_6c + -0xc),&local_68,uVar11);
      }
    }
    if (cVar3 != '\0') {
                    /* try { // try from 001ab210 to 001ab233 has its CatchHandler @ 001ab813 */
      EngineBase::AutoHighRes
                ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      local_98 = local_40;
      goto LAB_001ab299;
    }
                    /* try { // try from 001ab62f to 001ab633 has its CatchHandler @ 001ab813 */
    FUN_002a50f0(&local_68,&local_78);
                    /* try { // try from 001ab64d to 001ab651 has its CatchHandler @ 001ab771 */
    FUN_002a4ca0(&local_68,&DAT_002bba74,4);
    uVar11 = 1;
                    /* try { // try from 001ab669 to 001ab66d has its CatchHandler @ 001ab721 */
    cVar3 = LoaderPNG::Open((char *)local_64,SUB41(local_68,0));
    if ((undefined4 *)(local_68 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_68 + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_68 + -0xc),&local_6c,uVar11);
      }
    }
    if (cVar3 != '\0') {
                    /* try { // try from 001ab6e8 to 001ab6ec has its CatchHandler @ 001ab813 */
      EngineBase::AutoHighRes
                ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      local_98 = (LoaderPVR *)local_64;
      goto LAB_001ab299;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x14) = 4;
      puVar10 = &DAT_003440e0;
      *(undefined4 *)(param_1 + 0x18) = 4;
      *(undefined4 *)(param_1 + 0x1c) = 4;
      *(undefined4 *)(param_1 + 0x20) = 4;
      local_98 = (LoaderPVR *)0x0;
LAB_001ab2c4:
      if ((undefined4 *)(local_78 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_78 + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          FUN_002a3b30(local_78 + -0xc,&local_68);
        }
      }
      if (param_2) {
        uVar9 = (*(int *)(param_1 + 0x20) + 1) * *(int *)(param_1 + 0x1c);
                    /* try { // try from 001ab43c to 001ab596 has its CatchHandler @ 001ab7d2 */
        puVar5 = operator_new__(uVar9);
        *(undefined1 **)(param_1 + 0x2c) = puVar5;
        iVar4 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar9 - 1 & 7;
          if (uVar7 != 0) {
            *puVar5 = 0;
            puVar5 = *(undefined1 **)(param_1 + 0x2c);
            iVar4 = 1;
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                if (uVar7 != 3) {
                  if (uVar7 != 4) {
                    if (uVar7 != 5) {
                      if (uVar7 != 6) {
                        puVar5[1] = 0;
                        iVar4 = 2;
                        puVar5 = *(undefined1 **)(param_1 + 0x2c);
                      }
                      puVar5[iVar4] = 0;
                      iVar4 = iVar4 + 1;
                      puVar5 = *(undefined1 **)(param_1 + 0x2c);
                    }
                    puVar5[iVar4] = 0;
                    iVar4 = iVar4 + 1;
                    puVar5 = *(undefined1 **)(param_1 + 0x2c);
                  }
                  puVar5[iVar4] = 0;
                  iVar4 = iVar4 + 1;
                  puVar5 = *(undefined1 **)(param_1 + 0x2c);
                }
                puVar5[iVar4] = 0;
                iVar4 = iVar4 + 1;
                puVar5 = *(undefined1 **)(param_1 + 0x2c);
              }
              puVar5[iVar4] = 0;
              iVar4 = iVar4 + 1;
              puVar5 = *(undefined1 **)(param_1 + 0x2c);
            }
          }
          for (; puVar5[iVar4] = 0, iVar4 + 1U != uVar9; iVar4 = iVar4 + 8) {
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 1 + iVar4) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 2 + iVar4) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 3 + iVar4) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 4 + iVar4) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 5 + iVar4) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 6 + iVar4) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 7 + iVar4) = 0;
            puVar5 = *(undefined1 **)(param_1 + 0x2c);
          }
        }
        uVar9 = 0;
        if (*(int *)(param_1 + 0x20) != 0) {
          do {
            uVar7 = *(uint *)(param_1 + 0x1c);
            if (uVar7 != 0) {
              uVar6 = 0;
              do {
                iVar4 = uVar7 * uVar9 + uVar6;
                pbVar8 = (byte *)(*(int *)(param_1 + 0x2c) + iVar4);
                uVar6 = uVar6 + 1;
                *pbVar8 = *pbVar8 | 0xe5 < (byte)puVar10[iVar4 * 4 + 3];
                uVar7 = *(uint *)(param_1 + 0x1c);
              } while (uVar6 < uVar7);
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(param_1 + 0x20));
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
                    /* try { // try from 001ab2f0 to 001ab3d9 has its CatchHandler @ 001ab7d2 */
      glEnable(0xde1);
      glGenTextures(1,param_1 + 0x34);
      glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x34));
      glTexParameteri(0xde1,0x2802,0x2901);
      glTexParameteri(0xde1,0x2803,0x2901);
      glTexParameteri(0xde1,0x2800,0x2601);
      glTexParameteri(0xde1,0x2801,0x2601);
      if (local_98 == local_40) {
        glCompressedTexImage2D
                  (0xde1,0,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),
                   *(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x24),puVar10);
      }
      else {
        glTexImage2D(0xde1,0,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x28),0x1401,
                     puVar10);
      }
                    /* try { // try from 001ab3e1 to 001ab3e5 has its CatchHandler @ 001ab80c */
      LoaderPVR::~LoaderPVR(local_40);
      LoaderPNG::~LoaderPNG(local_64);
      return;
    }
    if ((undefined4 *)(local_78 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_78 + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30(local_78 + -0xc,&local_68,uVar11);
      }
    }
    bVar2 = true;
  }
  FUN_002a50f0(&local_74,&local_78);
                    /* try { // try from 001ab24d to 001ab251 has its CatchHandler @ 001ab97a */
  FUN_002a4ca0(&local_74,"@2x.pvr",7);
  uVar11 = 1;
                    /* try { // try from 001ab269 to 001ab26d has its CatchHandler @ 001ab95c */
  cVar3 = LoaderPVR::Open((char *)local_40,SUB41(local_74,0));
  if ((undefined4 *)(local_74 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_74 + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_74 + -0xc),&local_68,uVar11);
    }
  }
  if (cVar3 == '\0') goto LAB_001ab177;
  param_1[0x10] = (ResourceImage)0x1;
  local_98 = local_40;
LAB_001ab299:
  uVar11 = *(undefined4 *)(local_98 + 0xc);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(local_98 + 8);
  *(undefined4 *)(param_1 + 0x18) = uVar11;
  uVar11 = *(undefined4 *)(local_98 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(local_98 + 0x10);
  *(undefined4 *)(param_1 + 0x20) = uVar11;
  uVar11 = *(undefined4 *)(local_98 + 0x1c);
  puVar10 = *(undefined **)(local_98 + 4);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(local_98 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = uVar11;
  goto LAB_001ab2c4;
}



/* 0x0019b9d0 sys::res::ResourceImage::Create */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::Create(std::string const&, bool) */

ResourceImage * __thiscall
sys::res::ResourceImage::Create(ResourceImage *this,string *param_1,bool param_2)

{
  int *piVar1;
  int iVar2;
  ResourceImage *this_00;
  undefined1 local_2d;
  undefined **local_2c;
  int local_28 [2];
  undefined1 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1ab9d9;
  local_2c = &PTR__ResourceCreationData_003400a8;
  FUN_002a50f0(local_28,param_1);
  local_28[1] = 1;
  local_20 = param_2;
  local_2c = &PTR__ResourceCreationDataImage_003401d0;
                    /* try { // try from 001aba3a to 001aba5b has its CatchHandler @ 001abb0d */
  this_00 = (ResourceImage *)
            ResourceManager::Find
                      (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,
                       (ResourceCreationData *)&local_2c);
  if (this_00 == (ResourceImage *)0x0) {
    this_00 = operator_new(0x38);
                    /* try { // try from 001aba69 to 001aba6d has its CatchHandler @ 001abad5 */
    ResourceImage(this_00,(ResourceCreationDataImage *)&local_2c);
                    /* try { // try from 001aba7a to 001aba7e has its CatchHandler @ 001abb0d */
    Create(this_00,param_2);
    *(undefined4 *)(this_00 + 0xc) = 1;
  }
  else if (*(int *)(this_00 + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(ResourceImage **)this = this_00;
  *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  local_2c = &PTR__ResourceCreationData_003400a8;
  if ((undefined4 *)(local_28[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_28[0] + -0xc),&local_2d);
    }
  }
  return this;
}



/* 0x0019bb20 sys::res::ResourceImage::CreatePlainWhite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::CreatePlainWhite() */

ResourceImage * __thiscall sys::res::ResourceImage::CreatePlainWhite(ResourceImage *this)

{
  int *piVar1;
  int iVar2;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1abb31;
  FUN_002a5b70((string *)local_20,"__BUILTIN__WHITE_TEXTURE",&local_22);
                    /* try { // try from 001abb63 to 001abb67 has its CatchHandler @ 001abba2 */
  Create(this,(string *)local_20,false);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
    }
  }
  return this;
}



/* 0x0019bbd0 sys::res::ResourceImage::ReAquire */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceImage::ReAquire() */

void __thiscall sys::res::ResourceImage::ReAquire(ResourceImage *this)

{
  Create(this,false);
  return;
}



/* 0x0019bc00 sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::gfx::ResourceSpriteFont, sys::res::ResourceCreationData>::~ResourceT()
    */

void __thiscall
sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_00340220;
  Resource::~Resource((Resource *)this);
  return;
}



/* 0x0019bc30 sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::res::ResourceT<sys::gfx::ResourceSpriteFont, sys::res::ResourceCreationData>::~ResourceT()
    */

void __thiscall
sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_00340220;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return;
}



/* 0x0019d1b0 sys::Mutex::Mutex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Mutex::Mutex() */

void __thiscall sys::Mutex::Mutex(Mutex *this)

{
  pthread_mutexattr_t local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1ad1b7;
  pthread_mutexattr_init(&local_10);
  pthread_mutexattr_settype(&local_10,1);
  pthread_mutex_init((pthread_mutex_t *)this,&local_10);
  pthread_mutexattr_destroy(&local_10);
  return;
}



/* 0x0019d200 sys::Mutex::~Mutex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Mutex::~Mutex() */

void __thiscall sys::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return;
}



/* 0x0019d230 sys::Mutex::lock */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Mutex::lock() */

bool __thiscall sys::Mutex::lock(Mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  return iVar1 == 0;
}



/* 0x0019d260 sys::Mutex::trylock */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Mutex::trylock() */

undefined1 __thiscall sys::Mutex::trylock(Mutex *this)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar1 = pthread_mutex_trylock((pthread_mutex_t *)this);
  uVar2 = 0;
  if (uVar1 < 0x17) {
    uVar2 = (&DAT_002c77af)[uVar1];
  }
  return uVar2;
}



/* 0x0019d2a0 sys::Mutex::unlock */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Mutex::unlock() */

bool __thiscall sys::Mutex::unlock(Mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar1 == 0;
}



/* 0x0019d2d0 sys::Thread::run */

/* sys::Thread::run() */

undefined4 sys::Thread::run(void)

{
  return 0;
}



/* 0x0019d2e0 sys::Thread::~Thread */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::~Thread() */

void __thiscall sys::Thread::~Thread(Thread *this)

{
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__Thread_00340278;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}



/* 0x0019d340 sys::Thread::~Thread */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::~Thread() */

void __thiscall sys::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this);
  return;
}



/* 0x0019d370 sys::Runnable::~Runnable */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::Runnable::~Runnable() */

void __thiscall sys::Runnable::~Runnable(Runnable *this)

{
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x0019d390 sys::Runnable::~Runnable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Runnable::~Runnable() */

void __thiscall sys::Runnable::~Runnable(Runnable *this)

{
  ~Runnable(this);
  operator_delete(this);
  return;
}



/* 0x0019d3c0 sys::Thread::sleep */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::sleep(unsigned int) */

void sys::Thread::sleep(uint param_1)

{
  usleep(param_1 * 1000);
  return;
}



/* 0x0019d3f0 sys::Thread::yield */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::yield() */

void sys::Thread::yield(void)

{
  sched_yield();
  return;
}



/* 0x0019d410 sys::Thread::currentTime */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::currentTime() */

int sys::Thread::currentTime(void)

{
  timespec local_14;
  undefined4 uStack_c;
  
  uStack_c = 0x1ad417;
  clock_gettime(1,&local_14);
  return local_14.tv_sec * 1000 + local_14.tv_nsec / 1000000;
}



/* 0x0019d460 sys::Thread::nicesleep */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::nicesleep(unsigned int) */

void sys::Thread::nicesleep(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = currentTime();
  if (10 < param_1) {
    sleep(param_1 - 10);
  }
  while( true ) {
    uVar2 = currentTime();
    if (iVar1 + param_1 <= uVar2) break;
    yield();
  }
  return;
}



/* 0x0019d4b0 sys::Thread::Thread */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::Thread::Thread() */

void __thiscall sys::Thread::Thread(Thread *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (Thread)0x0;
  this[0xd] = (Thread)0x0;
  *(undefined ***)this = &PTR__Thread_00340278;
  return;
}



/* 0x0019d4f0 sys::Thread::Thread */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::Thread::Thread(sys::Ref<sys::Runnable>) */

void __thiscall sys::Thread::Thread(Thread *this,int *param_2)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__Thread_00340278;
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



/* 0x0019d530 sys::Thread::start */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::start() */

void __thiscall sys::Thread::start(Thread *this)

{
  pthread_attr_t *__attr;
  int iVar1;
  code *__start_routine;
  
  __attr = (pthread_attr_t *)(this + 0x14);
  pthread_attr_init(__attr);
  pthread_attr_setscope(__attr,0);
  if (this[0xd] == (Thread)0x0) {
    iVar1 = *(int *)(this + 4);
  }
  else {
    pthread_attr_setdetachstate(__attr,1);
    iVar1 = *(int *)(this + 4);
  }
  if (iVar1 == 0) {
    __start_routine = startThread;
  }
  else {
    __start_routine = startThreadRunnable;
  }
  pthread_create((pthread_t *)(this + 0x10),__attr,__start_routine,this);
  pthread_attr_destroy(__attr);
  return;
}



/* 0x0019d5c0 sys::Thread::join */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::join() */

undefined4 __thiscall sys::Thread::join(Thread *this)

{
  pthread_join(*(pthread_t *)(this + 0x10),(void **)0x0);
  return *(undefined4 *)(this + 8);
}



/* 0x0019d600 sys::Thread::setCompleted */

/* sys::Thread::setCompleted() */

void __thiscall sys::Thread::setCompleted(Thread *this)

{
  this[0xc] = (Thread)0x1;
  return;
}



/* 0x0019d610 sys::Thread::startThread */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::startThread(void*) */

undefined4 sys::Thread::startThread(void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
  *(undefined4 *)((int)param_1 + 8) = uVar1;
  setCompleted(param_1);
  return *(undefined4 *)((int)param_1 + 8);
}



/* 0x0019d650 sys::Thread::startThreadRunnable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::Thread::startThreadRunnable(void*) */

undefined4 sys::Thread::startThreadRunnable(void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)((int)param_1 + 4) + 8))(*(int **)((int)param_1 + 4));
  *(undefined4 *)((int)param_1 + 8) = uVar1;
  setCompleted(param_1);
  return *(undefined4 *)((int)param_1 + 8);
}



/* 0x001afe50 sys::TinyXmlHelper::ReadBool */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::TinyXmlHelper::ReadBool(TiXmlElement*, char const*) */

bool sys::TinyXmlHelper::ReadBool(TiXmlElement *param_1,char *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  bool local_1d;
  
  bVar8 = 0;
  pbVar1 = (byte *)TiXmlElement::Attribute(param_1,param_2);
  if (pbVar1 == (byte *)0x0) {
    return false;
  }
  bVar5 = *pbVar1 < 0x31;
  if (*pbVar1 == 0x31) {
    return true;
  }
  iVar2 = 5;
  bVar7 = false;
  pbVar3 = pbVar1;
  pbVar4 = &DAT_002bbdef;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar7 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + (uint)bVar8 * -2 + 1;
    pbVar4 = pbVar4 + (uint)bVar8 * -2 + 1;
  } while (bVar7);
  local_1d = true;
  bVar6 = (!bVar5 && !bVar7) < bVar5;
  bVar5 = (!bVar5 && !bVar7) == bVar5;
  if (!bVar5) {
    iVar2 = 5;
    pbVar3 = pbVar1;
    pbVar4 = &DAT_002bbee6;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pbVar3 < *pbVar4;
      bVar5 = *pbVar3 == *pbVar4;
      pbVar3 = pbVar3 + (uint)bVar8 * -2 + 1;
      pbVar4 = pbVar4 + (uint)bVar8 * -2 + 1;
    } while (bVar5);
    bVar5 = (!bVar6 && !bVar5) == bVar6;
    if (!bVar5) {
      iVar2 = 5;
      pbVar3 = &DAT_002bbeeb;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pbVar1 == *pbVar3;
        pbVar1 = pbVar1 + (uint)bVar8 * -2 + 1;
        pbVar3 = pbVar3 + (uint)bVar8 * -2 + 1;
      } while (bVar5);
      local_1d = bVar5;
    }
  }
  return local_1d;
}



/* 0x001c4ba0 sys::Ref<sys::gfx::Gfx>::DefRef */

/* sys::Ref<sys::gfx::Gfx>::DefRef() */

void __thiscall sys::Ref<sys::gfx::Gfx>::DefRef(Ref<sys::gfx::Gfx> *this)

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



/* 0x001c6010 sys::Ref<sys::gfx::Text>::DefRef */

/* sys::Ref<sys::gfx::Text>::DefRef() */

void __thiscall sys::Ref<sys::gfx::Text>::DefRef(Ref<sys::gfx::Text> *this)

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



/* 0x001ca270 sys::msg::MsgInGame::~MsgInGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgInGame::~MsgInGame() */

void __thiscall sys::msg::MsgInGame::~MsgInGame(MsgInGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1da278;
  *(undefined ***)this = &PTR__MsgInGame_003403e0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001ca730 sys::msg::MsgInGame::~MsgInGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::msg::MsgInGame::~MsgInGame() */

void __thiscall sys::msg::MsgInGame::~MsgInGame(MsgInGame *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0x1da738;
  *(undefined ***)this = &PTR__MsgInGame_003403e0;
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,(int)&uStack_10 + 3);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,(int)&uStack_10 + 3);
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e3c00 sys::audio::SoundHandle::~SoundHandle */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::audio::SoundHandle::~SoundHandle() */

void __thiscall sys::audio::SoundHandle::~SoundHandle(SoundHandle *this)

{
  *(undefined ***)this = &PTR__SoundHandle_003404f8;
  return;
}



/* 0x001e3c40 sys::audio::SoundHandle::~SoundHandle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::audio::SoundHandle::~SoundHandle() */

void __thiscall sys::audio::SoundHandle::~SoundHandle(SoundHandle *this)

{
  ~SoundHandle(this);
  operator_delete(this);
  return;
}



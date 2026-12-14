/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001178b8 sys::msg::MsgLevelSelected::~MsgLevelSelected */

/* sys::msg::MsgLevelSelected::~MsgLevelSelected() */

MsgLevelSelected * __thiscall sys::msg::MsgLevelSelected::~MsgLevelSelected(MsgLevelSelected *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgLevelSelected_1_00237b88;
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



/* 0x00117950 sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale */

/* sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale() */

MsgDoneSelectionScale * __thiscall
sys::msg::MsgDoneSelectionScale::~MsgDoneSelectionScale(MsgDoneSelectionScale *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_1_00237bc8;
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



/* 0x001179ec sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale */

/* sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale(std::string const&) */

MsgDoneSelectionScale * __thiscall
sys::msg::MsgDoneSelectionScale::MsgDoneSelectionScale(MsgDoneSelectionScale *this,string *param_1)

{
  undefined1 auStack_14 [4];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__MsgDoneSelectionScale_1_00237bc8;
  FUN_001ebff0(this + 8);
  FUN_001ec568(this + 0xc,"MsgDoneSelectionScale",auStack_14);
  return this;
}



/* 0x0011a2d4 sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo */

/* sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo() */

MsgSetLevelInfo * __thiscall sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo(MsgSetLevelInfo *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgSetLevelInfo_1_00237ce8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0011a320 sys::msg::MsgDeselectBack::~MsgDeselectBack */

/* sys::msg::MsgDeselectBack::~MsgDeselectBack() */

MsgDeselectBack * __thiscall sys::msg::MsgDeselectBack::~MsgDeselectBack(MsgDeselectBack *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgDeselectBack_1_00237ca8;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0011a36c sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo */

/* sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo() */

MsgHideLevelInfo * __thiscall sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo(MsgHideLevelInfo *this)

{
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgHideLevelInfo_1_00237d28;
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0011a3b8 sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo */

/* sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo() */

MsgHideLevelInfo * __thiscall sys::msg::MsgHideLevelInfo::~MsgHideLevelInfo(MsgHideLevelInfo *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgHideLevelInfo_1_00237d28;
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



/* 0x0011a450 sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo */

/* sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo() */

MsgSetLevelInfo * __thiscall sys::msg::MsgSetLevelInfo::~MsgSetLevelInfo(MsgSetLevelInfo *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgSetLevelInfo_1_00237ce8;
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



/* 0x0011a4e8 sys::msg::MsgDeselectBack::~MsgDeselectBack */

/* sys::msg::MsgDeselectBack::~MsgDeselectBack() */

MsgDeselectBack * __thiscall sys::msg::MsgDeselectBack::~MsgDeselectBack(MsgDeselectBack *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgDeselectBack_1_00237ca8;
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



/* 0x00120b20 sys::Ref<sys::gfx::AEAnim>::DefRef */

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



/* 0x00121d14 sys::msg::MsgDownloadProgress::~MsgDownloadProgress */

/* sys::msg::MsgDownloadProgress::~MsgDownloadProgress() */

void __thiscall sys::msg::MsgDownloadProgress::~MsgDownloadProgress(MsgDownloadProgress *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00121d80 sys::msg::MsgDownloadProgress::~MsgDownloadProgress */

/* sys::msg::MsgDownloadProgress::~MsgDownloadProgress() */

MsgDownloadProgress * __thiscall
sys::msg::MsgDownloadProgress::~MsgDownloadProgress(MsgDownloadProgress *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00121dd8 sys::network::CURLWrapper::progress_callback */

/* sys::network::CURLWrapper::progress_callback(void*, double, double, double, double) */

undefined4
sys::network::CURLWrapper::progress_callback
          (void *param_1,double param_2,double param_3,double param_4,double param_5)

{
  undefined4 in_r2;
  undefined4 in_r3;
  double in_stack_00000000;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  
  local_14 = (float)(double)CONCAT44(in_r3,in_r2);
  local_1c = *(undefined4 *)((int)param_1 + 0x10);
  local_20 = 0;
  local_24 = &PTR__MsgDownloadProgress_1_00238230;
  local_18 = (float)in_stack_00000000;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)((int)param_1 + 0x3c),(MsgBase *)&local_24,
             Msg<sys::msg::MsgDownloadProgress>::myid);
  return 0;
}



/* 0x00121e30 sys::network::CURLWrapper::write */

/* sys::network::CURLWrapper::write(void*, unsigned int, unsigned int, void*) */

size_t sys::network::CURLWrapper::write(void *param_1,uint param_2,uint param_3,void *param_4)

{
  void *pvVar1;
  int *piVar2;
  FILE *__s;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *__src;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  size_t sVar10;
  void *pvVar11;
  uint local_2c;
  
  piVar2 = *(int **)((int)param_4 + 8);
  if (piVar2 == (int *)0x0) {
    if (*(int *)(*(char **)param_4 + -0xc) != 0) {
      __s = *(FILE **)((int)param_4 + 4);
      if (__s == (FILE *)0x0) {
        __s = fopen(*(char **)param_4,"wb+");
        *(FILE **)((int)param_4 + 4) = __s;
        if (__s == (FILE *)0x0) {
          return 0xffffffff;
        }
      }
      sVar10 = fwrite(param_1,param_2,param_3,__s);
      return sVar10;
    }
  }
  else {
    if ((int)(param_3 * param_2) < 1) goto LAB_00131ee8;
    puVar3 = (undefined1 *)piVar2[1];
    puVar6 = (undefined1 *)piVar2[2];
    puVar7 = (undefined1 *)(param_3 * param_2 + (int)param_1 + 1U);
    if (puVar6 == puVar3) {
      uVar8 = (int)puVar6 - *piVar2;
      if (uVar8 == 0xffffffff) goto LAB_001320f8;
      uVar9 = 1;
      if ((uVar8 != 0) && (uVar9 = uVar8 * 2, uVar9 < uVar8)) {
        uVar9 = 0xffffffff;
      }
      pvVar1 = operator_new(uVar9);
      if ((undefined1 *)((int)pvVar1 + uVar8) != (undefined1 *)0x0) {
        *(undefined1 *)((int)pvVar1 + uVar8) = *(undefined1 *)param_1;
      }
      sVar10 = (int)puVar3 - *piVar2;
      if (sVar10 != 0) {
        memmove(pvVar1,(void *)*piVar2,sVar10);
      }
      pvVar11 = (void *)((int)pvVar1 + sVar10 + 1);
      sVar10 = piVar2[1] - (int)puVar3;
      if (sVar10 != 0) {
        pvVar11 = memmove(pvVar11,puVar6,sVar10);
      }
      puVar3 = (undefined1 *)((int)pvVar11 + sVar10);
      if ((void *)*piVar2 != (void *)0x0) {
        operator_delete((void *)*piVar2);
      }
      *piVar2 = (int)pvVar1;
      piVar2[2] = (int)pvVar1 + uVar9;
      piVar2[1] = (int)puVar3;
    }
    else {
      iVar4 = 0;
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = *(undefined1 *)param_1;
        iVar4 = piVar2[1];
      }
      puVar3 = (undefined1 *)(iVar4 + 1);
      piVar2[1] = (int)puVar3;
    }
    puVar6 = (undefined1 *)((int)param_1 + 2);
    if (puVar6 != puVar7) {
      puVar5 = puVar6;
      if (((uint)(puVar7 + ~((int)param_1 + 1U)) & 1) == 0) goto LAB_00131e94;
      __src = (undefined1 *)piVar2[2];
      if (__src != puVar3) goto LAB_00131e80;
      uVar8 = (int)puVar3 - *piVar2;
      if (uVar8 != 0xffffffff) {
        if (uVar8 == 0) {
          local_2c = 1;
        }
        else {
          local_2c = uVar8 * 2;
          if (local_2c < uVar8) {
            local_2c = 0xffffffff;
          }
        }
        pvVar1 = operator_new(local_2c);
        if ((undefined1 *)((int)pvVar1 + uVar8) != (undefined1 *)0x0) {
          *(undefined1 *)((int)pvVar1 + uVar8) = *(undefined1 *)((int)param_1 + 1);
        }
        while( true ) {
          sVar10 = (int)puVar3 - *piVar2;
          if (sVar10 != 0) {
            memmove(pvVar1,(void *)*piVar2,sVar10);
          }
          pvVar11 = (void *)((int)pvVar1 + sVar10 + 1);
          sVar10 = piVar2[1] - (int)puVar3;
          if (sVar10 != 0) {
            pvVar11 = memmove(pvVar11,__src,sVar10);
          }
          puVar3 = (undefined1 *)((int)pvVar11 + sVar10);
          if ((void *)*piVar2 != (void *)0x0) {
            operator_delete((void *)*piVar2);
          }
          *piVar2 = (int)pvVar1;
          piVar2[1] = (int)puVar3;
          piVar2[2] = local_2c + (int)pvVar1;
          while( true ) {
            puVar5 = puVar6 + 1;
            if (puVar5 == puVar7) goto LAB_00131ee8;
LAB_00131e94:
            puVar6 = (undefined1 *)piVar2[2];
            if (puVar6 == puVar3) {
              uVar8 = (int)puVar3 - *piVar2;
              if (uVar8 == 0xffffffff) goto LAB_001320f8;
              if (uVar8 == 0) {
                local_2c = 1;
              }
              else {
                local_2c = uVar8 * 2;
                if (local_2c < uVar8) {
                  local_2c = 0xffffffff;
                }
              }
              pvVar1 = operator_new(local_2c);
              if ((int)pvVar1 + uVar8 != 0) {
                *(undefined1 *)((int)pvVar1 + uVar8) = puVar5[-1];
              }
              sVar10 = (int)puVar3 - *piVar2;
              if (sVar10 != 0) {
                memmove(pvVar1,(void *)*piVar2,sVar10);
              }
              pvVar11 = (void *)((int)pvVar1 + sVar10 + 1);
              sVar10 = piVar2[1] - (int)puVar3;
              if (sVar10 != 0) {
                pvVar11 = memmove(pvVar11,puVar6,sVar10);
              }
              puVar3 = (undefined1 *)((int)pvVar11 + sVar10);
              if ((void *)*piVar2 != (void *)0x0) {
                operator_delete((void *)*piVar2);
              }
              piVar2[1] = (int)puVar3;
              __src = (undefined1 *)(local_2c + (int)pvVar1);
              *piVar2 = (int)pvVar1;
              piVar2[2] = (int)__src;
            }
            else {
              iVar4 = 0;
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = puVar5[-1];
                iVar4 = piVar2[1];
              }
              __src = (undefined1 *)piVar2[2];
              puVar3 = (undefined1 *)(iVar4 + 1);
              piVar2[1] = (int)puVar3;
            }
            puVar6 = puVar5 + 1;
            if (__src == puVar3) break;
LAB_00131e80:
            iVar4 = 0;
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = puVar6[-1];
              iVar4 = piVar2[1];
            }
            puVar3 = (undefined1 *)(iVar4 + 1);
            piVar2[1] = (int)puVar3;
          }
          uVar8 = (int)puVar3 - *piVar2;
          if (uVar8 == 0xffffffff) break;
          if (uVar8 == 0) {
            local_2c = 1;
          }
          else {
            local_2c = uVar8 * 2;
            if (local_2c < uVar8) {
              local_2c = 0xffffffff;
            }
          }
          pvVar1 = operator_new(local_2c);
          if ((int)pvVar1 + uVar8 != 0) {
            *(undefined1 *)((int)pvVar1 + uVar8) = *puVar5;
          }
        }
      }
LAB_001320f8:
                    /* WARNING: Subroutine does not return */
      FUN_001ea4f0("vector::_M_insert_aux");
    }
  }
LAB_00131ee8:
  return param_3 * param_2;
}



/* 0x0012217c sys::msg::MsgFinishedDownload::~MsgFinishedDownload */

/* sys::msg::MsgFinishedDownload::~MsgFinishedDownload() */

MsgFinishedDownload * __thiscall
sys::msg::MsgFinishedDownload::~MsgFinishedDownload(MsgFinishedDownload *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  *(undefined ***)this = &PTR__MsgFinishedDownload_1_002381f0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x14) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x00122214 sys::msg::MsgFinishedDownload::~MsgFinishedDownload */

/* sys::msg::MsgFinishedDownload::~MsgFinishedDownload() */

MsgFinishedDownload * __thiscall
sys::msg::MsgFinishedDownload::~MsgFinishedDownload(MsgFinishedDownload *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  *(undefined ***)this = &PTR__MsgFinishedDownload_1_002381f0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x14) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x001222b0 sys::network::CURLWrapper::init */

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
    FUN_001eb538(this + 0x18);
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
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e2b,write + 1);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2711,this);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2b,0);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e58,progress_callback + 1);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2749,this);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x4e,0x3c);
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x271a,*(undefined4 *)(this + 0x1c));
  curl_easy_setopt(*(undefined4 *)(this + 0xc),0x2d,1);
  return 1;
}



/* 0x0012237c sys::network::CURLWrapper::downloadFile */

/* sys::network::CURLWrapper::downloadFile() */

CURLWrapper * __thiscall sys::network::CURLWrapper::downloadFile(CURLWrapper *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  iVar5 = *(int *)(this + 0xc);
  if (iVar5 == 0) {
    return this;
  }
  piVar1 = *(int **)(this + 0x7c);
  if ((piVar1 == (int *)0x0) || (*piVar1 != 0xbab1e)) {
    return (CURLWrapper *)0x1;
  }
  if ((*(int *)(iVar5 + 0x85f8) != -0x3f212453) || (*(int *)(iVar5 + 8) != 0)) {
    return (CURLWrapper *)0x2;
  }
  iVar2 = Curl_llist_alloc(FUN_001aa814);
  *(int *)(iVar5 + 0x84f0) = iVar2;
  if (iVar2 == 0) {
    return (CURLWrapper *)0x3;
  }
  puVar3 = (undefined4 *)(*Curl_ccalloc)(1,0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    return (CURLWrapper *)0x3;
  }
  piVar9 = (int *)piVar1[0x1b];
  if (piVar9 != (int *)0x0) {
    piVar7 = (int *)*piVar9;
    if (piVar9[1] == iVar5) {
      (*Curl_cfree)(piVar9);
      piVar1[0x1b] = (int)piVar7;
    }
    else {
      while (piVar8 = piVar7, piVar8 != (int *)0x0) {
        piVar7 = (int *)*piVar8;
        if (piVar8[1] == iVar5) {
          (*Curl_cfree)(piVar8);
          *piVar9 = (int)piVar7;
          break;
        }
        piVar9 = piVar8;
      }
    }
  }
  puVar3[2] = iVar5;
  if (puVar3[4] != 0) {
    puVar3[4] = 0;
  }
  *(undefined4 **)(iVar5 + 0xc) = puVar3;
  piVar9 = (int *)puVar3[2];
  if (*piVar9 == 0) {
LAB_001abd70:
    *piVar9 = piVar1[0x15];
    *(undefined4 *)(puVar3[2] + 4) = 3;
    piVar9 = (int *)puVar3[2];
  }
  else {
    if (piVar9[1] == 1) {
      Curl_hash_destroy();
      *(undefined4 *)puVar3[2] = 0;
      *(undefined4 *)(puVar3[2] + 4) = 0;
      piVar9 = (int *)puVar3[2];
      if (*piVar9 == 0) goto LAB_001abd70;
    }
    if (piVar9[1] == 0) goto LAB_001abd70;
  }
  if (piVar9[0x105] == 0) {
    piVar9[0x105] = piVar1[0x19];
    piVar9 = (int *)puVar3[2];
  }
  else if (*(int *)(piVar9[0x105] + 8) == 0) {
    Curl_rm_connc();
    *(int *)(puVar3[2] + 0x414) = piVar1[0x19];
    piVar9 = (int *)puVar3[2];
  }
  *(undefined4 *)(piVar9[0x105] + 8) = 1;
  *puVar3 = piVar1 + 1;
  puVar3[1] = piVar1[2];
  piVar1[2] = (int)puVar3;
  *(undefined4 **)puVar3[1] = puVar3;
  Curl_easy_addmulti(iVar5,piVar1);
  *(undefined4 **)(puVar3[2] + 0x204) = puVar3;
  Curl_expire(puVar3[2],1);
  iVar2 = piVar1[0x10];
  piVar1[0x10] = iVar2 + 1;
  iVar4 = *(int *)(piVar1[0x19] + 4);
  iVar2 = (iVar2 + 1) * 4;
  if (iVar4 < iVar2) {
    iVar6 = piVar1[0x1a];
    if ((iVar6 != 0) && (iVar6 < iVar2)) {
      if (iVar6 <= iVar4) goto LAB_001abe38;
      iVar2 = iVar6;
    }
    iVar2 = Curl_ch_connc(iVar5,piVar1[0x19],iVar2);
    if (iVar2 != 0) {
      curl_multi_remove_handle(piVar1,iVar5);
      return (CURLWrapper *)0x3;
    }
  }
LAB_001abe38:
  piVar1[0x11] = piVar1[0x11] + 1;
  memset(piVar1 + 0x1e,0,8);
  FUN_001aa9a8(piVar1);
  return (CURLWrapper *)0x0;
}



/* 0x00122388 sys::network::CURLWrapper::cleanup */

/* sys::network::CURLWrapper::cleanup() */

void __thiscall sys::network::CURLWrapper::cleanup(CURLWrapper *this)

{
  curl_multi_remove_handle(*(undefined4 *)(this + 0x7c),*(undefined4 *)(this + 0xc));
  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  Curl_close();
  return;
}



/* 0x001223a0 sys::network::CURLWrapper::doneDownload */

/* sys::network::CURLWrapper::doneDownload() */

void __thiscall sys::network::CURLWrapper::doneDownload(CURLWrapper *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  if (*(FILE **)(this + 4) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 4));
  }
  uVar4 = *(undefined4 *)(this + 0x10);
  uVar3 = *(undefined4 *)(this + 0x28);
  FUN_001ebff0(&local_34,this);
  local_30 = &PTR__MsgFinishedDownload_1_002381f0;
  local_2c = 0;
  local_28 = uVar4;
  local_24 = uVar3;
  FUN_001ebff0(&local_20,&local_34);
  FUN_001ebff0(&local_1c,this + 0x20);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x3c),(MsgBase *)&local_30,
             Msg<sys::msg::MsgFinishedDownload>::myid);
  local_30 = &PTR__MsgFinishedDownload_1_002381f0;
  if ((undefined4 *)(local_1c + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_1c + -0xc));
    }
  }
  if ((undefined4 *)(local_20 + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_20 + -0xc));
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  return;
}



/* 0x00123f78 sys::network::CURLWrapper::CURLWrapper */

/* sys::network::CURLWrapper::CURLWrapper(std::string const&, std::string const&, std::string
   const&, void*, int) */

CURLWrapper * __thiscall
sys::network::CURLWrapper::CURLWrapper
          (CURLWrapper *this,string *param_1,string *param_2,string *param_3,void *param_4,
          int param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [8];
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined1 **)this = &DAT_00242a14;
  *(int *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_001ebff0(this + 0x14);
  FUN_001ebff0(this + 0x18,param_3);
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x24] = (CURLWrapper)0x0;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_002352f0;
  *(undefined1 **)(this + 0x20) = &DAT_00242a14;
  *(CURLWrapper **)(this + 0x30) = this + 0x30;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(CURLWrapper **)(this + 0x34) = this + 0x30;
  this[0x38] = (CURLWrapper)0x1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(undefined4 *)(this + 0x28) = 0;
  *(void **)(this + 0x7c) = param_4;
  if (*(int *)(*(int *)param_2 + -0xc) != 0) {
    FUN_001ec568((string *)&local_34,&DAT_002159f4,auStack_48);
    FUN_001ec568((string *)&local_30,"download",auStack_44);
    FUN_001ec568((string *)local_2c,&DAT_00215a04,auStack_40);
    File::CreatePathFromFilename
              ((File *)&local_38,param_2,(string *)&local_34,(string *)&local_30,(string *)local_2c)
    ;
    FUN_001ec044(this,(File *)&local_38);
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
        operator_delete((undefined4 *)(local_38 + -0xc));
      }
    }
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
        operator_delete((undefined4 *)(local_2c[0] + -0xc));
      }
    }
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
  }
  init(this);
  return this;
}



/* 0x001241cc sys::network::CURLWrapper::CURLWrapper */

/* sys::network::CURLWrapper::CURLWrapper(std::string const&, std::vector<char, std::allocator<char>
   >&, std::string const&, void*, int) */

CURLWrapper * __thiscall
sys::network::CURLWrapper::CURLWrapper
          (CURLWrapper *this,string *param_1,vector *param_2,string *param_3,void *param_4,
          int param_5)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined1 **)this = &DAT_00242a14;
  *(int *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_001ebff0(this + 0x14);
  FUN_001ebff0(this + 0x18,param_3);
  *(undefined1 **)(this + 0x20) = &DAT_00242a14;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_002352f0;
  *(undefined4 *)(this + 0x1c) = 0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x24] = (CURLWrapper)0x0;
  *(CURLWrapper **)(this + 0x30) = this + 0x30;
  *(CURLWrapper **)(this + 0x34) = this + 0x30;
  this[0x38] = (CURLWrapper)0x1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(void **)(this + 0x7c) = param_4;
  *(vector **)(this + 8) = param_2;
  *(undefined4 *)(this + 0x28) = 0;
  init(this);
  return this;
}



/* 0x001242b8 sys::network::CURLWrapper::~CURLWrapper */

/* sys::network::CURLWrapper::~CURLWrapper() */

CURLWrapper * __thiscall sys::network::CURLWrapper::~CURLWrapper(CURLWrapper *this)

{
  CURLWrapper *pCVar1;
  bool bVar2;
  CURLWrapper *pCVar3;
  undefined4 *puVar4;
  int iVar5;
  CURLWrapper *pCVar6;
  int *piVar7;
  
  progress_ = 0;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x1c));
  }
  cleanup(this);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x3c));
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x2c));
  pCVar1 = this + 0x30;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pCVar3 = *(CURLWrapper **)pCVar1;
  if (*(CURLWrapper **)pCVar1 != pCVar1) {
    while( true ) {
      pCVar6 = *(CURLWrapper **)pCVar3;
      operator_delete(pCVar3);
      if (pCVar6 == pCVar1) break;
      pCVar3 = pCVar6;
    }
  }
  puVar4 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if (puVar4 != &DAT_00242a08) {
    piVar7 = (int *)(*(int *)(this + 0x20) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar4);
    }
  }
  puVar4 = (undefined4 *)(*(int *)(this + 0x18) + -0xc);
  if (puVar4 != &DAT_00242a08) {
    piVar7 = (int *)(*(int *)(this + 0x18) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar4);
    }
  }
  puVar4 = (undefined4 *)(*(int *)(this + 0x14) + -0xc);
  if (puVar4 != &DAT_00242a08) {
    piVar7 = (int *)(*(int *)(this + 0x14) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar4);
    }
  }
  puVar4 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar4 != &DAT_00242a08) {
    piVar7 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar4);
    }
  }
  return this;
}



/* 0x00124454 sys::network::CURLManager::gotMsgUpdate */

/* sys::network::CURLManager::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void sys::network::CURLManager::gotMsgUpdate(MsgUpdate *param_1)

{
  int in_r1;
  
  (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)(in_r1 + 8));
  return;
}



/* 0x0012449c sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd */

/* sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd() */

void __thiscall sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd(MsgNetworkTransferEnd *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001244b0 sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin */

/* sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin() */

void __thiscall
sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin(MsgNetworkTransferBegin *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00124548 sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd */

/* sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd() */

MsgNetworkTransferEnd * __thiscall
sys::msg::MsgNetworkTransferEnd::~MsgNetworkTransferEnd(MsgNetworkTransferEnd *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00124564 sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin */

/* sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin() */

MsgNetworkTransferBegin * __thiscall
sys::msg::MsgNetworkTransferBegin::~MsgNetworkTransferBegin(MsgNetworkTransferBegin *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0012463c sys::msg::MsgNetworkError::~MsgNetworkError */

/* sys::msg::MsgNetworkError::~MsgNetworkError() */

MsgNetworkError * __thiscall sys::msg::MsgNetworkError::~MsgNetworkError(MsgNetworkError *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgNetworkError_1_002382b8;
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x001246a4 sys::msg::MsgNetworkError::~MsgNetworkError */

/* sys::msg::MsgNetworkError::~MsgNetworkError() */

MsgNetworkError * __thiscall sys::msg::MsgNetworkError::~MsgNetworkError(MsgNetworkError *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgNetworkError_1_002382b8;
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00124714 sys::network::CURLManager::ShutDown */

/* sys::network::CURLManager::ShutDown() */

void sys::network::CURLManager::ShutDown(void)

{
  curl_global_cleanup();
  return;
}



/* 0x00124718 sys::network::CURLManager::~CURLManager */

/* sys::network::CURLManager::~CURLManager() */

CURLManager * __thiscall sys::network::CURLManager::~CURLManager(CURLManager *this)

{
  CURLManager *pCVar1;
  CURLManager *pCVar2;
  CURLManager *pCVar3;
  
  *(undefined ***)this = &PTR_InitStatics_1_00238368;
  ShutDown();
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)(this + 4) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 4));
  pCVar1 = this + 8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pCVar2 = *(CURLManager **)pCVar1;
  if (*(CURLManager **)pCVar1 != pCVar1) {
    while( true ) {
      pCVar3 = *(CURLManager **)pCVar2;
      operator_delete(pCVar2);
      if (pCVar3 == pCVar1) break;
      pCVar2 = pCVar3;
    }
  }
  return this;
}



/* 0x001247a8 sys::network::CURLManager::~CURLManager */

/* sys::network::CURLManager::~CURLManager() */

CURLManager * __thiscall sys::network::CURLManager::~CURLManager(CURLManager *this)

{
  CURLManager *pCVar1;
  CURLManager *pCVar2;
  CURLManager *pCVar3;
  
  *(undefined ***)this = &PTR_InitStatics_1_00238368;
  ShutDown();
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)(this + 4) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 4));
  pCVar1 = this + 8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pCVar2 = *(CURLManager **)pCVar1;
  if (*(CURLManager **)pCVar1 != pCVar1) {
    while( true ) {
      pCVar3 = *(CURLManager **)pCVar2;
      operator_delete(pCVar2);
      if (pCVar3 == pCVar1) break;
      pCVar2 = pCVar3;
    }
  }
  operator_delete(this);
  return this;
}



/* 0x0012483c sys::network::CURLManager::validId */

/* sys::network::CURLManager::validId(int) const */

bool __thiscall sys::network::CURLManager::validId(CURLManager *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2 <= param_1)) {
    return false;
  }
  return *(int *)(*(int *)(this + 0x14) + param_1 * 4) != 0;
}



/* 0x0012485c sys::network::CURLManager::GetFileName */

/* sys::network::CURLManager::GetFileName(int) const */

int sys::network::CURLManager::GetFileName(int param_1)

{
  CURLManager *in_r1;
  int in_r2;
  
  validId(in_r1,in_r2);
  FUN_001ebff0(param_1,*(undefined4 *)(*(int *)(in_r1 + 0x14) + in_r2 * 4));
  return param_1;
}



/* 0x0012487c sys::network::CURLManager::GetListener */

/* sys::network::CURLManager::GetListener(int) const */

int __thiscall sys::network::CURLManager::GetListener(CURLManager *this,int param_1)

{
  validId(this,param_1);
  return *(int *)(*(int *)(this + 0x14) + param_1 * 4) + 0x2c;
}



/* 0x00124890 sys::network::CURLManager::GetReceiver */

/* sys::network::CURLManager::GetReceiver(int) const */

int __thiscall sys::network::CURLManager::GetReceiver(CURLManager *this,int param_1)

{
  validId(this,param_1);
  return *(int *)(*(int *)(this + 0x14) + param_1 * 4) + 0x3c;
}



/* 0x001248a4 sys::network::CURLManager::CloseConnection */

/* sys::network::CURLManager::CloseConnection(int) */

void __thiscall sys::network::CURLManager::CloseConnection(CURLManager *this,int param_1)

{
  CURLWrapper *this_00;
  MsgReceiver *this_01;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  validId(this,param_1);
  local_1c = *(int *)(this + 0x24) + -1;
  *(int *)(this + 0x24) = local_1c;
  this_01 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_28 = &PTR__MsgNetworkTransferEnd_1_00238338;
  local_24 = 0;
  local_20 = param_1;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_01,(MsgBase *)&local_28,Msg<sys::msg::MsgNetworkTransferEnd>::myid);
  this_00 = *(CURLWrapper **)(*(int *)(this + 0x14) + param_1 * 4);
  if (this_00 == (CURLWrapper *)0x0) {
    *(undefined4 *)(*(int *)(this + 0x14) + param_1 * 4) = 0;
    return;
  }
  CURLWrapper::~CURLWrapper(this_00);
  operator_delete(this_00);
  *(undefined4 *)(param_1 * 4 + *(int *)(this + 0x14)) = 0;
  return;
}



/* 0x00124924 sys::network::CURLManager::ExecuteConnection */

/* sys::network::CURLManager::ExecuteConnection(int) */

void __thiscall sys::network::CURLManager::ExecuteConnection(CURLManager *this,int param_1)

{
  MsgReceiver *this_00;
  undefined **local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  validId(this,param_1);
  local_14 = *(int *)(this + 0x24) + 1;
  *(int *)(this + 0x24) = local_14;
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_20 = &PTR__MsgNetworkTransferBegin_1_002382f8;
  local_1c = 0;
  local_18 = param_1;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            (this_00,(MsgBase *)&local_20,Msg<sys::msg::MsgNetworkTransferBegin>::myid);
  CURLWrapper::downloadFile(*(CURLWrapper **)(*(int *)(this + 0x14) + param_1 * 4));
  return;
}



/* 0x00124984 sys::network::CURLManager::decodeCURLCode */

/* sys::network::CURLManager::decodeCURLCode(CURLcode, std::string&,
   sys::network::CURLWrapper::ErrorCode&) */

void sys::network::CURLManager::decodeCURLCode
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  switch(param_1) {
  case 6:
    *param_3 = 1;
    FUN_001eb864(param_2,"Couldn\'t Resolve Host",0x15);
    return;
  case 7:
    *param_3 = 2;
    FUN_001eb864(param_2,"Couldn\'t Connect",0x10);
    return;
  default:
    *param_3 = 0xd;
    FUN_001eb864(param_2,"Catastrophic Fail",0x11);
    return;
  case 0x16:
    *param_3 = 3;
    FUN_001eb864(param_2,"HTTP Returned Error",0x13);
    return;
  case 0x17:
    *param_3 = 4;
    FUN_001eb864(param_2,"Write Error",0xb);
    return;
  case 0x1a:
    *param_3 = 5;
    FUN_001eb864(param_2,"Read Error",10);
    return;
  case 0x37:
    *param_3 = 6;
    FUN_001eb864(param_2,"Send Error",10);
    return;
  case 0x38:
    *param_3 = 7;
    FUN_001eb864(param_2,"Receive Error",0xd);
    return;
  case 0x3d:
    *param_3 = 8;
    FUN_001eb864(param_2,"Bad Content Encoding",0x14);
    return;
  case 0x41:
    *param_3 = 9;
    FUN_001eb864(param_2,"Send Fail Rewind",0x10);
    return;
  case 0x43:
    *param_3 = 10;
    FUN_001eb864(param_2,"Login Denied",0xc);
    return;
  case 0x4e:
    *param_3 = 0xb;
    FUN_001eb864(param_2,"File Not Found",0xe);
    return;
  }
}



/* 0x00124b00 sys::network::CURLManager::tick */

/* sys::network::CURLManager::tick(float) */

void sys::network::CURLManager::tick(float param_1)

{
  bool bVar1;
  CURLManager *in_r0;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  MsgReceiver *this;
  int *piVar10;
  undefined1 *puVar11;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  local_40 = 0;
  curl_multi_perform(*(undefined4 *)(in_r0 + 0x20),&local_40);
  iVar2 = curl_multi_info_read(*(undefined4 *)(in_r0 + 0x20),auStack_3c);
  if (iVar2 != 0) {
    iVar5 = *(int *)(in_r0 + 0x14);
    iVar3 = *(int *)(in_r0 + 0x18);
    iVar8 = *(int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 8);
    if ((uint)(iVar3 - iVar5) >> 2 != 0) {
      piVar10 = local_2c;
      puVar11 = auStack_44;
      uVar6 = 0;
      do {
        while( true ) {
          iVar4 = *(int *)(iVar5 + uVar6 * 4);
          if ((iVar4 == 0) || (iVar8 != *(int *)(iVar4 + 0xc))) break;
          if (iVar2 != 0) {
            decodeCURLCode(iVar2,iVar4 + 0x20,iVar4 + 0x28,iVar5,piVar10,puVar11);
            local_34 = 0;
            local_30 = *(undefined4 *)(*(int *)(*(int *)(in_r0 + 0x14) + uVar6 * 4) + 0x28);
            this = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
            local_38 = &PTR__MsgNetworkError_1_002382b8;
            FUN_001ebff0(local_2c);
            checkAndroidCurrentThread();
            MsgReceiver::SendGeneric(this,(MsgBase *)&local_38,Msg<sys::msg::MsgNetworkError>::myid)
            ;
            local_38 = &PTR__MsgNetworkError_1_002382b8;
            if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
              piVar9 = (int *)(local_2c[0] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar3 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete((undefined4 *)(local_2c[0] + -0xc));
              }
            }
            iVar5 = *(int *)(in_r0 + 0x14);
          }
          CURLWrapper::doneDownload(*(CURLWrapper **)(iVar5 + uVar6 * 4));
          uVar7 = uVar6 + 1;
          CloseConnection(in_r0,uVar6);
          iVar5 = *(int *)(in_r0 + 0x14);
          iVar3 = *(int *)(in_r0 + 0x18);
          uVar6 = uVar7;
          if ((uint)(iVar3 - iVar5 >> 2) <= uVar7) {
            return;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar3 - iVar5 >> 2));
    }
  }
  return;
}



/* 0x00124c38 sys::network::CURLManager::Init */

/* sys::network::CURLManager::Init() */

void __thiscall sys::network::CURLManager::Init(CURLManager *this)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  CURLManager *local_2c;
  code *local_28;
  undefined4 uStack_24;
  
  curl_global_init(3);
  uVar1 = curl_multi_init();
  *(undefined4 *)(this + 0x24) = 0;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  *(undefined4 *)(this + 0x20) = uVar1;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,this + 8);
  local_30 = 0;
  local_34 = gotMsgUpdate + 1;
  uStack_24 = 0;
  local_28 = gotMsgUpdate + 1;
  local_2c = this;
  MsgReceiver::AddGeneralListener
            (&local_3c,iVar3,this + 4,Msg<sys::msg::MsgUpdate>::myid,&local_2c,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar3;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_38;
  *(undefined4 *)((int)pvVar2 + 8) = local_3c;
  return;
}



/* 0x00124da4 sys::network::CURLManager::getFreeConnectionId */

/* sys::network::CURLManager::getFreeConnectionId() */

int __thiscall sys::network::CURLManager::getFreeConnectionId(CURLManager *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 local_2c [2];
  
  puVar2 = *(undefined4 **)(this + 0x18);
  piVar7 = *(int **)(this + 0x14);
  iVar3 = (int)puVar2 - (int)piVar7 >> 2;
  if (iVar3 != 0) {
    if (*piVar7 == 0) {
      return 0;
    }
    uVar8 = iVar3 - 1U & 7;
    iVar5 = 0;
    piVar4 = piVar7;
    if (uVar8 != 0) {
      iVar5 = 1;
      piVar4 = piVar7 + 1;
      if (*piVar4 == 0) {
        return 1;
      }
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar4 = piVar7 + 2;
                  iVar5 = 2;
                  if (*piVar4 == 0) {
                    return 2;
                  }
                }
                piVar4 = piVar4 + 1;
                iVar5 = iVar5 + 1;
                if (*piVar4 == 0) {
                  return iVar5;
                }
              }
              piVar4 = piVar4 + 1;
              iVar5 = iVar5 + 1;
              if (*piVar4 == 0) {
                return iVar5;
              }
            }
            piVar4 = piVar4 + 1;
            iVar5 = iVar5 + 1;
            if (*piVar4 == 0) {
              return iVar5;
            }
          }
          piVar4 = piVar4 + 1;
          iVar5 = iVar5 + 1;
          if (*piVar4 == 0) {
            return iVar5;
          }
        }
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + 1;
        if (*piVar4 == 0) {
          return iVar5;
        }
      }
    }
    while( true ) {
      iVar6 = iVar5 + 1;
      if (iVar6 == iVar3) break;
      if (((((piVar4[1] == 0) || (iVar6 = iVar5 + 2, piVar4[2] == 0)) ||
           (iVar6 = iVar5 + 3, piVar4[3] == 0)) ||
          ((iVar6 = iVar5 + 4, piVar4[4] == 0 || (iVar6 = iVar5 + 5, piVar4[5] == 0)))) ||
         ((iVar6 = iVar5 + 6, piVar4[6] == 0 ||
          ((iVar6 = iVar5 + 7, piVar4[7] == 0 ||
           (piVar1 = piVar4 + 8, iVar6 = iVar5 + 8, piVar4 = piVar4 + 8, iVar5 = iVar6, *piVar1 == 0
           )))))) {
        return iVar6;
      }
    }
  }
  local_2c[0] = 0;
  if (*(undefined4 **)(this + 0x1c) == puVar2) {
    std::vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>>::
    _M_insert_aux((vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>> *)
                  (this + 0x14),puVar2,local_2c);
    iVar3 = *(int *)(this + 0x18);
    piVar7 = *(int **)(this + 0x14);
  }
  else {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      iVar3 = *(int *)(this + 0x18);
      piVar7 = *(int **)(this + 0x14);
    }
    iVar3 = iVar3 + 4;
    *(int *)(this + 0x18) = iVar3;
  }
  return (iVar3 - (int)piVar7 >> 2) + -1;
}



/* 0x00124ed4 sys::network::CURLManager::OpenConnection */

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
  CURLWrapper::CURLWrapper(this_00,param_1,param_2,param_3,*(void **)(this + 0x20),iVar1);
  *(CURLWrapper **)(*(int *)(this + 0x14) + iVar1 * 4) = this_00;
  return iVar1;
}



/* 0x00124f18 sys::network::CURLManager::OpenConnection */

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
  CURLWrapper::CURLWrapper(this_00,param_1,param_2,param_3,*(void **)(this + 0x20),iVar1);
  *(CURLWrapper **)(*(int *)(this + 0x14) + iVar1 * 4) = this_00;
  return iVar1;
}



/* 0x0012512c sys::network::HTTPConnection::~HTTPConnection */

/* sys::network::HTTPConnection::~HTTPConnection() */

HTTPConnection * __thiscall sys::network::HTTPConnection::~HTTPConnection(HTTPConnection *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined ***)this = &PTR__HTTPConnection_1_00238390;
  if (*(void **)(this + 0xd4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xd4));
  }
  *(undefined **)(this + 0x18) = &DAT_00239a8c;
  *(undefined **)(this + 0x4c) = &DAT_00239ab4;
  puVar2 = (undefined4 *)(*(int *)(this + 0x48) + -0xc);
  *(undefined **)(this + 0x20) = &DAT_00239aa0;
  *(undefined ***)(this + 0x24) = &PTR_FUN_00135044_1_002398d0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x48) + -4);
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
  *(undefined ***)(this + 0x24) = &PTR_FUN_001c8fe8_1_00239210;
  FUN_001da854(this + 0x40);
  *(undefined **)(this + 0x18) = &DAT_00239a24;
  *(undefined **)(this + 0x4c) = &DAT_00239a4c;
  *(undefined **)(this + 0x20) = &DAT_002399d4;
  *(undefined **)(this + 0x4c) = &DAT_002399e8;
  *(undefined **)(this + 0x18) = &DAT_002399fc;
  *(undefined **)(this + 0x4c) = &DAT_00239a10;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined **)(this + 0x4c) = &DAT_002391d8;
  FUN_001c989c(this + 0x4c);
  MsgListener::~MsgListener((MsgListener *)(this + 4));
  return this;
}



/* 0x00125244 sys::network::HTTPConnection::~HTTPConnection */

/* sys::network::HTTPConnection::~HTTPConnection() */

HTTPConnection * __thiscall sys::network::HTTPConnection::~HTTPConnection(HTTPConnection *this)

{
  ~HTTPConnection(this);
  operator_delete(this);
  return this;
}



/* 0x00125258 sys::network::HTTPConnection::gotMsgFinishedDownload */

/* sys::network::HTTPConnection::gotMsgFinishedDownload(sys::msg::MsgFinishedDownload const&) */

void __thiscall
sys::network::HTTPConnection::gotMsgFinishedDownload
          (HTTPConnection *this,MsgFinishedDownload *param_1)

{
  undefined1 *puVar1;
  HTTPConnection *pHVar2;
  void *pvVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 local_20 [8];
  
  if (((*(uint *)(this + 0xe4) & 0xfffffffd) != 0) &&
     (*(int *)(param_1 + 8) == *(int *)(this + 0xe0))) {
    pvVar3 = *(void **)(this + 0x14);
    *(undefined4 *)(this + 0xe4) = 2;
    pHVar2 = this + 0x20;
    *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0xc);
    MsgReceiver::RemoveListener
              (*(MsgReceiver **)((int)pvVar3 + 0x10),(MsgReceiver_RListenId *)((int)pvVar3 + 8));
    FUN_001c8e38(pvVar3);
    operator_delete(pvVar3);
    FUN_001c80f0(this + 0x4c,0);
    puVar1 = *(undefined1 **)(this + 0xd4);
    if (0 < *(int *)(this + 0xd8) - (int)puVar1) {
      puVar7 = puVar1 + (*(int *)(this + 0xd8) - (int)puVar1);
      puVar4 = puVar1 + 1;
      local_20[0] = *puVar1;
      uVar6 = (uint)(puVar7 + ~(uint)puVar1) & 7;
      FUN_001e608c(pHVar2,local_20,1);
      if (puVar4 != puVar7) {
        if (uVar6 == 0) goto LAB_00135382;
        if (uVar6 != 1) {
          puVar5 = puVar4;
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    puVar5 = puVar1 + 2;
                    local_20[0] = *puVar4;
                    FUN_001e608c(pHVar2,local_20,1);
                  }
                  puVar4 = puVar5 + 1;
                  local_20[0] = *puVar5;
                  FUN_001e608c(pHVar2,local_20,1);
                }
                puVar5 = puVar4 + 1;
                local_20[0] = *puVar4;
                FUN_001e608c(pHVar2,local_20,1);
              }
              puVar4 = puVar5 + 1;
              local_20[0] = *puVar5;
              FUN_001e608c(pHVar2,local_20,1);
            }
            puVar5 = puVar4 + 1;
            local_20[0] = *puVar4;
            FUN_001e608c(pHVar2,local_20,1);
          }
          puVar4 = puVar5 + 1;
          local_20[0] = *puVar5;
          FUN_001e608c(pHVar2,local_20,1);
        }
        puVar1 = puVar4 + 1;
        local_20[0] = *puVar4;
        while( true ) {
          FUN_001e608c(pHVar2,local_20,1);
          puVar4 = puVar1;
          if (puVar1 == puVar7) break;
LAB_00135382:
          local_20[0] = *puVar4;
          puVar1 = puVar4 + 8;
          FUN_001e608c(pHVar2,local_20,1);
          local_20[0] = puVar4[1];
          FUN_001e608c(pHVar2,local_20,1);
          local_20[0] = puVar4[2];
          FUN_001e608c(pHVar2,local_20,1);
          local_20[0] = puVar4[3];
          FUN_001e608c(pHVar2,local_20,1);
          local_20[0] = puVar4[4];
          FUN_001e608c(pHVar2,local_20,1);
          local_20[0] = puVar4[5];
          FUN_001e608c(pHVar2,local_20,1);
          local_20[0] = puVar4[6];
          FUN_001e608c(pHVar2,local_20,1);
          local_20[0] = puVar4[7];
        }
      }
    }
  }
  return;
}



/* 0x0012540c sys::network::HTTPConnection::pending */

/* sys::network::HTTPConnection::pending() const */

bool __thiscall sys::network::HTTPConnection::pending(HTTPConnection *this)

{
  return *(int *)(this + 0xe4) == 1;
}



/* 0x0012541c sys::network::HTTPConnection::finished */

/* sys::network::HTTPConnection::finished() const */

bool __thiscall sys::network::HTTPConnection::finished(HTTPConnection *this)

{
  return *(int *)(this + 0xe4) == 2;
}



/* 0x0012542c sys::network::HTTPConnection::error */

/* sys::network::HTTPConnection::error() const */

undefined4 __thiscall sys::network::HTTPConnection::error(HTTPConnection *this)

{
  return *(undefined4 *)(this + 0xe8);
}



/* 0x00125434 sys::network::HTTPConnection::clear */

/* sys::network::HTTPConnection::clear() */

void __thiscall sys::network::HTTPConnection::clear(HTTPConnection *this)

{
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  FUN_001c80f0(this + 0x4c,0);
  *(undefined4 *)(this + 0xe0) = 0xffffffff;
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd4);
  return;
}



/* 0x0012545c sys::network::HTTPConnection::HTTPConnection */

/* sys::network::HTTPConnection::HTTPConnection() */

HTTPConnection * __thiscall sys::network::HTTPConnection::HTTPConnection(HTTPConnection *this)

{
  *(undefined ***)this = &PTR__HTTPConnection_1_00238390;
  *(HTTPConnection **)(this + 8) = this + 8;
  *(HTTPConnection **)(this + 0xc) = this + 8;
  *(undefined ***)(this + 4) = &PTR__MsgListener_1_002352f0;
  this[0x10] = (HTTPConnection)0x1;
  *(undefined4 *)(this + 0x14) = 0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  FUN_001c9680(this + 0x4c);
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (HTTPConnection)0x0;
  this[0xc1] = (HTTPConnection)0x0;
  *(undefined **)(this + 0x4c) = &DAT_002391d8;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined **)(this + 0x18) = &DAT_002399fc;
  *(undefined **)(this + 0x4c) = &DAT_00239a10;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_001c8360(this + *(int *)(*(int *)(this + 0x18) + -0xc) + 0x18,0,*(int *)(this + 0x18),0x34,
               &DAT_00239a10,&DAT_002391d0);
  *(undefined **)(this + 0x20) = &DAT_002399d4;
  *(undefined **)(this + 0x4c) = &DAT_002399e8;
  FUN_001c8360(this + *(int *)(*(int *)(this + 0x20) + -0xc) + 0x20,0);
  *(undefined **)(this + 0x18) = &DAT_00239a24;
  *(undefined **)(this + 0x4c) = &DAT_00239a4c;
  *(undefined **)(this + 0x18) = &DAT_00239a8c;
  *(undefined **)(this + 0x4c) = &DAT_00239ab4;
  *(undefined **)(this + 0x20) = &DAT_00239aa0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined ***)(this + 0x24) = &PTR_FUN_001c8fe8_1_00239210;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  FUN_001d8f60(this + 0x40);
  *(undefined4 *)(this + 0x44) = 0x18;
  *(undefined ***)(this + 0x24) = &PTR_FUN_00135044_1_002398d0;
  *(undefined1 **)(this + 0x48) = &DAT_00242a14;
  FUN_001c8360(this + 0x4c,this + 0x24);
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  clear(this);
  return this;
}



/* 0x00125620 sys::network::HTTPConnection::run */

/* sys::network::HTTPConnection::run(std::string const&) */

void __thiscall sys::network::HTTPConnection::run(HTTPConnection *this,string *param_1)

{
  bool bVar1;
  CURLManager *pCVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  HTTPConnection *local_34;
  code *local_30;
  undefined4 uStack_2c;
  
  if (*(int *)(this + 0xe4) != 1) {
    clear(this);
    pCVar2 = Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance;
    FUN_001ec568((string *)&local_34,&DAT_002141ec,&local_44);
    iVar3 = CURLManager::OpenConnection(pCVar2,param_1,(vector *)(this + 0xd4),(string *)&local_34);
    *(int *)(this + 0xe0) = iVar3;
    if ((undefined4 *)((int)local_34 + -0xc) != &DAT_00242a08) {
      piVar6 = (int *)((int)local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete((undefined4 *)((int)local_34 + -0xc));
        iVar3 = *(int *)(this + 0xe0);
      }
      else {
        iVar3 = *(int *)(this + 0xe0);
      }
    }
    uVar4 = CURLManager::GetReceiver
                      (Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance,iVar3);
    pvVar5 = operator_new(0x14);
    if (pvVar5 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar5 + 8) = 0;
    }
    FUN_001c8e28(pvVar5,this + 8);
    local_38 = 0;
    local_3c = gotMsgFinishedDownload + 1;
    uStack_2c = 0;
    local_30 = gotMsgFinishedDownload + 1;
    local_34 = this;
    MsgReceiver::AddGeneralListener
              (&local_44,uVar4,this + 4,Msg<sys::msg::MsgFinishedDownload>::myid,(string *)&local_34
               ,pvVar5,0);
    pCVar2 = Singleton<sys::network::CURLManager>::_GetHiddenPtr()::_instance;
    *(undefined4 *)((int)pvVar5 + 0xc) = local_40;
    *(undefined4 *)((int)pvVar5 + 8) = local_44;
    *(undefined4 *)((int)pvVar5 + 0x10) = uVar4;
    *(void **)(this + 0x14) = pvVar5;
    CURLManager::ExecuteConnection(pCVar2,*(int *)(this + 0xe0));
    *(undefined4 *)(this + 0xe4) = 1;
  }
  return;
}



/* 0x00125844 sys::res::AEDataValue::~AEDataValue */

/* sys::res::AEDataValue::~AEDataValue() */

void __thiscall sys::res::AEDataValue::~AEDataValue(AEDataValue *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  return;
}



/* 0x00125858 sys::res::AEDataXY::~AEDataXY */

/* sys::res::AEDataXY::~AEDataXY() */

void __thiscall sys::res::AEDataXY::~AEDataXY(AEDataXY *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  return;
}



/* 0x0012586c sys::res::AEDataRect::~AEDataRect */

/* sys::res::AEDataRect::~AEDataRect() */

void __thiscall sys::res::AEDataRect::~AEDataRect(AEDataRect *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  return;
}



/* 0x00125880 sys::res::AELayer::timeDataCompare */

/* sys::res::AELayer::timeDataCompare(std::pair<float, xml_AEFrame*> const&, std::pair<float,
   xml_AEFrame*> const&) */

bool sys::res::AELayer::timeDataCompare(pair *param_1,pair *param_2)

{
  return *(float *)param_1 < *(float *)param_2;
}



/* 0x00125898 sys::res::AEDataValue::parse */

/* sys::res::AEDataValue::parse(xml_AEDataValue*) */

void __thiscall sys::res::AEDataValue::parse(AEDataValue *this,xml_AEDataValue *param_1)

{
  int iVar1;
  
  iVar1 = 1 - (char)*param_1;
  if (1 < (uint)(int)(char)*param_1) {
    iVar1 = 0;
  }
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  return;
}



/* 0x001258ac sys::res::AEDataXY::parse */

/* sys::res::AEDataXY::parse(xml_AEDataXY*) */

void __thiscall sys::res::AEDataXY::parse(AEDataXY *this,xml_AEDataXY *param_1)

{
  int iVar1;
  
  iVar1 = 1 - (char)*param_1;
  if (1 < (uint)(int)(char)*param_1) {
    iVar1 = 0;
  }
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x001258c8 sys::res::AEDataRect::parse */

/* sys::res::AEDataRect::parse(xml_AEDataRect*) */

void __thiscall sys::res::AEDataRect::parse(AEDataRect *this,xml_AEDataRect *param_1)

{
  int iVar1;
  
  iVar1 = 1 - (char)*param_1;
  if (1 < (uint)(int)(char)*param_1) {
    iVar1 = 0;
  }
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x10);
  return;
}



/* 0x001258ec sys::res::AEDataValue::~AEDataValue */

/* sys::res::AEDataValue::~AEDataValue() */

AEDataValue * __thiscall sys::res::AEDataValue::~AEDataValue(AEDataValue *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  operator_delete(this);
  return this;
}



/* 0x00125908 sys::res::AEDataXY::~AEDataXY */

/* sys::res::AEDataXY::~AEDataXY() */

AEDataXY * __thiscall sys::res::AEDataXY::~AEDataXY(AEDataXY *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  operator_delete(this);
  return this;
}



/* 0x00125924 sys::res::AEDataRect::~AEDataRect */

/* sys::res::AEDataRect::~AEDataRect() */

AEDataRect * __thiscall sys::res::AEDataRect::~AEDataRect(AEDataRect *this)

{
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  operator_delete(this);
  return this;
}



/* 0x00125940 sys::res::AEDataFont::parse */

/* sys::res::AEDataFont::parse(xml_AEDataFont*) */

void sys::res::AEDataFont::parse(xml_AEDataFont *param_1)

{
  char *in_r1;
  int iVar1;
  
  iVar1 = 1 - *in_r1;
  if (1 < (uint)(int)*in_r1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 4) = iVar1;
  FUN_001ec044(param_1 + 8,in_r1 + 0xc);
  *(int *)(param_1 + 0xc) = (int)in_r1[1];
  param_1[0x14] = *(xml_AEDataFont *)(in_r1 + 8);
  param_1[0x15] = *(xml_AEDataFont *)(in_r1 + 9);
  param_1[0x16] = *(xml_AEDataFont *)(in_r1 + 10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_r1 + 4);
  return;
}



/* 0x00125974 sys::res::AEDataFont::~AEDataFont */

/* sys::res::AEDataFont::~AEDataFont() */

AEDataFont * __thiscall sys::res::AEDataFont::~AEDataFont(AEDataFont *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__AEDataFont_1_00238448;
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
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  return this;
}



/* 0x001259dc sys::res::AEDataFont::~AEDataFont */

/* sys::res::AEDataFont::~AEDataFont() */

AEDataFont * __thiscall sys::res::AEDataFont::~AEDataFont(AEDataFont *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__AEDataFont_1_00238448;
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
  *(undefined ***)this = &PTR__AEDataType_1_00235d58;
  operator_delete(this);
  return this;
}



/* 0x00125a4c sys::res::AEComp::~AEComp */

/* sys::res::AEComp::~AEComp() */

AEComp * __thiscall sys::res::AEComp::~AEComp(AEComp *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  
  piVar4 = *(int **)(this + 0x28);
  piVar8 = *(int **)(this + 0x2c);
  *(undefined ***)this = &PTR__AEComp_1_002383b0;
  if (piVar4 != piVar8) {
    piVar6 = piVar4 + 1;
    iVar3 = *piVar4;
    uVar7 = ((int)piVar8 + (-4 - (int)piVar4) & 0xfU) >> 2;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
      if (((int *)*piVar4)[1] == 0) {
        (**(code **)(*(int *)*piVar4 + 4))();
      }
      *piVar4 = 0;
    }
    if (piVar8 != piVar6) {
      if (uVar7 == 0) goto LAB_00135ae6;
      if (uVar7 != 1) {
        piVar5 = piVar6;
        if (uVar7 != 2) {
          piVar5 = piVar4 + 2;
          iVar3 = *piVar6;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
            if (((int *)piVar4[1])[1] == 0) {
              (**(code **)(*(int *)piVar4[1] + 4))();
            }
            piVar4[1] = 0;
          }
        }
        piVar6 = piVar5 + 1;
        iVar3 = *piVar5;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)*piVar5)[1] == 0) {
            (**(code **)(*(int *)*piVar5 + 4))();
          }
          *piVar5 = 0;
        }
      }
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      while( true ) {
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)piVar6[-1])[1] == 0) {
            (**(code **)(*(int *)piVar6[-1] + 4))();
          }
          piVar6[-1] = 0;
        }
        if (piVar8 == piVar6) break;
LAB_00135ae6:
        iVar3 = *piVar6;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)*piVar6)[1] == 0) {
            (**(code **)(*(int *)*piVar6 + 4))();
          }
          *piVar6 = 0;
        }
        iVar3 = piVar6[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)piVar6[1])[1] == 0) {
            (**(code **)(*(int *)piVar6[1] + 4))();
          }
          piVar6[1] = 0;
        }
        iVar3 = piVar6[2];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)piVar6[2])[1] == 0) {
            (**(code **)(*(int *)piVar6[2] + 4))();
          }
          piVar6[2] = 0;
        }
        iVar3 = piVar6[3];
        piVar6 = piVar6 + 4;
      }
    }
    piVar4 = *(int **)(this + 0x28);
  }
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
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
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x00125c14 sys::res::AEComp::~AEComp */

/* sys::res::AEComp::~AEComp() */

AEComp * __thiscall sys::res::AEComp::~AEComp(AEComp *this)

{
  ~AEComp(this);
  operator_delete(this);
  return this;
}



/* 0x00125c28 sys::res::AEComp::AEComp */

/* sys::res::AEComp::AEComp() */

void __thiscall sys::res::AEComp::AEComp(AEComp *this)

{
  *(undefined ***)this = &PTR__AEComp_1_002383b0;
  *(undefined4 *)(this + 0xc) = 0x1e;
  *(undefined4 *)(this + 0x1c) = 0xbf800000;
  *(undefined1 **)(this + 8) = &DAT_00242a14;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x24] = (AEComp)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  return;
}



/* 0x00125db4 sys::res::AELayer::~AELayer */

/* sys::res::AELayer::~AELayer() */

AELayer * __thiscall sys::res::AELayer::~AELayer(AELayer *this)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  AELayer *pAVar4;
  int *piVar5;
  int iVar6;
  
  pAVar4 = *(AELayer **)(this + 0x38);
  *(undefined ***)this = &PTR__AELayer_1_00238460;
  for (; pAVar4 != this + 0x30; pAVar4 = (AELayer *)FUN_001c89f4(pAVar4)) {
    puVar2 = *(undefined4 **)(pAVar4 + 0x14);
    if (*(undefined4 **)(pAVar4 + 0x14) != *(undefined4 **)(pAVar4 + 0x18)) {
      do {
        puVar3 = puVar2 + 1;
        operator_delete((void *)*puVar2);
        puVar2 = puVar3;
      } while (*(undefined4 **)(pAVar4 + 0x18) != puVar3);
    }
  }
  std::
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::_M_erase((_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              *)(this + 0x2c),*(_Rb_tree_node **)(this + 0x34));
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar5 = (int *)(*(int *)(this + 0x10) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar5 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x00125e80 sys::res::AELayer::~AELayer */

/* sys::res::AELayer::~AELayer() */

AELayer * __thiscall sys::res::AELayer::~AELayer(AELayer *this)

{
  ~AELayer(this);
  operator_delete(this);
  return this;
}



/* 0x00126344 sys::res::AELayer::AELayer */

/* sys::res::AELayer::AELayer() */

AELayer * __thiscall sys::res::AELayer::AELayer(AELayer *this)

{
  bool bVar1;
  int iVar2;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *this_00;
  int *piVar3;
  undefined1 auStack_24 [8];
  int local_1c [2];
  
  *(undefined1 **)(this + 8) = &DAT_00242a14;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__AELayer_1_00238460;
  FUN_001ec568((KeyType *)local_1c,&DAT_002141ec,auStack_24);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  FUN_001ebff0(this + 0x10,(KeyType *)local_1c);
  if ((undefined4 *)(local_1c[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_1c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_1c[0] + -0xc));
    }
  }
  this_00 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *)(this + 0x2c);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(AELayer **)(this + 0x38) = this + 0x30;
  *(AELayer **)(this + 0x3c) = this + 0x30;
  local_1c[0] = 0;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 1;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 2;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 3;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 4;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 5;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 7;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 6;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  local_1c[0] = 8;
  std::
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  ::operator[](this_00,(KeyType *)local_1c);
  return this;
}



/* 0x00126560 sys::res::AELayer::addKeyFrame<sys::res::AEFont,xml_AEDataFont> */

/* void sys::res::AELayer::addKeyFrame<sys::res::AEFont, xml_AEDataFont>(xml_AEDataFont*, float) */

void __thiscall
sys::res::AELayer::addKeyFrame<sys::res::AEFont,xml_AEDataFont>
          (AELayer *this,xml_AEDataFont *param_1,float param_2)

{
  undefined4 *puVar1;
  vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *pvVar2;
  AELayer *pAVar3;
  AELayer *pAVar4;
  AELayer *pAVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 in_r2;
  AELayer *pAVar8;
  undefined4 *local_30;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar1 = operator_new(0x1c);
  *puVar1 = 0;
  puVar1[3] = &DAT_00242a14;
  puVar1[1] = &PTR__AEDataFont_1_00238448;
  puVar1[4] = 0xe;
  puVar1[2] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0xff;
  *(undefined1 *)((int)puVar1 + 0x19) = 0xff;
  *(undefined1 *)((int)puVar1 + 0x1a) = 0xff;
  pvVar2 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(this + 0x2c),
                        (KeyType *)&KeyFrame<(sys::res::KeyType)8,sys::res::AEDataFont>::key_);
  puVar6 = *(undefined4 **)(pvVar2 + 4);
  local_30 = puVar1;
  if (puVar6 == *(undefined4 **)(pvVar2 + 8)) {
    std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::_M_insert_aux
              (pvVar2,puVar6,&local_30);
  }
  else {
    iVar7 = 0;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = puVar1;
      iVar7 = *(int *)(pvVar2 + 4);
    }
    *(int *)(pvVar2 + 4) = iVar7 + 4;
  }
  pAVar8 = this + 0x30;
  pAVar3 = *(AELayer **)(this + 0x34);
  pAVar5 = pAVar8;
  if (*(AELayer **)(this + 0x34) != (AELayer *)0x0) {
    do {
      if (*(int *)(pAVar3 + 0x10) < (int)KeyFrame<(sys::res::KeyType)8,sys::res::AEDataFont>::key_)
      {
        pAVar4 = *(AELayer **)(pAVar3 + 0xc);
      }
      else {
        pAVar4 = *(AELayer **)(pAVar3 + 8);
        pAVar5 = pAVar3;
      }
      pAVar3 = pAVar4;
    } while (pAVar4 != (AELayer *)0x0);
    if ((pAVar8 != pAVar5) &&
       (*(int *)(pAVar5 + 0x10) <= (int)KeyFrame<(sys::res::KeyType)8,sys::res::AEDataFont>::key_))
    goto LAB_00136610;
  }
  local_2c = (void *)0x0;
  local_24 = 0;
  local_28 = 0;
  local_30 = KeyFrame<(sys::res::KeyType)8,sys::res::AEDataFont>::key_;
  pAVar5 = (AELayer *)
           std::
           _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::_M_insert_unique_((_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(this + 0x2c),pAVar5,&local_30);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
LAB_00136610:
  **(undefined4 **)(*(int *)(pAVar5 + 0x18) + -4) = in_r2;
  AEDataFont::parse((xml_AEDataFont *)(puVar1 + 1));
  return;
}



/* 0x00126648 sys::res::AELayer::parse */

/* sys::res::AELayer::parse(xml_AEObj*) */

void __thiscall sys::res::AELayer::parse(AELayer *this,xml_AEObj *param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *pvVar6;
  undefined4 *puVar7;
  undefined4 ***pppuVar8;
  undefined4 ****ppppuVar9;
  undefined4 ****ppppuVar10;
  undefined4 ****ppppuVar11;
  undefined4 ****ppppuVar12;
  int iVar13;
  undefined4 ****ppppuVar14;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *this_00;
  undefined4 ****ppppuVar15;
  xml_AEDataValue *pxVar16;
  xml_AEDataXY *pxVar17;
  xml_AEDataRect *pxVar18;
  int *piVar19;
  uint uVar20;
  float fVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar22;
  char *local_314;
  undefined4 *local_310;
  undefined4 *local_30c;
  undefined4 *local_308;
  undefined4 *local_304;
  undefined4 *local_300;
  undefined4 *local_2fc;
  undefined4 ****local_2f8;
  undefined4 ****local_2f4;
  undefined4 ****local_2f0;
  undefined4 ****local_2ec;
  undefined *local_2e8;
  undefined4 local_2e4;
  undefined **local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 local_2c0;
  int local_2bc;
  undefined *local_2b8 [28];
  undefined4 local_248;
  undefined1 local_244;
  undefined1 local_243;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 ****local_230 [126];
  undefined4 ***local_38 [3];
  
  FUN_001ec044(this + 8);
  local_314 = &DAT_00242a14;
  FUN_001c9680(local_2b8);
  local_248 = 0;
  local_244 = 0;
  local_243 = 0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_2e8 = &DAT_00239914;
  local_2b8[0] = &DAT_00239928;
  local_2e4 = 0;
  FUN_001c8360(local_2b8,0);
  local_2b8[0] = &DAT_00239960;
  local_2e8 = &DAT_0023994c;
  local_2dc = 0;
  local_2d8 = 0;
  local_2e0 = &PTR_FUN_001c8fe8_1_00239210;
  local_2d4 = 0;
  local_2d0 = 0;
  local_2cc = 0;
  local_2c8 = 0;
  FUN_001d8f60(auStack_2c4);
  local_2c0 = 0;
  local_2e0 = &PTR_FUN_00135044_1_002398d0;
  FUN_001ec318(&local_2bc,*(int *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 4) + -0xc),
               local_230);
  local_2c0 = 8;
  FUN_001d4a68(&local_2e0,local_2bc,0,0);
  FUN_001c8360(local_2b8,&local_2e0);
  FUN_001d98c4(&local_2e8,&local_314,0x3a);
  iVar3 = atoi(local_314);
  *(int *)(this + 0xc) = iVar3;
  FUN_001d98c4(&local_2e8,&local_314,0x3a);
  FUN_001ec044(this + 0x10,&local_314);
  sVar1 = *(short *)(param_1 + 8);
  *(undefined4 *)(this + 0x1c) = 0;
  *(int *)(this + 0x14) = (int)sVar1;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    *(undefined4 *)(this + 0x1c) = 1;
    break;
  case 2:
    *(undefined4 *)(this + 0x1c) = 2;
    break;
  case 3:
    *(undefined4 *)(this + 0x1c) = 3;
    break;
  case 4:
    *(undefined4 *)(this + 0x1c) = 4;
  }
  sVar1 = *(short *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x28) = 0;
  *(int *)(this + 0x18) = (int)sVar1;
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x20) = 0xbf800000;
  *(undefined4 *)(this + 0x24) = 0xbf800000;
  if (iVar3 == 1) {
    *(undefined4 *)(this + 0x28) = 1;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  local_2f8 = &local_2f8;
  local_2f4 = &local_2f8;
  if ((*(int *)(param_1 + 0x1c) - iVar3 >> 4) * -0x49249249 != 0) {
    iVar13 = 0;
    uVar20 = 0;
    do {
      fVar22 = *(float *)(iVar3 + iVar13);
      pvVar4 = operator_new(0x10);
      if (pvVar4 != (void *)0xfffffff8) {
        *(float *)((int)pvVar4 + 8) = fVar22;
        *(float **)((int)pvVar4 + 0xc) = (float *)(iVar3 + iVar13);
      }
      fVar21 = (float)FUN_001c8e28(pvVar4,&local_2f8);
      uVar20 = uVar20 + 1;
      iVar13 = iVar13 + 0x70;
      if (*(float *)(this + 0x24) < fVar22) {
        *(float *)(this + 0x24) = fVar22;
      }
      iVar3 = *(int *)(param_1 + 0x18);
    } while (uVar20 < (uint)((*(int *)(param_1 + 0x1c) - iVar3 >> 4) * -0x49249249));
    if ((undefined4 *****)local_2f8 != &local_2f8) {
      if ((undefined4 *****)*local_2f8 != &local_2f8) {
        ppppuVar14 = local_230 + 2;
        local_2f0 = &local_2f0;
        local_2ec = &local_2f0;
        ppppuVar11 = ppppuVar14;
        do {
          ppppuVar11[-2] = ppppuVar11 + -2;
          ppppuVar11[-1] = ppppuVar11 + -2;
          ppppuVar9 = ppppuVar11 + 2;
          *ppppuVar11 = ppppuVar11;
          ppppuVar11[1] = ppppuVar11;
          *ppppuVar9 = ppppuVar9;
          ppppuVar11[3] = ppppuVar9;
          ppppuVar11[4] = ppppuVar11 + 4;
          ppppuVar11[5] = ppppuVar11 + 4;
          ppppuVar9 = ppppuVar11 + 0x10;
          ppppuVar11[6] = ppppuVar11 + 6;
          ppppuVar11[7] = ppppuVar11 + 6;
          ppppuVar11[8] = ppppuVar11 + 8;
          ppppuVar11[9] = ppppuVar11 + 8;
          ppppuVar11[10] = ppppuVar11 + 10;
          ppppuVar11[0xb] = ppppuVar11 + 10;
          ppppuVar11[0xc] = ppppuVar11 + 0xc;
          ppppuVar11[0xd] = ppppuVar11 + 0xc;
          ppppuVar11 = ppppuVar9;
        } while (ppppuVar9 != local_38 + 4);
        ppppuVar11 = local_230;
        do {
          if ((local_2f0 != local_2f8) && ((undefined4 ****)*local_2f8 != local_2f0)) {
            FUN_001c8df4();
          }
          if ((undefined4 *****)ppppuVar11 == local_230) {
            ppppuVar11 = ppppuVar14;
            ppppuVar9 = local_230;
LAB_00136a04:
            FUN_001c8da4(&local_2f0,ppppuVar9);
          }
          else {
            ppppuVar10 = local_230;
            if ((undefined4 *****)local_230[0] != local_230) {
              ppppuVar15 = local_230;
              do {
                if ((undefined4 *****)ppppuVar15 != &local_2f0) {
                  ppppuVar9 = (undefined4 ****)*ppppuVar15;
                  ppppuVar10 = local_2f0;
                  while (ppppuVar9 != ppppuVar15) {
                    if ((undefined4 *****)ppppuVar10 == &local_2f0) goto LAB_00136932;
                    if ((float)ppppuVar9[2] <= (float)ppppuVar10[2]) {
                      ppppuVar9 = (undefined4 ****)*ppppuVar9;
                    }
                    else {
                      ppppuVar12 = (undefined4 ****)*ppppuVar10;
                      FUN_001c8df4(ppppuVar9,ppppuVar10,ppppuVar12);
                      ppppuVar10 = ppppuVar12;
                    }
                  }
                  if ((undefined4 *****)ppppuVar10 != &local_2f0) {
                    FUN_001c8df4(ppppuVar15,ppppuVar10,&local_2f0);
                  }
                }
LAB_00136932:
                ppppuVar9 = ppppuVar15 + 2;
                FUN_001c8da4(&local_2f0,ppppuVar15);
                if (ppppuVar9 == ppppuVar11) {
                  ppppuVar11 = ppppuVar15 + 4;
                  goto LAB_00136a04;
                }
                ppppuVar10 = (undefined4 ****)*ppppuVar9;
                ppppuVar15 = ppppuVar9;
              } while ((undefined4 ****)*ppppuVar9 != ppppuVar9);
            }
            FUN_001c8da4(&local_2f0,ppppuVar10);
          }
        } while ((undefined4 *****)local_2f8 != &local_2f8);
        if (ppppuVar11 != ppppuVar14) {
          do {
            ppppuVar10 = (undefined4 ****)*ppppuVar14;
            ppppuVar9 = ppppuVar14 + -2;
            ppppuVar15 = (undefined4 ****)*ppppuVar9;
            while (ppppuVar10 != ppppuVar14) {
              if (ppppuVar9 == ppppuVar15) goto LAB_00136a64;
              if ((float)ppppuVar10[2] <= (float)ppppuVar15[2]) {
                ppppuVar10 = (undefined4 ****)*ppppuVar10;
              }
              else {
                ppppuVar12 = (undefined4 ****)*ppppuVar15;
                FUN_001c8df4(ppppuVar10,ppppuVar15,ppppuVar12);
                ppppuVar15 = ppppuVar12;
              }
            }
            if (ppppuVar9 != ppppuVar15) {
              FUN_001c8df4(ppppuVar14,ppppuVar15,ppppuVar9);
            }
LAB_00136a64:
            ppppuVar14 = ppppuVar14 + 2;
          } while (ppppuVar14 != ppppuVar11);
        }
        fVar21 = (float)FUN_001c8da4(&local_2f8,ppppuVar11 + -2);
        ppppuVar11 = local_38 + 2;
        do {
          ppppuVar11 = ppppuVar11 + -2;
          ppppuVar14 = (undefined4 ****)*ppppuVar11;
          if ((undefined4 ****)*ppppuVar11 != ppppuVar11) {
            while( true ) {
              ppppuVar9 = (undefined4 ****)*ppppuVar14;
              operator_delete(ppppuVar14);
              fVar21 = extraout_s0;
              if (ppppuVar9 == ppppuVar11) break;
              ppppuVar14 = ppppuVar9;
            }
          }
        } while ((undefined4 *****)ppppuVar11 != local_230);
        ppppuVar11 = local_2f0;
        if ((undefined4 *****)local_2f0 != &local_2f0) {
          while( true ) {
            ppppuVar14 = (undefined4 ****)*ppppuVar11;
            operator_delete(ppppuVar11);
            fVar21 = extraout_s0_00;
            if ((undefined4 *****)ppppuVar14 == &local_2f0) break;
            ppppuVar11 = ppppuVar14;
          }
        }
        if ((undefined4 *****)local_2f8 == &local_2f8) goto LAB_0013698e;
      }
      this_00 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 *)(this + 0x2c);
      ppppuVar11 = local_2f8;
      do {
        if (*(float *)(this + 0x20) < 0.0) {
          *(undefined4 ****)(this + 0x20) = ppppuVar11[2];
        }
        pppuVar8 = ppppuVar11[3];
        pxVar18 = (xml_AEDataRect *)pppuVar8[1];
        if (((int)pppuVar8[2] - (int)pxVar18 >> 2) * -0x33333333 != 0) {
          pppuVar8 = ppppuVar11[2];
          puVar5 = operator_new(0x1c);
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[2] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[1] = &PTR__AEDataRect_1_00238430;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_);
          puVar7 = *(undefined4 **)(pvVar6 + 4);
          local_310 = puVar5;
          if (puVar7 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar7,&local_310);
          }
          else {
            iVar3 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = puVar5;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataRect::parse((AEDataRect *)(puVar5 + 1),pxVar18);
          pppuVar8 = ppppuVar11[3];
        }
        pxVar17 = (xml_AEDataXY *)pppuVar8[4];
        if (((int)pppuVar8[5] - (int)pxVar17 >> 2) * -0x55555555 != 0) {
          pppuVar8 = ppppuVar11[2];
          puVar5 = operator_new(0x14);
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[2] = 0;
          puVar5[1] = &PTR__AEDataXY_1_00238418;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)2,sys::res::AEDataXY>::key_);
          puVar7 = *(undefined4 **)(pvVar6 + 4);
          local_30c = puVar5;
          if (puVar7 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar7,&local_30c);
          }
          else {
            iVar3 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = puVar5;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)2,sys::res::AEDataXY>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataXY::parse((AEDataXY *)(puVar5 + 1),pxVar17);
          pppuVar8 = ppppuVar11[3];
        }
        pxVar17 = (xml_AEDataXY *)pppuVar8[7];
        if (((int)pppuVar8[8] - (int)pxVar17 >> 2) * -0x55555555 != 0) {
          pppuVar8 = ppppuVar11[2];
          puVar5 = operator_new(0x14);
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[2] = 0;
          puVar5[1] = &PTR__AEDataXY_1_00238418;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)0,sys::res::AEDataXY>::key_);
          puVar7 = *(undefined4 **)(pvVar6 + 4);
          local_308 = puVar5;
          if (puVar7 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar7,&local_308);
          }
          else {
            iVar3 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = puVar5;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)0,sys::res::AEDataXY>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataXY::parse((AEDataXY *)(puVar5 + 1),pxVar17);
          pppuVar8 = ppppuVar11[3];
        }
        pxVar17 = (xml_AEDataXY *)pppuVar8[10];
        if (((int)pppuVar8[0xb] - (int)pxVar17 >> 2) * -0x55555555 != 0) {
          pppuVar8 = ppppuVar11[2];
          puVar5 = operator_new(0x14);
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[2] = 0;
          puVar5[1] = &PTR__AEDataXY_1_00238418;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)1,sys::res::AEDataXY>::key_);
          puVar7 = *(undefined4 **)(pvVar6 + 4);
          local_304 = puVar5;
          if (puVar7 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar7,&local_304);
          }
          else {
            iVar3 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = puVar5;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)1,sys::res::AEDataXY>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataXY::parse((AEDataXY *)(puVar5 + 1),pxVar17);
          pppuVar8 = ppppuVar11[3];
        }
        pxVar16 = (xml_AEDataValue *)pppuVar8[0xd];
        if ((uint)((int)pppuVar8[0xe] - (int)pxVar16) >> 3 != 0) {
          pppuVar8 = ppppuVar11[2];
          puVar5 = operator_new(0x10);
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          puVar5[1] = &PTR__AEDataValue_1_00238400;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)3,sys::res::AEDataValue>::key_)
          ;
          puVar7 = *(undefined4 **)(pvVar6 + 4);
          local_300 = puVar5;
          if (puVar7 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar7,&local_300);
          }
          else {
            iVar3 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = puVar5;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)3,sys::res::AEDataValue>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataValue::parse((AEDataValue *)(puVar5 + 1),pxVar16);
          pppuVar8 = ppppuVar11[3];
        }
        pxVar16 = (xml_AEDataValue *)pppuVar8[0x10];
        if ((uint)((int)pppuVar8[0x11] - (int)pxVar16) >> 3 != 0) {
          pppuVar8 = ppppuVar11[2];
          puVar5 = operator_new(0x10);
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          puVar5[1] = &PTR__AEDataValue_1_00238400;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_)
          ;
          puVar7 = *(undefined4 **)(pvVar6 + 4);
          local_2fc = puVar5;
          if (puVar7 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar7,&local_2fc);
          }
          else {
            iVar3 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = puVar5;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataValue::parse((AEDataValue *)(puVar5 + 1),pxVar16);
          pppuVar8 = ppppuVar11[3];
        }
        pxVar17 = (xml_AEDataXY *)pppuVar8[0x13];
        if (((int)pppuVar8[0x14] - (int)pxVar17 >> 2) * -0x55555555 != 0) {
          pppuVar8 = ppppuVar11[2];
          ppppuVar14 = operator_new(0x14);
          *ppppuVar14 = (undefined4 ***)0x0;
          ppppuVar14[3] = (undefined4 ***)0x0;
          ppppuVar14[4] = (undefined4 ***)0x0;
          ppppuVar14[2] = (undefined4 ***)0x0;
          ppppuVar14[1] = (undefined4 ***)&PTR__AEDataXY_1_00238418;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)7,sys::res::AEDataXY>::key_);
          puVar5 = *(undefined4 **)(pvVar6 + 4);
          local_2f0 = ppppuVar14;
          if (puVar5 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar5,&local_2f0);
          }
          else {
            iVar3 = 0;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = ppppuVar14;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)7,sys::res::AEDataXY>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataXY::parse((AEDataXY *)(ppppuVar14 + 1),pxVar17);
          pppuVar8 = ppppuVar11[3];
        }
        pxVar16 = (xml_AEDataValue *)pppuVar8[0x16];
        if ((uint)((int)pppuVar8[0x17] - (int)pxVar16) >> 3 != 0) {
          pppuVar8 = ppppuVar11[2];
          ppppuVar14 = operator_new(0x10);
          *ppppuVar14 = (undefined4 ***)0x0;
          ppppuVar14[3] = (undefined4 ***)0x0;
          ppppuVar14[2] = (undefined4 ***)0x0;
          ppppuVar14[1] = (undefined4 ***)&PTR__AEDataValue_1_00238400;
          pvVar6 = (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[](this_00,(KeyType *)
                                        &KeyFrame<(sys::res::KeyType)6,sys::res::AEDataValue>::key_)
          ;
          puVar5 = *(undefined4 **)(pvVar6 + 4);
          local_230[0] = ppppuVar14;
          if (puVar5 == *(undefined4 **)(pvVar6 + 8)) {
            std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::
            _M_insert_aux(pvVar6,puVar5,local_230);
          }
          else {
            iVar3 = 0;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = ppppuVar14;
              iVar3 = *(int *)(pvVar6 + 4);
            }
            *(int *)(pvVar6 + 4) = iVar3 + 4;
          }
          iVar3 = std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[](this_00,(KeyType *)
                                       &KeyFrame<(sys::res::KeyType)6,sys::res::AEDataValue>::key_);
          **(undefined4 **)(*(int *)(iVar3 + 4) + -4) = pppuVar8;
          fVar21 = (float)AEDataValue::parse((AEDataValue *)(ppppuVar14 + 1),pxVar16);
          pppuVar8 = ppppuVar11[3];
        }
        if ((uint)((int)pppuVar8[0x1a] - (int)pppuVar8[0x19]) >> 4 != 0) {
          addKeyFrame<sys::res::AEFont,xml_AEDataFont>(this,(xml_AEDataFont *)pppuVar8[0x19],fVar21)
          ;
          fVar21 = extraout_s0_01;
        }
        ppppuVar11 = (undefined4 ****)*ppppuVar11;
      } while ((undefined4 *****)ppppuVar11 != &local_2f8);
      if ((undefined4 *****)local_2f8 != &local_2f8) {
        ppppuVar11 = local_2f8;
        while( true ) {
          ppppuVar14 = (undefined4 ****)*ppppuVar11;
          operator_delete(ppppuVar11);
          if ((undefined4 *****)ppppuVar14 == &local_2f8) break;
          ppppuVar11 = ppppuVar14;
        }
      }
    }
  }
LAB_0013698e:
  local_2e8 = &DAT_0023994c;
  local_2b8[0] = &DAT_00239960;
  local_2e0 = &PTR_FUN_00135044_1_002398d0;
  if ((undefined4 *)(local_2bc + -0xc) != &DAT_00242a08) {
    piVar19 = (int *)(local_2bc + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar3 = *piVar19;
      bVar2 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar2);
    *piVar19 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_2bc + -0xc));
    }
  }
  local_2e0 = &PTR_FUN_001c8fe8_1_00239210;
  FUN_001da854(auStack_2c4);
  local_2e8 = &DAT_00239914;
  local_2b8[0] = &DAT_002391d8;
  local_2e4 = 0;
  FUN_001c989c(local_2b8);
  if (local_314 + -0xc != (char *)&DAT_00242a08) {
    piVar19 = (int *)(local_314 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar3 = *piVar19;
      bVar2 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar2);
    *piVar19 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_314 + -0xc);
      return;
    }
  }
  return;
}



/* 0x00127110 sys::res::AEComp::parse */

/* sys::res::AEComp::parse(xml_AEComp*) */

void __thiscall sys::res::AEComp::parse(AEComp *this,xml_AEComp *param_1)

{
  AELayer *this_00;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  AELayer *local_2c [2];
  
  FUN_001ec044(this + 8);
  *(int *)(this + 0x10) = (int)*(short *)(param_1 + 4);
  *(int *)(this + 0x14) = (int)*(short *)(param_1 + 6);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 8);
  this[0x24] = (AEComp)(param_1[0xc] != (xml_AEComp)0x0);
  iVar7 = 0;
  uVar8 = 0;
  if ((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2) * 0x38e38e39 != 0) {
    do {
      this_00 = operator_new(0x44);
      AELayer::AELayer(this_00);
      if (this_00 != (AELayer *)0x0) {
        *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
      }
      puVar1 = *(undefined4 **)(this + 0x2c);
      local_2c[0] = this_00;
      if (puVar1 == *(undefined4 **)(this + 0x30)) {
        std::vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>::
        _M_insert_aux((vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>
                       *)(this + 0x28),puVar1,local_2c);
      }
      else {
        if (puVar1 == (undefined4 *)0x0) {
          iVar2 = 0;
        }
        else {
          *puVar1 = this_00;
          if (this_00 == (AELayer *)0x0) {
            iVar2 = *(int *)(this + 0x2c);
          }
          else {
            *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
            iVar2 = *(int *)(this + 0x2c);
          }
        }
        *(int *)(this + 0x2c) = iVar2 + 4;
      }
      if ((local_2c[0] != (AELayer *)0x0) &&
         (iVar2 = *(int *)(local_2c[0] + 4), *(int *)(local_2c[0] + 4) = iVar2 + -1, iVar2 + -1 == 0
         )) {
        (**(code **)(*(int *)local_2c[0] + 4))();
      }
      uVar8 = uVar8 + 1;
      AELayer::parse(*(AELayer **)(*(int *)(this + 0x2c) + -4),
                     (xml_AEObj *)(*(int *)(param_1 + 0x10) + iVar7));
      iVar7 = iVar7 + 0x24;
    } while (uVar8 < (uint)((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2) * 0x38e38e39)
            );
  }
  piVar3 = *(int **)(this + 0x28);
  piVar6 = *(int **)(this + 0x2c);
  *(undefined4 *)(this + 0x20) = 0;
  if (piVar3 != piVar6) {
    piVar5 = piVar3 + 1;
    fVar11 = *(float *)(*piVar3 + 0x24);
    uVar8 = ((int)piVar6 + (-4 - (int)piVar3) & 0x1fU) >> 2;
    fVar10 = 0.0;
    if (0.0 < fVar11) {
      *(float *)(this + 0x20) = fVar11;
      fVar10 = fVar11;
    }
    if (piVar6 != piVar5) {
      if (uVar8 == 0) goto LAB_001372e2;
      fVar11 = fVar10;
      if (uVar8 != 1) {
        piVar4 = piVar5;
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar4 = piVar3 + 2;
                  fVar11 = *(float *)(*piVar5 + 0x24);
                  if (fVar10 < fVar11) {
                    *(float *)(this + 0x20) = fVar11;
                    fVar10 = fVar11;
                  }
                }
                piVar5 = piVar4 + 1;
                fVar11 = *(float *)(*piVar4 + 0x24);
                if (fVar10 < fVar11) {
                  *(float *)(this + 0x20) = fVar11;
                  fVar10 = fVar11;
                }
              }
              piVar4 = piVar5 + 1;
              fVar11 = *(float *)(*piVar5 + 0x24);
              if (fVar10 < fVar11) {
                *(float *)(this + 0x20) = fVar11;
                fVar10 = fVar11;
              }
            }
            piVar5 = piVar4 + 1;
            fVar11 = *(float *)(*piVar4 + 0x24);
            if (fVar10 < fVar11) {
              *(float *)(this + 0x20) = fVar11;
              fVar10 = fVar11;
            }
          }
          piVar4 = piVar5 + 1;
          fVar11 = *(float *)(*piVar5 + 0x24);
          if (fVar10 < fVar11) {
            *(float *)(this + 0x20) = fVar11;
            fVar10 = fVar11;
          }
        }
        piVar5 = piVar4 + 1;
        fVar9 = *(float *)(*piVar4 + 0x24);
        fVar11 = fVar10;
        if (fVar10 < fVar9) {
          *(float *)(this + 0x20) = fVar9;
          fVar11 = fVar9;
        }
      }
      piVar3 = piVar5 + 1;
      fVar10 = *(float *)(*piVar5 + 0x24);
      if (fVar11 < fVar10) goto LAB_001373ac;
      while (piVar5 = piVar3, fVar10 = fVar11, piVar6 != piVar3) {
LAB_001372e2:
        while( true ) {
          fVar11 = *(float *)(*piVar5 + 0x24);
          piVar3 = piVar5 + 8;
          if (fVar10 < fVar11) {
            *(float *)(this + 0x20) = fVar11;
            fVar10 = fVar11;
          }
          fVar11 = *(float *)(piVar5[1] + 0x24);
          if (fVar10 < fVar11) {
            *(float *)(this + 0x20) = fVar11;
            fVar10 = fVar11;
          }
          fVar11 = *(float *)(piVar5[2] + 0x24);
          if (fVar10 < fVar11) {
            *(float *)(this + 0x20) = fVar11;
            fVar10 = fVar11;
          }
          fVar11 = *(float *)(piVar5[3] + 0x24);
          if (fVar10 < fVar11) {
            *(float *)(this + 0x20) = fVar11;
            fVar10 = fVar11;
          }
          fVar11 = *(float *)(piVar5[4] + 0x24);
          if (fVar10 < fVar11) {
            *(float *)(this + 0x20) = fVar11;
            fVar10 = fVar11;
          }
          fVar11 = *(float *)(piVar5[5] + 0x24);
          if (fVar10 < fVar11) {
            *(float *)(this + 0x20) = fVar11;
            fVar10 = fVar11;
          }
          fVar9 = *(float *)(piVar5[6] + 0x24);
          fVar11 = fVar10;
          if (fVar10 < fVar9) {
            *(float *)(this + 0x20) = fVar9;
            fVar11 = fVar9;
          }
          fVar10 = *(float *)(piVar5[7] + 0x24);
          if (fVar10 <= fVar11) break;
LAB_001373ac:
          *(float *)(this + 0x20) = fVar10;
          piVar5 = piVar3;
          if (piVar6 == piVar3) {
            return;
          }
        }
      }
    }
  }
  return;
}



/* 0x001273ec sys::res::Resource::ReAquire */

/* sys::res::Resource::ReAquire() */

void sys::res::Resource::ReAquire(void)

{
  return;
}



/* 0x001273f0 sys::res::ResourceCreationData::IsEqual */

/* sys::res::ResourceCreationData::IsEqual(sys::res::ResourceCreationData const&) const */

int __thiscall
sys::res::ResourceCreationData::IsEqual(ResourceCreationData *this,ResourceCreationData *param_1)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  
  __n = *(size_t *)((int)*(void **)(this + 4) + -0xc);
  if (__n != *(size_t *)((int)*(void **)(param_1 + 4) + -0xc)) {
    return 0;
  }
  uVar1 = memcmp(*(void **)(this + 4),*(void **)(param_1 + 4),__n);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x00127414 sys::res::ResourceCreationData::IsLess */

/* sys::res::ResourceCreationData::IsLess(sys::res::ResourceCreationData const&) const */

uint __thiscall
sys::res::ResourceCreationData::IsLess(ResourceCreationData *this,ResourceCreationData *param_1)

{
  uint uVar1;
  
  uVar1 = strcmp(*(char **)(this + 4),*(char **)(param_1 + 4));
  return uVar1 >> 0x1f;
}



/* 0x00127424 sys::res::ResourceCreationData::Clone */

/* sys::res::ResourceCreationData::Clone() const */

undefined4 * __thiscall sys::res::ResourceCreationData::Clone(ResourceCreationData *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__ResourceCreationData_1_00238488;
  puVar1[1] = &DAT_00242a14;
  FUN_001ec044(puVar1 + 1,this + 4);
  return puVar1;
}



/* 0x00127474 sys::res::ResourceCreationData::~ResourceCreationData */

/* sys::res::ResourceCreationData::~ResourceCreationData() */

ResourceCreationData * __thiscall
sys::res::ResourceCreationData::~ResourceCreationData(ResourceCreationData *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  *(undefined ***)this = &PTR__ResourceCreationData_1_00238488;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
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
  return this;
}



/* 0x001274cc sys::res::ResourceCreationData::~ResourceCreationData */

/* sys::res::ResourceCreationData::~ResourceCreationData() */

ResourceCreationData * __thiscall
sys::res::ResourceCreationData::~ResourceCreationData(ResourceCreationData *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  *(undefined ***)this = &PTR__ResourceCreationData_1_00238488;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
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
  operator_delete(this);
  return this;
}



/* 0x0012752c sys::res::ResourceManager::Find */

/* sys::res::ResourceManager::Find(sys::res::ResourceCreationData const&) */

undefined4 sys::res::ResourceManager::Find(ResourceCreationData *param_1)

{
  ResourceCreationData *pRVar1;
  int iVar2;
  ResourceCreationData *pRVar3;
  int *in_r1;
  ResourceCreationData *pRVar4;
  ResourceCreationData *pRVar5;
  
  pRVar5 = param_1 + 8;
  pRVar3 = pRVar5;
  pRVar4 = *(ResourceCreationData **)(param_1 + 0xc);
  if (*(ResourceCreationData **)(param_1 + 0xc) != (ResourceCreationData *)0x0) {
    do {
      while (iVar2 = (**(code **)(**(int **)(pRVar4 + 0x10) + 0xc))(), iVar2 != 0) {
        pRVar4 = *(ResourceCreationData **)(pRVar4 + 0xc);
        if (pRVar4 == (ResourceCreationData *)0x0) goto LAB_0013754e;
      }
      pRVar1 = pRVar4 + 8;
      pRVar3 = pRVar4;
      pRVar4 = *(ResourceCreationData **)pRVar1;
    } while (*(ResourceCreationData **)pRVar1 != (ResourceCreationData *)0x0);
LAB_0013754e:
    if ((pRVar5 != pRVar3) && (iVar2 = (**(code **)(*in_r1 + 0xc))(), iVar2 == 0)) {
      do {
        iVar2 = (**(code **)(**(int **)(pRVar3 + 0x10) + 8))();
        if (iVar2 != 0) {
          return *(undefined4 *)(pRVar3 + 0x14);
        }
        pRVar3 = (ResourceCreationData *)FUN_001c89f4(pRVar3);
      } while (pRVar3 != pRVar5);
    }
  }
  return 0;
}



/* 0x0012758c sys::res::ResourceManager::ReAquire */

/* sys::res::ResourceManager::ReAquire() */

void __thiscall sys::res::ResourceManager::ReAquire(ResourceManager *this)

{
  ResourceManager *pRVar1;
  
  for (pRVar1 = *(ResourceManager **)(this + 0x10); pRVar1 != this + 8;
      pRVar1 = (ResourceManager *)FUN_001c89f4(pRVar1)) {
    (**(code **)(**(int **)(pRVar1 + 0x14) + 8))();
  }
  return;
}



/* 0x001275b0 sys::res::ResourceManager::ReAquire */

/* sys::res::ResourceManager::ReAquire(int, int) */

int __thiscall sys::res::ResourceManager::ReAquire(ResourceManager *this,int param_1,int param_2)

{
  ResourceManager *pRVar1;
  int iVar2;
  int iVar3;
  
  pRVar1 = *(ResourceManager **)(this + 0x10);
  iVar3 = 0;
  if (pRVar1 != this + 8) {
    iVar2 = 0;
    do {
      if (param_1 <= iVar2 && iVar3 < param_2) {
        iVar3 = iVar3 + 1;
        (**(code **)(**(int **)(pRVar1 + 0x14) + 8))();
      }
    } while ((iVar3 < param_2) &&
            (pRVar1 = (ResourceManager *)FUN_001c89f4(pRVar1), iVar2 = iVar2 + 1, pRVar1 != this + 8
            ));
  }
  return iVar3;
}



/* 0x00127604 sys::res::ResourceManager::Add */

/* sys::res::ResourceManager::Add(sys::res::Resource*) */

void sys::res::ResourceManager::Add(Resource *param_1)

{
  int iVar1;
  Resource *pRVar2;
  void *pvVar3;
  int in_r1;
  Resource *pRVar4;
  int *piVar5;
  Resource *pRVar6;
  undefined4 uVar7;
  
  pRVar6 = param_1 + 8;
  piVar5 = *(int **)(in_r1 + 8);
  pRVar2 = *(Resource **)(param_1 + 0xc);
  if (*(Resource **)(param_1 + 0xc) == (Resource *)0x0) {
    pRVar4 = pRVar6;
LAB_00137636:
    if (*(Resource **)(param_1 + 0x10) == pRVar4) goto LAB_00137656;
    pRVar2 = (Resource *)thunk_FUN_001c89b8(pRVar4);
  }
  else {
    while( true ) {
      iVar1 = (**(code **)(*piVar5 + 0xc))(piVar5,*(undefined4 *)(pRVar2 + 0x10));
      if (iVar1 == 0) {
        pRVar4 = *(Resource **)(pRVar2 + 0xc);
      }
      else {
        pRVar4 = *(Resource **)(pRVar2 + 8);
      }
      if (pRVar4 == (Resource *)0x0) break;
      pRVar2 = pRVar4;
    }
    pRVar4 = pRVar2;
    if (iVar1 != 0) goto LAB_00137636;
  }
  iVar1 = (**(code **)(**(int **)(pRVar2 + 0x10) + 0xc))(*(int **)(pRVar2 + 0x10),piVar5);
  if ((iVar1 == 0) || (pRVar4 == (Resource *)0x0)) {
    return;
  }
LAB_00137656:
  if (pRVar6 == pRVar4) {
    uVar7 = 1;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))(piVar5,*(undefined4 *)(pRVar4 + 0x10));
  }
  pvVar3 = operator_new(0x18);
  if (pvVar3 != (void *)0xfffffff0) {
    *(int **)((int)pvVar3 + 0x10) = piVar5;
    *(int *)((int)pvVar3 + 0x14) = in_r1;
  }
  FUN_001c8a74(uVar7,pvVar3,pRVar4,pRVar6);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}



/* 0x0012769c sys::res::Resource::Resource */

/* sys::res::Resource::Resource(sys::res::ResourceCreationData const&) */

Resource * __thiscall sys::res::Resource::Resource(Resource *this,ResourceCreationData *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__Resource_1_002384a8;
  uVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  ResourceManager::Add(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  return this;
}



/* 0x001276e8 sys::res::ResourceManager::Remove */

/* sys::res::ResourceManager::Remove(sys::res::Resource*) */

void sys::res::ResourceManager::Remove(Resource *param_1)

{
  Resource *pRVar1;
  int iVar2;
  Resource *pRVar3;
  void *pvVar4;
  int in_r1;
  Resource *pRVar5;
  Resource *pRVar6;
  int *piVar7;
  
  pRVar6 = param_1 + 8;
  piVar7 = *(int **)(in_r1 + 8);
  if (*(Resource **)(param_1 + 0xc) != (Resource *)0x0) {
    pRVar3 = pRVar6;
    pRVar5 = *(Resource **)(param_1 + 0xc);
    do {
      while (iVar2 = (**(code **)(**(int **)(pRVar5 + 0x10) + 0xc))(*(int **)(pRVar5 + 0x10),piVar7)
            , iVar2 != 0) {
        pRVar5 = *(Resource **)(pRVar5 + 0xc);
        if (pRVar5 == (Resource *)0x0) goto LAB_00137712;
      }
      pRVar1 = pRVar5 + 8;
      pRVar3 = pRVar5;
      pRVar5 = *(Resource **)pRVar1;
    } while (*(Resource **)pRVar1 != (Resource *)0x0);
LAB_00137712:
    if ((pRVar6 != pRVar3) &&
       (iVar2 = (**(code **)(*piVar7 + 0xc))(piVar7,*(undefined4 *)(pRVar3 + 0x10)), iVar2 == 0)) {
      do {
        iVar2 = (**(code **)(**(int **)(pRVar3 + 0x10) + 8))
                          (*(int **)(pRVar3 + 0x10),*(undefined4 *)(in_r1 + 8));
        if (iVar2 != 0) {
          pvVar4 = (void *)FUN_001c8b44(pRVar3,pRVar6);
          operator_delete(pvVar4);
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
          return;
        }
        pRVar3 = (Resource *)FUN_001c89f4(pRVar3);
      } while (pRVar3 != pRVar6);
    }
  }
  return;
}



/* 0x00127764 sys::res::Resource::~Resource */

/* sys::res::Resource::~Resource() */

Resource * __thiscall sys::res::Resource::~Resource(Resource *this)

{
  *(undefined ***)this = &PTR__Resource_1_002384a8;
  ResourceManager::Remove(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return this;
}



/* 0x001277bc sys::res::Resource::~Resource */

/* sys::res::Resource::~Resource() */

Resource * __thiscall sys::res::Resource::~Resource(Resource *this)

{
  ~Resource(this);
  operator_delete(this);
  return this;
}



/* 0x001278a4 sys::res::ResourceManager::GetAllExtension */

/* sys::res::ResourceManager::GetAllExtension(char const*, std::vector<sys::res::Resource*,
   std::allocator<sys::res::Resource*> >&) */

void __thiscall
sys::res::ResourceManager::GetAllExtension(ResourceManager *this,char *param_1,vector *param_2)

{
  bool bVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  ResourceManager *pRVar5;
  int *piVar6;
  int local_2c [2];
  
  sVar2 = strlen(param_1);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)param_2;
  pRVar5 = *(ResourceManager **)(this + 0x10);
  if (pRVar5 != this + 8) {
    do {
      FUN_001ebff0(local_2c,*(int *)(pRVar5 + 0x10) + 4);
      if (*(uint *)(local_2c[0] + -0xc) < sVar2) {
        puVar3 = (undefined4 *)(local_2c[0] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(local_2c[0] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
LAB_00137952:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      else {
        iVar4 = FUN_001eb29c(local_2c,*(uint *)(local_2c[0] + -0xc) - sVar2,sVar2,param_1,sVar2);
        if (iVar4 == 0) {
          puVar3 = *(undefined4 **)(param_2 + 4);
          if (puVar3 == *(undefined4 **)(param_2 + 8)) {
            std::vector<sys::res::Resource*,std::allocator<sys::res::Resource*>>::_M_insert_aux
                      ((vector<sys::res::Resource*,std::allocator<sys::res::Resource*>> *)param_2,
                       puVar3,pRVar5 + 0x14);
          }
          else {
            iVar4 = 0;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(pRVar5 + 0x14);
              iVar4 = *(int *)(param_2 + 4);
            }
            *(int *)(param_2 + 4) = iVar4 + 4;
          }
        }
        puVar3 = (undefined4 *)(local_2c[0] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(local_2c[0] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          goto LAB_00137952;
        }
      }
      pRVar5 = (ResourceManager *)FUN_001c89f4(pRVar5);
    } while (pRVar5 != this + 8);
  }
  return;
}



/* 0x001279a8 sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceAEAnim, sys::res::ResourceCreationData>::~ResourceT() */

ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> * __thiscall
sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_002384d0;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x001279c4 sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceAEAnim, sys::res::ResourceCreationData>::~ResourceT() */

ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> * __thiscall
sys::res::ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::res::ResourceAEAnim,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_002384d0;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return this;
}



/* 0x001279e8 sys::res::ResourceAEAnim::~ResourceAEAnim */

/* sys::res::ResourceAEAnim::~ResourceAEAnim() */

ResourceAEAnim * __thiscall sys::res::ResourceAEAnim::~ResourceAEAnim(ResourceAEAnim *this)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  piVar2 = *(int **)(this + 0x1c);
  piVar8 = *(int **)(this + 0x20);
  *(undefined ***)this = &PTR__ResourceAEAnim_1_002384f8;
  if (piVar2 != piVar8) {
    piVar7 = piVar2 + 1;
    puVar3 = (undefined4 *)(*piVar2 + -0xc);
    uVar6 = ((int)piVar8 + (-4 - (int)piVar2) & 0x1fU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar5 = (int *)(*piVar2 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    if (piVar8 != piVar7) {
      piVar5 = piVar7;
      if (uVar6 == 0) goto LAB_00137aba;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar5 = piVar2 + 2;
                  puVar3 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar2 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar2);
                      iVar4 = *piVar2;
                      bVar1 = (bool)hasExclusiveAccess(piVar2);
                    } while (!bVar1);
                    *piVar2 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                }
                piVar7 = piVar5 + 1;
                puVar3 = (undefined4 *)(*piVar5 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar2 = (int *)(*piVar5 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar2);
                    iVar4 = *piVar2;
                    bVar1 = (bool)hasExclusiveAccess(piVar2);
                  } while (!bVar1);
                  *piVar2 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
              }
              piVar5 = piVar7 + 1;
              puVar3 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar2 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar2);
                  iVar4 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
            }
            piVar7 = piVar5 + 1;
            puVar3 = (undefined4 *)(*piVar5 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar2 = (int *)(*piVar5 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar2);
                iVar4 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
          }
          piVar5 = piVar7 + 1;
          puVar3 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar2 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar2);
              iVar4 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
        }
        piVar7 = piVar5 + 1;
        puVar3 = (undefined4 *)(*piVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(*piVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
      piVar5 = piVar7 + 1;
      puVar3 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar2 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar2);
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        goto LAB_00137b32;
      }
      while (piVar8 != piVar5) {
LAB_00137aba:
        puVar3 = (undefined4 *)(*piVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(*piVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar5[1] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(piVar5[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar5[2] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(piVar5[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar5[3] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(piVar5[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar5[4] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(piVar5[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar5[5] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(piVar5[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar5[6] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(piVar5[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar2 = piVar5 + 7;
        piVar5 = piVar5 + 8;
        puVar3 = (undefined4 *)(*piVar2 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar2 = (int *)(*piVar2 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
LAB_00137b32:
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      }
    }
    piVar2 = *(int **)(this + 0x1c);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  piVar2 = *(int **)(this + 0x10);
  piVar8 = *(int **)(this + 0x14);
  if (piVar2 != piVar8) {
    piVar7 = piVar2 + 1;
    iVar4 = *piVar2;
    uVar6 = ((int)piVar8 + (-4 - (int)piVar2) & 0xfU) >> 2;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
      if (((int *)*piVar2)[1] == 0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      *piVar2 = 0;
    }
    if (piVar8 != piVar7) {
      if (uVar6 == 0) goto LAB_00137bca;
      if (uVar6 != 1) {
        piVar5 = piVar7;
        if (uVar6 != 2) {
          piVar5 = piVar2 + 2;
          iVar4 = *piVar7;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
            if (((int *)piVar2[1])[1] == 0) {
              (**(code **)(*(int *)piVar2[1] + 4))();
            }
            piVar2[1] = 0;
          }
        }
        piVar7 = piVar5 + 1;
        iVar4 = *piVar5;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
          if (((int *)*piVar5)[1] == 0) {
            (**(code **)(*(int *)*piVar5 + 4))();
          }
          *piVar5 = 0;
        }
      }
      iVar4 = *piVar7;
      piVar7 = piVar7 + 1;
      while( true ) {
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
          if (((int *)piVar7[-1])[1] == 0) {
            (**(code **)(*(int *)piVar7[-1] + 4))();
          }
          piVar7[-1] = 0;
        }
        if (piVar8 == piVar7) break;
LAB_00137bca:
        iVar4 = *piVar7;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
          if (((int *)*piVar7)[1] == 0) {
            (**(code **)(*(int *)*piVar7 + 4))();
          }
          *piVar7 = 0;
        }
        iVar4 = piVar7[1];
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
          if (((int *)piVar7[1])[1] == 0) {
            (**(code **)(*(int *)piVar7[1] + 4))();
          }
          piVar7[1] = 0;
        }
        iVar4 = piVar7[2];
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
          if (((int *)piVar7[2])[1] == 0) {
            (**(code **)(*(int *)piVar7[2] + 4))();
          }
          piVar7[2] = 0;
        }
        iVar4 = piVar7[3];
        piVar7 = piVar7 + 4;
      }
    }
    piVar2 = *(int **)(this + 0x10);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  *(undefined ***)this = &PTR__ResourceT_1_002384d0;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x00127f08 sys::res::ResourceAEAnim::~ResourceAEAnim */

/* sys::res::ResourceAEAnim::~ResourceAEAnim() */

ResourceAEAnim * __thiscall sys::res::ResourceAEAnim::~ResourceAEAnim(ResourceAEAnim *this)

{
  ~ResourceAEAnim(this);
  operator_delete(this);
  return this;
}



/* 0x00133004 sys::res::ResourceAEAnim::ResourceAEAnim */

/* sys::res::ResourceAEAnim::ResourceAEAnim(sys::res::ResourceCreationData const&) */

ResourceAEAnim * __thiscall
sys::res::ResourceAEAnim::ResourceAEAnim(ResourceAEAnim *this,ResourceCreationData *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  string *psVar3;
  AEComp *this_00;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined *puVar10;
  xml_AEFrame *pxVar11;
  uchar *puVar12;
  xml_AEFrame *pxVar13;
  int *piVar14;
  string *psVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uchar *puVar19;
  xml_AEFrame *pxVar20;
  xml_AEFrame *pxVar21;
  uint uVar22;
  int *piVar23;
  int *local_218;
  int local_214;
  uint local_210;
  int local_1f8;
  uint local_1f4;
  vector<xml_AEComp,std::allocator<xml_AEComp>> *local_1ec;
  int local_1dc;
  uint local_1d4;
  AEComp *local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  undefined1 local_184;
  undefined4 local_180;
  undefined1 local_17c;
  undefined4 local_178;
  undefined1 local_174;
  undefined4 local_170;
  undefined1 *local_16c;
  undefined2 local_168;
  undefined2 local_166;
  undefined2 local_164;
  undefined1 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined1 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined1 local_12f;
  undefined4 local_12c;
  undefined1 local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 *local_124;
  undefined **local_120 [5];
  undefined1 local_10c [4];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int *local_f8;
  int *local_f4;
  undefined4 local_f0;
  int local_ec;
  int *local_e8;
  undefined4 local_e4;
  undefined1 *local_e0;
  undefined2 local_dc;
  undefined2 local_da;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 *local_c4;
  undefined1 *local_c0;
  undefined2 local_bc;
  undefined4 local_b8;
  undefined2 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined **local_a0;
  undefined1 *local_9c [28];
  
  local_a0 = &PTR__ResourceCreationData_1_00238488;
  local_9c[0] = &DAT_00242a14;
  FUN_001ec044(local_9c,param_1 + 4);
  Resource::Resource((Resource *)this,(ResourceCreationData *)&local_a0);
  local_a0 = &PTR__ResourceCreationData_1_00238488;
  *(undefined ***)this = &PTR__ResourceT_1_002384d0;
  if ((undefined4 *)(local_9c[0] + -0xc) != &DAT_00242a08) {
    piVar14 = (int *)(local_9c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar14);
      iVar7 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete(local_9c[0] + -0xc);
    }
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR__ResourceAEAnim_1_002384f8;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  local_f8 = (int *)0x0;
  local_f4 = (int *)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = (int *)0x0;
  local_e4 = 0;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_120,*(char **)(param_1 + 4));
  FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_1b8,4);
  piVar14 = local_f4;
  local_16c = &DAT_00242a14;
  local_168 = 0;
  iVar7 = (int)local_f4 - (int)local_f8 >> 2;
  local_166 = 0;
  local_164 = 0;
  uVar22 = iVar7 * -0x55555555;
  if (uVar22 < local_1b8) {
    std::vector<xml_AEImage,std::allocator<xml_AEImage>>::_M_fill_insert
              ((vector<xml_AEImage,std::allocator<xml_AEImage>> *)&local_f8,local_f4,
               local_1b8 + iVar7 * 0x55555555,&local_16c);
  }
  else if (local_1b8 < uVar22) {
    piVar8 = local_f8 + local_1b8 * 3;
    if (local_f4 != piVar8) {
      puVar2 = (undefined4 *)(*piVar8 + -0xc);
      uVar22 = ((uint)((int)local_f4 + (-0xc - (int)piVar8)) >> 2) * 0x2aaaaaab & 7;
      if (puVar2 != &DAT_00242a08) {
        piVar17 = (int *)(*piVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar7 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar17 = piVar8 + 3;
      if (piVar14 != piVar17) {
        if (uVar22 != 0) {
          if (uVar22 != 1) {
            if (uVar22 != 2) {
              if (uVar22 != 3) {
                if (uVar22 != 4) {
                  if (uVar22 != 5) {
                    if (uVar22 != 6) {
                      puVar2 = (undefined4 *)(*piVar17 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar17 = (int *)(*piVar17 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar17);
                          iVar7 = *piVar17;
                          bVar1 = (bool)hasExclusiveAccess(piVar17);
                        } while (!bVar1);
                        *piVar17 = iVar7 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar7 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      piVar17 = piVar8 + 6;
                    }
                    puVar2 = (undefined4 *)(*piVar17 + -0xc);
                    if (puVar2 != &DAT_00242a08) {
                      piVar4 = (int *)(*piVar17 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar4);
                        iVar7 = *piVar4;
                        bVar1 = (bool)hasExclusiveAccess(piVar4);
                      } while (!bVar1);
                      *piVar4 = iVar7 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar7 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    piVar17 = piVar17 + 3;
                  }
                  puVar2 = (undefined4 *)(*piVar17 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar4 = (int *)(*piVar17 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar4);
                      iVar7 = *piVar4;
                      bVar1 = (bool)hasExclusiveAccess(piVar4);
                    } while (!bVar1);
                    *piVar4 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  piVar17 = piVar17 + 3;
                }
                puVar2 = (undefined4 *)(*piVar17 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar4 = (int *)(*piVar17 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar4);
                    iVar7 = *piVar4;
                    bVar1 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar1);
                  *piVar4 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar17 = piVar17 + 3;
              }
              puVar2 = (undefined4 *)(*piVar17 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar4 = (int *)(*piVar17 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar4);
                  iVar7 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar17 = piVar17 + 3;
            }
            puVar2 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar4 = (int *)(*piVar17 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar4);
                iVar7 = *piVar4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar17 = piVar17 + 3;
          }
          puVar2 = (undefined4 *)(*piVar17 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar4 = (int *)(*piVar17 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar4);
              iVar7 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar17 = piVar17 + 3;
          goto joined_r0x001431c0;
        }
        do {
          while( true ) {
            puVar2 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar2 == &DAT_00242a08) break;
            piVar4 = (int *)(*piVar17 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar4);
              iVar7 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (0 < iVar7) break;
            operator_delete(puVar2);
            iVar7 = piVar17[3];
            puVar2 = (undefined4 *)(iVar7 + -0xc);
            if (puVar2 != &DAT_00242a08) goto LAB_00143270;
LAB_001431ec:
            iVar7 = piVar17[6];
            puVar2 = (undefined4 *)(iVar7 + -0xc);
            if (puVar2 == &DAT_00242a08) goto LAB_001431f6;
LAB_0014329e:
            piVar4 = (int *)(iVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar4);
              iVar7 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (0 < iVar7) goto LAB_001431f6;
            operator_delete(puVar2);
            iVar7 = piVar17[9];
            puVar2 = (undefined4 *)(iVar7 + -0xc);
            if (puVar2 != &DAT_00242a08) goto LAB_001432cc;
LAB_00143200:
            iVar7 = piVar17[0xc];
            puVar2 = (undefined4 *)(iVar7 + -0xc);
            if (puVar2 == &DAT_00242a08) goto LAB_0014320a;
LAB_001432fa:
            piVar4 = (int *)(iVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar4);
              iVar7 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (0 < iVar7) goto LAB_0014320a;
            operator_delete(puVar2);
            iVar7 = piVar17[0xf];
            puVar2 = (undefined4 *)(iVar7 + -0xc);
            if (puVar2 != &DAT_00242a08) goto LAB_0014332c;
LAB_00143216:
            iVar7 = piVar17[0x12];
            puVar2 = (undefined4 *)(iVar7 + -0xc);
            if (puVar2 == &DAT_00242a08) goto LAB_00143222;
LAB_0014335e:
            piVar4 = (int *)(iVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar4);
              iVar7 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (0 < iVar7) goto LAB_00143222;
            operator_delete(puVar2);
            iVar7 = piVar17[0x15];
            puVar2 = (undefined4 *)(iVar7 + -0xc);
            if (puVar2 != &DAT_00242a08) goto LAB_00143390;
LAB_0014322e:
            piVar17 = piVar17 + 0x18;
joined_r0x001431c0:
            if (piVar14 == piVar17) goto LAB_001433c0;
          }
          iVar7 = piVar17[3];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 == &DAT_00242a08) goto LAB_001431ec;
LAB_00143270:
          piVar4 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) goto LAB_001431ec;
          operator_delete(puVar2);
          iVar7 = piVar17[6];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) goto LAB_0014329e;
LAB_001431f6:
          iVar7 = piVar17[9];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 == &DAT_00242a08) goto LAB_00143200;
LAB_001432cc:
          piVar4 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) goto LAB_00143200;
          operator_delete(puVar2);
          iVar7 = piVar17[0xc];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) goto LAB_001432fa;
LAB_0014320a:
          iVar7 = piVar17[0xf];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 == &DAT_00242a08) goto LAB_00143216;
LAB_0014332c:
          piVar4 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) goto LAB_00143216;
          operator_delete(puVar2);
          iVar7 = piVar17[0x12];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) goto LAB_0014335e;
LAB_00143222:
          iVar7 = piVar17[0x15];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 == &DAT_00242a08) goto LAB_0014322e;
LAB_00143390:
          piVar4 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) goto LAB_0014322e;
          piVar17 = piVar17 + 0x18;
          operator_delete(puVar2);
        } while (piVar14 != piVar17);
      }
    }
LAB_001433c0:
    local_f4 = piVar8;
  }
  if ((undefined4 *)(local_16c + -0xc) != &DAT_00242a08) {
    piVar14 = (int *)(local_16c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar14);
      iVar7 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete(local_16c + -0xc);
    }
  }
  iVar7 = 0;
  uVar22 = 0;
  if (local_1b8 != 0) {
    do {
      psVar15 = (string *)((int)local_f8 + iVar7);
      readString(psVar15,(Reader *)local_120);
      FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)(psVar15 + 4),8);
      uVar22 = uVar22 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar22 < local_1b8);
  }
  iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
  FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
  FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_1b4,4);
  piVar14 = local_e8;
  local_e0 = &DAT_00242a14;
  iVar7 = (int)local_e8 - local_ec >> 2;
  local_dc = 0;
  local_da = 0;
  uVar22 = iVar7 * -0x49249249;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_d8 = 0;
  if (uVar22 < local_1b4) {
    std::vector<xml_AEComp,std::allocator<xml_AEComp>>::_M_fill_insert
              ((vector<xml_AEComp,std::allocator<xml_AEComp>> *)&local_ec,local_e8,
               local_1b4 + iVar7 * 0x49249249,&local_e0);
  }
  else if (local_1b4 < uVar22) {
    piVar8 = (int *)(local_ec + local_1b4 * 0x1c);
    if (local_e8 != piVar8) {
      local_218 = piVar8;
      do {
        piVar17 = (int *)local_218[4];
        piVar4 = (int *)local_218[5];
        if (piVar17 != piVar4) {
          do {
            pxVar11 = (xml_AEFrame *)piVar17[6];
            pxVar13 = (xml_AEFrame *)piVar17[7];
            if (pxVar11 != pxVar13) {
              pxVar20 = pxVar11 + 0x70;
              uVar22 = ((uint)(pxVar13 + (-0x70 - (int)pxVar11)) >> 4) * 0x6db6db7 & 7;
              xml_AEFrame::~xml_AEFrame(pxVar11);
              if (pxVar13 != pxVar20) {
                pxVar21 = pxVar20;
                if (uVar22 != 0) {
                  if (uVar22 != 1) {
                    if (uVar22 != 2) {
                      if (uVar22 != 3) {
                        if (uVar22 != 4) {
                          if (uVar22 != 5) {
                            if (uVar22 != 6) {
                              pxVar21 = pxVar11 + 0xe0;
                              xml_AEFrame::~xml_AEFrame(pxVar20);
                            }
                            pxVar20 = pxVar21 + 0x70;
                            xml_AEFrame::~xml_AEFrame(pxVar21);
                          }
                          pxVar21 = pxVar20 + 0x70;
                          xml_AEFrame::~xml_AEFrame(pxVar20);
                        }
                        pxVar20 = pxVar21 + 0x70;
                        xml_AEFrame::~xml_AEFrame(pxVar21);
                      }
                      pxVar21 = pxVar20 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar20);
                    }
                    pxVar20 = pxVar21 + 0x70;
                    xml_AEFrame::~xml_AEFrame(pxVar21);
                  }
                  pxVar21 = pxVar20 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar20);
                  if (pxVar13 == pxVar21) goto LAB_00143592;
                }
                do {
                  xml_AEFrame::~xml_AEFrame(pxVar21);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x70);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0xe0);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x150);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x1c0);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x230);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x2a0);
                  pxVar11 = pxVar21 + 0x310;
                  pxVar21 = pxVar21 + 0x380;
                  xml_AEFrame::~xml_AEFrame(pxVar11);
                } while (pxVar13 != pxVar21);
              }
LAB_00143592:
              pxVar11 = (xml_AEFrame *)piVar17[6];
            }
            if (pxVar11 != (xml_AEFrame *)0x0) {
              operator_delete(pxVar11);
            }
            puVar2 = (undefined4 *)(piVar17[1] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar23 = (int *)(piVar17[1] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar23);
                iVar7 = *piVar23;
                bVar1 = (bool)hasExclusiveAccess(piVar23);
              } while (!bVar1);
              *piVar23 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar23 = (int *)(*piVar17 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar23);
                iVar7 = *piVar23;
                bVar1 = (bool)hasExclusiveAccess(piVar23);
              } while (!bVar1);
              *piVar23 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar17 = piVar17 + 9;
          } while (piVar4 != piVar17);
          piVar17 = (int *)local_218[4];
        }
        if (piVar17 != (int *)0x0) {
          operator_delete(piVar17);
        }
        puVar2 = (undefined4 *)(*local_218 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar17 = (int *)(*local_218 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar7 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar2);
          }
        }
        local_218 = local_218 + 7;
      } while (piVar14 != local_218);
    }
    local_e8 = piVar8;
  }
  local_1ec = (vector<xml_AEComp,std::allocator<xml_AEComp>> *)&local_ec;
  xml_AEComp::~xml_AEComp((xml_AEComp *)&local_e0);
  if (local_1b4 != 0) {
    local_1dc = 0;
    local_1d4 = 0;
    do {
      psVar15 = (string *)(local_1dc + local_ec);
      readString(psVar15,(Reader *)local_120);
      FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)(psVar15 + 4),0xc);
      FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_1b0,4);
      local_c4 = &DAT_00242a14;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      piVar14 = *(int **)(psVar15 + 0x14);
      iVar7 = (int)piVar14 - *(int *)(psVar15 + 0x10) >> 2;
      uVar22 = iVar7 * 0x38e38e39;
      local_c0 = local_c4;
      if (uVar22 < local_1b0) {
        std::vector<xml_AEObj,std::allocator<xml_AEObj>>::_M_fill_insert
                  ((vector<xml_AEObj,std::allocator<xml_AEObj>> *)(psVar15 + 0x10),piVar14,
                   local_1b0 + iVar7 * -0x38e38e39,&local_c4);
      }
      else if (local_1b0 < uVar22) {
        piVar8 = (int *)(*(int *)(psVar15 + 0x10) + local_1b0 * 0x24);
        if (piVar14 != piVar8) {
          piVar17 = piVar8;
          do {
            pxVar11 = (xml_AEFrame *)piVar17[6];
            pxVar13 = (xml_AEFrame *)piVar17[7];
            if (pxVar11 != pxVar13) {
              pxVar20 = pxVar11 + 0x70;
              uVar22 = ((uint)(pxVar13 + (-0x70 - (int)pxVar11)) >> 4) * 0x6db6db7 & 7;
              xml_AEFrame::~xml_AEFrame(pxVar11);
              if (pxVar13 != pxVar20) {
                pxVar21 = pxVar20;
                if (uVar22 != 0) {
                  if (uVar22 != 1) {
                    if (uVar22 != 2) {
                      if (uVar22 != 3) {
                        if (uVar22 != 4) {
                          if (uVar22 != 5) {
                            if (uVar22 != 6) {
                              pxVar21 = pxVar11 + 0xe0;
                              xml_AEFrame::~xml_AEFrame(pxVar20);
                            }
                            pxVar20 = pxVar21 + 0x70;
                            xml_AEFrame::~xml_AEFrame(pxVar21);
                          }
                          pxVar21 = pxVar20 + 0x70;
                          xml_AEFrame::~xml_AEFrame(pxVar20);
                        }
                        pxVar20 = pxVar21 + 0x70;
                        xml_AEFrame::~xml_AEFrame(pxVar21);
                      }
                      pxVar21 = pxVar20 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar20);
                    }
                    pxVar20 = pxVar21 + 0x70;
                    xml_AEFrame::~xml_AEFrame(pxVar21);
                  }
                  pxVar21 = pxVar20 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar20);
                  if (pxVar13 == pxVar21) goto LAB_001437ae;
                }
                do {
                  xml_AEFrame::~xml_AEFrame(pxVar21);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x70);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0xe0);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x150);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x1c0);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x230);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x2a0);
                  pxVar11 = pxVar21 + 0x310;
                  pxVar21 = pxVar21 + 0x380;
                  xml_AEFrame::~xml_AEFrame(pxVar11);
                } while (pxVar13 != pxVar21);
              }
LAB_001437ae:
              pxVar11 = (xml_AEFrame *)piVar17[6];
            }
            if (pxVar11 != (xml_AEFrame *)0x0) {
              operator_delete(pxVar11);
            }
            puVar2 = (undefined4 *)(piVar17[1] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar4 = (int *)(piVar17[1] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar4);
                iVar7 = *piVar4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar4 = (int *)(*piVar17 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar4);
                iVar7 = *piVar4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar17 = piVar17 + 9;
          } while (piVar14 != piVar17);
        }
        *(int **)(psVar15 + 0x14) = piVar8;
      }
      xml_AEObj::~xml_AEObj((xml_AEObj *)&local_c4);
      if (local_1b0 != 0) {
        local_1f8 = 0;
        local_1f4 = 0;
        do {
          psVar3 = (string *)(local_1f8 + *(int *)(psVar15 + 0x10));
          readString(psVar3,(Reader *)local_120);
          readString(psVar3 + 4,(Reader *)local_120);
          FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)(psVar3 + 8),0x10);
          FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_1ac,4);
          uVar22 = local_1ac;
          memset(&local_a0,0,0x70);
          pxVar11 = *(xml_AEFrame **)(psVar3 + 0x1c);
          iVar7 = (int)pxVar11 - *(int *)(psVar3 + 0x18) >> 4;
          uVar9 = iVar7 * -0x49249249;
          if (uVar9 < uVar22) {
            std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::_M_fill_insert
                      ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(psVar3 + 0x18),pxVar11,
                       uVar22 + iVar7 * 0x49249249,&local_a0);
          }
          else if (uVar22 < uVar9) {
            pxVar13 = (xml_AEFrame *)(*(int *)(psVar3 + 0x18) + uVar22 * 0x70);
            if (pxVar11 != pxVar13) {
              pxVar20 = pxVar13 + 0x70;
              uVar22 = ((uint)(pxVar11 + (-0x70 - (int)pxVar13)) >> 4) * 0x6db6db7 & 7;
              xml_AEFrame::~xml_AEFrame(pxVar13);
              if (pxVar11 != pxVar20) {
                pxVar21 = pxVar20;
                if (uVar22 != 0) {
                  if (uVar22 != 1) {
                    if (uVar22 != 2) {
                      if (uVar22 != 3) {
                        if (uVar22 != 4) {
                          if (uVar22 != 5) {
                            if (uVar22 != 6) {
                              pxVar21 = pxVar13 + 0xe0;
                              xml_AEFrame::~xml_AEFrame(pxVar20);
                            }
                            pxVar20 = pxVar21 + 0x70;
                            xml_AEFrame::~xml_AEFrame(pxVar21);
                          }
                          pxVar21 = pxVar20 + 0x70;
                          xml_AEFrame::~xml_AEFrame(pxVar20);
                        }
                        pxVar20 = pxVar21 + 0x70;
                        xml_AEFrame::~xml_AEFrame(pxVar21);
                      }
                      pxVar21 = pxVar20 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar20);
                    }
                    pxVar20 = pxVar21 + 0x70;
                    xml_AEFrame::~xml_AEFrame(pxVar21);
                  }
                  pxVar21 = pxVar20 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar20);
                  if (pxVar11 == pxVar21) goto LAB_00143944;
                }
                do {
                  xml_AEFrame::~xml_AEFrame(pxVar21);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x70);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0xe0);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x150);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x1c0);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x230);
                  xml_AEFrame::~xml_AEFrame(pxVar21 + 0x2a0);
                  pxVar20 = pxVar21 + 0x310;
                  pxVar21 = pxVar21 + 0x380;
                  xml_AEFrame::~xml_AEFrame(pxVar20);
                } while (pxVar11 != pxVar21);
              }
            }
LAB_00143944:
            *(xml_AEFrame **)(psVar3 + 0x1c) = pxVar13;
          }
          xml_AEFrame::~xml_AEFrame((xml_AEFrame *)&local_a0);
          if (local_1ac != 0) {
            local_214 = 0;
            local_210 = 0;
            do {
              puVar12 = (uchar *)(*(int *)(psVar3 + 0x18) + local_214);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,puVar12,4);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_1a8,4);
              local_104 = 0;
              local_100 = 0;
              local_fc = 0;
              local_108 = 0;
              local_10c[0] = 0;
              iVar7 = *(int *)(puVar12 + 8) - *(int *)(puVar12 + 4) >> 2;
              uVar22 = iVar7 * -0x33333333;
              if (uVar22 < local_1a8) {
                std::vector<xml_AEDataRect,std::allocator<xml_AEDataRect>>::_M_fill_insert
                          ((vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)(puVar12 + 4),
                           *(int *)(puVar12 + 8),local_1a8 + iVar7 * 0x33333333,local_10c);
              }
              else if (local_1a8 < uVar22) {
                *(uint *)(puVar12 + 8) = *(int *)(puVar12 + 4) + local_1a8 * 0x14;
              }
              iVar7 = 0;
              uVar22 = 0;
              if (local_1a8 != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,(uchar *)(*(int *)(puVar12 + 4) + iVar7),0x14
                            );
                  uVar22 = uVar22 + 1;
                  iVar7 = iVar7 + 0x14;
                } while (uVar22 < local_1a8);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_1a4,4);
              local_15c = 0;
              local_158 = 0;
              local_160 = 0;
              iVar7 = *(int *)(puVar12 + 0x14) - *(int *)(puVar12 + 0x10) >> 2;
              uVar22 = iVar7 * -0x55555555;
              if (uVar22 < local_1a4) {
                std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert
                          ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(puVar12 + 0x10),
                           *(int *)(puVar12 + 0x14),local_1a4 + iVar7 * 0x55555555);
              }
              else if (local_1a4 < uVar22) {
                *(uint *)(puVar12 + 0x14) = *(int *)(puVar12 + 0x10) + local_1a4 * 0xc;
              }
              iVar7 = 0;
              uVar22 = 0;
              if (local_1a4 != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,(uchar *)(*(int *)(puVar12 + 0x10) + iVar7),
                             0xc);
                  uVar22 = uVar22 + 1;
                  iVar7 = iVar7 + 0xc;
                } while (uVar22 < local_1a4);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_1a0,4);
              local_150 = 0;
              local_14c = 0;
              local_154 = 0;
              iVar7 = *(int *)(puVar12 + 0x20) - *(int *)(puVar12 + 0x1c) >> 2;
              uVar22 = iVar7 * -0x55555555;
              if (uVar22 < local_1a0) {
                std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert
                          ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(puVar12 + 0x1c),
                           *(int *)(puVar12 + 0x20),local_1a0 + iVar7 * 0x55555555);
              }
              else if (local_1a0 < uVar22) {
                *(uint *)(puVar12 + 0x20) = *(int *)(puVar12 + 0x1c) + local_1a0 * 0xc;
              }
              iVar7 = 0;
              uVar22 = 0;
              if (local_1a0 != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,(uchar *)(*(int *)(puVar12 + 0x1c) + iVar7),
                             0xc);
                  uVar22 = uVar22 + 1;
                  iVar7 = iVar7 + 0xc;
                } while (uVar22 < local_1a0);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_19c,4);
              local_144 = 0;
              local_140 = 0;
              local_148 = 0;
              iVar7 = *(int *)(puVar12 + 0x2c) - *(int *)(puVar12 + 0x28) >> 2;
              uVar22 = iVar7 * -0x55555555;
              if (uVar22 < local_19c) {
                std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert
                          ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(puVar12 + 0x28),
                           *(int *)(puVar12 + 0x2c),local_19c + iVar7 * 0x55555555);
              }
              else if (local_19c < uVar22) {
                *(uint *)(puVar12 + 0x2c) = *(int *)(puVar12 + 0x28) + local_19c * 0xc;
              }
              iVar7 = 0;
              uVar22 = 0;
              if (local_19c != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,(uchar *)(*(int *)(puVar12 + 0x28) + iVar7),
                             0xc);
                  uVar22 = uVar22 + 1;
                  iVar7 = iVar7 + 0xc;
                } while (uVar22 < local_19c);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_198,4);
              local_180 = 0;
              local_184 = 0;
              uVar22 = *(int *)(puVar12 + 0x38) - *(int *)(puVar12 + 0x34) >> 3;
              if (uVar22 < local_198) {
                std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::_M_fill_insert
                          ((vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *)
                           (puVar12 + 0x34),*(int *)(puVar12 + 0x38),local_198 - uVar22);
              }
              else if (local_198 < uVar22) {
                *(uint *)(puVar12 + 0x38) = *(int *)(puVar12 + 0x34) + local_198 * 8;
              }
              uVar22 = 0;
              if (local_198 != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,
                             (uchar *)(*(int *)(puVar12 + 0x34) + uVar22 * 8),8);
                  uVar22 = uVar22 + 1;
                } while (uVar22 < local_198);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_194,4);
              local_178 = 0;
              local_17c = 0;
              uVar22 = *(int *)(puVar12 + 0x44) - *(int *)(puVar12 + 0x40) >> 3;
              if (uVar22 < local_194) {
                std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::_M_fill_insert
                          ((vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *)
                           (puVar12 + 0x40),*(int *)(puVar12 + 0x44),local_194 - uVar22);
              }
              else if (local_194 < uVar22) {
                *(uint *)(puVar12 + 0x44) = *(int *)(puVar12 + 0x40) + local_194 * 8;
              }
              uVar22 = 0;
              if (local_194 != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,
                             (uchar *)(*(int *)(puVar12 + 0x40) + uVar22 * 8),8);
                  uVar22 = uVar22 + 1;
                } while (uVar22 < local_194);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_190,4);
              local_138 = 0;
              local_134 = 0;
              local_13c = 0;
              iVar7 = *(int *)(puVar12 + 0x50) - *(int *)(puVar12 + 0x4c) >> 2;
              uVar22 = iVar7 * -0x55555555;
              if (uVar22 < local_190) {
                std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert
                          ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(puVar12 + 0x4c),
                           *(int *)(puVar12 + 0x50),local_190 + iVar7 * 0x55555555);
              }
              else if (local_190 < uVar22) {
                *(uint *)(puVar12 + 0x50) = *(int *)(puVar12 + 0x4c) + local_190 * 0xc;
              }
              iVar7 = 0;
              uVar22 = 0;
              if (local_190 != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,(uchar *)(*(int *)(puVar12 + 0x4c) + iVar7),
                             0xc);
                  uVar22 = uVar22 + 1;
                  iVar7 = iVar7 + 0xc;
                } while (uVar22 < local_190);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_18c,4);
              local_170 = 0;
              local_174 = 0;
              uVar22 = *(int *)(puVar12 + 0x5c) - *(int *)(puVar12 + 0x58) >> 3;
              if (uVar22 < local_18c) {
                std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::_M_fill_insert
                          ((vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *)
                           (puVar12 + 0x58),*(int *)(puVar12 + 0x5c),local_18c - uVar22);
              }
              else if (local_18c < uVar22) {
                *(uint *)(puVar12 + 0x5c) = *(int *)(puVar12 + 0x58) + local_18c * 8;
              }
              uVar22 = 0;
              if (local_18c != 0) {
                do {
                  FS::ReaderBuffer::read
                            ((ReaderBuffer *)local_120,
                             (uchar *)(*(int *)(puVar12 + 0x58) + uVar22 * 8),8);
                  uVar22 = uVar22 + 1;
                } while (uVar22 < local_18c);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              FS::ReaderBuffer::read((ReaderBuffer *)local_120,(uchar *)&local_188,4);
              iVar7 = *(int *)(puVar12 + 0x68);
              local_124 = &DAT_00242a14;
              local_130 = 0;
              uVar22 = iVar7 - *(int *)(puVar12 + 100) >> 4;
              local_12f = 0;
              local_12c = 0;
              local_128 = 0;
              local_127 = 0;
              local_126 = 0;
              if (uVar22 < local_188) {
                std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::_M_fill_insert
                          ((vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> *)(puVar12 + 100),
                           iVar7,local_188 - uVar22,&local_130);
              }
              else if (local_188 < uVar22) {
                iVar18 = *(int *)(puVar12 + 100) + local_188 * 0x10;
                if (iVar7 != iVar18) {
                  piVar14 = (int *)(iVar18 + 0xc);
                  puVar2 = (undefined4 *)(*piVar14 + -0xc);
                  uVar22 = ((iVar7 - iVar18) - 0x10U & 0x7f) >> 4;
                  if (puVar2 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar14 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar16 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar16 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar16 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  iVar16 = iVar18 + 0x10;
                  if (iVar7 != iVar16) {
                    if (uVar22 != 0) {
                      if (uVar22 != 1) {
                        if (uVar22 != 2) {
                          if (uVar22 != 3) {
                            if (uVar22 != 4) {
                              if (uVar22 != 5) {
                                if (uVar22 != 6) {
                                  iVar16 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                                  puVar2 = (undefined4 *)(iVar16 + -0xc);
                                  if (puVar2 != &DAT_00242a08) {
                                    piVar8 = (int *)(iVar16 + -4);
                                    DataMemoryBarrier(0x1f);
                                    do {
                                      ExclusiveAccess(piVar8);
                                      iVar16 = *piVar8;
                                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                                    } while (!bVar1);
                                    *piVar8 = iVar16 + -1;
                                    DataMemoryBarrier(0x1f);
                                    if (iVar16 < 1) {
                                      operator_delete(puVar2);
                                    }
                                  }
                                  iVar16 = iVar18 + 0x20;
                                }
                                iVar5 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                                puVar2 = (undefined4 *)(iVar5 + -0xc);
                                if (puVar2 != &DAT_00242a08) {
                                  piVar8 = (int *)(iVar5 + -4);
                                  DataMemoryBarrier(0x1f);
                                  do {
                                    ExclusiveAccess(piVar8);
                                    iVar5 = *piVar8;
                                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                                  } while (!bVar1);
                                  *piVar8 = iVar5 + -1;
                                  DataMemoryBarrier(0x1f);
                                  if (iVar5 < 1) {
                                    operator_delete(puVar2);
                                  }
                                }
                                iVar16 = iVar16 + 0x10;
                              }
                              iVar5 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                              puVar2 = (undefined4 *)(iVar5 + -0xc);
                              if (puVar2 != &DAT_00242a08) {
                                piVar8 = (int *)(iVar5 + -4);
                                DataMemoryBarrier(0x1f);
                                do {
                                  ExclusiveAccess(piVar8);
                                  iVar5 = *piVar8;
                                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                                } while (!bVar1);
                                *piVar8 = iVar5 + -1;
                                DataMemoryBarrier(0x1f);
                                if (iVar5 < 1) {
                                  operator_delete(puVar2);
                                }
                              }
                              iVar16 = iVar16 + 0x10;
                            }
                            iVar5 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                            puVar2 = (undefined4 *)(iVar5 + -0xc);
                            if (puVar2 != &DAT_00242a08) {
                              piVar8 = (int *)(iVar5 + -4);
                              DataMemoryBarrier(0x1f);
                              do {
                                ExclusiveAccess(piVar8);
                                iVar5 = *piVar8;
                                bVar1 = (bool)hasExclusiveAccess(piVar8);
                              } while (!bVar1);
                              *piVar8 = iVar5 + -1;
                              DataMemoryBarrier(0x1f);
                              if (iVar5 < 1) {
                                operator_delete(puVar2);
                              }
                            }
                            iVar16 = iVar16 + 0x10;
                          }
                          iVar5 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                          puVar2 = (undefined4 *)(iVar5 + -0xc);
                          if (puVar2 != &DAT_00242a08) {
                            piVar8 = (int *)(iVar5 + -4);
                            DataMemoryBarrier(0x1f);
                            do {
                              ExclusiveAccess(piVar8);
                              iVar5 = *piVar8;
                              bVar1 = (bool)hasExclusiveAccess(piVar8);
                            } while (!bVar1);
                            *piVar8 = iVar5 + -1;
                            DataMemoryBarrier(0x1f);
                            if (iVar5 < 1) {
                              operator_delete(puVar2);
                            }
                          }
                          iVar16 = iVar16 + 0x10;
                        }
                        iVar5 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                        puVar2 = (undefined4 *)(iVar5 + -0xc);
                        if (puVar2 != &DAT_00242a08) {
                          piVar8 = (int *)(iVar5 + -4);
                          DataMemoryBarrier(0x1f);
                          do {
                            ExclusiveAccess(piVar8);
                            iVar5 = *piVar8;
                            bVar1 = (bool)hasExclusiveAccess(piVar8);
                          } while (!bVar1);
                          *piVar8 = iVar5 + -1;
                          DataMemoryBarrier(0x1f);
                          if (iVar5 < 1) {
                            operator_delete(puVar2);
                          }
                        }
                        iVar16 = iVar16 + 0x10;
                      }
                      iVar5 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar16 = iVar16 + 0x10;
                      if (iVar7 == iVar16) goto LAB_00143f06;
                    }
                    do {
                      iVar5 = *(int *)((int)piVar14 + (iVar16 - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar5 = *(int *)((int)piVar14 + ((iVar16 + 0x10) - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar5 = *(int *)((int)piVar14 + ((iVar16 + 0x20) - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar5 = *(int *)((int)piVar14 + ((iVar16 + 0x30) - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar5 = *(int *)((int)piVar14 + ((iVar16 + 0x40) - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar5 = *(int *)((int)piVar14 + ((iVar16 + 0x50) - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar5 = *(int *)((int)piVar14 + ((iVar16 + 0x60) - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar5 = *(int *)((int)piVar14 + ((iVar16 + 0x70) - iVar18));
                      puVar2 = (undefined4 *)(iVar5 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar8 = (int *)(iVar5 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar5 = *piVar8;
                          bVar1 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar1);
                        *piVar8 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar16 = iVar16 + 0x80;
                    } while (iVar7 != iVar16);
                  }
                }
LAB_00143f06:
                *(int *)(puVar12 + 0x68) = iVar18;
              }
              if ((undefined4 *)(local_124 + -0xc) != &DAT_00242a08) {
                piVar14 = (int *)(local_124 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar14);
                  iVar7 = *piVar14;
                  bVar1 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar1);
                *piVar14 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(local_124 + -0xc);
                }
              }
              uVar22 = 0;
              if (local_188 != 0) {
                do {
                  puVar19 = (uchar *)(*(int *)(puVar12 + 100) + uVar22 * 0x10);
                  FS::ReaderBuffer::read((ReaderBuffer *)local_120,puVar19,0xc);
                  readString((string *)(puVar19 + 0xc),(Reader *)local_120);
                  uVar22 = uVar22 + 1;
                } while (uVar22 < local_188);
              }
              iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
              FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
              local_210 = local_210 + 1;
              local_214 = local_214 + 0x70;
            } while (local_210 < local_1ac);
          }
          local_1f4 = local_1f4 + 1;
          local_1f8 = local_1f8 + 0x24;
        } while (local_1f4 < local_1b0);
      }
      local_1d4 = local_1d4 + 1;
      local_1dc = local_1dc + 0x1c;
    } while (local_1d4 < local_1b4);
  }
  iVar7 = FS::ReaderBuffer::tell((ReaderBuffer *)local_120);
  FS::ReaderBuffer::seek((ReaderBuffer *)local_120,iVar7 + 3U & 0xfffffffc);
  if (((int)local_f4 - (int)local_f8 >> 2) * -0x55555555 != 0) {
    iVar7 = 0;
    uVar22 = 0;
    do {
      FUN_001ebff0(&local_a0,(int)local_f8 + iVar7);
      iVar18 = FUN_001eae10(&local_a0,&DAT_00215af4,0,4);
      if (iVar18 != -1) {
        FUN_001ec330(&local_a0,iVar18,4,&DAT_002141ec,0);
      }
      iVar18 = FUN_001eae10(&local_a0,&DAT_00215afc,0,4);
      if (iVar18 != -1) {
        FUN_001ec330(&local_a0,iVar18,4,&DAT_002141ec,0);
      }
      iVar18 = *(int *)(this + 0x20);
      if (iVar18 == *(int *)(this + 0x24)) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)(this + 0x1c),iVar18,&local_a0
                  );
      }
      else {
        if (iVar18 == 0) {
          iVar18 = 0;
        }
        else {
          FUN_001ebff0(iVar18,&local_a0);
          iVar18 = *(int *)(this + 0x20);
        }
        *(int *)(this + 0x20) = iVar18 + 4;
      }
      if (local_a0 + -3 != (undefined **)&DAT_00242a08) {
        ppuVar6 = local_a0 + -1;
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(ppuVar6);
          puVar10 = *ppuVar6;
          bVar1 = (bool)hasExclusiveAccess(ppuVar6);
        } while (!bVar1);
        *ppuVar6 = puVar10 + -1;
        DataMemoryBarrier(0x1f);
        if ((int)puVar10 < 1) {
          operator_delete(local_a0 + -3);
        }
      }
      uVar22 = uVar22 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar22 < (uint)(((int)local_f4 - (int)local_f8 >> 2) * -0x55555555));
  }
  if (((int)local_e8 - local_ec >> 2) * -0x49249249 != 0) {
    iVar7 = 0;
    uVar22 = 0;
    do {
      this_00 = operator_new(0x34);
      AEComp::AEComp(this_00);
      if (this_00 != (AEComp *)0x0) {
        *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
      }
      puVar2 = *(undefined4 **)(this + 0x14);
      local_1bc = this_00;
      if (puVar2 == *(undefined4 **)(this + 0x18)) {
        std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::
        _M_insert_aux((vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>
                       *)(this + 0x10),puVar2,&local_1bc);
      }
      else {
        if (puVar2 == (undefined4 *)0x0) {
          iVar18 = 0;
        }
        else {
          *puVar2 = this_00;
          if (this_00 == (AEComp *)0x0) {
            iVar18 = *(int *)(this + 0x14);
          }
          else {
            *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
            iVar18 = *(int *)(this + 0x14);
          }
        }
        *(int *)(this + 0x14) = iVar18 + 4;
      }
      if ((local_1bc != (AEComp *)0x0) &&
         (iVar18 = *(int *)(local_1bc + 4), *(int *)(local_1bc + 4) = iVar18 + -1, iVar18 + -1 == 0)
         ) {
        (**(code **)(*(int *)local_1bc + 4))();
      }
      *(int *)(*(int *)(*(int *)(this + 0x14) + -4) + 0x18) =
           (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + -1;
      AEComp::parse(*(AEComp **)(*(int *)(this + 0x14) + -4),(xml_AEComp *)(local_ec + iVar7));
      uVar22 = uVar22 + 1;
      iVar7 = iVar7 + 0x1c;
    } while (uVar22 < (uint)(((int)local_e8 - local_ec >> 2) * -0x49249249));
  }
  local_120[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_120);
  std::vector<xml_AEComp,std::allocator<xml_AEComp>>::~vector(local_1ec);
  piVar8 = local_f4;
  piVar14 = local_f8;
  if (local_f8 != local_f4) {
    puVar2 = (undefined4 *)(*local_f8 + -0xc);
    uVar22 = ((uint)((int)local_f4 + (-0xc - (int)local_f8)) >> 2) * 0x2aaaaaab & 7;
    if (puVar2 != &DAT_00242a08) {
      piVar17 = (int *)(*local_f8 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar17);
        iVar7 = *piVar17;
        bVar1 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar1);
      *piVar17 = iVar7 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar7 < 1) {
        operator_delete(puVar2);
      }
    }
    piVar17 = piVar14 + 3;
    if (piVar8 != piVar17) {
      if (uVar22 != 0) {
        if (uVar22 != 1) {
          if (uVar22 != 2) {
            if (uVar22 != 3) {
              if (uVar22 != 4) {
                if (uVar22 != 5) {
                  if (uVar22 != 6) {
                    puVar2 = (undefined4 *)(*piVar17 + -0xc);
                    if (puVar2 != &DAT_00242a08) {
                      piVar17 = (int *)(*piVar17 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar17);
                        iVar7 = *piVar17;
                        bVar1 = (bool)hasExclusiveAccess(piVar17);
                      } while (!bVar1);
                      *piVar17 = iVar7 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar7 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    piVar17 = piVar14 + 6;
                  }
                  puVar2 = (undefined4 *)(*piVar17 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar14 = (int *)(*piVar17 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar14);
                      iVar7 = *piVar14;
                      bVar1 = (bool)hasExclusiveAccess(piVar14);
                    } while (!bVar1);
                    *piVar14 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  piVar17 = piVar17 + 3;
                }
                puVar2 = (undefined4 *)(*piVar17 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar14 = (int *)(*piVar17 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar14);
                    iVar7 = *piVar14;
                    bVar1 = (bool)hasExclusiveAccess(piVar14);
                  } while (!bVar1);
                  *piVar14 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar17 = piVar17 + 3;
              }
              puVar2 = (undefined4 *)(*piVar17 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar14 = (int *)(*piVar17 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar14);
                  iVar7 = *piVar14;
                  bVar1 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar1);
                *piVar14 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar17 = piVar17 + 3;
            }
            puVar2 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar14 = (int *)(*piVar17 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar14);
                iVar7 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar17 = piVar17 + 3;
          }
          puVar2 = (undefined4 *)(*piVar17 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar14 = (int *)(*piVar17 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar7 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar17 = piVar17 + 3;
        }
        puVar2 = (undefined4 *)(*piVar17 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar17 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar7 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar17 = piVar17 + 3;
        goto joined_r0x001443ac;
      }
      do {
        while( true ) {
          puVar2 = (undefined4 *)(*piVar17 + -0xc);
          if (puVar2 == &DAT_00242a08) break;
          piVar14 = (int *)(*piVar17 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar7 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) break;
          operator_delete(puVar2);
          iVar7 = piVar17[3];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) goto LAB_00144446;
LAB_001443c2:
          iVar7 = piVar17[6];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 == &DAT_00242a08) goto LAB_001443cc;
LAB_00144474:
          piVar14 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar7 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) goto LAB_001443cc;
          operator_delete(puVar2);
          iVar7 = piVar17[9];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) goto LAB_001444a4;
LAB_001443d6:
          iVar7 = piVar17[0xc];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 == &DAT_00242a08) goto LAB_001443e0;
LAB_001444d2:
          piVar14 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar7 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) goto LAB_001443e0;
          operator_delete(puVar2);
          iVar7 = piVar17[0xf];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) goto LAB_00144504;
LAB_001443ec:
          iVar7 = piVar17[0x12];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 == &DAT_00242a08) goto LAB_001443f8;
LAB_00144538:
          piVar14 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar7 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (0 < iVar7) goto LAB_001443f8;
          operator_delete(puVar2);
          iVar7 = piVar17[0x15];
          puVar2 = (undefined4 *)(iVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) goto LAB_0014456a;
LAB_00144404:
          piVar17 = piVar17 + 0x18;
joined_r0x001443ac:
          if (piVar8 == piVar17) goto LAB_0014459c;
        }
        iVar7 = piVar17[3];
        puVar2 = (undefined4 *)(iVar7 + -0xc);
        if (puVar2 == &DAT_00242a08) goto LAB_001443c2;
LAB_00144446:
        piVar14 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar14);
          iVar7 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (0 < iVar7) goto LAB_001443c2;
        operator_delete(puVar2);
        iVar7 = piVar17[6];
        puVar2 = (undefined4 *)(iVar7 + -0xc);
        if (puVar2 != &DAT_00242a08) goto LAB_00144474;
LAB_001443cc:
        iVar7 = piVar17[9];
        puVar2 = (undefined4 *)(iVar7 + -0xc);
        if (puVar2 == &DAT_00242a08) goto LAB_001443d6;
LAB_001444a4:
        piVar14 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar14);
          iVar7 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (0 < iVar7) goto LAB_001443d6;
        operator_delete(puVar2);
        iVar7 = piVar17[0xc];
        puVar2 = (undefined4 *)(iVar7 + -0xc);
        if (puVar2 != &DAT_00242a08) goto LAB_001444d2;
LAB_001443e0:
        iVar7 = piVar17[0xf];
        puVar2 = (undefined4 *)(iVar7 + -0xc);
        if (puVar2 == &DAT_00242a08) goto LAB_001443ec;
LAB_00144504:
        piVar14 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar14);
          iVar7 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (0 < iVar7) goto LAB_001443ec;
        operator_delete(puVar2);
        iVar7 = piVar17[0x12];
        puVar2 = (undefined4 *)(iVar7 + -0xc);
        if (puVar2 != &DAT_00242a08) goto LAB_00144538;
LAB_001443f8:
        iVar7 = piVar17[0x15];
        puVar2 = (undefined4 *)(iVar7 + -0xc);
        if (puVar2 == &DAT_00242a08) goto LAB_00144404;
LAB_0014456a:
        piVar14 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar14);
          iVar7 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (0 < iVar7) goto LAB_00144404;
        piVar17 = piVar17 + 0x18;
        operator_delete(puVar2);
      } while (piVar8 != piVar17);
    }
  }
LAB_0014459c:
  if (local_f8 != (int *)0x0) {
    operator_delete(local_f8);
  }
  return this;
}



/* 0x0013525c sys::res::ResourceAEAnim::Create */

/* sys::res::ResourceAEAnim::Create(std::string const&) */

ResourceAEAnim * __thiscall sys::res::ResourceAEAnim::Create(ResourceAEAnim *this,string *param_1)

{
  bool bVar1;
  ResourceCreationData *pRVar2;
  ResourceAEAnim *this_00;
  int iVar3;
  int *piVar4;
  undefined **local_2c;
  int local_28;
  ResourceAEAnim *local_24;
  
  pRVar2 = Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance;
  local_2c = &PTR__ResourceCreationData_1_00238488;
  FUN_001ebff0(&local_28);
  local_24 = (ResourceAEAnim *)0x0;
  this_00 = (ResourceAEAnim *)ResourceManager::Find(pRVar2);
  local_2c = &PTR__ResourceCreationData_1_00238488;
  if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_28 + -0xc));
    }
  }
  if (this_00 == (ResourceAEAnim *)0x0) {
    local_2c = &PTR__ResourceCreationData_1_00238488;
    FUN_001ebff0(&local_28,param_1);
    local_24 = this_00;
    this_00 = operator_new(0x28);
    ResourceAEAnim(this_00,(ResourceCreationData *)&local_2c);
    local_2c = &PTR__ResourceCreationData_1_00238488;
    if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
      piVar4 = (int *)(local_28 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete((undefined4 *)(local_28 + -0xc));
      }
    }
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



/* 0x001353ac sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceFont, sys::gfx::ResourceCreationDataFont>::~ResourceT() */

ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> * __thiscall
sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT
          (ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00238520;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x001353c8 sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceFont, sys::gfx::ResourceCreationDataFont>::~ResourceT() */

ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> * __thiscall
sys::res::ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont>::~ResourceT
          (ResourceT<sys::gfx::ResourceFont,sys::gfx::ResourceCreationDataFont> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00238520;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return this;
}



/* 0x00135918 sys::res::UniqueIDGenerator::~UniqueIDGenerator */

/* sys::res::UniqueIDGenerator::~UniqueIDGenerator() */

UniqueIDGenerator * __thiscall
sys::res::UniqueIDGenerator::~UniqueIDGenerator(UniqueIDGenerator *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x00135928 sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceImage, sys::res::ResourceCreationDataImage>::~ResourceT()
    */

ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> * __thiscall
sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT
          (ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00238598;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x00135944 sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT */

/* sys::res::ResourceT<sys::res::ResourceImage, sys::res::ResourceCreationDataImage>::~ResourceT()
    */

ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> * __thiscall
sys::res::ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage>::~ResourceT
          (ResourceT<sys::res::ResourceImage,sys::res::ResourceCreationDataImage> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00238598;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return this;
}



/* 0x00135968 sys::res::ResourceCreationDataImage::IsEqual */

/* sys::res::ResourceCreationDataImage::IsEqual(sys::res::ResourceCreationData const&) const */

bool __thiscall
sys::res::ResourceCreationDataImage::IsEqual
          (ResourceCreationDataImage *this,ResourceCreationData *param_1)

{
  int iVar1;
  
  iVar1 = ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
  if ((iVar1 == 0) || (*(int *)(param_1 + 8) != 1)) {
    return false;
  }
  return this[0xc] == *(ResourceCreationDataImage *)(param_1 + 0xc);
}



/* 0x00135990 sys::res::ResourceCreationDataImage::IsLess */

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



/* 0x001359c4 sys::res::ResourceCreationDataImage::Clone */

/* sys::res::ResourceCreationDataImage::Clone() const */

undefined4 * __thiscall sys::res::ResourceCreationDataImage::Clone(ResourceCreationDataImage *this)

{
  ResourceCreationDataImage RVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR__ResourceCreationData_1_00238488;
  puVar2[1] = &DAT_00242a14;
  FUN_001ec044(puVar2 + 1,this + 4);
  *puVar2 = &PTR__ResourceCreationDataImage_1_002385c8;
  RVar1 = this[0xc];
  puVar2[2] = 1;
  *(ResourceCreationDataImage *)(puVar2 + 3) = RVar1;
  return puVar2;
}



/* 0x00135a2c sys::res::ResourceCreationDataImage::~ResourceCreationDataImage */

/* sys::res::ResourceCreationDataImage::~ResourceCreationDataImage() */

ResourceCreationDataImage * __thiscall
sys::res::ResourceCreationDataImage::~ResourceCreationDataImage(ResourceCreationDataImage *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  *(undefined ***)this = &PTR__ResourceCreationData_1_00238488;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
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
  return this;
}



/* 0x00135a84 sys::res::ResourceCreationDataImage::~ResourceCreationDataImage */

/* sys::res::ResourceCreationDataImage::~ResourceCreationDataImage() */

ResourceCreationDataImage * __thiscall
sys::res::ResourceCreationDataImage::~ResourceCreationDataImage(ResourceCreationDataImage *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  *(undefined ***)this = &PTR__ResourceCreationData_1_00238488;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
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
  operator_delete(this);
  return this;
}



/* 0x00135ae4 sys::res::ResourceImage::GetPointCollision */

/* sys::res::ResourceImage::GetPointCollision(unsigned int, unsigned int) const */

byte __thiscall
sys::res::ResourceImage::GetPointCollision(ResourceImage *this,uint param_1,uint param_2)

{
  byte bVar1;
  
  if ((*(uint *)(this + 0x1c) < param_1) || (*(uint *)(this + 0x20) < param_2)) {
    bVar1 = 0;
  }
  else {
    if (*(int *)(this + 0x2c) != 0) {
      return *(byte *)(*(uint *)(this + 0x1c) * param_2 + *(int *)(this + 0x2c) + param_1) & 1;
    }
    bVar1 = 1;
  }
  return bVar1;
}



/* 0x00135b14 sys::res::ResourceImage::UniqueID */

/* sys::res::ResourceImage::UniqueID() const */

undefined4 __thiscall sys::res::ResourceImage::UniqueID(ResourceImage *this)

{
  return *(undefined4 *)(this + 0x30);
}



/* 0x00135b18 sys::res::ResourceImage::U_2_realU */

/* sys::res::ResourceImage::U_2_realU(float) const */

float __thiscall sys::res::ResourceImage::U_2_realU(ResourceImage *this,float param_1)

{
  undefined4 uVar1;
  float in_r1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  if (this[0x10] == (ResourceImage)0x0) {
    uVar1 = *(undefined4 *)(this + 0x1c);
    uVar2 = 1;
    fVar4 = (float)VectorUnsignedToFloat(*(uint *)(this + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x1c);
    uVar2 = 2;
    fVar4 = (float)VectorSignedToFloat(*(uint *)(this + 0x14) >> 1,(byte)(in_fpscr >> 0x16) & 3);
  }
  uVar1 = __udivsi3(uVar1,uVar2);
  fVar3 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return (fVar4 / fVar3) * in_r1;
}



/* 0x00135b64 sys::res::ResourceImage::V_2_realV */

/* sys::res::ResourceImage::V_2_realV(float) const */

float __thiscall sys::res::ResourceImage::V_2_realV(ResourceImage *this,float param_1)

{
  undefined4 uVar1;
  float in_r1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  if (this[0x10] == (ResourceImage)0x0) {
    uVar1 = *(undefined4 *)(this + 0x20);
    uVar2 = 1;
    fVar4 = (float)VectorUnsignedToFloat(*(uint *)(this + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x20);
    uVar2 = 2;
    fVar4 = (float)VectorSignedToFloat(*(uint *)(this + 0x18) >> 1,(byte)(in_fpscr >> 0x16) & 3);
  }
  uVar1 = __udivsi3(uVar1,uVar2);
  fVar3 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return (fVar4 / fVar3) * in_r1;
}



/* 0x00135bb0 sys::res::ResourceImage::Pixel_2_U */

/* sys::res::ResourceImage::Pixel_2_U(int) const */

float __thiscall sys::res::ResourceImage::Pixel_2_U(ResourceImage *this,int param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  
  fVar3 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if (this[0x10] == (ResourceImage)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = __udivsi3(*(undefined4 *)(this + 0x1c),uVar1);
  fVar2 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return fVar3 / fVar2;
}



/* 0x00135be4 sys::res::ResourceImage::Pixel_2_V */

/* sys::res::ResourceImage::Pixel_2_V(int) const */

float __thiscall sys::res::ResourceImage::Pixel_2_V(ResourceImage *this,int param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  
  fVar3 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if (this[0x10] == (ResourceImage)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = __udivsi3(*(undefined4 *)(this + 0x20),uVar1);
  fVar2 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return fVar3 / fVar2;
}



/* 0x00135c18 sys::res::ResourceImage::ResourceImage */

/* sys::res::ResourceImage::ResourceImage(sys::res::ResourceCreationDataImage const&) */

ResourceImage * __thiscall
sys::res::ResourceImage::ResourceImage(ResourceImage *this,ResourceCreationDataImage *param_1)

{
  int iVar1;
  
  Resource::Resource((Resource *)this,(ResourceCreationData *)param_1);
  *(undefined ***)this = &PTR__ResourceImage_1_002385e8;
  if ((uint)((int)DAT_0023c964 - DAT_0023c960) >> 2 == 0) {
    if (DAT_0023c964 == DAT_0023c968) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)&DAT_0023c960,DAT_0023c964,
                 &DAT_0023c96c);
    }
    else {
      if (DAT_0023c964 != (int *)0x0) {
        *DAT_0023c964 = DAT_0023c96c;
      }
      DAT_0023c964 = DAT_0023c964 + 1;
    }
    DAT_0023c96c = DAT_0023c96c + 1;
  }
  iVar1 = DAT_0023c964[-1];
  this[0x10] = (ResourceImage)0x0;
  *(int *)(this + 0x30) = iVar1;
  DAT_0023c964 = DAT_0023c964 + -1;
  return this;
}



/* 0x00135cc4 sys::res::ResourceImage::CreateFromBuffer */

/* sys::res::ResourceImage::CreateFromBuffer(unsigned int, unsigned int, unsigned int) */

void __thiscall
sys::res::ResourceImage::CreateFromBuffer
          (ResourceImage *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  ResourceImage *this_00;
  int iVar2;
  int *piVar3;
  undefined1 auStack_88 [8];
  int local_80;
  undefined **local_7c;
  int local_78 [2];
  undefined1 local_70;
  char acStack_6c [64];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  sprintf(acStack_6c,"texture_%d",param_3);
  FUN_001ec568(&local_80,acStack_6c,auStack_88);
  local_7c = &PTR__ResourceCreationData_1_00238488;
  FUN_001ebff0(local_78,&local_80);
  local_70 = 0;
  local_78[1] = 1;
  local_7c = &PTR__ResourceCreationDataImage_1_002385c8;
  if ((undefined4 *)(local_80 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_80 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_80 + -0xc));
    }
  }
  this_00 = operator_new(0x38);
  ResourceImage(this_00,(ResourceCreationDataImage *)&local_7c);
  *(uint *)(this_00 + 0x14) = param_1;
  *(undefined4 *)(this_00 + 0xc) = 1;
  *(uint *)(this_00 + 0x18) = param_2;
  *(uint *)(this_00 + 0x1c) = param_1;
  *(uint *)(this_00 + 0x20) = param_2;
  *(uint *)(this_00 + 0x34) = param_3;
  *(undefined4 *)(this_00 + 0x2c) = 0;
  *(ResourceImage **)this = this_00;
  local_7c = &PTR__ResourceCreationData_1_00238488;
  *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  if ((undefined4 *)(local_78[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_78[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_78[0] + -0xc));
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x00135e14 sys::res::ResourceImage::~ResourceImage */

/* sys::res::ResourceImage::~ResourceImage() */

ResourceImage * __thiscall sys::res::ResourceImage::~ResourceImage(ResourceImage *this)

{
  undefined4 local_14 [2];
  
  local_14[0] = *(undefined4 *)(this + 0x30);
  *(undefined ***)this = &PTR__ResourceImage_1_002385e8;
  if (DAT_0023c964 == DAT_0023c968) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&DAT_0023c960,DAT_0023c964,
               local_14);
  }
  else {
    if (DAT_0023c964 != (undefined4 *)0x0) {
      *DAT_0023c964 = local_14[0];
    }
    DAT_0023c964 = DAT_0023c964 + 1;
  }
  glDeleteTextures(1,this + 0x34);
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
  }
  *(undefined ***)this = &PTR__ResourceT_1_00238598;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x00135ea4 sys::res::ResourceImage::~ResourceImage */

/* sys::res::ResourceImage::~ResourceImage() */

ResourceImage * __thiscall sys::res::ResourceImage::~ResourceImage(ResourceImage *this)

{
  ~ResourceImage(this);
  operator_delete(this);
  return this;
}



/* 0x00135eb8 sys::res::ResourceImage::Create */

/* sys::res::ResourceImage::Create(sys::res::ResourceImage*, bool) */

void sys::res::ResourceImage::Create(ResourceImage *param_1,bool param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  LoaderPNG *pLVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined1 *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  LoaderPNG aLStack_70 [36];
  LoaderPVR aLStack_4c [40];
  
  LoaderPNG::LoaderPNG(aLStack_70);
  LoaderPVR::LoaderPVR(aLStack_4c);
  bVar2 = false;
  while( true ) {
    local_84 = &DAT_00242a14;
    if (bVar2) {
      FUN_001ec044(&local_84,*(int *)(param_1 + 8) + 4);
    }
    else {
      FUN_001ec044(&local_84,*(int *)(param_1 + 8) + 4);
      switch(*(undefined4 *)
              (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance + 8)) {
      case 1:
        FUN_001ebdf8(&local_84,&DAT_00215b30);
        break;
      case 2:
        FUN_001ebdf8(&local_84,&DAT_00215b34);
        break;
      case 3:
        FUN_001ebdf8(&local_84,&DAT_00215b38);
        break;
      case 4:
        FUN_001ebdf8(&local_84,&DAT_00215b3c);
        break;
      case 5:
        FUN_001ebdf8(&local_84,&DAT_00215b40);
        break;
      case 6:
        FUN_001ebdf8(&local_84,&DAT_00215b44);
        break;
      default:
        FUN_001ebdf8(&local_84,&DAT_00215b10);
      }
    }
    iVar4 = FUN_001eb22c(&local_84,"__BUILTIN__WHITE_TEXTURE");
    if ((iVar4 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + -0xc) == 0)) {
      pLVar18 = (LoaderPNG *)0x0;
      *(undefined4 *)(param_1 + 0x14) = 4;
      *(undefined4 *)(param_1 + 0x18) = 4;
      iVar4 = 0x23c0c4;
      *(undefined4 *)(param_1 + 0x1c) = 4;
      *(undefined4 *)(param_1 + 0x20) = 4;
      goto LAB_00146012;
    }
    iVar4 = EngineBase::AutoHighRes
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar4 != 0) break;
LAB_00145f5c:
    iVar4 = EngineBase::AutoHighRes
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    pLVar18 = aLStack_70;
    if (iVar4 != 0) {
      FUN_001ebff0(&local_7c,&local_84);
      FUN_001ebd3c(&local_7c,"@2x.png",7);
      iVar4 = LoaderPNG::Open((char *)aLStack_70,SUB41(local_7c,0));
      if ((undefined4 *)(local_7c + -0xc) != &DAT_00242a08) {
        piVar17 = (int *)(local_7c + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar12 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar12 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar12 < 1) {
          operator_delete((undefined4 *)(local_7c + -0xc));
        }
      }
      if (iVar4 != 0) {
        param_1[0x10] = (ResourceImage)0x1;
        goto LAB_00145fee;
      }
    }
    FUN_001ebff0(&local_78,&local_84);
    FUN_001ebd3c(&local_78,&DAT_00215b58,4);
    iVar4 = LoaderPVR::Open((char *)aLStack_4c,SUB41(local_78,0));
    if ((undefined4 *)(local_78 + -0xc) != &DAT_00242a08) {
      piVar17 = (int *)(local_78 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar17);
        iVar12 = *piVar17;
        bVar1 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar1);
      *piVar17 = iVar12 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar12 < 1) {
        operator_delete((undefined4 *)(local_78 + -0xc));
      }
    }
    if (iVar4 != 0) {
      EngineBase::AutoHighRes
                ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      pLVar18 = (LoaderPNG *)aLStack_4c;
      goto LAB_00145fee;
    }
    FUN_001ebff0(&local_74,&local_84);
    FUN_001ebd3c(&local_74,&DAT_00215af4,4);
    iVar4 = LoaderPNG::Open((char *)aLStack_70,SUB41(local_74,0));
    if ((undefined4 *)(local_74 + -0xc) != &DAT_00242a08) {
      piVar17 = (int *)(local_74 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar17);
        iVar12 = *piVar17;
        bVar1 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar1);
      *piVar17 = iVar12 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar12 < 1) {
        operator_delete((undefined4 *)(local_74 + -0xc));
      }
    }
    if (iVar4 != 0) {
      EngineBase::AutoHighRes
                ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      goto LAB_00145fee;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x14) = 4;
      *(undefined4 *)(param_1 + 0x18) = 4;
      iVar4 = 0x23c104;
      *(undefined4 *)(param_1 + 0x1c) = 4;
      *(undefined4 *)(param_1 + 0x20) = 4;
      pLVar18 = (LoaderPNG *)0x0;
LAB_00146012:
      if ((undefined4 *)(local_84 + -0xc) != &DAT_00242a08) {
        piVar17 = (int *)(local_84 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar12 = *piVar17;
          bVar2 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar2);
        *piVar17 = iVar12 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar12 < 1) {
          operator_delete(local_84 + -0xc);
        }
      }
      if (param_2) {
        uVar15 = *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x1c);
        puVar6 = operator_new__(uVar15);
        *(undefined1 **)(param_1 + 0x2c) = puVar6;
        if (uVar15 != 0) {
          iVar12 = 0;
          uVar9 = uVar15 - 1 & 7;
          if (uVar9 != 0) {
            *puVar6 = 0;
            iVar12 = 1;
            puVar6 = *(undefined1 **)(param_1 + 0x2c);
            if (uVar9 != 1) {
              if (uVar9 != 2) {
                if (uVar9 != 3) {
                  if (uVar9 != 4) {
                    if (uVar9 != 5) {
                      if (uVar9 != 6) {
                        puVar6[1] = 0;
                        puVar6 = *(undefined1 **)(param_1 + 0x2c);
                        iVar12 = 2;
                      }
                      puVar6[iVar12] = 0;
                      iVar12 = iVar12 + 1;
                      puVar6 = *(undefined1 **)(param_1 + 0x2c);
                    }
                    puVar6[iVar12] = 0;
                    iVar12 = iVar12 + 1;
                    puVar6 = *(undefined1 **)(param_1 + 0x2c);
                  }
                  puVar6[iVar12] = 0;
                  iVar12 = iVar12 + 1;
                  puVar6 = *(undefined1 **)(param_1 + 0x2c);
                }
                puVar6[iVar12] = 0;
                iVar12 = iVar12 + 1;
                puVar6 = *(undefined1 **)(param_1 + 0x2c);
              }
              puVar6[iVar12] = 0;
              iVar12 = iVar12 + 1;
              puVar6 = *(undefined1 **)(param_1 + 0x2c);
            }
          }
          while( true ) {
            puVar6[iVar12] = 0;
            if (iVar12 + 1U == uVar15) break;
            iVar16 = iVar12 + 2;
            iVar19 = iVar12 + 3;
            iVar20 = iVar12 + 4;
            iVar14 = iVar12 + 5;
            iVar7 = iVar12 + 7;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar12 + 1U) = 0;
            iVar13 = iVar12 + 6;
            iVar12 = iVar12 + 8;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar16) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar19) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar14) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar13) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar7) = 0;
            puVar6 = *(undefined1 **)(param_1 + 0x2c);
          }
        }
        uVar15 = *(uint *)(param_1 + 0x20);
        if (uVar15 != 0) {
          uVar9 = *(uint *)(param_1 + 0x1c);
          uVar21 = 0;
          do {
            if (uVar9 != 0) {
              uVar15 = 0;
              do {
                iVar12 = uVar21 * uVar9 + uVar15;
                uVar15 = uVar15 + 1;
                bVar3 = *(byte *)(*(int *)(param_1 + 0x2c) + iVar12);
                if (0xe5 < *(byte *)(iVar4 + iVar12 * 4 + 3)) {
                  bVar3 = bVar3 | 1;
                }
                *(byte *)(*(int *)(param_1 + 0x2c) + iVar12) = bVar3;
                uVar9 = *(uint *)(param_1 + 0x1c);
              } while (uVar15 < uVar9);
              uVar15 = *(uint *)(param_1 + 0x20);
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < uVar15);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      glEnable(0xde1);
      glGenTextures(1,param_1 + 0x34);
      glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x34));
      glTexParameteri(0xde1,0x2802,0x2901);
      glTexParameteri(0xde1,0x2803,0x2901);
      glTexParameteri(0xde1,0x2800,0x2601);
      glTexParameteri(0xde1,0x2801,0x2601);
      if (pLVar18 == (LoaderPNG *)aLStack_4c) {
        glCompressedTexImage2D
                  (0xde1,0,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),
                   *(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x24),iVar4);
      }
      else {
        glTexImage2D(0xde1,0,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x28),0x1401,iVar4)
        ;
      }
      LoaderPVR::~LoaderPVR(aLStack_4c);
      LoaderPNG::~LoaderPNG(aLStack_70);
      return;
    }
    if ((undefined4 *)(local_84 + -0xc) != &DAT_00242a08) {
      piVar17 = (int *)(local_84 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar17);
        iVar4 = *piVar17;
        bVar2 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar2);
      *piVar17 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(local_84 + -0xc);
      }
    }
    bVar2 = true;
  }
  FUN_001ebff0(&local_80,&local_84);
  FUN_001ebd3c(&local_80,"@2x.pvr",7);
  iVar4 = LoaderPVR::Open((char *)aLStack_4c,SUB41(local_80,0));
  if ((undefined4 *)(local_80 + -0xc) != &DAT_00242a08) {
    piVar17 = (int *)(local_80 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar17);
      iVar12 = *piVar17;
      bVar1 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar1);
    *piVar17 = iVar12 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar12 < 1) {
      operator_delete((undefined4 *)(local_80 + -0xc));
    }
  }
  if (iVar4 == 0) goto LAB_00145f5c;
  param_1[0x10] = (ResourceImage)0x1;
  pLVar18 = (LoaderPNG *)aLStack_4c;
LAB_00145fee:
  uVar11 = *(undefined4 *)(pLVar18 + 0x20);
  uVar5 = *(undefined4 *)(pLVar18 + 8);
  uVar8 = *(undefined4 *)(pLVar18 + 0xc);
  uVar10 = *(undefined4 *)(pLVar18 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(pLVar18 + 0x1c);
  iVar4 = *(int *)(pLVar18 + 4);
  *(undefined4 *)(param_1 + 0x28) = uVar11;
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar5 = *(undefined4 *)(pLVar18 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = uVar8;
  *(undefined4 *)(param_1 + 0x1c) = uVar10;
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  goto LAB_00146012;
}



/* 0x001364b8 sys::res::ResourceImage::Create */

/* sys::res::ResourceImage::Create(std::string const&, bool) */

ResourceImage * __thiscall
sys::res::ResourceImage::Create(ResourceImage *this,string *param_1,bool param_2)

{
  bool bVar1;
  ResourceImage *this_00;
  int iVar2;
  int *piVar3;
  undefined **local_28;
  int local_24 [2];
  undefined1 local_1c;
  
  local_28 = &PTR__ResourceCreationData_1_00238488;
  FUN_001ebff0(local_24);
  local_24[1] = 1;
  local_28 = &PTR__ResourceCreationDataImage_1_002385c8;
  local_1c = param_2;
  this_00 = (ResourceImage *)
            ResourceManager::Find(Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (this_00 == (ResourceImage *)0x0) {
    this_00 = operator_new(0x38);
    ResourceImage(this_00,(ResourceCreationDataImage *)&local_28);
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
  local_28 = &PTR__ResourceCreationData_1_00238488;
  if ((undefined4 *)(local_24[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_24[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_24[0] + -0xc));
    }
  }
  return this;
}



/* 0x00136598 sys::res::ResourceImage::CreatePlainWhite */

/* sys::res::ResourceImage::CreatePlainWhite() */

ResourceImage * __thiscall sys::res::ResourceImage::CreatePlainWhite(ResourceImage *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_1c [8];
  int local_14 [2];
  
  FUN_001ec568((string *)local_14,"__BUILTIN__WHITE_TEXTURE",auStack_1c);
  Create(this,(string *)local_14,false);
  if ((undefined4 *)(local_14[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_14[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_14[0] + -0xc));
    }
  }
  return this;
}



/* 0x00136608 sys::res::ResourceImage::ReAquire */

/* sys::res::ResourceImage::ReAquire() */

void __thiscall sys::res::ResourceImage::ReAquire(ResourceImage *this)

{
  Create(this,false);
  return;
}



/* 0x00136610 sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceSpriteFont, sys::res::ResourceCreationData>::~ResourceT()
    */

ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> * __thiscall
sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00238610;
  Resource::~Resource((Resource *)this);
  return this;
}



/* 0x0013662c sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT */

/* sys::res::ResourceT<sys::gfx::ResourceSpriteFont, sys::res::ResourceCreationData>::~ResourceT()
    */

ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> * __thiscall
sys::res::ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData>::~ResourceT
          (ResourceT<sys::gfx::ResourceSpriteFont,sys::res::ResourceCreationData> *this)

{
  *(undefined ***)this = &PTR__ResourceT_1_00238610;
  Resource::~Resource((Resource *)this);
  operator_delete(this);
  return this;
}



/* 0x001375d0 sys::Mutex::Mutex */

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



/* 0x001375fc sys::Mutex::~Mutex */

/* sys::Mutex::~Mutex() */

Mutex * __thiscall sys::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}



/* 0x00137608 sys::Mutex::lock */

/* sys::Mutex::lock() */

int __thiscall sys::Mutex::lock(Mutex *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x00137618 sys::Mutex::trylock */

/* sys::Mutex::trylock() */

undefined1 __thiscall sys::Mutex::trylock(Mutex *this)

{
  uint uVar1;
  
  uVar1 = pthread_mutex_trylock((pthread_mutex_t *)this);
  if (uVar1 < 0x17) {
    return (&DAT_00220b54)[uVar1];
  }
  return 0;
}



/* 0x00137634 sys::Mutex::unlock */

/* sys::Mutex::unlock() */

int __thiscall sys::Mutex::unlock(Mutex *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x00137644 sys::Thread::run */

/* sys::Thread::run() */

undefined4 sys::Thread::run(void)

{
  return 0;
}



/* 0x00137648 sys::Thread::~Thread */

/* sys::Thread::~Thread() */

Thread * __thiscall sys::Thread::~Thread(Thread *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  *(undefined ***)this = &PTR__Thread_1_00238680;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 4))[1] == 0) {
      (**(code **)(**(int **)(this + 4) + 4))();
    }
    *(undefined4 *)(this + 4) = 0;
  }
  return this;
}



/* 0x0013767c sys::Thread::~Thread */

/* sys::Thread::~Thread() */

Thread * __thiscall sys::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this);
  return this;
}



/* 0x00137690 sys::Runnable::~Runnable */

/* sys::Runnable::~Runnable() */

void __thiscall sys::Runnable::~Runnable(Runnable *this)

{
  *(undefined ***)this = &PTR__RefObj_1_002356e8;
  return;
}



/* 0x001376a4 sys::Runnable::~Runnable */

/* sys::Runnable::~Runnable() */

Runnable * __thiscall sys::Runnable::~Runnable(Runnable *this)

{
  ~Runnable(this);
  operator_delete(this);
  return this;
}



/* 0x001376b8 sys::Thread::sleep */

/* sys::Thread::sleep(unsigned int) */

void sys::Thread::sleep(uint param_1)

{
  (*(code *)&LAB_001f99e0)(param_1 * 1000);
  return;
}



/* 0x001376c4 sys::Thread::yield */

/* sys::Thread::yield() */

void sys::Thread::yield(void)

{
  sched_yield();
  return;
}



/* 0x001376c8 sys::Thread::currentTime */

/* sys::Thread::currentTime() */

int sys::Thread::currentTime(void)

{
  timespec local_10;
  
  clock_gettime(1,&local_10);
  return local_10.tv_sec * 1000 + local_10.tv_nsec / 1000000;
}



/* 0x001376f8 sys::Thread::nicesleep */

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



/* 0x00137724 sys::Thread::Thread */

/* sys::Thread::Thread() */

void __thiscall sys::Thread::Thread(Thread *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (Thread)0x0;
  *(undefined ***)this = &PTR__Thread_1_00238680;
  this[0xd] = (Thread)0x0;
  return;
}



/* 0x00137740 sys::Thread::Thread */

/* sys::Thread::Thread(sys::Ref<sys::Runnable>) */

Thread * __thiscall sys::Thread::Thread(Thread *this,int *param_2)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__Thread_1_00238680;
  iVar1 = *param_2;
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (Thread)0x0;
  this[0xd] = (Thread)0x0;
  return this;
}



/* 0x0013776c sys::Thread::start */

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



/* 0x001377c8 sys::Thread::join */

/* sys::Thread::join() */

undefined4 __thiscall sys::Thread::join(Thread *this)

{
  pthread_join(*(pthread_t *)(this + 0x10),(void **)0x0);
  return *(undefined4 *)(this + 8);
}



/* 0x001377d8 sys::Thread::setCompleted */

/* sys::Thread::setCompleted() */

void __thiscall sys::Thread::setCompleted(Thread *this)

{
  this[0xc] = (Thread)0x1;
  return;
}



/* 0x001377e0 sys::Thread::startThread */

/* sys::Thread::startThread(void*) */

undefined4 sys::Thread::startThread(void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 8))();
  *(undefined4 *)((int)param_1 + 8) = uVar1;
  setCompleted(param_1);
  return *(undefined4 *)((int)param_1 + 8);
}



/* 0x001377f8 sys::Thread::startThreadRunnable */

/* sys::Thread::startThreadRunnable(void*) */

undefined4 sys::Thread::startThreadRunnable(void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)((int)param_1 + 4) + 8))();
  *(undefined4 *)((int)param_1 + 8) = uVar1;
  setCompleted(param_1);
  return *(undefined4 *)((int)param_1 + 8);
}



/* 0x001520d8 sys::Ref<sys::gfx::Gfx>::DefRef */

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



/* 0x00152c2c sys::Ref<sys::gfx::Text>::DefRef */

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



/* 0x001552e8 sys::msg::MsgInGame::~MsgInGame */

/* sys::msg::MsgInGame::~MsgInGame() */

MsgInGame * __thiscall sys::msg::MsgInGame::~MsgInGame(MsgInGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgInGame_1_002387e8;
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



/* 0x00155704 sys::msg::MsgInGame::~MsgInGame */

/* sys::msg::MsgInGame::~MsgInGame() */

MsgInGame * __thiscall sys::msg::MsgInGame::~MsgInGame(MsgInGame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgInGame_1_002387e8;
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



/* 0x00164f04 sys::audio::SoundHandle::~SoundHandle */

/* sys::audio::SoundHandle::~SoundHandle() */

void __thiscall sys::audio::SoundHandle::~SoundHandle(SoundHandle *this)

{
  *(undefined ***)this = &PTR__SoundHandle_1_00238918;
  return;
}



/* 0x00164f20 sys::audio::SoundHandle::~SoundHandle */

/* sys::audio::SoundHandle::~SoundHandle() */

SoundHandle * __thiscall sys::audio::SoundHandle::~SoundHandle(SoundHandle *this)

{
  ~SoundHandle(this);
  operator_delete(this);
  return this;
}



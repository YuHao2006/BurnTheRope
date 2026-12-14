/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001eb8b0 Java_com_bigbluebubble_ads_BBBAds_adDidLoad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_ads_BBBAds_adDidLoad(void)

{
  Mutex *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fb8be;
  convertJString((_jstring *)&local_3c);
                    /* try { // try from 001fb8e7 to 001fb8eb has its CatchHandler @ 001fbb1d */
  convertJString((_jstring *)&local_38);
                    /* try { // try from 001fb8fc to 001fb900 has its CatchHandler @ 001fbb76 */
  convertJString((_jstring *)&local_34);
  local_30 = &PTR__MsgAdDidLoad_003408f0;
  local_2c = 0;
                    /* try { // try from 001fb924 to 001fb928 has its CatchHandler @ 001fbb3c */
  FUN_002a50f0(&local_28,&local_3c);
                    /* try { // try from 001fb936 to 001fb93a has its CatchHandler @ 001fbbaa */
  FUN_002a50f0(&local_24,&local_38);
                    /* try { // try from 001fb948 to 001fb94c has its CatchHandler @ 001fbb7a */
  FUN_002a50f0(local_20,&local_34);
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 001fb95e to 001fb972 has its CatchHandler @ 001fbbd5 */
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar2 + 0x70) = 1;
  puVar3 = operator_new(0x14);
  puVar3[1] = local_2c;
  *puVar3 = &PTR__MsgAdDidLoad_003408f0;
                    /* try { // try from 001fb993 to 001fb997 has its CatchHandler @ 001fbbae */
  FUN_002a50f0(puVar3 + 2,&local_28);
                    /* try { // try from 001fb9a5 to 001fb9a9 has its CatchHandler @ 001fbc07 */
  FUN_002a50f0(puVar3 + 3,&local_24);
                    /* try { // try from 001fb9b7 to 001fb9bb has its CatchHandler @ 001fbbd9 */
  FUN_002a50f0(puVar3 + 4,local_20);
                    /* try { // try from 001fb9c6 to 001fb9e9 has its CatchHandler @ 001fbbd5 */
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar2 + 100);
  sys::Mutex::unlock(this);
  local_30 = &PTR__MsgAdDidLoad_003408f0;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),&local_30);
    }
  }
  return;
}



/* 0x001ec090 FT_RoundFix */

uint FT_RoundFix(int param_1)

{
  if (param_1 < 0) {
    return (0x8000U - param_1 >> 0x10) * -0x10000;
  }
  return param_1 + 0x8000U & 0xffff0000;
}



/* 0x001ec0c0 FT_CeilFix */

uint FT_CeilFix(int param_1)

{
  if (param_1 < 0) {
    return (0xffffU - param_1 >> 0x10) * -0x10000;
  }
  return param_1 + 0xffffU & 0xffff0000;
}



/* 0x001ec0f0 FT_FloorFix */

uint FT_FloorFix(uint param_1)

{
  if ((int)param_1 < 0) {
    return (-param_1 >> 0x10) * -0x10000;
  }
  return param_1 & 0xffff0000;
}



/* 0x001ec110 FT_Sqrt32 */

void FT_Sqrt32(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0x10;
  uVar4 = 0x40000000;
  uVar2 = 0;
  do {
    uVar1 = uVar4 + uVar2;
    if (uVar1 <= param_1) {
      param_1 = param_1 - uVar1;
      uVar2 = uVar1 + uVar4;
    }
    uVar2 = uVar2 >> 1;
    uVar4 = uVar4 >> 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* 0x001ec150 FT_MulDiv */

uint FT_MulDiv(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_14;
  int local_10;
  
  if ((param_1 != 0) && (param_2 != param_3)) {
    iVar4 = ((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f);
    iVar1 = ((int)param_2 >> 0x1f ^ param_2) - ((int)param_2 >> 0x1f);
    uVar2 = param_2 ^ param_3 ^ param_1;
    uVar3 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
    if ((iVar4 < 0xb505) &&
       ((iVar1 < 0xb505 && ((char *)(uVar3 - 1) <= "sevEE19MsgReceiverListenIdi")))) {
      uVar3 = (((int)uVar3 >> 1) + iVar4 * iVar1) / (int)uVar3;
      param_1 = -uVar3;
      if (-1 < (int)uVar2) {
        param_1 = uVar3;
      }
    }
    else if ((uVar3 == 0) ||
            (FUN_001fbc20(&local_14), uVar3 <= (uint)CARRY4((int)uVar3 >> 1,local_14) + local_10)) {
      param_1 = 0x80000001;
      if (-1 < (int)uVar2) {
        param_1 = 0x7fffffff;
      }
    }
    else {
      uVar3 = FUN_001fc060(uVar3);
      param_1 = -uVar3;
      if (-1 < (int)uVar2) {
        param_1 = uVar3;
      }
    }
  }
  return param_1;
}



/* 0x001ec2b0 FT_MulDiv_No_Round */

uint FT_MulDiv_No_Round(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_20;
  undefined1 local_14 [4];
  uint local_10;
  
  if ((param_1 == 0) || (param_2 == param_3)) {
    return param_1;
  }
  iVar2 = ((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f);
  iVar1 = ((int)param_2 >> 0x1f ^ param_2) - ((int)param_2 >> 0x1f);
  param_1 = param_2 ^ param_3 ^ param_1;
  local_20 = 0x7fffffff;
  uVar3 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if ((iVar2 < 0xb505) && (iVar1 < 0xb505)) {
    if (uVar3 != 0) {
      local_20 = (iVar2 * iVar1) / (int)uVar3;
    }
  }
  else if (uVar3 != 0) {
    local_20 = 0x7fffffff;
    FUN_001fbc20(local_14);
    if (local_10 < uVar3) {
      uVar3 = FUN_001fc060(uVar3);
      if ((int)param_1 < 0) {
        return -uVar3;
      }
      return uVar3;
    }
  }
  if ((int)param_1 < 0) {
    local_20 = -local_20;
  }
  return local_20;
}



/* 0x001ec380 FT_MulFix */

int FT_MulFix(int param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1 * (longlong)param_2 +
          (ulonglong)((int)((longlong)param_1 * (longlong)param_2 >> 0x3f) + 0x8000);
  return ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
}



/* 0x001ec440 FT_DivFix */

uint FT_DivFix(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = 0x7fffffff;
  uVar3 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  if (uVar3 != 0) {
    iVar4 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
    uVar5 = iVar4 * 0x10000;
    iVar4 = iVar4 >> 0x10;
    uVar2 = (int)uVar3 >> 1;
    if (iVar4 == 0) {
      uVar1 = (uVar2 + uVar5) / uVar3;
    }
    else if (iVar4 + (uint)CARRY4(uVar5,uVar2) < uVar3) {
      uVar1 = FUN_001fc060(uVar3,uVar5 + uVar2);
    }
  }
  if ((int)(param_1 ^ param_2) < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}



/* 0x001ec4c0 FT_Matrix_Multiply */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Matrix_Multiply(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) {
    return;
  }
  iVar1 = FT_MulFix(*param_1,*param_2);
  iVar2 = FT_MulFix(param_1[1],param_2[2]);
  iVar3 = FT_MulFix(*param_1,param_2[1]);
  iVar4 = FT_MulFix(param_1[1],param_2[3]);
  iVar5 = FT_MulFix(param_1[2],*param_2);
  iVar6 = FT_MulFix(param_1[3],param_2[2]);
  iVar7 = FT_MulFix(param_1[2],param_2[1]);
  iVar8 = FT_MulFix(param_1[3],param_2[3]);
  param_2[2] = iVar5 + iVar6;
  *param_2 = iVar2 + iVar1;
  param_2[3] = iVar8 + iVar7;
  param_2[1] = iVar3 + iVar4;
  return;
}



/* 0x001ec5c0 FT_Matrix_Invert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Matrix_Invert(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FT_MulFix(*param_1,param_1[3]);
    iVar2 = FT_MulFix(param_1[1],param_1[2]);
    iVar1 = iVar1 - iVar2;
    if (iVar1 != 0) {
      iVar2 = FT_DivFix(param_1[1],iVar1);
      param_1[1] = -iVar2;
      iVar2 = FT_DivFix(param_1[2],iVar1);
      uVar4 = *param_1;
      param_1[2] = -iVar2;
      uVar3 = FT_DivFix(param_1[3],iVar1);
      *param_1 = uVar3;
      uVar4 = FT_DivFix(uVar4,iVar1);
      param_1[3] = uVar4;
      return 0;
    }
  }
  return 6;
}



/* 0x001ec670 FT_Matrix_Multiply_Scaled */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Matrix_Multiply_Scaled(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) {
    return;
  }
  param_3 = param_3 << 0x10;
  iVar1 = FT_MulDiv(*param_1,*param_2,param_3);
  iVar2 = FT_MulDiv(param_1[1],param_2[2],param_3);
  iVar3 = FT_MulDiv(*param_1,param_2[1],param_3);
  iVar4 = FT_MulDiv(param_1[1],param_2[3],param_3);
  iVar5 = FT_MulDiv(param_1[2],*param_2,param_3);
  iVar6 = FT_MulDiv(param_1[3],param_2[2],param_3);
  iVar7 = FT_MulDiv(param_1[2],param_2[1],param_3);
  iVar8 = FT_MulDiv(param_1[3],param_2[3],param_3);
  *param_2 = iVar2 + iVar1;
  param_2[1] = iVar3 + iVar4;
  param_2[3] = iVar7 + iVar8;
  param_2[2] = iVar6 + iVar5;
  return;
}



/* 0x001ec7b0 FT_Vector_Transform_Scaled */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Vector_Transform_Scaled(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return;
  }
  param_3 = param_3 << 0x10;
  iVar1 = FT_MulDiv(*param_1,*param_2,param_3);
  iVar2 = FT_MulDiv(param_1[1],param_2[1],param_3);
  iVar3 = FT_MulDiv(*param_1,param_2[2],param_3);
  iVar4 = FT_MulDiv(param_1[1],param_2[3],param_3);
  *param_1 = iVar2 + iVar1;
  param_1[1] = iVar3 + iVar4;
  return;
}



/* 0x001ec870 FT_SqrtFixed */

int FT_SqrtFixed(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((int)param_1 < 1) {
    return 0;
  }
  iVar3 = 0x18;
  uVar4 = 0;
  iVar1 = 0;
  do {
    uVar5 = param_1 >> 0x1e;
    iVar2 = iVar1 * 2;
    param_1 = param_1 << 2;
    uVar4 = uVar5 | uVar4 * 4;
    uVar5 = iVar1 * 4 + 1;
    if (uVar5 <= uVar4) {
      uVar4 = uVar4 - uVar5;
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + -1;
    iVar1 = iVar2;
  } while (iVar3 != 0);
  return iVar2;
}



/* 0x001ec8c0 ft_corner_orientation */

int ft_corner_orientation(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if (param_2 == 0) {
    iVar1 = -param_4;
    if (-1 < param_1) {
      iVar1 = param_4;
    }
  }
  else {
    if (param_1 == 0) {
      if (-1 < param_2) {
        param_3 = -param_3;
      }
      return param_3;
    }
    if (param_4 == 0) {
      if (param_3 < 0) {
        param_2 = -param_2;
      }
      return param_2;
    }
    if (param_3 == 0) {
      iVar1 = -param_1;
      if (param_4 < 0) {
        iVar1 = param_1;
      }
    }
    else {
      FUN_001fbc20(&local_18);
      FUN_001fbc20(&local_10);
      iVar1 = 1;
      if ((local_14 <= local_c) && (iVar1 = -1, local_c <= local_14)) {
        iVar1 = 1;
        if (local_18 <= local_10) {
          iVar1 = -(uint)(local_18 < local_10);
        }
      }
    }
  }
  return iVar1;
}



/* 0x001ec990 ft_corner_is_flat */

bool ft_corner_is_flat(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = (int)(param_3 + param_1) >> 0x1f;
  uVar2 = (int)(param_4 + param_2) >> 0x1f;
  iVar3 = ((param_4 + param_2 ^ uVar2) - uVar2) + ((param_3 + param_1 ^ uVar1) - uVar1);
  return (int)((((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f)) +
                ((param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f)) +
               ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) +
               ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f))) - iVar3) < iVar3 >> 4;
}



/* 0x001eca00 FT_GlyphLoader_Rewind */

void FT_GlyphLoader_Rewind(int param_1)

{
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x34);
  return;
}



/* 0x001eca50 FT_GlyphLoader_Prepare */

void FT_GlyphLoader_Prepare(int param_1)

{
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_001fbc70();
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x30) * 0x20 + *(int *)(param_1 + 0x34);
  return;
}



/* 0x001eca80 FT_GlyphLoader_Add */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_GlyphLoader_Add(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    sVar2 = *(short *)(param_1 + 0x38);
    sVar3 = *(short *)(param_1 + 0x16);
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + sVar2;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x54);
    *(short *)(param_1 + 0x16) = sVar3 + *(short *)(param_1 + 0x3a);
    if (sVar2 != 0) {
      iVar4 = *(int *)(param_1 + 0x44);
      iVar5 = 0;
      do {
        psVar1 = (short *)(iVar4 + iVar5);
        *psVar1 = *psVar1 + sVar3;
        iVar5 = iVar5 + 2;
      } while (iVar5 != sVar2 * 2);
    }
    FT_GlyphLoader_Prepare(param_1);
  }
  return;
}



/* 0x001ecaf0 ft_service_list_lookup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 ft_service_list_lookup(undefined4 *param_1,char *param_2)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (char *)0x0)) {
    for (; (char *)*param_1 != (char *)0x0; param_1 = param_1 + 2) {
      iVar1 = strcmp((char *)*param_1,param_2);
      if (iVar1 == 0) {
        return param_1[1];
      }
    }
  }
  return 0;
}



/* 0x001ecb50 ft_validator_init */

void ft_validator_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  return;
}



/* 0x001ecb70 ft_validator_run */

undefined4 ft_validator_run(void)

{
  return 0xffffffff;
}



/* 0x001ecb80 ft_validator_error */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void ft_validator_error(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(param_1 + 0x10),1);
}



/* 0x001ecbb0 FT_Set_Transform */

void FT_Set_Transform(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x80);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0x10000;
    param_2 = (int *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0x10000;
LAB_001fcc37:
    if ((*param_2 == 0x10000) && (param_2[3] == 0x10000)) goto LAB_001fcbf5;
  }
  else {
    *(int *)(iVar1 + 4) = *param_2;
    *(int *)(iVar1 + 8) = param_2[1];
    *(int *)(iVar1 + 0xc) = param_2[2];
    *(int *)(iVar1 + 0x10) = param_2[3];
    if (param_2[1] == 0 && param_2[2] == 0) goto LAB_001fcc37;
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 1;
LAB_001fcbf5:
  if (param_3 == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  iVar2 = param_3[1];
  *(int *)(iVar1 + 0x14) = *param_3;
  iVar3 = *param_3;
  *(int *)(iVar1 + 0x18) = iVar2;
  if (iVar3 != 0 || param_3[1] != 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 2;
  }
  return;
}



/* 0x001ecc60 FT_Reference_Face */

undefined4 FT_Reference_Face(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x80) + 0x3c);
  *piVar1 = *piVar1 + 1;
  return 0;
}



/* 0x001ecc80 FT_Match_Size */

undefined4 FT_Match_Size(int param_1,int *param_2,char param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = 0x23;
  if (((*(byte *)(param_1 + 8) & 2) != 0) && (uVar1 = 7, *param_2 == 0)) {
    if (param_2[3] == 0) {
      iVar4 = param_2[1];
      iVar6 = iVar4;
    }
    else {
      iVar4 = param_2[1];
      iVar6 = (param_2[3] * iVar4 + 0x24) / 0x48;
    }
    if (param_2[4] == 0) {
      iVar2 = param_2[2];
      iVar3 = iVar2;
    }
    else {
      iVar2 = param_2[2];
      iVar3 = (param_2[4] * iVar2 + 0x24) / 0x48;
    }
    if (iVar4 == 0) {
      if (iVar2 != 0) {
        iVar6 = iVar3;
      }
    }
    else if (iVar2 == 0) {
      iVar3 = iVar6;
    }
    uVar5 = iVar3 + 0x20U & 0xffffffc0;
    iVar4 = *(int *)(param_1 + 0x1c);
    if (0 < iVar4) {
      iVar2 = *(int *)(param_1 + 0x20);
      iVar3 = 0;
      if (param_3 == '\0') {
        do {
          if (((*(int *)(iVar2 + 0xc) + 0x20U & 0xffffffc0) == uVar5) &&
             ((*(int *)(iVar2 + 8) + 0x20U & 0xffffffc0) == (iVar6 + 0x20U & 0xffffffc0)))
          goto LAB_001fcd6f;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x10;
        } while (iVar3 != iVar4);
      }
      else {
        do {
          if ((*(int *)(iVar2 + 0xc) + 0x20U & 0xffffffc0) == uVar5) {
LAB_001fcd6f:
            if (param_4 == (int *)0x0) {
              return 0;
            }
            *param_4 = iVar3;
            return 0;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x10;
        } while (iVar3 != iVar4);
      }
    }
    uVar1 = 0x17;
  }
  return uVar1;
}



/* 0x001ecdf0 ft_synthesize_vertical_metrics */

void ft_synthesize_vertical_metrics(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
  }
  else {
    iVar2 = iVar2 - iVar1;
  }
  if (param_2 == 0) {
    param_2 = (iVar2 * 0xc) / 10;
  }
  *(int *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) - *(int *)(param_1 + 0x10) / 2;
  *(int *)(param_1 + 0x18) = (param_2 - iVar2) / 2;
  return;
}



/* 0x001ece60 FT_Select_Metrics */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Select_Metrics(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  
  iVar3 = *(int *)(param_1 + 0x58);
  psVar7 = (short *)(param_2 * 0x10 + *(int *)(param_1 + 0x20));
  iVar4 = *(int *)(psVar7 + 4);
  iVar5 = *(int *)(psVar7 + 6);
  *(short *)(iVar3 + 0xc) = (short)(iVar4 + 0x20 >> 6);
  bVar1 = *(byte *)(param_1 + 8);
  *(short *)(iVar3 + 0xe) = (short)(iVar5 + 0x20 >> 6);
  if ((bVar1 & 1) == 0) {
    sVar2 = *psVar7;
    *(undefined4 *)(iVar3 + 0x10) = 0x10000;
    *(undefined4 *)(iVar3 + 0x14) = 0x10000;
    *(int *)(iVar3 + 0x18) = iVar5;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(int *)(iVar3 + 0x24) = iVar4;
    *(int *)(iVar3 + 0x20) = (int)sVar2 << 6;
    return;
  }
  uVar6 = FT_DivFix(iVar4,*(undefined2 *)(param_1 + 0x44));
  *(undefined4 *)(iVar3 + 0x10) = uVar6;
  uVar6 = FT_DivFix(*(undefined4 *)(psVar7 + 6),*(undefined2 *)(param_1 + 0x44));
  *(undefined4 *)(iVar3 + 0x14) = uVar6;
  FUN_001fc3b0();
  return;
}



/* 0x001ecf20 FT_Request_Metrics */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Request_Metrics(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  int local_30;
  uint local_28;
  uint local_24;
  int local_20;
  
  iVar1 = *(int *)(param_1 + 0x58);
  puVar8 = (undefined4 *)(iVar1 + 0xc);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar7 = 0x1c;
    bVar9 = ((uint)puVar8 & 1) != 0;
    if (bVar9) {
      *(undefined1 *)(iVar1 + 0xc) = 0;
      puVar8 = (undefined4 *)(iVar1 + 0xd);
      uVar7 = 0x1b;
    }
    if (((uint)puVar8 & 2) != 0) {
      *(undefined2 *)puVar8 = 0;
      uVar7 = uVar7 - 2;
      puVar8 = (undefined4 *)((int)puVar8 + 2);
    }
    for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    if ((uVar7 & 2) != 0) {
      *(undefined2 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 2);
    }
    if (bVar9) {
      *(undefined1 *)puVar8 = 0;
    }
    *(undefined4 *)(iVar1 + 0x10) = 0x10000;
    *(undefined4 *)(iVar1 + 0x14) = 0x10000;
    return;
  }
  switch(*param_2) {
  case 0:
    local_24 = (uint)*(ushort *)(param_1 + 0x44);
    goto LAB_001fd048;
  case 1:
    uVar5 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    uVar7 = uVar5;
    break;
  case 2:
    uVar5 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38);
    uVar7 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34);
    break;
  case 3:
    uVar5 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    uVar7 = (int)*(short *)(param_1 + 0x4c);
    break;
  case 4:
    iVar4 = param_2[1];
    iVar2 = param_2[2];
    *(int *)(iVar1 + 0x10) = iVar4;
    *(int *)(iVar1 + 0x14) = iVar2;
    if (iVar4 == 0) {
      *(int *)(iVar1 + 0x10) = iVar2;
      iVar4 = iVar2;
    }
    else if (iVar2 == 0) {
      *(int *)(iVar1 + 0x14) = iVar4;
    }
    goto LAB_001fcfe9;
  default:
    local_24 = 0;
LAB_001fd048:
    iVar4 = param_2[3];
    local_28 = local_24;
    if (iVar4 == 0) goto LAB_001fd155;
    goto code_r0x001fd05b;
  }
  iVar4 = param_2[3];
  local_24 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  local_28 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
  if (iVar4 == 0) {
LAB_001fd155:
    iVar4 = param_2[4];
    local_30 = param_2[1];
    local_20 = local_30;
    if (iVar4 != 0) goto LAB_001fd08d;
LAB_001fd16b:
    iVar2 = param_2[2];
    if (local_20 != 0) goto LAB_001fd0b1;
LAB_001fd17a:
    uVar3 = FT_DivFix(iVar2,local_28);
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    local_30 = FT_MulDiv(iVar2,local_24,local_28);
    iVar6 = *param_2;
LAB_001fd110:
    if (iVar6 == 0) goto LAB_001fd012;
    iVar4 = *(int *)(iVar1 + 0x10);
  }
  else {
code_r0x001fd05b:
    local_20 = param_2[1];
    local_30 = (iVar4 * param_2[1] + 0x24) / 0x48;
    iVar4 = param_2[4];
    if (iVar4 == 0) goto LAB_001fd16b;
LAB_001fd08d:
    iVar2 = (iVar4 * param_2[2] + 0x24) / 0x48;
    if (local_20 == 0) goto LAB_001fd17a;
LAB_001fd0b1:
    uVar3 = FT_DivFix(local_30,local_24);
    iVar4 = param_2[2];
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      iVar2 = FT_MulDiv(local_30,local_28,local_24);
      iVar6 = *param_2;
      goto LAB_001fd110;
    }
    iVar4 = FT_DivFix(iVar2,local_28);
    iVar6 = *param_2;
    *(int *)(iVar1 + 0x14) = iVar4;
    if (iVar6 != 3) goto LAB_001fd110;
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 < iVar4) {
      *(int *)(iVar1 + 0x14) = iVar2;
      iVar4 = iVar2;
    }
    else {
      *(int *)(iVar1 + 0x10) = iVar4;
    }
  }
LAB_001fcfe9:
  local_30 = FT_MulFix(*(undefined2 *)(param_1 + 0x44),iVar4);
  iVar2 = FT_MulFix(*(undefined2 *)(param_1 + 0x44),*(undefined4 *)(iVar1 + 0x14));
LAB_001fd012:
  *(short *)(iVar1 + 0xe) = (short)(iVar2 + 0x20 >> 6);
  *(short *)(iVar1 + 0xc) = (short)(local_30 + 0x20 >> 6);
  FUN_001fc3b0();
  return;
}



/* 0x001ed280 FT_Select_Size */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Select_Size(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = 0x23;
  if ((((param_1 != 0) && ((*(byte *)(param_1 + 8) & 2) != 0)) && (uVar2 = 6, -1 < param_2)) &&
     (param_2 < *(int *)(param_1 + 0x1c))) {
    pcVar1 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 100);
    if (pcVar1 == (code *)0x0) {
      FT_Select_Metrics(param_1,param_2);
      uVar2 = 0;
    }
    else {
      uVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0x58),param_2);
    }
  }
  return uVar2;
}



/* 0x001ed300 FT_Request_Size */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Request_Size(int param_1,uint *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar2 = 0x23;
  uStack_c = 0x1fd30c;
  if ((((param_1 != 0) && (iVar2 = 6, param_2 != (uint *)0x0)) && (-1 < (int)param_2[1])) &&
     ((-1 < (int)param_2[2] && (*param_2 < 5)))) {
    pcVar1 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x60);
    if (pcVar1 == (code *)0x0) {
      if ((*(uint *)(param_1 + 8) & 3) == 2) {
        iVar2 = FT_Match_Size(param_1,param_2,0,&local_10);
        if (iVar2 == 0) {
          iVar2 = FT_Select_Size(param_1,local_10);
        }
      }
      else {
        FT_Request_Metrics(param_1,param_2);
        iVar2 = 0;
      }
    }
    else {
      iVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0x58),param_2);
    }
  }
  return iVar2;
}



/* 0x001ed3c0 FT_Set_Char_Size */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Set_Char_Size(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if (param_2 == 0) {
    param_2 = param_3;
  }
  else if (param_3 == 0) {
    param_3 = param_2;
  }
  if (param_4 == 0) {
    param_4 = param_5;
  }
  else if (param_5 == 0) {
    param_5 = param_4;
  }
  if (param_2 < 0x40) {
    param_2 = 0x40;
  }
  if (param_3 < 0x40) {
    param_3 = 0x40;
  }
  if (param_4 == 0) {
    param_5 = 0x48;
    param_4 = 0x48;
  }
  local_20 = 0;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_5;
  FT_Request_Size(param_1,&local_20);
  return;
}



/* 0x001ed460 FT_Set_Pixel_Sizes */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Set_Pixel_Sizes(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1fd467;
  if (param_2 == 0) {
    if (param_3 != 0) {
      param_2 = param_3;
      goto LAB_001fd482;
    }
    param_2 = 1;
    param_3 = 1;
  }
  else {
    if (param_3 == 0) {
      param_3 = param_2;
    }
LAB_001fd482:
    if (0xfffe < param_2) {
      local_1c = 0x3fffc0;
      goto LAB_001fd48f;
    }
  }
  local_1c = param_2 << 6;
LAB_001fd48f:
  local_20 = 0;
  local_18 = 0x3fffc0;
  if (param_3 < 0xffff) {
    local_18 = param_3 << 6;
  }
  local_14 = 0;
  local_10 = 0;
  FT_Request_Size(param_1,&local_20);
  return;
}



/* 0x001ed500 FT_Get_Kerning */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Get_Kerning(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0x23;
  if ((param_1 != 0) && (iVar2 = 6, param_5 != (uint *)0x0)) {
    iVar2 = *(int *)(param_1 + 0x60);
    *param_5 = 0;
    param_5[1] = 0;
    pcVar1 = *(code **)(*(int *)(iVar2 + 0x14) + 0x54);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,param_2,param_3,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (param_4 != 2) {
        uVar3 = FT_MulFix(*param_5,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x10));
        *param_5 = uVar3;
        uVar3 = FT_MulFix(param_5[1],*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x14));
        param_5[1] = uVar3;
        if (param_4 != 1) {
          iVar2 = *(int *)(param_1 + 0x58);
          if (*(ushort *)(iVar2 + 0xc) < 0x19) {
            uVar3 = FT_MulDiv(*param_5,*(ushort *)(iVar2 + 0xc),0x19);
            iVar2 = *(int *)(param_1 + 0x58);
            *param_5 = uVar3;
            uVar3 = param_5[1];
          }
          if (*(ushort *)(iVar2 + 0xe) < 0x19) {
            uVar3 = FT_MulDiv(uVar3,*(ushort *)(iVar2 + 0xe),0x19);
          }
          param_5[1] = uVar3 + 0x20 & 0xffffffc0;
          *param_5 = *param_5 + 0x20 & 0xffffffc0;
        }
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x001ed630 FT_Get_Track_Kerning */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_Track_Kerning(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0x23;
  if ((param_1 == 0) || (uVar2 = 6, param_4 == 0)) {
    return uVar2;
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if ((pcVar1 == (code *)0x0) ||
     (puVar3 = (undefined4 *)(*pcVar1)(*(int **)(param_1 + 0x60),"kerning"),
     puVar3 == (undefined4 *)0x0)) {
    return 7;
  }
  uVar2 = (*(code *)*puVar3)(param_1,param_2,param_3,param_4);
  return uVar2;
}



/* 0x001ed6b0 FT_Select_Charmap */

undefined4 FT_Select_Charmap(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return 0x23;
  }
  uVar2 = 6;
  if (param_2 != 0) {
    if (param_2 == 0x756e6963) {
      uVar2 = FUN_001fbcb0();
      return uVar2;
    }
    piVar1 = *(int **)(param_1 + 0x28);
    uVar2 = 0x26;
    if (piVar1 != (int *)0x0) {
      if (piVar1 < piVar1 + *(int *)(param_1 + 0x24)) {
        piVar3 = piVar1;
        do {
          if ((*(int *)(*piVar3 + 4) == param_2) && ((int)piVar3 - (int)piVar1 < 0x40)) {
            *(int *)(param_1 + 0x5c) = *piVar3;
            return 0;
          }
          piVar3 = piVar3 + 1;
        } while (piVar3 < piVar1 + *(int *)(param_1 + 0x24));
      }
      uVar2 = 6;
    }
  }
  return uVar2;
}



/* 0x001ed750 FT_Get_Charmap_Index */

int FT_Get_Charmap_Index(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    return -1;
  }
  if (*(int *)(iVar1 + 0x24) < 1) {
    return 0;
  }
  iVar2 = 0;
  if ((int *)**(undefined4 **)(iVar1 + 0x28) != param_1) {
    do {
      iVar2 = iVar2 + 1;
      if (iVar2 == *(int *)(iVar1 + 0x24)) break;
    } while ((int *)(*(undefined4 **)(iVar1 + 0x28))[iVar2] != param_1);
    if (0xf < iVar2) {
      iVar2 = -iVar2;
    }
  }
  return iVar2;
}



/* 0x001ed7a0 FT_Get_Char_Index */

undefined4 FT_Get_Char_Index(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))(iVar1,param_2);
  }
  return uVar2;
}



/* 0x001ed7e0 FT_Get_Next_Char */

undefined4 FT_Get_Next_Char(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_10;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x5c), iVar1 == 0)) ||
     (*(int *)(param_1 + 0x10) == 0)) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    local_10 = param_2;
    do {
      uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x10))(iVar1,&local_10);
    } while (*(uint *)(param_1 + 0x10) <= uVar2);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = local_10;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar2;
  }
  return uVar3;
}



/* 0x001ed850 FT_Get_First_Char */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_First_Char(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint local_10;
  
  local_10 = 0;
  if (((param_1 != 0) && (*(int *)(param_1 + 0x5c) != 0)) && (*(int *)(param_1 + 0x10) != 0)) {
    local_10 = FT_Get_Char_Index(param_1,0);
    if ((local_10 == 0) || (*(uint *)(param_1 + 0x10) <= local_10)) {
      uVar1 = FT_Get_Next_Char(param_1,0,&local_10);
      goto LAB_001fd886;
    }
  }
  uVar1 = 0;
LAB_001fd886:
  if (param_2 != (uint *)0x0) {
    *param_2 = local_10;
  }
  return uVar1;
}



/* 0x001ed8d0 FT_Get_Name_Index */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_Name_Index(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  iVar3 = *(int *)(iVar4 + 0x28);
  if (iVar3 == -2) {
    return 0;
  }
  if (iVar3 == 0) {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (pcVar1 != (code *)0x0) {
      iVar3 = (*pcVar1)(*(int **)(param_1 + 0x60),"glyph-dict");
      iVar4 = *(int *)(param_1 + 0x80);
      if (iVar3 != 0) {
        *(int *)(iVar4 + 0x28) = iVar3;
        goto LAB_001fd901;
      }
    }
    *(undefined4 *)(iVar4 + 0x28) = 0xfffffffe;
  }
  else {
LAB_001fd901:
    if (*(code **)(iVar3 + 4) != (code *)0x0) {
      uVar2 = (**(code **)(iVar3 + 4))(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}



/* 0x001ed970 FT_Get_Glyph_Name */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_Glyph_Name(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
    *param_3 = 0;
  }
  if (param_1 == 0) {
    return 6;
  }
  if (*(int *)(param_1 + 0x10) < param_2) {
    return 6;
  }
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    return 6;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  puVar3 = *(undefined4 **)(iVar4 + 0x28);
  if (puVar3 == (undefined4 *)0xfffffffe) {
    return 6;
  }
  if (puVar3 == (undefined4 *)0x0) {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (pcVar1 != (code *)0x0) {
      puVar3 = (undefined4 *)(*pcVar1)(*(int **)(param_1 + 0x60),"glyph-dict");
      iVar4 = *(int *)(param_1 + 0x80);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 **)(iVar4 + 0x28) = puVar3;
        goto LAB_001fd9d0;
      }
    }
    *(undefined4 *)(iVar4 + 0x28) = 0xfffffffe;
  }
  else {
LAB_001fd9d0:
    if ((code *)*puVar3 != (code *)0x0) {
      uVar2 = (*(code *)*puVar3)(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 6;
}



/* 0x001eda30 FT_Get_Postscript_Name */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_Postscript_Name(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  puVar3 = *(undefined4 **)(iVar4 + 0x20);
  if (puVar3 == (undefined4 *)0xfffffffe) {
    return 0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (pcVar1 != (code *)0x0) {
      puVar3 = (undefined4 *)(*pcVar1)(*(int **)(param_1 + 0x60),"postscript-font-name");
      iVar4 = *(int *)(param_1 + 0x80);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 **)(iVar4 + 0x20) = puVar3;
        goto LAB_001fda5b;
      }
    }
    *(undefined4 *)(iVar4 + 0x20) = 0xfffffffe;
  }
  else {
LAB_001fda5b:
    if ((code *)*puVar3 != (code *)0x0) {
      uVar2 = (*(code *)*puVar3)(param_1);
      return uVar2;
    }
  }
  return 0;
}



/* 0x001edac0 FT_Get_Sfnt_Table */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_Sfnt_Table(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 8) & 8) != 0)) {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(*(int **)(param_1 + 0x60),"sfnt-table");
      if (iVar2 != 0) {
        uVar3 = (**(code **)(iVar2 + 4))(param_1,param_2);
        return uVar3;
      }
    }
  }
  return 0;
}



/* 0x001edb30 FT_Load_Sfnt_Table */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
FT_Load_Sfnt_Table(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || ((*(byte *)(param_1 + 8) & 8) == 0)) {
    return 0x23;
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if (pcVar1 != (code *)0x0) {
    puVar2 = (undefined4 *)(*pcVar1)(*(int **)(param_1 + 0x60),"sfnt-table");
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = (*(code *)*puVar2)(param_1,param_2,param_3,param_4,param_5);
      return uVar3;
    }
  }
  return 7;
}



/* 0x001edbc0 FT_Sfnt_Table_Info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Sfnt_Table_Info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_10 [4];
  undefined4 uStack_c;
  
  uStack_c = 0x1fdbcc;
  if ((param_1 == 0) || ((*(byte *)(param_1 + 8) & 8) == 0)) {
    return 0x23;
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if (pcVar1 != (code *)0x0) {
    iVar2 = (*pcVar1)(*(int **)(param_1 + 0x60),"sfnt-table");
    if (iVar2 != 0) {
      uVar3 = (**(code **)(iVar2 + 8))(param_1,param_2,param_3,local_10,param_4);
      return uVar3;
    }
  }
  return 7;
}



/* 0x001edc50 FT_Get_CMap_Language_ID */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_CMap_Language_ID(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_14 [2];
  undefined4 uStack_c;
  
  uStack_c = 0x1fdc57;
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    piVar1 = *(int **)(*param_1 + 0x60);
    pcVar2 = *(code **)(*piVar1 + 0x20);
    if (pcVar2 != (code *)0x0) {
      puVar3 = (undefined4 *)(*pcVar2)(piVar1,"tt-cmaps");
      if (puVar3 != (undefined4 *)0x0) {
        iVar4 = (*(code *)*puVar3)(param_1,local_14);
        if (iVar4 == 0) {
          return local_14[0];
        }
      }
    }
  }
  return 0;
}



/* 0x001edcc0 FT_Get_CMap_Format */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_CMap_Format(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1fdcc7;
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    piVar1 = *(int **)(*param_1 + 0x60);
    pcVar2 = *(code **)(*piVar1 + 0x20);
    if (pcVar2 != (code *)0x0) {
      puVar3 = (undefined4 *)(*pcVar2)(piVar1,"tt-cmaps");
      if (puVar3 != (undefined4 *)0x0) {
        iVar4 = (*(code *)*puVar3)(param_1,local_14);
        if (iVar4 == 0) {
          return local_10;
        }
      }
    }
  }
  return 0xffffffff;
}



/* 0x001edd30 FT_Set_Charmap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Set_Charmap(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0x23;
  if (param_1 != 0) {
    piVar4 = *(int **)(param_1 + 0x28);
    uVar2 = 0x26;
    if (piVar4 != (int *)0x0) {
      iVar3 = FT_Get_CMap_Format(param_2);
      uVar2 = 6;
      if ((iVar3 != 0xe) && (piVar1 = piVar4 + *(int *)(param_1 + 0x24), piVar4 < piVar1)) {
        do {
          if ((*piVar4 == param_2) && ((int)piVar4 - *(int *)(param_1 + 0x28) < 0x40)) {
            *(int *)(param_1 + 0x5c) = param_2;
            return 0;
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 < piVar1);
        uVar2 = 6;
      }
    }
  }
  return uVar2;
}



/* 0x001ede30 FT_Face_GetCharVariantIndex */

undefined4 FT_Face_GetCharVariantIndex(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x5c) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x5c) + 4) == 0x756e6963)) {
    iVar1 = FUN_001fddc0();
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x14))
                        (iVar1,*(undefined4 *)(param_1 + 0x5c),param_2,param_3);
      return uVar2;
    }
  }
  return 0;
}



/* 0x001ede90 FT_Face_GetCharVariantIsDefault */

uint FT_Face_GetCharVariantIsDefault(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (iVar1 = FUN_001fddc0(), iVar1 == 0)) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x18))(iVar1,param_2,param_3);
  return uVar2 & 0xff;
}



/* 0x001edee0 FT_Face_GetVariantSelectors */

undefined4 FT_Face_GetVariantSelectors(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (iVar1 = FUN_001fddc0(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x1c))(iVar1,*(undefined4 *)(param_1 + 100));
  return uVar2;
}



/* 0x001edf20 FT_Face_GetVariantsOfChar */

undefined4 FT_Face_GetVariantsOfChar(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (iVar1 = FUN_001fddc0(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x20))(iVar1,*(undefined4 *)(param_1 + 100),param_2);
  return uVar2;
}



/* 0x001edf70 FT_Face_GetCharsOfVariant */

undefined4 FT_Face_GetCharsOfVariant(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (iVar1 = FUN_001fddc0(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x24))(iVar1,*(undefined4 *)(param_1 + 100),param_2);
  return uVar2;
}



/* 0x001edfc0 FT_Activate_Size */

undefined4 FT_Activate_Size(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 6;
  if (((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 0x60) != 0))
  {
    *(int **)(iVar1 + 0x58) = param_1;
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x001edfe0 FT_Lookup_Renderer */

int FT_Lookup_Renderer(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x9c);
    if (param_3 != (int *)0x0) {
      if (*param_3 != 0) {
        iVar2 = *(int *)(*param_3 + 4);
      }
      *param_3 = 0;
    }
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = *(int *)(iVar2 + 8);
      if (*(int *)(iVar1 + 0x18) == param_2) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar2;
        }
        return iVar1;
      }
    }
  }
  return 0;
}



/* 0x001ee030 FT_Get_Renderer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Get_Renderer(undefined4 param_1,undefined4 param_2)

{
  FT_Lookup_Renderer(param_1,param_2,0);
  return;
}



/* 0x001ee070 FT_Get_Module */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FT_Get_Module(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    puVar4 = (undefined4 *)(param_1 + 0x1c);
    puVar1 = puVar4 + *(int *)(param_1 + 0x18);
    for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
      piVar2 = (int *)*puVar4;
      iVar3 = strcmp(*(char **)(*piVar2 + 8),param_2);
      if (iVar3 == 0) {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}



/* 0x001ee0f0 FT_Get_Module_Interface */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_Module_Interface(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FT_Get_Module(param_1,param_2);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x14);
  }
  return uVar2;
}



/* 0x001ee130 ft_module_get_service */

int ft_module_get_service(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 != (int *)0x0) {
    if ((*(code **)(*param_1 + 0x20) != (code *)0x0) &&
       (iVar3 = (**(code **)(*param_1 + 0x20))(param_1,param_2), iVar3 != 0)) {
      return iVar3;
    }
    puVar4 = (undefined4 *)(param_1[1] + 0x1c);
    puVar1 = puVar4 + *(int *)(param_1[1] + 0x18);
    if (puVar4 < puVar1) {
      do {
        piVar2 = (int *)*puVar4;
        if (((piVar2 != param_1) && (*(code **)(*piVar2 + 0x20) != (code *)0x0)) &&
           (iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,param_2), iVar3 != 0)) {
          return iVar3;
        }
        puVar4 = puVar4 + 1;
      } while (puVar4 < puVar1);
    }
  }
  return 0;
}



/* 0x001ee1c0 FT_Reference_Library */

undefined4 FT_Reference_Library(int param_1)

{
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
  return 0;
}



/* 0x001ee1d0 FT_Library_Version */

void FT_Library_Version(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 0;
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  return;
}



/* 0x001ee210 FT_Set_Debug_Hook */

void FT_Set_Debug_Hook(int param_1,uint param_2,int param_3)

{
  if (((param_1 != 0) && (param_3 != 0)) && (param_2 < 4)) {
    *(int *)(param_1 + 0xb4 + param_2 * 4) = param_3;
  }
  return;
}



/* 0x001ee240 FT_Get_TrueType_Engine_Type */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_TrueType_Engine_Type(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    iVar1 = FT_Get_Module(param_1,"truetype");
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)ft_module_get_service(iVar1,"truetype-engine");
      if (puVar2 != (undefined4 *)0x0) {
        return *puVar2;
      }
    }
  }
  return 0;
}



/* 0x001ee2a0 ft_stub_set_char_sizes */

undefined4
ft_stub_set_char_sizes(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  
  pcVar1 = *(code **)(*(int *)(*(int *)(*param_1 + 0x60) + 0x14) + 0x60);
  if (pcVar1 == (code *)0x0) {
    return 0;
  }
  local_20 = 0;
  if (param_4 == 0) {
    param_4 = param_5;
  }
  local_1c = param_2;
  if (param_5 == 0) {
    param_5 = param_4;
  }
  local_18 = param_3;
  if (param_4 == 0) {
    param_5 = 0x48;
    param_4 = 0x48;
  }
  local_14 = param_4;
  local_10 = param_5;
  uVar2 = (*pcVar1)(param_1,&local_20);
  return uVar2;
}



/* 0x001ee330 ft_stub_set_pixel_sizes */

undefined4 ft_stub_set_pixel_sizes(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pcVar1 = *(code **)(*(int *)(*(int *)(*param_1 + 0x60) + 0x14) + 0x60);
  uVar2 = 0;
  if (pcVar1 != (code *)0x0) {
    local_20 = 0;
    local_14 = 0;
    local_1c = param_2 << 6;
    local_10 = 0;
    local_18 = param_3 << 6;
    uVar2 = (*pcVar1)(param_1,&local_20);
  }
  return uVar2;
}



/* 0x001ee390 FT_Get_SubGlyph_Info */

undefined4
FT_Get_SubGlyph_Info
          (int param_1,uint param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
          undefined4 *param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x84) == 0)) ||
      (*(int *)(param_1 + 0x48) != 0x636f6d70)) || (*(uint *)(param_1 + 0x80) <= param_2)) {
    return 6;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x84) + param_2 * 0x20);
  *param_3 = *puVar1;
  *param_4 = (uint)*(ushort *)(puVar1 + 1);
  *param_5 = puVar1[2];
  *param_6 = puVar1[3];
  *param_7 = puVar1[4];
  param_7[1] = puVar1[5];
  param_7[2] = puVar1[6];
  param_7[3] = puVar1[7];
  return 6;
}



/* 0x001ee410 FT_Outline_Decompose */

int FT_Outline_Decompose(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *local_60;
  int *local_58;
  int local_54;
  int *local_48;
  int local_40;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if ((param_1 == (short *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = 6;
  }
  else {
    uVar1 = param_2[4];
    iVar2 = param_2[5];
    if (*param_1 < 1) {
LAB_001fe933:
      iVar2 = 0;
    }
    else {
      local_54 = (int)**(short **)(param_1 + 6);
      if (-1 < local_54) {
        local_40 = 0;
        local_58 = (int *)0x0;
        do {
          local_60 = (int *)(*(int *)(param_1 + 2) + local_54 * 8);
          piVar5 = (int *)(*(int *)(param_1 + 2) + (int)local_58 * 8);
          bVar4 = (byte)uVar1;
          local_34 = (*piVar5 << (bVar4 & 0x1f)) - iVar2;
          local_30 = (piVar5[1] << (bVar4 & 0x1f)) - iVar2;
          pbVar6 = (byte *)((int)local_58 + *(int *)(param_1 + 4));
          if ((*pbVar6 & 3) == 2) break;
          local_2c = local_34;
          local_28 = local_30;
          if ((*pbVar6 & 3) == 0) {
            local_2c = (*local_60 << (bVar4 & 0x1f)) - iVar2;
            local_28 = (local_60[1] << (bVar4 & 0x1f)) - iVar2;
            if ((*(byte *)(*(int *)(param_1 + 4) + local_54) & 3) == 1) {
              local_60 = local_60 + -2;
            }
            else {
              local_2c = (local_34 + local_2c) / 2;
              local_28 = (local_30 + local_28) / 2;
            }
            piVar5 = piVar5 + -2;
            pbVar6 = pbVar6 + -1;
          }
          iVar3 = (*(code *)*param_2)(&local_2c,param_3);
          if (iVar3 != 0) {
            return iVar3;
          }
          if (piVar5 < local_60) {
            do {
              local_48 = piVar5 + 2;
              if ((pbVar6[1] & 3) == 0) {
                local_34 = (piVar5[2] << (bVar4 & 0x1f)) - iVar2;
                local_30 = (piVar5[3] << (bVar4 & 0x1f)) - iVar2;
                if (local_60 <= local_48) {
LAB_001fe861:
                  local_58 = &local_34;
                  iVar3 = (*(code *)param_2[2])(local_58,&local_2c,param_3);
                  goto LAB_001fe885;
                }
                local_48 = piVar5 + 4;
                pbVar7 = pbVar6 + 2;
                local_1c = (piVar5[4] << (bVar4 & 0x1f)) - iVar2;
                local_18 = (piVar5[5] << (bVar4 & 0x1f)) - iVar2;
                if ((pbVar6[2] & 3) == 1) {
                  pbVar6 = pbVar7;
                }
                else {
                  if ((pbVar6[2] & 3) != 0) goto LAB_001fe8d0;
                  piVar5 = local_48;
                  while( true ) {
                    local_14 = (local_1c + local_34) / 2;
                    local_10 = (local_18 + local_30) / 2;
                    iVar3 = (*(code *)param_2[2])(&local_34,&local_14,param_3);
                    if (iVar3 != 0) {
                      return iVar3;
                    }
                    local_34 = local_1c;
                    local_30 = local_18;
                    if (local_60 <= piVar5) goto LAB_001fe861;
                    pbVar7 = pbVar7 + 1;
                    local_48 = piVar5 + 2;
                    local_1c = (*local_48 << (bVar4 & 0x1f)) - iVar2;
                    local_18 = (piVar5[3] << (bVar4 & 0x1f)) - iVar2;
                    if ((*pbVar7 & 3) == 1) break;
                    if ((*pbVar7 & 3) != 0) goto LAB_001fe8d0;
                    piVar5 = local_48;
                  }
                  pbVar6 = pbVar7;
                }
                local_58 = &local_34;
                iVar3 = (*(code *)param_2[2])(local_58,&local_1c,param_3);
                if (iVar3 != 0) {
                  return iVar3;
                }
              }
              else if ((pbVar6[1] & 3) == 1) {
                local_14 = (piVar5[2] << (bVar4 & 0x1f)) - iVar2;
                local_10 = (piVar5[3] << (bVar4 & 0x1f)) - iVar2;
                iVar3 = (*(code *)param_2[1])(&local_14,param_3);
                if (iVar3 != 0) {
                  return iVar3;
                }
                pbVar6 = pbVar6 + 1;
              }
              else {
                if ((local_60 < piVar5 + 4) || ((pbVar6[2] & 3) != 2)) goto LAB_001fe8d0;
                local_48 = piVar5 + 6;
                local_24 = (piVar5[2] << (bVar4 & 0x1f)) - iVar2;
                local_20 = (piVar5[3] << (bVar4 & 0x1f)) - iVar2;
                local_1c = (piVar5[4] << (bVar4 & 0x1f)) - iVar2;
                local_18 = (piVar5[5] << (bVar4 & 0x1f)) - iVar2;
                if (local_60 < local_48) {
                  iVar3 = (*(code *)param_2[3])(&local_24,&local_1c,&local_2c,param_3);
                  goto LAB_001fe885;
                }
                local_14 = (piVar5[6] << (bVar4 & 0x1f)) - iVar2;
                local_10 = (piVar5[7] << (bVar4 & 0x1f)) - iVar2;
                iVar3 = (*(code *)param_2[3])(&local_24,&local_1c,&local_14,param_3);
                if (iVar3 != 0) {
                  return iVar3;
                }
                pbVar6 = pbVar6 + 3;
              }
              piVar5 = local_48;
            } while (local_48 < local_60);
          }
          iVar3 = (*(code *)param_2[1])(&local_2c,param_3);
LAB_001fe885:
          if (iVar3 != 0) {
            return iVar3;
          }
          local_40 = local_40 + 1;
          local_58 = (int *)(local_54 + 1);
          if (*param_1 <= local_40) goto LAB_001fe933;
          local_54 = (int)*(short *)(*(int *)(param_1 + 6) + local_40 * 2);
        } while (-1 < local_54);
      }
LAB_001fe8d0:
      iVar2 = 0x14;
    }
  }
  return iVar2;
}



/* 0x001ee990 FT_Outline_Check */

int FT_Outline_Check(short *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = 6;
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    iVar2 = 0;
    iVar5 = (int)param_1[1];
    if (sVar1 != 0 || param_1[1] != 0) {
      if ((0 < sVar1) && (0 < iVar5)) {
        iVar3 = -1;
        while ((iVar4 = (int)*(short *)(*(int *)(param_1 + 6) + iVar2 * 2), iVar4 < iVar5 &&
               (iVar3 < iVar4))) {
          iVar2 = iVar2 + 1;
          if (sVar1 <= iVar2) {
            if (iVar4 == iVar5 + -1) {
              return 0;
            }
            return 6;
          }
          iVar3 = iVar4;
        }
      }
      iVar2 = 6;
    }
  }
  return iVar2;
}



/* 0x001eea00 FT_Outline_Copy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Outline_Copy(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 6;
  if ((((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (*param_1 == *param_2)) &&
     (uVar1 = 0, param_1 != param_2)) {
    memcpy((void *)param_2[1],(void *)param_1[1],(int)*(short *)((int)param_1 + 2) << 3);
    memcpy((void *)param_2[2],(void *)param_1[2],(int)*(short *)((int)param_1 + 2));
    memcpy((void *)param_2[3],(void *)param_1[3],(short)*param_1 * 2);
    param_2[4] = param_1[4] & 0xfffffffeU | param_2[4] & 1U;
  }
  return uVar1;
}



/* 0x001eeab0 FT_Outline_Get_CBox */

void FT_Outline_Get_CBox(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (*(short *)(param_1 + 2) == 0) {
      iVar4 = 0;
      iVar5 = 0;
      iVar6 = 0;
      iVar7 = 0;
    }
    else {
      piVar1 = *(int **)(param_1 + 4);
      iVar5 = *piVar1;
      iVar4 = piVar1[1];
      piVar3 = piVar1 + 2;
      iVar6 = iVar5;
      iVar7 = iVar4;
      if (piVar3 < piVar1 + *(short *)(param_1 + 2) * 2) {
        do {
          iVar2 = *piVar3;
          if (iVar2 < iVar6) {
            iVar6 = iVar2;
          }
          if (iVar5 < iVar2) {
            iVar5 = iVar2;
          }
          iVar2 = piVar3[1];
          if (iVar2 < iVar7) {
            iVar7 = iVar2;
          }
          if (iVar4 < iVar2) {
            iVar4 = iVar2;
          }
          piVar3 = piVar3 + 2;
        } while (piVar3 < piVar1 + *(short *)(param_1 + 2) * 2);
      }
    }
    *param_2 = iVar6;
    param_2[2] = iVar5;
    param_2[1] = iVar7;
    param_2[3] = iVar4;
  }
  return;
}



/* 0x001eeb40 FT_Outline_Translate */

void FT_Outline_Translate(int param_1,int param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    sVar1 = *(short *)(param_1 + 2);
    piVar2 = *(int **)(param_1 + 4);
    if (0 < sVar1) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        *piVar2 = *piVar2 + param_2;
        piVar2[1] = piVar2[1] + param_3;
        piVar2 = piVar2 + 2;
      } while ((int)(uVar3 & 0xffff) < (int)sVar1);
    }
  }
  return;
}



/* 0x001eeb90 FT_Outline_Reverse */

void FT_Outline_Reverse(short *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  int local_18;
  ushort local_12;
  
  if (param_1 != (short *)0x0) {
    local_18 = 0;
    uVar5 = 0;
    local_12 = 0;
    if (0 < *param_1) {
      do {
        iVar14 = (int)*(short *)(*(int *)(param_1 + 6) + uVar5 * 2);
        puVar10 = (undefined4 *)(*(int *)(param_1 + 2) + local_18 * 8);
        puVar6 = (undefined4 *)(*(int *)(param_1 + 2) + iVar14 * 8);
        if (puVar10 < puVar6) {
          do {
            uVar2 = *puVar10;
            puVar7 = puVar6 + -2;
            uVar3 = puVar10[1];
            puVar11 = puVar10 + 2;
            uVar4 = puVar6[1];
            *puVar10 = *puVar6;
            puVar10[1] = uVar4;
            *puVar6 = uVar2;
            puVar6[1] = uVar3;
            puVar6 = puVar7;
            puVar10 = puVar11;
          } while (puVar11 < puVar7);
        }
        puVar12 = (undefined1 *)(local_18 + *(int *)(param_1 + 4));
        puVar8 = (undefined1 *)(*(int *)(param_1 + 4) + iVar14);
        if (puVar12 < puVar8) {
          do {
            uVar1 = *puVar12;
            puVar9 = puVar8 + -1;
            puVar13 = puVar12 + 1;
            *puVar12 = *puVar8;
            *puVar8 = uVar1;
            puVar8 = puVar9;
            puVar12 = puVar13;
          } while (puVar13 < puVar9);
        }
        local_12 = local_12 + 1;
        local_18 = iVar14 + 1;
        uVar5 = (uint)local_12;
      } while ((int)uVar5 < (int)*param_1);
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) ^ 4;
  }
  return;
}



/* 0x001eec70 FT_Vector_Transform */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Vector_Transform(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return;
  }
  iVar1 = FT_MulFix(*param_1,*param_2);
  iVar2 = FT_MulFix(param_1[1],param_2[1]);
  iVar3 = FT_MulFix(*param_1,param_2[2]);
  iVar4 = FT_MulFix(param_1[1],param_2[3]);
  param_1[1] = iVar3 + iVar4;
  *param_1 = iVar2 + iVar1;
  return;
}



/* 0x001eed00 FT_Outline_Transform */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Outline_Transform(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar2 = *(uint *)(param_1 + 4);
    uVar1 = uVar2 + *(short *)(param_1 + 2) * 8;
    for (; uVar2 < uVar1; uVar2 = uVar2 + 8) {
      FT_Vector_Transform(uVar2,param_2);
    }
  }
  return;
}



/* 0x001eed60 FT_Outline_Get_Orientation */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Outline_Get_Orientation(short *param_1)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int *local_64;
  int local_60;
  short *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  int *local_44;
  int local_40;
  int local_34 [8];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fed69;
  local_34[3] = 2;
  local_34[4] = 2;
  local_34[5] = 2;
  if ((param_1 != (short *)0x0) && (0 < param_1[1])) {
    local_5c = *(short **)(param_1 + 6);
    psVar1 = local_5c + *param_1;
    if (local_5c < psVar1) {
      local_64 = (int *)0x0;
      local_44 = (int *)0x0;
      local_40 = -0x8000;
      local_48 = 0x8000;
      local_4c = (int *)0x8000;
      local_58 = *(int **)(param_1 + 2);
      do {
        piVar7 = *(int **)(param_1 + 2) + *local_5c * 2;
        if (local_58 + 4 <= piVar7) {
          if (piVar7 < local_58) {
            bVar10 = true;
            iVar9 = -0x8000;
            iVar8 = 0x8000;
            iVar5 = 0x8000;
          }
          else {
            iVar6 = -0x8000;
            iVar5 = 0x8000;
            iVar8 = 0x8000;
            iVar9 = -0x8000;
            piVar3 = local_58;
            do {
              iVar2 = *piVar3;
              if (iVar2 < iVar5) {
                iVar5 = iVar2;
              }
              if (iVar6 < iVar2) {
                iVar6 = iVar2;
              }
              iVar2 = piVar3[1];
              if (iVar2 < iVar8) {
                iVar8 = iVar2;
              }
              if (iVar9 < iVar2) {
                iVar9 = iVar2;
              }
              piVar3 = piVar3 + 2;
            } while (piVar3 <= piVar7);
            bVar10 = iVar5 != iVar6;
          }
          if (((iVar5 < (int)local_4c) && (bVar10)) && (iVar8 != iVar9)) {
            local_44 = local_58;
            local_64 = piVar7;
            local_4c = (int *)iVar5;
            local_48 = iVar8;
            local_40 = iVar9;
          }
        }
        iVar5 = local_48;
        local_5c = local_5c + 1;
        local_58 = piVar7 + 2;
      } while (local_5c < psVar1);
      if (local_4c != (int *)0x8000) {
        local_48 = 0;
        local_34[0] = iVar5 * 3 + local_40 >> 2;
        iVar5 = iVar5 + local_40;
        local_34[1] = iVar5 >> 1;
        local_34[2] = iVar5 + local_40 * 2 >> 2;
LAB_001fef0e:
        if (local_44 <= local_64) {
          local_4c = (int *)0x0;
          local_58 = (int *)0x0;
          local_50 = (int *)0x0;
          local_54 = (int *)0x0;
          local_5c = (short *)0xffff8000;
          local_60 = 0x8000;
          iVar5 = local_34[local_48];
          piVar7 = local_64;
          piVar3 = local_44;
          do {
            iVar8 = piVar3[1];
            if ((iVar8 == iVar5) || (iVar9 = piVar7[1], iVar9 == iVar5)) {
              iVar5 = iVar5 + 1;
              local_4c = (int *)0x0;
              local_58 = (int *)0x0;
              local_50 = (int *)0x0;
              local_54 = (int *)0x0;
              local_5c = (short *)0xffff8000;
              local_60 = 0x8000;
              local_34[local_48] = iVar5;
              piVar4 = local_44;
              piVar7 = local_64;
            }
            else {
              if (((iVar5 <= iVar8) || (iVar5 <= iVar9)) && ((iVar8 <= iVar5 || (iVar9 <= iVar5))))
              {
                iVar8 = FT_MulDiv(*piVar3 - *piVar7,iVar5 - iVar9,iVar8 - iVar9);
                iVar8 = iVar8 + *piVar7;
                if (iVar8 < local_60) {
                  local_60 = iVar8;
                  local_54 = piVar7;
                  local_50 = piVar3;
                }
                if ((int)local_5c < iVar8) {
                  local_5c = (short *)iVar8;
                  local_58 = piVar7;
                  local_4c = piVar3;
                }
              }
              piVar4 = piVar3 + 2;
              piVar7 = piVar3;
              if (local_64 < piVar4) goto LAB_001ff020;
            }
            piVar3 = piVar4;
          } while( true );
        }
        goto joined_r0x001ff0fa;
      }
    }
  }
  return 0;
LAB_001ff020:
  if ((local_58 != (int *)0x0) && (local_54 != (int *)0x0)) {
    if (local_54[1] < local_50[1]) {
      if (local_4c[1] < local_58[1]) {
        local_34[local_48 + 3] = 0;
        goto joined_r0x001ff0fa;
      }
    }
    else if ((local_50[1] < local_54[1]) && (local_58[1] < local_4c[1])) {
      local_34[local_48 + 3] = 1;
      goto joined_r0x001ff0fa;
    }
    local_34[local_48 + 3] = 2;
  }
joined_r0x001ff0fa:
  local_48 = local_48 + 1;
  if (local_48 == 3) {
    if ((local_34[3] != 2) && ((local_34[3] == local_34[4] || (local_34[3] == local_34[5])))) {
      return local_34[3];
    }
    if (local_34[4] == 2) {
      return 0;
    }
    if (local_34[4] != local_34[5]) {
      local_34[4] = 0;
    }
    return local_34[4];
  }
  goto LAB_001fef0e;
}



/* 0x001ef130 FT_Get_Sfnt_Name_Count */

undefined2 FT_Get_Sfnt_Name_Count(int param_1)

{
  if ((param_1 == 0) || ((*(byte *)(param_1 + 8) & 8) == 0)) {
    return 0;
  }
  return *(undefined2 *)(param_1 + 0x158);
}



/* 0x001ef150 FT_Stream_OpenMemory */

void FT_Stream_OpenMemory(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = 0;
  *param_1 = param_2;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = param_3;
  return;
}



/* 0x001ef180 FT_Stream_Close */

void FT_Stream_Close(int param_1)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 0x18) != (code *)0x0)) {
    (**(code **)(param_1 + 0x18))(param_1);
  }
  return;
}



/* 0x001ef1a0 FT_Stream_Seek */

undefined4 FT_Stream_Seek(int param_1,uint param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    if (param_2 <= *(uint *)(param_1 + 4)) goto LAB_001ff1e5;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x14))(param_1,param_2,0,0);
    if (iVar1 == 0) {
LAB_001ff1e5:
      *(uint *)(param_1 + 8) = param_2;
      return 0;
    }
  }
  return 0x55;
}



/* 0x001ef200 FT_Raccess_Guess */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Raccess_Guess(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                     int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = 0;
    do {
      *param_4 = 0;
      *(undefined4 *)(param_6 + iVar3) = 0;
      uVar2 = (**(code **)((int)&PTR_FUN_0033b6c0 + iVar3 * 2))
                        (param_1,0,param_3,param_4,param_5 + iVar3);
      *(undefined4 *)(param_6 + iVar3) = uVar2;
      iVar3 = iVar3 + 4;
      param_4 = param_4 + 1;
    } while (iVar3 != 0x24);
    return;
  }
  iVar3 = 0;
  do {
    *param_4 = 0;
    iVar1 = FT_Stream_Seek(param_2,0);
    *(int *)(param_6 + iVar3) = iVar1;
    if (iVar1 == 0) {
      uVar2 = (**(code **)((int)&PTR_FUN_0033b6c0 + iVar3 * 2))
                        (param_1,param_2,param_3,param_4,param_5 + iVar3);
      *(undefined4 *)(param_6 + iVar3) = uVar2;
    }
    iVar3 = iVar3 + 4;
    param_4 = param_4 + 1;
  } while (iVar3 != 0x24);
  return;
}



/* 0x001ef320 FT_Stream_Skip */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Stream_Skip(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x55;
  if (-1 < param_2) {
    uVar1 = FT_Stream_Seek(param_1,param_2 + *(int *)(param_1 + 8));
  }
  return uVar1;
}



/* 0x001ef360 FT_Stream_Pos */

undefined4 FT_Stream_Pos(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* 0x001ef370 FT_Stream_ReadAt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

byte FT_Stream_ReadAt(int *param_1,uint param_2,void *param_3,uint param_4)

{
  uint __n;
  
  if ((uint)param_1[1] <= param_2) {
    return 0x55;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    __n = param_1[1] - param_2;
    if (param_4 < __n) {
      __n = param_4;
    }
    memcpy(param_3,(void *)(*param_1 + param_2),__n);
  }
  else {
    __n = (*(code *)param_1[5])(param_1,param_2,param_3,param_4);
  }
  param_1[2] = param_2 + __n;
  return -(__n < param_4) & 0x55;
}



/* 0x001ef410 FT_Stream_Read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stream_Read(int param_1,undefined4 param_2,undefined4 param_3)

{
  FT_Stream_ReadAt(param_1,*(undefined4 *)(param_1 + 8),param_2,param_3);
  return;
}



/* 0x001ef450 FT_Stream_TryRead */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t FT_Stream_TryRead(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint __n;
  
  __n = 0;
  uVar1 = param_1[2];
  if (uVar1 < (uint)param_1[1]) {
    if ((code *)param_1[5] == (code *)0x0) {
      __n = param_1[1] - uVar1;
      if (param_3 <= __n) {
        __n = param_3;
      }
      memcpy(param_2,(void *)(uVar1 + *param_1),__n);
    }
    else {
      __n = (*(code *)param_1[5])(param_1,uVar1,param_2,param_3);
    }
    param_1[2] = param_1[2] + __n;
  }
  return __n;
}



/* 0x001ef4d0 FT_Stream_GetChar */

undefined1 FT_Stream_GetChar(int param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  puVar1 = *(undefined1 **)(param_1 + 0x20);
  if (puVar1 < *(undefined1 **)(param_1 + 0x24)) {
    *(undefined1 **)(param_1 + 0x20) = puVar1 + 1;
    uVar2 = *puVar1;
  }
  return uVar2;
}



/* 0x001ef4f0 FT_Stream_GetUShort */

undefined2 FT_Stream_GetUShort(int param_1)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  
  uVar2 = 0;
  puVar1 = *(undefined1 **)(param_1 + 0x20);
  puVar3 = puVar1;
  if (puVar1 + 1 < *(undefined1 **)(param_1 + 0x24)) {
    puVar3 = puVar1 + 2;
    uVar2 = CONCAT11(*puVar1,puVar1[1]);
  }
  *(undefined1 **)(param_1 + 0x20) = puVar3;
  return uVar2;
}



/* 0x001ef520 FT_Stream_GetUShortLE */

undefined2 FT_Stream_GetUShortLE(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  uVar2 = 0;
  puVar1 = *(undefined2 **)(param_1 + 0x20);
  puVar3 = puVar1;
  if ((int)puVar1 + 1U < *(uint *)(param_1 + 0x24)) {
    puVar3 = puVar1 + 1;
    uVar2 = *puVar1;
  }
  *(undefined2 **)(param_1 + 0x20) = puVar3;
  return uVar2;
}



/* 0x001ef550 FT_Stream_GetUOffset */

uint FT_Stream_GetUOffset(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0;
  pbVar1 = *(byte **)(param_1 + 0x20);
  pbVar3 = pbVar1;
  if (pbVar1 + 2 < *(byte **)(param_1 + 0x24)) {
    pbVar3 = pbVar1 + 3;
    uVar2 = (uint)*pbVar1 << 0x10 | (uint)pbVar1[1] << 8 | (uint)pbVar1[2];
  }
  *(byte **)(param_1 + 0x20) = pbVar3;
  return uVar2;
}



/* 0x001ef580 FT_Stream_GetULong */

uint FT_Stream_GetULong(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0;
  pbVar1 = *(byte **)(param_1 + 0x20);
  pbVar3 = pbVar1;
  if (pbVar1 + 3 < *(byte **)(param_1 + 0x24)) {
    pbVar3 = pbVar1 + 4;
    uVar2 = (uint)*pbVar1 << 0x18 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3] | (uint)pbVar1[2] << 8
    ;
  }
  *(byte **)(param_1 + 0x20) = pbVar3;
  return uVar2;
}



/* 0x001ef5c0 FT_Stream_GetULongLE */

uint FT_Stream_GetULongLE(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0;
  pbVar1 = *(byte **)(param_1 + 0x20);
  pbVar3 = pbVar1;
  if (pbVar1 + 3 < *(byte **)(param_1 + 0x24)) {
    pbVar3 = pbVar1 + 4;
    uVar2 = (uint)pbVar1[3] << 0x18 | (uint)pbVar1[2] << 0x10 | (uint)*pbVar1 | (uint)pbVar1[1] << 8
    ;
  }
  *(byte **)(param_1 + 0x20) = pbVar3;
  return uVar2;
}



/* 0x001ef600 FT_Stream_ReadChar */

undefined1 FT_Stream_ReadChar(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_d [5];
  
  local_d[0] = 0;
  pcVar1 = (code *)param_1[5];
  *param_2 = 0;
  if (pcVar1 == (code *)0x0) {
    uVar3 = param_1[2];
    if (uVar3 < (uint)param_1[1]) {
      local_d[0] = *(undefined1 *)(*param_1 + uVar3);
      goto LAB_001ff65e;
    }
  }
  else {
    iVar2 = (*pcVar1)(param_1,param_1[2],local_d,1);
    if (iVar2 == 1) {
      uVar3 = param_1[2];
LAB_001ff65e:
      param_1[2] = uVar3 + 1;
      return local_d[0];
    }
  }
  *param_2 = 0x55;
  return 0;
}



/* 0x001ef680 FT_Stream_ReadUShort */

undefined2 FT_Stream_ReadUShort(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_e [2];
  
  iVar2 = param_1[2];
  *param_2 = 0;
  if ((uint)param_1[1] <= iVar2 + 1U) {
LAB_001ff6c5:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar3 = (undefined1 *)(iVar2 + *param_1);
    if (puVar3 == (undefined1 *)0x0) {
      uVar1 = 0;
      goto LAB_001ff6eb;
    }
  }
  else {
    puVar3 = local_e;
    iVar2 = (*(code *)param_1[5])(param_1,iVar2,puVar3,2);
    if (iVar2 != 2) goto LAB_001ff6c5;
    iVar2 = param_1[2];
  }
  uVar1 = CONCAT11(*puVar3,puVar3[1]);
LAB_001ff6eb:
  param_1[2] = iVar2 + 2;
  return uVar1;
}



/* 0x001ef710 FT_Raccess_Get_HeaderInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FT_Raccess_Get_HeaderInfo
              (undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_44;
  byte local_40 [4];
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  char local_31;
  byte local_30 [15];
  char local_21;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1ff719;
  local_20 = ___stack_chk_guard;
  local_44 = FT_Stream_Seek(param_2,param_3);
  iVar6 = local_44;
  if (local_44 == 0) {
    local_44 = FT_Stream_Read(param_2,local_40,0x10);
    iVar6 = local_44;
    if (local_44 == 0) {
      iVar5 = ((uint)local_40[0] << 0x18 | (uint)local_40[1] << 0x10 | (uint)local_40[3] |
              (uint)local_40[2] << 8) + param_3;
      *param_5 = iVar5;
      iVar5 = iVar5 + ((uint)local_38 << 0x18 | (uint)local_37 << 0x10 | (uint)local_35 |
                      (uint)local_36 << 8);
      if ((iVar5 == ((uint)local_3c << 0x18 | (uint)local_3b << 0x10 | (uint)local_39 |
                    (uint)local_3a << 8) + param_3) && (param_3 != iVar5)) {
        local_44 = FT_Stream_Seek(param_2,iVar5);
        iVar6 = local_44;
        if (local_44 != 0) goto LAB_001ff756;
        local_21 = local_31 + '\x01';
        local_44 = FT_Stream_Read(param_2,local_30,0x10);
        iVar6 = local_44;
        if (local_44 != 0) goto LAB_001ff756;
        bVar3 = true;
        bVar2 = true;
        iVar6 = 0;
        do {
          bVar1 = local_30[iVar6];
          if (bVar1 != 0) {
            bVar2 = false;
          }
          if (bVar1 != local_40[iVar6]) {
            bVar3 = false;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x10);
        if (bVar3 || bVar2) {
          local_44 = FT_Stream_Skip(param_2,8);
          uVar4 = FT_Stream_ReadUShort(param_2,&local_44);
          iVar6 = local_44;
          if (local_44 == 0) {
            iVar5 = (uVar4 & 0xffff) + iVar5;
            iVar6 = FT_Stream_Seek(param_2,iVar5);
            if (iVar6 == 0) {
              *param_4 = iVar5;
            }
          }
          goto LAB_001ff756;
        }
      }
      iVar6 = 2;
    }
  }
LAB_001ff756:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6;
}



/* 0x001ef940 FT_Stream_ReadUShortLE */

undefined2 FT_Stream_ReadUShortLE(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 local_e;
  
  iVar2 = param_1[2];
  *param_2 = 0;
  if ((uint)param_1[1] <= iVar2 + 1U) {
LAB_001ff985:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar3 = (undefined2 *)(iVar2 + *param_1);
    if (puVar3 == (undefined2 *)0x0) {
      uVar1 = 0;
      goto LAB_001ff9ab;
    }
  }
  else {
    puVar3 = &local_e;
    iVar2 = (*(code *)param_1[5])(param_1,iVar2,puVar3,2);
    if (iVar2 != 2) goto LAB_001ff985;
    iVar2 = param_1[2];
  }
  uVar1 = *puVar3;
LAB_001ff9ab:
  param_1[2] = iVar2 + 2;
  return uVar1;
}



/* 0x001ef9d0 FT_Stream_ReadUOffset */

uint FT_Stream_ReadUOffset(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte local_f [3];
  
  iVar1 = param_1[2];
  *param_2 = 0;
  if ((uint)param_1[1] <= iVar1 + 2U) {
LAB_001ffa15:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    pbVar3 = (byte *)(iVar1 + *param_1);
    if (pbVar3 == (byte *)0x0) {
      uVar2 = 0;
      goto LAB_001ffa43;
    }
  }
  else {
    pbVar3 = local_f;
    iVar1 = (*(code *)param_1[5])(param_1,iVar1,pbVar3,3);
    if (iVar1 != 3) goto LAB_001ffa15;
    iVar1 = param_1[2];
  }
  uVar2 = (uint)*pbVar3 << 0x10 | (uint)pbVar3[1] << 8 | (uint)pbVar3[2];
LAB_001ffa43:
  param_1[2] = iVar1 + 3;
  return uVar2;
}



/* 0x001efa70 FT_Stream_ReadULong */

uint FT_Stream_ReadULong(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte local_10 [4];
  
  iVar1 = param_1[2];
  *param_2 = 0;
  if ((uint)param_1[1] <= iVar1 + 3U) {
LAB_001ffab5:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    pbVar3 = (byte *)(iVar1 + *param_1);
    if (pbVar3 == (byte *)0x0) {
      uVar2 = 0;
      goto LAB_001ffaec;
    }
  }
  else {
    pbVar3 = local_10;
    iVar1 = (*(code *)param_1[5])(param_1,iVar1,pbVar3,4);
    if (iVar1 != 4) goto LAB_001ffab5;
    iVar1 = param_1[2];
  }
  uVar2 = (uint)*pbVar3 << 0x18 | (uint)pbVar3[1] << 0x10 | (uint)pbVar3[3] | (uint)pbVar3[2] << 8;
LAB_001ffaec:
  param_1[2] = iVar1 + 4;
  return uVar2;
}



/* 0x001efcb0 FT_Stream_ReadULongLE */

uint FT_Stream_ReadULongLE(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte local_10 [4];
  
  iVar1 = param_1[2];
  *param_2 = 0;
  if ((uint)param_1[1] <= iVar1 + 3U) {
LAB_001ffcf5:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    pbVar3 = (byte *)(iVar1 + *param_1);
    if (pbVar3 == (byte *)0x0) {
      uVar2 = 0;
      goto LAB_001ffd2c;
    }
  }
  else {
    pbVar3 = local_10;
    iVar1 = (*(code *)param_1[5])(param_1,iVar1,pbVar3,4);
    if (iVar1 != 4) goto LAB_001ffcf5;
    iVar1 = param_1[2];
  }
  uVar2 = (uint)pbVar3[3] << 0x18 | (uint)pbVar3[2] << 0x10 | (uint)*pbVar3 | (uint)pbVar3[1] << 8;
LAB_001ffd2c:
  param_1[2] = iVar1 + 4;
  return uVar2;
}



/* 0x001efd50 FT_Cos */

/* WARNING: Removing unreachable block (ram,0x001ffd7d) */

undefined4 FT_Cos(void)

{
  FUN_001fbe80();
  return 0x4585;
}



/* 0x001efd90 FT_Sin */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Sin(int param_1)

{
  FT_Cos(0x5a0000 - param_1);
  return;
}



/* 0x001efdc0 FT_Tan */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Tan(void)

{
  FUN_001fbe80();
  FT_DivFix(0,0x4585ba3);
  return;
}



/* 0x001efe10 FT_Atan2 */

int FT_Atan2(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0 || param_2 != 0) {
    FUN_001fbde0();
    FUN_001fbf70();
    iVar1 = param_2;
  }
  return iVar1;
}



/* 0x001efe50 FT_Vector_Unit */

void FT_Vector_Unit(int *param_1)

{
  *param_1 = 0x4585ba3;
  param_1[1] = 0;
  FUN_001fbe80();
  *param_1 = *param_1 >> 0xc;
  param_1[1] = param_1[1] >> 0xc;
  return;
}



/* 0x001efe80 FT_Vector_Rotate */

void FT_Vector_Rotate(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  if ((param_2 != 0) && ((*param_1 != 0 || (param_1[1] != 0)))) {
    iVar1 = FUN_001fbde0();
    FUN_001fbe80();
    iVar2 = FUN_001fbd80();
    iVar3 = FUN_001fbd80();
    bVar4 = (byte)iVar1;
    if (iVar1 < 1) {
      *param_1 = iVar2 << (-bVar4 & 0x1f);
      param_1[1] = iVar3 << (-bVar4 & 0x1f);
      return;
    }
    iVar1 = 1 << (bVar4 - 1 & 0x1f);
    *param_1 = (iVar2 >> 0x1f) + iVar2 + iVar1 >> (bVar4 & 0x1f);
    param_1[1] = (iVar3 >> 0x1f) + iVar1 + iVar3 >> (bVar4 & 0x1f);
  }
  return;
}



/* 0x001eff20 FT_Vector_Length */

int FT_Vector_Length(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (uVar1 == 0) {
    return ((int)uVar2 >> 0x1f ^ uVar2) - ((int)uVar2 >> 0x1f);
  }
  if (uVar2 == 0) {
    iVar4 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  }
  else {
    iVar5 = FUN_001fbde0();
    FUN_001fbf70();
    iVar4 = FUN_001fbd80();
    bVar3 = (byte)iVar5;
    if (0 < iVar5) {
      return iVar4 + (1 << (bVar3 - 1 & 0x1f)) >> (bVar3 & 0x1f);
    }
    iVar4 = iVar4 << (-bVar3 & 0x1f);
  }
  return iVar4;
}



/* 0x001effb0 FT_Vector_Polarize */

void FT_Vector_Polarize(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[1];
  if ((*param_1 == 0) && (iVar1 == 0)) {
    return;
  }
  iVar2 = FUN_001fbde0();
  FUN_001fbf70();
  iVar3 = FUN_001fbd80();
  if (iVar2 < 0) {
    iVar3 = iVar3 << (-(byte)iVar2 & 0x1f);
  }
  else {
    iVar3 = iVar3 >> ((byte)iVar2 & 0x1f);
  }
  *param_2 = iVar3;
  *param_3 = iVar1;
  return;
}



/* 0x001f0020 FT_Vector_From_Polar */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Vector_From_Polar(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 0;
  *param_1 = param_2;
  FT_Vector_Rotate(param_1,param_3);
  return;
}



/* 0x001f0060 FT_Angle_Diff */

int FT_Angle_Diff(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) % 0x1680000;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1680000;
  }
  if (0xb40000 < iVar1) {
    iVar1 = iVar1 + -0x1680000;
  }
  return iVar1;
}



/* 0x001f00b0 FT_Outline_Embolden */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Outline_Embolden(short *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_64;
  int local_60;
  int local_5c;
  int *local_50;
  int local_40;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2000b9;
  if (param_1 == (short *)0x0) {
    return 6;
  }
  param_2 = param_2 / 2;
  if (param_2 != 0) {
    iVar6 = FT_Outline_Get_Orientation(param_1);
    if (iVar6 == 2) {
      if (*param_1 != 0) {
        return 6;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 2);
      if (0 < *param_1) {
        local_40 = 0;
        iVar14 = 0;
        do {
          iVar7 = (int)*(short *)(*(int *)(param_1 + 6) + local_40 * 2);
          piVar1 = (int *)(iVar2 + iVar7 * 8);
          piVar8 = (int *)(iVar2 + iVar14 * 8);
          iVar3 = *piVar8;
          iVar4 = piVar8[1];
          if (iVar14 <= iVar7) {
            local_24 = *piVar1;
            local_60 = iVar4;
            local_20 = piVar1[1];
            local_64 = iVar3;
            piVar1 = (int *)(iVar14 * 8 + iVar2);
            while( true ) {
              iVar13 = local_60;
              iVar5 = local_64;
              local_50 = piVar1 + 2;
              if (iVar14 < iVar7) {
                local_60 = piVar1[3];
                local_5c = *local_50;
              }
              else {
                local_60 = iVar4;
                local_5c = iVar3;
              }
              local_20 = iVar13 - local_20;
              local_24 = local_64 - local_24;
              iVar9 = FT_Atan2(local_24,local_20);
              uVar10 = FT_Atan2(local_5c - local_64,local_60 - iVar13);
              iVar11 = FT_Angle_Diff(iVar9,uVar10);
              iVar12 = FT_Cos(iVar11 / 2);
              if (iVar12 + 0x3fffU < 0x7fff) {
                local_20 = 0;
                local_24 = 0;
              }
              else {
                uVar10 = FT_DivFix(param_2,iVar12);
                FT_Vector_From_Polar
                          (&local_24,uVar10,
                           (iVar9 + iVar11 / 2) - ((-(uint)(iVar6 == 0) & 0xff4c0000) + 0x5a0000));
              }
              piVar1 = (int *)(*(int *)(param_1 + 2) + iVar14 * 8);
              iVar14 = iVar14 + 1;
              *piVar1 = param_2 + local_64 + local_24;
              piVar1[1] = local_20 + param_2 + iVar13;
              if (iVar7 < iVar14) break;
              local_64 = local_5c;
              local_24 = iVar5;
              local_20 = iVar13;
              piVar1 = local_50;
            }
          }
          local_40 = local_40 + 1;
          iVar14 = iVar7 + 1;
        } while (local_40 < *param_1);
      }
    }
  }
  return 0;
}



/* 0x001f0360 ft_mem_qalloc */

int ft_mem_qalloc(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  
  if (param_2 < 1) {
    *param_3 = ~-(uint)(param_2 == 0) & 6;
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 4))(param_1,param_2);
  *param_3 = -(uint)(iVar1 == 0) & 0x40;
  return iVar1;
}



/* 0x001f03b0 ft_mem_alloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * ft_mem_alloc(undefined4 param_1,size_t param_2,int *param_3)

{
  void *__s;
  int local_10;
  
  local_10 = 0x2003b8;
  __s = (void *)ft_mem_qalloc(param_1,param_2,&local_10);
  if ((local_10 == 0) && (0 < (int)param_2)) {
    memset(__s,0,param_2);
  }
  *param_3 = local_10;
  return __s;
}



/* 0x001f0420 FT_GlyphLoader_New */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_GlyphLoader_New(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int local_10 [2];
  
  local_10[1] = 0x200427;
  puVar1 = (undefined4 *)ft_mem_alloc(param_1,0x60,local_10);
  if (local_10[0] == 0) {
    *puVar1 = param_1;
    *param_2 = puVar1;
  }
  return local_10[0];
}



/* 0x001f0740 ft_mem_free */

void ft_mem_free(int param_1,int param_2)

{
  if (param_2 != 0) {
    (**(code **)(param_1 + 8))(param_1,param_2);
  }
  return;
}



/* 0x001f0760 FT_GlyphLoader_Reset */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_GlyphLoader_Reset(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  ft_mem_free(uVar1,param_1[6]);
  param_1[6] = 0;
  ft_mem_free(uVar1,param_1[7]);
  param_1[7] = 0;
  ft_mem_free(uVar1,param_1[8]);
  param_1[8] = 0;
  ft_mem_free(uVar1,param_1[10]);
  param_1[10] = 0;
  ft_mem_free(uVar1,param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FT_GlyphLoader_Rewind(param_1);
  return;
}



/* 0x001f0820 FT_GlyphLoader_Done */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_GlyphLoader_Done(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    FT_GlyphLoader_Reset(param_1);
    ft_mem_free(uVar1,param_1);
  }
  return;
}



/* 0x001f0860 FT_Stream_New */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stream_New(undefined4 *param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x200869;
  *param_3 = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_2 == (uint *)0x0) {
    return 6;
  }
  uVar1 = *param_1;
  uVar3 = ft_mem_alloc(uVar1,0x28,local_20);
  if (local_20[0] != 0) {
    return local_20[0];
  }
  uVar2 = *param_2;
  *(undefined4 *)(uVar3 + 0x1c) = uVar1;
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 4) != 0) {
      local_20[0] = FT_Stream_Open(uVar3,param_2[3]);
      *(uint *)(uVar3 + 0x10) = param_2[3];
      goto LAB_0020091a;
    }
    if (((uVar2 & 2) != 0) && (param_2[4] != 0)) {
      ft_mem_free(uVar1,uVar3);
      uVar3 = param_2[4];
      goto LAB_0020091a;
    }
    local_20[0] = 6;
  }
  else {
    FT_Stream_OpenMemory(uVar3,param_2[1],param_2[2]);
LAB_0020091a:
    if (local_20[0] == 0) {
      *(undefined4 *)(uVar3 + 0x1c) = uVar1;
      goto LAB_002008e7;
    }
  }
  ft_mem_free(uVar1,uVar3);
  uVar3 = 0;
LAB_002008e7:
  *param_3 = uVar3;
  return local_20[0];
}



/* 0x001f0970 FT_Stream_Free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stream_Free(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    FT_Stream_Close(param_1);
    if (param_2 == 0) {
      ft_mem_free(uVar1,param_1);
      return;
    }
  }
  return;
}



/* 0x001f0a50 FT_Attach_Stream */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Attach_Stream(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  
  iVar3 = 0x23;
  local_10 = 0x200a5d;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x60);
    iVar3 = 0x22;
    if (iVar1 != 0) {
      iVar3 = FT_Stream_New(*(undefined4 *)(iVar1 + 4),param_2,&local_10);
      if (iVar3 == 0) {
        iVar3 = 7;
        pcVar2 = *(code **)(*(int *)(iVar1 + 0x14) + 0x58);
        if (pcVar2 != (code *)0x0) {
          iVar3 = (*pcVar2)(param_1,local_10);
        }
        if (param_2[4] == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *param_2 >> 1 & 1;
        }
        FT_Stream_Free(local_10,uVar4);
      }
    }
  }
  return iVar3;
}



/* 0x001f0af0 FT_Attach_File */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Attach_File(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_2c [3];
  int local_20;
  undefined4 local_1c;
  undefined4 uStack_8;
  
  uStack_8 = 0x200af6;
  uVar1 = 6;
  if (param_2 != 0) {
    local_1c = 0;
    local_2c[0] = 4;
    local_20 = param_2;
    uVar1 = FT_Attach_Stream(param_1,local_2c);
  }
  return uVar1;
}



/* 0x001f0b40 ft_glyphslot_free_bitmap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void ft_glyphslot_free_bitmap(int param_1)

{
  uint *puVar1;
  
  if ((*(int *)(param_1 + 0x9c) == 0) || ((*(byte *)(*(int *)(param_1 + 0x9c) + 4) & 1) == 0)) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  ft_mem_free(*(undefined4 *)(*(int *)(param_1 + 4) + 100),*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x58) = 0;
  puVar1 = (uint *)(*(int *)(param_1 + 0x9c) + 4);
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}



/* 0x001f0bb0 ft_glyphslot_set_bitmap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void ft_glyphslot_set_bitmap(int param_1,undefined4 param_2)

{
  ft_glyphslot_free_bitmap(param_1);
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



/* 0x001f0be0 ft_glyphslot_alloc_bitmap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 ft_glyphslot_alloc_bitmap(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  local_10 = 0x200be8;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 100);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x9c) + 4);
  if ((uVar1 & 1) == 0) {
    *(uint *)(*(int *)(param_1 + 0x9c) + 4) = uVar1 | 1;
  }
  else {
    ft_mem_free(uVar2,*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  uVar2 = ft_mem_alloc(uVar2,param_2,&local_10);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  return local_10;
}



/* 0x001f0ce0 FT_New_GlyphSlot */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_New_GlyphSlot(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x200cee;
  iVar6 = 6;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x60), iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    puVar5 = (undefined4 *)
             ft_mem_alloc(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x2c),&local_24);
    if (local_24 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x60);
      local_20[0] = 0;
      puVar5[1] = param_1;
      iVar6 = puVar3[5];
      uVar4 = puVar3[2];
      *puVar5 = puVar3[1];
      uVar7 = ft_mem_alloc(uVar4,0x28,local_20);
      if ((local_20[0] == 0) &&
         ((puVar5[0x27] = uVar7, (*(uint *)*puVar3 & 0x200) != 0 ||
          (local_20[0] = FT_GlyphLoader_New(uVar4,uVar7), local_20[0] == 0)))) {
        if ((*(code **)(iVar6 + 0x40) == (code *)0x0) ||
           (local_24 = (**(code **)(iVar6 + 0x40))(puVar5), local_24 == 0)) {
          puVar5[2] = *(undefined4 *)(param_1 + 0x54);
          *(undefined4 **)(param_1 + 0x54) = puVar5;
          if (param_2 == (undefined4 *)0x0) {
            return 0;
          }
          *param_2 = puVar5;
          return 0;
        }
      }
      else {
        local_24 = local_20[0];
      }
      FUN_00200c50();
      ft_mem_free(uVar2,puVar5);
      iVar6 = local_24;
    }
    else {
      iVar6 = local_24;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
    }
  }
  return iVar6;
}



/* 0x001f0e30 FT_Done_GlyphSlot */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Done_GlyphSlot(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar1 + 0x54);
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x60) + 8);
    if (iVar3 != 0) {
      if (param_1 == iVar3) {
        *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 8);
LAB_00200e7e:
        FUN_00200c50();
        ft_mem_free(uVar2,param_1);
        return;
      }
      while (iVar1 = *(int *)(iVar3 + 8), iVar1 != 0) {
        if (param_1 == iVar1) {
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 8);
          goto LAB_00200e7e;
        }
        iVar3 = iVar1;
      }
    }
  }
  return;
}



/* 0x001f1360 FT_New_Library */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_New_Library(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20136e;
  iVar2 = 6;
  if (param_1 != 0) {
    piVar1 = (int *)ft_mem_alloc(param_1,200,local_20);
    iVar2 = local_20[0];
    if (local_20[0] == 0) {
      piVar1[0x2c] = 0x4000;
      *piVar1 = param_1;
      iVar2 = ft_mem_alloc(param_1,0x4000,local_20);
      piVar1[0x2b] = iVar2;
      if (local_20[0] == 0) {
        piVar1[3] = 2;
        piVar1[4] = 4;
        piVar1[5] = 8;
        piVar1[0x31] = 1;
        *param_2 = (int)piVar1;
        return 0;
      }
      ft_mem_free(param_1,piVar1);
      iVar2 = local_20[0];
    }
  }
  return iVar2;
}



/* 0x001f1440 FT_Outline_Done_Internal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Outline_Done_Internal(int param_1,undefined2 *param_2)

{
  if ((param_1 == 0) || (param_2 == (undefined2 *)0x0)) {
    return 6;
  }
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    ft_mem_free(param_1,*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    ft_mem_free(param_1,*(undefined4 *)(param_2 + 4));
    *(undefined4 *)(param_2 + 4) = 0;
    ft_mem_free(param_1,*(undefined4 *)(param_2 + 6));
  }
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return 0;
}



/* 0x001f14f0 FT_Outline_Done */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Outline_Done(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x21;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = FT_Outline_Done_Internal(*param_1,param_2);
  }
  return uVar1;
}



/* 0x001f1530 FT_Stream_ReleaseFrame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stream_ReleaseFrame(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    ft_mem_free(*(undefined4 *)(param_1 + 0x1c),*param_2);
  }
  *param_2 = 0;
  return;
}



/* 0x001f1580 FT_Stream_EnterFrame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stream_EnterFrame(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x201589;
  local_20[0] = 0;
  if (param_1[5] == 0) {
    uVar3 = param_1[2];
    iVar4 = 0x55;
    if ((uVar3 < (uint)param_1[1]) && (param_2 <= param_1[1] - uVar3)) {
      param_1[8] = *param_1 + uVar3;
      param_1[2] = uVar3 + param_2;
      param_1[9] = *param_1 + uVar3 + param_2;
      iVar4 = 0;
    }
  }
  else {
    iVar1 = param_1[7];
    iVar4 = 0x55;
    if (param_2 <= (uint)param_1[1]) {
      iVar2 = ft_mem_qalloc(iVar1,param_2,local_20);
      *param_1 = iVar2;
      iVar4 = local_20[0];
      if (local_20[0] == 0) {
        uVar3 = (*(code *)param_1[5])(param_1,param_1[2],iVar2,param_2);
        if (uVar3 < param_2) {
          ft_mem_free(iVar1,*param_1);
          *param_1 = 0;
          local_20[0] = 0x55;
          iVar4 = 0;
        }
        else {
          iVar4 = *param_1;
        }
        param_1[2] = param_1[2] + uVar3;
        param_1[8] = iVar4;
        param_1[9] = param_2 + iVar4;
        return local_20[0];
      }
    }
  }
  return iVar4;
}



/* 0x001f1670 FT_Stream_ExtractFrame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stream_ExtractFrame(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FT_Stream_EnterFrame(param_1,param_2);
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



/* 0x001f16c0 FT_Stream_ExitFrame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stream_ExitFrame(undefined4 *param_1)

{
  if (param_1[5] != 0) {
    ft_mem_free(param_1[7],*param_1);
    *param_1 = 0;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



/* 0x001f1710 FT_Stream_ReadFields */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stream_ReadFields(int param_1,byte *param_2,int param_3)

{
  ushort *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  sbyte sVar6;
  ushort *__src;
  uint *puVar7;
  byte *pbVar8;
  
  if ((param_2 == (byte *)0x0) || (param_1 == 0)) {
    return 6;
  }
  bVar3 = false;
  __src = *(ushort **)(param_1 + 0x20);
code_r0x00201754:
  do {
    pbVar8 = param_2 + 4;
    bVar2 = *param_2;
    switch(bVar2) {
    case 4:
      iVar5 = FT_Stream_EnterFrame(param_1,*(undefined2 *)(param_2 + 2));
      if (iVar5 != 0) goto code_r0x002018f1;
      bVar3 = true;
      __src = *(ushort **)(param_1 + 0x20);
      param_2 = pbVar8;
      goto code_r0x00201754;
    default:
      *(ushort **)(param_1 + 0x20) = __src;
      iVar5 = 0;
code_r0x002018f1:
      if (bVar3) {
        FT_Stream_ExitFrame(param_1);
        return iVar5;
      }
      return iVar5;
    case 8:
    case 9:
      uVar4 = (uint)(byte)*__src;
      sVar6 = 0x18;
      __src = (ushort *)((int)__src + 1);
      break;
    case 0xc:
    case 0xd:
      uVar4 = (uint)CONCAT11((byte)*__src,*(byte *)((int)__src + 1));
      sVar6 = 0x10;
      __src = __src + 1;
      break;
    case 0xe:
    case 0xf:
      uVar4 = (uint)*__src;
      sVar6 = 0x10;
      __src = __src + 1;
      break;
    case 0x10:
    case 0x11:
      uVar4 = (uint)(byte)*__src << 0x18 | (uint)*(byte *)((int)__src + 1) << 0x10 |
              (uint)*(byte *)((int)__src + 3) | (uint)(byte)__src[1] << 8;
      sVar6 = 0;
      __src = __src + 2;
      break;
    case 0x12:
    case 0x13:
      uVar4 = (uint)*(byte *)((int)__src + 3) << 0x18 | (uint)(byte)__src[1] << 0x10 |
              (uint)(byte)*__src | (uint)*(byte *)((int)__src + 1) << 8;
      sVar6 = 0;
      __src = __src + 2;
      break;
    case 0x14:
    case 0x15:
      uVar4 = (uint)(byte)*__src << 0x10 | (uint)*(byte *)((int)__src + 1) << 8 |
              (uint)(byte)__src[1];
      sVar6 = 8;
      __src = (ushort *)((int)__src + 3);
      break;
    case 0x16:
    case 0x17:
      uVar4 = (uint)(byte)__src[1] << 0x10 | (uint)*(byte *)((int)__src + 1) << 8 |
              (uint)(byte)*__src;
      sVar6 = 8;
      __src = (ushort *)((int)__src + 3);
      break;
    case 0x18:
    case 0x19:
      puVar1 = (ushort *)((int)__src + (uint)param_2[1]);
      if (puVar1 <= *(ushort **)(param_1 + 0x24)) goto code_r0x00201790;
      iVar5 = 0x55;
      goto code_r0x002018f1;
    }
    if ((bVar2 & 1) != 0) {
      uVar4 = (int)(uVar4 << sVar6) >> sVar6;
    }
    bVar2 = param_2[1];
    puVar7 = (uint *)((uint)*(ushort *)(param_2 + 2) + param_3);
    if (bVar2 == 2) {
      *(short *)puVar7 = (short)uVar4;
      param_2 = pbVar8;
    }
    else if ((bVar2 == 4) || (bVar2 != 1)) {
      *puVar7 = uVar4;
      param_2 = pbVar8;
    }
    else {
      *(char *)puVar7 = (char)uVar4;
      param_2 = pbVar8;
    }
  } while( true );
code_r0x00201790:
  if (bVar2 == 0x18) {
    memcpy((void *)((uint)*(ushort *)(param_2 + 2) + param_3),__src,(uint)param_2[1]);
    __src = puVar1;
    param_2 = pbVar8;
  }
  else {
    __src = puVar1;
    param_2 = pbVar8;
  }
  goto code_r0x00201754;
}



/* 0x001f1970 ft_mem_qrealloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int ft_mem_qrealloc(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x201979;
  local_20[0] = 0;
  if (((param_3 < 0) || (param_4 < 0)) || (param_2 < 0)) {
    uVar2 = 6;
  }
  else if ((param_4 == 0) || (param_2 == 0)) {
    ft_mem_free(param_1,param_5);
    uVar2 = local_20[0];
    param_5 = 0;
  }
  else {
    uVar2 = 10;
    if (param_4 <= (int)(0x7fffffff / (longlong)param_2)) {
      if (param_3 == 0) {
        param_5 = ft_mem_alloc(param_1,param_2 * param_4,local_20);
        uVar2 = local_20[0];
      }
      else {
        iVar1 = (**(code **)(param_1 + 0xc))(param_1,param_2 * param_3,param_4 * param_2,param_5);
        uVar2 = 0x40;
        if (iVar1 != 0) {
          uVar2 = local_20[0];
          param_5 = iVar1;
        }
      }
    }
  }
  *param_6 = uVar2;
  return param_5;
}



/* 0x001f1a60 ft_mem_realloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int ft_mem_realloc(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  int *param_6)

{
  int iVar1;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x201a69;
  local_20[0] = 0;
  iVar1 = ft_mem_qrealloc(param_1,param_2,param_3,param_4,param_5,local_20);
  if ((local_20[0] == 0) && (param_3 < param_4)) {
    memset((void *)(param_3 * param_2 + iVar1),0,(param_4 - param_3) * param_2);
  }
  *param_6 = local_20[0];
  return iVar1;
}



/* 0x001f1b00 FT_GlyphLoader_CreateExtra */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_GlyphLoader_CreateExtra(undefined4 *param_1)

{
  int iVar1;
  int local_10 [2];
  
  local_10[1] = 0x201b07;
  iVar1 = ft_mem_realloc(*param_1,8,0,param_1[1] * 2,0,local_10);
  param_1[10] = iVar1;
  if (local_10[0] == 0) {
    *(undefined1 *)(param_1 + 4) = 1;
    param_1[0xb] = iVar1 + param_1[1] * 8;
    FUN_001fbc70();
  }
  return local_10[0];
}



/* 0x001f1b80 FT_GlyphLoader_CheckPoints */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_GlyphLoader_CheckPoints(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x201b89;
  local_20[0] = 0;
  uVar6 = param_1[1];
  uVar4 = *param_1;
  uVar2 = (int)*(short *)((int)param_1 + 0x3a) + (int)*(short *)((int)param_1 + 0x16) + param_2;
  if (uVar6 < uVar2) {
    uVar2 = uVar2 + 7 & 0xfffffff8;
    if (0x7fff < uVar2) {
      return 10;
    }
    piVar7 = local_20;
    uVar3 = ft_mem_realloc(uVar4,8,uVar6,uVar2,param_1[6],piVar7,uVar2,piVar7);
    param_1[6] = uVar3;
    if (local_20[0] != 0) {
      return local_20[0];
    }
    uVar3 = ft_mem_realloc(uVar4,1,uVar6,uVar2,param_1[7],piVar7);
    param_1[7] = uVar3;
    if (local_20[0] != 0) {
      return local_20[0];
    }
    if (*(char *)(param_1 + 4) != '\0') {
      iVar5 = ft_mem_realloc(uVar4,8,uVar6 * 2,uVar2 * 2,param_1[10],piVar7);
      param_1[10] = iVar5;
      if (local_20[0] != 0) {
        return local_20[0];
      }
      iVar1 = uVar2 * 8;
      memmove((void *)(iVar5 + iVar1),(void *)(uVar6 * 8 + iVar5),uVar6 * 8);
      param_1[0xb] = iVar1 + param_1[10];
    }
    param_1[1] = uVar2;
    uVar6 = param_1[2];
    uVar2 = (int)*(short *)(param_1 + 5) + (int)*(short *)(param_1 + 0xe) + param_3;
    if (uVar2 <= uVar6) goto LAB_00201ce9;
  }
  else {
    uVar6 = param_1[2];
    uVar2 = (int)*(short *)(param_1 + 5) + (int)*(short *)(param_1 + 0xe) + param_3;
    if (uVar2 <= uVar6) {
      return 0;
    }
  }
  uVar2 = uVar2 + 3 & 0xfffffffc;
  if (0x7fff < uVar2) {
    return 10;
  }
  uVar4 = ft_mem_realloc(uVar4,2,uVar6,uVar2,param_1[8],local_20);
  param_1[8] = uVar4;
  if (local_20[0] != 0) {
    return local_20[0];
  }
  param_1[2] = uVar2;
LAB_00201ce9:
  FUN_001fbc70();
  return local_20[0];
}



/* 0x001f1d70 FT_GlyphLoader_CopyPoints */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_GlyphLoader_CopyPoints(int param_1,int param_2)

{
  size_t __n;
  short sVar1;
  short sVar2;
  int iVar3;
  size_t __n_00;
  
  sVar1 = *(short *)(param_2 + 0x16);
  __n_00 = (size_t)sVar1;
  sVar2 = *(short *)(param_2 + 0x14);
  iVar3 = FT_GlyphLoader_CheckPoints(param_1,__n_00,(int)sVar2);
  if (iVar3 != 0) {
    return iVar3;
  }
  __n = __n_00 * 8;
  memcpy(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),__n);
  memcpy(*(void **)(param_1 + 0x1c),*(void **)(param_2 + 0x1c),__n_00);
  memcpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),sVar2 * 2);
  if ((*(char *)(param_1 + 0x10) != '\0') && (*(char *)(param_2 + 0x10) != '\0')) {
    memcpy(*(void **)(param_1 + 0x28),*(void **)(param_2 + 0x28),__n);
    memcpy(*(void **)(param_1 + 0x2c),*(void **)(param_2 + 0x2c),__n);
  }
  *(short *)(param_1 + 0x16) = sVar1;
  *(short *)(param_1 + 0x14) = sVar2;
  FUN_001fbc70();
  return 0;
}



/* 0x001f1ea0 FT_GlyphLoader_CheckSubGlyphs */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_GlyphLoader_CheckSubGlyphs(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x201eab;
  local_20[0] = 0;
  uVar3 = param_2 + param_1[0x15] + param_1[0xc];
  iVar1 = 0;
  if ((uint)param_1[3] < uVar3) {
    uVar3 = uVar3 + 1 & 0xfffffffe;
    iVar2 = ft_mem_realloc(*param_1,0x20,param_1[3],uVar3,param_1[0xd],local_20);
    param_1[0xd] = iVar2;
    iVar1 = local_20[0];
    if (local_20[0] == 0) {
      param_1[3] = uVar3;
      param_1[0x16] = iVar2 + param_1[0xc] * 0x20;
      return 0;
    }
  }
  return iVar1;
}



/* 0x001f1f40 FT_CMap_Done */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_CMap_Done(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_40;
  int local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x201f49;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar4 = *(int *)(iVar1 + 0x24);
    if (0 < iVar4) {
      puVar2 = *(undefined4 **)(iVar1 + 0x28);
      local_40 = 0;
      if ((int *)*puVar2 == param_1) {
        local_40 = 0;
      }
      else {
        do {
          local_40 = local_40 + 1;
          if (local_40 == iVar4) {
            return;
          }
        } while ((int *)puVar2[local_40] != param_1);
      }
      uVar3 = puVar2[iVar4 + -1];
      iVar4 = ft_mem_realloc(*(undefined4 *)(iVar1 + 100),4,iVar4,iVar4 + -1,puVar2,local_20);
      *(int *)(iVar1 + 0x28) = iVar4;
      if (local_20[0] == 0) {
        iVar5 = local_40 + 1;
        local_30 = *(int *)(iVar1 + 0x24);
        if (iVar5 < local_30) {
          local_40 = local_40 << 2;
          while( true ) {
            if (local_30 + -1 == iVar5) {
              *(undefined4 *)(iVar4 + local_30 * 4 + -8) = uVar3;
            }
            else {
              *(undefined4 *)(iVar4 + local_40) = *(undefined4 *)(iVar4 + 4 + local_40);
            }
            if (iVar5 + 1 == local_30) break;
            local_40 = local_40 + 4;
            iVar5 = iVar5 + 1;
            iVar4 = *(int *)(iVar1 + 0x28);
          }
        }
        local_30 = local_30 + -1;
        *(int *)(iVar1 + 0x24) = local_30;
        if (*(int **)(iVar1 + 0x5c) == param_1) {
          *(undefined4 *)(iVar1 + 0x5c) = 0;
        }
        FUN_00200eb0();
        return;
      }
    }
  }
  return;
}



/* 0x001f2090 FT_CMap_New */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_CMap_New(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x202099;
  local_20[0] = 0;
  if ((param_1 == (undefined4 *)0x0) || (param_3 == (int *)0x0)) {
    return 6;
  }
  iVar1 = *param_3;
  if (iVar1 == 0) {
    return 6;
  }
  uVar2 = *(undefined4 *)(iVar1 + 100);
  piVar4 = (int *)ft_mem_alloc(uVar2,*param_1,local_20);
  if (local_20[0] == 0) {
    *piVar4 = *param_3;
    piVar4[1] = param_3[1];
    iVar5 = param_3[2];
    piVar4[3] = (int)param_1;
    piVar4[2] = iVar5;
    if (((code *)param_1[1] == (code *)0x0) ||
       (local_20[0] = (*(code *)param_1[1])(piVar4,param_2), local_20[0] == 0)) {
      iVar5 = ft_mem_realloc(uVar2,4,*(int *)(iVar1 + 0x24),*(int *)(iVar1 + 0x24) + 1,
                             *(undefined4 *)(iVar1 + 0x28),local_20);
      *(int *)(iVar1 + 0x28) = iVar5;
      if (local_20[0] == 0) {
        iVar3 = *(int *)(iVar1 + 0x24);
        *(int *)(iVar1 + 0x24) = iVar3 + 1;
        *(int **)(iVar5 + iVar3 * 4) = piVar4;
        local_20[0] = 0;
        goto LAB_00202156;
      }
    }
    FUN_00200eb0();
    piVar4 = (int *)0x0;
  }
LAB_00202156:
  if (param_4 == (undefined4 *)0x0) {
    return local_20[0];
  }
  *param_4 = piVar4;
  return local_20[0];
}



/* 0x001f21d0 FT_Outline_New_Internal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Outline_New_Internal(int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  int local_10;
  
  local_10 = 0x2021d8;
  if ((param_4 == (undefined2 *)0x0) || (param_1 == 0)) {
    return 6;
  }
  *param_4 = 0;
  param_4[1] = 0;
  *(undefined4 *)(param_4 + 2) = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  *(undefined4 *)(param_4 + 6) = 0;
  *(undefined4 *)(param_4 + 8) = 0;
  uVar1 = ft_mem_realloc(param_1,8,0,param_2,0,&local_10);
  *(undefined4 *)(param_4 + 2) = uVar1;
  if (local_10 == 0) {
    uVar1 = ft_mem_realloc(param_1,1,0,param_2,0,&local_10);
    *(undefined4 *)(param_4 + 4) = uVar1;
    if (local_10 == 0) {
      uVar1 = ft_mem_realloc(param_1,2,0,param_3,0,&local_10);
      *(undefined4 *)(param_4 + 6) = uVar1;
      if (local_10 == 0) {
        *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
        param_4[1] = (undefined2)param_2;
        *param_4 = (undefined2)param_3;
        return 0;
      }
    }
  }
  *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
  FT_Outline_Done_Internal(param_1,param_4);
  return local_10;
}



/* 0x001f2320 FT_Outline_New */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
FT_Outline_New(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x21;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = FT_Outline_New_Internal(*param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* 0x001f2370 FT_Raccess_Get_DataOffsets */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Raccess_Get_DataOffsets
              (undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
              int *param_6,size_t *param_7)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *__base;
  size_t __nmemb;
  int iVar7;
  undefined2 *puVar8;
  int local_3c;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x202379;
  uVar1 = *param_1;
  local_20[0] = FT_Stream_Seek(param_2,param_3);
  if (local_20[0] != 0) {
    return local_20[0];
  }
  uVar4 = FT_Stream_ReadUShort(param_2,local_20);
  if (local_20[0] != 0) {
    return local_20[0];
  }
  iVar7 = 0;
  while( true ) {
    iVar5 = FT_Stream_ReadULong(param_2,local_20);
    if (local_20[0] != 0) {
      return local_20[0];
    }
    uVar2 = FT_Stream_ReadUShort(param_2,local_20);
    if (local_20[0] != 0) {
      return local_20[0];
    }
    uVar6 = FT_Stream_ReadUShort(param_2,local_20);
    if (local_20[0] != 0) {
      return local_20[0];
    }
    if (iVar5 == param_5) break;
    iVar7 = iVar7 + 1;
    if ((int)(uVar4 & 0xffff) < iVar7) {
      return 1;
    }
  }
  *param_7 = uVar2 + 1;
  local_20[0] = FT_Stream_Seek(param_2,(uVar6 & 0xffff) + param_3);
  if (local_20[0] != 0) {
    return local_20[0];
  }
  __base = (undefined2 *)ft_mem_realloc(uVar1,8,0,*param_7,0,local_20);
  if (local_20[0] != 0) {
    return local_20[0];
  }
  __nmemb = *param_7;
  if (0 < (int)__nmemb) {
    local_3c = 0;
    puVar8 = __base;
    do {
      uVar3 = FT_Stream_ReadUShort(param_2,local_20);
      *puVar8 = uVar3;
      if ((((local_20[0] != 0) || (local_20[0] = FT_Stream_Skip(param_2,2), local_20[0] != 0)) ||
          (uVar4 = FT_Stream_ReadULong(param_2,local_20), local_20[0] != 0)) ||
         (local_20[0] = FT_Stream_Skip(param_2,4), local_20[0] != 0)) goto LAB_0020255e;
      *(uint *)(puVar8 + 2) = uVar4 & 0xffffff;
      local_3c = local_3c + 1;
      puVar8 = puVar8 + 4;
      __nmemb = *param_7;
    } while (local_3c < (int)__nmemb);
  }
  qsort(__base,__nmemb,8,(__compar_fn_t)&LAB_001fbd50);
  iVar7 = ft_mem_realloc(uVar1,4,0,*param_7,0,local_20);
  if (local_20[0] == 0) {
    iVar5 = 0;
    if (0 < (int)*param_7) {
      do {
        *(int *)(iVar7 + iVar5 * 4) = param_4 + *(int *)(__base + iVar5 * 4 + 2);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)*param_7);
    }
    local_20[0] = 0;
    *param_6 = iVar7;
  }
LAB_0020255e:
  ft_mem_free(uVar1,__base);
  return local_20[0];
}



/* 0x001f2620 FT_Get_Sfnt_Name */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Get_Sfnt_Name(int param_1,uint param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20262e;
  local_20[0] = 6;
  if (param_3 == (undefined2 *)0x0) {
    return 6;
  }
  if (param_1 == 0) {
    return 6;
  }
  if ((*(byte *)(param_1 + 8) & 8) == 0) {
    return 6;
  }
  if (*(ushort *)(param_1 + 0x158) <= param_2) {
    return 6;
  }
  puVar1 = (undefined2 *)(*(int *)(param_1 + 0x168) + param_2 * 0x14);
  uVar3 = (uint)(ushort)puVar1[4];
  iVar5 = *(int *)(puVar1 + 8);
  if (puVar1[4] != 0) {
    if (iVar5 != 0) goto LAB_00202681;
    uVar6 = *(undefined4 *)(param_1 + 100);
    uVar7 = *(undefined4 *)(param_1 + 0x68);
    uVar4 = ft_mem_realloc(uVar6,1,0,uVar3,0,local_20,uVar6,uVar7);
    *(undefined4 *)(puVar1 + 8) = uVar4;
    if (local_20[0] == 0) {
      local_20[0] = FT_Stream_Seek(uVar7,*(undefined4 *)(puVar1 + 6));
      if ((local_20[0] == 0) &&
         (local_20[0] = FT_Stream_Read(uVar7,*(undefined4 *)(puVar1 + 8),puVar1[4]),
         local_20[0] == 0)) {
        iVar5 = *(int *)(puVar1 + 8);
        uVar3 = (uint)(ushort)puVar1[4];
        goto LAB_00202681;
      }
      uVar4 = *(undefined4 *)(puVar1 + 8);
    }
    ft_mem_free(uVar6,uVar4);
    *(undefined4 *)(puVar1 + 8) = 0;
    puVar1[4] = 0;
  }
  uVar3 = 0;
LAB_00202681:
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  uVar2 = puVar1[3];
  *(uint *)(param_3 + 6) = uVar3;
  *(int *)(param_3 + 4) = iVar5;
  param_3[3] = uVar2;
  return 0;
}



/* 0x001f2780 ft_mem_dup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * ft_mem_dup(undefined4 param_1,void *param_2,size_t param_3,int *param_4)

{
  void *__dest;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x202789;
  __dest = (void *)ft_mem_qalloc(param_1,param_3,local_20);
  if ((local_20[0] == 0) && (param_2 != (void *)0x0)) {
    memcpy(__dest,param_2,param_3);
  }
  *param_4 = local_20[0];
  return __dest;
}



/* 0x001f27f0 ft_mem_strdup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void ft_mem_strdup(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x2027f7;
  if (param_2 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    sVar1 = strlen(param_2);
    iVar2 = sVar1 + 1;
  }
  ft_mem_dup(param_1,param_2,iVar2,param_3,uVar3);
  return;
}



/* 0x001f2840 ft_mem_strcpyn */

bool ft_mem_strcpyn(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if ((1 < param_3) && (cVar2 = *param_2, cVar2 != '\0')) {
    pcVar3 = param_1 + (param_3 - 1);
    pcVar1 = param_1;
    do {
      param_1 = pcVar1 + 1;
      param_2 = param_2 + 1;
      *pcVar1 = cVar2;
      if (param_1 == pcVar3) break;
      cVar2 = *param_2;
      pcVar1 = param_1;
    } while (cVar2 != '\0');
  }
  *param_1 = '\0';
  return *param_2 != '\0';
}



/* 0x001f2890 FT_List_Find */

int FT_List_Find(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    if (*(int *)(iVar1 + 8) == param_2) {
      return iVar1;
    }
    do {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) {
        return 0;
      }
    } while (*(int *)(iVar1 + 8) != param_2);
  }
  return iVar1;
}



/* 0x001f28d0 FT_List_Add */

void FT_List_Add(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_2[1] = 0;
  *param_2 = iVar1;
  if (iVar1 == 0) {
    *param_1 = param_2;
    param_1[1] = param_2;
    return;
  }
  *(int **)(iVar1 + 4) = param_2;
  param_1[1] = param_2;
  return;
}



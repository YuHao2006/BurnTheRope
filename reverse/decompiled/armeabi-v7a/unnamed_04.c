/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001b4fa0 FUN_001c4fa0 */

undefined4 FUN_001c4fa0(undefined4 *param_1,uint param_2,char *param_3,size_t param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  void *__dest;
  stat sStack_88;
  
  puVar1 = (undefined4 *)(*Curl_cmalloc)(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  if (1 < param_2) {
    puVar1[2] = param_3;
  }
  *puVar1 = 0;
  if (param_2 < 2) {
    if (param_4 == 0) {
      param_4 = strlen(param_3);
    }
    __dest = (void *)(*Curl_cmalloc)(param_4 + 1);
    puVar1[2] = __dest;
    if (__dest == (void *)0x0) {
      (*Curl_cfree)(puVar1);
      return 0x1b;
    }
    memcpy(__dest,param_3,param_4);
    puVar1[3] = param_4;
    *(undefined1 *)(puVar1[2] + param_4) = 0;
  }
  puVar1[1] = param_2;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    *(undefined4 *)*param_1 = puVar1;
  }
  *param_1 = puVar1;
  if (param_5 != (int *)0x0) {
    if (param_2 != 3) {
      *param_5 = *param_5 + param_4;
      return 0;
    }
    iVar2 = curl_strequal(&DAT_002173f0,puVar1[2]);
    if ((iVar2 == 0) && (iVar2 = stat((char *)puVar1[2],&sStack_88), iVar2 == 0)) {
      *param_5 = *param_5 + sStack_88.st_blksize;
    }
  }
  return 0;
}



/* 0x001b50e4 FUN_001c50e4 */

void FUN_001c50e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_102c [4096];
  int local_2c;
  undefined4 uStack_4;
  
  local_2c = __stack_chk_guard;
  uStack_4 = param_4;
  curl_mvsnprintf(auStack_102c,0x1000,param_3,&uStack_4);
  FUN_001c4fa0(param_1,0,auStack_102c,0,param_2);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001b5190 FUN_001c5190 */

void * FUN_001c5190(char *param_1,size_t param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  
  if (param_2 == 0) {
    if (param_1 == (char *)0x0) {
      pvVar3 = (void *)(*Curl_cstrdup)(&DAT_002141ec);
      return pvVar3;
    }
    param_2 = strlen(param_1);
    iVar2 = 1;
    bVar1 = true;
  }
  else {
    iVar2 = 0;
    bVar1 = false;
  }
  pvVar3 = (void *)(*Curl_cmalloc)(iVar2 + param_2);
  if ((pvVar3 != (void *)0x0) && (memcpy(pvVar3,param_1,param_2), bVar1)) {
    *(undefined1 *)((int)pvVar3 + param_2) = 0;
    return pvVar3;
  }
  return pvVar3;
}



/* 0x001b6d24 FUN_001c6d24 */

void FUN_001c6d24(byte *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  do {
    uVar2 = (uint)*param_1;
    uVar1 = uVar3 & 0xff;
    uVar3 = uVar3 + 7;
    uVar4 = uVar4 | (uVar2 & 0x7f) << uVar1;
    param_1 = param_1 + 1;
  } while ((int)(uVar2 << 0x18) < 0);
  if ((uVar3 < 0x20) && ((int)(uVar2 << 0x19) < 0)) {
    uVar4 = uVar4 | -1 << (uVar3 & 0xff);
  }
  *param_2 = uVar4;
  return;
}



/* 0x001b6d54 FUN_001c6d54 */

ushort * FUN_001c6d54(uint param_1,ushort *param_2,ushort *param_3,int *param_4)

{
  uint uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  int *piVar5;
  uint uVar6;
  byte *local_1c;
  
  if (param_1 == 0x50) {
    piVar5 = (int *)((uint)((int)param_3 + 3) & 0xfffffffc);
    *param_4 = *piVar5;
    return (ushort *)(piVar5 + 1);
  }
  switch(param_1 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar3 = param_3 + 2;
    local_1c = *(byte **)param_3;
    break;
  case 1:
    local_1c = (byte *)0x0;
    uVar6 = 0;
    puVar4 = param_3;
    do {
      puVar3 = (ushort *)((int)puVar4 + 1);
      uVar2 = *puVar4;
      uVar1 = uVar6 & 0xff;
      uVar6 = uVar6 + 7;
      local_1c = (byte *)((uint)local_1c | ((byte)uVar2 & 0x7f) << uVar1);
      puVar4 = puVar3;
    } while (((byte)uVar2 & 0x80) != 0);
    break;
  case 2:
    puVar3 = param_3 + 1;
    local_1c = (byte *)(uint)*param_3;
    break;
  case 4:
  case 0xc:
    puVar3 = param_3 + 4;
    local_1c = *(byte **)param_3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    puVar3 = (ushort *)FUN_001c6d24(param_3,&local_1c);
    break;
  case 10:
    puVar3 = param_3 + 1;
    local_1c = (byte *)(int)(short)*param_3;
  }
  if (local_1c != (byte *)0x0) {
    if ((param_1 & 0x70) != 0x10) {
      param_3 = param_2;
    }
    local_1c = local_1c + (int)param_3;
    if ((int)(param_1 << 0x18) < 0) {
      local_1c = *(byte **)local_1c;
    }
  }
  *param_4 = (int)local_1c;
  return puVar3;
}



/* 0x001b6e04 FUN_001c6e04 */

undefined4 FUN_001c6e04(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0xff) {
    return 0;
  }
  param_1 = param_1 & 0x70;
  if (param_1 == 0x20) {
    uVar1 = _Unwind_GetTextRelBase(param_2,param_2,param_3,param_4);
    return uVar1;
  }
  if (param_1 < 0x21) {
    if (param_1 == 0) {
      return 0;
    }
    if (param_1 == 0x10) {
      return 0;
    }
  }
  else {
    if (param_1 == 0x40) {
      uVar1 = _Unwind_GetRegionStart(param_2,param_2,param_3,param_4);
      return uVar1;
    }
    if (param_1 == 0x50) {
      return 0;
    }
    if (param_1 == 0x30) {
      uVar1 = _Unwind_GetDataRelBase(param_2,param_2,param_3,param_4);
      return uVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001b6e50 FUN_001c6e50 */

void FUN_001c6e50(int param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  
  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = _Unwind_GetRegionStart();
  }
  *param_3 = uVar4;
  pcVar9 = param_2 + 1;
  cVar1 = *param_2;
  if (cVar1 == -1) {
    param_3[1] = uVar4;
  }
  else {
    uVar4 = FUN_001c6e04(cVar1,param_1);
    pcVar9 = (char *)FUN_001c6d54(cVar1,uVar4,pcVar9,param_3 + 1,param_4);
  }
  cVar1 = *pcVar9;
  pbVar5 = (byte *)(pcVar9 + 1);
  *(char *)(param_3 + 5) = cVar1;
  if (cVar1 == -1) {
    param_3[3] = 0;
  }
  else {
    uVar7 = 0;
    uVar8 = 0;
    *(undefined1 *)(param_3 + 5) = 0x90;
    pbVar6 = pbVar5;
    do {
      pbVar5 = pbVar6 + 1;
      bVar2 = *pbVar6;
      uVar3 = uVar8 & 0xff;
      uVar8 = uVar8 + 7;
      uVar7 = uVar7 | (bVar2 & 0x7f) << uVar3;
      pbVar6 = pbVar5;
    } while ((int)((uint)bVar2 << 0x18) < 0);
    param_3[3] = pbVar5 + uVar7;
  }
  uVar8 = 0;
  uVar7 = 0;
  *(byte *)((int)param_3 + 0x15) = *pbVar5;
  pbVar5 = pbVar5 + 1;
  do {
    pbVar6 = pbVar5 + 1;
    bVar2 = *pbVar5;
    uVar3 = uVar7 & 0xff;
    uVar7 = uVar7 + 7;
    uVar8 = uVar8 | (bVar2 & 0x7f) << uVar3;
    pbVar5 = pbVar6;
  } while ((int)((uint)bVar2 << 0x18) < 0);
  param_3[4] = pbVar6 + uVar8;
  return;
}



/* 0x001b748c FUN_001c748c */

bool FUN_001c748c(char *param_1)

{
  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) &&
     (((param_1[3] == 'C' && (param_1[4] == 'C')) && ((param_1[5] == '+' && (param_1[6] == '+'))))))
  {
    return (byte)param_1[7] < 2;
  }
  return false;
}



/* 0x001b74c8 FUN_001c74c8 */

void FUN_001c74c8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    __cxa_begin_catch();
    iVar1 = FUN_001c748c(param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __cxxabiv1::__terminate(*(_func_void **)(param_1 + -0x14));
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b75f4 FUN_001c75f4 */

pthread_key_t * FUN_001c75f4(pthread_key_t *param_1)

{
  if (param_1 != (pthread_key_t *)0x0) {
    if ((char)param_1[1] != '\0') {
      pthread_key_delete(*param_1);
    }
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}



/* 0x001b7610 FUN_001c7610 */

void FUN_001c7610(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (*param_1 != 0) {
    while( true ) {
      iVar2 = *(int *)(iVar1 + 0x10);
      _Unwind_DeleteException(iVar1 + 0x20);
      if (iVar2 == 0) break;
      iVar1 = iVar2;
    }
  }
  free(param_1);
  return;
}



/* 0x001b7d7c FUN_001c7d7c */

void FUN_001c7d7c(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR_LAB_001c7d24_1_00239180;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_00239160,&LAB_001c7d24_1,&PTR_LAB_001c7d24_1_00239180,in_r3);
}



/* 0x001b7da4 FUN_001c7da4 */

void FUN_001c7da4(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR_LAB_001c7d0c_1_00239198;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_0023916c,&LAB_001c7d0c_1,&PTR_LAB_001c7d0c_1_00239198,in_r3);
}



/* 0x001b7fd8 FUN_001c7fd8 */

void FUN_001c7fd8(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_001f9a50)(param_2,param_1);
  return;
}



/* 0x001b8060 FUN_001c8060 */

undefined4 * FUN_001c8060(undefined4 *param_1)

{
  *param_1 = &DAT_002391d8;
  FUN_001c989c();
  return param_1;
}



/* 0x001b80f0 FUN_001c80f0 */

void FUN_001c80f0(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x78) == 0) {
    param_2 = param_2 | 1;
  }
  *(uint *)(param_1 + 0x14) = param_2;
  if ((param_2 & *(uint *)(param_1 + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea718("basic_ios::clear");
  }
  return;
}



/* 0x001b824c FUN_001c824c */

uint FUN_001c824c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x7c);
  if (piVar3 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_001ea37c();
    FUN_001c9680();
    puVar2[0x1c] = 0;
    *(undefined1 *)(puVar2 + 0x1d) = 0;
    *(undefined1 *)((int)puVar2 + 0x75) = 0;
    *puVar2 = &DAT_002391d8;
    puVar2[0x1e] = 0;
    puVar2[0x1f] = 0;
    puVar2[0x20] = 0;
    puVar2[0x21] = 0;
                    /* WARNING: Could not recover jumptable at 0x001c829e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)0x1c8275)(puVar2);
    return uVar1;
  }
  if ((char)piVar3[7] == '\0') {
    FUN_001da1ec(piVar3);
    uVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,param_2);
    return uVar1;
  }
  return (uint)*(byte *)((int)piVar3 + param_2 + 0x1d);
}



/* 0x001b82a4 FUN_001c82a4 */

void FUN_001c82a4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_001cca00(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  else {
    uVar2 = FUN_001cb640(param_2);
    *(undefined4 *)(param_1 + 0x7c) = uVar2;
  }
  iVar1 = FUN_001ccb20(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    uVar2 = FUN_001cbed4(param_2);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
  }
  iVar1 = FUN_001ccb64(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    return;
  }
  uVar2 = FUN_001cbf18(param_2);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  return;
}



/* 0x001b82f0 FUN_001c82f0 */

undefined4 FUN_001c82f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 auStack_1c [4];
  
  FUN_001da398(param_1,param_2 + 0x6c);
  FUN_001d78c4(auStack_1c,param_2,param_3);
  FUN_001da854(auStack_1c);
  FUN_001c82a4(param_2,param_3);
  piVar1 = *(int **)(param_2 + 0x78);
  if (piVar1 != (int *)0x0) {
    FUN_001da398(auStack_1c,piVar1 + 7);
    (**(code **)(*piVar1 + 8))(piVar1,param_3);
    FUN_001da7f8(piVar1 + 7,param_3);
    FUN_001da854(auStack_1c);
  }
  return param_1;
}



/* 0x001b8360 FUN_001c8360 */

void FUN_001c8360(int param_1,uint param_2)

{
  int iVar1;
  
  FUN_001d7894();
  FUN_001c82a4(param_1,param_1 + 0x6c);
  *(uint *)(param_1 + 0x78) = param_2;
  iVar1 = 1 - param_2;
  *(undefined1 *)(param_1 + 0x74) = 0;
  if (1 < param_2) {
    iVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* 0x001b8394 FUN_001c8394 */

undefined4 *
FUN_001c8394(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_001c9680();
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *param_1 = &DAT_002391d8;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  FUN_001c8360(param_1,param_2,&DAT_002391d8,0,param_4);
  return param_1;
}



/* 0x001b857c FUN_001c857c */

void FUN_001c857c(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x7c) == 0) {
    param_2 = param_2 | 1;
  }
  *(uint *)(param_1 + 0x14) = param_2;
  if ((param_2 & *(uint *)(param_1 + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea718("basic_ios::clear");
  }
  return;
}



/* 0x001b86d0 FUN_001c86d0 */

void FUN_001c86d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_001de3e4(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    uVar2 = FUN_001dd0c8(param_2);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
  }
  iVar1 = FUN_001de504(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  else {
    uVar2 = FUN_001dd8b8(param_2);
    *(undefined4 *)(param_1 + 0x84) = uVar2;
  }
  iVar1 = FUN_001de548(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    return;
  }
  uVar2 = FUN_001dd8fc(param_2);
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  return;
}



/* 0x001b8720 FUN_001c8720 */

undefined4 FUN_001c8720(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 auStack_1c [4];
  
  FUN_001da398(param_1,param_2 + 0x6c);
  FUN_001d78c4(auStack_1c,param_2,param_3);
  FUN_001da854(auStack_1c);
  FUN_001c86d0(param_2,param_3);
  piVar1 = *(int **)(param_2 + 0x7c);
  if (piVar1 != (int *)0x0) {
    FUN_001da398(auStack_1c,piVar1 + 7);
    (**(code **)(*piVar1 + 8))(piVar1,param_3);
    FUN_001da7f8(piVar1 + 7,param_3);
    FUN_001da854(auStack_1c);
  }
  return param_1;
}



/* 0x001b8790 FUN_001c8790 */

void FUN_001c8790(int param_1,uint param_2)

{
  int iVar1;
  
  FUN_001d7894();
  FUN_001c86d0(param_1,param_1 + 0x6c);
  *(uint *)(param_1 + 0x7c) = param_2;
  iVar1 = 1 - param_2;
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (1 < param_2) {
    iVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* 0x001b87c0 FUN_001c87c0 */

undefined4 *
FUN_001c87c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_001c9680();
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *param_1 = &PTR_LAB_001c8078_1_002391e8;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  FUN_001c8790(param_1,param_2,&PTR_LAB_001c8078_1_002391e8,0,param_4);
  return param_1;
}



/* 0x001b8960 FUN_001c8960 */

void FUN_001c8960(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar2 + 8);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1;
  }
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
  if (*param_2 == param_1) {
    *param_2 = iVar2;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 8) == param_1) {
      *(int *)(iVar1 + 8) = iVar2;
    }
    else {
      *(int *)(iVar1 + 0xc) = iVar2;
    }
  }
  *(int *)(iVar2 + 8) = param_1;
  *(int *)(param_1 + 4) = iVar2;
  return;
}



/* 0x001b898c FUN_001c898c */

void FUN_001c898c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar2 + 0xc);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1;
  }
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
  if (*param_2 == param_1) {
    *param_2 = iVar2;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 0xc) == param_1) {
      *(int *)(iVar1 + 0xc) = iVar2;
    }
    else {
      *(int *)(iVar1 + 8) = iVar2;
    }
  }
  *(int *)(iVar2 + 0xc) = param_1;
  *(int *)(param_1 + 4) = iVar2;
  return;
}



/* 0x001b89b8 FUN_001c89b8 */

int FUN_001c89b8(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if ((*param_1 == 0) && (*(int **)(param_1[1] + 4) == param_1)) {
    iVar1 = (*(int **)(param_1[1] + 4))[3];
  }
  else {
    iVar1 = param_1[2];
    if (param_1[2] == 0) {
      iVar1 = param_1[1];
      if (param_1 == *(int **)(iVar1 + 8)) {
        do {
          iVar2 = *(int *)(iVar1 + 4);
          bVar3 = *(int *)(iVar2 + 8) == iVar1;
          iVar1 = iVar2;
        } while (bVar3);
        return iVar2;
      }
    }
    else {
      for (; *(int *)(iVar1 + 0xc) != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      }
    }
  }
  return iVar1;
}



/* 0x001b89f4 FUN_001c89f4 */

int FUN_001c89f4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == *(int *)(iVar2 + 0xc)) {
      while (iVar1 = *(int *)(iVar2 + 4), *(int *)(iVar1 + 0xc) == iVar2) {
        iVar2 = iVar1;
      }
      if (iVar1 == *(int *)(iVar2 + 0xc)) {
        iVar1 = iVar2;
      }
      return iVar1;
    }
  }
  else {
    for (; *(int *)(iVar2 + 8) != 0; iVar2 = *(int *)(iVar2 + 8)) {
    }
  }
  return iVar2;
}



/* 0x001b8a2c FUN_001c8a2c */

int FUN_001c8a2c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == *(int *)(iVar2 + 0xc)) {
      while (iVar1 = *(int *)(iVar2 + 4), *(int *)(iVar1 + 0xc) == iVar2) {
        iVar2 = iVar1;
      }
      if (iVar1 == *(int *)(iVar2 + 0xc)) {
        iVar1 = iVar2;
      }
      return iVar1;
    }
  }
  else {
    for (; *(int *)(iVar2 + 8) != 0; iVar2 = *(int *)(iVar2 + 8)) {
    }
  }
  return iVar2;
}



/* 0x001b8a74 FUN_001c8a74 */

void FUN_001c8a74(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = param_4 + 4;
  param_2[1] = param_3;
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0;
  if (param_1 == 0) {
    *(int **)(param_3 + 0xc) = param_2;
    if (*(int *)(param_4 + 0xc) == param_3) {
      *(int **)(param_4 + 0xc) = param_2;
    }
  }
  else {
    *(int **)(param_3 + 8) = param_2;
    if (param_3 == param_4) {
      *(int **)(param_4 + 4) = param_2;
      *(int **)(param_4 + 0xc) = param_2;
    }
    else if (*(int *)(param_4 + 8) == param_3) {
      *(int **)(param_4 + 8) = param_2;
    }
  }
  piVar2 = *(int **)(param_4 + 4);
  do {
    while( true ) {
      if ((param_2 == piVar2) || (piVar3 = (int *)param_2[1], *piVar3 != 0)) {
        *piVar2 = 1;
        return;
      }
      piVar4 = (int *)piVar3[1];
      piVar1 = (int *)piVar4[2];
      if (piVar3 == piVar1) break;
      if ((piVar1 == (int *)0x0) || (*piVar1 != 0)) {
        piVar2 = piVar3;
        if ((int *)piVar3[2] == param_2) {
          FUN_001c898c(piVar3,iVar5);
          piVar2 = (int *)piVar3[1];
          param_2 = piVar3;
        }
        *piVar2 = 1;
        *piVar4 = 0;
        FUN_001c8960(piVar4,iVar5);
        piVar2 = *(int **)(param_4 + 4);
      }
      else {
LAB_001c8ac4:
        *piVar3 = 1;
        *piVar1 = 1;
        *piVar4 = 0;
        param_2 = piVar4;
      }
    }
    piVar1 = (int *)piVar4[3];
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) goto LAB_001c8ac4;
    piVar2 = piVar3;
    if ((int *)piVar3[3] == param_2) {
      FUN_001c8960(piVar3,iVar5);
      piVar2 = (int *)piVar3[1];
      param_2 = piVar3;
    }
    *piVar2 = 1;
    *piVar4 = 0;
    FUN_001c898c(piVar4,iVar5);
    piVar2 = *(int **)(param_4 + 4);
  } while( true );
}



/* 0x001b8b44 FUN_001c8b44 */

int * FUN_001c8b44(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar3 = (int *)param_1[2];
  if (piVar3 == (int *)0x0) {
    piVar8 = (int *)param_1[3];
  }
  else {
    piVar2 = (int *)param_1[3];
    piVar8 = piVar3;
    if (piVar2 != (int *)0x0) {
      for (piVar7 = piVar2; (int *)piVar7[2] != (int *)0x0; piVar7 = (int *)piVar7[2]) {
      }
      piVar8 = (int *)piVar7[3];
      if (piVar7 != param_1) {
        piVar3[1] = (int)piVar7;
        piVar7[2] = (int)piVar3;
        piVar3 = piVar7;
        if (piVar2 != piVar7) {
          piVar3 = (int *)piVar7[1];
          piVar4 = piVar3;
          if (piVar8 != (int *)0x0) {
            piVar8[1] = (int)piVar3;
            piVar4 = (int *)piVar7[1];
          }
          piVar4[2] = (int)piVar8;
          piVar7[3] = (int)piVar2;
          *(int **)(param_1[3] + 4) = piVar7;
        }
        if (*(int **)(param_2 + 4) == param_1) {
          *(int **)(param_2 + 4) = piVar7;
          iVar5 = param_1[1];
        }
        else {
          iVar5 = param_1[1];
          if (*(int **)(iVar5 + 8) == param_1) {
            *(int **)(iVar5 + 8) = piVar7;
          }
          else {
            *(int **)(iVar5 + 0xc) = piVar7;
          }
        }
        iVar6 = *piVar7;
        iVar1 = *param_1;
        piVar7[1] = iVar5;
        *piVar7 = iVar1;
        *param_1 = iVar6;
        goto LAB_001c8bba;
      }
    }
  }
  piVar3 = (int *)param_1[1];
  if (piVar8 != (int *)0x0) {
    piVar8[1] = (int)piVar3;
  }
  if (*(int **)(param_2 + 4) == param_1) {
    *(int **)(param_2 + 4) = piVar8;
  }
  else {
    iVar5 = param_1[1];
    if (*(int **)(iVar5 + 8) == param_1) {
      *(int **)(iVar5 + 8) = piVar8;
    }
    else {
      *(int **)(iVar5 + 0xc) = piVar8;
    }
  }
  if (*(int **)(param_2 + 8) == param_1) {
    piVar2 = piVar8;
    if (param_1[3] == 0) {
      *(int *)(param_2 + 8) = param_1[1];
    }
    else {
      for (; (int *)piVar2[2] != (int *)0x0; piVar2 = (int *)piVar2[2]) {
      }
      *(int **)(param_2 + 8) = piVar2;
    }
  }
  if (*(int **)(param_2 + 0xc) == param_1) {
    piVar2 = piVar8;
    if (param_1[2] == 0) {
      iVar6 = *param_1;
      *(int *)(param_2 + 0xc) = param_1[1];
    }
    else {
      for (; (int *)piVar2[3] != (int *)0x0; piVar2 = (int *)piVar2[3]) {
      }
      iVar6 = *param_1;
      *(int **)(param_2 + 0xc) = piVar2;
    }
  }
  else {
    iVar6 = *param_1;
  }
LAB_001c8bba:
  if (iVar6 != 0) {
    iVar5 = param_2 + 4;
    while( true ) {
      piVar7 = piVar3;
      piVar2 = piVar8;
      if (*(int **)(param_2 + 4) == piVar8) break;
      if ((piVar8 != (int *)0x0) && (*piVar8 != 1)) goto LAB_001c8c30;
      piVar2 = (int *)piVar7[2];
      if (piVar2 == piVar8) {
        piVar3 = (int *)piVar7[3];
        if (*piVar3 == 0) {
          *piVar3 = 1;
          *piVar7 = 0;
          FUN_001c8960(piVar7,iVar5,0,piVar3,param_4);
          piVar3 = (int *)piVar7[3];
        }
        piVar8 = (int *)piVar3[2];
        if ((piVar8 == (int *)0x0) || (*piVar8 == 1)) {
          piVar4 = (int *)piVar3[3];
          if ((piVar4 == (int *)0x0) || (*piVar4 == 1)) {
            *piVar3 = 0;
            piVar3 = (int *)piVar7[1];
            goto LAB_001c8be6;
          }
LAB_001c8c18:
          iVar1 = *piVar7;
          *piVar3 = iVar1;
          *piVar7 = 1;
LAB_001c8c20:
          piVar3 = (int *)0x1;
          *piVar4 = 1;
        }
        else {
          piVar4 = (int *)piVar3[3];
          if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) goto LAB_001c8c18;
          *piVar8 = 1;
          *piVar3 = 0;
          FUN_001c898c(piVar3,iVar5);
          piVar3 = (int *)piVar7[3];
          iVar1 = *piVar7;
          piVar4 = (int *)piVar3[3];
          *piVar3 = iVar1;
          *piVar7 = 1;
          if (piVar4 != (int *)0x0) goto LAB_001c8c20;
        }
        FUN_001c8960(piVar7,iVar5,iVar1,piVar3,param_4);
        break;
      }
      if (*piVar2 == 0) {
        *piVar2 = 1;
        *piVar7 = 0;
        FUN_001c898c(piVar7,iVar5);
        piVar2 = (int *)piVar7[2];
      }
      piVar3 = (int *)piVar2[3];
      if ((piVar3 != (int *)0x0) && (*piVar3 != 1)) {
        piVar4 = (int *)piVar2[2];
        if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) goto LAB_001c8c6e;
        *piVar3 = 1;
        *piVar2 = 0;
        FUN_001c8960(piVar2,iVar5,0,piVar3,param_4);
        piVar4 = (int *)((int *)piVar7[2])[2];
        *(int *)piVar7[2] = *piVar7;
        *piVar7 = 1;
        if (piVar4 != (int *)0x0) goto LAB_001c8c76;
LAB_001c8c7a:
        FUN_001c898c(piVar7,iVar5);
        piVar2 = piVar8;
        if (piVar8 == (int *)0x0) {
          return param_1;
        }
        goto LAB_001c8c30;
      }
      piVar4 = (int *)piVar2[2];
      if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) {
LAB_001c8c6e:
        *piVar2 = *piVar7;
        *piVar7 = 1;
LAB_001c8c76:
        *piVar4 = 1;
        goto LAB_001c8c7a;
      }
      piVar3 = (int *)piVar7[1];
      *piVar2 = 0;
LAB_001c8be6:
      piVar8 = piVar7;
    }
    if (piVar2 != (int *)0x0) {
LAB_001c8c30:
      *piVar2 = 1;
    }
  }
  return param_1;
}



/* 0x001b8da4 FUN_001c8da4 */

void FUN_001c8da4(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  if (piVar4 == param_1) {
    if (piVar2 != param_2) {
      puVar1 = (undefined4 *)param_2[1];
      *piVar4 = (int)piVar2;
      piVar4[1] = (int)puVar1;
      *puVar1 = piVar4;
      piVar2[1] = (int)piVar4;
      param_2[1] = (int)param_2;
      *param_2 = (int)param_2;
    }
    return;
  }
  if (piVar2 == param_2) {
    puVar1 = (undefined4 *)param_1[1];
    *piVar2 = (int)piVar4;
    piVar2[1] = (int)puVar1;
    *puVar1 = piVar2;
    piVar4[1] = (int)piVar2;
    param_1[1] = (int)param_1;
    *param_1 = (int)param_1;
    return;
  }
  *param_1 = (int)piVar2;
  *param_2 = (int)piVar4;
  iVar3 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = iVar3;
  iVar3 = *param_1;
  *(int **)param_1[1] = param_1;
  *(int **)(iVar3 + 4) = param_1;
  iVar3 = *param_2;
  *(int **)param_2[1] = param_2;
  *(int **)(iVar3 + 4) = param_2;
  return;
}



/* 0x001b8df4 FUN_001c8df4 */

void FUN_001c8df4(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_3) {
    piVar1 = *(int **)(param_1 + 4);
    piVar2 = *(int **)(param_3 + 4);
    piVar3 = *(int **)(param_2 + 4);
    *piVar2 = param_1;
    *piVar3 = param_3;
    *piVar1 = param_2;
    *(int **)(param_1 + 4) = piVar2;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
    *(int **)(param_2 + 4) = piVar1;
  }
  return;
}



/* 0x001b8e28 FUN_001c8e28 */

void FUN_001c8e28(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  *param_1 = param_2;
  param_1[1] = iVar1;
  **(int **)(param_2 + 4) = (int)param_1;
  *(int **)(param_2 + 4) = param_1;
  return;
}



/* 0x001b8e38 FUN_001c8e38 */

void FUN_001c8e38(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  return;
}



/* 0x001b8e98 FUN_001c8e98 */

uint FUN_001c8e98(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  if (uVar1 != 0xffffffff) {
    uVar1 = (uint)*(byte *)param_1[2];
    param_1[2] = (int)((byte *)param_1[2] + 1);
  }
  return uVar1;
}



/* 0x001b8f24 FUN_001c8f24 */

int FUN_001c8f24(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  size_t __n;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      __n = param_1[3] - param_1[2];
      if (__n != 0) {
        if (param_3 - iVar2 < (int)__n) {
          __n = param_3 - iVar2;
        }
        iVar2 = iVar2 + __n;
        memcpy(param_2,(void *)param_1[2],__n);
        param_1[2] = param_1[2] + __n;
        if (param_3 <= iVar2) {
          return iVar2;
        }
        param_2 = param_2 + __n;
      }
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
      if (iVar1 == -1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      *param_2 = (char)iVar1;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return iVar2;
}



/* 0x001b8f88 FUN_001c8f88 */

int FUN_001c8f88(int *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  
  iVar3 = 0;
  if (param_3 < 1) {
    return 0;
  }
  do {
    __n = param_1[6] - param_1[5];
    if (__n != 0) {
      if (param_3 - iVar3 < (int)__n) {
        __n = param_3 - iVar3;
      }
      iVar3 = iVar3 + __n;
      memcpy((void *)param_1[5],param_2,__n);
      param_1[5] = param_1[5] + __n;
      if (param_3 <= iVar3) {
        return iVar3;
      }
      param_2 = param_2 + __n;
    }
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    iVar2 = (**(code **)(*param_1 + 0x34))(param_1,uVar1);
    if (iVar2 == -1) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < param_3);
  return iVar3;
}



/* 0x001b8fe8 FUN_001c8fe8 */

undefined4 * FUN_001c8fe8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c8fe8_1_00239210;
  FUN_001da854(param_1 + 7);
  return param_1;
}



/* 0x001b9060 FUN_001c9060 */

int FUN_001c9060(int *param_1,wchar_t *param_2,int param_3)

{
  wchar_t wVar1;
  size_t __n;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      __n = param_1[3] - param_1[2] >> 2;
      if (__n != 0) {
        if (param_3 - iVar2 < (int)__n) {
          __n = param_3 - iVar2;
        }
        iVar2 = iVar2 + __n;
        wmemcpy(param_2,(wchar_t *)param_1[2],__n);
        param_1[2] = param_1[2] + __n * 4;
        if (param_3 <= iVar2) {
          return iVar2;
        }
        param_2 = param_2 + __n;
      }
      wVar1 = (**(code **)(*param_1 + 0x28))(param_1);
      if (wVar1 == L'\xffffffff') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      *param_2 = wVar1;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return iVar2;
}



/* 0x001b90c8 FUN_001c90c8 */

int FUN_001c90c8(int *param_1,wchar_t *param_2,int param_3)

{
  int iVar1;
  wchar_t wVar2;
  size_t __n;
  int iVar3;
  
  iVar3 = 0;
  if (param_3 < 1) {
    return 0;
  }
  do {
    __n = param_1[6] - param_1[5] >> 2;
    if (__n != 0) {
      if (param_3 - iVar3 < (int)__n) {
        __n = param_3 - iVar3;
      }
      iVar3 = iVar3 + __n;
      wmemcpy((wchar_t *)param_1[5],param_2,__n);
      param_1[5] = param_1[5] + __n * 4;
      if (param_3 <= iVar3) {
        return iVar3;
      }
      param_2 = param_2 + __n;
    }
    wVar2 = *param_2;
    param_2 = param_2 + 1;
    iVar1 = (**(code **)(*param_1 + 0x34))(param_1,wVar2);
    if (iVar1 == -1) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < param_3);
  return iVar3;
}



/* 0x001b912c FUN_001c912c */

int FUN_001c912c(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  if (iVar1 != -1) {
    iVar1 = *(int *)param_1[2];
    param_1[2] = (int)((int *)param_1[2] + 1);
  }
  return iVar1;
}



/* 0x001b9144 FUN_001c9144 */

undefined4 FUN_001c9144(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_001da398(param_1,param_2 + 7,param_3,param_4,param_4);
  (**(code **)(*param_2 + 8))(param_2,param_3);
  FUN_001da7f8(param_2 + 7,param_3);
  return param_1;
}



/* 0x001b9188 FUN_001c9188 */

void FUN_001c9188(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001b9194 FUN_001c9194 */

undefined4 FUN_001c9194(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001b91b0 FUN_001c91b0 */

undefined4
FUN_001c91b0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001b91ec FUN_001c91ec */

void FUN_001c91ec(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



/* 0x001b9278 FUN_001c9278 */

void FUN_001c9278(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  return;
}



/* 0x001b9284 FUN_001c9284 */

uint FUN_001c9284(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1[2];
  if (((uint)param_1[1] < uVar1) && (*(byte *)(uVar1 - 1) == param_2)) {
    param_1[2] = uVar1 - 1;
    return (uint)*(byte *)(uVar1 - 1);
  }
  uVar1 = (**(code **)(*param_1 + 0x2c))();
  return uVar1;
}



/* 0x001b937c FUN_001c937c */

undefined4 * FUN_001c937c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 0x14);
  param_1[2] = uVar3;
  param_1[1] = uVar4;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  *param_1 = &PTR_FUN_001c8fe8_1_00239210;
  param_1[6] = uVar5;
  FUN_001da398(param_1 + 7,param_2 + 0x1c,uVar1,uVar2,param_4);
  return param_1;
}



/* 0x001b93c4 FUN_001c93c4 */

void FUN_001c93c4(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_9 [5];
  
  FUN_001d828c(param_1,param_2,auStack_9);
  return;
}



/* 0x001b941c FUN_001c941c */

void FUN_001c941c(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001b9428 FUN_001c9428 */

undefined4 FUN_001c9428(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001b9444 FUN_001c9444 */

undefined4
FUN_001c9444(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001b9480 FUN_001c9480 */

void FUN_001c9480(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



/* 0x001b950c FUN_001c950c */

void FUN_001c950c(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  return;
}



/* 0x001b9560 FUN_001c9560 */

undefined4 FUN_001c9560(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 < (undefined4 *)param_1[6]) {
    *puVar1 = param_2;
    param_1[5] = (int)(puVar1 + 1);
  }
  else {
    param_2 = (**(code **)(*param_1 + 0x34))();
  }
  return param_2;
}



/* 0x001b9580 FUN_001c9580 */

void FUN_001c9580(int *param_1)

{
  (**(code **)(*param_1 + 0x30))();
  return;
}



/* 0x001b9624 FUN_001c9624 */

undefined4 * FUN_001c9624(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 0x14);
  param_1[2] = uVar3;
  param_1[1] = uVar4;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  *param_1 = &PTR_LAB_001c9004_1_00239250;
  param_1[6] = uVar5;
  FUN_001da398(param_1 + 7,param_2 + 0x1c,uVar1,uVar2,param_4);
  return param_1;
}



/* 0x001b966c FUN_001c966c */

void FUN_001c966c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_9 [5];
  
  FUN_001d834c(param_1,param_2,auStack_9);
  return;
}



/* 0x001b9680 FUN_001c9680 */

undefined4 * FUN_001c9680(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  param_1[1] = 0;
  *param_1 = &DAT_002392a0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 0xb;
  do {
    puVar1[-2] = 0;
    puVar2 = puVar1 + 2;
    puVar1[-1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0x1b);
  param_1[0x1a] = param_1 + 9;
  param_1[0x19] = 8;
  FUN_001d8f60(puVar2);
  return param_1;
}



/* 0x001b9828 FUN_001c9828 */

void FUN_001c9828(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    (*(code *)piVar1[1])(param_2,param_1,piVar1[2]);
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}



/* 0x001b985c FUN_001c985c */

void FUN_001c985c(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (void *)0x0) {
    piVar4 = (int *)((int)puVar2 + 0xc);
    DataMemoryBarrier(0x1f);
    while( true ) {
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 != 0) break;
      pvVar5 = (void *)*puVar2;
      operator_delete(puVar2);
      if (pvVar5 == (void *)0x0) break;
      DataMemoryBarrier(0x1f);
      piVar4 = (int *)((int)pvVar5 + 0xc);
      puVar2 = pvVar5;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



/* 0x001b989c FUN_001c989c */

undefined4 * FUN_001c989c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &DAT_002392a0;
  FUN_001c9828(param_1,0);
  FUN_001c985c(param_1);
  puVar1 = (undefined4 *)param_1[0x1a];
  if (puVar1 != param_1 + 9) {
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete__(puVar1);
    }
    param_1[0x1a] = 0;
  }
  FUN_001da854(param_1 + 0x1b);
  return param_1;
}



/* 0x001b98d8 FUN_001c98d8 */

void * FUN_001c98d8(void *param_1)

{
  FUN_001c989c();
  operator_delete(param_1);
  return param_1;
}



/* 0x001b9a10 FUN_001c9a10 */

undefined4 * FUN_001c9a10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c9a10_1_00239560;
  FUN_001da358();
  return param_1;
}



/* 0x001b9b30 FUN_001c9b30 */

undefined4 FUN_001c9b30(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x14),auStack_c);
  return param_1;
}



/* 0x001b9b48 FUN_001c9b48 */

undefined4 FUN_001c9b48(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x1c),auStack_c);
  return param_1;
}



/* 0x001b9b60 FUN_001c9b60 */

undefined4 FUN_001c9b60(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x24),auStack_c);
  return param_1;
}



/* 0x001b9b78 FUN_001c9b78 */

undefined4 FUN_001c9b78(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 8),auStack_c);
  return param_1;
}



/* 0x001b9b90 FUN_001c9b90 */

undefined4 FUN_001c9b90(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x14),auStack_c);
  return param_1;
}



/* 0x001b9ba8 FUN_001c9ba8 */

undefined4 FUN_001c9ba8(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x1c),auStack_c);
  return param_1;
}



/* 0x001b9bc0 FUN_001c9bc0 */

undefined4 FUN_001c9bc0(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x24),auStack_c);
  return param_1;
}



/* 0x001b9bd8 FUN_001c9bd8 */

undefined4 FUN_001c9bd8(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 8),auStack_c);
  return param_1;
}



/* 0x001b9bf0 FUN_001c9bf0 */

undefined4 FUN_001c9bf0(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x14),auStack_c);
  return param_1;
}



/* 0x001b9c08 FUN_001c9c08 */

undefined4 FUN_001c9c08(undefined4 param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,*(undefined4 *)(*(int *)(param_2 + 8) + 0x1c),auStack_c);
  return param_1;
}



/* 0x001b9c60 FUN_001c9c60 */

undefined4 * FUN_001c9c60(undefined4 *param_1)

{
  *param_1 = &DAT_00239640;
  if (*(char *)((int)param_1 + 0x43) != '\0') {
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[5] != (void *)0x0) {
      operator_delete__((void *)param_1[5]);
    }
    if ((void *)param_1[7] != (void *)0x0) {
      operator_delete__((void *)param_1[7]);
    }
    if ((void *)param_1[9] != (void *)0x0) {
      operator_delete__((void *)param_1[9]);
    }
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001b9cec FUN_001c9cec */

void * FUN_001c9cec(void *param_1)

{
  FUN_001c9c60();
  operator_delete(param_1);
  return param_1;
}



/* 0x001b9d00 FUN_001c9d00 */

undefined4 * FUN_001c9d00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c9a10_1_00239560;
  FUN_001da358();
  operator_delete(param_1);
  return param_1;
}



/* 0x001b9d54 FUN_001c9d54 */

undefined4 * FUN_001c9d54(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001c9a40_1_00239370;
  FUN_001da358();
  operator_delete(param_1);
  return param_1;
}



/* 0x001b9da8 FUN_001c9da8 */

undefined4 * FUN_001c9da8(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001c9a88_1_00239590;
  FUN_001da358();
  operator_delete(param_1);
  return param_1;
}



/* 0x001b9e68 FUN_001c9e68 */

undefined4 * FUN_001c9e68(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c9e68_1_00239470;
  FUN_001d7bf0(param_1 + 2);
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001b9e94 FUN_001c9e94 */

void * FUN_001c9e94(void *param_1)

{
  FUN_001c9e68();
  operator_delete(param_1);
  return param_1;
}



/* 0x001b9ea8 FUN_001c9ea8 */

undefined4 * FUN_001c9ea8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c9ea8_1_00239610;
  FUN_001c9e68();
  return param_1;
}



/* 0x001ba010 FUN_001ca010 */

undefined4 * FUN_001ca010(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ca010_1_002394c0;
  FUN_001d3d70();
  return param_1;
}



/* 0x001ba0fc FUN_001ca0fc */

void FUN_001ca0fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  
  FUN_001da1ec();
  (**(code **)(*param_1 + 0x18))(param_1,param_2,extraout_r2,*(code **)(*param_1 + 0x18),param_4);
  return;
}



/* 0x001ba114 FUN_001ca114 */

undefined4 * FUN_001ca114(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001c9ee0_1_002392e0;
  FUN_001d7bf0(param_1 + 2);
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001ba2d0 FUN_001ca2d0 */

int FUN_001ca2d0(undefined4 param_1,char *param_2,undefined4 param_3,char *param_4,
                undefined1 param_5)

{
  char *__s1;
  int iVar1;
  size_t sVar2;
  char *__locale;
  undefined1 uStack00000000;
  
  __s1 = setlocale(1,(char *)0x0);
  if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"C"), iVar1 == 0)) {
    iVar1 = vsprintf(param_2,param_4,&param_5);
  }
  else {
    sVar2 = strlen(__s1);
    __locale = operator_new__(sVar2 + 1);
    memcpy(__locale,__s1,sVar2 + 1);
    setlocale(1,"C");
    iVar1 = vsprintf(param_2,param_4,&param_5);
    if (__locale != (char *)0x0) {
      setlocale(1,__locale);
      operator_delete__(__locale);
    }
  }
  return iVar1;
}



/* 0x001ba358 FUN_001ca358 */

int FUN_001ca358(int *param_1,void *param_2,int param_3,void *param_4)

{
  if ((char)param_1[7] == '\x01') {
    memcpy(param_4,param_2,param_3 - (int)param_2);
  }
  else {
    if ((char)param_1[7] == '\0') {
      FUN_001da1ec();
    }
    param_3 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,param_4);
  }
  return param_3;
}



/* 0x001ba434 FUN_001ca434 */

void FUN_001ca434(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001ba440 FUN_001ca440 */

undefined4 FUN_001ca440(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001ba450 FUN_001ca450 */

undefined4 FUN_001ca450(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x14))();
  return param_1;
}



/* 0x001ba460 FUN_001ca460 */

undefined4 FUN_001ca460(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))();
  return param_1;
}



/* 0x001ba470 FUN_001ca470 */

undefined4 FUN_001ca470(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x1c))();
  return param_1;
}



/* 0x001ba480 FUN_001ca480 */

void FUN_001ca480(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  return;
}



/* 0x001ba48c FUN_001ca48c */

undefined4 FUN_001ca48c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  return uVar1;
}



/* 0x001ba4bc FUN_001ca4bc */

undefined4 FUN_001ca4bc(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1;
}



/* 0x001ba590 FUN_001ca590 */

void FUN_001ca590(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001ba59c FUN_001ca59c */

undefined4 FUN_001ca59c(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001ba5ac FUN_001ca5ac */

undefined4 FUN_001ca5ac(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x14))();
  return param_1;
}



/* 0x001ba5bc FUN_001ca5bc */

undefined4 FUN_001ca5bc(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))();
  return param_1;
}



/* 0x001ba5cc FUN_001ca5cc */

undefined4 FUN_001ca5cc(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x1c))();
  return param_1;
}



/* 0x001ba5dc FUN_001ca5dc */

void FUN_001ca5dc(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  return;
}



/* 0x001ba5e8 FUN_001ca5e8 */

undefined4 FUN_001ca5e8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  return uVar1;
}



/* 0x001ba618 FUN_001ca618 */

undefined4 FUN_001ca618(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1;
}



/* 0x001ba878 FUN_001ca878 */

undefined4
FUN_001ca878(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  (**(code **)(*param_2 + 0xc))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return param_1;
}



/* 0x001ba904 FUN_001ca904 */

undefined4
FUN_001ca904(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0xc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001ba9d0 FUN_001ca9d0 */

void FUN_001ca9d0(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* 0x001ba9dc FUN_001ca9dc */

undefined4 FUN_001ca9dc(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



/* 0x001ba9ec FUN_001ca9ec */

undefined4 FUN_001ca9ec(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x14))();
  return param_1;
}



/* 0x001ba9fc FUN_001ca9fc */

undefined4 FUN_001ca9fc(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))();
  return param_1;
}



/* 0x001bab28 FUN_001cab28 */

undefined4
FUN_001cab28(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0xc))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bab64 FUN_001cab64 */

undefined4
FUN_001cab64(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x10))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001baba0 FUN_001caba0 */

undefined4
FUN_001caba0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x14))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001babdc FUN_001cabdc */

undefined4
FUN_001cabdc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x18))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bac18 FUN_001cac18 */

undefined4
FUN_001cac18(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x1c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bac54 FUN_001cac54 */

undefined4
FUN_001cac54(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x20))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bac90 FUN_001cac90 */

undefined4
FUN_001cac90(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x24))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001baccc FUN_001caccc */

undefined4
FUN_001caccc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x28))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bad08 FUN_001cad08 */

undefined4
FUN_001cad08(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x2c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bad44 FUN_001cad44 */

undefined4
FUN_001cad44(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x30))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001badc4 FUN_001cadc4 */

undefined4
FUN_001cadc4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0xc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001badf0 FUN_001cadf0 */

undefined4
FUN_001cadf0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0x10))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001bae1c FUN_001cae1c */

undefined4
FUN_001cae1c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001bae50 FUN_001cae50 */

undefined4
FUN_001cae50(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x18))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001bae84 FUN_001cae84 */

undefined4
FUN_001cae84(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x1c))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001baeb4 FUN_001caeb4 */

undefined4
FUN_001caeb4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*param_2 + 0x20))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return param_1;
}



/* 0x001baee4 FUN_001caee4 */

undefined4
FUN_001caee4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0x24))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



/* 0x001baf4c FUN_001caf4c */

undefined4 * FUN_001caf4c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  param_1[2] = param_2;
  param_1[1] = (uint)(param_3 != 0);
  *param_1 = &DAT_002393f0;
  uVar1 = FUN_001da710();
  param_1[4] = uVar1;
  FUN_001d7c74(param_1,0);
  return param_1;
}



/* 0x001baf84 FUN_001caf84 */

undefined4 * FUN_001caf84(undefined4 *param_1,undefined4 param_2,char *param_3,int param_4)

{
  char *__s2;
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  
  param_1[1] = (uint)(param_4 != 0);
  param_1[2] = 0;
  *param_1 = &DAT_002393f0;
  __s2 = (char *)FUN_001da710();
  iVar1 = strcmp(param_3,__s2);
  if (iVar1 == 0) {
    param_1[4] = __s2;
  }
  else {
    sVar2 = strlen(param_3);
    pvVar3 = operator_new__(sVar2 + 1);
    pvVar3 = memcpy(pvVar3,param_3,sVar2 + 1);
    param_1[4] = pvVar3;
  }
  FUN_001d7c74(param_1,param_2);
  return param_1;
}



/* 0x001bb28c FUN_001cb28c */

undefined4
FUN_001cb28c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0xc))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bb2c8 FUN_001cb2c8 */

undefined4
FUN_001cb2c8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x10))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bb304 FUN_001cb304 */

undefined4
FUN_001cb304(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x14))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bb340 FUN_001cb340 */

undefined4
FUN_001cb340(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x18))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bb37c FUN_001cb37c */

undefined4
FUN_001cb37c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  (**(code **)(*param_2 + 0x1c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}



/* 0x001bb3d0 FUN_001cb3d0 */

undefined4 * FUN_001cb3d0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = (uint)(param_2 != 0);
  *param_1 = &PTR_FUN_001c9e68_1_00239470;
  uVar1 = FUN_001da6ec();
  param_1[2] = uVar1;
  return param_1;
}



/* 0x001bb434 FUN_001cb434 */

void FUN_001cb434(int *param_1)

{
  (**(code **)(*param_1 + 8))();
  return;
}



/* 0x001bb440 FUN_001cb440 */

undefined4 FUN_001cb440(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}



/* 0x001bb45c FUN_001cb45c */

void FUN_001cb45c(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* 0x001bb5a8 FUN_001cb5a8 */

undefined4 FUN_001cb5a8(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}



/* 0x001bb5b8 FUN_001cb5b8 */

void FUN_001cb5b8(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* 0x001bb640 FUN_001cb640 */

void FUN_001cb640(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00242968);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&DAT_00239dfc,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001bb68c FUN_001cb68c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001cb68c(int *param_1,int *param_2,int *param_3,int param_4,int param_5,undefined1 param_6
                  ,undefined4 param_7,byte *param_8,byte *param_9)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  char cVar8;
  int local_34;
  int *local_30;
  uint local_2c;
  
  local_2c = (uint)(byte)local_2c;
  local_34._0_1_ = (char)param_4;
  piVar2 = (int *)FUN_001cb640(param_5 + 0x6c);
  cVar8 = (char)local_34;
joined_r0x001cb6c0:
  local_34._1_3_ = (undefined3)((uint)param_4 >> 8);
  do {
    if (param_8 == param_9) goto LAB_001cb770;
    bVar1 = *param_8;
    uVar5 = (uint)*(byte *)((int)piVar2 + bVar1 + 0x11d);
    if (uVar5 == 0) {
      uVar5 = (**(code **)(*piVar2 + 0x20))(piVar2);
      if (uVar5 != 0) {
        *(char *)((int)piVar2 + bVar1 + 0x11d) = (char)uVar5;
        goto LAB_001cb744;
      }
    }
    else {
LAB_001cb744:
      if (uVar5 == 0x25) {
        pbVar6 = param_8 + 1;
        if (param_9 == pbVar6) goto LAB_001cb770;
        uVar4 = (uint)param_8[1];
        uVar5 = (uint)*(byte *)((int)piVar2 + uVar4 + 0x11d);
        if (uVar5 == 0) {
          uVar5 = (**(code **)(*piVar2 + 0x20))(piVar2,uVar4,0);
          uVar7 = uVar5;
          if (uVar5 != 0) {
            *(char *)((int)piVar2 + uVar4 + 0x11d) = (char)uVar5;
            if (uVar5 != 0x4f && uVar5 != 0x45) goto LAB_001cb7c6;
            goto LAB_001cb6e4;
          }
        }
        else {
          uVar7 = uVar5;
          if (uVar5 == 0x4f || uVar5 == 0x45) {
LAB_001cb6e4:
            pbVar6 = param_8 + 2;
            if (param_9 == pbVar6) {
LAB_001cb770:
              local_34 = CONCAT31(local_34._1_3_,cVar8);
              *param_1 = (int)param_3;
              param_1[1] = local_34;
              return param_1;
            }
            bVar1 = param_8[2];
            uVar5 = (uint)*(byte *)((int)piVar2 + bVar1 + 0x11d);
            if ((uVar5 == 0) && (uVar5 = (**(code **)(*piVar2 + 0x20))(piVar2), uVar5 != 0)) {
              *(char *)((int)piVar2 + bVar1 + 0x11d) = (char)uVar5;
            }
          }
          else {
LAB_001cb7c6:
            uVar7 = 0;
          }
        }
        param_8 = pbVar6;
        local_34 = CONCAT31(local_34._1_3_,cVar8);
        (**(code **)(*param_2 + 8))
                  (&local_30,param_2,param_3,local_34,param_5,param_6,param_7,uVar5,uVar7);
        local_34 = CONCAT31(local_34._1_3_,(byte)local_2c);
        param_3 = local_30;
        cVar8 = (byte)local_2c;
        goto LAB_001cb734;
      }
    }
    if (cVar8 == '\0') {
      if ((byte *)param_3[5] < (byte *)param_3[6]) {
        *(byte *)param_3[5] = *param_8;
        param_3[5] = param_3[5] + 1;
      }
      else {
        iVar3 = (**(code **)(*param_3 + 0x34))(param_3);
        if (iVar3 == -1) break;
      }
    }
    param_8 = param_8 + 1;
  } while( true );
  cVar8 = '\x01';
  local_34 = param_4;
LAB_001cb734:
  param_8 = param_8 + 1;
  param_4 = local_34;
  goto joined_r0x001cb6c0;
}



/* 0x001bb7f8 FUN_001cb7f8 */

undefined4 *
FUN_001cb7f8(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
            uint param_6,int *param_7,int param_8,int param_9,int param_10,int param_11,
            uint *param_12)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  piVar1 = (int *)FUN_001cb640(param_11 + 0x6c);
  if (param_10 == 2) {
    iVar4 = 10;
  }
  else if (param_10 == 4) {
    iVar4 = 1000;
  }
  else {
    iVar4 = 1;
  }
  iVar5 = 0;
  iVar6 = 0;
  do {
    if (param_3 == (int *)0x0) {
      iVar7 = 1;
    }
    else {
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          param_4 = (uint)*(byte *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          if (param_4 == 0xffffffff) {
            iVar7 = 1;
            param_3 = (int *)0x0;
            goto LAB_001cb852;
          }
        }
      }
      iVar7 = 0;
    }
LAB_001cb852:
    if (param_5 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
        }
        else {
          param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          if (param_6 == 0xffffffff) {
            iVar2 = 1;
            param_5 = (int *)0x0;
            goto LAB_001cb860;
          }
        }
      }
      iVar2 = 0;
    }
LAB_001cb860:
    if (iVar2 == iVar7) {
      if (iVar6 == param_10) {
LAB_001cb86a:
        *param_7 = iVar5;
        goto LAB_001cb86e;
      }
LAB_001cb92c:
      if (iVar6 == 2 && param_10 == 4) {
        *param_7 = iVar5 + -100;
      }
      else {
        *param_12 = *param_12 | 4;
      }
LAB_001cb86e:
      *param_1 = param_3;
      param_1[1] = param_4;
      return param_1;
    }
    if (iVar6 == param_10) goto LAB_001cb86a;
    uVar8 = 0xff;
    if (param_3 != (int *)0x0) {
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          param_4 = (uint)*(byte *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3,0xff);
          uVar8 = 0xff;
          if (param_4 == 0xffffffff) {
            param_3 = (int *)0x0;
            goto LAB_001cb892;
          }
        }
      }
      uVar8 = param_4 & 0xff;
    }
LAB_001cb892:
    uVar3 = (uint)*(byte *)((int)piVar1 + uVar8 + 0x11d);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,uVar8,0x2a);
      if (uVar3 == 0x2a) goto LAB_001cb92c;
      *(char *)((int)piVar1 + uVar8 + 0x11d) = (char)uVar3;
    }
    if (9 < (uVar3 - 0x30 & 0xff)) goto LAB_001cb92c;
    iVar5 = (uVar3 - 0x30) + iVar5 * 10;
    if ((param_9 < iVar4 * iVar5) || (iVar4 * iVar5 + iVar4 <= param_8)) goto LAB_001cb92c;
    iVar4 = iVar4 / 10;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 1;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      param_4 = 0xffffffff;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}



/* 0x001bb9cc FUN_001cb9cc */

undefined4 *
FUN_001cb9cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_38;
  uint uStack_34;
  int *local_30;
  uint local_2c;
  int local_28;
  int local_24 [2];
  
  local_30 = (int *)param_3;
  local_2c = param_4;
  FUN_001cb640(param_7 + 0x6c);
  local_24[0] = 0;
  FUN_001cb7f8(&local_38,param_2,local_30,local_2c,param_5,param_6,&local_28,0,9999,4,param_7,
               local_24);
  local_30 = local_38;
  local_2c = uStack_34;
  if (local_24[0] == 0) {
    if (local_28 < 0) {
      local_28 = local_28 + 100;
    }
    else {
      local_28 = local_28 + -0x76c;
    }
    *(int *)(param_9 + 0x14) = local_28;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  piVar3 = local_38;
  if (local_38 == (int *)0x0) {
    uVar5 = 1;
    uVar4 = uStack_34;
  }
  else {
    if (uStack_34 == 0xffffffff) {
      if ((byte *)local_38[2] < (byte *)local_38[3]) {
        uStack_34 = (uint)*(byte *)local_38[2];
      }
      else {
        uStack_34 = (**(code **)(*local_38 + 0x24))(local_38);
        if (uStack_34 == 0xffffffff) {
          uVar5 = 1;
          piVar3 = (int *)0x0;
          uVar4 = uStack_34;
          goto LAB_001cba5a;
        }
      }
    }
    uVar5 = 0;
    uVar4 = uStack_34;
  }
LAB_001cba5a:
  if ((param_5 == (int *)0x0) ||
     (((param_6 == -1 && ((uint)param_5[3] <= (uint)param_5[2])) &&
      (iVar1 = (**(code **)(*param_5 + 0x24))(), iVar1 == -1)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  bVar6 = uVar2 == uVar5;
  *param_1 = piVar3;
  if (bVar6) {
    uVar2 = *param_8;
  }
  param_1[1] = uVar4;
  if (bVar6) {
    *param_8 = uVar2 | 2;
  }
  return param_1;
}



/* 0x001bbb58 FUN_001cbb58 */

void FUN_001cbb58(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b80);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_002397a0,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



/* 0x001bbb9c FUN_001cbb9c */

void FUN_001cbb9c(int param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  undefined1 uVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  *(undefined1 *)(param_1 + 100) = 1;
  piVar4 = (int *)FUN_001cbb58(param_2);
  (**(code **)(*piVar4 + 0x10))(&local_40,piVar4);
  puVar1 = (uint *)(local_40 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0xc) = uVar5;
  if (puVar1 != &DAT_00242a08) {
    piVar9 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar8 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0xc);
  }
  pcVar6 = operator_new__(uVar5);
  (**(code **)(*piVar4 + 0x10))(&local_3c,piVar4);
  FUN_001ead84(&local_3c,pcVar6,*(undefined4 *)(param_1 + 0xc),0);
  if ((undefined4 *)(local_3c + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar8 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_3c + -0xc));
    }
  }
  *(char **)(param_1 + 8) = pcVar6;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*pcVar6 < '\x01') {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  iVar8 = *piVar4;
  *(undefined1 *)(param_1 + 0x10) = uVar3;
  (**(code **)(iVar8 + 0x14))(&local_38,piVar4);
  puVar1 = (uint *)(local_38 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x18) = uVar5;
  if (puVar1 != &DAT_00242a08) {
    piVar9 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar8 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x18);
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar4 + 0x14))(&local_34,piVar4);
  FUN_001ead84(&local_34,pvVar7,*(undefined4 *)(param_1 + 0x18),0);
  if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar8 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  iVar8 = *piVar4;
  *(void **)(param_1 + 0x14) = pvVar7;
  (**(code **)(iVar8 + 0x18))(&local_30,piVar4);
  puVar1 = (uint *)(local_30 + -0xc);
  uVar5 = *puVar1;
  *(uint *)(param_1 + 0x20) = uVar5;
  if (puVar1 != &DAT_00242a08) {
    piVar9 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar8 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar1);
    }
    uVar5 = *(uint *)(param_1 + 0x20);
  }
  pvVar7 = operator_new__(uVar5);
  (**(code **)(*piVar4 + 0x18))(local_2c,piVar4);
  FUN_001ead84(local_2c,pvVar7,*(undefined4 *)(param_1 + 0x20),0);
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar8 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_2c[0] + -0xc));
    }
  }
  iVar8 = *piVar4;
  *(void **)(param_1 + 0x1c) = pvVar7;
  uVar3 = (**(code **)(iVar8 + 8))(piVar4);
  *(undefined1 *)(param_1 + 0x24) = uVar3;
  uVar3 = (**(code **)(*piVar4 + 0xc))(piVar4);
  *(undefined1 *)(param_1 + 0x25) = uVar3;
  piVar4 = (int *)FUN_001cb640(param_2);
  pvVar7 = DAT_0023c214;
  iVar8 = (int)DAT_0023c214 + 0x24;
  if ((char)piVar4[7] == '\x01') {
    memcpy((void *)(param_1 + 0x26),DAT_0023c214,0x24);
  }
  else {
    if ((char)piVar4[7] == '\0') {
      FUN_001da1ec();
    }
    (**(code **)(*piVar4 + 0x1c))(piVar4,pvVar7,iVar8,(void *)(param_1 + 0x26));
  }
  pvVar7 = DAT_0023c210;
  iVar8 = (int)DAT_0023c210 + 0x1a;
  if ((char)piVar4[7] == '\x01') {
    memcpy((void *)(param_1 + 0x4a),DAT_0023c210,0x1a);
  }
  else {
    if ((char)piVar4[7] == '\0') {
      FUN_001da1ec(piVar4);
    }
    (**(code **)(*piVar4 + 0x1c))(piVar4,pvVar7,iVar8,(void *)(param_1 + 0x4a));
  }
  return;
}



/* 0x001bbed4 FUN_001cbed4 */

void FUN_001cbed4(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_001daa84(&DAT_00241b78);
  if ((uVar1 < *(uint *)(*param_1 + 8)) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 4) + uVar1 * 4), iVar2 != 0)) {
    iVar2 = __dynamic_cast(iVar2,&DAT_00239eb0,&PTR_PTR_00239698,0);
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    FUN_001ea37c();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_bad_cast();
}



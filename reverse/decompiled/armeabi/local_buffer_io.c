/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001ae6ec FUN_001be6ec */

size_t FUN_001be6ec(void *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = *(int *)(*param_4 + 0x8530);
  if (*(int *)(iVar1 + 4) == 0) {
    return 0;
  }
  sVar2 = param_3 * param_2;
  *(bool *)(*param_4 + 0xb3) = *(int *)(iVar1 + 0x3c) == 1;
  if ((int)sVar2 < (int)*(size_t *)(iVar1 + 4)) {
    memcpy(param_1,*(void **)(iVar1 + 8),sVar2);
    *(size_t *)(iVar1 + 8) = *(int *)(iVar1 + 8) + sVar2;
    *(size_t *)(iVar1 + 4) = *(int *)(iVar1 + 4) - sVar2;
    return sVar2;
  }
  memcpy(param_1,*(void **)(iVar1 + 8),*(size_t *)(iVar1 + 4));
  sVar2 = *(size_t *)(iVar1 + 4);
  if (*(int *)(iVar1 + 0x38) == 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    return sVar2;
  }
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 0x38);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x34);
  param_4[0x8a] = *(int *)(iVar1 + 0x2c);
  param_4[0x8b] = *(int *)(iVar1 + 0x30);
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + 1;
  return sVar2;
}



/* 0x001b60a4 FUN_001c60a4 */

undefined4 FUN_001c60a4(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    if (-1 < param_1) {
      curlx_tvnow(&local_20);
      iVar2 = param_1;
      while( true ) {
        iVar2 = poll((pollfd *)0x0,0,iVar2);
        if (iVar2 != -1) {
          if (iVar2 == 0) {
            return 0;
          }
          return 0xffffffff;
        }
        puVar1 = (uint *)__errno();
        if ((*puVar1 & 0xfffffffb) != 0) break;
        curlx_tvnow(&local_18);
        iVar2 = curlx_tvdiff(local_18,local_14,local_20,local_1c);
        iVar2 = param_1 - iVar2;
        if (iVar2 < 1) {
          return 0xffffffff;
        }
      }
      return 0xffffffff;
    }
    puVar3 = (undefined4 *)__errno(param_1);
    *puVar3 = 0x16;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



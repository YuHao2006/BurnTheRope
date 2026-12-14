/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001db5ec FUN_001eb5ec */

int FUN_001eb5ec(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + -4)) {
    FUN_001eb538();
    iVar1 = *param_1;
  }
  return iVar1;
}



/* 0x001db604 FUN_001eb604 */

int FUN_001eb604(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + -0xc);
  if (-1 < *(int *)(iVar2 + -4)) {
    FUN_001eb538();
    iVar2 = *param_1;
  }
  return iVar2 + iVar1 + -1;
}



/* 0x001db688 FUN_001eb688 */

int * FUN_001eb688(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::erase");
  }
  uVar1 = *(uint *)(*param_1 + -0xc) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  FUN_001eb440(param_1,param_2,param_3,0,param_4);
  return param_1;
}



/* 0x001db6fc FUN_001eb6fc */

int * FUN_001eb6fc(int *param_1,int param_2,int param_3,size_t param_4,byte param_5)

{
  if ((uint)((0x3ffffffc - *(int *)(*param_1 + -0xc)) + param_3) < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::_M_replace_aux");
  }
  FUN_001eb440();
  if (param_4 != 0) {
    if (param_4 == 1) {
      *(byte *)(*param_1 + param_2) = param_5;
    }
    else {
      memset((void *)(*param_1 + param_2),(uint)param_5,param_4);
    }
  }
  return param_1;
}



/* 0x001db750 FUN_001eb750 */

void FUN_001eb750(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_001eb6fc(param_1,0,*(undefined4 *)(*param_1 + -0xc),param_2,param_3);
  return;
}



/* 0x001db788 FUN_001eb788 */

void FUN_001eb788(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::insert");
  }
  FUN_001eb6fc(param_1,param_2,0,param_3,param_4);
  return;
}



/* 0x001db7b0 FUN_001eb7b0 */

int FUN_001eb7b0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  FUN_001eb6fc(param_1,param_2 - iVar2,0,1,param_3);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  return iVar1 + (param_2 - iVar2);
}



/* 0x001db7d8 FUN_001eb7d8 */

void FUN_001eb7d8(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::replace");
  }
  uVar1 = *(uint *)(*param_1 + -0xc) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  FUN_001eb6fc(param_1,param_2,param_3);
  return;
}



/* 0x001db834 FUN_001eb834 */

int * FUN_001eb834(int *param_1,int param_2,undefined4 param_3,undefined1 *param_4,size_t param_5)

{
  FUN_001eb440();
  if (param_5 != 0) {
    if (param_5 == 1) {
      *(undefined1 *)(*param_1 + param_2) = *param_4;
      return param_1;
    }
    memcpy((void *)(*param_1 + param_2),param_4,param_5);
  }
  return param_1;
}



/* 0x001db864 FUN_001eb864 */

undefined4 * FUN_001eb864(undefined4 *param_1,undefined1 *param_2,size_t param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 *__dest;
  
  __dest = (undefined1 *)*param_1;
  if (0x3ffffffc < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::assign");
  }
  if (((param_2 < __dest) || (__dest + *(int *)(__dest + -0xc) < param_2)) ||
     (0 < *(int *)(__dest + -4))) {
    puVar1 = (undefined4 *)FUN_001eb834(param_1,0,*(int *)(__dest + -0xc),param_2,param_3);
    return puVar1;
  }
  if ((uint)((int)param_2 - (int)__dest) < param_3) {
    if (param_2 == __dest) goto LAB_001eb8b4;
    if (param_3 != 1) {
      memmove(__dest,param_2,param_3);
      __dest = (undefined1 *)*param_1;
      goto LAB_001eb8b4;
    }
  }
  else if (param_3 != 1) {
    memcpy(__dest,param_2,param_3);
    __dest = (undefined1 *)*param_1;
    goto LAB_001eb8b4;
  }
  *__dest = *param_2;
  __dest = (undefined1 *)*param_1;
LAB_001eb8b4:
  uVar2 = 8;
  if (__dest != &DAT_00242a14) {
    *(size_t *)(__dest + -0xc) = param_3;
    uVar2 = 0;
    *(undefined4 *)(__dest + -4) = 0;
  }
  if (__dest != &DAT_00242a14) {
    __dest[param_3] = uVar2;
  }
  return param_1;
}



/* 0x001db900 FUN_001eb900 */

undefined4 FUN_001eb900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_001eb864(param_1,param_2,param_3);
  return param_1;
}



/* 0x001db91c FUN_001eb91c */

void FUN_001eb91c(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_2 + -0xc);
  if (uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::assign");
  }
  uVar1 = uVar1 - param_3;
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  FUN_001eb864(param_1,*param_2 + param_3,param_4);
  return;
}



/* 0x001db948 FUN_001eb948 */

void FUN_001eb948(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_001eb864(param_1,param_2,sVar1,param_4);
  return;
}



/* 0x001db978 FUN_001eb978 */

void FUN_001eb978(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_001eb864(param_1,param_2,sVar1,param_4);
  return;
}



/* 0x001db994 FUN_001eb994 */

uint * FUN_001eb994(uint *param_1,uint param_2,uint param_3,size_t param_4)

{
  void *__src;
  uint uVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  size_t __n;
  
  uVar2 = *param_1;
  uVar1 = *(uint *)(uVar2 - 0xc);
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::insert");
  }
  if (0x3ffffffc - uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::insert");
  }
  if (((param_3 < uVar2) || (uVar1 + uVar2 < param_3)) || (0 < *(int *)(uVar2 - 4))) {
    param_1 = (uint *)FUN_001eb834(param_1,param_2,0,param_3,param_4);
  }
  else {
    iVar3 = param_3 - uVar2;
    FUN_001eb440(param_1,param_2,0);
    uVar1 = *param_1;
    __src = (void *)(uVar1 + iVar3);
    __dest = (void *)(uVar1 + param_2);
    if ((void *)((int)__src + param_4) <= __dest) {
      if (param_4 == 1) {
        *(undefined1 *)(uVar1 + param_2) = *(undefined1 *)(uVar1 + iVar3);
        return param_1;
      }
      memcpy(__dest,__src,param_4);
      return param_1;
    }
    if (__src < __dest) {
      __n = (int)__dest - (int)__src;
      if (__n == 1) {
        *(undefined1 *)(uVar1 + param_2) = *(undefined1 *)(uVar1 + iVar3);
      }
      else {
        __dest = memcpy(__dest,__src,__n);
      }
      if (param_4 - __n == 1) {
        *(undefined1 *)((int)__dest + __n) = *(undefined1 *)((int)__dest + param_4);
      }
      else {
        memcpy((void *)((int)__dest + __n),(void *)((int)__dest + param_4),param_4 - __n);
      }
    }
    else if (param_4 == 1) {
      *(undefined1 *)(uVar1 + param_2) = *(undefined1 *)((int)__src + 1);
    }
    else {
      memcpy(__dest,(void *)((int)__src + param_4),param_4);
    }
  }
  return param_1;
}



/* 0x001dbaac FUN_001ebaac */

void FUN_001ebaac(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_3 + -0xc);
  if (uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::insert");
  }
  uVar1 = uVar1 - param_4;
  if (uVar1 < param_5) {
    param_5 = uVar1;
  }
  FUN_001eb994(param_1,param_2,*param_3 + param_4,param_5);
  return;
}



/* 0x001dbadc FUN_001ebadc */

void FUN_001ebadc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_3);
  FUN_001eb994(param_1,param_2,param_3,sVar1);
  return;
}



/* 0x001dbb08 FUN_001ebb08 */

void FUN_001ebb08(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc) - 1;
  if (*(uint *)(*param_1 + -0xc) < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::erase");
  }
  FUN_001eb440(param_1,uVar1,1,0);
  return;
}



/* 0x001dbb5c FUN_001ebb5c */

void FUN_001ebb5c(size_t *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  size_t *psVar1;
  size_t *__dest;
  size_t __n;
  size_t sVar2;
  undefined1 uVar3;
  
  psVar1 = (size_t *)FUN_001eb328(*param_1 + param_3,param_1[1],param_2,param_2,param_4);
  __n = *param_1;
  __dest = psVar1 + 3;
  sVar2 = 0;
  if (__n != 0) {
    __dest = psVar1 + 3;
    if (__n == 1) {
      *(char *)(psVar1 + 3) = (char)param_1[3];
      sVar2 = *param_1;
    }
    else {
      __dest = memcpy(__dest,param_1 + 3,__n);
      sVar2 = *param_1;
    }
  }
  uVar3 = 8;
  if (psVar1 != &DAT_00242a08) {
    *psVar1 = sVar2;
    uVar3 = 0;
    psVar1[2] = 0;
  }
  if (psVar1 != &DAT_00242a08) {
    *(undefined1 *)((int)__dest + sVar2) = uVar3;
  }
  return;
}



/* 0x001dbba8 FUN_001ebba8 */

void FUN_001ebba8(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_14 [4];
  
  iVar3 = *param_1;
  if ((param_2 != *(uint *)(iVar3 + -8)) || (0 < *(int *)(iVar3 + -4))) {
    uVar1 = *(uint *)(iVar3 + -0xc);
    if (param_2 < uVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 - uVar1;
    }
    iVar3 = FUN_001ebb5c((uint *)(iVar3 + -0xc),auStack_14,iVar2);
    if ((undefined4 *)(*param_1 + -0xc) != &DAT_00242a08) {
      FUN_000765c0((undefined4 *)(*param_1 + -0xc),auStack_14);
    }
    *param_1 = iVar3;
  }
  return;
}



/* 0x001dbc28 FUN_001ebc28 */

int * FUN_001ebc28(int *param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  
  puVar1 = (undefined1 *)*param_2;
  __n = *(size_t *)(puVar1 + -0xc);
  if (__n != 0) {
    iVar2 = *param_1;
    iVar3 = *(int *)(iVar2 + -0xc);
    uVar4 = iVar3 + __n;
    if ((*(uint *)(iVar2 + -8) < uVar4) || (0 < *(int *)(iVar2 + -4))) {
      FUN_001ebba8(param_1,uVar4);
      iVar2 = *param_1;
      puVar1 = (undefined1 *)*param_2;
      iVar3 = *(int *)(iVar2 + -0xc);
    }
    if (__n == 1) {
      *(undefined1 *)(iVar2 + iVar3) = *puVar1;
    }
    else {
      memcpy((void *)(iVar2 + iVar3),puVar1,__n);
    }
    puVar1 = (undefined1 *)*param_1;
    if (puVar1 != &DAT_00242a14) {
      *(uint *)(puVar1 + -0xc) = uVar4;
      *(undefined4 *)(puVar1 + -4) = 0;
      puVar1[uVar4] = 0;
    }
  }
  return param_1;
}



/* 0x001dbd3c FUN_001ebd3c */

undefined4 * FUN_001ebd3c(undefined4 *param_1,undefined1 *param_2,size_t param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if (param_3 != 0) {
    puVar3 = (undefined1 *)*param_1;
    puVar2 = *(undefined1 **)(puVar3 + -0xc);
    if (0x3ffffffcU - (int)puVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea4f0("basic_string::append");
    }
    puVar5 = puVar2 + param_3;
    if ((*(undefined1 **)(puVar3 + -8) < puVar5) || (0 < *(int *)(puVar3 + -4))) {
      if ((param_2 < puVar3) || (puVar2 = puVar2 + (int)puVar3, puVar2 < param_2)) {
        FUN_001ebba8(param_1,puVar5,puVar2,puVar3,param_4);
        puVar3 = (undefined1 *)*param_1;
        puVar2 = *(undefined1 **)(puVar3 + -0xc);
      }
      else {
        iVar4 = (int)param_2 - (int)puVar3;
        FUN_001ebba8(param_1,puVar5,puVar2,puVar3,param_4);
        puVar3 = (undefined1 *)*param_1;
        param_2 = puVar3 + iVar4;
        puVar2 = *(undefined1 **)(puVar3 + -0xc);
      }
    }
    if (param_3 == 1) {
      puVar3[(int)puVar2] = *param_2;
    }
    else {
      memcpy(puVar3 + (int)puVar2,param_2,param_3);
    }
    puVar2 = (undefined1 *)*param_1;
    uVar1 = 8;
    if (puVar2 != &DAT_00242a14) {
      *(undefined1 **)(puVar2 + -0xc) = puVar5;
      uVar1 = 0;
      *(undefined4 *)(puVar2 + -4) = 0;
    }
    if (puVar2 != &DAT_00242a14) {
      puVar5[(int)puVar2] = uVar1;
    }
  }
  return param_1;
}



/* 0x001dbdf8 FUN_001ebdf8 */

void FUN_001ebdf8(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_001ebd3c(param_1,param_2,sVar1,param_4);
  return;
}



/* 0x001dbe28 FUN_001ebe28 */

void FUN_001ebe28(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_001ebd3c(param_1,param_2,sVar1,param_4);
  return;
}



/* 0x001dbe44 FUN_001ebe44 */

int * FUN_001ebe44(int *param_1,size_t param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    iVar2 = *param_1;
    iVar4 = *(int *)(iVar2 + -0xc);
    if (0x3ffffffcU - iVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea4f0("basic_string::append");
    }
    uVar5 = param_2 + iVar4;
    if ((*(uint *)(iVar2 + -8) < uVar5) || (0 < *(int *)(iVar2 + -4))) {
      FUN_001ebba8(param_1,uVar5);
      iVar2 = *param_1;
      iVar4 = *(int *)(iVar2 + -0xc);
    }
    if (param_2 == 1) {
      *(char *)(iVar2 + iVar4) = (char)param_3;
    }
    else {
      memset((void *)(iVar2 + iVar4),param_3,param_2);
    }
    puVar3 = (undefined1 *)*param_1;
    uVar1 = 8;
    if (puVar3 != &DAT_00242a14) {
      *(uint *)(puVar3 + -0xc) = uVar5;
      uVar1 = 0;
      *(undefined4 *)(puVar3 + -4) = 0;
    }
    if (puVar3 != &DAT_00242a14) {
      puVar3[uVar5] = uVar1;
    }
  }
  return param_1;
}



/* 0x001dbecc FUN_001ebecc */

void FUN_001ebecc(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (0x3ffffffc < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::resize");
  }
  if (uVar1 < param_2) {
    FUN_001ebe44(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    FUN_001eb440(param_1,param_2,uVar1 - param_2,0);
    return;
  }
  return;
}



/* 0x001dbf14 FUN_001ebf14 */

void FUN_001ebf14(int *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + -0xc);
  uVar4 = iVar1 + 1;
  if ((*(uint *)(iVar2 + -8) < uVar4) || (0 < *(int *)(iVar2 + -4))) {
    FUN_001ebba8(param_1,uVar4);
    iVar2 = *param_1;
    iVar1 = *(int *)(iVar2 + -0xc);
  }
  *(undefined1 *)(iVar2 + iVar1) = param_2;
  puVar3 = (undefined1 *)*param_1;
  if (puVar3 == &DAT_00242a14) {
    return;
  }
  *(uint *)(puVar3 + -0xc) = uVar4;
  *(undefined4 *)(puVar3 + -4) = 0;
  puVar3[uVar4] = 0;
  return;
}



/* 0x001dbff0 FUN_001ebff0 */

int * FUN_001ebff0(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_c [4];
  
  iVar3 = *param_2;
  if (*(int *)(iVar3 + -4) < 0) {
    iVar3 = FUN_001ebb5c((undefined4 *)(iVar3 + -0xc),auStack_c,0);
    *param_1 = iVar3;
    return param_1;
  }
  if ((undefined4 *)(iVar3 + -0xc) != &DAT_00242a08) {
    piVar2 = (int *)(iVar3 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1f);
  }
  *param_1 = iVar3;
  return param_1;
}



/* 0x001dc044 FUN_001ec044 */

int * FUN_001ec044(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_14 [8];
  
  iVar5 = *param_2;
  puVar3 = (undefined4 *)(*param_1 + -0xc);
  puVar2 = (undefined4 *)(iVar5 + -0xc);
  if (puVar3 != puVar2) {
    if (*(int *)(iVar5 + -4) < 0) {
      iVar5 = FUN_001ebb5c(puVar2,auStack_14,0);
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    else if (puVar2 != &DAT_00242a08) {
      piVar4 = (int *)(iVar5 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1f);
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    if (puVar3 != &DAT_00242a08) {
      FUN_000765c0(puVar3,auStack_14);
    }
    *param_1 = iVar5;
  }
  return param_1;
}



/* 0x001dc180 FUN_001ec180 */

size_t * FUN_001ec180(undefined1 *param_1,undefined1 *param_2)

{
  size_t *psVar1;
  size_t *__dest;
  undefined1 uVar2;
  size_t __n;
  
  if (param_1 == param_2) {
    return (size_t *)&DAT_00242a14;
  }
  if (param_1 == (undefined1 *)0x0) {
    if (param_2 != (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea3dc("basic_string::_S_construct null not valid");
    }
    psVar1 = (size_t *)FUN_001eb328();
    __dest = psVar1 + 3;
    __n = 0;
  }
  else {
    __n = (int)param_2 - (int)param_1;
    psVar1 = (size_t *)FUN_001eb328(__n,0);
    __dest = psVar1 + 3;
    if (__n == 1) {
      *(undefined1 *)(psVar1 + 3) = *param_1;
      goto LAB_001ec1a4;
    }
  }
  __dest = memcpy(__dest,param_1,__n);
LAB_001ec1a4:
  uVar2 = 8;
  if (psVar1 != &DAT_00242a08) {
    *psVar1 = __n;
    uVar2 = 0;
    psVar1[2] = 0;
  }
  if (psVar1 != &DAT_00242a08) {
    *(undefined1 *)((int)__dest + __n) = uVar2;
  }
  return __dest;
}



/* 0x001dc1f4 FUN_001ec1f4 */

undefined4 * FUN_001ec1f4(undefined4 *param_1,int *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_14 [4];
  
  iVar2 = *param_2;
  if (*(uint *)(iVar2 + -0xc) < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::basic_string");
  }
  uVar3 = *(uint *)(iVar2 + -0xc) - param_3;
  if (param_4 < uVar3) {
    uVar3 = param_4;
  }
  uVar1 = FUN_001ec180(iVar2 + param_3,param_3 + uVar3 + iVar2,auStack_14,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001dc2a4 FUN_001ec2a4 */

size_t * FUN_001ec2a4(undefined1 *param_1,undefined1 *param_2)

{
  size_t *psVar1;
  size_t *__dest;
  undefined1 uVar2;
  size_t __n;
  
  if (param_1 == param_2) {
    return (size_t *)&DAT_00242a14;
  }
  if (param_1 == (undefined1 *)0x0) {
    if (param_2 != (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea3dc("basic_string::_S_construct null not valid");
    }
    psVar1 = (size_t *)FUN_001eb328();
    __dest = psVar1 + 3;
    __n = 0;
  }
  else {
    __n = (int)param_2 - (int)param_1;
    psVar1 = (size_t *)FUN_001eb328(__n,0);
    __dest = psVar1 + 3;
    if (__n == 1) {
      *(undefined1 *)(psVar1 + 3) = *param_1;
      goto LAB_001ec2c8;
    }
  }
  __dest = memcpy(__dest,param_1,__n);
LAB_001ec2c8:
  uVar2 = 8;
  if (psVar1 != &DAT_00242a08) {
    *psVar1 = __n;
    uVar2 = 0;
    psVar1[2] = 0;
  }
  if (psVar1 != &DAT_00242a08) {
    *(undefined1 *)((int)__dest + __n) = uVar2;
  }
  return __dest;
}



/* 0x001dc318 FUN_001ec318 */

undefined4 * FUN_001ec318(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001ec2a4(param_2,param_2 + param_3,param_4,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001dc330 FUN_001ec330 */

uint * FUN_001ec330(uint *param_1,uint param_2,uint param_3,uint param_4,size_t param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  int local_1c;
  
  uVar2 = *param_1;
  uVar3 = *(uint *)(uVar2 - 0xc);
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::replace");
  }
  uVar5 = uVar3 - param_2;
  if (param_3 <= uVar3 - param_2) {
    uVar5 = param_3;
  }
  if ((0x3ffffffc - uVar3) + uVar5 < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("basic_string::replace");
  }
  if (((param_4 < uVar2) || (uVar3 + uVar2 < param_4)) || (0 < *(int *)(uVar2 - 4))) {
    puVar1 = (uint *)FUN_001eb834(param_1,param_2,uVar5,param_4,param_5);
    return puVar1;
  }
  if (uVar2 + param_2 < param_4 + param_5) {
    if (param_4 < uVar5 + param_2 + uVar2) {
      FUN_001ec318(&local_1c,param_4,param_5,auStack_20);
      puVar1 = (uint *)FUN_001eb834(param_1,param_2,uVar5,local_1c,param_5);
      if ((undefined4 *)(local_1c + -0xc) == &DAT_00242a08) {
        return puVar1;
      }
      FUN_000765c0((undefined4 *)(local_1c + -0xc),auStack_20);
      return puVar1;
    }
    iVar4 = ((param_4 - uVar2) + param_5) - uVar5;
  }
  else {
    iVar4 = param_4 - uVar2;
  }
  FUN_001eb440(param_1,param_2,uVar5,param_5);
  uVar2 = *param_1;
  if (param_5 == 1) {
    *(undefined1 *)(uVar2 + param_2) = *(undefined1 *)(uVar2 + iVar4);
    return param_1;
  }
  memcpy((void *)(uVar2 + param_2),(void *)(uVar2 + iVar4),param_5);
  return param_1;
}



/* 0x001dc458 FUN_001ec458 */

void FUN_001ec458(void)

{
  int *in_r3;
  uint in_stack_00000000;
  
  if (*(uint *)(*in_r3 + -0xc) < in_stack_00000000) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea54c("basic_string::replace");
  }
  FUN_001ec330();
  return;
}



/* 0x001dc488 FUN_001ec488 */

void FUN_001ec488(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  
  sVar1 = strlen(param_4);
  FUN_001ec330(param_1,param_2,param_3,param_4,sVar1);
  return;
}



/* 0x001dc4d8 FUN_001ec4d8 */

void FUN_001ec4d8(int *param_1,int param_2,int param_3,char *param_4)

{
  size_t sVar1;
  
  sVar1 = strlen(param_4);
  FUN_001ec330(param_1,param_2 - *param_1,param_3 - param_2,param_4,sVar1);
  return;
}



/* 0x001dc568 FUN_001ec568 */

undefined4 * FUN_001ec568(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0xffffffff;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar3 = param_2 + sVar1;
  }
  uVar2 = FUN_001ec2a4(param_2,pcVar3,param_3,0);
  *param_1 = uVar2;
  return param_1;
}



/* 0x001dc590 FUN_001ec590 */

undefined4 * FUN_001ec590(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001ec2a4(param_2,param_3 + param_2,param_4,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001dc5b4 FUN_001ec5b4 */

undefined4 *
FUN_001ec5b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001ec2a4(param_2,param_3,param_4,0);
  *param_1 = uVar1;
  return param_1;
}



/* 0x001dc89c FUN_001ec89c */

void FUN_001ec89c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ec89c_1_0023a730;
  return;
}



/* 0x001dc8ac FUN_001ec8ac */

undefined4 FUN_001ec8ac(void)

{
  return 0;
}



/* 0x001dc8b8 FUN_001ec8b8 */

undefined4 * FUN_001ec8b8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ec89c_1_0023a730;
  operator_delete(param_1);
  return param_1;
}



/* 0x001dc8d0 FUN_001ec8d0 */

int FUN_001ec8d0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char *__s2;
  
  if (param_2 == param_1) {
    return 1;
  }
  if (**(char **)(param_1 + 4) == '*') {
    return 0;
  }
  __s2 = *(char **)(param_2 + 4);
  if (*__s2 == '*') {
    __s2 = __s2 + 1;
  }
  uVar1 = strcmp(*(char **)(param_1 + 4),__s2);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x001dcd00 FUN_001ecd00 */

exception * FUN_001ecd00(exception *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + -0xc);
  *(undefined ***)param_1 = &PTR_FUN_001ecd00_1_0023a880;
  if (puVar2 != &DAT_00242a08) {
    piVar3 = (int *)(*(int *)(param_1 + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar2);
    }
  }
  std::exception::~exception(param_1);
  return param_1;
}



/* 0x001dcd58 FUN_001ecd58 */

void * FUN_001ecd58(void *param_1)

{
  FUN_001ecd00();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dcd6c FUN_001ecd6c */

undefined4 * FUN_001ecd6c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ecd6c_1_0023a7f8;
  FUN_001ecd00();
  return param_1;
}



/* 0x001dce4c FUN_001ece4c */

exception * FUN_001ece4c(exception *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + -0xc);
  *(undefined ***)param_1 = &PTR_FUN_001ece4c_1_0023a7b0;
  if (puVar2 != &DAT_00242a08) {
    piVar3 = (int *)(*(int *)(param_1 + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar2);
    }
  }
  std::exception::~exception(param_1);
  return param_1;
}



/* 0x001dcea4 FUN_001ecea4 */

void * FUN_001ecea4(void *param_1)

{
  FUN_001ece4c();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dceb8 FUN_001eceb8 */

undefined4 * FUN_001eceb8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001eceb8_1_0023a8c8;
  FUN_001ece4c();
  return param_1;
}



/* 0x001dcf60 FUN_001ecf60 */

undefined4 * FUN_001ecf60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ecd00_1_0023a880;
  FUN_001ebff0(param_1 + 1);
  return param_1;
}



/* 0x001dcf84 FUN_001ecf84 */

undefined4 * FUN_001ecf84(undefined4 *param_1)

{
  FUN_001ecf60();
  *param_1 = &PTR_FUN_001ecd6c_1_0023a7f8;
  return param_1;
}



/* 0x001dcfb4 FUN_001ecfb4 */

undefined4 * FUN_001ecfb4(undefined4 *param_1)

{
  FUN_001ecf60();
  *param_1 = &PTR_LAB_001ecddc_1_0023a8b0;
  return param_1;
}



/* 0x001dcfcc FUN_001ecfcc */

undefined4 * FUN_001ecfcc(undefined4 *param_1)

{
  FUN_001ecf60();
  *param_1 = &PTR_LAB_001ece14_1_0023a898;
  return param_1;
}



/* 0x001dcfe4 FUN_001ecfe4 */

undefined4 * FUN_001ecfe4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ece4c_1_0023a7b0;
  FUN_001ebff0(param_1 + 1);
  return param_1;
}



/* 0x001dd008 FUN_001ed008 */

undefined4 * FUN_001ed008(undefined4 *param_1)

{
  FUN_001ecfe4();
  *param_1 = &PTR_FUN_001eceb8_1_0023a8c8;
  return param_1;
}



/* 0x001dd050 FUN_001ed050 */

undefined4 * FUN_001ed050(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ed050_1_00239320;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001dd080 FUN_001ed080 */

void * FUN_001ed080(void *param_1)

{
  FUN_001ed050();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dd094 FUN_001ed094 */

undefined4 * FUN_001ed094(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ed094_1_0023a0f0;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001dd0c4 FUN_001ed0c4 */

void * FUN_001ed0c4(void *param_1)

{
  FUN_001ed094();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dd0d8 FUN_001ed0d8 */

void FUN_001ed0d8(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = operator_new(0x68);
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined1 *)((int)puVar4 + 0x25) = 0;
    *(undefined1 *)(puVar4 + 0x19) = 0;
    *puVar4 = &DAT_00239650;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  *(undefined1 *)(puVar4 + 9) = 0x2e;
  iVar3 = DAT_0023c214;
  iVar5 = *(int *)(param_1 + 8);
  iVar2 = 0;
  puVar4[3] = 0;
  puVar4[2] = &DAT_002141ec;
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined1 *)(iVar5 + 0x25) = 0x2c;
  do {
    puVar1 = (undefined1 *)(iVar3 + iVar2);
    iVar5 = *(int *)(param_1 + 8) + iVar2;
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar5 + 0x26) = *puVar1;
    iVar5 = DAT_0023c210;
  } while (iVar2 != 0x24);
  iVar3 = 0;
  do {
    puVar1 = (undefined1 *)(iVar5 + iVar3);
    iVar2 = *(int *)(param_1 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar2 + 0x4a) = *puVar1;
  } while (iVar3 != 0x1a);
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0x18) = 4;
  *(undefined **)(iVar3 + 0x14) = &DAT_00215f74;
  *(char **)(iVar3 + 0x1c) = "false";
  *(undefined4 *)(iVar3 + 0x20) = 5;
  return;
}



/* 0x001dd194 FUN_001ed194 */

void FUN_001ed194(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = *(undefined4 **)(param_1 + 8);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = operator_new(0x128);
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    *(undefined1 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    *(undefined1 *)(puVar6 + 0x49) = 0;
    *puVar6 = &DAT_0023a420;
    *(undefined4 **)(param_1 + 8) = puVar6;
  }
  iVar4 = 0;
  puVar6[3] = 0;
  iVar5 = DAT_0023c214;
  puVar6[2] = &DAT_002141ec;
  *(undefined1 *)(puVar6 + 4) = 0;
  puVar6[9] = 0x2e;
  puVar3 = puVar6 + 10;
  *puVar3 = 0x2c;
  do {
    pbVar1 = (byte *)(iVar5 + iVar4);
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = (uint)*pbVar1;
    iVar2 = DAT_0023c210;
  } while (iVar4 != 0x24);
  puVar3 = puVar6 + 0x2e;
  iVar5 = 0;
  do {
    pbVar1 = (byte *)(iVar2 + iVar5);
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = (uint)*pbVar1;
  } while (iVar5 != 0x1a);
  puVar6[6] = 4;
  puVar6[5] = &DAT_0021f3b8;
  puVar6[7] = L"false";
  puVar6[8] = 5;
  return;
}



/* 0x001dd244 FUN_001ed244 */

undefined4 FUN_001ed244(undefined4 param_1)

{
  undefined4 in_stack_00000004;
  
  FUN_001ebff0(param_1,in_stack_00000004);
  return param_1;
}



/* 0x001dd254 FUN_001ed254 */

undefined4 FUN_001ed254(undefined4 param_1)

{
  undefined4 in_stack_00000004;
  
  FUN_001e9c28(param_1,in_stack_00000004);
  return param_1;
}



/* 0x001dd264 FUN_001ed264 */

undefined4 * FUN_001ed264(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ed264_1_00239400;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001dd294 FUN_001ed294 */

void * FUN_001ed294(void *param_1)

{
  FUN_001ed264();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dd2a8 FUN_001ed2a8 */

undefined4 * FUN_001ed2a8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ed2a8_1_00239438;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001dd2d8 FUN_001ed2d8 */

void * FUN_001ed2d8(void *param_1)

{
  FUN_001ed2a8();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dd2ec FUN_001ed2ec */

undefined4 * FUN_001ed2ec(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ed2ec_1_0023a1d0;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001dd31c FUN_001ed31c */

void * FUN_001ed31c(void *param_1)

{
  FUN_001ed2ec();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dd330 FUN_001ed330 */

undefined4 * FUN_001ed330(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ed330_1_0023a208;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_001da358(param_1);
  return param_1;
}



/* 0x001dd360 FUN_001ed360 */

void * FUN_001ed360(void *param_1)

{
  FUN_001ed330();
  operator_delete(param_1);
  return param_1;
}



/* 0x001dd3ac FUN_001ed3ac */

void FUN_001ed3ac(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = *(undefined4 **)(param_1 + 8);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = operator_new(0x44);
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 *)(puVar5 + 4) = 0;
    *(undefined1 *)((int)puVar5 + 0x11) = 0;
    *(undefined1 *)((int)puVar5 + 0x12) = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *(undefined1 *)(puVar5 + 0xc) = 0;
    *(undefined1 *)((int)puVar5 + 0x31) = 0;
    *(undefined1 *)((int)puVar5 + 0x32) = 0;
    *(undefined1 *)((int)puVar5 + 0x33) = 0;
    *(undefined1 *)(puVar5 + 0xd) = 0;
    *(undefined1 *)((int)puVar5 + 0x35) = 0;
    *(undefined1 *)((int)puVar5 + 0x36) = 0;
    *(undefined1 *)((int)puVar5 + 0x37) = 0;
    *(undefined1 *)((int)puVar5 + 0x43) = 0;
    *puVar5 = &DAT_00239640;
    *(undefined4 **)(param_1 + 8) = puVar5;
  }
  *(undefined1 *)((int)puVar5 + 0x11) = 0x2e;
  iVar4 = 0;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x12) = 0x2c;
  iVar2 = DAT_0023c218;
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0x30) = 0x4000302;
  iVar6 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined1 **)(iVar3 + 8) = &DAT_002141ec;
  *(undefined1 **)(iVar3 + 0x14) = &DAT_002141ec;
  *(undefined1 **)(iVar3 + 0x1c) = &DAT_002141ec;
  *(undefined1 **)(iVar3 + 0x24) = &DAT_002141ec;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar6 + 0x34) = 0x4000302;
  do {
    puVar1 = (undefined1 *)(iVar2 + iVar4);
    iVar3 = *(int *)(param_1 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar3 + 0x38) = *puVar1;
  } while (iVar4 != 0xb);
  return;
}



/* 0x001dd468 FUN_001ed468 */

void FUN_001ed468(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = *(undefined4 **)(param_1 + 8);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = operator_new(0x44);
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 *)(puVar5 + 4) = 0;
    *(undefined1 *)((int)puVar5 + 0x11) = 0;
    *(undefined1 *)((int)puVar5 + 0x12) = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *(undefined1 *)(puVar5 + 0xc) = 0;
    *(undefined1 *)((int)puVar5 + 0x31) = 0;
    *(undefined1 *)((int)puVar5 + 0x32) = 0;
    *(undefined1 *)((int)puVar5 + 0x33) = 0;
    *(undefined1 *)(puVar5 + 0xd) = 0;
    *(undefined1 *)((int)puVar5 + 0x35) = 0;
    *(undefined1 *)((int)puVar5 + 0x36) = 0;
    *(undefined1 *)((int)puVar5 + 0x37) = 0;
    *(undefined1 *)((int)puVar5 + 0x43) = 0;
    *puVar5 = &DAT_00239630;
    *(undefined4 **)(param_1 + 8) = puVar5;
  }
  *(undefined1 *)((int)puVar5 + 0x11) = 0x2e;
  iVar4 = 0;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x12) = 0x2c;
  iVar2 = DAT_0023c218;
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0x30) = 0x4000302;
  iVar6 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined1 **)(iVar3 + 8) = &DAT_002141ec;
  *(undefined1 **)(iVar3 + 0x14) = &DAT_002141ec;
  *(undefined1 **)(iVar3 + 0x1c) = &DAT_002141ec;
  *(undefined1 **)(iVar3 + 0x24) = &DAT_002141ec;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar6 + 0x34) = 0x4000302;
  do {
    puVar1 = (undefined1 *)(iVar2 + iVar4);
    iVar3 = *(int *)(param_1 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar3 + 0x38) = *puVar1;
  } while (iVar4 != 0xb);
  return;
}



/* 0x001dd524 FUN_001ed524 */

void FUN_001ed524(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = operator_new(0x70);
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    *(undefined1 *)(puVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar4 + 0x39) = 0;
    *(undefined1 *)((int)puVar4 + 0x3a) = 0;
    *(undefined1 *)((int)puVar4 + 0x3b) = 0;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar4 + 0x3d) = 0;
    *(undefined1 *)((int)puVar4 + 0x3e) = 0;
    *(undefined1 *)((int)puVar4 + 0x3f) = 0;
    *(undefined1 *)(puVar4 + 0x1b) = 0;
    *puVar4 = &DAT_0023a410;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  puVar4[2] = &DAT_002141ec;
  iVar3 = 0;
  puVar4[0xe] = 0x4000302;
  iVar5 = *(int *)(param_1 + 8);
  puVar4[7] = &DAT_0021ef7c;
  puVar4[3] = 0;
  puVar4[8] = 0;
  puVar4[10] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[9] = &DAT_0021ef7c;
  puVar4[0xb] = &DAT_0021ef7c;
  puVar4[5] = 0x2e;
  puVar4[6] = 0x2c;
  *(undefined4 *)(iVar5 + 0x3c) = 0x4000302;
  iVar5 = DAT_0023c218;
  iVar2 = *(int *)(param_1 + 8);
  do {
    pbVar1 = (byte *)(iVar5 + iVar3);
    iVar3 = iVar3 + 1;
    *(uint *)(iVar2 + 0x40) = (uint)*pbVar1;
    iVar2 = iVar2 + 4;
  } while (iVar3 != 0xb);
  return;
}



/* 0x001dd5f0 FUN_001ed5f0 */

void FUN_001ed5f0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = operator_new(0x70);
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    *(undefined1 *)(puVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar4 + 0x39) = 0;
    *(undefined1 *)((int)puVar4 + 0x3a) = 0;
    *(undefined1 *)((int)puVar4 + 0x3b) = 0;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar4 + 0x3d) = 0;
    *(undefined1 *)((int)puVar4 + 0x3e) = 0;
    *(undefined1 *)((int)puVar4 + 0x3f) = 0;
    *(undefined1 *)(puVar4 + 0x1b) = 0;
    *puVar4 = &DAT_0023a400;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  puVar4[2] = &DAT_002141ec;
  iVar3 = 0;
  puVar4[0xe] = 0x4000302;
  iVar5 = *(int *)(param_1 + 8);
  puVar4[7] = &DAT_0021ef7c;
  puVar4[3] = 0;
  puVar4[8] = 0;
  puVar4[10] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[9] = &DAT_0021ef7c;
  puVar4[0xb] = &DAT_0021ef7c;
  puVar4[5] = 0x2e;
  puVar4[6] = 0x2c;
  *(undefined4 *)(iVar5 + 0x3c) = 0x4000302;
  iVar5 = DAT_0023c218;
  iVar2 = *(int *)(param_1 + 8);
  do {
    pbVar1 = (byte *)(iVar5 + iVar3);
    iVar3 = iVar3 + 1;
    *(uint *)(iVar2 + 0x40) = (uint)*pbVar1;
    iVar2 = iVar2 + 4;
  } while (iVar3 != 0xb);
  return;
}



/* 0x001dd6bc FUN_001ed6bc */

void FUN_001ed6bc(int param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  *param_2 = 0x25;
  if ((int)(uVar1 << 0x14) < 0) {
    puVar4 = param_2 + 2;
    param_2[1] = 0x2b;
  }
  else {
    puVar4 = param_2 + 1;
  }
  if ((int)(uVar1 << 0x15) < 0) {
    *puVar4 = 0x23;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = 0x2e;
  puVar4[1] = 0x2a;
  puVar2 = puVar4 + 2;
  if (param_3 != 0) {
    puVar2 = puVar4 + 3;
    puVar4[2] = (char)param_3;
  }
  if ((uVar1 & 0x104) == 4) {
    *puVar2 = 0x66;
  }
  else {
    if ((uVar1 & 0x104) == 0x100) {
      if ((uVar1 & 0x4000) == 0) {
        uVar3 = 0x65;
      }
      else {
        uVar3 = 0x45;
      }
      *puVar2 = uVar3;
      puVar2[1] = 0;
      return;
    }
    if ((uVar1 & 0x4000) == 0) {
      uVar3 = 0x67;
    }
    else {
      uVar3 = 0x47;
    }
    *puVar2 = uVar3;
  }
  puVar2[1] = 0;
  return;
}



/* 0x001dd734 FUN_001ed734 */

bool FUN_001ed734(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  
  pbVar7 = (byte *)*param_3;
  uVar5 = *(int *)(pbVar7 + -0xc) - 1;
  if (param_2 - 1U < uVar5) {
    uVar8 = param_2 - 1U;
  }
  else {
    uVar8 = uVar5;
  }
  if (uVar8 == 0) {
    bVar9 = true;
  }
  else {
    pbVar6 = pbVar7 + *(int *)(pbVar7 + -0xc);
    uVar4 = 0;
    do {
      pbVar6 = pbVar6 + -1;
      uVar5 = uVar5 - 1;
      pbVar1 = (byte *)(param_1 + uVar4);
      uVar4 = uVar4 + 1;
      bVar9 = *pbVar1 == *pbVar6;
    } while (uVar4 < uVar8 && bVar9);
  }
  bVar3 = bVar9;
  if (uVar5 == 0) {
    bVar3 = false;
  }
  bVar2 = *(byte *)(param_1 + uVar8);
  while (bVar3 != false) {
    bVar9 = pbVar7[uVar5] == bVar2;
    uVar5 = uVar5 - 1;
    bVar3 = uVar5 != 0 && bVar9;
  }
  if (('\0' < (char)bVar2) && (bVar2 < *pbVar7)) {
    bVar9 = false;
  }
  return bVar9;
}



/* 0x001dd7b0 FUN_001ed7b0 */

undefined4 * FUN_001ed7b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ed7b0_1_0023a8f8;
  FUN_001da0fc();
  return param_1;
}



/* 0x001dd84c FUN_001ed84c */

wctype_t FUN_001ed84c(undefined4 param_1,uint param_2)

{
  char *__property;
  wctype_t wVar1;
  
  if (param_2 == 8) {
    __property = "space";
  }
  else if (param_2 < 9) {
    if (param_2 == 3) {
      __property = "alpha";
    }
    else if (param_2 < 4) {
      if (param_2 == 1) {
        __property = "upper";
      }
      else {
        if (param_2 != 2) {
          return 0;
        }
        __property = "lower";
      }
    }
    else if (param_2 == 4) {
      __property = "digit";
    }
    else {
      if (param_2 != 7) {
        return 0;
      }
      __property = "alnum";
    }
  }
  else if (param_2 == 0x20) {
    __property = "cntrl";
  }
  else if (param_2 < 0x21) {
    if (param_2 == 0x10) {
      __property = "punct";
    }
    else {
      if (param_2 != 0x17) {
        return 0;
      }
      __property = "graph";
    }
  }
  else if (param_2 == 0x44) {
    __property = "xdigit";
  }
  else {
    if (param_2 != 0x97) {
      return 0;
    }
    __property = "print";
  }
  wVar1 = wctype(__property);
  return wVar1;
}



/* 0x001dda00 FUN_001eda00 */

undefined4 * FUN_001eda00(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < param_4) {
    while( true ) {
      puVar2 = param_3 + 1;
      iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,*param_3);
      if (iVar1 != 0) break;
      param_3 = puVar2;
      if (param_4 <= puVar2) {
        return puVar2;
      }
    }
  }
  return param_3;
}



/* 0x001dda38 FUN_001eda38 */

undefined4 * FUN_001eda38(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < param_4) {
    while( true ) {
      puVar2 = param_3 + 1;
      iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,*param_3);
      if (iVar1 == 0) break;
      param_3 = puVar2;
      if (param_4 <= puVar2) {
        return puVar2;
      }
    }
  }
  return param_3;
}



/* 0x001ddac0 FUN_001edac0 */

uint FUN_001edac0(int param_1,uint param_2,uint param_3,undefined1 param_4,undefined1 *param_5)

{
  int iVar1;
  uint __c;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  wint_t *pwVar5;
  uint *puVar6;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (param_2 < param_3) {
      pwVar5 = (wint_t *)(param_2 - 4);
      puVar3 = param_5;
      do {
        pwVar5 = pwVar5 + 1;
        iVar1 = wctob(*pwVar5);
        uVar4 = (char)iVar1;
        if (iVar1 == -1) {
          uVar4 = param_4;
        }
        puVar2 = puVar3 + 1;
        *puVar3 = uVar4;
        puVar3 = puVar2;
      } while (puVar2 != param_5 + (~param_2 + param_3 >> 2) + 1);
    }
  }
  else if (param_2 < param_3) {
    puVar6 = (uint *)(param_2 - 4);
    puVar3 = param_5 + 1;
    do {
      puVar6 = puVar6 + 1;
      __c = *puVar6;
      if (__c < 0x80) {
        puVar3[-1] = *(undefined1 *)(param_1 + __c + 0xd);
      }
      else {
        iVar1 = wctob(__c);
        uVar4 = (char)iVar1;
        if (iVar1 == -1) {
          uVar4 = param_4;
        }
        puVar3[-1] = uVar4;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != param_5 + (~param_2 + param_3 >> 2) + 2);
  }
  return param_3;
}



/* 0x001ddb44 FUN_001edb44 */

void FUN_001edb44(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  wint_t wVar5;
  uint uVar6;
  wint_t *pwVar7;
  
  wVar5 = 0;
  do {
    iVar2 = wctob(wVar5);
    iVar4 = param_1 + wVar5;
    wVar5 = wVar5 + 1;
    if (iVar2 == -1) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      goto LAB_001edb64;
    }
    *(char *)(iVar4 + 0xd) = (char)iVar2;
  } while (wVar5 != 0x80);
  *(undefined1 *)(param_1 + 0xc) = 1;
LAB_001edb64:
  pwVar7 = (wint_t *)(param_1 + 0x8c);
  iVar2 = 0;
  do {
    iVar4 = iVar2 + 1;
    wVar5 = btowc(iVar2);
    pwVar7 = pwVar7 + 1;
    *pwVar7 = wVar5;
    iVar2 = iVar4;
  } while (iVar4 != 0x100);
  uVar6 = 0;
  iVar2 = param_1;
  do {
    iVar4 = param_1 + uVar6;
    uVar1 = uVar6 & 0xff;
    uVar6 = uVar6 + 1;
    *(char *)(iVar4 + 0x490) = (char)(1 << uVar1);
    uVar3 = FUN_001ed84c(param_1);
    *(undefined4 *)(iVar2 + 0x4a0) = uVar3;
    iVar2 = iVar2 + 4;
  } while (uVar6 != 0x10);
  return;
}



/* 0x001ddc9c FUN_001edc9c */

int * FUN_001edc9c(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  param_1[1] = 0;
  FUN_001c8360(*(int *)(iVar1 + -0xc) + (int)param_1,param_3);
  return param_1;
}



/* 0x001ddd4c FUN_001edd4c */

int * FUN_001edd4c(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001ddd60 FUN_001edd60 */

int * FUN_001edd60(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001ddd78 FUN_001edd78 */

int * FUN_001edd78(int *param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r3;
  size_t __n;
  int *piVar11;
  void *__s;
  undefined1 *__dest;
  undefined8 uVar12;
  int *local_24;
  int *piStack_20;
  undefined4 uStack_1c;
  
  piVar11 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  if (piVar11 == (int *)0x0) {
    uVar12 = FUN_001ea37c();
    piVar5 = (int *)((ulonglong)uVar12 >> 0x20);
    piVar3 = (int *)uVar12;
    uStack_1c = 0x1eddbf;
    iVar6 = *piVar5;
    *piVar3 = iVar6;
    iVar9 = piVar5[1];
    *(int *)((int)piVar3 + *(int *)(iVar6 + -0xc)) = iVar9;
    piVar3[1] = 0;
    local_24 = piVar11;
    piStack_20 = param_1;
    FUN_001c8360(*(int *)(iVar6 + -0xc) + (int)piVar3,0,iVar9,iVar6,extraout_r3);
    return piVar3;
  }
  if ((char)piVar11[7] == '\0') {
    FUN_001da1ec(piVar11);
    uVar10 = (**(code **)(*piVar11 + 0x18))(piVar11,10);
  }
  else {
    uVar10 = (uint)*(byte *)((int)piVar11 + 0x27);
  }
  param_1[1] = 0;
  FUN_001ede4c(&local_24,param_1,1);
  uVar1 = 0;
  __dest = param_2;
  if (((uint)local_24 & 0xff) == 0) {
LAB_001d9196:
    if (0 < param_3) {
      *__dest = 0;
    }
    if (param_1[1] == 0) {
      uVar1 = uVar1 | 4;
    }
    else if (uVar1 == 0) {
      return param_1;
    }
    iVar9 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c80f0(iVar9,*(uint *)(iVar9 + 0x14) | uVar1);
    return param_1;
  }
  piVar11 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  pbVar8 = (byte *)piVar11[2];
  if ((byte *)piVar11[3] <= pbVar8) {
    uVar1 = FUN_0007653c(piVar11);
    goto LAB_001d9138;
  }
LAB_001d9136:
  uVar1 = (uint)*pbVar8;
LAB_001d9138:
  iVar9 = param_1[1];
  __dest = param_2;
  do {
    if (param_3 <= iVar9 + 1) {
      if (uVar1 == 0xffffffff) {
LAB_001d9194:
        uVar1 = 2;
      }
      else if (uVar1 == uVar10) {
LAB_001d91d0:
        uVar4 = piVar11[2];
        uVar10 = piVar11[3];
        param_1[1] = iVar9 + 1;
        if (uVar4 < uVar10) {
          uVar1 = 0;
          piVar11[2] = uVar4 + 1;
        }
        else {
          FUN_00076548(piVar11);
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 4;
      }
      goto LAB_001d9196;
    }
    if (uVar1 == 0xffffffff) goto LAB_001d9194;
    if (uVar1 == uVar10) goto LAB_001d91d0;
    __s = (void *)piVar11[2];
    __n = (param_3 - iVar9) - 1;
    if (piVar11[3] - (int)__s <= (int)__n) {
      __n = piVar11[3] - (int)__s;
    }
    if ((int)__n < 2) {
      *__dest = (char)uVar1;
      param_2 = __dest + 1;
      pbVar8 = (byte *)piVar11[2];
      pbVar7 = (byte *)piVar11[3];
      param_1[1] = param_1[1] + 1;
      if (pbVar8 < pbVar7) {
        pbVar8 = pbVar8 + 1;
        piVar11[2] = (int)pbVar8;
      }
      else {
        uVar1 = FUN_00076548(piVar11);
        if (uVar1 == 0xffffffff) goto LAB_001d9138;
        pbVar8 = (byte *)piVar11[2];
        pbVar7 = (byte *)piVar11[3];
      }
      if (pbVar8 < pbVar7) goto LAB_001d9136;
      uVar1 = FUN_0007653c(piVar11);
      goto LAB_001d9138;
    }
    pvVar2 = memchr(__s,uVar10,__n);
    if (pvVar2 != (void *)0x0) {
      __n = (int)pvVar2 - (int)__s;
    }
    param_2 = __dest + __n;
    memcpy(__dest,__s,__n);
    iVar6 = piVar11[2];
    uVar1 = piVar11[3];
    uVar4 = iVar6 + __n;
    iVar9 = param_1[1];
    piVar11[2] = uVar4;
    iVar9 = iVar9 + __n;
    param_1[1] = iVar9;
    if (uVar1 <= uVar4) break;
    uVar1 = (uint)*(byte *)(iVar6 + __n);
    __dest = param_2;
  } while( true );
  uVar1 = (**(code **)(*piVar11 + 0x24))(piVar11);
  goto LAB_001d9138;
}



/* 0x001dddc0 FUN_001eddc0 */

int * FUN_001eddc0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = iVar2;
  iVar1 = param_2[1];
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = 0;
  FUN_001c8360(*(int *)(iVar2 + -0xc) + (int)param_1,0,iVar1,iVar2,param_4);
  return param_1;
}



/* 0x001dde4c FUN_001ede4c */

undefined1 * FUN_001ede4c(undefined1 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = *param_2;
  uVar1 = 0;
  *param_1 = 0;
  iVar3 = *(int *)(iVar3 + -0xc) + (int)param_2;
  uVar5 = *(uint *)(iVar3 + 0x14);
  if (uVar5 == 0) {
    if (*(int *)(iVar3 + 0x70) != 0) {
      FUN_001e58e4();
      iVar3 = *(int *)(*param_2 + -0xc) + (int)param_2;
    }
    if ((param_3 == 0) && (*(int *)(iVar3 + 0xc) << 0x13 < 0)) {
      iVar6 = *(int *)(iVar3 + 0x78);
      if (*(byte **)(iVar6 + 8) < *(byte **)(iVar6 + 0xc)) {
        uVar1 = (uint)**(byte **)(iVar6 + 8);
        goto LAB_001ede8a;
      }
      while( true ) {
        uVar1 = FUN_000765f8(iVar6);
        iVar3 = *(int *)(*param_2 + -0xc) + (int)param_2;
LAB_001ede8a:
        iVar7 = *(int *)(iVar3 + 0x7c);
        if (iVar7 != 0) break;
        FUN_001ea37c();
      }
      if (uVar1 == 0xffffffff) {
LAB_001edef6:
        uVar5 = *(uint *)(iVar3 + 0x14);
        uVar1 = 2;
        goto LAB_001edeac;
      }
      if ((int)((uint)*(byte *)(*(int *)(iVar7 + 0x18) + (uVar1 & 0xff)) << 0x1c) < 0) {
        do {
          pbVar2 = *(byte **)(iVar6 + 0xc);
          if (pbVar2 <= *(byte **)(iVar6 + 8)) {
            iVar3 = FUN_000765ec(iVar6);
            if (iVar3 != -1) {
              pbVar4 = *(byte **)(iVar6 + 8);
              pbVar2 = *(byte **)(iVar6 + 0xc);
              goto LAB_001edeca;
            }
LAB_001edeee:
            iVar3 = *(int *)(*param_2 + -0xc) + (int)param_2;
            goto LAB_001edef6;
          }
          pbVar4 = *(byte **)(iVar6 + 8) + 1;
          *(byte **)(iVar6 + 8) = pbVar4;
LAB_001edeca:
          if (pbVar4 < pbVar2) {
            uVar1 = (uint)*pbVar4;
          }
          else {
            uVar1 = FUN_000765f8(iVar6);
            if (uVar1 == 0xffffffff) goto LAB_001edeee;
          }
        } while ((int)((uint)*(byte *)(*(int *)(iVar7 + 0x18) + (uVar1 & 0xff)) << 0x1c) < 0);
        iVar3 = *(int *)(*param_2 + -0xc) + (int)param_2;
      }
    }
    uVar5 = *(uint *)(iVar3 + 0x14);
    if (uVar5 == 0) {
      *param_1 = 1;
      return param_1;
    }
    uVar1 = 0;
  }
LAB_001edeac:
  FUN_001c80f0(iVar3,uVar1 | 4 | uVar5);
  return param_1;
}



/* 0x001ddf24 FUN_001edf24 */

int * FUN_001edf24(int *param_1,undefined2 *param_2)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  char local_3c [4];
  uint local_38;
  int local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_001ede4c(local_3c,param_1,0);
  if (local_3c[0] != '\0') {
    local_38 = 0;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    piVar1 = *(int **)(iVar2 + 0x84);
    if (piVar1 == (int *)0x0) {
      FUN_001ea37c();
      if (extraout_r1 == 1) {
        __cxa_begin_catch();
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          __cxa_rethrow();
          goto LAB_001ee032;
        }
        __cxa_rethrow();
      }
      __cxa_begin_catch();
      iVar2 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar2 + 0x14) = *(uint *)((int)param_1 + iVar2 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar2 + 0x10) << 0x1f < 0) {
LAB_001ee032:
        __cxa_rethrow();
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
    }
    else {
      local_20 = 0;
      local_1c = 0xffffffff;
      local_28 = *(undefined4 *)(iVar2 + 0x78);
      local_24 = 0xffffffff;
      (**(code **)(*piVar1 + 0xc))
                (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,iVar2,&local_38,&local_34);
      if (local_34 < -0x8000) {
        *param_2 = 0x8000;
        local_38 = local_38 | 4;
        if (local_38 == 0) {
          return param_1;
        }
        goto LAB_001edfc4;
      }
      if (local_34 < 0x8000) {
        *param_2 = (short)local_34;
      }
      else {
        local_38 = local_38 | 4;
        *param_2 = 0x7fff;
      }
    }
    if (local_38 != 0) {
LAB_001edfc4:
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | local_38);
      return param_1;
    }
  }
  return param_1;
}



/* 0x001de040 FUN_001ee040 */

int * FUN_001ee040(int *param_1,undefined4 *param_2)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  char local_3c [4];
  uint local_38;
  undefined4 local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_001ede4c(local_3c,param_1,0);
  if (local_3c[0] != '\0') {
    local_38 = 0;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    piVar1 = *(int **)(iVar2 + 0x84);
    if (piVar1 == (int *)0x0) {
      FUN_001ea37c();
      if (extraout_r1 == 1) {
        __cxa_begin_catch();
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          __cxa_rethrow();
          goto LAB_001ee116;
        }
        __cxa_rethrow();
      }
      __cxa_begin_catch();
      iVar2 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar2 + 0x14) = *(uint *)((int)param_1 + iVar2 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar2 + 0x10) << 0x1f < 0) {
LAB_001ee116:
        __cxa_rethrow();
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
    }
    else {
      local_20 = 0;
      local_1c = 0xffffffff;
      local_28 = *(undefined4 *)(iVar2 + 0x78);
      local_24 = 0xffffffff;
      (**(code **)(*piVar1 + 0xc))
                (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,iVar2,&local_38,&local_34);
      *param_2 = local_34;
    }
    if (local_38 != 0) {
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | local_38);
      return param_1;
    }
  }
  return param_1;
}



/* 0x001de124 FUN_001ee124 */

int * FUN_001ee124(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char local_14 [3];
  char local_11 [5];
  
  FUN_001ede4c(local_14,param_1,0);
  if (local_14[0] == '\0') {
    if (param_2 != 0) {
      return param_1;
    }
  }
  else if (param_2 != 0) {
    iVar1 = FUN_001d828c(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78),param_2,
                         local_11);
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0;
    }
    if (local_11[0] == '\0') {
      if (uVar2 == 0) {
        return param_1;
      }
    }
    else {
      uVar2 = uVar2 | 2;
    }
    goto LAB_001ee166;
  }
  uVar2 = 4;
LAB_001ee166:
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  FUN_001c80f0(iVar1,uVar2 | *(uint *)(iVar1 + 0x14));
  return param_1;
}



/* 0x001de380 FUN_001ee380 */

int * FUN_001ee380(int *param_1,undefined1 *param_2,int param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  char local_24 [8];
  
  param_1[1] = 0;
  FUN_001ede4c(local_24,param_1,1);
  uVar1 = 0;
  puVar5 = param_2;
  if (local_24[0] != '\0') {
    iVar4 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
    if (*(byte **)(iVar4 + 0xc) <= *(byte **)(iVar4 + 8)) goto LAB_001ee42a;
    uVar1 = (uint)**(byte **)(iVar4 + 8);
LAB_001ee3de:
    if (param_1[1] + 1 < param_3) {
      if (uVar1 != 0xffffffff) {
        if (uVar1 != param_4) {
          param_2 = puVar5 + 1;
          *puVar5 = (char)uVar1;
          pbVar3 = *(byte **)(iVar4 + 8);
          pbVar2 = *(byte **)(iVar4 + 0xc);
          bVar6 = pbVar3 < pbVar2;
          if (bVar6) {
            pbVar3 = pbVar3 + 1;
          }
          param_1[1] = param_1[1] + 1;
          puVar5 = param_2;
          if (!bVar6) goto LAB_001ee432;
          *(byte **)(iVar4 + 8) = pbVar3;
          goto LAB_001ee3d8;
        }
        goto LAB_001ee41a;
      }
      goto LAB_001ee3ea;
    }
    if (uVar1 == 0xffffffff) {
LAB_001ee3ea:
      uVar1 = 2;
    }
    else {
LAB_001ee41a:
      uVar1 = 0;
    }
  }
  if (0 < param_3) {
    *puVar5 = 0;
  }
  if (param_1[1] == 0) {
    uVar1 = uVar1 | 4;
  }
  else if (uVar1 == 0) {
    return param_1;
  }
  iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_001c80f0(iVar4,*(uint *)(iVar4 + 0x14) | uVar1);
  return param_1;
LAB_001ee432:
  uVar1 = FUN_000765ec(iVar4);
  if (uVar1 != 0xffffffff) {
    pbVar3 = *(byte **)(iVar4 + 8);
    pbVar2 = *(byte **)(iVar4 + 0xc);
LAB_001ee3d8:
    if (pbVar3 < pbVar2) {
      uVar1 = (uint)*pbVar3;
    }
    else {
LAB_001ee42a:
      uVar1 = FUN_000765f8(iVar4);
      puVar5 = param_2;
    }
  }
  goto LAB_001ee3de;
}



/* 0x001de4e8 FUN_001ee4e8 */

int * FUN_001ee4e8(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  char local_1c [4];
  
  param_1[1] = 0;
  FUN_001ede4c(local_1c,param_1,1);
  if (local_1c[0] == '\0') {
LAB_001ee508:
    uVar4 = 0;
    if (param_1[1] == 0) {
LAB_001ee50c:
      uVar4 = uVar4 | 4;
LAB_001ee510:
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | uVar4);
    }
    return param_1;
  }
  iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  pbVar5 = *(byte **)(iVar1 + 8);
  if (*(byte **)(iVar1 + 0xc) <= pbVar5) goto LAB_001ee56e;
LAB_001ee53a:
  uVar3 = (uint)*pbVar5;
  uVar4 = uVar3;
LAB_001ee53e:
  if (param_3 == uVar4) goto LAB_001ee508;
  if ((undefined1 *)param_2[6] <= (undefined1 *)param_2[5]) {
    iVar2 = (**(code **)(*param_2 + 0x34))(param_2);
    if (iVar2 != -1) goto LAB_001ee552;
    if (uVar4 == 0xffffffff) goto LAB_001ee57c;
    goto LAB_001ee508;
  }
  *(undefined1 *)param_2[5] = (char)uVar3;
  param_2[5] = param_2[5] + 1;
LAB_001ee552:
  pbVar5 = *(byte **)(iVar1 + 8);
  pbVar6 = *(byte **)(iVar1 + 0xc);
  bVar7 = pbVar5 < pbVar6;
  if (bVar7) {
    pbVar5 = pbVar5 + 1;
  }
  param_1[1] = param_1[1] + 1;
  if (bVar7) {
    *(byte **)(iVar1 + 8) = pbVar5;
  }
  else {
    iVar2 = FUN_000765ec(iVar1);
    if (iVar2 == -1) goto LAB_001ee57c;
    pbVar5 = *(byte **)(iVar1 + 8);
    pbVar6 = *(byte **)(iVar1 + 0xc);
  }
  if (pbVar6 <= pbVar5) goto LAB_001ee56e;
  goto LAB_001ee53a;
LAB_001ee56e:
  uVar4 = FUN_000765f8(iVar1);
  uVar3 = uVar4 & 0xff;
  if (uVar4 == 0xffffffff) {
LAB_001ee57c:
    if (param_1[1] == 0) {
      uVar4 = 2;
      goto LAB_001ee50c;
    }
    uVar4 = 2;
    goto LAB_001ee510;
  }
  goto LAB_001ee53e;
}



/* 0x001de704 FUN_001ee704 */

uint FUN_001ee704(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char local_14 [8];
  
  param_1[1] = 0;
  FUN_001ede4c(local_14,param_1,1);
  if (local_14[0] == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
    pbVar2 = *(byte **)(iVar1 + 8);
    if (pbVar2 < *(byte **)(iVar1 + 0xc)) {
      uVar3 = (uint)*pbVar2;
    }
    else {
      uVar3 = FUN_000765f8();
      if (uVar3 == 0xffffffff) {
        iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
        FUN_001c80f0(iVar1,*(uint *)(iVar1 + 0x14) | 2);
        return 0xffffffff;
      }
    }
  }
  return uVar3;
}



/* 0x001dee30 FUN_001eee30 */

int * FUN_001eee30(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 auStack_14 [4];
  
  FUN_001da398(auStack_14,(int)param_1 + *(int *)(*param_1 + -0xc) + 0x6c);
  iVar2 = FUN_001cb640(auStack_14);
  FUN_001da854(auStack_14);
  iVar7 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  if (*(byte **)(iVar7 + 8) < *(byte **)(iVar7 + 0xc)) {
    uVar3 = (uint)**(byte **)(iVar7 + 8);
  }
  else {
    uVar3 = FUN_000765f8(iVar7);
    if (uVar3 == 0xffffffff) {
LAB_001eeea2:
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | 2);
      return param_1;
    }
  }
  bVar1 = *(byte *)(*(int *)(iVar2 + 0x18) + (uVar3 & 0xff));
  do {
    if (-1 < (int)((uint)bVar1 << 0x1c)) {
      return param_1;
    }
    pbVar5 = *(byte **)(iVar7 + 0xc);
    if (*(byte **)(iVar7 + 8) < pbVar5) {
      pbVar6 = *(byte **)(iVar7 + 8) + 1;
      *(byte **)(iVar7 + 8) = pbVar6;
    }
    else {
      iVar4 = FUN_000765ec(iVar7);
      if (iVar4 == -1) goto LAB_001eeea2;
      pbVar6 = *(byte **)(iVar7 + 8);
      pbVar5 = *(byte **)(iVar7 + 0xc);
    }
    if (pbVar6 < pbVar5) {
      uVar3 = (uint)*pbVar6;
    }
    else {
      uVar3 = FUN_000765f8(iVar7);
      if (uVar3 == 0xffffffff) goto LAB_001eeea2;
    }
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x18) + (uVar3 & 0xff));
  } while( true );
}



/* 0x001deee4 FUN_001eeee4 */

int * FUN_001eeee4(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  char local_14 [8];
  
  FUN_001ede4c(local_14,param_1,0);
  if (local_14[0] == '\0') {
    return param_1;
  }
  iVar3 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  pbVar2 = *(byte **)(iVar3 + 8);
  if (pbVar2 < *(byte **)(iVar3 + 0xc)) {
    uVar1 = (uint)*pbVar2;
    *(byte **)(iVar3 + 8) = pbVar2 + 1;
  }
  else {
    uVar1 = FUN_000765ec(iVar3);
    if (uVar1 == 0xffffffff) {
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar3,*(uint *)(iVar3 + 0x14) | 6);
      return param_1;
    }
  }
  *param_2 = (char)uVar1;
  return param_1;
}



/* 0x001df068 FUN_001ef068 */

int * FUN_001ef068(int *param_1,undefined4 param_2)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  char local_38 [4];
  uint local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_001ede4c(local_38,param_1,0);
  if (local_38[0] != '\0') {
    local_34 = 0;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    piVar1 = *(int **)(iVar2 + 0x84);
    if (piVar1 == (int *)0x0) {
      FUN_001ea37c();
      if (extraout_r1 == 1) {
        __cxa_begin_catch();
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          __cxa_rethrow();
          goto LAB_001ef138;
        }
        __cxa_rethrow();
      }
      __cxa_begin_catch();
      iVar2 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar2 + 0x14) = *(uint *)((int)param_1 + iVar2 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar2 + 0x10) << 0x1f < 0) {
LAB_001ef138:
        __cxa_rethrow();
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
    }
    else {
      local_20 = 0;
      local_1c = 0xffffffff;
      local_28 = *(undefined4 *)(iVar2 + 0x78);
      local_24 = 0xffffffff;
      (**(code **)(*piVar1 + 0x10))
                (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,iVar2,&local_34,param_2);
    }
    if (local_34 != 0) {
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c80f0(iVar2,*(uint *)(iVar2 + 0x14) | local_34);
      return param_1;
    }
  }
  return param_1;
}



/* 0x001dfab4 FUN_001efab4 */

int * FUN_001efab4(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001dfac8 FUN_001efac8 */

int * FUN_001efac8(int *param_1,code *param_2)

{
  (*param_2)(*(int *)(*param_1 + -0xc) + (int)param_1);
  return param_1;
}



/* 0x001dfae0 FUN_001efae0 */

int * FUN_001efae0(int *param_1,wchar_t *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  wchar_t __c;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  uint uVar8;
  int iVar9;
  size_t __n;
  wchar_t wVar10;
  undefined8 uVar11;
  char local_24 [8];
  int *piStack_1c;
  wchar_t *pwStack_18;
  
  piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
  if (piVar2 == (int *)0x0) {
    uVar11 = FUN_001ea37c();
    piVar4 = (int *)((ulonglong)uVar11 >> 0x20);
    piVar2 = (int *)uVar11;
    iVar9 = *piVar4;
    *piVar2 = iVar9;
    *(int *)((int)piVar2 + *(int *)(iVar9 + -0xc)) = piVar4[1];
    piVar2[1] = 0;
    piStack_1c = param_1;
    pwStack_18 = param_2;
    FUN_001c8790(*(int *)(iVar9 + -0xc) + (int)piVar2,0);
    return piVar2;
  }
  __c = (**(code **)(*piVar2 + 0x28))(piVar2,10);
  param_1[1] = 0;
  FUN_001efb9c(local_24,param_1,1);
  uVar1 = 0;
  if (local_24[0] == '\0') {
LAB_001d9b96:
    if (0 < param_3) {
      *param_2 = L'\0';
    }
    if (param_1[1] == 0) {
      uVar1 = uVar1 | 4;
    }
    else if (uVar1 == 0) {
      return param_1;
    }
    iVar9 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c857c(iVar9,*(uint *)(iVar9 + 0x14) | uVar1);
    return param_1;
  }
  piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  pwVar6 = (wchar_t *)piVar2[2];
  if ((wchar_t *)piVar2[3] <= pwVar6) {
    wVar10 = FUN_00076554(piVar2);
    goto LAB_001d9b20;
  }
LAB_001d9b1e:
  wVar10 = *pwVar6;
LAB_001d9b20:
  iVar9 = param_1[1];
  do {
    if (param_3 <= iVar9 + 1) {
      if (wVar10 == L'\xffffffff') {
LAB_001d9c16:
        uVar1 = 2;
      }
      else if (__c == wVar10) {
LAB_001d9bc6:
        uVar8 = piVar2[2];
        uVar1 = piVar2[3];
        param_1[1] = iVar9 + 1;
        if (uVar8 < uVar1) {
          piVar2[2] = uVar8 + 4;
          uVar1 = 0;
        }
        else {
          FUN_00076560(piVar2);
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 4;
      }
      goto LAB_001d9b96;
    }
    if (wVar10 == L'\xffffffff') goto LAB_001d9c16;
    if (__c == wVar10) goto LAB_001d9bc6;
    pwVar7 = (wchar_t *)piVar2[3];
    pwVar6 = (wchar_t *)piVar2[2];
    __n = (param_3 - iVar9) - 1;
    sVar5 = (int)pwVar7 - (int)pwVar6 >> 2;
    if ((int)sVar5 <= (int)__n) {
      __n = sVar5;
    }
    if ((int)__n < 2) {
      *param_2 = wVar10;
      param_2 = param_2 + 1;
      param_1[1] = param_1[1] + 1;
      if (pwVar6 < pwVar7) {
        wVar10 = *pwVar6;
        piVar2[2] = (int)(pwVar6 + 1);
      }
      else {
        wVar10 = FUN_00076560(piVar2);
      }
      if (wVar10 == L'\xffffffff') goto LAB_001d9b20;
      pwVar6 = (wchar_t *)piVar2[2];
      if (pwVar6 < (wchar_t *)piVar2[3]) goto LAB_001d9b1e;
      wVar10 = FUN_00076554(piVar2);
      goto LAB_001d9b20;
    }
    pwVar6 = wmemchr(pwVar6,__c,__n);
    if (pwVar6 != (wchar_t *)0x0) {
      __n = (int)pwVar6 - piVar2[2] >> 2;
    }
    wmemcpy(param_2,(wchar_t *)piVar2[2],__n);
    iVar3 = piVar2[2];
    uVar1 = piVar2[3];
    uVar8 = iVar3 + __n * 4;
    iVar9 = param_1[1];
    param_2 = param_2 + __n;
    piVar2[2] = uVar8;
    iVar9 = __n + iVar9;
    param_1[1] = iVar9;
    if (uVar1 <= uVar8) break;
    wVar10 = *(wchar_t *)(iVar3 + __n * 4);
  } while( true );
  wVar10 = (**(code **)(*piVar2 + 0x24))(piVar2);
  goto LAB_001d9b20;
}



/* 0x001dfb14 FUN_001efb14 */

int * FUN_001efb14(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = iVar2;
  iVar1 = param_2[1];
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = 0;
  FUN_001c8790(*(int *)(iVar2 + -0xc) + (int)param_1,0,iVar1,iVar2,param_4);
  return param_1;
}



/* 0x001dfb9c FUN_001efb9c */

undefined1 * FUN_001efb9c(undefined1 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar2 = *param_2;
  uVar1 = 0;
  *param_1 = 0;
  iVar2 = *(int *)(iVar2 + -0xc) + (int)param_2;
  uVar3 = *(uint *)(iVar2 + 0x14);
  if (uVar3 == 0) {
    if (*(int *)(iVar2 + 0x70) != 0) {
      FUN_001e70d0(*(int *)(iVar2 + 0x70));
      iVar2 = *(int *)(*param_2 + -0xc) + (int)param_2;
    }
    if ((param_3 == 0) && (*(int *)(iVar2 + 0xc) << 0x13 < 0)) {
      iVar5 = *(int *)(iVar2 + 0x7c);
      if (*(int **)(iVar5 + 8) < *(int **)(iVar5 + 0xc)) {
        iVar6 = **(int **)(iVar5 + 8);
        goto LAB_001efbe0;
      }
      while( true ) {
        iVar6 = FUN_00076610(iVar5);
        iVar2 = *(int *)(*param_2 + -0xc) + (int)param_2;
LAB_001efbe0:
        piVar7 = *(int **)(iVar2 + 0x80);
        if (piVar7 != (int *)0x0) break;
        FUN_001ea37c();
      }
      if (iVar6 != -1) {
        do {
          iVar2 = (**(code **)(*piVar7 + 8))(piVar7,8,iVar6);
          if (iVar2 == 0) {
            iVar2 = *(int *)(*param_2 + -0xc) + (int)param_2;
            if (iVar6 == -1) goto LAB_001efbee;
            goto LAB_001efc4a;
          }
          piVar4 = *(int **)(iVar5 + 8);
          if (piVar4 < *(int **)(iVar5 + 0xc)) {
            iVar2 = *piVar4;
            *(int **)(iVar5 + 8) = piVar4 + 1;
          }
          else {
            iVar2 = FUN_00076604(iVar5);
          }
          if (iVar2 == -1) break;
          if (*(int **)(iVar5 + 8) < *(int **)(iVar5 + 0xc)) {
            iVar6 = **(int **)(iVar5 + 8);
          }
          else {
            iVar6 = FUN_00076610(iVar5);
          }
        } while (iVar6 != -1);
        iVar2 = *(int *)(*param_2 + -0xc) + (int)param_2;
      }
LAB_001efbee:
      uVar3 = *(uint *)(iVar2 + 0x14);
      uVar1 = 2;
    }
    else {
LAB_001efc4a:
      uVar3 = *(uint *)(iVar2 + 0x14);
      if (uVar3 == 0) {
        *param_1 = 1;
        return param_1;
      }
      uVar1 = 0;
    }
  }
  FUN_001c857c(iVar2,uVar1 | 4 | uVar3);
  return param_1;
}



/* 0x001dfc84 FUN_001efc84 */

int * FUN_001efc84(int *param_1,undefined2 *param_2)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  char local_3c [4];
  uint local_38;
  int local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_001efb9c(local_3c,param_1,0);
  if (local_3c[0] != '\0') {
    local_38 = 0;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    piVar1 = *(int **)(iVar2 + 0x88);
    if (piVar1 == (int *)0x0) {
      FUN_001ea37c();
      if (extraout_r1 == 1) {
        __cxa_begin_catch();
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          __cxa_rethrow();
          goto LAB_001efd92;
        }
        __cxa_rethrow();
      }
      __cxa_begin_catch();
      iVar2 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar2 + 0x14) = *(uint *)((int)param_1 + iVar2 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar2 + 0x10) << 0x1f < 0) {
LAB_001efd92:
        __cxa_rethrow();
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
    }
    else {
      local_20 = 0;
      local_1c = 0xffffffff;
      local_28 = *(undefined4 *)(iVar2 + 0x7c);
      local_24 = 0xffffffff;
      (**(code **)(*piVar1 + 0xc))
                (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,iVar2,&local_38,&local_34);
      if (local_34 < -0x8000) {
        *param_2 = 0x8000;
        local_38 = local_38 | 4;
        if (local_38 == 0) {
          return param_1;
        }
        goto LAB_001efd24;
      }
      if (local_34 < 0x8000) {
        *param_2 = (short)local_34;
      }
      else {
        local_38 = local_38 | 4;
        *param_2 = 0x7fff;
      }
    }
    if (local_38 != 0) {
LAB_001efd24:
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar2,*(uint *)(iVar2 + 0x14) | local_38);
      return param_1;
    }
  }
  return param_1;
}



/* 0x001dfda0 FUN_001efda0 */

int * FUN_001efda0(int *param_1,undefined4 *param_2)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  char local_3c [4];
  uint local_38;
  undefined4 local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_001efb9c(local_3c,param_1,0);
  if (local_3c[0] != '\0') {
    local_38 = 0;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    piVar1 = *(int **)(iVar2 + 0x88);
    if (piVar1 == (int *)0x0) {
      FUN_001ea37c();
      if (extraout_r1 == 1) {
        __cxa_begin_catch();
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          __cxa_rethrow();
          goto LAB_001efe76;
        }
        __cxa_rethrow();
      }
      __cxa_begin_catch();
      iVar2 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar2 + 0x14) = *(uint *)((int)param_1 + iVar2 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar2 + 0x10) << 0x1f < 0) {
LAB_001efe76:
        __cxa_rethrow();
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
    }
    else {
      local_20 = 0;
      local_1c = 0xffffffff;
      local_28 = *(undefined4 *)(iVar2 + 0x7c);
      local_24 = 0xffffffff;
      (**(code **)(*piVar1 + 0xc))
                (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,iVar2,&local_38,&local_34);
      *param_2 = local_34;
    }
    if (local_38 != 0) {
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar2,*(uint *)(iVar2 + 0x14) | local_38);
      return param_1;
    }
  }
  return param_1;
}



/* 0x001dfe84 FUN_001efe84 */

int * FUN_001efe84(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char local_14 [3];
  char local_11 [5];
  
  FUN_001efb9c(local_14,param_1,0);
  if (local_14[0] == '\0') {
    if (param_2 != 0) {
      return param_1;
    }
  }
  else if (param_2 != 0) {
    iVar1 = FUN_001d834c(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c),param_2,
                         local_11);
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0;
    }
    if (local_11[0] == '\0') {
      if (uVar2 == 0) {
        return param_1;
      }
    }
    else {
      uVar2 = uVar2 | 2;
    }
    goto LAB_001efec6;
  }
  uVar2 = 4;
LAB_001efec6:
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  FUN_001c857c(iVar1,uVar2 | *(uint *)(iVar1 + 0x14));
  return param_1;
}



/* 0x001e0238 FUN_001f0238 */

int * FUN_001f0238(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char local_1c [4];
  
  param_1[1] = 0;
  FUN_001efb9c(local_1c,param_1,1);
  if (local_1c[0] == '\0') {
LAB_001f0258:
    uVar4 = 0;
    if (param_1[1] == 0) {
LAB_001f025c:
      uVar4 = uVar4 | 4;
LAB_001f0260:
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar1,*(uint *)(iVar1 + 0x14) | uVar4);
    }
    return param_1;
  }
  iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  piVar5 = *(int **)(iVar1 + 8);
  if (piVar5 < *(int **)(iVar1 + 0xc)) goto LAB_001f02c2;
LAB_001f02dc:
  iVar2 = FUN_00076610(iVar1);
  do {
    if (iVar2 == -1) {
LAB_001f02c8:
      if (param_1[1] == 0) {
        uVar4 = 2;
        goto LAB_001f025c;
      }
      uVar4 = 2;
      goto LAB_001f0260;
    }
    if (param_3 == iVar2) goto LAB_001f0258;
    piVar5 = (int *)param_2[5];
    if (piVar5 < (int *)param_2[6]) {
      *piVar5 = iVar2;
      param_2[5] = (int)(piVar5 + 1);
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0x34))(param_2,iVar2);
      if (iVar3 == -1) {
        if (iVar2 == -1) goto LAB_001f02c8;
        goto LAB_001f0258;
      }
    }
    piVar6 = *(int **)(iVar1 + 8);
    piVar5 = *(int **)(iVar1 + 0xc);
    param_1[1] = param_1[1] + 1;
    if (piVar6 < piVar5) {
      iVar2 = *piVar6;
      *(int **)(iVar1 + 8) = piVar6 + 1;
    }
    else {
      iVar2 = FUN_00076604(iVar1);
    }
    if (iVar2 == -1) goto LAB_001f02c8;
    piVar5 = *(int **)(iVar1 + 8);
    if (*(int **)(iVar1 + 0xc) <= piVar5) goto LAB_001f02dc;
LAB_001f02c2:
    iVar2 = *piVar5;
  } while( true );
}



/* 0x001e0384 FUN_001f0384 */

int * FUN_001f0384(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_c [4];
  
  param_1[1] = 0;
  FUN_001efb9c(local_c,param_1,1);
  if (local_c[0] == '\0') {
    return param_1;
  }
  iVar3 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  piVar2 = *(int **)(iVar3 + 8);
  if (piVar2 < *(int **)(iVar3 + 0xc)) {
    iVar1 = *piVar2;
    *(int **)(iVar3 + 8) = piVar2 + 1;
  }
  else {
    iVar1 = FUN_00076604(iVar3);
  }
  if (iVar1 == -1) {
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c857c(iVar3,*(uint *)(iVar3 + 0x14) | 2);
    return param_1;
  }
  param_1[1] = 1;
  return param_1;
}



/* 0x001e04f8 FUN_001f04f8 */

int * FUN_001f04f8(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char local_14 [4];
  
  param_1[1] = 0;
  FUN_001efb9c(local_14,param_1,1);
  if (local_14[0] != '\0') {
    piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2,param_3);
    param_1[1] = iVar2;
    if (param_3 != iVar2) {
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar2,*(uint *)(iVar2 + 0x14) | 6);
      return param_1;
    }
  }
  return param_1;
}



/* 0x001e0838 FUN_001f0838 */

undefined4 FUN_001f0838(int *param_1)

{
  int *piVar1;
  int iVar2;
  char local_14 [8];
  
  FUN_001efb9c(local_14,param_1,1);
  if ((local_14[0] == '\0') ||
     (piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c), piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  iVar2 = (**(code **)(*piVar1 + 0x18))();
  if (iVar2 == -1) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_001c857c(iVar2,*(uint *)(iVar2 + 0x14) | 1);
    return 0xffffffff;
  }
  return 0;
}



/* 0x001e0b80 FUN_001f0b80 */

int * FUN_001f0b80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1c [8];
  
  FUN_001da398(auStack_1c,(int)param_1 + *(int *)(*param_1 + -0xc) + 0x6c);
  piVar1 = (int *)FUN_001dd0c8(auStack_1c);
  FUN_001da854(auStack_1c);
  iVar4 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  piVar3 = *(int **)(iVar4 + 8);
  if (*(int **)(iVar4 + 0xc) <= piVar3) goto LAB_001f0c00;
LAB_001f0bb8:
  iVar5 = *piVar3;
  do {
    if (iVar5 == -1) {
LAB_001f0bbe:
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar4,*(uint *)(iVar4 + 0x14) | 2);
      return param_1;
    }
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1,8,iVar5);
    if (iVar2 == 0) {
      if (iVar5 != -1) {
        return param_1;
      }
      goto LAB_001f0bbe;
    }
    piVar3 = *(int **)(iVar4 + 8);
    if (piVar3 < *(int **)(iVar4 + 0xc)) {
      iVar5 = *piVar3;
      *(int **)(iVar4 + 8) = piVar3 + 1;
    }
    else {
      iVar5 = FUN_00076604(iVar4);
    }
    if (iVar5 == -1) goto LAB_001f0bbe;
    piVar3 = *(int **)(iVar4 + 8);
    if (piVar3 < *(int **)(iVar4 + 0xc)) goto LAB_001f0bb8;
LAB_001f0c00:
    iVar5 = FUN_00076610(iVar4);
  } while( true );
}



/* 0x001e0c28 FUN_001f0c28 */

int * FUN_001f0c28(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_14 [8];
  
  FUN_001efb9c(local_14,param_1,0);
  if (local_14[0] != '\0') {
    iVar3 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
    piVar2 = *(int **)(iVar3 + 8);
    if (piVar2 < *(int **)(iVar3 + 0xc)) {
      iVar1 = *piVar2;
      *(int **)(iVar3 + 8) = piVar2 + 1;
    }
    else {
      iVar1 = FUN_00076604(iVar3);
    }
    if (iVar1 == -1) {
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar3,*(uint *)(iVar3 + 0x14) | 6);
      return param_1;
    }
    *param_2 = iVar1;
  }
  return param_1;
}



/* 0x001e0e74 FUN_001f0e74 */

int * FUN_001f0e74(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(*param_1 + -0xc);
  if (*(char *)((int)param_1 + iVar4 + 0x78) != '\0') {
    *(undefined4 *)((int)param_1 + iVar4 + 0x74) = param_2;
    return param_1;
  }
  piVar1 = *(int **)((int)param_1 + iVar4 + 0x80);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
    *(undefined1 *)((int)param_1 + iVar4 + 0x78) = 1;
    *(undefined4 *)((int)param_1 + iVar4 + 0x74) = uVar2;
    *(undefined4 *)((int)param_1 + iVar4 + 0x74) = param_2;
    return param_1;
  }
  uVar5 = FUN_001ea37c();
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  do {
    uVar3 = uVar3 | *(uint *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xc);
    *(uint *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xc) = uVar3;
  } while( true );
}



/* 0x001e0f24 FUN_001f0f24 */

int * FUN_001f0f24(int *param_1,undefined4 param_2)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  char local_38 [4];
  uint local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_001efb9c(local_38,param_1,0);
  if (local_38[0] != '\0') {
    local_34 = 0;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    piVar1 = *(int **)(iVar2 + 0x88);
    if (piVar1 == (int *)0x0) {
      FUN_001ea37c();
      if (extraout_r1 == 1) {
        __cxa_begin_catch();
        param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
        param_1[5] = param_1[5] | 1;
        if (-1 < param_1[4] << 0x1f) {
          __cxa_rethrow();
          goto LAB_001f0ff4;
        }
        __cxa_rethrow();
      }
      __cxa_begin_catch();
      iVar2 = *(int *)(*param_1 + -0xc);
      *(uint *)((int)param_1 + iVar2 + 0x14) = *(uint *)((int)param_1 + iVar2 + 0x14) | 1;
      if (*(int *)((int)param_1 + iVar2 + 0x10) << 0x1f < 0) {
LAB_001f0ff4:
        __cxa_rethrow();
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      __cxa_end_catch();
    }
    else {
      local_20 = 0;
      local_1c = 0xffffffff;
      local_28 = *(undefined4 *)(iVar2 + 0x7c);
      local_24 = 0xffffffff;
      (**(code **)(*piVar1 + 0x10))
                (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,iVar2,&local_34,param_2);
    }
    if (local_34 != 0) {
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_001c857c(iVar2,*(uint *)(iVar2 + 0x14) | local_34);
      return param_1;
    }
  }
  return param_1;
}



/* 0x001e18c8 FUN_001f18c8 */

exception * FUN_001f18c8(exception *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + -0xc);
  *(undefined ***)param_1 = &PTR_FUN_001f18c8_1_0023a9b8;
  if (puVar2 != &DAT_00242a08) {
    piVar3 = (int *)(*(int *)(param_1 + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar2);
    }
  }
  std::exception::~exception(param_1);
  return param_1;
}



/* 0x001e1920 FUN_001f1920 */

void * FUN_001f1920(void *param_1)

{
  FUN_001f18c8();
  operator_delete(param_1);
  return param_1;
}



/* 0x001e1934 FUN_001f1934 */

undefined4 * FUN_001f1934(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001f18c8_1_0023a9b8;
  FUN_001ebff0(param_1 + 1);
  return param_1;
}



/* 0x001e1970 FUN_001f1970 */

pthread_cond_t * FUN_001f1970(pthread_cond_t *param_1)

{
  pthread_cond_destroy(param_1);
  return param_1;
}



/* 0x001e197c FUN_001f197c */

void FUN_001f197c(pthread_cond_t *param_1,undefined4 *param_2)

{
  int iVar1;
  pthread_cond_t *ppVar2;
  undefined4 *puVar3;
  
  iVar1 = pthread_cond_wait(param_1,(pthread_mutex_t *)*param_2);
  if (iVar1 == 0) {
    return;
  }
  ppVar2 = (pthread_cond_t *)FUN_001ea768();
  iVar1 = pthread_cond_signal(ppVar2);
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x001f1994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)0x1f198d)();
    return;
  }
  ppVar2 = (pthread_cond_t *)FUN_001ea768();
  iVar1 = pthread_cond_broadcast(ppVar2);
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x001f19a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)0x1f199b)();
    return;
  }
  puVar3 = (undefined4 *)FUN_001ea768();
  *puVar3 = 0;
  puVar3[1] = 0;
  return;
}



/* 0x001e19b4 FUN_001f19b4 */

pthread_cond_t * FUN_001f19b4(pthread_cond_t *param_1)

{
  pthread_cond_destroy(param_1);
  return param_1;
}



/* 0x001e19c0 FUN_001f19c0 */

undefined4 * FUN_001f19c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001f19c0_1_0023a9e8;
  FUN_001ece4c();
  return param_1;
}



/* 0x001e1a8c FUN_001f1a8c */

void FUN_001f1a8c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001f1a8c_1_0023aa28;
  return;
}



/* 0x001e1aa4 FUN_001f1aa4 */

bool FUN_001f1aa4(int *param_1,undefined4 param_2,int *param_3)

{
  int local_18;
  int local_14;
  
  (**(code **)(*param_1 + 0x10))(&local_18,param_1,param_2);
  if (local_14 == param_3[1]) {
    return local_18 == *param_3;
  }
  return false;
}



/* 0x001e1b8c FUN_001f1b8c */

undefined4 FUN_001f1b8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  undefined1 auStack_c [4];
  
  pcVar1 = strerror(param_3);
  FUN_001ec568(param_1,pcVar1,auStack_c);
  return param_1;
}



/* 0x001e1ba8 FUN_001f1ba8 */

undefined4 FUN_001f1ba8(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  undefined1 auStack_c [4];
  
  pcVar1 = strerror(param_3);
  FUN_001ec568(param_1,pcVar1,auStack_c);
  return param_1;
}



/* 0x001e1be0 FUN_001f1be0 */

undefined4 * FUN_001f1be0(void)

{
  return &DAT_00242a1c;
}



/* 0x001e1d28 FUN_001f1d28 */

/* WARNING: Function: __gnu_thumb1_case_sqi replaced with injection: switchS8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f1d36) */
/* WARNING: Removing unreachable block (ram,0x001f1d36) */

undefined4 * FUN_001f1d28(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 0xb:
  case 0x21:
  case 0x2b:
  case 0x2d:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3b:
  case 0x3c:
  case 0x3e:
  case 0x4a:
  case 0x4b:
    if (param_3 == 0) {
      return (undefined4 *)0x0;
    }
  case 0x2a:
  case 0x30:
    if (param_4 == 0) {
LAB_001f1d34:
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) <= iVar2) {
      return (undefined4 *)0x0;
    }
    break;
  default:
    goto LAB_001f1d34;
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x33:
  case 0x34:
  case 0x3a:
  case 0x3d:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x47:
  case 0x48:
  case 0x49:
    if (param_3 == 0) {
      return (undefined4 *)0x0;
    }
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x29:
  case 0x2e:
  case 0x2f:
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) <= iVar2) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 0xc);
  *(int *)(param_1 + 0x14) = iVar2 + 1;
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return puVar1;
}



/* 0x001e1dc4 FUN_001f1dc4 */

undefined4 * FUN_001f1dc4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 < *(int *)(param_1 + 0x18)) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 0xc);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    if (((puVar2 != (undefined4 *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
      *puVar2 = 0;
      puVar2[1] = param_2;
      puVar2[2] = param_3;
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}



/* 0x001e1dfc FUN_001f1dfc */

int * FUN_001f1dfc(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  
  pcVar4 = *(char **)(param_1 + 0xc);
  cVar1 = *pcVar4;
  piVar5 = param_2;
  do {
    if ((cVar1 == 'V') || (cVar1 == 'r')) {
      *(char **)(param_1 + 0xc) = pcVar4 + 1;
      if (cVar1 == 'r') {
        uVar3 = 0x19;
        if (param_3 != 0) {
          uVar3 = 0x1c;
        }
      }
      else {
        if (cVar1 != 'V') goto LAB_001f1e1c;
        uVar3 = 0x1a;
        if (param_3 != 0) {
          uVar3 = 0x1d;
        }
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 9;
      iVar2 = FUN_001f1d28(param_1,uVar3,0,0);
      *piVar5 = iVar2;
    }
    else {
      if (cVar1 != 'K') {
        if ((param_3 == 0) && (cVar1 == 'F')) {
          for (; piVar5 != param_2; param_2 = param_2 + 1) {
            param_2 = (int *)*param_2;
            iVar2 = *param_2;
            if (iVar2 == 0x1a) {
              *param_2 = 0x1d;
            }
            else if (iVar2 == 0x1b) {
              *param_2 = 0x1e;
            }
            else if (iVar2 == 0x19) {
              *param_2 = 0x1c;
            }
          }
        }
        return piVar5;
      }
      *(char **)(param_1 + 0xc) = pcVar4 + 1;
LAB_001f1e1c:
      uVar3 = 0x1b;
      if (param_3 != 0) {
        uVar3 = 0x1e;
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 6;
      iVar2 = FUN_001f1d28(param_1,uVar3,0,0);
      *piVar5 = iVar2;
    }
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    pcVar4 = *(char **)(param_1 + 0xc);
    piVar5 = (int *)(iVar2 + 4);
    cVar1 = *pcVar4;
  } while( true );
}



/* 0x001e1ed4 FUN_001f1ed4 */

undefined4 FUN_001f1ed4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = **(char **)(param_1 + 0xc);
  if (cVar1 == 'O') {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 3;
    uVar2 = 0x20;
  }
  else {
    if (cVar1 != 'R') {
      return param_2;
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 2;
    uVar2 = 0x1f;
  }
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  uVar2 = FUN_001f1d28(param_1,uVar2,param_2,0,param_4);
  return uVar2;
}



/* 0x001e1f18 FUN_001f1f18 */

void FUN_001f1f18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  pcVar2 = *(char **)(param_1 + 0xc);
  cVar4 = *pcVar2;
  pcVar3 = pcVar2;
  if (cVar4 == '.') {
    if (((byte)(pcVar2[1] + 0x9fU) < 0x1a) || (pcVar2[1] == '_')) {
      pcVar3 = pcVar2 + 2;
      cVar4 = pcVar2[2];
      while (((byte)(cVar4 + 0x9fU) < 0x1a || (cVar4 == '_'))) {
        pcVar3 = pcVar3 + 1;
        cVar4 = *pcVar3;
      }
    }
    else {
      cVar4 = '.';
    }
  }
  while (cVar4 == '.') {
    while( true ) {
      if (9 < (byte)(pcVar3[1] - 0x30U)) goto LAB_001f1f5e;
      cVar4 = pcVar3[2];
      pcVar3 = pcVar3 + 2;
      if (9 < (byte)(cVar4 - 0x30U)) break;
      do {
        pcVar3 = pcVar3 + 1;
      } while ((byte)(*pcVar3 - 0x30U) < 10);
      if (*pcVar3 != '.') goto LAB_001f1f5e;
    }
  }
LAB_001f1f5e:
  *(char **)(param_1 + 0xc) = pcVar3;
  uVar1 = FUN_001f1dc4(param_1,pcVar2,(int)pcVar3 - (int)pcVar2,pcVar3,param_4);
  FUN_001f1d28(param_1,0x4b,param_2,uVar1);
  return;
}



/* 0x001e1fc0 FUN_001f1fc0 */

undefined4 * FUN_001f1fc0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  pcVar8 = *(char **)(param_1 + 0xc);
  if (*pcVar8 != 'S') {
    return (undefined4 *)0x0;
  }
  *(char **)(param_1 + 0xc) = pcVar8 + 1;
  if (pcVar8[1] == '\0') {
    uVar9 = 0;
LAB_001f1fe6:
    uVar11 = *(uint *)(param_1 + 8) >> 3 & 1;
    if ((param_2 != 0) && (uVar11 != 1)) {
      uVar11 = (uint)((byte)(**(char **)(param_1 + 0xc) + 0xbdU) < 2);
    }
    pbVar5 = &DAT_002345e0;
    while (*pbVar5 != uVar9) {
      pbVar5 = pbVar5 + 0x1c;
      if (pbVar5 == &UNK_002346a4) {
        return (undefined4 *)0x0;
      }
    }
    iVar13 = *(int *)(pbVar5 + 0x14);
    if (iVar13 == 0) {
      iVar12 = *(int *)(param_1 + 0x18);
      iVar10 = *(int *)(param_1 + 0x14);
    }
    else {
      uVar2 = *(undefined4 *)(pbVar5 + 0x18);
      iVar10 = *(int *)(param_1 + 0x14);
      iVar12 = *(int *)(param_1 + 0x18);
      puVar7 = (undefined4 *)0x0;
      if (iVar10 < iVar12) {
        iVar3 = iVar10 * 0xc;
        iVar10 = iVar10 + 1;
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar3);
        *(int *)(param_1 + 0x14) = iVar10;
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = iVar13;
          *puVar4 = 0x18;
          puVar4[2] = uVar2;
          puVar7 = puVar4;
        }
      }
      *(undefined4 **)(param_1 + 0x2c) = puVar7;
    }
    if (uVar11 == 0) {
      uVar2 = *(undefined4 *)(pbVar5 + 4);
      iVar13 = *(int *)(pbVar5 + 8);
    }
    else {
      uVar2 = *(undefined4 *)(pbVar5 + 0xc);
      iVar13 = *(int *)(pbVar5 + 0x10);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar13;
    if (iVar12 <= iVar10) {
      return (undefined4 *)0x0;
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
    *(int *)(param_1 + 0x14) = iVar10 + 1;
    if (puVar7 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar7 = 0x18;
    puVar7[1] = uVar2;
    puVar7[2] = iVar13;
    return puVar7;
  }
  *(char **)(param_1 + 0xc) = pcVar8 + 2;
  uVar9 = (uint)(byte)pcVar8[1];
  uVar11 = uVar9 - 0x30;
  if (((uVar11 & 0xff) < 10) || (uVar9 == 0x5f)) {
    if (uVar9 == 0x5f) {
      uVar1 = 0;
      goto LAB_001f2080;
    }
  }
  else if (0x19 < uVar9 - 0x41) goto LAB_001f1fe6;
  uVar6 = 0;
  do {
    if ((uVar11 & 0xff) < 10) {
      uVar1 = (uVar6 * 0x24 + uVar9) - 0x30;
    }
    else {
      if (0x19 < (uVar9 - 0x41 & 0xff)) {
        return (undefined4 *)0x0;
      }
      uVar1 = (uVar6 * 0x24 + uVar9) - 0x37;
    }
    if (uVar1 < uVar6) {
      return (undefined4 *)0x0;
    }
    pbVar5 = *(byte **)(param_1 + 0xc);
    if (*pbVar5 == 0) {
      uVar9 = 0;
    }
    else {
      *(byte **)(param_1 + 0xc) = pbVar5 + 1;
      uVar9 = (uint)*pbVar5;
      if (uVar9 == 0x5f) break;
    }
    uVar11 = uVar9 - 0x30;
    uVar6 = uVar1;
  } while( true );
  uVar1 = uVar1 + 1;
LAB_001f2080:
  if (uVar1 < *(uint *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return *(undefined4 **)(uVar1 * 4 + *(int *)(param_1 + 0x1c));
  }
  return (undefined4 *)0x0;
}



/* 0x001e218c FUN_001f218c */

int FUN_001f218c(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar3 = (byte *)*param_1;
  uVar2 = (uint)*pbVar3;
  bVar4 = uVar2 == 0x6e;
  if (bVar4) {
    *param_1 = pbVar3 + 1;
    uVar2 = (uint)pbVar3[1];
  }
  if ((uVar2 - 0x30 & 0xff) < 10) {
    pbVar3 = (byte *)*param_1;
    iVar1 = 0;
    do {
      pbVar3 = pbVar3 + 1;
      iVar1 = iVar1 * 10 + uVar2;
      *param_1 = pbVar3;
      uVar2 = (uint)*pbVar3;
      iVar1 = iVar1 + -0x30;
    } while ((uVar2 - 0x30 & 0xff) < 10);
  }
  else {
    iVar1 = 0;
  }
  if (bVar4) {
    iVar1 = -iVar1;
  }
  return iVar1;
}



/* 0x001e21e0 FUN_001f21e0 */

undefined4 * FUN_001f21e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 0xc);
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x40;
      uVar1 = FUN_001f218c(param_1 + 0xc);
      puVar3[1] = uVar1;
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}



/* 0x001e2210 FUN_001f2210 */

int FUN_001f2210(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 == '_') {
    iVar1 = 0;
LAB_001f2238:
    *(char **)(param_1 + 0xc) = pcVar2 + 1;
  }
  else {
    if (*pcVar2 != 'n') {
      iVar1 = FUN_001f218c(param_1 + 0xc);
      pcVar2 = *(char **)(param_1 + 0xc);
      iVar1 = iVar1 + 1;
      if (*pcVar2 == '_') goto LAB_001f2238;
    }
    iVar1 = -1;
  }
  return iVar1;
}



/* 0x001e2240 FUN_001f2240 */

undefined4 * FUN_001f2240(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (**(char **)(param_1 + 0xc) == 'T') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    iVar1 = FUN_001f2210();
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      if (iVar2 < *(int *)(param_1 + 0x18)) {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 0xc);
        *(int *)(param_1 + 0x14) = iVar2 + 1;
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        *puVar3 = 5;
        puVar3[1] = iVar1;
        return puVar3;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* 0x001e2288 FUN_001f2288 */

uint FUN_001f2288(int param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  if (**(char **)(param_1 + 0xc) == '_') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    uVar1 = FUN_001f218c(param_1 + 0xc);
    uVar1 = ~uVar1 >> 0x1f;
  }
  return uVar1;
}



/* 0x001e22a8 FUN_001f22a8 */

undefined4 FUN_001f22a8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  void *__s1;
  
  iVar2 = FUN_001f218c(param_1 + 0xc);
  if (iVar2 < 1) {
    uVar4 = 0;
  }
  else {
    __s1 = *(void **)(param_1 + 0xc);
    if (*(int *)(param_1 + 4) - (int)__s1 < iVar2) {
      uVar4 = 0;
    }
    else {
      pcVar5 = (char *)((int)__s1 + iVar2);
      *(char **)(param_1 + 0xc) = pcVar5;
      if ((*(int *)(param_1 + 8) << 0x1d < 0) && (*pcVar5 == '$')) {
        *(char **)(param_1 + 0xc) = pcVar5 + 1;
      }
      if ((((iVar2 < 10) || (iVar3 = memcmp(__s1,"_GLOBAL_",8), iVar3 != 0)) ||
          ((cVar1 = *(char *)((int)__s1 + 8), cVar1 != '.' && ((cVar1 != '_' && (cVar1 != '$'))))))
         || (*(char *)((int)__s1 + 9) != 'N')) {
        uVar4 = FUN_001f1dc4(param_1,__s1,iVar2);
      }
      else {
        *(int *)(param_1 + 0x30) = (*(int *)(param_1 + 0x30) + 0x16) - iVar2;
        uVar4 = FUN_001f1dc4(param_1,"(anonymous namespace)",0x15);
      }
    }
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
  }
  return uVar4;
}



/* 0x001e2334 FUN_001f2334 */

undefined4 FUN_001f2334(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (param_2 == 0) {
    pbVar1 = *(byte **)(param_1 + 0xc);
    if (*pbVar1 == 0) {
      return 0;
    }
    *(byte **)(param_1 + 0xc) = pbVar1 + 1;
    param_2 = (uint)*pbVar1;
  }
  if (param_2 == 0x68) {
    FUN_001f218c(param_1 + 0xc);
LAB_001f237c:
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      return 1;
    }
    return 0;
  }
  if (param_2 == 0x76) {
    FUN_001f218c(param_1 + 0xc);
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      FUN_001f218c(param_1 + 0xc);
      goto LAB_001f237c;
    }
  }
  return 0;
}



/* 0x001e2390 FUN_001f2390 */

int FUN_001f2390(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = *param_2;
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 8);
    if ((piVar2 == (int *)0x0) || (*piVar2 != 0x2f)) {
LAB_001f23c4:
      iVar1 = 0;
    }
    else {
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          return 0;
        }
      }
      else {
        do {
          piVar2 = (int *)piVar2[2];
          iVar1 = iVar1 + -1;
          if ((piVar2 == (int *)0x0) || (*piVar2 != 0x2f)) goto LAB_001f23c4;
        } while (iVar1 != 0);
      }
      iVar1 = piVar2[1];
    }
  }
  return iVar1;
}



/* 0x001e23e0 FUN_001f23e0 */

/* WARNING: Function: __gnu_thumb1_case_sqi replaced with injection: switchS8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f2404) */
/* WARNING: Removing unreachable block (ram,0x001f2404) */

int * FUN_001f23e0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  
  while (param_2 != (undefined4 *)0x0) {
    switch(*param_2) {
    case 0:
    case 6:
    case 0x18:
    case 0x27:
    case 0x31:
    case 0x3f:
    case 0x44:
    case 0x46:
    case 0x49:
    case 0x4a:
      goto LAB_001f2402;
    default:
      piVar1 = (int *)FUN_001f23e0(param_1,param_2[1]);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    case 7:
    case 8:
    case 0x32:
      param_2 = (undefined4 *)param_2[2];
      break;
    case 5:
      piVar1 = (int *)FUN_001f2390(param_1,param_2 + 1);
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*piVar1 == 0x2f) {
        return piVar1;
      }
      return (int *)0x0;
    }
  }
LAB_001f2402:
  return (int *)0x0;
}



/* 0x001e2468 FUN_001f2468 */

void FUN_001f2468(void *param_1,size_t param_2,int *param_3)

{
  void *pvVar1;
  uint uVar2;
  size_t __size;
  
  __size = param_3[2];
  uVar2 = param_3[1] + 1 + param_2;
  if (__size < uVar2) {
    if (param_3[3] != 0) {
      return;
    }
    if ((__size != 0) || (__size = 2, 2 < uVar2)) {
      do {
        __size = __size * 2;
      } while (__size < uVar2);
    }
    pvVar1 = realloc((void *)*param_3,__size);
    if (pvVar1 == (void *)0x0) {
      free((void *)*param_3);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 1;
      return;
    }
    *param_3 = (int)pvVar1;
    param_3[2] = __size;
  }
  if (param_3[3] == 0) {
    memcpy((void *)(*param_3 + param_3[1]),param_1,param_2);
    *(undefined1 *)(*param_3 + param_2 + param_3[1]) = 0;
    param_3[1] = param_3[1] + param_2;
  }
  return;
}



/* 0x001e24ec FUN_001f24ec */

undefined4 FUN_001f24ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar7 = *(char **)(param_1 + 0xc);
  if (*pcVar7 != 'L') {
    return 0;
  }
  pcVar4 = pcVar7 + 1;
  *(char **)(param_1 + 0xc) = pcVar4;
  if (pcVar7[1] == 'Z') {
    cVar5 = 'Z';
  }
  else {
    if (pcVar7[1] != '_') {
      piVar2 = (int *)FUN_001f2978(param_1);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if ((*piVar2 == 0x27) && (*(int *)(piVar2[1] + 0x10) != 0)) {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - *(int *)(piVar2[1] + 4);
      }
      pcVar4 = *(char **)(param_1 + 0xc);
      uVar1 = 0x3b;
      cVar5 = *pcVar4;
      pcVar7 = pcVar4;
      if (cVar5 == 'n') {
        pcVar7 = pcVar4 + 1;
        *(char **)(param_1 + 0xc) = pcVar7;
        uVar1 = 0x3c;
        cVar5 = pcVar4[1];
      }
      pcVar4 = pcVar7;
      if (cVar5 == 'E') {
        iVar6 = 0;
      }
      else {
        do {
          if (cVar5 == '\0') {
            return 0;
          }
          pcVar4 = pcVar4 + 1;
          *(char **)(param_1 + 0xc) = pcVar4;
          cVar5 = *pcVar4;
        } while (cVar5 != 'E');
        iVar6 = (int)pcVar4 - (int)pcVar7;
      }
      uVar3 = FUN_001f1dc4(param_1,pcVar7,iVar6);
      uVar1 = FUN_001f1d28(param_1,uVar1,piVar2,uVar3);
      pcVar4 = *(char **)(param_1 + 0xc);
      cVar5 = *pcVar4;
      goto LAB_001f2518;
    }
    pcVar4 = pcVar7 + 2;
    *(char **)(param_1 + 0xc) = pcVar4;
    cVar5 = pcVar7[2];
    uVar1 = 0;
    if (cVar5 != 'Z') goto LAB_001f2518;
  }
  *(char **)(param_1 + 0xc) = pcVar4 + 1;
  uVar1 = FUN_001f3180(param_1,0,cVar5,pcVar7,param_4);
  pcVar4 = *(char **)(param_1 + 0xc);
  cVar5 = *pcVar4;
LAB_001f2518:
  if (cVar5 == 'E') {
    *(char **)(param_1 + 0xc) = pcVar4 + 1;
    return uVar1;
  }
  return 0;
}



/* 0x001e25b4 FUN_001f25b4 */

/* WARNING: Function: __gnu_thumb1_case_sqi replaced with injection: switchS8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f260a) */
/* WARNING: Removing unreachable block (ram,0x001f260a) */

int FUN_001f25b4(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_14;
  
  pcVar3 = *(char **)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x2c);
  if ((byte)(*pcVar3 + 0xb7U) < 2) {
    pcVar4 = pcVar3 + 1;
    *(char **)(param_1 + 0xc) = pcVar4;
    cVar1 = pcVar3[1];
    if (cVar1 == 'E') {
      *(char **)(param_1 + 0xc) = pcVar3 + 2;
      local_14 = FUN_001f1d28(param_1,0x2f,0,0);
    }
    else {
      local_14 = 0;
      piVar5 = &local_14;
      do {
        switch(cVar1) {
        case 'I':
        case 'J':
          iVar2 = FUN_001f25b4(param_1);
          break;
        default:
          iVar2 = FUN_001f2978(param_1);
          break;
        case 'L':
          iVar2 = FUN_001f24ec(param_1);
          break;
        case 'X':
          *(char **)(param_1 + 0xc) = pcVar4 + 1;
          iVar2 = FUN_001f39f4(param_1);
          if (**(char **)(param_1 + 0xc) != 'E') goto LAB_001f2630;
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        }
        if (iVar2 == 0) goto LAB_001f2630;
        iVar2 = FUN_001f1d28(param_1,0x2f,iVar2,0);
        *piVar5 = iVar2;
        if (iVar2 == 0) goto LAB_001f2630;
        pcVar4 = *(char **)(param_1 + 0xc);
        cVar1 = *pcVar4;
        piVar5 = (int *)(iVar2 + 8);
      } while (cVar1 != 'E');
      *(char **)(param_1 + 0xc) = pcVar4 + 1;
      *(undefined4 *)(param_1 + 0x2c) = uVar6;
    }
  }
  else {
LAB_001f2630:
    local_14 = 0;
  }
  return local_14;
}



/* 0x001e2670 FUN_001f2670 */

/* WARNING: Function: __gnu_thumb1_case_sqi replaced with injection: switchS8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f26a4) */
/* WARNING: Removing unreachable block (ram,0x001f26a4) */

int FUN_001f2670(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char cVar11;
  int local_24 [2];
  
  puVar6 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar6) {
  case 0x4c:
  case 0x55:
    iVar1 = FUN_001f377c(param_1);
    return iVar1;
  default:
    iVar1 = FUN_001f377c(param_1);
    if (**(char **)(param_1 + 0xc) != 'I') {
      return iVar1;
    }
    if ((iVar1 != 0) && (iVar8 = *(int *)(param_1 + 0x20), iVar8 < *(int *)(param_1 + 0x24))) {
      *(int *)(iVar8 * 4 + *(int *)(param_1 + 0x1c)) = iVar1;
      *(int *)(param_1 + 0x20) = iVar8 + 1;
      uVar3 = FUN_001f25b4(param_1);
      iVar1 = FUN_001f1d28(param_1,4,iVar1,uVar3);
      return iVar1;
    }
    break;
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar6 + 1;
    piVar10 = (int *)FUN_001f1dfc(param_1,local_24,1);
    if (piVar10 != (int *)0x0) {
      iVar8 = FUN_001f1ed4(param_1,0);
      pcVar7 = *(char **)(param_1 + 0xc);
      cVar11 = *pcVar7;
      iVar1 = 0;
joined_r0x001f272c:
      do {
        if (cVar11 == '\0') {
LAB_001f278a:
          *piVar10 = 0;
          return 0;
        }
        if (cVar11 != 'D') goto LAB_001f2734;
        if ((pcVar7[1] & 0xdfU) != 0x54) goto LAB_001f2822;
        iVar4 = FUN_001f2978(param_1);
        if (iVar1 != 0) goto LAB_001f282e;
        while (iVar1 = iVar4, cVar11 != 'S') {
          pcVar7 = *(char **)(param_1 + 0xc);
          if (*pcVar7 != 'E') {
            if ((iVar4 == 0) ||
               (iVar9 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar9))
            goto LAB_001f278a;
            *(int *)(iVar9 * 4 + *(int *)(param_1 + 0x1c)) = iVar4;
            *(int *)(param_1 + 0x20) = iVar9 + 1;
            break;
          }
          cVar11 = 'E';
LAB_001f2734:
          if (((9 < (byte)(cVar11 - 0x30U)) && (0x19 < (byte)(cVar11 + 0x9fU))) &&
             ((cVar11 != 'C' && ((cVar11 != 'U' && (cVar11 != 'L')))))) {
            if (cVar11 == 'S') {
              iVar4 = FUN_001f1fc0(param_1,1);
              goto LAB_001f282a;
            }
            if (cVar11 == 'I') {
              if (iVar1 != 0) {
                iVar4 = FUN_001f25b4(param_1);
                uVar3 = 4;
                goto LAB_001f2830;
              }
              goto LAB_001f278a;
            }
            if (cVar11 == 'T') {
              iVar4 = FUN_001f2240(param_1);
              goto LAB_001f282a;
            }
            if (cVar11 == 'E') {
              *piVar10 = iVar1;
              if (iVar1 == 0) {
                return 0;
              }
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = local_24[0];
                local_24[0] = iVar8;
              }
              if (**(char **)(param_1 + 0xc) == 'E') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                return local_24[0];
              }
              return 0;
            }
            if ((cVar11 != 'M') || (iVar1 == 0)) goto LAB_001f278a;
            *(char **)(param_1 + 0xc) = pcVar7 + 1;
            cVar11 = pcVar7[1];
            pcVar7 = pcVar7 + 1;
            goto joined_r0x001f272c;
          }
LAB_001f2822:
          iVar4 = FUN_001f377c(param_1);
LAB_001f282a:
          if (iVar1 != 0) {
LAB_001f282e:
            uVar3 = 1;
LAB_001f2830:
            iVar4 = FUN_001f1d28(param_1,uVar3,iVar1,iVar4);
          }
        }
        pcVar7 = *(char **)(param_1 + 0xc);
        cVar11 = *pcVar7;
      } while( true );
    }
    break;
  case 0x53:
    if (puVar6[1] == 't') {
      *(undefined1 **)(param_1 + 0xc) = puVar6 + 2;
      uVar3 = FUN_001f1dc4(param_1,&DAT_0021d0ac,3);
      uVar2 = FUN_001f377c(param_1);
      iVar1 = FUN_001f1d28(param_1,1,uVar3,uVar2);
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 3;
      if (**(char **)(param_1 + 0xc) != 'I') {
        return iVar1;
      }
      if (iVar1 == 0) {
        return 0;
      }
      iVar8 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar8) {
        return 0;
      }
      *(int *)(iVar8 * 4 + *(int *)(param_1 + 0x1c)) = iVar1;
      *(int *)(param_1 + 0x20) = iVar8 + 1;
    }
    else {
      iVar1 = FUN_001f1fc0(param_1,0);
      if (**(char **)(param_1 + 0xc) != 'I') {
        return iVar1;
      }
    }
    uVar3 = FUN_001f25b4(param_1);
    iVar1 = FUN_001f1d28(param_1,4,iVar1,uVar3);
    return iVar1;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar6 + 1;
    uVar3 = FUN_001f3180(param_1,0);
    pcVar7 = *(char **)(param_1 + 0xc);
    if (*pcVar7 == 'E') {
      *(char **)(param_1 + 0xc) = pcVar7 + 1;
      if (pcVar7[1] == 's') {
        *(char **)(param_1 + 0xc) = pcVar7 + 2;
        iVar1 = FUN_001f2288(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        piVar10 = (int *)FUN_001f1dc4(param_1,"string literal",0xe);
      }
      else {
        if (pcVar7[1] == 'd') {
          *(char **)(param_1 + 0xc) = pcVar7 + 2;
          iVar1 = FUN_001f2210(param_1);
          if (iVar1 < 0) {
            return 0;
          }
        }
        else {
          iVar1 = -1;
        }
        piVar5 = (int *)FUN_001f2670(param_1);
        if ((((piVar5 != (int *)0x0) && (*piVar5 != 0x44)) && (*piVar5 != 0x46)) &&
           (iVar8 = FUN_001f2288(param_1), iVar8 == 0)) {
          return 0;
        }
        if (iVar1 == -1) {
          piVar10 = piVar5;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x14);
          piVar10 = (int *)0x0;
          if (iVar8 < *(int *)(param_1 + 0x18)) {
            piVar10 = (int *)(*(int *)(param_1 + 0x10) + iVar8 * 0xc);
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            if (piVar10 != (int *)0x0) {
              *piVar10 = 0x45;
              piVar10[2] = iVar1;
              piVar10[1] = (int)piVar5;
            }
          }
        }
      }
      iVar1 = FUN_001f1d28(param_1,2,uVar3,piVar10);
      return iVar1;
    }
  }
  return 0;
}



/* 0x001e2978 FUN_001f2978 */

/* WARNING: Function: __gnu_thumb1_case_shi replaced with injection: switch16_shi_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f299e) */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f2b8a) */
/* WARNING: Removing unreachable block (ram,0x001f299e) */
/* WARNING: Removing unreachable block (ram,0x001f2b8a) */

int * FUN_001f2978(int param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int **ppiVar5;
  byte *pbVar6;
  ushort uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined *puVar12;
  bool bVar13;
  int *local_1c [2];
  
  pbVar8 = *(byte **)(param_1 + 0xc);
  uVar9 = (uint)*pbVar8;
  if (((uVar9 == 0x72) || (uVar9 == 0x56)) || (uVar9 == 0x4b)) {
    piVar2 = (int *)FUN_001f1dfc(param_1,local_1c,0);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar3 = (int *)FUN_001f2978(param_1);
    *piVar2 = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar3 - 0x1fU < 2) {
      iVar10 = piVar3[1];
      piVar3[1] = (int)local_1c[0];
      local_1c[0] = (int *)*piVar2;
      *piVar2 = iVar10;
    }
    if (local_1c[0] == (int *)0x0) {
      return (int *)0x0;
    }
    iVar10 = *(int *)(param_1 + 0x20);
    if (iVar10 < *(int *)(param_1 + 0x24)) {
      *(int **)(iVar10 * 4 + *(int *)(param_1 + 0x1c)) = local_1c[0];
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      return local_1c[0];
    }
    return (int *)0x0;
  }
  switch(uVar9) {
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4e:
  case 0x5a:
    local_1c[0] = (int *)FUN_001f2670(param_1);
    break;
  default:
    goto switchD_001f299e_caseD_3a;
  case 0x41:
    pbVar6 = pbVar8 + 1;
    *(byte **)(param_1 + 0xc) = pbVar6;
    if (pbVar8[1] == 0x5f) {
      iVar10 = 0;
    }
    else {
      if ((byte)(pbVar8[1] - 0x30) < 10) {
        pbVar8 = pbVar6;
        do {
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 0xc) = pbVar8;
        } while ((byte)(*pbVar8 - 0x30) < 10);
        iVar10 = FUN_001f1dc4(param_1,pbVar6,(int)pbVar8 - (int)pbVar6);
      }
      else {
        iVar10 = FUN_001f39f4(param_1);
      }
      if ((iVar10 == 0) || (pbVar6 = *(byte **)(param_1 + 0xc), *pbVar6 != 0x5f)) goto LAB_001f2b06;
    }
    *(byte **)(param_1 + 0xc) = pbVar6 + 1;
    uVar4 = FUN_001f2978(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x2a,iVar10,uVar4);
    break;
  case 0x43:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar4 = FUN_001f2978(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x25,uVar4,0);
    break;
  case 0x44:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    if (pbVar8[1] == 0) {
      return (int *)0x0;
    }
    *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    switch(pbVar8[1]) {
    case 0x46:
      iVar10 = *(int *)(param_1 + 0x14);
      local_1c[0] = (int *)0x0;
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        local_1c[0] = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
      }
      *local_1c[0] = 0x2c;
      bVar13 = (byte)(pbVar8[2] - 0x30) < 10;
      *(ushort *)(local_1c[0] + 2) = (ushort)bVar13;
      if (bVar13) {
        FUN_001f218c(param_1 + 0xc);
      }
      piVar2 = local_1c[0];
      iVar10 = FUN_001f2978(param_1);
      piVar2[1] = iVar10;
      if (local_1c[0][1] == 0) {
        return (int *)0x0;
      }
      FUN_001f218c(param_1 + 0xc);
      pcVar11 = *(char **)(param_1 + 0xc);
      uVar7 = 0;
      if (*pcVar11 != '\0') {
        *(char **)(param_1 + 0xc) = pcVar11 + 1;
        uVar7 = (ushort)(*pcVar11 == 's');
      }
      *(ushort *)((int)local_1c[0] + 10) = uVar7;
      return local_1c[0];
    default:
      goto switchD_001f299e_caseD_3a;
    case 0x54:
    case 0x74:
      uVar4 = FUN_001f39f4(param_1);
      local_1c[0] = (int *)FUN_001f1d28(param_1,0x41,uVar4,0);
      if (local_1c[0] == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar11 = *(char **)(param_1 + 0xc);
      if (*pcVar11 == '\0') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar11 + 1;
      if (*pcVar11 != 'E') {
        return (int *)0x0;
      }
      goto LAB_001f2aa2;
    case 0x61:
      piVar2 = (int *)FUN_001f1dc4(param_1,&DAT_0021d0b0,4);
      return piVar2;
    case 100:
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0x27;
          puVar12 = &DAT_002348c0;
          piVar2[1] = (int)&DAT_002348c0;
          goto LAB_001f2e4e;
        }
LAB_001f3086:
        puVar12 = (undefined *)piVar2[1];
        goto LAB_001f2e4e;
      }
      goto LAB_001f3054;
    case 0x65:
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0x27;
          puVar12 = &DAT_002348d4;
          piVar2[1] = (int)&DAT_002348d4;
          goto LAB_001f2da2;
        }
LAB_001f307e:
        puVar12 = (undefined *)piVar2[1];
        goto LAB_001f2da2;
      }
      break;
    case 0x66:
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0x27;
          puVar12 = &DAT_002348ac;
          piVar2[1] = (int)&DAT_002348ac;
          goto LAB_001f2dda;
        }
LAB_001f308a:
        puVar12 = (undefined *)piVar2[1];
        goto LAB_001f2dda;
      }
      goto LAB_001f305c;
    case 0x68:
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0x27;
          puVar12 = &DAT_002348e8;
          piVar2[1] = (int)&DAT_002348e8;
          goto LAB_001f2dda;
        }
        goto LAB_001f308a;
      }
LAB_001f305c:
      piVar2 = (int *)0x0;
      puVar12 = puRam00000004;
LAB_001f2dda:
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(puVar12 + 4);
      return piVar2;
    case 0x69:
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0x27;
          puVar12 = &DAT_00234910;
          piVar2[1] = (int)&DAT_00234910;
          goto LAB_001f2da2;
        }
        goto LAB_001f307e;
      }
      break;
    case 0x6e:
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0x27;
          piVar2[1] = (int)&DAT_00234924;
          puVar12 = &DAT_00234924;
          goto LAB_001f2da2;
        }
        goto LAB_001f307e;
      }
      break;
    case 0x70:
      uVar4 = FUN_001f2978(param_1);
      local_1c[0] = (int *)FUN_001f1d28(param_1,0x49,uVar4,0);
      goto LAB_001f2a9c;
    case 0x73:
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0x27;
          puVar12 = &DAT_002348fc;
          piVar2[1] = (int)&DAT_002348fc;
          goto LAB_001f2e4e;
        }
        goto LAB_001f3086;
      }
LAB_001f3054:
      piVar2 = (int *)0x0;
      puVar12 = puRam00000004;
LAB_001f2e4e:
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(puVar12 + 4);
      return piVar2;
    case 0x76:
      if (pbVar8[2] == 0x5f) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 3;
        iVar10 = FUN_001f39f4(param_1);
      }
      else {
        iVar10 = FUN_001f21e0(param_1);
      }
      if ((iVar10 == 0) || (**(char **)(param_1 + 0xc) != '_')) goto LAB_001f2b06;
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar4 = FUN_001f2978(param_1);
      local_1c[0] = (int *)FUN_001f1d28(param_1,0x2d,iVar10,uVar4);
      goto LAB_001f2a9c;
    }
    piVar2 = (int *)0x0;
    puVar12 = puRam00000004;
LAB_001f2da2:
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(puVar12 + 4);
    return piVar2;
  case 0x46:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    if (pbVar8[1] == 0x59) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    }
    uVar4 = FUN_001f3144(param_1,1);
    local_1c[0] = (int *)FUN_001f1ed4(param_1,uVar4);
    if (**(char **)(param_1 + 0xc) != 'E') goto LAB_001f2b06;
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    break;
  case 0x47:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar4 = FUN_001f2978(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x26,uVar4,0);
    break;
  case 0x4d:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar4 = FUN_001f2978(param_1);
    ppiVar5 = (int **)FUN_001f1dfc(param_1,local_1c,1);
    if (ppiVar5 != (int **)0x0) {
      piVar2 = (int *)FUN_001f2978(param_1);
      *ppiVar5 = piVar2;
      if (piVar2 != (int *)0x0) {
        if (ppiVar5 != local_1c) {
          iVar10 = *piVar2;
          if (iVar10 - 0x1fU < 2) {
            piVar3 = (int *)piVar2[1];
            piVar2[1] = (int)local_1c[0];
            local_1c[0] = *ppiVar5;
            iVar10 = *piVar3;
            *ppiVar5 = piVar3;
          }
          if (iVar10 != 0x29) {
            if ((local_1c[0] == (int *)0x0) ||
               (iVar10 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar10))
            goto LAB_001f2b06;
            *(int **)(iVar10 * 4 + *(int *)(param_1 + 0x1c)) = local_1c[0];
            *(int *)(param_1 + 0x20) = iVar10 + 1;
          }
        }
        local_1c[0] = (int *)FUN_001f1d28(param_1,0x2b,uVar4,local_1c[0]);
        break;
      }
    }
LAB_001f2b06:
    local_1c[0] = (int *)0x0;
    break;
  case 0x4f:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar4 = FUN_001f2978(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x24,uVar4,0);
    break;
  case 0x50:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar4 = FUN_001f2978(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x22,uVar4,0);
    break;
  case 0x52:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar4 = FUN_001f2978(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x23,uVar4,0);
    break;
  case 0x53:
    bVar1 = pbVar8[1];
    if (((9 < (byte)(bVar1 - 0x30)) && (bVar1 != 0x5f)) && (0x19 < (byte)(bVar1 + 0xbf))) {
      local_1c[0] = (int *)FUN_001f2670(param_1);
      if (local_1c[0] == (int *)0x0) {
        return (int *)0x0;
      }
      if (*local_1c[0] == 0x18) {
        return local_1c[0];
      }
      goto LAB_001f2aa2;
    }
    local_1c[0] = (int *)FUN_001f1fc0(param_1,0);
    if (**(char **)(param_1 + 0xc) != 'I') {
      return local_1c[0];
    }
LAB_001f2cde:
    piVar2 = local_1c[0];
    uVar4 = FUN_001f25b4(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,4,piVar2,uVar4);
    break;
  case 0x54:
    local_1c[0] = (int *)FUN_001f2240(param_1);
    if (**(char **)(param_1 + 0xc) == 'I') {
      if (local_1c[0] == (int *)0x0) {
        return (int *)0x0;
      }
      iVar10 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar10) {
        return (int *)0x0;
      }
      *(int **)(iVar10 * 4 + *(int *)(param_1 + 0x1c)) = local_1c[0];
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      goto LAB_001f2cde;
    }
    break;
  case 0x55:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    local_1c[0] = (int *)FUN_001f22a8(param_1);
    uVar4 = FUN_001f2978(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x21,uVar4,local_1c[0]);
    break;
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x73:
  case 0x74:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    iVar10 = *(int *)(param_1 + 0x14);
    if (iVar10 < *(int *)(param_1 + 0x18)) {
      piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar10 * 0xc);
      *(int *)(param_1 + 0x14) = iVar10 + 1;
      if (piVar2 == (int *)0x0) {
        puVar12 = puRam00000004;
      }
      else {
        *piVar2 = 0x27;
        piVar2[1] = (int)(&UNK_002346a4 + (uVar9 - 0x61) * 0x14);
        puVar12 = &UNK_002346a4 + (uVar9 - 0x61) * 0x14;
      }
    }
    else {
      piVar2 = (int *)0x0;
      puVar12 = puRam00000004;
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(puVar12 + 4);
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    return piVar2;
  case 0x75:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar4 = FUN_001f22a8(param_1);
    local_1c[0] = (int *)FUN_001f1d28(param_1,0x28,uVar4,0);
  }
LAB_001f2a9c:
  if (local_1c[0] != (int *)0x0) {
LAB_001f2aa2:
    iVar10 = *(int *)(param_1 + 0x20);
    if (iVar10 < *(int *)(param_1 + 0x24)) {
      *(int **)(iVar10 * 4 + *(int *)(param_1 + 0x1c)) = local_1c[0];
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      return local_1c[0];
    }
  }
switchD_001f299e_caseD_3a:
  return (int *)0x0;
}



/* 0x001e30b4 FUN_001f30b4 */

int FUN_001f30b4(int param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int local_14 [2];
  
  pcVar1 = *(char **)(param_1 + 0xc);
  local_14[0] = 0;
  cVar3 = *pcVar1;
  if (((cVar3 == '\0') || (cVar3 == 'E')) || (cVar3 == '.')) {
    return 0;
  }
  piVar4 = local_14;
  do {
    if (cVar3 == 'O') {
      cVar3 = pcVar1[1];
joined_r0x001f30d6:
      if (cVar3 == 'E') {
LAB_001f3114:
        if (local_14[0] == 0) {
          return 0;
        }
        if (*(int *)(local_14[0] + 8) != 0) {
          return local_14[0];
        }
        if (**(int **)(local_14[0] + 4) != 0x27) {
          return local_14[0];
        }
        iVar2 = (*(int **)(local_14[0] + 4))[1];
        if (*(int *)(iVar2 + 0x10) == 9) {
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - *(int *)(iVar2 + 4);
          *(undefined4 *)(local_14[0] + 4) = 0;
          return local_14[0];
        }
        return local_14[0];
      }
    }
    else if (cVar3 == 'R') {
      cVar3 = pcVar1[1];
      goto joined_r0x001f30d6;
    }
    iVar2 = FUN_001f2978(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_001f1d28(param_1,0x2e,iVar2,0);
    *piVar4 = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
    pcVar1 = *(char **)(param_1 + 0xc);
    cVar3 = *pcVar1;
    piVar4 = (int *)(iVar2 + 8);
    if (((cVar3 == '\0') || (cVar3 == 'E')) || (cVar3 == '.')) goto LAB_001f3114;
  } while( true );
}



/* 0x001e3144 FUN_001f3144 */

undefined4 FUN_001f3144(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (**(char **)(param_1 + 0xc) == 'J') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else {
    iVar3 = 0;
    if (param_2 == 0) goto LAB_001f3156;
  }
  iVar3 = FUN_001f2978(param_1);
  if (iVar3 == 0) {
    return 0;
  }
LAB_001f3156:
  iVar1 = FUN_001f30b4(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_001f1d28(param_1,0x29,iVar3,iVar1,param_4);
  return uVar2;
}



/* 0x001e3180 FUN_001f3180 */

/* WARNING: Function: __gnu_thumb1_case_shi replaced with injection: switch16_shi_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f3250) */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f334c) */
/* WARNING (jumptable): Removing unreachable block (ram,0x001f32ce) */
/* WARNING: Removing unreachable block (ram,0x001f3250) */
/* WARNING: Removing unreachable block (ram,0x001f334c) */
/* WARNING: Removing unreachable block (ram,0x001f32ce) */

uint * FUN_001f3180(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  
  pcVar8 = *(char **)(param_1 + 0xc);
  if ((*pcVar8 != 'T') && (*pcVar8 != 'G')) {
    puVar2 = (uint *)FUN_001f2670();
    if ((puVar2 != (uint *)0x0) && ((param_2 != 0 && (-1 < *(int *)(param_1 + 8) << 0x1f)))) {
      uVar9 = *puVar2;
      while (uVar9 - 0x1c < 5) {
        puVar2 = (uint *)puVar2[1];
        uVar9 = *puVar2;
      }
      if (uVar9 != 2) {
        return puVar2;
      }
      piVar10 = (int *)puVar2[2];
      iVar6 = *piVar10;
      while (iVar6 - 0x1cU < 5) {
        piVar10 = (int *)piVar10[1];
        iVar6 = *piVar10;
      }
      puVar2[2] = (uint)piVar10;
      return puVar2;
    }
    if (puVar2 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == '\0') {
      return puVar2;
    }
    if (**(char **)(param_1 + 0xc) == 'E') {
      return puVar2;
    }
    puVar5 = puVar2;
    do {
      uVar9 = *puVar5;
      if (uVar9 == 4) {
        puVar11 = (undefined4 *)puVar5[1];
        if (puVar11 != (undefined4 *)0x0) goto LAB_001f3340;
        goto switchD_001f334c_caseD_3;
      }
    } while (((3 < uVar9) && (uVar9 - 0x1c < 5)) &&
            (puVar5 = (uint *)puVar5[1], puVar5 != (uint *)0x0));
switchD_001f334c_caseD_7:
    uVar4 = 0;
    goto LAB_001f31ca;
  }
  iVar6 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x30) = iVar6 + 0x14;
  if (*pcVar8 != 'T') {
    if ((*pcVar8 == 'G') && (*(char **)(param_1 + 0xc) = pcVar8 + 1, pcVar8[1] != '\0')) {
      *(char **)(param_1 + 0xc) = pcVar8 + 2;
      switch(pcVar8[1]) {
      case 'A':
        uVar4 = FUN_001f3180(param_1,0);
        puVar2 = (uint *)FUN_001f1d28(param_1,0x17,uVar4,0);
        return puVar2;
      case 'R':
        uVar4 = FUN_001f2670(param_1);
        uVar3 = FUN_001f21e0(param_1);
        puVar2 = (uint *)FUN_001f1d28(param_1,0x16,uVar4,uVar3);
        return puVar2;
      case 'T':
        if ((pcVar8[2] == '\0') || (*(char **)(param_1 + 0xc) = pcVar8 + 3, pcVar8[2] != 'n')) {
          uVar4 = FUN_001f3180(param_1,0);
          puVar2 = (uint *)FUN_001f1d28(param_1,0x47,uVar4,0);
          return puVar2;
        }
        uVar4 = FUN_001f3180(param_1,0);
        puVar2 = (uint *)FUN_001f1d28(param_1,0x48,uVar4,0);
        return puVar2;
      case 'V':
        uVar4 = FUN_001f2670(param_1);
        puVar2 = (uint *)FUN_001f1d28(param_1,0x13,uVar4,0);
        return puVar2;
      case 'r':
        iVar6 = FUN_001f218c(param_1 + 0xc);
        if ((1 < iVar6) && (pcVar8 = *(char **)(param_1 + 0xc), *pcVar8 != '\0')) {
          pcVar13 = pcVar8 + 1;
          *(char **)(param_1 + 0xc) = pcVar13;
          if (*pcVar8 == '_') {
            iVar6 = iVar6 + -1;
            puVar11 = (undefined4 *)0x0;
            while (*pcVar13 != '\0') {
              if (*pcVar13 == '$') {
                cVar1 = pcVar13[1];
                if (cVar1 == 'S') {
                  uVar4 = 0x2f;
                }
                else if (cVar1 == '_') {
                  uVar4 = 0x2e;
                }
                else {
                  if (cVar1 != '$') break;
                  uVar4 = 0x24;
                }
                iVar7 = *(int *)(param_1 + 0x14);
                if (iVar7 < *(int *)(param_1 + 0x18)) {
                  puVar12 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar7 * 0xc);
                  *(int *)(param_1 + 0x14) = iVar7 + 1;
                  if (puVar12 != (undefined4 *)0x0) {
                    puVar12[1] = uVar4;
                    pcVar13 = (char *)(*(int *)(param_1 + 0xc) + 2);
                    *puVar12 = 0x3f;
                    iVar6 = iVar6 + -2;
                    *(char **)(param_1 + 0xc) = pcVar13;
                    goto LAB_001f3428;
                  }
                }
                *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
                break;
              }
              iVar7 = 0;
              do {
                if ((pcVar13[iVar7] == '\0') || (pcVar13[iVar7] == '$')) break;
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar6);
              puVar12 = (undefined4 *)FUN_001f1dc4(param_1,pcVar13,iVar7);
              iVar6 = iVar6 - iVar7;
              pcVar13 = (char *)(*(int *)(param_1 + 0xc) + iVar7);
              *(char **)(param_1 + 0xc) = pcVar13;
              if (puVar12 == (undefined4 *)0x0) break;
LAB_001f3428:
              if ((puVar11 != (undefined4 *)0x0) &&
                 (puVar12 = (undefined4 *)FUN_001f1d28(param_1,0x3e), puVar12 == (undefined4 *)0x0))
              break;
              puVar11 = puVar12;
              if (iVar6 < 1) {
                puVar2 = (uint *)FUN_001f1d28(param_1,0x3d,puVar12,0);
                return puVar2;
              }
            }
          }
        }
      }
    }
    goto switchD_001f3250_caseD_42;
  }
  *(char **)(param_1 + 0xc) = pcVar8 + 1;
  if (pcVar8[1] == '\0') goto switchD_001f3250_caseD_42;
  *(char **)(param_1 + 0xc) = pcVar8 + 2;
  switch(pcVar8[1]) {
  case 'C':
    uVar4 = FUN_001f2978(param_1);
    iVar6 = FUN_001f218c(param_1 + 0xc);
    if ((-1 < iVar6) && (**(char **)(param_1 + 0xc) == '_')) {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar3 = FUN_001f2978(param_1);
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 5;
      puVar2 = (uint *)FUN_001f1d28(param_1,0xb,uVar3,uVar4);
      return puVar2;
    }
  default:
    goto switchD_001f3250_caseD_42;
  case 'F':
    uVar4 = FUN_001f2978(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,0xe,uVar4,0);
    break;
  case 'H':
    uVar4 = FUN_001f2670(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,0x14,uVar4,0);
    break;
  case 'I':
    uVar4 = FUN_001f2978(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,0xc,uVar4,0);
    break;
  case 'J':
    uVar4 = FUN_001f2978(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,0x12,uVar4,0);
    break;
  case 'S':
    uVar4 = FUN_001f2978(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,0xd,uVar4,0);
    break;
  case 'T':
    *(int *)(param_1 + 0x30) = iVar6 + 10;
    uVar4 = FUN_001f2978(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,10,uVar4,0);
    break;
  case 'V':
    *(int *)(param_1 + 0x30) = iVar6 + 0xf;
    uVar4 = FUN_001f2978(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,9,uVar4,0);
    break;
  case 'W':
    uVar4 = FUN_001f2670(param_1);
    puVar2 = (uint *)FUN_001f1d28(param_1,0x15,uVar4,0);
    break;
  case 'c':
    iVar6 = FUN_001f2334(param_1,0);
    if ((iVar6 != 0) && (iVar6 = FUN_001f2334(param_1,0), iVar6 != 0)) {
      uVar4 = FUN_001f3180(param_1,0);
      puVar2 = (uint *)FUN_001f1d28(param_1,0x11,uVar4,0);
      return puVar2;
    }
    goto switchD_001f3250_caseD_42;
  case 'h':
    iVar6 = FUN_001f2334(param_1,0x68);
    if (iVar6 != 0) {
      uVar4 = FUN_001f3180(param_1,0);
      puVar2 = (uint *)FUN_001f1d28(param_1,0xf,uVar4,0);
      return puVar2;
    }
    goto switchD_001f3250_caseD_42;
  case 'v':
    iVar6 = FUN_001f2334(param_1,0x76);
    if (iVar6 != 0) {
      uVar4 = FUN_001f3180(param_1,0);
      puVar2 = (uint *)FUN_001f1d28(param_1,0x10,uVar4,0);
      return puVar2;
    }
switchD_001f3250_caseD_42:
    puVar2 = (uint *)0x0;
  }
  return puVar2;
LAB_001f3340:
  switch(*puVar11) {
  case 1:
  case 2:
    goto switchD_001f334c_caseD_1;
  default:
    break;
  case 7:
  case 8:
  case 0x33:
    goto switchD_001f334c_caseD_7;
  }
switchD_001f334c_caseD_3:
  uVar4 = 1;
  goto LAB_001f31ca;
switchD_001f334c_caseD_1:
  puVar11 = (undefined4 *)puVar11[2];
  if (puVar11 == (undefined4 *)0x0) goto code_r0x001f33bc;
  goto LAB_001f3340;
code_r0x001f33bc:
  uVar4 = 1;
LAB_001f31ca:
  uVar4 = FUN_001f3144(param_1,uVar4);
  puVar2 = (uint *)FUN_001f1d28(param_1,3,puVar2,uVar4);
  return puVar2;
}



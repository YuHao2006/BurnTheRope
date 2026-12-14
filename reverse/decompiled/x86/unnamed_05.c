/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x002976c0 FUN_002a76c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a76c0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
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
    *puVar4 = &PTR_FUN_00342560;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  puVar4[5] = 0x2e;
  puVar4[2] = &DAT_002ba850;
  puVar4[7] = &DAT_002c5308;
  puVar4[9] = &DAT_002c5308;
  puVar4[0xb] = &DAT_002c5308;
  puVar4[6] = 0x2c;
  puVar4[3] = 0;
  puVar4[8] = 0;
  puVar4[10] = 0;
  puVar4[0xe] = 0x4000302;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c) = 0x4000302;
  puVar2 = PTR_DAT_00344200;
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 0;
  do {
    *(int *)(iVar1 + 0x40 + iVar3 * 4) = (int)(char)puVar2[iVar3];
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xb);
  return;
}



/* 0x00297810 FUN_002a7810 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a7810(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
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
    *puVar4 = &PTR_FUN_00342550;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  puVar4[5] = 0x2e;
  puVar4[2] = &DAT_002ba850;
  puVar4[7] = &DAT_002c5308;
  puVar4[9] = &DAT_002c5308;
  puVar4[0xb] = &DAT_002c5308;
  puVar4[6] = 0x2c;
  puVar4[3] = 0;
  puVar4[8] = 0;
  puVar4[10] = 0;
  puVar4[0xe] = 0x4000302;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c) = 0x4000302;
  puVar2 = PTR_DAT_00344200;
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 0;
  do {
    *(int *)(iVar1 + 0x40 + iVar3 * 4) = (int)(char)puVar2[iVar3];
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xb);
  return;
}



/* 0x00297960 FUN_002a7960 */

void FUN_002a7960(int param_1,undefined1 *param_2,char param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  *param_2 = 0x25;
  puVar3 = param_2 + 1;
  if ((uVar2 & 0x800) != 0) {
    param_2[1] = 0x2b;
    puVar3 = param_2 + 2;
  }
  if ((uVar2 & 0x400) != 0) {
    *puVar3 = 0x23;
    puVar3 = puVar3 + 1;
  }
  pcVar4 = puVar3 + 2;
  *puVar3 = 0x2e;
  puVar3[1] = 0x2a;
  if (param_3 != '\0') {
    pcVar4 = puVar3 + 3;
    puVar3[2] = param_3;
  }
  pcVar1 = pcVar4 + 1;
  if ((uVar2 & 0x104) == 4) {
    *pcVar4 = 'f';
    *pcVar1 = '\0';
    return;
  }
  if ((uVar2 & 0x104) == 0x100) {
    *pcVar4 = (-((uVar2 & 0x4000) == 0) & 0x20U) + 0x45;
    *pcVar1 = '\0';
    return;
  }
  *pcVar4 = (-((uVar2 & 0x4000) == 0) & 0x20U) + 0x47;
  *pcVar1 = '\0';
  return;
}



/* 0x00297a00 FUN_002a7a00 */

bool FUN_002a7a00(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  pcVar2 = (char *)*param_3;
  uVar4 = *(int *)(pcVar2 + -0xc) - 1;
  uVar5 = param_2 - 1U;
  if (uVar4 < param_2 - 1U) {
    uVar5 = uVar4;
  }
  if (uVar5 == 0) {
    bVar6 = true;
  }
  else {
    uVar3 = 0;
    do {
      bVar6 = pcVar2[uVar4] == *(char *)(param_1 + uVar3);
      uVar4 = uVar4 - 1;
      uVar3 = uVar3 + 1;
      if (!bVar6) break;
    } while (uVar3 < uVar5);
  }
  cVar1 = *(char *)(param_1 + uVar5);
  if ((uVar4 != 0) && (bVar6 != false)) {
    do {
      bVar6 = pcVar2[uVar4] == cVar1;
      uVar4 = uVar4 - 1;
      if (!bVar6) break;
    } while (uVar4 != 0);
  }
  if ((byte)(cVar1 - 1U) < 0x7e) {
    bVar6 = (bool)(bVar6 & *pcVar2 <= cVar1);
  }
  return bVar6;
}



/* 0x00297bb0 FUN_002a7bb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

wctype_t FUN_002a7bb0(undefined4 param_1,char param_2)

{
  wctype_t wVar1;
  
  if (param_2 == '\a') {
    wVar1 = wctype("alnum");
    return wVar1;
  }
  if (param_2 < '\b') {
    if (param_2 == '\x02') {
      wVar1 = wctype("lower");
      return wVar1;
    }
    if (param_2 < '\x03') {
      if (param_2 == -0x69) {
        wVar1 = wctype("print");
        return wVar1;
      }
      if (param_2 == '\x01') {
        wVar1 = wctype("upper");
        return wVar1;
      }
    }
    else {
      if (param_2 == '\x03') {
        wVar1 = wctype("alpha");
        return wVar1;
      }
      if (param_2 == '\x04') {
        wVar1 = wctype("digit");
        return wVar1;
      }
    }
  }
  else {
    if (param_2 == '\x17') {
      wVar1 = wctype("graph");
      return wVar1;
    }
    if (param_2 < '\x18') {
      if (param_2 == '\b') {
        wVar1 = wctype("space");
        return wVar1;
      }
      if (param_2 == '\x10') {
        wVar1 = wctype("punct");
        return wVar1;
      }
    }
    else {
      if (param_2 == ' ') {
        wVar1 = wctype("cntrl");
        return wVar1;
      }
      if (param_2 == 'D') {
        wVar1 = wctype("xdigit");
        return wVar1;
      }
    }
  }
  return 0;
}



/* 0x00298200 FUN_002a8200 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a8200(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  wint_t wVar4;
  
  wVar4 = 0;
  do {
    iVar2 = wctob(wVar4);
    if (iVar2 == -1) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      goto LAB_002a8244;
    }
    *(char *)(param_1 + 0xd + wVar4) = (char)iVar2;
    wVar4 = wVar4 + 1;
  } while (wVar4 != 0x80);
  *(undefined1 *)(param_1 + 0xc) = 1;
LAB_002a8244:
  iVar2 = 0;
  do {
    wVar4 = btowc(iVar2);
    *(wint_t *)(param_1 + 0x90 + iVar2 * 4) = wVar4;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  iVar2 = 0;
  do {
    cVar1 = (char)(1 << ((byte)iVar2 & 0x1f));
    *(char *)(param_1 + 0x490 + iVar2) = cVar1;
    uVar3 = FUN_002a7bb0(param_1,(int)cVar1);
    *(undefined4 *)(param_1 + 0x4a0 + iVar2 * 4) = uVar3;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  return;
}



/* 0x00298740 FUN_002a8740 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a8740(undefined1 *param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  *param_1 = 0;
  iVar6 = *(int *)(*param_2 + -0xc) + (int)param_2;
  uVar3 = *(uint *)(iVar6 + 0x14);
  if (uVar3 == 0) {
    if (*(int *)(iVar6 + 0x70) != 0) {
      FUN_00299ba0(*(int *)(iVar6 + 0x70));
      iVar6 = *(int *)(*param_2 + -0xc) + (int)param_2;
    }
    if ((param_3 == '\0') && ((*(byte *)(iVar6 + 0xd) & 0x10) != 0)) {
      iVar1 = *(int *)(iVar6 + 0x78);
      if (*(byte **)(iVar1 + 8) < *(byte **)(iVar1 + 0xc)) {
        uVar3 = (uint)**(byte **)(iVar1 + 8);
      }
      else {
        uVar3 = FUN_00075c7e();
        iVar6 = *(int *)(*param_2 + -0xc) + (int)param_2;
      }
      iVar2 = *(int *)(iVar6 + 0x7c);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002a1940();
      }
      if (uVar3 == 0xffffffff) {
LAB_002a883f:
        uVar3 = *(uint *)(iVar6 + 0x14);
        uVar5 = 2;
        goto LAB_002a87e2;
      }
      if ((*(byte *)(*(int *)(iVar2 + 0x18) + (uVar3 & 0xff)) & 8) != 0) {
        do {
          pbVar4 = *(byte **)(iVar1 + 0xc);
          if (pbVar4 <= *(byte **)(iVar1 + 8)) {
            iVar6 = FUN_00075c6c();
            if (iVar6 != -1) {
              pbVar7 = *(byte **)(iVar1 + 8);
              pbVar4 = *(byte **)(iVar1 + 0xc);
              goto LAB_002a8810;
            }
LAB_002a8838:
            iVar6 = (int)param_2 + *(int *)(*param_2 + -0xc);
            goto LAB_002a883f;
          }
          pbVar7 = *(byte **)(iVar1 + 8) + 1;
          *(byte **)(iVar1 + 8) = pbVar7;
LAB_002a8810:
          if (pbVar7 < pbVar4) {
            uVar3 = (uint)*pbVar7;
          }
          else {
            uVar3 = FUN_00075c7e();
            if (uVar3 == 0xffffffff) goto LAB_002a8838;
          }
        } while ((*(byte *)(*(int *)(iVar2 + 0x18) + (uVar3 & 0xff)) & 8) != 0);
        iVar6 = (int)param_2 + *(int *)(*param_2 + -0xc);
      }
    }
    uVar3 = *(uint *)(iVar6 + 0x14);
    if (uVar3 == 0) {
      *param_1 = 1;
      return;
    }
  }
  uVar5 = 0;
LAB_002a87e2:
  FUN_00268e60(iVar6,uVar5 | 4 | uVar3);
  return;
}



/* 0x00298ec0 FUN_002a8ec0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a8ec0(int *param_1,undefined1 *param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a8ec9;
  param_1[1] = 0;
  FUN_002a8740(local_1d,param_1,1);
  if (local_1d[0] == '\0') {
LAB_002a8fa5:
    uVar2 = 0;
LAB_002a8f69:
    if (0 < param_3) {
      *param_2 = 0;
    }
    if (param_1[1] == 0) {
      uVar2 = uVar2 | 4;
    }
    else if (uVar2 == 0) {
      return param_1;
    }
    iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_00268e60(iVar4,uVar2 | *(uint *)(iVar4 + 0x14));
    return param_1;
  }
  iVar4 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  pbVar1 = *(byte **)(iVar4 + 8);
  if (pbVar1 < *(byte **)(iVar4 + 0xc)) goto LAB_002a8f50;
LAB_002a8fbf:
                    /* try { // try from 002a8fc1 to 002a8fce has its CatchHandler @ 002a8fea */
  uVar2 = FUN_00075c7e();
LAB_002a8f53:
  if (param_1[1] + 1 < param_3) {
    if (uVar2 == 0xffffffff) goto LAB_002a8f64;
    if (uVar2 != (param_4 & 0xff)) {
      *param_2 = (char)uVar2;
      param_2 = param_2 + 1;
      pbVar1 = *(byte **)(iVar4 + 8);
      param_1[1] = param_1[1] + 1;
      pbVar5 = *(byte **)(iVar4 + 0xc);
      if (pbVar5 <= pbVar1) goto LAB_002a8fc8;
      pbVar1 = pbVar1 + 1;
      *(byte **)(iVar4 + 8) = pbVar1;
      goto LAB_002a8f4c;
    }
    goto LAB_002a8fa5;
  }
  if (uVar2 != 0xffffffff) goto LAB_002a8fa5;
LAB_002a8f64:
  uVar2 = 2;
  goto LAB_002a8f69;
LAB_002a8fc8:
  iVar3 = FUN_00075c6c();
  uVar2 = 0xffffffff;
  if (iVar3 != -1) {
    pbVar1 = *(byte **)(iVar4 + 8);
    pbVar5 = *(byte **)(iVar4 + 0xc);
LAB_002a8f4c:
    if (pbVar1 < pbVar5) {
LAB_002a8f50:
      uVar2 = (uint)*pbVar1;
      goto LAB_002a8f53;
    }
    goto LAB_002a8fbf;
  }
  goto LAB_002a8f53;
}



/* 0x002990e0 FUN_002a90e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a90e0(int *param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint local_34;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a90e9;
  param_1[1] = 0;
  FUN_002a8740(local_1d,param_1,1);
  if (local_1d[0] == '\0') {
LAB_002a9130:
    if (param_1[1] == 0) {
      uVar3 = 0;
LAB_002a913d:
      uVar3 = uVar3 | 4;
LAB_002a91d0:
      iVar5 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_00268e60(iVar5,uVar3 | *(uint *)(iVar5 + 0x14));
    }
    return param_1;
  }
  iVar5 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  pbVar1 = *(byte **)(iVar5 + 8);
  if (*(byte **)(iVar5 + 0xc) <= pbVar1) goto LAB_002a91aa;
LAB_002a9170:
  uVar3 = (uint)*pbVar1;
  local_34 = uVar3;
LAB_002a917a:
  if ((param_3 & 0xff) == local_34) goto LAB_002a9130;
  if ((undefined1 *)param_2[6] <= (undefined1 *)param_2[5]) {
    iVar2 = (**(code **)(*param_2 + 0x34))(param_2,uVar3);
    if (iVar2 != -1) goto LAB_002a9192;
    if (local_34 == 0xffffffff) goto LAB_002a91c0;
    goto LAB_002a9130;
  }
  *(undefined1 *)param_2[5] = (char)uVar3;
  param_2[5] = param_2[5] + 1;
LAB_002a9192:
  pbVar1 = *(byte **)(iVar5 + 8);
  param_1[1] = param_1[1] + 1;
  pbVar4 = *(byte **)(iVar5 + 0xc);
  if (pbVar1 < pbVar4) {
    pbVar1 = pbVar1 + 1;
    *(byte **)(iVar5 + 8) = pbVar1;
  }
  else {
                    /* try { // try from 002a91f4 to 002a9211 has its CatchHandler @ 002a9228 */
    iVar2 = FUN_00075c6c();
    if (iVar2 == -1) goto LAB_002a91c0;
    pbVar1 = *(byte **)(iVar5 + 8);
    pbVar4 = *(byte **)(iVar5 + 0xc);
  }
  if (pbVar4 <= pbVar1) goto LAB_002a91aa;
  goto LAB_002a9170;
LAB_002a91aa:
                    /* try { // try from 002a91ac to 002a91b0 has its CatchHandler @ 002a9228 */
  local_34 = FUN_00075c7e();
  uVar3 = local_34 & 0xff;
  if (local_34 == 0xffffffff) {
LAB_002a91c0:
    uVar3 = 2;
    if (param_1[1] == 0) goto LAB_002a913d;
    goto LAB_002a91d0;
  }
  goto LAB_002a917a;
}



/* 0x00299310 FUN_002a9310 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a9310(int *param_1)

{
  int iVar1;
  char local_d [5];
  
  local_d[1] = '\x17';
  local_d[2] = -0x6d;
  local_d[3] = '*';
  local_d[4] = '\0';
  param_1[1] = 0;
  FUN_002a8740(local_d,param_1,1);
  if (local_d[0] == '\0') {
    return param_1;
  }
  iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  if (*(uint *)(iVar1 + 8) < *(uint *)(iVar1 + 0xc)) {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) + 1;
  }
  else {
                    /* try { // try from 002a937f to 002a9383 has its CatchHandler @ 002a93a4 */
    iVar1 = FUN_00075c6c();
    if (iVar1 == -1) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_00268e60(iVar1,*(uint *)(iVar1 + 0x14) | 2);
      return param_1;
    }
  }
  param_1[1] = 1;
  return param_1;
}



/* 0x0029b430 FUN_002ab430 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002ab430(undefined1 *param_1,int *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  *param_1 = 0;
  iVar7 = *(int *)(*param_2 + -0xc) + (int)param_2;
  uVar6 = *(uint *)(iVar7 + 0x14);
  if (uVar6 == 0) {
    if (*(int *)(iVar7 + 0x70) != 0) {
      FUN_0029c0b0(*(int *)(iVar7 + 0x70));
      iVar7 = *(int *)(*param_2 + -0xc) + (int)param_2;
    }
    if ((param_3 == '\0') && ((*(byte *)(iVar7 + 0xd) & 0x10) != 0)) {
      iVar1 = *(int *)(iVar7 + 0x7c);
      if (*(int **)(iVar1 + 8) < *(int **)(iVar1 + 0xc)) {
        iVar5 = **(int **)(iVar1 + 8);
      }
      else {
        iVar5 = FUN_00075ca2();
        iVar7 = *(int *)(*param_2 + -0xc) + (int)param_2;
      }
      piVar2 = *(int **)(iVar7 + 0x80);
      if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_002a1940();
      }
      if (iVar5 != -1) {
        do {
          cVar4 = (**(code **)(*piVar2 + 8))(piVar2,8,iVar5);
          if (cVar4 == '\0') {
            iVar7 = (int)param_2 + *(int *)(*param_2 + -0xc);
            if (iVar5 == -1) goto LAB_002ab4ac;
            goto LAB_002ab4c5;
          }
          piVar3 = *(int **)(iVar1 + 8);
          if (piVar3 < *(int **)(iVar1 + 0xc)) {
            iVar7 = *piVar3;
            *(int **)(iVar1 + 8) = piVar3 + 1;
          }
          else {
            iVar7 = FUN_00075c90();
          }
          if (iVar7 == -1) break;
          if (*(int **)(iVar1 + 8) < *(int **)(iVar1 + 0xc)) {
            iVar5 = **(int **)(iVar1 + 8);
          }
          else {
            iVar5 = FUN_00075ca2();
          }
        } while (iVar5 != -1);
        iVar7 = (int)param_2 + *(int *)(*param_2 + -0xc);
      }
LAB_002ab4ac:
      uVar6 = *(uint *)(iVar7 + 0x14);
      uVar8 = 2;
      goto LAB_002ab4d2;
    }
LAB_002ab4c5:
    uVar6 = *(uint *)(iVar7 + 0x14);
    if (uVar6 == 0) {
      *param_1 = 1;
      return;
    }
  }
  uVar8 = 0;
LAB_002ab4d2:
  FUN_00269720(iVar7,uVar8 | 4 | uVar6);
  return;
}



/* 0x0029bc10 FUN_002abc10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002abc10(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2abc19;
  param_1[1] = 0;
  FUN_002ab430(local_1d,param_1,1);
  if (local_1d[0] == '\0') {
    iVar6 = param_1[1];
LAB_002abd00:
    uVar5 = 0;
    piVar3 = param_2;
LAB_002abd02:
    if (0 < param_3) {
      *piVar3 = 0;
    }
    if (iVar6 == 0) {
      uVar5 = uVar5 | 4;
    }
    else if (uVar5 == 0) {
      return param_1;
    }
    iVar6 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_00269720(iVar6,uVar5 | *(uint *)(iVar6 + 0x14));
    return param_1;
  }
  iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  piVar3 = *(int **)(iVar1 + 8);
  if (*(int **)(iVar1 + 0xc) <= piVar3) goto LAB_002abcbf;
LAB_002abc70:
  iVar4 = *piVar3;
  piVar3 = param_2;
LAB_002abc72:
  do {
    iVar6 = param_1[1];
    param_2 = piVar3;
    if (param_3 <= iVar6 + 1) {
      if (iVar4 != -1) goto LAB_002abd00;
LAB_002abd50:
      uVar5 = 2;
      goto LAB_002abd02;
    }
    if (iVar4 == -1) goto LAB_002abd50;
    if (iVar4 == param_4) goto LAB_002abd00;
    piVar2 = *(int **)(iVar1 + 8);
    param_2 = piVar3 + 1;
    *piVar3 = iVar4;
    param_1[1] = iVar6 + 1;
    if (piVar2 < *(int **)(iVar1 + 0xc)) {
      iVar6 = *piVar2;
      *(int **)(iVar1 + 8) = piVar2 + 1;
    }
    else {
                    /* try { // try from 002abd73 to 002abd77 has its CatchHandler @ 002abd7d */
      iVar6 = FUN_00075c90();
    }
    if (iVar6 != -1) {
      piVar3 = *(int **)(iVar1 + 8);
      if (*(int **)(iVar1 + 0xc) <= piVar3) {
LAB_002abcbf:
                    /* try { // try from 002abcc1 to 002abcc5 has its CatchHandler @ 002abd7d */
        iVar4 = FUN_00075ca2();
        piVar3 = param_2;
        goto LAB_002abc72;
      }
      goto LAB_002abc70;
    }
    iVar4 = -1;
    piVar3 = param_2;
  } while( true );
}



/* 0x0029be30 FUN_002abe30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002abe30(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2abe39;
  param_1[1] = 0;
  FUN_002ab430(local_1d,param_1,1);
  if (local_1d[0] == '\0') {
LAB_002abe80:
    if (param_1[1] == 0) {
      uVar5 = 0;
LAB_002abe8d:
      uVar5 = uVar5 | 4;
LAB_002abeb0:
      iVar4 = (int)param_1 + *(int *)(*param_1 + -0xc);
      FUN_00269720(iVar4,uVar5 | *(uint *)(iVar4 + 0x14));
    }
    return param_1;
  }
  iVar4 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  piVar1 = *(int **)(iVar4 + 8);
  if (*(int **)(iVar4 + 0xc) <= piVar1) goto LAB_002abf55;
LAB_002abf00:
  iVar2 = *piVar1;
  do {
    if (iVar2 == -1) {
LAB_002abe9d:
      uVar5 = 2;
      if (param_1[1] != 0) goto LAB_002abeb0;
      goto LAB_002abe8d;
    }
    if (param_3 == iVar2) goto LAB_002abe80;
    piVar1 = (int *)param_2[5];
    if (piVar1 < (int *)param_2[6]) {
      *piVar1 = iVar2;
      param_2[5] = (int)(piVar1 + 1);
      iVar3 = iVar2;
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0x34))(param_2,iVar2);
    }
    if (iVar3 == -1) {
      if (iVar2 == -1) goto LAB_002abe9d;
      goto LAB_002abe80;
    }
    piVar1 = *(int **)(iVar4 + 8);
    param_1[1] = param_1[1] + 1;
    if (piVar1 < *(int **)(iVar4 + 0xc)) {
      iVar2 = *piVar1;
      *(int **)(iVar4 + 8) = piVar1 + 1;
    }
    else {
      iVar2 = FUN_00075c90();
    }
    if (iVar2 == -1) goto LAB_002abe9d;
    piVar1 = *(int **)(iVar4 + 8);
    if (piVar1 < *(int **)(iVar4 + 0xc)) goto LAB_002abf00;
LAB_002abf55:
                    /* try { // try from 002abf57 to 002abf75 has its CatchHandler @ 002abf78 */
    iVar2 = FUN_00075ca2();
  } while( true );
}



/* 0x0029c060 FUN_002ac060 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002ac060(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char local_d [5];
  
  local_d[1] = 'g';
  local_d[2] = -0x40;
  local_d[3] = '*';
  local_d[4] = '\0';
  param_1[1] = 0;
  FUN_002ab430(local_d,param_1,1);
  if (local_d[0] == '\0') {
    return param_1;
  }
  iVar3 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  piVar1 = *(int **)(iVar3 + 8);
  if (piVar1 < *(int **)(iVar3 + 0xc)) {
    iVar2 = *piVar1;
    *(int **)(iVar3 + 8) = piVar1 + 1;
  }
  else {
                    /* try { // try from 002ac0fc to 002ac100 has its CatchHandler @ 002ac103 */
    iVar2 = FUN_00075c90();
  }
  if (iVar2 == -1) {
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_00269720(iVar3,*(uint *)(iVar3 + 0x14) | 2);
    return param_1;
  }
  param_1[1] = 1;
  return param_1;
}



/* 0x0029e0e0 FUN_002ae0e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002ae0e0(exception *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x2ae0e7;
  *(undefined ***)param_1 = &PTR_FUN_003429c0;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(param_1 + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  std::exception::~exception(param_1);
  return;
}



/* 0x0029e170 FUN_002ae170 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002ae170(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_003429c0;
                    /* try { // try from 002ae19d to 002ae1a1 has its CatchHandler @ 002ae1ab */
  FUN_002a50f0(param_1 + 1,param_2);
  return;
}



/* 0x0029e1e0 FUN_002ae1e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002ae1e0(pthread_cond_t *param_1)

{
  pthread_cond_destroy(param_1);
  return;
}



/* 0x0029e370 FUN_002ae370 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002ae370(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x2ae378;
  FUN_002a5b70(&local_10,"regex_error",&local_12);
                    /* try { // try from 002ae3ab to 002ae3af has its CatchHandler @ 002ae3f4 */
  FUN_002a6d40(param_1,&local_10);
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_10 + -0xc),&local_11);
    }
  }
  *param_1 = &PTR_LAB_003429e0;
  param_1[2] = param_2;
  return;
}



/* 0x0029e460 FUN_002ae460 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void FUN_002ae460(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342aa8;
  return;
}



/* 0x0029e6d0 FUN_002ae6d0 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void FUN_002ae6d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342aa8;
  return;
}



/* 0x0029e710 FUN_002ae710 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

undefined4 * FUN_002ae710(void)

{
  return &DAT_0034a94c;
}



/* 0x0029e990 FUN_002ae990 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002ae990(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_EAX;
  undefined4 in_EDX;
  
  switch(in_EDX) {
  case 0:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0x18:
  case 0x27:
  case 0x2c:
  case 0x31:
  case 0x32:
  case 0x3f:
  case 0x40:
  case 0x44:
  case 0x45:
  case 0x46:
    goto code_r0x002ae9f0;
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
    if (param_1 == 0) {
      return (undefined4 *)0x0;
    }
  case 0x2a:
  case 0x30:
    iVar2 = param_2;
    break;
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
    iVar2 = param_1;
    break;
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
    goto code_r0x002ae9c0;
  default:
    return (undefined4 *)0x0;
  }
  if (iVar2 != 0) {
code_r0x002ae9c0:
    iVar2 = *(int *)(in_EAX + 0x14);
    if (*(int *)(in_EAX + 0x18) <= iVar2) {
      return (undefined4 *)0x0;
    }
    *(int *)(in_EAX + 0x14) = iVar2 + 1;
    puVar1 = (undefined4 *)(*(int *)(in_EAX + 0x10) + iVar2 * 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = in_EDX;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    return puVar1;
  }
code_r0x002ae9f0:
  return (undefined4 *)0x0;
}



/* 0x0029ea20 FUN_002aea20 */

undefined4 * FUN_002aea20(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_EAX;
  int in_EDX;
  
  iVar2 = *(int *)(in_EAX + 0x14);
  if (*(int *)(in_EAX + 0x18) <= iVar2) {
    return (undefined4 *)0x0;
  }
  *(int *)(in_EAX + 0x14) = iVar2 + 1;
  puVar1 = (undefined4 *)(*(int *)(in_EAX + 0x10) + iVar2 * 0xc);
  if (((puVar1 == (undefined4 *)0x0) || (in_EDX == 0)) || (param_1 == 0)) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = in_EDX;
  puVar1[2] = param_1;
  return puVar1;
}



/* 0x0029ea70 FUN_002aea70 */

int * FUN_002aea70(int param_1)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  int *in_EDX;
  int *piVar4;
  
  cVar2 = **(char **)(in_EAX + 0xc);
  piVar4 = in_EDX;
  do {
    if ((cVar2 == 'V') || (cVar2 == 'r')) {
      *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 1;
      if (cVar2 == 'r') {
        *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + 9;
      }
      else {
        if (cVar2 != 'V') goto LAB_002aeaa0;
        *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + 9;
      }
    }
    else {
      if (cVar2 != 'K') {
        if (((param_1 == 0) && (cVar2 == 'F')) && (piVar4 != in_EDX)) {
          do {
            piVar1 = (int *)*in_EDX;
            iVar3 = *piVar1;
            if (iVar3 == 0x1a) {
              *piVar1 = 0x1d;
            }
            else if (iVar3 == 0x1b) {
              *piVar1 = 0x1e;
            }
            else if (iVar3 == 0x19) {
              *piVar1 = 0x1c;
            }
            in_EDX = piVar1 + 1;
          } while (piVar4 != in_EDX);
        }
        return piVar4;
      }
      *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 1;
LAB_002aeaa0:
      *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + 6;
    }
    iVar3 = FUN_002ae990(0,0);
    *piVar4 = iVar3;
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    piVar4 = (int *)(iVar3 + 4);
    cVar2 = **(char **)(in_EAX + 0xc);
  } while( true );
}



/* 0x0029ebf0 FUN_002aebf0 */

void FUN_002aebf0(void)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int in_EAX;
  char *pcVar4;
  
  pcVar2 = *(char **)(in_EAX + 0xc);
  cVar3 = *pcVar2;
  pcVar4 = pcVar2;
  if ((cVar3 == '.') && (((byte)(pcVar2[1] + 0x9fU) < 0x1a || (pcVar2[1] == '_')))) {
    cVar3 = pcVar2[2];
    pcVar4 = pcVar2 + 2;
    if (0x19 < (byte)(cVar3 + 0x9fU)) goto LAB_002aecaf;
    do {
      do {
        cVar3 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
      } while ((byte)(cVar3 + 0x9fU) < 0x1a);
LAB_002aecaf:
    } while (cVar3 == '_');
  }
  while (cVar3 == '.') {
    while( true ) {
      if (9 < (byte)(pcVar4[1] - 0x30U)) goto LAB_002aec43;
      cVar3 = pcVar4[2];
      pcVar4 = pcVar4 + 2;
      if (9 < (byte)(cVar3 - 0x30U)) break;
      do {
        pcVar1 = pcVar4 + 1;
        pcVar4 = pcVar4 + 1;
      } while ((byte)(*pcVar1 - 0x30U) < 10);
      if (*pcVar1 != '.') goto LAB_002aec43;
    }
  }
LAB_002aec43:
  *(char **)(in_EAX + 0xc) = pcVar4;
  FUN_002aea20((int)pcVar4 - (int)pcVar2);
  FUN_002ae990();
  return;
}



/* 0x0029ef50 FUN_002aef50 */

int FUN_002aef50(void)

{
  char cVar1;
  int *in_EAX;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  int local_10;
  
  pcVar2 = (char *)*in_EAX;
  cVar1 = *pcVar2;
  bVar4 = cVar1 == 'n';
  if (bVar4) {
    *in_EAX = (int)(pcVar2 + 1);
    cVar1 = pcVar2[1];
  }
  if ((byte)(cVar1 - 0x30U) < 10) {
    pcVar2 = (char *)*in_EAX;
    local_10 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      *in_EAX = (int)pcVar2;
      local_10 = cVar1 + -0x30 + local_10 * 10;
      cVar1 = *pcVar2;
    } while ((byte)(cVar1 - 0x30U) < 10);
  }
  else {
    local_10 = 0;
  }
  iVar3 = -local_10;
  if (!bVar4) {
    iVar3 = local_10;
  }
  return iVar3;
}



/* 0x0029f020 FUN_002af020 */

int FUN_002af020(void)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(in_EAX + 0xc);
  if (*pcVar2 == '_') {
    iVar1 = 0;
LAB_002af04a:
    *(char **)(in_EAX + 0xc) = pcVar2 + 1;
    return iVar1;
  }
  if (*pcVar2 != 'n') {
    iVar1 = FUN_002aef50();
    pcVar2 = *(char **)(in_EAX + 0xc);
    if (*pcVar2 == '_') {
      iVar1 = iVar1 + 1;
      goto LAB_002af04a;
    }
  }
  return -1;
}



/* 0x0029f060 FUN_002af060 */

undefined4 * FUN_002af060(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  if (**(char **)(in_EAX + 0xc) == 'T') {
    *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
    iVar3 = FUN_002af020();
    if (-1 < iVar3) {
      iVar2 = *(int *)(in_EAX + 0x14);
      *(int *)(in_EAX + 0x28) = *(int *)(in_EAX + 0x28) + 1;
      if (iVar2 < *(int *)(in_EAX + 0x18)) {
        *(int *)(in_EAX + 0x14) = iVar2 + 1;
        puVar1 = (undefined4 *)(*(int *)(in_EAX + 0x10) + iVar2 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[1] = iVar3;
          *puVar1 = 5;
          return puVar1;
        }
      }
    }
  }
  return (undefined4 *)0x0;
}



/* 0x0029f0c0 FUN_002af0c0 */

uint FUN_002af0c0(void)

{
  int in_EAX;
  uint uVar1;
  
  if (**(char **)(in_EAX + 0xc) == '_') {
    *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
    uVar1 = FUN_002aef50();
    return ~uVar1 >> 0x1f;
  }
  return 1;
}



/* 0x0029f0f0 FUN_002af0f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002af0f0(void)

{
  char *pcVar1;
  char cVar2;
  void *__s1;
  int in_EAX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_002aef50();
  if (iVar3 < 1) {
    return 0;
  }
  __s1 = *(void **)(in_EAX + 0xc);
  if (*(int *)(in_EAX + 4) - (int)__s1 < iVar3) {
    uVar5 = 0;
  }
  else {
    pcVar1 = (char *)((int)__s1 + iVar3);
    *(char **)(in_EAX + 0xc) = pcVar1;
    if (((*(byte *)(in_EAX + 8) & 4) != 0) && (*pcVar1 == '$')) {
      *(char **)(in_EAX + 0xc) = pcVar1 + 1;
    }
    if ((((iVar3 < 10) || (iVar4 = memcmp(__s1,"_GLOBAL_",8), iVar4 != 0)) ||
        ((cVar2 = *(char *)((int)__s1 + 8), cVar2 != '.' && ((cVar2 != '_' && (cVar2 != '$')))))) ||
       (*(char *)((int)__s1 + 9) != 'N')) {
      uVar5 = FUN_002aea20(iVar3);
    }
    else {
      *(int *)(in_EAX + 0x30) = (*(int *)(in_EAX + 0x30) + 0x16) - iVar3;
      uVar5 = FUN_002aea20(0x15);
    }
  }
  *(undefined4 *)(in_EAX + 0x2c) = uVar5;
  return uVar5;
}



/* 0x0029f2b0 FUN_002af2b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002af2b0(void)

{
  int *piVar1;
  undefined4 *in_EDX;
  
  while (in_EDX != (undefined4 *)0x0) {
    switch(*in_EDX) {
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
      goto LAB_002af302;
    default:
      piVar1 = (int *)FUN_002af2b0();
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    case 7:
    case 8:
    case 0x32:
      in_EDX = (undefined4 *)in_EDX[2];
      break;
    case 5:
      piVar1 = (int *)func_0x002af240();
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*piVar1 == 0x2f) {
        return piVar1;
      }
      return (int *)0x0;
    }
  }
LAB_002af302:
  return (int *)0x0;
}



/* 0x0029f410 FUN_002af410 */

undefined4 FUN_002af410(void)

{
  int in_EAX;
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  
  pcVar6 = *(char **)(in_EAX + 0xc);
  if (*pcVar6 != 'L') {
    return 0;
  }
  pcVar3 = pcVar6 + 1;
  *(char **)(in_EAX + 0xc) = pcVar3;
  if (pcVar6[1] != 'Z') {
    if (pcVar6[1] != '_') {
      piVar2 = (int *)FUN_002afaf0();
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if ((*piVar2 == 0x27) && (*(int *)(piVar2[1] + 0x10) != 0)) {
        *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) - *(int *)(piVar2[1] + 4);
      }
      pcVar3 = *(char **)(in_EAX + 0xc);
      cVar5 = *pcVar3;
      pcVar6 = pcVar3;
      if (cVar5 == 'n') {
        pcVar6 = pcVar3 + 1;
        *(char **)(in_EAX + 0xc) = pcVar6;
        cVar5 = pcVar3[1];
      }
      pcVar3 = pcVar6;
      if (cVar5 == 'E') {
        iVar4 = 0;
      }
      else {
        do {
          if (cVar5 == '\0') {
            return 0;
          }
          pcVar3 = pcVar3 + 1;
          *(char **)(in_EAX + 0xc) = pcVar3;
          cVar5 = *pcVar3;
        } while (cVar5 != 'E');
        iVar4 = (int)pcVar3 - (int)pcVar6;
      }
      uVar1 = FUN_002aea20(iVar4);
      uVar1 = FUN_002ae990(piVar2,uVar1);
      pcVar3 = *(char **)(in_EAX + 0xc);
      cVar5 = *pcVar3;
      goto LAB_002af450;
    }
    pcVar3 = pcVar6 + 2;
    *(char **)(in_EAX + 0xc) = pcVar3;
    cVar5 = pcVar6[2];
    uVar1 = 0;
    if (cVar5 != 'Z') goto LAB_002af450;
  }
  *(char **)(in_EAX + 0xc) = pcVar3 + 1;
  uVar1 = FUN_002b04b0();
  pcVar3 = *(char **)(in_EAX + 0xc);
  cVar5 = *pcVar3;
LAB_002af450:
  if (cVar5 == 'E') {
    *(char **)(in_EAX + 0xc) = pcVar3 + 1;
    return uVar1;
  }
  return 0;
}



/* 0x0029f550 FUN_002af550 */

undefined4 FUN_002af550(void)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int local_10;
  
  pcVar1 = *(char **)(in_EAX + 0xc);
  uVar4 = *(undefined4 *)(in_EAX + 0x2c);
  if ((byte)(*pcVar1 + 0xb7U) < 2) {
    pcVar5 = pcVar1 + 1;
    *(char **)(in_EAX + 0xc) = pcVar5;
    cVar2 = pcVar1[1];
    if (cVar2 != 'E') {
      local_10 = 0;
      piVar6 = &local_10;
      do {
        if (cVar2 == 'L') {
          iVar3 = FUN_002af410();
        }
        else if (cVar2 < 'M') {
          if (1 < (byte)(cVar2 + 0xb7U)) goto LAB_002af600;
          iVar3 = FUN_002af550();
        }
        else if (cVar2 == 'X') {
          *(char **)(in_EAX + 0xc) = pcVar5 + 1;
          iVar3 = FUN_002b1140();
          if (**(char **)(in_EAX + 0xc) != 'E') goto LAB_002af5eb;
          *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
        }
        else {
LAB_002af600:
          iVar3 = FUN_002afaf0();
        }
        if (iVar3 == 0) goto LAB_002af5eb;
        iVar3 = FUN_002ae990(iVar3,0);
        *piVar6 = iVar3;
        if (iVar3 == 0) goto LAB_002af5eb;
        pcVar5 = *(char **)(in_EAX + 0xc);
        piVar6 = (int *)(iVar3 + 8);
        cVar2 = *pcVar5;
        if (cVar2 == 'E') {
          *(undefined4 *)(in_EAX + 0x2c) = uVar4;
          *(char **)(in_EAX + 0xc) = pcVar5 + 1;
          return local_10;
        }
      } while( true );
    }
    *(char **)(in_EAX + 0xc) = pcVar1 + 2;
    uVar4 = FUN_002ae990(0,0);
  }
  else {
LAB_002af5eb:
    uVar4 = 0;
  }
  return uVar4;
}



/* 0x0029f660 FUN_002af660 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002af660(void)

{
  undefined1 *puVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  int iStack_34;
  int iStack_20;
  
  puVar1 = *(undefined1 **)(in_EAX + 0xc);
  switch(*puVar1) {
  case 0x4c:
  case 0x55:
    iVar5 = FUN_002b0cc0();
    break;
  default:
    iVar5 = FUN_002b0cc0();
    if (**(char **)(in_EAX + 0xc) == 'I') {
      if (iVar5 == 0) {
        return 0;
      }
      iVar3 = *(int *)(in_EAX + 0x20);
      if (*(int *)(in_EAX + 0x24) <= iVar3) {
        return 0;
      }
      *(int *)(*(int *)(in_EAX + 0x1c) + iVar3 * 4) = iVar5;
      *(int *)(in_EAX + 0x20) = iVar3 + 1;
      uVar6 = FUN_002af550();
      iVar5 = FUN_002ae990(iVar5,uVar6);
    }
    break;
  case 0x4e:
    *(undefined1 **)(in_EAX + 0xc) = puVar1 + 1;
    piVar9 = (int *)FUN_002aea70(1);
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    iVar3 = func_0x002aeb90();
    pcVar4 = *(char **)(in_EAX + 0xc);
    cVar11 = *pcVar4;
    iVar5 = 0;
joined_r0x002af764:
    if (cVar11 != '\0') {
      if (cVar11 == 'D') {
        if ((pcVar4[1] & 0xdfU) != 0x54) goto code_r0x002af8e0;
        iVar8 = FUN_002afaf0();
        goto joined_r0x002af954;
      }
      do {
        if ((((byte)(cVar11 - 0x30U) < 10) || ((byte)(cVar11 + 0x9fU) < 0x1a)) ||
           ((cVar11 == 'C' || ((cVar11 == 'U' || (cVar11 == 'L')))))) {
code_r0x002af8e0:
          iVar8 = FUN_002b0cc0();
joined_r0x002af954:
          if (iVar5 != 0) goto code_r0x002af8f0;
        }
        else {
          if (cVar11 == 'S') {
            iVar8 = func_0x002aecc0();
            goto joined_r0x002af954;
          }
          if (cVar11 != 'I') {
            if (cVar11 == 'T') {
              iVar8 = FUN_002af060();
              goto joined_r0x002af954;
            }
            if (cVar11 == 'E') {
              *piVar9 = iVar5;
              if (iVar5 == 0) {
                return 0;
              }
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = iStack_20;
                iStack_20 = iVar3;
              }
              if (**(char **)(in_EAX + 0xc) == 'E') {
                *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
                return iStack_20;
              }
              return 0;
            }
            if ((cVar11 != 'M') || (iVar5 == 0)) break;
            *(char **)(in_EAX + 0xc) = pcVar4 + 1;
            cVar11 = pcVar4[1];
            pcVar4 = pcVar4 + 1;
            goto joined_r0x002af764;
          }
          if (iVar5 == 0) break;
          iVar8 = FUN_002af550();
code_r0x002af8f0:
          iVar8 = FUN_002ae990(iVar5,iVar8);
        }
        iVar5 = iVar8;
        if (cVar11 == 'S') goto code_r0x002af92e;
        pcVar4 = *(char **)(in_EAX + 0xc);
        if (*pcVar4 != 'E') goto code_r0x002af90e;
        cVar11 = 'E';
      } while( true );
    }
    goto code_r0x002af800;
  case 0x53:
    if (puVar1[1] == 't') {
      *(undefined1 **)(in_EAX + 0xc) = puVar1 + 2;
      uVar6 = FUN_002b0cc0();
      uVar7 = FUN_002aea20(3);
      iVar5 = FUN_002ae990(uVar7,uVar6);
      *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + 3;
      if (**(char **)(in_EAX + 0xc) != 'I') {
        return iVar5;
      }
      if (iVar5 == 0) {
        return 0;
      }
      iVar3 = *(int *)(in_EAX + 0x20);
      if (*(int *)(in_EAX + 0x24) <= iVar3) {
        return 0;
      }
      *(int *)(*(int *)(in_EAX + 0x1c) + iVar3 * 4) = iVar5;
      *(int *)(in_EAX + 0x20) = iVar3 + 1;
    }
    else {
      iVar5 = func_0x002aecc0();
      if (**(char **)(in_EAX + 0xc) != 'I') {
        return iVar5;
      }
    }
    uVar6 = FUN_002af550();
    iVar5 = FUN_002ae990(iVar5,uVar6);
    break;
  case 0x5a:
    *(undefined1 **)(in_EAX + 0xc) = puVar1 + 1;
    uVar6 = FUN_002b04b0();
    pcVar4 = *(char **)(in_EAX + 0xc);
    if (*pcVar4 == 'E') {
      *(char **)(in_EAX + 0xc) = pcVar4 + 1;
      if (pcVar4[1] == 's') {
        *(char **)(in_EAX + 0xc) = pcVar4 + 2;
        iVar5 = FUN_002af0c0();
        if (iVar5 != 0) {
          piVar10 = (int *)FUN_002aea20(0xe);
          goto code_r0x002afa2f;
        }
      }
      else {
        iStack_34 = -1;
        if (pcVar4[1] == 'd') {
          *(char **)(in_EAX + 0xc) = pcVar4 + 2;
          iStack_34 = FUN_002af020();
          if (iStack_34 < 0) {
            return 0;
          }
        }
        piVar9 = (int *)FUN_002af660();
        if ((((piVar9 == (int *)0x0) || (*piVar9 == 0x44)) || (*piVar9 == 0x46)) ||
           (iVar5 = FUN_002af0c0(), iVar5 != 0)) {
          piVar10 = piVar9;
          if (iStack_34 != -1) {
            iVar5 = *(int *)(in_EAX + 0x14);
            piVar10 = (int *)0x0;
            if (iVar5 < *(int *)(in_EAX + 0x18)) {
              piVar10 = (int *)(*(int *)(in_EAX + 0x10) + iVar5 * 0xc);
              *(int *)(in_EAX + 0x14) = iVar5 + 1;
              if (piVar10 != (int *)0x0) {
                *piVar10 = 0x45;
                piVar10[1] = (int)piVar9;
                piVar10[2] = iStack_34;
              }
            }
          }
code_r0x002afa2f:
          iVar5 = FUN_002ae990(uVar6,piVar10);
          return iVar5;
        }
      }
    }
    return 0;
  }
  return iVar5;
code_r0x002af90e:
  if ((iVar8 == 0) || (iVar2 = *(int *)(in_EAX + 0x20), *(int *)(in_EAX + 0x24) <= iVar2)) {
code_r0x002af800:
    *piVar9 = 0;
    return 0;
  }
  *(int *)(*(int *)(in_EAX + 0x1c) + iVar2 * 4) = iVar8;
  *(int *)(in_EAX + 0x20) = iVar2 + 1;
code_r0x002af92e:
  pcVar4 = *(char **)(in_EAX + 0xc);
  cVar11 = *pcVar4;
  goto joined_r0x002af764;
}



/* 0x0029faf0 FUN_002afaf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002afaf0(void)

{
  char cVar1;
  ushort uVar2;
  int in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int **ppiVar8;
  undefined *puVar9;
  char *pcVar10;
  int *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2afafb;
  pcVar6 = *(char **)(in_EAX + 0xc);
  cVar1 = *pcVar6;
  if (((cVar1 == 'r') || (cVar1 == 'V')) || (cVar1 == 'K')) {
    piVar3 = (int *)FUN_002aea70(0);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar4 = (int *)FUN_002afaf0();
    *piVar3 = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar4 - 0x1fU < 2) {
      iVar7 = piVar4[1];
      piVar4[1] = (int)local_20[0];
      local_20[0] = (int *)*piVar3;
      *piVar3 = iVar7;
    }
    if (local_20[0] == (int *)0x0) {
      return (int *)0x0;
    }
    iVar7 = *(int *)(in_EAX + 0x20);
    if (iVar7 < *(int *)(in_EAX + 0x24)) {
      *(int **)(*(int *)(in_EAX + 0x1c) + iVar7 * 4) = local_20[0];
      *(int *)(in_EAX + 0x20) = iVar7 + 1;
      return local_20[0];
    }
    return (int *)0x0;
  }
  switch((int)cVar1 - 0x30U & 0xff) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1e:
  case 0x2a:
    local_20[0] = (int *)FUN_002af660();
    break;
  default:
    goto LAB_002afb70;
  case 0x11:
    pcVar10 = pcVar6 + 1;
    *(char **)(in_EAX + 0xc) = pcVar10;
    if (pcVar6[1] == '_') {
      iVar7 = 0;
    }
    else {
      if ((byte)(pcVar6[1] - 0x30U) < 10) {
        pcVar6 = pcVar10;
        do {
          pcVar6 = pcVar6 + 1;
          *(char **)(in_EAX + 0xc) = pcVar6;
        } while ((byte)(*pcVar6 - 0x30U) < 10);
        iVar7 = FUN_002aea20((int)pcVar6 - (int)pcVar10);
        if (iVar7 == 0) goto code_r0x002afcaf;
      }
      else {
        iVar7 = FUN_002b1140();
        if (iVar7 == 0) {
          local_20[0] = (int *)0x0;
          break;
        }
      }
      pcVar10 = *(char **)(in_EAX + 0xc);
      if (*pcVar10 != '_') goto code_r0x002afcaf;
    }
    *(char **)(in_EAX + 0xc) = pcVar10 + 1;
    uVar5 = FUN_002afaf0();
    local_20[0] = (int *)FUN_002ae990(iVar7,uVar5);
    break;
  case 0x13:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    uVar5 = FUN_002afaf0();
    local_20[0] = (int *)FUN_002ae990(uVar5,0);
    break;
  case 0x14:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    if (pcVar6[1] == '\0') {
      return (int *)0x0;
    }
    *(char **)(in_EAX + 0xc) = pcVar6 + 2;
    switch(pcVar6[1]) {
    case 'F':
      iVar7 = *(int *)(in_EAX + 0x14);
      local_20[0] = (int *)0x0;
      if (iVar7 < *(int *)(in_EAX + 0x18)) {
        *(int *)(in_EAX + 0x14) = iVar7 + 1;
        local_20[0] = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      }
      *local_20[0] = 0x2c;
      uVar2 = (ushort)((byte)(pcVar6[2] - 0x30U) < 10);
      *(ushort *)(local_20[0] + 2) = uVar2;
      if (uVar2 != 0) {
        FUN_002aef50();
      }
      piVar3 = local_20[0];
      iVar7 = FUN_002afaf0();
      piVar3[1] = iVar7;
      if (local_20[0][1] == 0) {
        return (int *)0x0;
      }
      FUN_002aef50();
      pcVar6 = *(char **)(in_EAX + 0xc);
      uVar2 = 0;
      if (*pcVar6 != '\0') {
        *(char **)(in_EAX + 0xc) = pcVar6 + 1;
        uVar2 = (ushort)(*pcVar6 == 's');
      }
      *(ushort *)((int)local_20[0] + 10) = uVar2;
      return local_20[0];
    default:
      goto LAB_002afb70;
    case 'T':
    case 't':
      uVar5 = FUN_002b1140();
      local_20[0] = (int *)FUN_002ae990(uVar5,0);
      if (local_20[0] == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar6 = *(char **)(in_EAX + 0xc);
      if (*pcVar6 == '\0') {
        return (int *)0x0;
      }
      *(char **)(in_EAX + 0xc) = pcVar6 + 1;
      if (*pcVar6 != 'E') {
        return (int *)0x0;
      }
      goto code_r0x002afc28;
    case 'a':
      piVar3 = (int *)FUN_002aea20(4);
      return piVar3;
    case 'd':
      iVar7 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar7) {
code_r0x002b0283:
        piVar3 = (int *)0x0;
        puVar9 = puRam00000004;
        goto code_r0x002b0000;
      }
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0x27;
        puVar9 = &UNK_0033c61c;
        piVar3[1] = (int)&UNK_0033c61c;
        goto code_r0x002b0000;
      }
      break;
    case 'e':
      iVar7 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar7) goto code_r0x002b0283;
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0x27;
        puVar9 = &UNK_0033c630;
        piVar3[1] = (int)&UNK_0033c630;
        goto code_r0x002b0000;
      }
      break;
    case 'f':
      iVar7 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar7) goto code_r0x002b0283;
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0x27;
        puVar9 = &UNK_0033c608;
        piVar3[1] = (int)&UNK_0033c608;
        goto code_r0x002b0000;
      }
      break;
    case 'h':
      iVar7 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar7) goto code_r0x002b0283;
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0x27;
        puVar9 = &UNK_0033c644;
        piVar3[1] = (int)&UNK_0033c644;
        goto code_r0x002b0000;
      }
      break;
    case 'i':
      iVar7 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar7) goto code_r0x002b0283;
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0x27;
        puVar9 = &UNK_0033c66c;
        piVar3[1] = (int)&UNK_0033c66c;
        goto code_r0x002b0000;
      }
      break;
    case 'n':
      iVar7 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar7) goto code_r0x002b0283;
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0x27;
        puVar9 = &UNK_0033c680;
        piVar3[1] = (int)&UNK_0033c680;
        goto code_r0x002b0000;
      }
      break;
    case 'p':
      uVar5 = FUN_002afaf0();
      local_20[0] = (int *)FUN_002ae990(uVar5,0);
      goto code_r0x002afc20;
    case 's':
      iVar7 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar7) goto code_r0x002b0283;
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0x27;
        piVar3[1] = (int)&UNK_0033c658;
        puVar9 = &UNK_0033c658;
        goto code_r0x002b0000;
      }
      break;
    case 'v':
      if (pcVar6[2] == '_') {
        *(char **)(in_EAX + 0xc) = pcVar6 + 3;
        iVar7 = FUN_002b1140();
      }
      else {
        iVar7 = func_0x002aefd0();
      }
      if (iVar7 == 0) goto code_r0x002afcaf;
      local_20[0] = (int *)0x0;
      if (**(char **)(in_EAX + 0xc) == '_') {
        *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
        uVar5 = FUN_002afaf0();
        local_20[0] = (int *)FUN_002ae990(iVar7,uVar5);
      }
      goto code_r0x002afc20;
    }
    puVar9 = puRam00000004;
code_r0x002b0000:
    *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + *(int *)(puVar9 + 4);
    return piVar3;
  case 0x16:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    if (pcVar6[1] == 'Y') {
      *(char **)(in_EAX + 0xc) = pcVar6 + 2;
    }
    FUN_002b0440();
    piVar3 = (int *)func_0x002aeb90();
    local_20[0] = (int *)0x0;
    if (**(char **)(in_EAX + 0xc) == 'E') {
      *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
      local_20[0] = piVar3;
    }
    break;
  case 0x17:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    uVar5 = FUN_002afaf0();
    local_20[0] = (int *)FUN_002ae990(uVar5,0);
    break;
  case 0x1d:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    uVar5 = FUN_002afaf0();
    ppiVar8 = (int **)FUN_002aea70(1);
    if (ppiVar8 != (int **)0x0) {
      piVar3 = (int *)FUN_002afaf0();
      *ppiVar8 = piVar3;
      if (piVar3 != (int *)0x0) {
        if (ppiVar8 != local_20) {
          iVar7 = *piVar3;
          if (iVar7 - 0x1fU < 2) {
            piVar4 = (int *)piVar3[1];
            piVar3[1] = (int)local_20[0];
            local_20[0] = *ppiVar8;
            *ppiVar8 = piVar4;
            iVar7 = *piVar4;
          }
          if (iVar7 != 0x29) {
            if ((local_20[0] == (int *)0x0) ||
               (iVar7 = *(int *)(in_EAX + 0x20), *(int *)(in_EAX + 0x24) <= iVar7))
            goto code_r0x002afcaf;
            *(int **)(*(int *)(in_EAX + 0x1c) + iVar7 * 4) = local_20[0];
            *(int *)(in_EAX + 0x20) = iVar7 + 1;
          }
        }
        local_20[0] = (int *)FUN_002ae990(uVar5,local_20[0]);
        break;
      }
    }
code_r0x002afcaf:
    local_20[0] = (int *)0x0;
    break;
  case 0x1f:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    uVar5 = FUN_002afaf0();
    local_20[0] = (int *)FUN_002ae990(uVar5,0);
    break;
  case 0x20:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    uVar5 = FUN_002afaf0();
    local_20[0] = (int *)FUN_002ae990(uVar5,0);
    break;
  case 0x22:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    uVar5 = FUN_002afaf0();
    local_20[0] = (int *)FUN_002ae990(uVar5,0);
    break;
  case 0x23:
    cVar1 = pcVar6[1];
    if (((9 < (byte)(cVar1 - 0x30U)) && (cVar1 != '_')) && (0x19 < (byte)(cVar1 + 0xbfU))) {
      local_20[0] = (int *)FUN_002af660();
      if (local_20[0] == (int *)0x0) {
        return (int *)0x0;
      }
      if (*local_20[0] == 0x18) {
        return local_20[0];
      }
      goto code_r0x002afc28;
    }
    local_20[0] = (int *)func_0x002aecc0();
    if (**(char **)(in_EAX + 0xc) != 'I') {
      return local_20[0];
    }
code_r0x002afef4:
    uVar5 = FUN_002af550();
    local_20[0] = (int *)FUN_002ae990(local_20[0],uVar5);
    break;
  case 0x24:
    local_20[0] = (int *)FUN_002af060();
    if (**(char **)(in_EAX + 0xc) == 'I') {
      if (local_20[0] == (int *)0x0) {
        return (int *)0x0;
      }
      iVar7 = *(int *)(in_EAX + 0x20);
      if (*(int *)(in_EAX + 0x24) <= iVar7) {
        return (int *)0x0;
      }
      *(int **)(*(int *)(in_EAX + 0x1c) + iVar7 * 4) = local_20[0];
      *(int *)(in_EAX + 0x20) = iVar7 + 1;
      goto code_r0x002afef4;
    }
    break;
  case 0x25:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    piVar3 = (int *)FUN_002af0f0();
    local_20[0] = piVar3;
    uVar5 = FUN_002afaf0();
    local_20[0] = (int *)FUN_002ae990(uVar5,piVar3);
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x43:
  case 0x44:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
    iVar7 = *(int *)(in_EAX + 0x14);
    if (iVar7 < *(int *)(in_EAX + 0x18)) {
      *(int *)(in_EAX + 0x14) = iVar7 + 1;
      piVar3 = (int *)(*(int *)(in_EAX + 0x10) + iVar7 * 0xc);
      if (piVar3 == (int *)0x0) {
        puVar9 = puRam00000004;
      }
      else {
        *piVar3 = 0x27;
        piVar3[1] = (int)(&UNK_0033c400 + (cVar1 * 5 + -0x1e5) * 4);
        puVar9 = &UNK_0033c400 + (cVar1 * 5 + -0x1e5) * 4;
      }
    }
    else {
      piVar3 = (int *)0x0;
      puVar9 = puRam00000004;
    }
    iVar7 = *(int *)(puVar9 + 4);
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + iVar7;
    return piVar3;
  case 0x45:
    *(char **)(in_EAX + 0xc) = pcVar6 + 1;
    uVar5 = FUN_002af0f0();
    local_20[0] = (int *)FUN_002ae990(uVar5,0);
  }
code_r0x002afc20:
  if (local_20[0] != (int *)0x0) {
code_r0x002afc28:
    iVar7 = *(int *)(in_EAX + 0x20);
    if (iVar7 < *(int *)(in_EAX + 0x24)) {
      *(int **)(*(int *)(in_EAX + 0x1c) + iVar7 * 4) = local_20[0];
      *(int *)(in_EAX + 0x20) = iVar7 + 1;
      return local_20[0];
    }
  }
LAB_002afb70:
  return (int *)0x0;
}



/* 0x002a0360 FUN_002b0360 */

int FUN_002b0360(void)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  int local_10 [2];
  
  pcVar2 = *(char **)(in_EAX + 0xc);
  local_10[0] = 0;
  cVar3 = *pcVar2;
  if (((cVar3 == '\0') || (cVar3 == 'E')) || (cVar3 == '.')) {
    return 0;
  }
  piVar4 = local_10;
  do {
    if (cVar3 == 'O') {
      cVar3 = pcVar2[1];
joined_r0x002b039c:
      if (cVar3 == 'E') {
LAB_002b03f0:
        if (local_10[0] == 0) {
          return 0;
        }
        if (((*(int *)(local_10[0] + 8) == 0) && (**(int **)(local_10[0] + 4) == 0x27)) &&
           (iVar1 = (*(int **)(local_10[0] + 4))[1], *(int *)(iVar1 + 0x10) == 9)) {
          *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) - *(int *)(iVar1 + 4);
          *(undefined4 *)(local_10[0] + 4) = 0;
        }
        return local_10[0];
      }
    }
    else if (cVar3 == 'R') {
      cVar3 = pcVar2[1];
      goto joined_r0x002b039c;
    }
    iVar1 = FUN_002afaf0();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_002ae990(iVar1,0);
    *piVar4 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    piVar4 = (int *)(iVar1 + 8);
    pcVar2 = *(char **)(in_EAX + 0xc);
    cVar3 = *pcVar2;
    if (((cVar3 == '\0') || (cVar3 == 'E')) || (cVar3 == '.')) goto LAB_002b03f0;
  } while( true );
}



/* 0x002a0440 FUN_002b0440 */

undefined4 FUN_002b0440(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_EDX;
  int iVar3;
  
  if (**(char **)(in_EAX + 0xc) == 'J') {
    *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
  }
  else {
    iVar3 = 0;
    if (in_EDX == 0) goto LAB_002b0456;
  }
  iVar3 = FUN_002afaf0();
  if (iVar3 == 0) {
    return 0;
  }
LAB_002b0456:
  iVar1 = FUN_002b0360();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_002ae990(iVar3,iVar1);
  return uVar2;
}



/* 0x002a04b0 FUN_002b04b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint * FUN_002b04b0(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  int in_EAX;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int in_EDX;
  char *pcVar12;
  int iVar13;
  
  pcVar2 = *(char **)(in_EAX + 0xc);
  if ((*pcVar2 != 'T') && (*pcVar2 != 'G')) {
    puVar5 = (uint *)FUN_002af660();
    if ((puVar5 != (uint *)0x0) && ((in_EDX != 0 && ((*(byte *)(in_EAX + 8) & 1) == 0)))) {
      uVar3 = *puVar5;
      while (uVar3 - 0x1c < 5) {
        puVar5 = (uint *)puVar5[1];
        uVar3 = *puVar5;
      }
      if (uVar3 != 2) {
        return puVar5;
      }
      piVar4 = (int *)puVar5[2];
      iVar8 = *piVar4;
      while (iVar8 - 0x1cU < 5) {
        piVar4 = (int *)piVar4[1];
        iVar8 = *piVar4;
      }
      puVar5[2] = (uint)piVar4;
      return puVar5;
    }
    if (puVar5 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if (**(char **)(in_EAX + 0xc) == '\0') {
      return puVar5;
    }
    puVar6 = puVar5;
    if (**(char **)(in_EAX + 0xc) == 'E') {
      return puVar5;
    }
    do {
      uVar3 = *puVar6;
      if (uVar3 == 4) {
        puVar11 = (undefined4 *)puVar6[1];
        goto joined_r0x002b05e5;
      }
    } while (((3 < uVar3) && (uVar3 - 0x1c < 5)) &&
            (puVar6 = (uint *)puVar6[1], puVar6 != (uint *)0x0));
LAB_002b0530:
    goto LAB_002b0532;
  }
  iVar8 = *(int *)(in_EAX + 0x30);
  *(int *)(in_EAX + 0x30) = iVar8 + 0x14;
  if (*pcVar2 != 'T') {
    if ((*pcVar2 == 'G') && (*(char **)(in_EAX + 0xc) = pcVar2 + 1, pcVar2[1] != '\0')) {
      *(char **)(in_EAX + 0xc) = pcVar2 + 2;
      switch(pcVar2[1]) {
      case 'A':
        uVar7 = FUN_002b04b0();
        puVar5 = (uint *)FUN_002ae990(uVar7,0);
        return puVar5;
      case 'R':
        uVar7 = FUN_002af660();
        uVar10 = func_0x002aefd0();
        puVar5 = (uint *)FUN_002ae990(uVar7,uVar10);
        return puVar5;
      case 'T':
        if ((pcVar2[2] == '\0') || (*(char **)(in_EAX + 0xc) = pcVar2 + 3, pcVar2[2] != 'n')) {
          uVar7 = FUN_002b04b0();
          puVar5 = (uint *)FUN_002ae990(uVar7,0);
          return puVar5;
        }
        uVar7 = FUN_002b04b0();
        puVar5 = (uint *)FUN_002ae990(uVar7,0);
        return puVar5;
      case 'V':
        uVar7 = FUN_002af660();
        puVar5 = (uint *)FUN_002ae990(uVar7,0);
        return puVar5;
      case 'r':
        iVar8 = FUN_002aef50();
        if ((1 < iVar8) && (pcVar2 = *(char **)(in_EAX + 0xc), *pcVar2 != '\0')) {
          pcVar12 = pcVar2 + 1;
          *(char **)(in_EAX + 0xc) = pcVar12;
          if (*pcVar2 == '_') {
            iVar8 = iVar8 + -1;
            puVar11 = (undefined4 *)0x0;
            while (*pcVar12 != '\0') {
              if (*pcVar12 == '$') {
                cVar1 = pcVar12[1];
                if (cVar1 == 'S') {
                  uVar7 = 0x2f;
                }
                else if (cVar1 == '_') {
                  uVar7 = 0x2e;
                }
                else {
                  if (cVar1 != '$') break;
                  uVar7 = 0x24;
                }
                iVar13 = *(int *)(in_EAX + 0x14);
                if (iVar13 < *(int *)(in_EAX + 0x18)) {
                  puVar9 = (undefined4 *)(*(int *)(in_EAX + 0x10) + iVar13 * 0xc);
                  *(int *)(in_EAX + 0x14) = iVar13 + 1;
                  if (puVar9 != (undefined4 *)0x0) {
                    puVar9[1] = uVar7;
                    iVar8 = iVar8 + -2;
                    iVar13 = *(int *)(in_EAX + 0xc);
                    *puVar9 = 0x3f;
                    pcVar12 = (char *)(iVar13 + 2);
                    *(char **)(in_EAX + 0xc) = pcVar12;
                    goto code_r0x002b0730;
                  }
                }
                *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 2;
                break;
              }
              iVar13 = 0;
              do {
                if ((pcVar12[iVar13] == '\0') || (pcVar12[iVar13] == '$')) break;
                iVar13 = iVar13 + 1;
              } while (iVar13 < iVar8);
              iVar8 = iVar8 - iVar13;
              puVar9 = (undefined4 *)FUN_002aea20(iVar13);
              pcVar12 = (char *)(*(int *)(in_EAX + 0xc) + iVar13);
              *(char **)(in_EAX + 0xc) = pcVar12;
              if (puVar9 == (undefined4 *)0x0) break;
code_r0x002b0730:
              if ((puVar11 != (undefined4 *)0x0) &&
                 (puVar9 = (undefined4 *)FUN_002ae990(puVar11,puVar9), puVar9 == (undefined4 *)0x0))
              break;
              puVar11 = puVar9;
              if (iVar8 < 1) {
                puVar5 = (uint *)FUN_002ae990(puVar9,0);
                return puVar5;
              }
            }
          }
        }
      }
    }
    goto LAB_002b05ce;
  }
  *(char **)(in_EAX + 0xc) = pcVar2 + 1;
  if (pcVar2[1] == '\0') goto LAB_002b05ce;
  *(char **)(in_EAX + 0xc) = pcVar2 + 2;
  switch(pcVar2[1]) {
  case 'C':
    uVar7 = FUN_002afaf0();
    iVar8 = FUN_002aef50();
    if ((-1 < iVar8) && (**(char **)(in_EAX + 0xc) == '_')) {
      *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
      uVar10 = FUN_002afaf0();
      *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + 5;
      puVar5 = (uint *)FUN_002ae990(uVar10,uVar7);
      return puVar5;
    }
  default:
    goto LAB_002b05ce;
  case 'F':
    uVar7 = FUN_002afaf0();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'H':
    uVar7 = FUN_002af660();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'I':
    uVar7 = FUN_002afaf0();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'J':
    uVar7 = FUN_002afaf0();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'S':
    uVar7 = FUN_002afaf0();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'T':
    *(int *)(in_EAX + 0x30) = iVar8 + 10;
    uVar7 = FUN_002afaf0();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'V':
    *(int *)(in_EAX + 0x30) = iVar8 + 0xf;
    uVar7 = FUN_002afaf0();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'W':
    uVar7 = FUN_002af660();
    puVar5 = (uint *)FUN_002ae990(uVar7,0);
    break;
  case 'c':
    iVar8 = func_0x002af1d0();
    if ((iVar8 != 0) && (iVar8 = func_0x002af1d0(), iVar8 != 0)) {
      uVar7 = FUN_002b04b0();
      puVar5 = (uint *)FUN_002ae990(uVar7,0);
      return puVar5;
    }
    goto LAB_002b05ce;
  case 'h':
    iVar8 = func_0x002af1d0();
    if (iVar8 != 0) {
      uVar7 = FUN_002b04b0();
      puVar5 = (uint *)FUN_002ae990(uVar7,0);
      return puVar5;
    }
    goto LAB_002b05ce;
  case 'v':
    iVar8 = func_0x002af1d0();
    if (iVar8 != 0) {
      uVar7 = FUN_002b04b0();
      puVar5 = (uint *)FUN_002ae990(uVar7,0);
      return puVar5;
    }
LAB_002b05ce:
    puVar5 = (uint *)0x0;
  }
  return puVar5;
joined_r0x002b05e5:
  if (puVar11 == (undefined4 *)0x0) goto LAB_002b0680;
  switch(*puVar11) {
  default:
    goto LAB_002b0680;
  case 1:
  case 2:
    puVar11 = (undefined4 *)puVar11[2];
    break;
  case 7:
  case 8:
  case 0x33:
    goto LAB_002b0530;
  }
  goto joined_r0x002b05e5;
LAB_002b0680:
LAB_002b0532:
  uVar7 = FUN_002b0440();
  puVar5 = (uint *)FUN_002ae990(puVar5,uVar7);
  return puVar5;
}



/* 0x002a0b10 FUN_002b0b10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002b0b10(void)

{
  char cVar1;
  char *pcVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  char local_22;
  char local_21;
  
  pcVar2 = *(char **)(in_EAX + 0xc);
  if (*pcVar2 == '\0') {
    local_22 = '\0';
    local_21 = '\0';
  }
  else {
    *(char **)(in_EAX + 0xc) = pcVar2 + 1;
    local_22 = *pcVar2;
    if (pcVar2[1] == '\0') {
      local_21 = '\0';
    }
    else {
      *(char **)(in_EAX + 0xc) = pcVar2 + 2;
      local_21 = pcVar2[1];
    }
    if (local_22 == 'v') {
      if ((byte)(local_21 - 0x30U) < 10) {
        iVar3 = FUN_002af0f0();
        iVar4 = *(int *)(in_EAX + 0x14);
        if (*(int *)(in_EAX + 0x18) <= iVar4) {
          return (undefined4 *)0x0;
        }
        *(int *)(in_EAX + 0x14) = iVar4 + 1;
        puVar6 = (undefined4 *)(*(int *)(in_EAX + 0x10) + iVar4 * 0xc);
        if (puVar6 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        if (iVar3 == 0) {
          return (undefined4 *)0x0;
        }
        puVar6[2] = iVar3;
        *puVar6 = 0x32;
        puVar6[1] = local_21 + -0x30;
        return puVar6;
      }
    }
    else if ((local_21 == 'v') && (local_22 == 'c')) {
      uVar5 = FUN_002afaf0();
      puVar6 = (undefined4 *)FUN_002ae990(uVar5,0);
      return puVar6;
    }
  }
  iVar4 = 0;
  iVar3 = 0x3d;
  do {
    iVar7 = (iVar3 - iVar4) / 2 + iVar4;
    pcVar2 = (&PTR_DAT_0033c020)[iVar7 * 4];
    cVar1 = *pcVar2;
    if (local_22 == cVar1) {
      cVar1 = pcVar2[1];
      if (local_21 == cVar1) {
        iVar4 = *(int *)(in_EAX + 0x14);
        if (*(int *)(in_EAX + 0x18) <= iVar4) {
          return (undefined4 *)0x0;
        }
        *(int *)(in_EAX + 0x14) = iVar4 + 1;
        puVar6 = (undefined4 *)(*(int *)(in_EAX + 0x10) + iVar4 * 0xc);
        if (puVar6 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        *puVar6 = 0x31;
        puVar6[1] = &PTR_DAT_0033c020 + iVar7 * 4;
        return puVar6;
      }
      if (cVar1 <= local_21) goto LAB_002b0c30;
LAB_002b0c0a:
      iVar3 = iVar7;
    }
    else {
      if (local_22 < cVar1) goto LAB_002b0c0a;
LAB_002b0c30:
      iVar4 = iVar7 + 1;
    }
    if (iVar4 == iVar3) {
      return (undefined4 *)0x0;
    }
  } while( true );
}



/* 0x002a0cc0 FUN_002b0cc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002b0cc0(void)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  byte bVar10;
  int *local_24;
  int local_20;
  
  bVar10 = 0;
  pcVar8 = *(char **)(in_EAX + 0xc);
  cVar6 = *pcVar8;
  if ((byte)(cVar6 - 0x30U) < 10) {
    local_24 = (int *)FUN_002af0f0();
    pcVar7 = *(char **)(in_EAX + 0xc);
    cVar6 = *pcVar7;
    goto joined_r0x002b0dac;
  }
  if ((byte)(cVar6 + 0x9fU) < 0x1a) {
    local_24 = (int *)FUN_002b0b10();
    if ((local_24 != (int *)0x0) && (*local_24 == 0x31)) {
      iVar5 = 3;
      pcVar8 = *(char **)local_24[1];
      iVar3 = *(int *)(in_EAX + 0x30) + ((undefined4 *)local_24[1])[2] + 7;
      bVar9 = iVar3 == 0;
      *(int *)(in_EAX + 0x30) = iVar3;
      pcVar7 = "li";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar9 = *pcVar8 == *pcVar7;
        pcVar8 = pcVar8 + (uint)bVar10 * -2 + 1;
        pcVar7 = pcVar7 + (uint)bVar10 * -2 + 1;
      } while (bVar9);
      if (bVar9) {
        uVar4 = FUN_002af0f0();
        local_24 = (int *)FUN_002ae990(local_24,uVar4);
        pcVar7 = *(char **)(in_EAX + 0xc);
        cVar6 = *pcVar7;
        goto joined_r0x002b0dac;
      }
    }
  }
  else {
    if ((byte)(cVar6 + 0xbdU) < 2) {
      piVar2 = *(int **)(in_EAX + 0x2c);
      if ((piVar2 != (int *)0x0) && ((*piVar2 == 0 || (*piVar2 == 0x18)))) {
        *(int *)(in_EAX + 0x30) = *(int *)(in_EAX + 0x30) + piVar2[2];
        cVar6 = *pcVar8;
      }
      if (cVar6 == 'C') {
        cVar6 = pcVar8[1];
        if (cVar6 == '2') {
          local_20 = 2;
        }
        else if (cVar6 < '3') {
          local_20 = 1;
          if (cVar6 != '1') {
            return (int *)0x0;
          }
        }
        else if (cVar6 == '3') {
          local_20 = 3;
        }
        else {
          local_20 = 4;
          if (cVar6 != '5') {
            return (int *)0x0;
          }
        }
        iVar3 = *(int *)(in_EAX + 0x14);
        *(char **)(in_EAX + 0xc) = pcVar8 + 2;
        if (*(int *)(in_EAX + 0x18) <= iVar3) goto LAB_002b10c0;
        local_24 = (int *)(*(int *)(in_EAX + 0x10) + iVar3 * 0xc);
        *(int *)(in_EAX + 0x14) = iVar3 + 1;
        if ((local_24 == (int *)0x0) || (piVar2 == (int *)0x0)) goto LAB_002b10c0;
        *local_24 = 7;
        local_24[2] = (int)piVar2;
        local_24[1] = local_20;
      }
      else {
        if (cVar6 != 'D') {
          local_24 = (int *)0x0;
          pcVar7 = pcVar8;
          goto joined_r0x002b0dac;
        }
        cVar6 = pcVar8[1];
        if (cVar6 == '1') {
          local_20 = 2;
        }
        else if (cVar6 < '2') {
          local_20 = 1;
          if (cVar6 != '0') {
            return (int *)0x0;
          }
        }
        else if (cVar6 == '2') {
          local_20 = 3;
        }
        else {
          local_20 = 4;
          if (cVar6 != '5') {
            return (int *)0x0;
          }
        }
        iVar3 = *(int *)(in_EAX + 0x14);
        *(char **)(in_EAX + 0xc) = pcVar8 + 2;
        if (iVar3 < *(int *)(in_EAX + 0x18)) {
          local_24 = (int *)(*(int *)(in_EAX + 0x10) + iVar3 * 0xc);
          *(int *)(in_EAX + 0x14) = iVar3 + 1;
          if ((local_24 != (int *)0x0) && (piVar2 != (int *)0x0)) {
            *local_24 = 8;
            local_24[2] = (int)piVar2;
            local_24[1] = local_20;
            goto LAB_002b0f7a;
          }
        }
LAB_002b10c0:
        local_24 = (int *)0x0;
      }
LAB_002b0f7a:
      cVar6 = pcVar8[2];
      pcVar7 = pcVar8 + 2;
      goto joined_r0x002b0dac;
    }
    if (cVar6 != 'L') {
      if (cVar6 != 'U') {
        return (int *)0x0;
      }
      if (pcVar8[1] == 'l') {
        local_24 = (int *)0x0;
        *(char **)(in_EAX + 0xc) = pcVar8 + 1;
        cVar6 = pcVar8[1];
        pcVar7 = pcVar8 + 1;
        if (cVar6 != 'l') goto joined_r0x002b0dac;
        *(char **)(in_EAX + 0xc) = pcVar8 + 2;
        iVar3 = FUN_002b0360();
        pcVar7 = *(char **)(in_EAX + 0xc);
        cVar6 = *pcVar7;
        if ((iVar3 == 0) || (cVar6 != 'E')) goto joined_r0x002b0dac;
        *(char **)(in_EAX + 0xc) = pcVar7 + 1;
        iVar5 = FUN_002af020();
        if ((-1 < iVar5) && (iVar1 = *(int *)(in_EAX + 0x14), iVar1 < *(int *)(in_EAX + 0x18))) {
          *(int *)(in_EAX + 0x14) = iVar1 + 1;
          local_24 = (int *)(*(int *)(in_EAX + 0x10) + iVar1 * 0xc);
          if (local_24 != (int *)0x0) {
            local_24[1] = iVar3;
            local_24[2] = iVar5;
            iVar3 = *(int *)(in_EAX + 0x20);
            *local_24 = 0x44;
            if (iVar3 < *(int *)(in_EAX + 0x24)) {
              iVar5 = *(int *)(in_EAX + 0x1c);
              goto LAB_002b0ec2;
            }
          }
        }
      }
      else {
        if (pcVar8[1] != 't') {
          return (int *)0x0;
        }
        local_24 = (int *)0x0;
        *(char **)(in_EAX + 0xc) = pcVar8 + 1;
        cVar6 = pcVar8[1];
        pcVar7 = pcVar8 + 1;
        if (cVar6 != 't') goto joined_r0x002b0dac;
        *(char **)(in_EAX + 0xc) = pcVar8 + 2;
        iVar3 = FUN_002af020();
        if (iVar3 < 0) goto LAB_002b0ddc;
        iVar5 = *(int *)(in_EAX + 0x14);
        if (iVar5 < *(int *)(in_EAX + 0x18)) {
          *(int *)(in_EAX + 0x14) = iVar5 + 1;
          local_24 = (int *)(*(int *)(in_EAX + 0x10) + iVar5 * 0xc);
          if (local_24 != (int *)0x0) {
            local_24[1] = iVar3;
            iVar3 = *(int *)(in_EAX + 0x20);
            *local_24 = 0x46;
            if (iVar3 < *(int *)(in_EAX + 0x24)) {
              iVar5 = *(int *)(in_EAX + 0x1c);
LAB_002b0ec2:
              *(int **)(iVar5 + iVar3 * 4) = local_24;
              *(int *)(in_EAX + 0x20) = iVar3 + 1;
              goto LAB_002b0ddc;
            }
          }
        }
      }
      cVar6 = **(char **)(in_EAX + 0xc);
      local_24 = (int *)0x0;
      pcVar7 = *(char **)(in_EAX + 0xc);
      goto joined_r0x002b0dac;
    }
    *(char **)(in_EAX + 0xc) = pcVar8 + 1;
    local_24 = (int *)FUN_002af0f0();
    if ((local_24 == (int *)0x0) || (iVar3 = FUN_002af0c0(), iVar3 == 0)) {
      return (int *)0x0;
    }
  }
LAB_002b0ddc:
  cVar6 = **(char **)(in_EAX + 0xc);
  pcVar7 = *(char **)(in_EAX + 0xc);
joined_r0x002b0dac:
  if (cVar6 != 'B') {
    return local_24;
  }
  do {
    *(char **)(in_EAX + 0xc) = pcVar7 + 1;
    uVar4 = FUN_002af0f0();
    local_24 = (int *)FUN_002ae990(local_24,uVar4);
    pcVar7 = *(char **)(in_EAX + 0xc);
  } while (*pcVar7 == 'B');
  return local_24;
}



/* 0x002a1140 FUN_002b1140 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002b1140(void)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  int in_EAX;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  bool bVar15;
  undefined1 uVar16;
  byte bVar17;
  byte *local_24;
  undefined4 local_20;
  
  bVar17 = 0;
  pcVar11 = *(char **)(in_EAX + 0xc);
  cVar2 = *pcVar11;
  if (cVar2 == 'L') {
    puVar4 = (undefined4 *)FUN_002af410();
    return puVar4;
  }
  if (cVar2 == 'T') {
    puVar4 = (undefined4 *)FUN_002af060();
    return puVar4;
  }
  if (cVar2 == 's') {
    if (pcVar11[1] == 'r') {
      *(char **)(in_EAX + 0xc) = pcVar11 + 2;
      uVar8 = FUN_002afaf0();
      uVar6 = FUN_002b0cc0();
      if (**(char **)(in_EAX + 0xc) == 'I') {
        uVar7 = FUN_002af550();
        uVar6 = FUN_002ae990(uVar6,uVar7);
      }
      puVar4 = (undefined4 *)FUN_002ae990(uVar8,uVar6);
      return puVar4;
    }
    if (pcVar11[1] == 'p') {
      *(char **)(in_EAX + 0xc) = pcVar11 + 2;
      uVar8 = FUN_002b1140();
      puVar4 = (undefined4 *)FUN_002ae990(uVar8,0);
      return puVar4;
    }
  }
  else if (cVar2 == 'f') {
    if (pcVar11[1] == 'p') {
      *(char **)(in_EAX + 0xc) = pcVar11 + 2;
      if (pcVar11[2] == 'T') {
        iVar10 = 0;
        *(char **)(in_EAX + 0xc) = pcVar11 + 3;
      }
      else {
        iVar10 = FUN_002af020();
        iVar10 = iVar10 + 1;
        if (iVar10 == 0) {
          return (undefined4 *)0x0;
        }
      }
      iVar9 = *(int *)(in_EAX + 0x14);
      if (*(int *)(in_EAX + 0x18) <= iVar9) {
        return (undefined4 *)0x0;
      }
      *(int *)(in_EAX + 0x14) = iVar9 + 1;
      puVar4 = (undefined4 *)(*(int *)(in_EAX + 0x10) + iVar9 * 0xc);
      if (puVar4 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar4 = 6;
      puVar4[1] = iVar10;
      return puVar4;
    }
  }
  else {
    if ((byte)(cVar2 - 0x30U) < 10) {
LAB_002b1183:
      puVar4 = (undefined4 *)FUN_002b0cc0();
      if (puVar4 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if (**(char **)(in_EAX + 0xc) == 'I') {
        uVar8 = FUN_002af550();
        puVar4 = (undefined4 *)FUN_002ae990(puVar4,uVar8);
        return puVar4;
      }
      return puVar4;
    }
    if (cVar2 == 'o') {
      if (pcVar11[1] == 'n') {
        *(char **)(in_EAX + 0xc) = pcVar11 + 2;
        goto LAB_002b1183;
      }
    }
    else if (((cVar2 == 't') || (cVar2 == 'i')) && (pcVar11[1] == 'l')) {
      uVar8 = 0;
      if (cVar2 == 't') {
        uVar8 = FUN_002afaf0();
        pcVar11 = *(char **)(in_EAX + 0xc);
      }
      *(char **)(in_EAX + 0xc) = pcVar11 + 2;
      uVar6 = FUN_002b1770();
      puVar4 = (undefined4 *)FUN_002ae990(uVar8,uVar6);
      return puVar4;
    }
  }
  piVar5 = (int *)FUN_002b0b10();
  if (piVar5 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar10 = *piVar5;
  if (iVar10 != 0x31) {
    if (iVar10 == 0x32) {
      local_24 = (byte *)0x0;
      iVar9 = piVar5[1];
      goto LAB_002b1328;
    }
    if (iVar10 != 0x33) {
      return (undefined4 *)0x0;
    }
    bVar15 = false;
LAB_002b11ff:
    if (**(char **)(in_EAX + 0xc) == '_') {
      *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
      uVar8 = FUN_002b1770();
    }
    else {
LAB_002b120b:
      uVar8 = FUN_002b1140();
    }
    if (bVar15) {
      uVar8 = FUN_002ae990(uVar8,uVar8);
    }
LAB_002b122d:
    puVar4 = (undefined4 *)FUN_002ae990(piVar5,uVar8);
    return puVar4;
  }
  puVar4 = (undefined4 *)piVar5[1];
  local_24 = (byte *)*puVar4;
  puVar1 = (uint *)(in_EAX + 0x30);
  bVar15 = CARRY4(*puVar1,puVar4[2] - 2);
  *puVar1 = *puVar1 + (puVar4[2] - 2);
  bVar14 = *puVar1 == 0;
  iVar9 = 3;
  pbVar12 = local_24;
  pbVar13 = &DAT_002bf4aa;
  do {
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    bVar15 = *pbVar12 < *pbVar13;
    bVar14 = *pbVar12 == *pbVar13;
    pbVar12 = pbVar12 + (uint)bVar17 * -2 + 1;
    pbVar13 = pbVar13 + (uint)bVar17 * -2 + 1;
  } while (bVar14);
  if ((!bVar15 && !bVar14) == bVar15) {
    uVar8 = FUN_002afaf0();
    goto LAB_002b122d;
  }
  iVar9 = puVar4[3];
LAB_002b1328:
  if (iVar9 == 1) {
    bVar15 = false;
    if (((local_24 != (byte *)0x0) && ((bVar17 = *local_24, bVar17 == 0x6d || (bVar17 == 0x70)))) &&
       (bVar15 = false, bVar17 == local_24[1])) {
      bVar15 = true;
      if (**(char **)(in_EAX + 0xc) == '_') {
        bVar15 = false;
        *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
      }
    }
    if (iVar10 == 0x33) goto LAB_002b11ff;
    goto LAB_002b120b;
  }
  if (iVar9 < 2) {
    if (iVar9 == 0) {
      puVar4 = (undefined4 *)FUN_002ae990(piVar5,0);
      return puVar4;
    }
    return (undefined4 *)0x0;
  }
  if (iVar9 != 2) {
    if (iVar9 != 3) {
      return (undefined4 *)0x0;
    }
    iVar10 = 3;
    bVar15 = true;
    pbVar12 = local_24;
    pbVar13 = &DAT_002bf4b6;
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar15 = *pbVar12 == *pbVar13;
      pbVar12 = pbVar12 + (uint)bVar17 * -2 + 1;
      pbVar13 = pbVar13 + (uint)bVar17 * -2 + 1;
    } while (bVar15);
    if (bVar15) {
      uVar8 = FUN_002b1140();
      uVar6 = FUN_002b1140();
      uVar7 = FUN_002b1140();
    }
    else {
      if (*local_24 != 0x6e) {
        return (undefined4 *)0x0;
      }
      if ((local_24[1] != 0x61) && (local_24[1] != 0x77)) {
        return (undefined4 *)0x0;
      }
      uVar8 = FUN_002b1770();
      uVar6 = FUN_002afaf0();
      pcVar11 = *(char **)(in_EAX + 0xc);
      cVar2 = *pcVar11;
      if (cVar2 == 'E') {
        *(char **)(in_EAX + 0xc) = pcVar11 + 1;
        uVar7 = 0;
      }
      else if (cVar2 == 'p') {
        if (pcVar11[1] != 'i') {
          return (undefined4 *)0x0;
        }
        *(char **)(in_EAX + 0xc) = pcVar11 + 2;
        uVar7 = FUN_002b1770();
      }
      else {
        if (cVar2 != 'i') {
          return (undefined4 *)0x0;
        }
        if (pcVar11[1] != 'l') {
          return (undefined4 *)0x0;
        }
        uVar7 = FUN_002b1140();
      }
    }
    uVar6 = FUN_002ae990(uVar6,uVar7);
    uVar8 = FUN_002ae990(uVar8,uVar6);
    puVar4 = (undefined4 *)FUN_002ae990(piVar5,uVar8);
    return puVar4;
  }
  uVar16 = false;
  if ((*(char **)piVar5[1])[1] == 'c') {
    cVar2 = **(char **)piVar5[1];
    bVar3 = cVar2 + 0x9d;
    uVar16 = bVar3 == 1;
    if ((1 < bVar3) && (bVar3 = cVar2 + 0x8e, uVar16 = bVar3 == 1, 1 < bVar3)) goto LAB_002b152b;
    local_20 = FUN_002afaf0();
  }
  else {
LAB_002b152b:
    local_20 = FUN_002b1140();
  }
  iVar10 = 3;
  pbVar12 = local_24;
  pbVar13 = &DAT_002bf4ad;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    uVar16 = *pbVar12 == *pbVar13;
    pbVar12 = pbVar12 + (uint)bVar17 * -2 + 1;
    pbVar13 = pbVar13 + (uint)bVar17 * -2 + 1;
  } while ((bool)uVar16);
  if ((bool)uVar16) {
    uVar8 = FUN_002b1770();
  }
  else {
    iVar10 = 3;
    bVar15 = false;
    pbVar12 = local_24;
    pbVar13 = &DAT_002bf4b0;
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar15 = *pbVar12 == *pbVar13;
      pbVar12 = pbVar12 + (uint)bVar17 * -2 + 1;
      pbVar13 = pbVar13 + (uint)bVar17 * -2 + 1;
    } while (bVar15);
    if (!bVar15) {
      iVar10 = 3;
      pbVar12 = &DAT_002bf4b3;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar15 = *local_24 == *pbVar12;
        local_24 = local_24 + (uint)bVar17 * -2 + 1;
        pbVar12 = pbVar12 + (uint)bVar17 * -2 + 1;
      } while (bVar15);
      if (!bVar15) {
        uVar8 = FUN_002b1140();
        goto LAB_002b158c;
      }
    }
    uVar8 = FUN_002b0cc0();
    if (**(char **)(in_EAX + 0xc) == 'I') {
      uVar6 = FUN_002af550();
      uVar8 = FUN_002ae990(uVar8,uVar6);
    }
  }
LAB_002b158c:
  uVar8 = FUN_002ae990(local_20,uVar8);
  puVar4 = (undefined4 *)FUN_002ae990(piVar5,uVar8);
  return puVar4;
}



/* 0x002a1770 FUN_002b1770 */

undefined4 FUN_002b1770(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  char in_DL;
  int *piVar3;
  int local_10;
  
  piVar3 = &local_10;
  local_10 = 0;
  if (**(char **)(in_EAX + 0xc) == in_DL) {
    *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
    uVar2 = FUN_002ae990(0,0);
  }
  else {
    while( true ) {
      iVar1 = FUN_002b1140();
      if (iVar1 == 0) break;
      iVar1 = FUN_002ae990(iVar1,0);
      *piVar3 = iVar1;
      if (iVar1 == 0) break;
      piVar3 = (int *)(iVar1 + 8);
      if (**(char **)(in_EAX + 0xc) == in_DL) {
        *(char **)(in_EAX + 0xc) = *(char **)(in_EAX + 0xc) + 1;
        return local_10;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x002a18b0 FUN_002b18b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */

uint ******* FUN_002b18b0(uint *******param_1)

{
  char cVar1;
  uint ******ppppppuVar2;
  undefined4 *puVar3;
  undefined1 *in_EAX;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint in_EDX;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  char *pcVar11;
  uint ****ppppuVar12;
  uint ******ppppppuVar13;
  uint *****pppppuVar14;
  uint *******pppppppuVar15;
  uint ****ppppuVar16;
  uint ******ppppppuVar17;
  uint *******pppppppuVar18;
  uint *****pppppuVar19;
  uint *******pppppppuVar20;
  byte *pbVar21;
  uint ******ppppppuVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  bool bVar25;
  undefined1 uVar26;
  byte bVar27;
  undefined1 local_88;
  uint ******ppppppuStack_84;
  uint *******pppppppuStack_80;
  uint *******pppppppuStack_7c;
  uint *******pppppppuStack_78;
  undefined *puStack_70;
  uint ******ppppppuStack_64;
  undefined1 auStack_60 [4];
  uint *******apppppppuStack_5c [2];
  uint ******appppppuStack_54 [4];
  uint *****apppppuStack_44 [13];
  
  bVar27 = 0;
  apppppuStack_44[0xc] = (uint *****)0x2b18bb;
  ppppppuVar17 = *param_1;
  pppppppuStack_7c = param_1;
  if ((uint ******)0x4b < ppppppuVar17) {
LAB_002b37b8:
    *(undefined4 *)(in_EAX + 0x118) = 1;
    return pppppppuStack_7c;
  }
  pppppppuStack_7c =
       (uint *******)((int)&__DT_PLTGOT + *(int *)(&DAT_002db2e0 + (int)ppppppuVar17 * 4));
  switch(ppppppuVar17) {
  case (uint ******)0x0:
    if ((in_EDX & 4) == 0) {
      ppppppuVar17 = param_1[2];
      ppppppuVar22 = param_1[1];
      pppppppuStack_7c = (uint *******)0x0;
      if (ppppppuVar17 != (uint ******)0x0) {
        pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
        ppppppuVar13 = (uint ******)0x0;
        do {
          uVar26 = *(undefined1 *)((int)ppppppuVar22 + (int)ppppppuVar13);
          if (pppppppuVar15 == (uint *******)0xff) {
            in_EAX[0xff] = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            pppppppuStack_7c = (uint *******)0x0;
            pppppppuVar15 = (uint *******)0x1;
          }
          else {
            pppppppuStack_7c = pppppppuVar15;
            pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
          }
          *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
          ppppppuVar13 = (uint ******)((int)ppppppuVar13 + 1);
          in_EAX[(int)pppppppuStack_7c] = uVar26;
          in_EAX[0x104] = uVar26;
        } while (ppppppuVar17 != ppppppuVar13);
      }
    }
    else {
      ppppppuVar17 = param_1[1];
      ppppppuVar22 = (uint ******)((int)ppppppuVar17 + (int)param_1[2]);
      pppppppuStack_7c = param_1;
      while (ppppppuVar17 < ppppppuVar22) {
        pppppppuStack_7c = (uint *******)(uint)*(byte *)ppppppuVar17;
        if (((3 < (int)ppppppuVar22 - (int)ppppppuVar17) && (*(byte *)ppppppuVar17 == 0x5f)) &&
           ((*(byte *)((int)ppppppuVar17 + 1) == 0x5f &&
            ((*(byte *)((int)ppppppuVar17 + 2) == 0x55 &&
             (ppppppuVar13 = (uint ******)((int)ppppppuVar17 + 3), ppppppuVar13 < ppppppuVar22))))))
        {
          uVar6 = 0;
          do {
            bVar27 = *(byte *)ppppppuVar13;
            if ((byte)(bVar27 - 0x30) < 10) {
              iVar7 = (char)bVar27 + -0x30;
            }
            else if ((byte)(bVar27 + 0xbf) < 6) {
              iVar7 = (char)bVar27 + -0x37;
            }
            else {
              if (5 < (byte)(bVar27 + 0x9f)) {
                pppppppuStack_7c = (uint *******)0x5f;
                if (((ppppppuVar22 <= ppppppuVar13) || (bVar27 != 0x5f)) ||
                   (pppppppuStack_7c = (uint *******)0x5f, 0xff < uVar6)) goto code_r0x002b4a10;
                local_88 = (undefined1)uVar6;
                if (*(int *)(in_EAX + 0x100) == 0xff) {
                  in_EAX[0xff] = 0;
                  (**(code **)(in_EAX + 0x108))();
                  *(undefined4 *)(in_EAX + 0x100) = 0;
                  *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
                }
                pppppppuStack_7c = *(uint ********)(in_EAX + 0x100);
                *(int *)(in_EAX + 0x100) = (int)pppppppuStack_7c + 1;
                in_EAX[(int)pppppppuStack_7c] = local_88;
                in_EAX[0x104] = local_88;
                goto code_r0x002b4a35;
              }
              iVar7 = (char)bVar27 + -0x57;
            }
            ppppppuVar13 = (uint ******)((int)ppppppuVar13 + 1);
            uVar6 = iVar7 + uVar6 * 0x10;
          } while (ppppppuVar13 != ppppppuVar22);
          pppppppuStack_7c = (uint *******)0x5f;
        }
code_r0x002b4a10:
        iVar7 = *(int *)(in_EAX + 0x100);
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 1;
          iVar7 = 0;
        }
        else {
          iVar8 = iVar7 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar8;
        in_EAX[iVar7] = (char)pppppppuStack_7c;
        in_EAX[0x104] = (char)pppppppuStack_7c;
        ppppppuVar13 = ppppppuVar17;
code_r0x002b4a35:
        ppppppuVar17 = (uint ******)((int)ppppppuVar13 + 1);
      }
    }
    break;
  case (uint ******)0x1:
  case (uint ******)0x2:
    FUN_002b55e0(param_1[1]);
    iVar7 = *(int *)(in_EAX + 0x100);
    if ((in_EDX & 4) == 0) {
      puVar9 = &DAT_002babe6;
      do {
        uVar26 = *puVar9;
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 0;
          iVar7 = 1;
        }
        else {
          iVar8 = iVar7;
          iVar7 = iVar7 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar7;
        puVar9 = puVar9 + 1;
        in_EAX[iVar8] = uVar26;
        in_EAX[0x104] = uVar26;
      } while (puVar9 != &DAT_002babe8);
    }
    else {
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 1;
        iVar7 = 0;
      }
      else {
        iVar8 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar8;
      in_EAX[iVar7] = 0x2e;
      in_EAX[0x104] = 0x2e;
    }
    pppppppuStack_80 = (uint *******)param_1[2];
    if (*pppppppuStack_80 == (uint ******)0x45) {
      iVar7 = *(int *)(in_EAX + 0x100);
      pcVar11 = "{default arg#";
      do {
        cVar1 = *pcVar11;
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 0;
          iVar7 = 1;
        }
        else {
          iVar8 = iVar7;
          iVar7 = iVar7 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar7;
        pcVar11 = pcVar11 + 1;
        in_EAX[iVar8] = cVar1;
        in_EAX[0x104] = cVar1;
      } while (pcVar11 != "");
      pppppppuVar15 = (uint *******)apppppppuStack_5c;
      sprintf((char *)pppppppuVar15,"%ld",(int)pppppppuStack_80[2] + 1);
      pppppppuVar20 = pppppppuVar15;
      do {
        pppppppuVar18 = pppppppuVar20;
        uVar5 = (int)*pppppppuVar18 + 0xfefefeffU & ~(uint)*pppppppuVar18;
        uVar6 = uVar5 & 0x80808080;
        pppppppuVar20 = pppppppuVar18 + 1;
      } while (uVar6 == 0);
      if ((uVar5 & 0x8080) == 0) {
        pppppppuVar20 = (uint *******)((int)pppppppuVar18 + 6);
        uVar6 = uVar6 >> 0x10;
      }
      pcVar11 = (char *)((int)pppppppuVar20 +
                        ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)pppppppuVar15));
      if (pcVar11 == (char *)0x0) {
        iVar7 = *(int *)(in_EAX + 0x100);
      }
      else {
        pppppppuVar20 = (uint *******)(pcVar11 + (int)pppppppuVar15);
        iVar8 = *(int *)(in_EAX + 0x100);
        while( true ) {
          cVar1 = *(char *)pppppppuVar15;
          if (iVar8 == 0xff) {
            in_EAX[0xff] = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            iVar7 = 1;
            iVar8 = 0;
          }
          else {
            iVar7 = iVar8 + 1;
          }
          *(int *)(in_EAX + 0x100) = iVar7;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
          in_EAX[iVar8] = cVar1;
          in_EAX[0x104] = cVar1;
          if (pppppppuVar15 == pppppppuVar20) break;
          iVar8 = iVar7;
        }
      }
      puVar9 = &DAT_002bf4cd;
      do {
        uVar26 = *puVar9;
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 0;
          iVar7 = 1;
        }
        else {
          iVar8 = iVar7;
          iVar7 = iVar7 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar7;
        puVar9 = puVar9 + 1;
        in_EAX[iVar8] = uVar26;
        in_EAX[0x104] = uVar26;
      } while (puVar9 != &DAT_002bf4d0);
      pppppppuStack_80 = (uint *******)pppppppuStack_80[1];
    }
    pppppppuStack_7c = (uint *******)FUN_002b55e0(pppppppuStack_80);
    break;
  case (uint ******)0x3:
    pppppppuStack_7c = *(uint ********)(in_EAX + 0x114);
    *(undefined4 *)(in_EAX + 0x114) = 0;
    ppppppuVar17 = param_1[1];
    pppppppuVar15 = param_1;
    if (ppppppuVar17 == (uint ******)0x0) {
code_r0x002b4f2c:
      pppppppuStack_7c = pppppppuVar15;
      *(undefined4 *)(in_EAX + 0x118) = 1;
    }
    else {
      ppppppuVar22 = *(uint *******)(in_EAX + 0x110);
      iVar7 = 0;
      pppppppuVar20 = (uint *******)apppppppuStack_5c;
      pppppppuVar18 = (uint *******)0x0;
      while( true ) {
        pppppppuVar15 = pppppppuVar20;
        iVar7 = iVar7 + 1;
        *pppppppuVar15 = (uint ******)pppppppuVar18;
        pppppuVar19 = *ppppppuVar17;
        pppppppuVar15[3] = ppppppuVar22;
        *(uint ********)(in_EAX + 0x114) = pppppppuVar15;
        pppppppuVar15[1] = ppppppuVar17;
        pppppppuVar15[2] = (uint ******)0x0;
        if ((uint *****)0x4 < pppppuVar19 + -7) break;
        ppppppuVar17 = (uint ******)ppppppuVar17[1];
        if (ppppppuVar17 == (uint ******)0x0) goto code_r0x002b4f2c;
        if (iVar7 == 4) {
          *(undefined4 *)(in_EAX + 0x118) = 1;
          return pppppppuVar15 + 4;
        }
        pppppppuVar20 = pppppppuVar15 + 4;
        pppppppuVar18 = pppppppuVar15;
      }
      if (pppppuVar19 == (uint *****)0x4) {
        *(uint ********)(in_EAX + 0x110) = &ppppppuStack_64;
        ppppppuStack_64 = ppppppuVar22;
        auStack_60 = (undefined1  [4])ppppppuVar17;
      }
      else if (pppppuVar19 == (uint *****)0x2) {
        ppppppuVar13 = (uint ******)ppppppuVar17[2];
        pppppuVar19 = *ppppppuVar13;
        if (pppppuVar19 == (uint *****)0x45) {
          ppppppuVar13 = (uint ******)ppppppuVar13[1];
          pppppuVar19 = *ppppppuVar13;
        }
        if (pppppuVar19 + -7 < (uint *****)0x5) {
          pppppppuVar15 = (uint *******)(apppppppuStack_5c + iVar7 * 4);
          while( true ) {
            if (iVar7 == 4) {
              *(undefined4 *)(in_EAX + 0x118) = 1;
              return pppppppuVar15;
            }
            ppppppuVar2 = pppppppuVar15[-3];
            iVar7 = iVar7 + 1;
            *(uint ********)(in_EAX + 0x114) = pppppppuVar15;
            pppppppuVar15[-3] = ppppppuVar13;
            pppppppuVar15[1] = ppppppuVar2;
            ppppppuVar2 = pppppppuVar15[-2];
            pppppppuVar15[-2] = (uint ******)0x0;
            pppppppuVar15[2] = ppppppuVar2;
            ppppppuVar2 = pppppppuVar15[-1];
            pppppppuVar15[-1] = ppppppuVar22;
            pppppppuVar15[3] = ppppppuVar2;
            *pppppppuVar15 = (uint ******)(pppppppuVar15 + -4);
            ppppppuVar13 = (uint ******)ppppppuVar13[1];
            if ((uint *****)0x4 < *ppppppuVar13 + -7) break;
            pppppppuVar15 = pppppppuVar15 + 4;
          }
        }
      }
      FUN_002b55e0(param_1[2]);
      if (*ppppppuVar17 == (uint *****)0x4) {
        *(uint *******)(in_EAX + 0x110) = ppppppuStack_64;
      }
      if (iVar7 != 0) {
        iVar7 = iVar7 + -1;
        pppppuVar19 = (uint *****)appppppuStack_54[iVar7 * 4];
        ppppppuVar17 = (uint ******)(appppppuStack_54 + iVar7 * 4);
        while( true ) {
          if (pppppuVar19 == (uint *****)0x0) {
            iVar8 = *(int *)(in_EAX + 0x100);
            if (iVar8 == 0xff) {
              in_EAX[0xff] = 0;
              (**(code **)(in_EAX + 0x108))();
              *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
              iVar8 = 0;
            }
            *(int *)(in_EAX + 0x100) = iVar8 + 1;
            in_EAX[iVar8] = 0x20;
            pppppuVar19 = ppppppuVar17[-1];
            in_EAX[0x104] = 0x20;
            FUN_002b5620(pppppuVar19);
          }
          ppppppuVar17 = ppppppuVar17 + -4;
          if (iVar7 == 0) break;
          pppppuVar19 = *ppppppuVar17;
          iVar7 = iVar7 + -1;
        }
      }
      *(uint ********)(in_EAX + 0x114) = pppppppuStack_7c;
    }
    break;
  case (uint ******)0x4:
    pppppppuStack_7c = *(uint ********)(in_EAX + 0x114);
    *(undefined4 *)(in_EAX + 0x114) = 0;
    ppppppuVar17 = param_1[1];
    if ((((in_EDX & 4) == 0) || (*ppppppuVar17 != (uint *****)0x0)) ||
       (bVar25 = ppppppuVar17[2] == (uint *****)0x6, !bVar25)) {
code_r0x002b285d:
      FUN_002b55e0(ppppppuVar17);
      if (in_EAX[0x104] == '<') {
        iVar7 = *(int *)(in_EAX + 0x100);
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar7 = 0;
        }
        iVar8 = iVar7 + 1;
        *(int *)(in_EAX + 0x100) = iVar8;
        in_EAX[iVar7] = 0x20;
        in_EAX[0x104] = 0x20;
      }
      else {
        iVar8 = *(int *)(in_EAX + 0x100);
      }
      if (iVar8 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar7 = 1;
        iVar8 = 0;
      }
      else {
        iVar7 = iVar8 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      in_EAX[iVar8] = 0x3c;
      in_EAX[0x104] = 0x3c;
      FUN_002b55e0(param_1[2]);
      if (in_EAX[0x104] == '>') {
        iVar7 = *(int *)(in_EAX + 0x100);
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar7 = 0;
        }
        iVar8 = iVar7 + 1;
        *(int *)(in_EAX + 0x100) = iVar8;
        in_EAX[iVar7] = 0x20;
        in_EAX[0x104] = 0x20;
      }
      else {
        iVar8 = *(int *)(in_EAX + 0x100);
      }
      if (iVar8 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar7 = 1;
        iVar8 = 0;
      }
      else {
        iVar7 = iVar8 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      in_EAX[iVar8] = 0x3e;
      in_EAX[0x104] = 0x3e;
    }
    else {
      iVar7 = 6;
      pppppuVar19 = ppppppuVar17[1];
      pcVar11 = "JArray";
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar25 = *(char *)pppppuVar19 == *pcVar11;
        pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
        pcVar11 = pcVar11 + 1;
      } while (bVar25);
      if (!bVar25) goto code_r0x002b285d;
      FUN_002b55e0(param_1[2]);
      func_0x002b1810();
    }
    *(uint ********)(in_EAX + 0x114) = pppppppuStack_7c;
    break;
  case (uint ******)0x5:
    pppppppuStack_7c = (uint *******)func_0x002af240();
    if (pppppppuStack_7c != (uint *******)0x0) {
      if (*pppppppuStack_7c != (uint ******)0x2f) {
code_r0x002b27fa:
        puVar3 = *(undefined4 **)(in_EAX + 0x110);
        *(undefined4 *)(in_EAX + 0x110) = *puVar3;
        pppppppuVar15 = (uint *******)FUN_002b55e0(pppppppuStack_7c);
        *(undefined4 **)(in_EAX + 0x110) = puVar3;
        return pppppppuVar15;
      }
      iVar7 = *(int *)(in_EAX + 0x11c);
      while (0 < iVar7) {
        pppppppuStack_7c = (uint *******)pppppppuStack_7c[2];
        iVar7 = iVar7 + -1;
        if ((pppppppuStack_7c == (uint *******)0x0) || (*pppppppuStack_7c != (uint ******)0x2f))
        goto code_r0x002b4460;
      }
      if (iVar7 == 0) {
        pppppppuStack_7c = (uint *******)pppppppuStack_7c[1];
        if (pppppppuStack_7c != (uint *******)0x0) goto code_r0x002b27fa;
        pppppppuStack_7c = (uint *******)0x0;
      }
    }
code_r0x002b4460:
    *(undefined4 *)(in_EAX + 0x118) = 1;
    break;
  case (uint ******)0x6:
    ppppppuVar17 = param_1[1];
    pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
    if (ppppppuVar17 == (uint ******)0x0) {
      puVar10 = &UNK_002bf699;
      do {
        uVar26 = *puVar10;
        if (pppppppuVar15 == (uint *******)0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          pppppppuStack_7c = (uint *******)0x0;
          pppppppuVar15 = (uint *******)0x1;
        }
        else {
          pppppppuStack_7c = pppppppuVar15;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        }
        *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
        puVar10 = puVar10 + 1;
        in_EAX[(int)pppppppuStack_7c] = uVar26;
        in_EAX[0x104] = uVar26;
      } while (puVar10 != &UNK_002bf69d);
    }
    else {
      puVar10 = &UNK_002bf69e;
      do {
        uVar26 = *puVar10;
        if (pppppppuVar15 == (uint *******)0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          pppppppuVar20 = (uint *******)0x0;
          pppppppuVar15 = (uint *******)0x1;
        }
        else {
          pppppppuVar20 = pppppppuVar15;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        }
        *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
        puVar10 = puVar10 + 1;
        in_EAX[(int)pppppppuVar20] = uVar26;
        in_EAX[0x104] = uVar26;
      } while (puVar10 != &UNK_002bf6a4);
      pppppppuVar15 = (uint *******)apppppppuStack_5c;
      sprintf((char *)pppppppuVar15,"%ld",ppppppuVar17);
      pppppppuVar20 = pppppppuVar15;
      do {
        pppppppuVar18 = pppppppuVar20;
        uVar5 = (int)*pppppppuVar18 + 0xfefefeffU & ~(uint)*pppppppuVar18;
        uVar6 = uVar5 & 0x80808080;
        pppppppuVar20 = pppppppuVar18 + 1;
      } while (uVar6 == 0);
      if ((uVar5 & 0x8080) == 0) {
        pppppppuVar20 = (uint *******)((int)pppppppuVar18 + 6);
        uVar6 = uVar6 >> 0x10;
      }
      pcVar11 = (char *)((int)pppppppuVar20 +
                        ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)pppppppuVar15));
      if (pcVar11 == (char *)0x0) {
        iVar7 = *(int *)(in_EAX + 0x100);
      }
      else {
        iVar7 = *(int *)(in_EAX + 0x100);
        pppppppuVar20 = (uint *******)(pcVar11 + (int)pppppppuVar15);
        do {
          cVar1 = *(char *)pppppppuVar15;
          if (iVar7 == 0xff) {
            in_EAX[0xff] = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            iVar8 = 0;
            iVar7 = 1;
          }
          else {
            iVar8 = iVar7;
            iVar7 = iVar7 + 1;
          }
          *(int *)(in_EAX + 0x100) = iVar7;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
          in_EAX[iVar8] = cVar1;
          in_EAX[0x104] = cVar1;
        } while (pppppppuVar15 != pppppppuVar20);
      }
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        pppppppuStack_7c = (uint *******)0x1;
        iVar7 = 0;
      }
      else {
        pppppppuStack_7c = (uint *******)(iVar7 + 1);
      }
      *(uint ********)(in_EAX + 0x100) = pppppppuStack_7c;
      in_EAX[iVar7] = 0x7d;
      in_EAX[0x104] = 0x7d;
    }
    break;
  case (uint ******)0x7:
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[2]);
    break;
  case (uint ******)0x8:
    iVar7 = *(int *)(in_EAX + 0x100);
    if (iVar7 == 0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar8 = 1;
      iVar7 = 0;
    }
    else {
      iVar8 = iVar7 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar8;
    in_EAX[iVar7] = 0x7e;
    in_EAX[0x104] = 0x7e;
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[2]);
    break;
  case (uint ******)0x9:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "vtable for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0xa:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "VTT for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0xb:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "construction vtable for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    puVar10 = &UNK_002bf509;
    FUN_002b55e0(param_1[1]);
    iVar7 = *(int *)(in_EAX + 0x100);
    do {
      uVar26 = *puVar10;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      puVar10 = puVar10 + 1;
      in_EAX[iVar8] = uVar26;
      in_EAX[0x104] = uVar26;
    } while (puVar10 != &UNK_002bf50d);
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[2]);
    break;
  case (uint ******)0xc:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "typeinfo for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0xd:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "typeinfo name for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0xe:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "typeinfo fn for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0xf:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "non-virtual thunk to ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x10:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "virtual thunk to ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x11:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "covariant return thunk to ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x12:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "java Class for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x13:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "guard variable for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x14:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "TLS init function for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x15:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "TLS wrapper function for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x16:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "reference temporary #";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    puVar10 = &UNK_002bf5ee;
    FUN_002b55e0(param_1[2]);
    iVar7 = *(int *)(in_EAX + 0x100);
    do {
      uVar26 = *puVar10;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      puVar10 = puVar10 + 1;
      in_EAX[iVar8] = uVar26;
      in_EAX[0x104] = uVar26;
    } while (puVar10 != &UNK_002bf5f3);
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x17:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "hidden alias for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x18:
    ppppppuVar17 = param_1[2];
    ppppppuVar22 = param_1[1];
    pppppppuStack_7c = (uint *******)0x0;
    if (ppppppuVar17 != (uint ******)0x0) {
      pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
      ppppppuVar13 = (uint ******)0x0;
      do {
        uVar26 = *(undefined1 *)((int)ppppppuVar22 + (int)ppppppuVar13);
        if (pppppppuVar15 == (uint *******)0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          pppppppuStack_7c = (uint *******)0x0;
          pppppppuVar15 = (uint *******)0x1;
        }
        else {
          pppppppuStack_7c = pppppppuVar15;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        }
        *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
        ppppppuVar13 = (uint ******)((int)ppppppuVar13 + 1);
        in_EAX[(int)pppppppuStack_7c] = uVar26;
        in_EAX[0x104] = uVar26;
      } while (ppppppuVar17 != ppppppuVar13);
    }
    break;
  case (uint ******)0x19:
  case (uint ******)0x1a:
  case (uint ******)0x1b:
    apppppppuStack_5c[0] = *(uint ********)(in_EAX + 0x114);
    if (apppppppuStack_5c[0] == (uint *******)0x0) {
      apppppppuStack_5c[0] = (uint *******)0x0;
    }
    else {
      pppppppuVar15 = apppppppuStack_5c[0];
      do {
        if (pppppppuVar15[2] == (uint ******)0x0) {
          if (2 < (int)*pppppppuVar15[1] - 0x19U) break;
          if (ppppppuVar17 == (uint ******)*pppppppuVar15[1]) {
            pppppppuVar15 = (uint *******)FUN_002b55e0(param_1[1]);
            return pppppppuVar15;
          }
        }
        pppppppuVar15 = (uint *******)*pppppppuVar15;
      } while (pppppppuVar15 != (uint *******)0x0);
    }
    goto code_r0x002b18f6;
  default:
code_r0x002b18f0:
    apppppppuStack_5c[0] = *(uint ********)(in_EAX + 0x114);
code_r0x002b18f6:
    *(uint *********)(in_EAX + 0x114) = apppppppuStack_5c;
    appppppuStack_54[1] = *(uint *******)(in_EAX + 0x110);
code_r0x002b1921:
    ppppppuVar17 = param_1[1];
    apppppppuStack_5c[1] = param_1;
code_r0x002b192b:
    pppppppuVar15 = apppppppuStack_5c[1];
    appppppuStack_54[0] = (uint ******)0x0;
    FUN_002b55e0(ppppppuVar17);
    if (appppppuStack_54[0] == (uint ******)0x0) {
      FUN_002b5620(pppppppuVar15);
    }
    *(uint ********)(in_EAX + 0x114) = apppppppuStack_5c[0];
    pppppppuStack_7c = apppppppuStack_5c[0];
    break;
  case (uint ******)0x23:
  case (uint ******)0x24:
    ppppppuVar17 = (uint ******)*param_1[1];
    pppppppuVar15 = (uint *******)param_1[1];
    if (ppppppuVar17 == (uint ******)0x5) {
      pppppppuVar20 = (uint *******)func_0x002af240();
      if (pppppppuVar20 == (uint *******)0x0) {
code_r0x002b558d:
        *(undefined4 *)(in_EAX + 0x118) = 1;
        return pppppppuVar20;
      }
      ppppppuVar17 = *pppppppuVar20;
      pppppppuVar15 = pppppppuVar20;
      if (ppppppuVar17 == (uint ******)0x2f) {
        iVar7 = *(int *)(in_EAX + 0x11c);
        while (0 < iVar7) {
          pppppppuVar20 = (uint *******)pppppppuVar20[2];
          iVar7 = iVar7 + -1;
          if ((pppppppuVar20 == (uint *******)0x0) || (*pppppppuVar20 != (uint ******)0x2f))
          goto code_r0x002b558d;
        }
        if (iVar7 == 0) {
          pppppppuVar15 = (uint *******)pppppppuVar20[1];
          pppppppuVar20 = (uint *******)0x0;
          if (pppppppuVar15 != (uint *******)0x0) {
            ppppppuVar17 = *pppppppuVar15;
            goto code_r0x002b3735;
          }
        }
        goto code_r0x002b558d;
      }
    }
code_r0x002b3735:
    if ((ppppppuVar17 == (uint ******)0x23) || (*param_1 == ppppppuVar17)) {
      apppppppuStack_5c[0] = *(uint ********)(in_EAX + 0x114);
      param_1 = pppppppuVar15;
      goto code_r0x002b18f6;
    }
    if (ppppppuVar17 != (uint ******)0x24) goto code_r0x002b18f0;
    apppppppuStack_5c[0] = *(uint ********)(in_EAX + 0x114);
    ppppppuVar17 = pppppppuVar15[1];
    *(uint *********)(in_EAX + 0x114) = apppppppuStack_5c;
    appppppuStack_54[1] = *(uint *******)(in_EAX + 0x110);
    apppppppuStack_5c[1] = param_1;
    if (ppppppuVar17 == (uint ******)0x0) goto code_r0x002b1921;
    goto code_r0x002b192b;
  case (uint ******)0x27:
    pppppppuStack_7c = (uint *******)param_1[1];
    if ((in_EDX & 4) == 0) {
      ppppppuVar17 = pppppppuStack_7c[1];
      ppppppuVar22 = *pppppppuStack_7c;
      if (ppppppuVar17 != (uint ******)0x0) {
        pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
        ppppppuVar13 = (uint ******)0x0;
        do {
          uVar26 = *(undefined1 *)((int)ppppppuVar22 + (int)ppppppuVar13);
          if (pppppppuVar15 == (uint *******)0xff) {
            in_EAX[0xff] = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            pppppppuStack_7c = (uint *******)0x0;
            pppppppuVar15 = (uint *******)0x1;
          }
          else {
            pppppppuStack_7c = pppppppuVar15;
            pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
          }
          *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
          ppppppuVar13 = (uint ******)((int)ppppppuVar13 + 1);
          in_EAX[(int)pppppppuStack_7c] = uVar26;
          in_EAX[0x104] = uVar26;
        } while (ppppppuVar17 != ppppppuVar13);
      }
    }
    else {
      ppppppuVar17 = pppppppuStack_7c[3];
      ppppppuVar22 = pppppppuStack_7c[2];
      if (ppppppuVar17 != (uint ******)0x0) {
        pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
        ppppppuVar13 = (uint ******)0x0;
        do {
          uVar26 = *(undefined1 *)((int)ppppppuVar22 + (int)ppppppuVar13);
          if (pppppppuVar15 == (uint *******)0xff) {
            in_EAX[0xff] = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            pppppppuStack_7c = (uint *******)0x0;
            pppppppuVar15 = (uint *******)0x1;
          }
          else {
            pppppppuStack_7c = pppppppuVar15;
            pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
          }
          *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
          ppppppuVar13 = (uint ******)((int)ppppppuVar13 + 1);
          in_EAX[(int)pppppppuStack_7c] = uVar26;
          in_EAX[0x104] = uVar26;
        } while (ppppppuVar17 != ppppppuVar13);
      }
    }
    break;
  case (uint ******)0x28:
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x29:
    if ((in_EDX & 0x20) == 0) {
      if ((param_1[1] != (uint ******)0x0) && ((in_EDX & 0x40) == 0)) {
        apppppppuStack_5c[0] = *(uint ********)(in_EAX + 0x114);
        appppppuStack_54[0] = (uint ******)0x0;
        *(uint *********)(in_EAX + 0x114) = apppppppuStack_5c;
        apppppppuStack_5c[1] = param_1;
        appppppuStack_54[1] = *(uint *******)(in_EAX + 0x110);
        FUN_002b55e0(param_1[1]);
        *(uint ********)(in_EAX + 0x114) = apppppppuStack_5c[0];
        if (appppppuStack_54[0] != (uint ******)0x0) {
          return apppppppuStack_5c[0];
        }
        func_0x002aeed0();
      }
      pppppppuStack_7c = (uint *******)FUN_002b64c0(param_1 + 2,*(undefined4 *)(in_EAX + 0x114));
    }
    else {
      FUN_002b64c0(param_1 + 2,*(undefined4 *)(in_EAX + 0x114));
      pppppppuStack_7c = (uint *******)0x0;
      if (param_1[1] != (uint ******)0x0) {
        pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
      }
    }
    break;
  case (uint ******)0x2a:
    pppppppuVar15 = *(uint ********)(in_EAX + 0x114);
    *(uint *********)(in_EAX + 0x114) = apppppppuStack_5c;
    appppppuStack_54[0] = (uint ******)0x0;
    apppppppuStack_5c[1] = param_1;
    appppppuStack_54[1] = *(uint *******)(in_EAX + 0x110);
    apppppppuStack_5c[0] = pppppppuVar15;
    if ((pppppppuVar15 == (uint *******)0x0) || (2 < (int)*pppppppuVar15[1] - 0x19U)) {
      FUN_002b55e0(param_1[2]);
      *(uint ********)(in_EAX + 0x114) = pppppppuVar15;
      if ((uint *******)appppppuStack_54[0] != (uint *******)0x0) {
        return pppppppuVar15;
      }
    }
    else {
      pppppppuVar20 = pppppppuVar15;
      uVar6 = 1;
      pppppppuVar18 = (uint *******)apppppppuStack_5c;
      do {
        uVar5 = uVar6;
        if (pppppppuVar20[2] == (uint ******)0x0) {
          if (3 < uVar6) {
            *(undefined4 *)(in_EAX + 0x118) = 1;
            return pppppppuVar20;
          }
          uVar5 = uVar6 + 1;
          apppppppuStack_5c[uVar6 * 4] = (uint *******)*pppppppuVar20;
          apppppppuStack_5c[uVar6 * 4 + 1] = (uint *******)pppppppuVar20[1];
          appppppuStack_54[uVar6 * 4] = pppppppuVar20[2];
          appppppuStack_54[uVar6 * 4 + 1] = pppppppuVar20[3];
          apppppppuStack_5c[uVar6 * 4] = pppppppuVar18;
          pppppppuVar18 = (uint *******)(apppppppuStack_5c + uVar6 * 4);
          *(uint ********)(in_EAX + 0x114) = pppppppuVar18;
          pppppppuVar20[2] = (uint ******)0x1;
        }
        pppppppuVar20 = (uint *******)*pppppppuVar20;
      } while ((pppppppuVar20 != (uint *******)0x0) &&
              (uVar6 = uVar5, (int)*pppppppuVar20[1] - 0x19U < 3));
      FUN_002b55e0(param_1[2]);
      *(uint ********)(in_EAX + 0x114) = pppppppuVar15;
      if ((uint *******)appppppuStack_54[0] != (uint *******)0x0) {
        return (uint *******)appppppuStack_54[0];
      }
      if (uVar5 != 1) {
        iVar7 = uVar5 - 1;
        pppppppuVar15 = (uint *******)(apppppppuStack_5c + iVar7 * 4 + 1);
        while( true ) {
          ppppppuVar17 = *pppppppuVar15;
          pppppppuVar15 = pppppppuVar15 + -4;
          FUN_002b5620(ppppppuVar17);
          if (iVar7 == 1) break;
          iVar7 = iVar7 + -1;
        }
        pppppppuVar15 = *(uint ********)(in_EAX + 0x114);
      }
    }
    pppppppuStack_7c = (uint *******)FUN_002b6210(param_1 + 1,pppppppuVar15);
    break;
  case (uint ******)0x2b:
  case (uint ******)0x2d:
    apppppppuStack_5c[0] = *(uint ********)(in_EAX + 0x114);
    appppppuStack_54[0] = (uint ******)0x0;
    *(uint *********)(in_EAX + 0x114) = apppppppuStack_5c;
    apppppppuStack_5c[1] = param_1;
    appppppuStack_54[1] = *(uint *******)(in_EAX + 0x110);
    FUN_002b55e0(param_1[2]);
    if (appppppuStack_54[0] == (uint ******)0x0) {
      FUN_002b5620(param_1);
    }
    *(uint ********)(in_EAX + 0x114) = apppppppuStack_5c[0];
    pppppppuStack_7c = apppppppuStack_5c[0];
    break;
  case (uint ******)0x2c:
    if (*(short *)((int)param_1 + 10) != 0) {
      iVar7 = *(int *)(in_EAX + 0x100);
      puVar10 = &UNK_002bf638;
      do {
        uVar26 = *puVar10;
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 0;
          iVar7 = 1;
        }
        else {
          iVar8 = iVar7;
          iVar7 = iVar7 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar7;
        puVar10 = puVar10 + 1;
        in_EAX[iVar8] = uVar26;
        in_EAX[0x104] = uVar26;
      } while (puVar10 != &UNK_002bf63d);
    }
    if (param_1[1][1] == (uint *****)&UNK_0033c4a0) {
      pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
    }
    else {
      FUN_002b55e0(param_1[1]);
      iVar7 = *(int *)(in_EAX + 0x100);
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        pppppppuVar15 = (uint *******)0x1;
        iVar7 = 0;
      }
      else {
        pppppppuVar15 = (uint *******)(iVar7 + 1);
      }
      *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
      in_EAX[iVar7] = 0x20;
      in_EAX[0x104] = 0x20;
    }
    if (*(short *)(param_1 + 2) == 0) {
      pcVar11 = "_Fract";
      do {
        cVar1 = *pcVar11;
        if (pppppppuVar15 == (uint *******)0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          pppppppuStack_7c = (uint *******)0x0;
          pppppppuVar15 = (uint *******)0x1;
        }
        else {
          pppppppuStack_7c = pppppppuVar15;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        }
        *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
        pcVar11 = pcVar11 + 1;
        in_EAX[(int)pppppppuStack_7c] = cVar1;
        in_EAX[0x104] = cVar1;
      } while (pcVar11 != "");
    }
    else {
      pcVar11 = "_Accum";
      do {
        cVar1 = *pcVar11;
        if (pppppppuVar15 == (uint *******)0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          pppppppuStack_7c = (uint *******)0x0;
          pppppppuVar15 = (uint *******)0x1;
        }
        else {
          pppppppuStack_7c = pppppppuVar15;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        }
        *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
        pcVar11 = pcVar11 + 1;
        in_EAX[(int)pppppppuStack_7c] = cVar1;
        in_EAX[0x104] = cVar1;
      } while (pcVar11 != "");
    }
    break;
  case (uint ******)0x2e:
  case (uint ******)0x2f:
    if (param_1[1] != (uint ******)0x0) {
      FUN_002b55e0(param_1[1]);
    }
    pppppppuStack_7c = param_1;
    if (param_1[2] != (uint ******)0x0) {
      uVar6 = *(uint *)(in_EAX + 0x100);
      if (0xfd < uVar6) {
        in_EAX[uVar6] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(undefined4 *)(in_EAX + 0x100) = 0;
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        uVar6 = 0;
      }
      puVar10 = &DAT_002be452;
      do {
        uVar26 = *puVar10;
        if (uVar6 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          uVar5 = 0;
          uVar6 = 1;
        }
        else {
          uVar5 = uVar6;
          uVar6 = uVar6 + 1;
        }
        *(uint *)(in_EAX + 0x100) = uVar6;
        puVar10 = puVar10 + 1;
        in_EAX[uVar5] = uVar26;
        in_EAX[0x104] = uVar26;
      } while (puVar10 != &UNK_002be454);
      iVar7 = *(int *)(in_EAX + 0x120);
      pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[2]);
      if ((iVar7 == *(int *)(in_EAX + 0x120)) && (*(uint *)(in_EAX + 0x100) == uVar6)) {
        *(uint *)(in_EAX + 0x100) = uVar6 - 2;
      }
    }
    break;
  case (uint ******)0x30:
    ppppppuVar17 = param_1[2];
    if (param_1[1] != (uint ******)0x0) {
      FUN_002b55e0(param_1[1]);
    }
    iVar7 = *(int *)(in_EAX + 0x100);
    if (iVar7 == 0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar8 = 1;
      iVar7 = 0;
    }
    else {
      iVar8 = iVar7 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar8;
    in_EAX[iVar7] = 0x7b;
    in_EAX[0x104] = 0x7b;
    FUN_002b55e0(ppppppuVar17);
    pppppppuStack_7c = *(uint ********)(in_EAX + 0x100);
    if (pppppppuStack_7c == (uint *******)0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar7 = 1;
      pppppppuStack_7c = (uint *******)0x0;
    }
    else {
      iVar7 = (int)pppppppuStack_7c + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar7;
    in_EAX[(int)pppppppuStack_7c] = 0x7d;
    in_EAX[0x104] = 0x7d;
    break;
  case (uint ******)0x31:
    pcVar11 = "operator";
    ppppppuVar17 = param_1[1];
    pppppuVar19 = ppppppuVar17[2];
    iVar7 = *(int *)(in_EAX + 0x100);
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppuVar14 = ppppppuVar17[1];
    if ((byte)(*(char *)pppppuVar14 + 0x9fU) < 0x1a) {
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 1;
        iVar7 = 0;
      }
      else {
        iVar8 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar8;
      in_EAX[iVar7] = 0x20;
      in_EAX[0x104] = 0x20;
      pppppuVar14 = ppppppuVar17[1];
    }
    pppppppuStack_7c =
         (uint *******)(uint)(*(char *)((int)pppppuVar14 + (int)pppppuVar19 + -1) == ' ');
    iVar7 = (int)pppppuVar19 - (int)pppppppuStack_7c;
    if (iVar7 != 0) {
      pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
      pppppuVar19 = (uint *****)((int)pppppuVar14 + iVar7);
      do {
        cVar1 = *(char *)pppppuVar14;
        if (pppppppuVar15 == (uint *******)0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          pppppppuStack_7c = (uint *******)0x0;
          pppppppuVar15 = (uint *******)0x1;
        }
        else {
          pppppppuStack_7c = pppppppuVar15;
          pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        }
        *(uint ********)(in_EAX + 0x100) = pppppppuVar15;
        pppppuVar14 = (uint *****)((int)pppppuVar14 + 1);
        in_EAX[(int)pppppppuStack_7c] = cVar1;
        in_EAX[0x104] = cVar1;
      } while (pppppuVar14 != pppppuVar19);
    }
    break;
  case (uint ******)0x32:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "operator ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[2]);
    break;
  case (uint ******)0x33:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "operator ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)func_0x002b67d0(param_1 + 1);
    break;
  case (uint ******)0x34:
    pppppppuStack_7c = (uint *******)func_0x002b6a90(param_1[1]);
    break;
  case (uint ******)0x35:
    ppppppuVar17 = param_1[1];
    ppppppuVar22 = param_1[2];
    ppppppuStack_84 = ppppppuVar22;
    if (*ppppppuVar17 == (uint *****)0x31) {
      iVar7 = 3;
      ppppuVar12 = *ppppppuVar17[1];
      bVar25 = true;
      ppppuVar16 = ppppuVar12;
      pcVar11 = "ad";
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar25 = *(char *)ppppuVar16 == *pcVar11;
        ppppuVar16 = (uint ****)((int)ppppuVar16 + 1);
        pcVar11 = pcVar11 + 1;
      } while (bVar25);
      if ((!bVar25) || (*ppppppuVar22 != (uint *****)0x3)) {
        if (*ppppppuVar22 == (uint *****)0x37) {
          func_0x002b6b60(ppppppuVar22[1]);
          pppppppuVar15 = (uint *******)func_0x002b6a90(ppppppuVar17);
          return pppppppuVar15;
        }
      }
      else if (((uint *****)*ppppppuVar22[1] == (uint *****)0x1) &&
              (ppppppuStack_84 = (uint ******)ppppppuVar22[1], *ppppppuVar22[2] != (uint ****)0x29))
      {
        ppppppuStack_84 = ppppppuVar22;
      }
      func_0x002b6a90(ppppppuVar17);
      bVar25 = ppppuVar12 == (uint ****)0x0;
      if (!bVar25) {
        iVar7 = 3;
        ppppuVar16 = ppppuVar12;
        pcVar11 = "gs";
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar25 = *(char *)ppppuVar16 == *pcVar11;
          ppppuVar16 = (uint ****)((int)ppppuVar16 + (uint)bVar27 * -2 + 1);
          pcVar11 = pcVar11 + (uint)bVar27 * -2 + 1;
        } while (bVar25);
        if (bVar25) {
          pppppppuVar15 = (uint *******)FUN_002b55e0(ppppppuStack_84);
          return pppppppuVar15;
        }
        iVar7 = 3;
        bVar25 = false;
        pcVar11 = "st";
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar25 = *(char *)ppppuVar12 == *pcVar11;
          ppppuVar12 = (uint ****)((int)ppppuVar12 + (uint)bVar27 * -2 + 1);
          pcVar11 = pcVar11 + (uint)bVar27 * -2 + 1;
        } while (bVar25);
        if (bVar25) {
          iVar7 = *(int *)(in_EAX + 0x100);
          if (iVar7 == 0xff) {
            in_EAX[0xff] = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            iVar7 = 0;
          }
          *(int *)(in_EAX + 0x100) = iVar7 + 1;
          in_EAX[iVar7] = 0x28;
          in_EAX[0x104] = 0x28;
          FUN_002b55e0(ppppppuStack_84);
          pppppppuVar15 = *(uint ********)(in_EAX + 0x100);
          if (pppppppuVar15 == (uint *******)0xff) {
            in_EAX[0xff] = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            pppppppuVar15 = (uint *******)0x0;
          }
          *(int *)(in_EAX + 0x100) = (int)pppppppuVar15 + 1;
          in_EAX[(int)pppppppuVar15] = 0x29;
          in_EAX[0x104] = 0x29;
          return pppppppuVar15;
        }
      }
    }
    else if (*ppppppuVar17 == (uint *****)0x33) {
      iVar7 = *(int *)(in_EAX + 0x100);
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 1;
        iVar7 = 0;
      }
      else {
        iVar8 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar8;
      in_EAX[iVar7] = 0x28;
      in_EAX[0x104] = 0x28;
      func_0x002b67d0(ppppppuVar17 + 1);
      iVar7 = *(int *)(in_EAX + 0x100);
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 1;
        iVar7 = 0;
      }
      else {
        iVar8 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar8;
      in_EAX[iVar7] = 0x29;
      in_EAX[0x104] = 0x29;
    }
    else {
      func_0x002b6a90(ppppppuVar17);
    }
    pppppppuStack_7c = (uint *******)func_0x002b6b60(ppppppuStack_84);
    break;
  case (uint ******)0x36:
    pppppppuStack_7c = (uint *******)param_1[2];
    if (*pppppppuStack_7c == (uint ******)0x37) {
      ppppppuVar17 = param_1[1];
      pppppuVar19 = ppppppuVar17[1];
      if ((*(char *)((int)*pppppuVar19 + 1) == 'c') &&
         ((cVar1 = *(char *)*pppppuVar19, (byte)(cVar1 + 0x9dU) < 2 || ((byte)(cVar1 + 0x8eU) < 2)))
         ) {
        func_0x002b6a90(ppppppuVar17);
        func_0x002aeed0();
        FUN_002b55e0(param_1[2][1]);
        func_0x002b1810();
        FUN_002b55e0(param_1[2][2]);
        pppppppuVar15 = (uint *******)func_0x002aeed0();
        return pppppppuVar15;
      }
      uVar23 = *ppppppuVar17 < (uint *****)0x31;
      uVar26 = 0;
      if (*ppppppuVar17 == (uint *****)0x31) {
        uVar23 = pppppuVar19[2] == (uint ****)0x0;
        uVar26 = 0;
        if (pppppuVar19[2] == (uint ****)0x1) {
          uVar23 = *(byte *)pppppuVar19[1] < 0x3e;
          uVar26 = *(byte *)pppppuVar19[1] == 0x3e;
          if ((bool)uVar26) {
            func_0x002aeed0();
            ppppppuVar17 = param_1[1];
            pppppppuStack_7c = (uint *******)param_1[2];
          }
        }
      }
      ppppppuStack_84 = (uint ******)&DAT_002bf4ad;
      iVar7 = 3;
      ppppppuVar22 = pppppppuStack_7c[1];
      ppppuVar12 = *ppppppuVar17[1];
      pbVar21 = &DAT_002bf4ad;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        uVar23 = *(byte *)ppppuVar12 < *pbVar21;
        uVar26 = *(byte *)ppppuVar12 == *pbVar21;
        ppppuVar12 = (uint ****)((int)ppppuVar12 + (uint)bVar27 * -2 + 1);
        pbVar21 = pbVar21 + (uint)bVar27 * -2 + 1;
      } while ((bool)uVar26);
      uVar24 = (!(bool)uVar23 && !(bool)uVar26) < (byte)uVar23;
      if (((!(bool)uVar23 && !(bool)uVar26) == (bool)uVar23) &&
         (uVar24 = *ppppppuVar22 < (uint *****)0x3, *ppppppuVar22 == (uint *****)0x3)) {
        uVar24 = *ppppppuVar22[2] < (uint ****)0x29;
        uVar26 = *ppppppuVar22[2] == (uint ****)0x29;
        if (!(bool)uVar26) {
          *(undefined4 *)(in_EAX + 0x118) = 1;
        }
        func_0x002b6b60(ppppppuVar22[1]);
      }
      else {
        uVar26 = 0;
        func_0x002b6b60(ppppppuVar22);
      }
      iVar7 = 3;
      ppppuVar12 = *param_1[1][1];
      ppppuVar16 = ppppuVar12;
      pbVar21 = &UNK_002bf665;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        uVar24 = *(byte *)ppppuVar16 < *pbVar21;
        uVar26 = *(byte *)ppppuVar16 == *pbVar21;
        ppppuVar16 = (uint ****)((int)ppppuVar16 + (uint)bVar27 * -2 + 1);
        pbVar21 = pbVar21 + (uint)bVar27 * -2 + 1;
      } while ((bool)uVar26);
      if ((!(bool)uVar24 && !(bool)uVar26) == (bool)uVar24) {
        func_0x002aeed0();
        FUN_002b55e0(param_1[2][2]);
        func_0x002aeed0();
      }
      else {
        iVar7 = 3;
        bVar25 = false;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar25 = *(byte *)ppppuVar12 == *(byte *)ppppppuStack_84;
          ppppuVar12 = (uint ****)((int)ppppuVar12 + (uint)bVar27 * -2 + 1);
          ppppppuStack_84 = (uint ******)((int)ppppppuStack_84 + (uint)bVar27 * -2 + 1);
        } while (bVar25);
        if (!bVar25) {
          func_0x002b6a90(param_1[1]);
        }
        func_0x002b6b60(param_1[2][2]);
      }
      pppppppuVar15 = (uint *******)param_1[1];
      if (*pppppppuVar15 != (uint ******)0x31) {
        return pppppppuVar15;
      }
      pppppppuVar15 = (uint *******)pppppppuVar15[1];
      if (pppppppuVar15[2] != (uint ******)0x1) {
        return pppppppuVar15;
      }
      if (*(char *)pppppppuVar15[1] == '>') {
        pppppppuVar15 = (uint *******)func_0x002aeed0();
        return pppppppuVar15;
      }
      return (uint *******)pppppppuVar15[1];
    }
    goto code_r0x002b291b;
  case (uint ******)0x37:
    *(undefined4 *)(in_EAX + 0x118) = 1;
    break;
  case (uint ******)0x38:
    pppppppuStack_7c = (uint *******)param_1[2];
    if ((*pppppppuStack_7c == (uint ******)0x39) &&
       (ppppppuVar17 = pppppppuStack_7c[2], *ppppppuVar17 == (uint *****)0x3a)) {
      ppppppuVar22 = pppppppuStack_7c[1];
      iVar7 = 3;
      pppppuVar19 = ppppppuVar17[1];
      ppppppuVar13 = param_1[1];
      pppppuVar14 = ppppppuVar17[2];
      bVar25 = true;
      ppppuVar12 = *ppppppuVar13[1];
      pcVar11 = "qu";
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar25 = *(char *)ppppuVar12 == *pcVar11;
        ppppuVar12 = (uint ****)((int)ppppuVar12 + 1);
        pcVar11 = pcVar11 + 1;
      } while (bVar25);
      if (bVar25) {
        func_0x002b6b60(ppppppuVar22);
        func_0x002b6a90(ppppppuVar13);
        func_0x002b6b60(pppppuVar19);
        func_0x002b1810();
        pppppppuVar15 = (uint *******)func_0x002b6b60(pppppuVar14);
        return pppppppuVar15;
      }
      func_0x002b1810();
      if (ppppppuVar22[1] != (uint *****)0x0) {
        func_0x002b6b60(ppppppuVar22);
        func_0x002aeed0();
      }
      FUN_002b55e0(pppppuVar19);
      if (pppppuVar14 == (uint *****)0x0) {
        return (uint *******)0x0;
      }
      pppppppuVar15 = (uint *******)func_0x002b6b60(pppppuVar14);
      return pppppppuVar15;
    }
code_r0x002b291b:
    *(undefined4 *)(in_EAX + 0x118) = 1;
    break;
  case (uint ******)0x39:
  case (uint ******)0x3a:
    *(undefined4 *)(in_EAX + 0x118) = 1;
    break;
  case (uint ******)0x3b:
  case (uint ******)0x3c:
    ppppuVar12 = (uint ****)0x0;
    if ((*param_1[1] == (uint *****)0x27) &&
       (ppppuVar12 = param_1[1][1][4], ppppuVar12 != (uint ****)0x0)) {
      if (ppppuVar12 < (uint ****)0x7) {
        ppppppuVar22 = param_1[2];
        if (*ppppppuVar22 == (uint *****)0x0) {
          if (ppppppuVar17 == (uint ******)0x3c) {
            func_0x002aeed0();
            ppppppuVar22 = param_1[2];
          }
          pppppppuVar15 = (uint *******)FUN_002b55e0(ppppppuVar22);
          if ((uint ****)0x6 < ppppuVar12) {
            return pppppppuVar15;
          }
          switch(ppppuVar12) {
          default:
            return (uint *******)((int)&__DT_PLTGOT + *(int *)(&UNK_002db410 + (int)ppppuVar12 * 4))
            ;
          case (uint ****)0x2:
            pppppppuVar15 = (uint *******)func_0x002aeed0();
            return pppppppuVar15;
          case (uint ****)0x3:
            pppppppuVar15 = (uint *******)func_0x002aeed0();
            return pppppppuVar15;
          case (uint ****)0x4:
            pppppppuVar15 = (uint *******)func_0x002b1810();
            return pppppppuVar15;
          case (uint ****)0x5:
            pppppppuVar15 = (uint *******)func_0x002b1810();
            return pppppppuVar15;
          case (uint ****)0x6:
            pppppppuVar15 = (uint *******)func_0x002b1810();
            return pppppppuVar15;
          }
        }
      }
      else if ((((ppppuVar12 == (uint ****)0x7) &&
                (ppppppuVar22 = param_1[2], *ppppppuVar22 == (uint *****)0x0)) &&
               (ppppppuVar22[2] == (uint *****)0x1)) && (ppppppuVar17 == (uint ******)0x3b)) {
        if (*(char *)ppppppuVar22[1] == '0') {
          pppppppuVar15 = (uint *******)func_0x002b1810();
          return pppppppuVar15;
        }
        if (*(char *)ppppppuVar22[1] == '1') {
          pppppppuVar15 = (uint *******)func_0x002b1810();
          return pppppppuVar15;
        }
      }
    }
    iVar7 = *(int *)(in_EAX + 0x100);
    if (iVar7 == 0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar8 = 1;
      iVar7 = 0;
    }
    else {
      iVar8 = iVar7 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar8;
    in_EAX[iVar7] = 0x28;
    in_EAX[0x104] = 0x28;
    FUN_002b55e0(param_1[1]);
    iVar7 = *(int *)(in_EAX + 0x100);
    if (iVar7 == 0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      *in_EAX = 0x29;
      in_EAX[0x104] = 0x29;
      *(undefined4 *)(in_EAX + 0x100) = 1;
      if (*param_1 == (uint ******)0x3c) {
        iVar8 = 1;
        goto code_r0x002b4cc2;
      }
    }
    else {
      iVar8 = iVar7 + 1;
      *(int *)(in_EAX + 0x100) = iVar8;
      in_EAX[iVar7] = 0x29;
      in_EAX[0x104] = 0x29;
      if (*param_1 == (uint ******)0x3c) {
        if (iVar8 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 0;
        }
code_r0x002b4cc2:
        *(int *)(in_EAX + 0x100) = iVar8 + 1;
        in_EAX[iVar8] = 0x2d;
        in_EAX[0x104] = 0x2d;
      }
    }
    if (ppppuVar12 == (uint ****)0x8) {
      iVar7 = *(int *)(in_EAX + 0x100);
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar7 = 0;
      }
      *(int *)(in_EAX + 0x100) = iVar7 + 1;
      in_EAX[iVar7] = 0x5b;
      in_EAX[0x104] = 0x5b;
      FUN_002b55e0(param_1[2]);
      pppppppuStack_7c = *(uint ********)(in_EAX + 0x100);
      if (pppppppuStack_7c == (uint *******)0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        pppppppuStack_7c = (uint *******)0x0;
      }
      *(int *)(in_EAX + 0x100) = (int)pppppppuStack_7c + 1;
      in_EAX[(int)pppppppuStack_7c] = 0x5d;
      in_EAX[0x104] = 0x5d;
    }
    else {
      pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[2]);
    }
    break;
  case (uint ******)0x3d:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "java resource ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x3e:
    FUN_002b55e0(param_1[1]);
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[2]);
    break;
  case (uint ******)0x3f:
    ppppppuVar17 = param_1[1];
    pppppppuStack_7c = *(uint ********)(in_EAX + 0x100);
    if (pppppppuStack_7c == (uint *******)0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar7 = 1;
      pppppppuStack_7c = (uint *******)0x0;
    }
    else {
      iVar7 = (int)pppppppuStack_7c + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar7;
    in_EAX[(int)pppppppuStack_7c] = (char)ppppppuVar17;
    in_EAX[0x104] = (char)ppppppuVar17;
    break;
  case (uint ******)0x40:
    pppppppuVar15 = (uint *******)apppppppuStack_5c;
    sprintf((char *)pppppppuVar15,"%ld",param_1[1]);
    pppppppuVar20 = pppppppuVar15;
    do {
      pppppppuVar18 = pppppppuVar20;
      uVar5 = (int)*pppppppuVar18 + 0xfefefeffU & ~(uint)*pppppppuVar18;
      uVar6 = uVar5 & 0x80808080;
      pppppppuVar20 = pppppppuVar18 + 1;
    } while (uVar6 == 0);
    if ((uVar5 & 0x8080) == 0) {
      pppppppuVar20 = (uint *******)((int)pppppppuVar18 + 6);
      uVar6 = uVar6 >> 0x10;
    }
    pcVar11 = (char *)((int)pppppppuVar20 +
                      ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)pppppppuVar15));
    pppppppuStack_7c = (uint *******)(uVar6 & 0xffffff00);
    if (pcVar11 != (char *)0x0) {
      pppppppuVar20 = *(uint ********)(in_EAX + 0x100);
      pppppppuVar18 = (uint *******)(pcVar11 + (int)pppppppuVar15);
      do {
        cVar1 = *(char *)pppppppuVar15;
        if (pppppppuVar20 == (uint *******)0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          pppppppuStack_7c = (uint *******)0x0;
          pppppppuVar20 = (uint *******)0x1;
        }
        else {
          pppppppuStack_7c = pppppppuVar20;
          pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
        }
        *(uint ********)(in_EAX + 0x100) = pppppppuVar20;
        pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        in_EAX[(int)pppppppuStack_7c] = cVar1;
        in_EAX[0x104] = cVar1;
      } while (pppppppuVar15 != pppppppuVar18);
    }
    break;
  case (uint ******)0x41:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "decltype (";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    FUN_002b55e0(param_1[1]);
    pppppppuStack_7c = *(uint ********)(in_EAX + 0x100);
    if (pppppppuStack_7c == (uint *******)0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar7 = 1;
      pppppppuStack_7c = (uint *******)0x0;
    }
    else {
      iVar7 = (int)pppppppuStack_7c + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar7;
    in_EAX[(int)pppppppuStack_7c] = 0x29;
    in_EAX[0x104] = 0x29;
    break;
  case (uint ******)0x42:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "global constructors keyed to ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x43:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "global destructors keyed to ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x44:
    iVar7 = *(int *)(in_EAX + 0x100);
    puVar10 = &UNK_002bf6e0;
    do {
      uVar26 = *puVar10;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      puVar10 = puVar10 + 1;
      in_EAX[iVar8] = uVar26;
      in_EAX[0x104] = uVar26;
    } while (puVar10 != &UNK_002bf6e8);
    puVar10 = &UNK_002bf6e9;
    FUN_002b55e0(param_1[1]);
    iVar7 = *(int *)(in_EAX + 0x100);
    do {
      uVar26 = *puVar10;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      puVar10 = puVar10 + 1;
      in_EAX[iVar8] = uVar26;
      in_EAX[0x104] = uVar26;
    } while (puVar10 != &UNK_002bf6eb);
    pppppppuVar15 = (uint *******)apppppppuStack_5c;
    sprintf((char *)pppppppuVar15,"%ld",(int)param_1[2] + 1);
    pppppppuVar20 = pppppppuVar15;
    do {
      pppppppuVar18 = pppppppuVar20;
      uVar5 = (int)*pppppppuVar18 + 0xfefefeffU & ~(uint)*pppppppuVar18;
      uVar6 = uVar5 & 0x80808080;
      pppppppuVar20 = pppppppuVar18 + 1;
    } while (uVar6 == 0);
    if ((uVar5 & 0x8080) == 0) {
      pppppppuVar20 = (uint *******)((int)pppppppuVar18 + 6);
      uVar6 = uVar6 >> 0x10;
    }
    pcVar11 = (char *)((int)pppppppuVar20 +
                      ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)pppppppuVar15));
    if (pcVar11 == (char *)0x0) {
      iVar7 = *(int *)(in_EAX + 0x100);
    }
    else {
      iVar7 = *(int *)(in_EAX + 0x100);
      pppppppuVar20 = (uint *******)(pcVar11 + (int)pppppppuVar15);
      do {
        cVar1 = *(char *)pppppppuVar15;
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 0;
          iVar7 = 1;
        }
        else {
          iVar8 = iVar7;
          iVar7 = iVar7 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar7;
        pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        in_EAX[iVar8] = cVar1;
        in_EAX[0x104] = cVar1;
      } while (pppppppuVar15 != pppppppuVar20);
    }
    if (iVar7 == 0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      pppppppuStack_7c = (uint *******)0x1;
      iVar7 = 0;
    }
    else {
      pppppppuStack_7c = (uint *******)(iVar7 + 1);
    }
    *(uint ********)(in_EAX + 0x100) = pppppppuStack_7c;
    in_EAX[iVar7] = 0x7d;
    in_EAX[0x104] = 0x7d;
    break;
  case (uint ******)0x45:
    goto LAB_002b37b8;
  case (uint ******)0x46:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "{unnamed type#";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuVar15 = (uint *******)apppppppuStack_5c;
    sprintf((char *)pppppppuVar15,"%ld",(int)param_1[1] + 1);
    pppppppuVar20 = pppppppuVar15;
    do {
      pppppppuVar18 = pppppppuVar20;
      uVar5 = (int)*pppppppuVar18 + 0xfefefeffU & ~(uint)*pppppppuVar18;
      uVar6 = uVar5 & 0x80808080;
      pppppppuVar20 = pppppppuVar18 + 1;
    } while (uVar6 == 0);
    if ((uVar5 & 0x8080) == 0) {
      pppppppuVar20 = (uint *******)((int)pppppppuVar18 + 6);
      uVar6 = uVar6 >> 0x10;
    }
    pcVar11 = (char *)((int)pppppppuVar20 +
                      ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)pppppppuVar15));
    if (pcVar11 == (char *)0x0) {
      iVar7 = *(int *)(in_EAX + 0x100);
    }
    else {
      iVar7 = *(int *)(in_EAX + 0x100);
      pppppppuVar20 = (uint *******)(pcVar11 + (int)pppppppuVar15);
      do {
        cVar1 = *(char *)pppppppuVar15;
        if (iVar7 == 0xff) {
          in_EAX[0xff] = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar8 = 0;
          iVar7 = 1;
        }
        else {
          iVar8 = iVar7;
          iVar7 = iVar7 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar7;
        pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
        in_EAX[iVar8] = cVar1;
        in_EAX[0x104] = cVar1;
      } while (pppppppuVar15 != pppppppuVar20);
    }
    if (iVar7 == 0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      pppppppuStack_7c = (uint *******)0x1;
      iVar7 = 0;
    }
    else {
      pppppppuStack_7c = (uint *******)(iVar7 + 1);
    }
    *(uint ********)(in_EAX + 0x100) = pppppppuStack_7c;
    in_EAX[iVar7] = 0x7d;
    in_EAX[0x104] = 0x7d;
    break;
  case (uint ******)0x47:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "transaction clone for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x48:
    iVar7 = *(int *)(in_EAX + 0x100);
    pcVar11 = "non-transaction clone for ";
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    pppppppuStack_7c = (uint *******)FUN_002b55e0(param_1[1]);
    break;
  case (uint ******)0x49:
    piVar4 = (int *)FUN_002af2b0();
    if (piVar4 == (int *)0x0) {
      func_0x002b6b60(param_1[1]);
      pppppppuStack_7c = (uint *******)func_0x002b1810();
    }
    else {
      pppppppuStack_7c = (uint *******)0x0;
      do {
        if ((*piVar4 != 0x2f) || (piVar4[1] == 0)) {
          pppppppuStack_78 = (uint *******)param_1[1];
          if (pppppppuStack_7c == (uint *******)0x0) {
            return pppppppuStack_78;
          }
          goto code_r0x002b2560;
        }
        piVar4 = (int *)piVar4[2];
        pppppppuStack_7c = (uint *******)((int)pppppppuStack_7c + 1);
      } while (piVar4 != (int *)0x0);
      pppppppuStack_78 = (uint *******)param_1[1];
code_r0x002b2560:
      pppppppuStack_80 = (uint *******)0x0;
      puStack_70 = &DAT_002be452;
      do {
        *(uint ********)(in_EAX + 0x11c) = pppppppuStack_80;
        FUN_002b55e0(pppppppuStack_78);
        if ((int)pppppppuStack_80 < (int)pppppppuStack_7c + -1) {
          iVar7 = *(int *)(in_EAX + 0x100);
          puVar10 = puStack_70;
          do {
            uVar26 = *puVar10;
            if (iVar7 == 0xff) {
              in_EAX[0xff] = 0;
              (**(code **)(in_EAX + 0x108))();
              *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
              iVar8 = 0;
              iVar7 = 1;
            }
            else {
              iVar8 = iVar7;
              iVar7 = iVar7 + 1;
            }
            *(int *)(in_EAX + 0x100) = iVar7;
            puVar10 = puVar10 + 1;
            in_EAX[iVar8] = uVar26;
            in_EAX[0x104] = uVar26;
          } while (puVar10 != &UNK_002be454);
        }
        pppppppuStack_80 = (uint *******)((int)pppppppuStack_80 + 1);
      } while (pppppppuStack_80 != pppppppuStack_7c);
    }
    break;
  case (uint ******)0x4a:
    puVar10 = &UNK_002bf4b9;
    FUN_002b55e0(param_1[1]);
    iVar7 = *(int *)(in_EAX + 0x100);
    do {
      uVar26 = *puVar10;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      puVar10 = puVar10 + 1;
      in_EAX[iVar8] = uVar26;
      in_EAX[0x104] = uVar26;
    } while (puVar10 != &UNK_002bf4be);
    FUN_002b55e0(param_1[2]);
    pppppppuStack_7c = *(uint ********)(in_EAX + 0x100);
    if (pppppppuStack_7c == (uint *******)0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar7 = 1;
      pppppppuStack_7c = (uint *******)0x0;
    }
    else {
      iVar7 = (int)pppppppuStack_7c + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar7;
    in_EAX[(int)pppppppuStack_7c] = 0x5d;
    in_EAX[0x104] = 0x5d;
    break;
  case (uint ******)0x4b:
    pcVar11 = " [clone ";
    FUN_002b55e0(param_1[1]);
    iVar7 = *(int *)(in_EAX + 0x100);
    do {
      cVar1 = *pcVar11;
      if (iVar7 == 0xff) {
        in_EAX[0xff] = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar8 = 0;
        iVar7 = 1;
      }
      else {
        iVar8 = iVar7;
        iVar7 = iVar7 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar7;
      pcVar11 = pcVar11 + 1;
      in_EAX[iVar8] = cVar1;
      in_EAX[0x104] = cVar1;
    } while (pcVar11 != "");
    FUN_002b55e0(param_1[2]);
    pppppppuStack_7c = *(uint ********)(in_EAX + 0x100);
    if (pppppppuStack_7c == (uint *******)0xff) {
      in_EAX[0xff] = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar7 = 1;
      pppppppuStack_7c = (uint *******)0x0;
    }
    else {
      iVar7 = (int)pppppppuStack_7c + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar7;
    in_EAX[(int)pppppppuStack_7c] = 0x5d;
    in_EAX[0x104] = 0x5d;
  }
  return pppppppuStack_7c;
}



/* 0x002a55e0 FUN_002b55e0 */

void FUN_002b55e0(int param_1)

{
  int in_EAX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_EAX + 0x118) = 1;
    return;
  }
  if (*(int *)(in_EAX + 0x118) == 0) {
    FUN_002b18b0();
    return;
  }
  return;
}



/* 0x002a5620 FUN_002b5620 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002b5620(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint in_EDX;
  char *pcVar5;
  undefined *puVar6;
  
  switch(*param_1) {
  case 3:
    iVar4 = param_1[1];
    goto joined_r0x002b59a2;
  default:
    if (*(int *)(in_EAX + 0x118) != 0) {
      return;
    }
    goto code_r0x002b5be2;
  case 0x19:
  case 0x1c:
    iVar4 = *(int *)(in_EAX + 0x100);
    pcVar5 = " restrict";
    do {
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      pcVar5 = pcVar5 + 1;
      *(char *)(in_EAX + iVar3) = cVar1;
      *(char *)(in_EAX + 0x104) = cVar1;
    } while (pcVar5 != "");
    break;
  case 0x1a:
  case 0x1d:
    iVar4 = *(int *)(in_EAX + 0x100);
    pcVar5 = " volatile";
    do {
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      pcVar5 = pcVar5 + 1;
      *(char *)(in_EAX + iVar3) = cVar1;
      *(char *)(in_EAX + 0x104) = cVar1;
    } while (pcVar5 != "");
    break;
  case 0x1b:
  case 0x1e:
    iVar4 = *(int *)(in_EAX + 0x100);
    pcVar5 = " const";
    do {
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      pcVar5 = pcVar5 + 1;
      *(char *)(in_EAX + iVar3) = cVar1;
      *(char *)(in_EAX + 0x104) = cVar1;
    } while (pcVar5 != "");
    break;
  case 0x1f:
    iVar3 = *(int *)(in_EAX + 0x100);
    if (iVar3 == 0xff) {
      *(undefined1 *)(in_EAX + 0xff) = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar4 = 1;
      iVar3 = 0;
    }
    else {
      iVar4 = iVar3 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar4;
    *(undefined1 *)(in_EAX + iVar3) = 0x20;
    *(undefined1 *)(in_EAX + 0x104) = 0x20;
    goto code_r0x002b58ae;
  case 0x20:
    iVar3 = *(int *)(in_EAX + 0x100);
    if (iVar3 == 0xff) {
      *(undefined1 *)(in_EAX + 0xff) = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar4 = 1;
      iVar3 = 0;
    }
    else {
      iVar4 = iVar3 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar4;
    *(undefined1 *)(in_EAX + iVar3) = 0x20;
    *(undefined1 *)(in_EAX + 0x104) = 0x20;
    goto code_r0x002b58fe;
  case 0x21:
    iVar4 = *(int *)(in_EAX + 0x100);
    if (iVar4 == 0xff) {
      *(undefined1 *)(in_EAX + 0xff) = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar3 = 1;
      iVar4 = 0;
    }
    else {
      iVar3 = iVar4 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar3;
    *(undefined1 *)(in_EAX + iVar4) = 0x20;
    *(undefined1 *)(in_EAX + 0x104) = 0x20;
    iVar4 = param_1[2];
joined_r0x002b59a2:
    if (iVar4 == 0) {
      *(undefined4 *)(in_EAX + 0x118) = 1;
    }
    else if (*(int *)(in_EAX + 0x118) == 0) {
code_r0x002b5be2:
      FUN_002b18b0();
      return;
    }
    break;
  case 0x22:
    if ((in_EDX & 4) == 0) {
      iVar4 = *(int *)(in_EAX + 0x100);
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 1;
        iVar4 = 0;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar3;
      *(undefined1 *)(in_EAX + iVar4) = 0x2a;
      *(undefined1 *)(in_EAX + 0x104) = 0x2a;
    }
    break;
  case 0x23:
    iVar4 = *(int *)(in_EAX + 0x100);
code_r0x002b58ae:
    if (iVar4 == 0xff) {
      *(undefined1 *)(in_EAX + 0xff) = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar3 = 1;
      iVar4 = 0;
    }
    else {
      iVar3 = iVar4 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar3;
    *(undefined1 *)(in_EAX + iVar4) = 0x26;
    *(undefined1 *)(in_EAX + 0x104) = 0x26;
    return;
  case 0x24:
    iVar4 = *(int *)(in_EAX + 0x100);
code_r0x002b58fe:
    puVar6 = &UNK_002bf722;
    do {
      uVar2 = *puVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      puVar6 = puVar6 + 1;
      *(undefined1 *)(in_EAX + iVar3) = uVar2;
      *(undefined1 *)(in_EAX + 0x104) = uVar2;
    } while (puVar6 != &UNK_002bf724);
    break;
  case 0x25:
    iVar4 = *(int *)(in_EAX + 0x100);
    pcVar5 = "complex ";
    do {
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      pcVar5 = pcVar5 + 1;
      *(char *)(in_EAX + iVar3) = cVar1;
      *(char *)(in_EAX + 0x104) = cVar1;
    } while (pcVar5 != "");
    break;
  case 0x26:
    iVar4 = *(int *)(in_EAX + 0x100);
    pcVar5 = "imaginary ";
    do {
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      pcVar5 = pcVar5 + 1;
      *(char *)(in_EAX + iVar3) = cVar1;
      *(char *)(in_EAX + 0x104) = cVar1;
    } while (pcVar5 != "");
    break;
  case 0x2b:
    if (*(char *)(in_EAX + 0x104) != '(') {
      iVar4 = *(int *)(in_EAX + 0x100);
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 1;
        iVar4 = 0;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar3;
      *(undefined1 *)(in_EAX + iVar4) = 0x20;
      *(undefined1 *)(in_EAX + 0x104) = 0x20;
    }
    if (param_1[1] == 0) {
      *(undefined4 *)(in_EAX + 0x118) = 1;
    }
    else if (*(int *)(in_EAX + 0x118) == 0) {
      FUN_002b18b0(param_1[1]);
    }
    iVar4 = *(int *)(in_EAX + 0x100);
    puVar6 = &UNK_002bf739;
    do {
      uVar2 = *puVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      puVar6 = puVar6 + 1;
      *(undefined1 *)(in_EAX + iVar3) = uVar2;
      *(undefined1 *)(in_EAX + 0x104) = uVar2;
    } while (puVar6 != &UNK_002bf73c);
    break;
  case 0x2d:
    pcVar5 = " __vector(";
    iVar4 = *(int *)(in_EAX + 0x100);
    do {
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 0;
        iVar4 = 1;
      }
      else {
        iVar3 = iVar4;
        iVar4 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar4;
      pcVar5 = pcVar5 + 1;
      *(char *)(in_EAX + iVar3) = cVar1;
      *(char *)(in_EAX + 0x104) = cVar1;
    } while (pcVar5 != "");
    if (param_1[1] == 0) {
      *(undefined4 *)(in_EAX + 0x118) = 1;
    }
    else if (*(int *)(in_EAX + 0x118) == 0) {
      FUN_002b18b0(param_1[1]);
      iVar4 = *(int *)(in_EAX + 0x100);
    }
    if (iVar4 == 0xff) {
      *(undefined1 *)(in_EAX + 0xff) = 0;
      (**(code **)(in_EAX + 0x108))();
      *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
      iVar3 = 1;
      iVar4 = 0;
    }
    else {
      iVar3 = iVar4 + 1;
    }
    *(int *)(in_EAX + 0x100) = iVar3;
    *(undefined1 *)(in_EAX + iVar4) = 0x29;
    *(undefined1 *)(in_EAX + 0x104) = 0x29;
  }
  return;
}



/* 0x002a5e10 FUN_002b5e10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002b5e10(int *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_EAX;
  size_t sVar5;
  int iVar6;
  uint in_EDX;
  int iVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int *piVar10;
  char *pcVar11;
  char local_35 [33];
  undefined4 uStack_14;
  
  uStack_14 = 0x2b5e19;
  if (param_1 != (int *)0x0) {
    iVar7 = *(int *)(in_EAX + 0x118);
    while (iVar7 == 0) {
      if (param_1[2] == 0) {
        piVar10 = (int *)param_1[1];
        iVar7 = *piVar10;
        if ((param_2 != 0) || (4 < iVar7 - 0x1cU)) {
          uVar3 = *(undefined4 *)(in_EAX + 0x110);
          param_1[2] = 1;
          *(int *)(in_EAX + 0x110) = param_1[3];
          if (iVar7 == 0x29) {
            FUN_002b64c0(piVar10 + 2,*param_1);
            *(undefined4 *)(in_EAX + 0x110) = uVar3;
            return;
          }
          if (iVar7 == 0x2a) {
            FUN_002b6210(piVar10 + 1,*param_1);
            *(undefined4 *)(in_EAX + 0x110) = uVar3;
            return;
          }
          if (iVar7 == 2) {
            uVar4 = *(undefined4 *)(in_EAX + 0x114);
            *(undefined4 *)(in_EAX + 0x114) = 0;
            FUN_002b55e0(piVar10[1]);
            iVar7 = *(int *)(in_EAX + 0x100);
            *(undefined4 *)(in_EAX + 0x114) = uVar4;
            if ((in_EDX & 4) == 0) {
              puVar9 = &DAT_002babe6;
              do {
                uVar1 = *puVar9;
                if (iVar7 == 0xff) {
                  *(undefined1 *)(in_EAX + 0xff) = 0;
                  (**(code **)(in_EAX + 0x108))();
                  *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
                  iVar6 = 0;
                  iVar7 = 1;
                }
                else {
                  iVar6 = iVar7;
                  iVar7 = iVar7 + 1;
                }
                *(int *)(in_EAX + 0x100) = iVar7;
                puVar9 = puVar9 + 1;
                *(undefined1 *)(in_EAX + iVar6) = uVar1;
                *(undefined1 *)(in_EAX + 0x104) = uVar1;
              } while (puVar9 != &DAT_002babe8);
            }
            else {
              if (iVar7 == 0xff) {
                *(undefined1 *)(in_EAX + 0xff) = 0;
                (**(code **)(in_EAX + 0x108))();
                *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
                iVar6 = 1;
                iVar7 = 0;
              }
              else {
                iVar6 = iVar7 + 1;
              }
              *(int *)(in_EAX + 0x100) = iVar6;
              *(undefined1 *)(in_EAX + iVar7) = 0x2e;
              *(undefined1 *)(in_EAX + 0x104) = 0x2e;
            }
            piVar10 = *(int **)(param_1[1] + 8);
            iVar7 = *piVar10;
            if (iVar7 != 0x45) goto LAB_002b5fed;
            pcVar11 = "{default arg#";
            iVar7 = *(int *)(in_EAX + 0x100);
            while( true ) {
              cVar2 = *pcVar11;
              if (iVar7 == 0xff) {
                *(undefined1 *)(in_EAX + 0xff) = 0;
                (**(code **)(in_EAX + 0x108))();
                *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
                iVar6 = 1;
                iVar7 = 0;
              }
              else {
                iVar6 = iVar7 + 1;
              }
              *(int *)(in_EAX + 0x100) = iVar6;
              pcVar11 = pcVar11 + 1;
              *(char *)(in_EAX + iVar7) = cVar2;
              *(char *)(in_EAX + 0x104) = cVar2;
              if (pcVar11 == "") break;
              iVar7 = iVar6;
            }
            pcVar11 = local_35;
            sprintf(pcVar11,"%ld",piVar10[2] + 1);
            sVar5 = strlen(pcVar11);
            iVar7 = *(int *)(in_EAX + 0x100);
            if (sVar5 != 0) {
              pcVar8 = pcVar11 + sVar5;
              do {
                cVar2 = *pcVar11;
                if (iVar7 == 0xff) {
                  *(undefined1 *)(in_EAX + 0xff) = 0;
                  (**(code **)(in_EAX + 0x108))();
                  *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
                  iVar6 = 0;
                  iVar7 = 1;
                }
                else {
                  iVar6 = iVar7;
                  iVar7 = iVar7 + 1;
                }
                *(int *)(in_EAX + 0x100) = iVar7;
                pcVar11 = pcVar11 + 1;
                *(char *)(in_EAX + iVar6) = cVar2;
                *(char *)(in_EAX + 0x104) = cVar2;
              } while (pcVar11 != pcVar8);
            }
            puVar9 = &DAT_002bf4cd;
            do {
              uVar1 = *puVar9;
              if (iVar7 == 0xff) {
                *(undefined1 *)(in_EAX + 0xff) = 0;
                (**(code **)(in_EAX + 0x108))();
                *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
                iVar6 = 0;
                iVar7 = 1;
              }
              else {
                iVar6 = iVar7;
                iVar7 = iVar7 + 1;
              }
              *(int *)(in_EAX + 0x100) = iVar7;
              puVar9 = puVar9 + 1;
              *(undefined1 *)(in_EAX + iVar6) = uVar1;
              *(undefined1 *)(in_EAX + 0x104) = uVar1;
            } while (puVar9 != &DAT_002bf4d0);
            do {
              piVar10 = (int *)piVar10[1];
              iVar7 = *piVar10;
LAB_002b5fed:
            } while (iVar7 - 0x1cU < 5);
            FUN_002b55e0(piVar10);
            *(undefined4 *)(in_EAX + 0x110) = uVar3;
            return;
          }
          FUN_002b5620(piVar10);
          *(undefined4 *)(in_EAX + 0x110) = uVar3;
        }
      }
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return;
      }
      iVar7 = *(int *)(in_EAX + 0x118);
    }
  }
  return;
}



/* 0x002a6210 FUN_002b6210 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002b6210(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
LAB_002b6230:
    if (piVar2[2] != 0) goto code_r0x002b623b;
    if (*(int *)piVar2[1] != 0x2a) {
      puVar5 = &DAT_002bac7d;
      iVar4 = *(int *)(in_EAX + 0x100);
      do {
        uVar1 = *puVar5;
        if (iVar4 == 0xff) {
          *(undefined1 *)(in_EAX + 0xff) = 0;
          (**(code **)(in_EAX + 0x108))();
          *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
          iVar3 = 0;
          iVar4 = 1;
        }
        else {
          iVar3 = iVar4;
          iVar4 = iVar4 + 1;
        }
        *(int *)(in_EAX + 0x100) = iVar4;
        puVar5 = puVar5 + 1;
        *(undefined1 *)(in_EAX + iVar3) = uVar1;
        *(undefined1 *)(in_EAX + 0x104) = uVar1;
      } while (puVar5 != &DAT_002bac7f);
      FUN_002b5e10(param_2,0);
      iVar4 = *(int *)(in_EAX + 0x100);
      if (iVar4 == 0xff) {
        *(undefined1 *)(in_EAX + 0xff) = 0;
        (**(code **)(in_EAX + 0x108))();
        *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
        iVar3 = 1;
        iVar4 = 0;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      *(int *)(in_EAX + 0x100) = iVar3;
      *(undefined1 *)(in_EAX + iVar4) = 0x29;
      *(undefined1 *)(in_EAX + 0x104) = 0x29;
      goto LAB_002b625f;
    }
    FUN_002b5e10(param_2,0);
    iVar4 = *(int *)(in_EAX + 0x100);
    goto LAB_002b627e;
  }
LAB_002b6259:
  iVar3 = *(int *)(in_EAX + 0x100);
LAB_002b625f:
  if (iVar3 == 0xff) {
    *(undefined1 *)(in_EAX + 0xff) = 0;
    (**(code **)(in_EAX + 0x108))();
    *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
    iVar4 = 1;
    iVar3 = 0;
  }
  else {
    iVar4 = iVar3 + 1;
  }
  *(int *)(in_EAX + 0x100) = iVar4;
  *(undefined1 *)(in_EAX + iVar3) = 0x20;
  *(undefined1 *)(in_EAX + 0x104) = 0x20;
LAB_002b627e:
  if (iVar4 == 0xff) {
    *(undefined1 *)(in_EAX + 0xff) = 0;
    (**(code **)(in_EAX + 0x108))();
    *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
    iVar3 = 1;
    iVar4 = 0;
  }
  else {
    iVar3 = iVar4 + 1;
  }
  *(int *)(in_EAX + 0x100) = iVar3;
  *(undefined1 *)(in_EAX + iVar4) = 0x5b;
  *(undefined1 *)(in_EAX + 0x104) = 0x5b;
  if (*param_1 != 0) {
    FUN_002b55e0(*param_1);
    iVar3 = *(int *)(in_EAX + 0x100);
  }
  if (iVar3 == 0xff) {
    *(undefined1 *)(in_EAX + 0xff) = 0;
    (**(code **)(in_EAX + 0x108))();
    *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
    iVar4 = 1;
    iVar3 = 0;
  }
  else {
    iVar4 = iVar3 + 1;
  }
  *(int *)(in_EAX + 0x100) = iVar4;
  *(undefined1 *)(in_EAX + iVar3) = 0x5d;
  *(undefined1 *)(in_EAX + 0x104) = 0x5d;
  return;
code_r0x002b623b:
  piVar2 = (int *)*piVar2;
  if (piVar2 == (int *)0x0) goto code_r0x002b6241;
  goto LAB_002b6230;
code_r0x002b6241:
  FUN_002b5e10(param_2,0);
  goto LAB_002b6259;
}



/* 0x002a64c0 FUN_002b64c0 */

void FUN_002b64c0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if ((param_2 != (int *)0x0) && (param_2[2] == 0)) {
    piVar3 = param_2;
    do {
      if (*(int *)piVar3[1] - 0x19U < 0x13) {
        uVar6 = 1 << ((byte)(*(int *)piVar3[1] - 0x19U) & 0x1f);
        if ((uVar6 & 0x43107) != 0) {
          bVar2 = *(byte *)(in_EAX + 0x104);
LAB_002b6530:
          if (bVar2 == 0x20) {
LAB_002b66ad:
            iVar4 = *(int *)(in_EAX + 0x100);
            if (iVar4 == 0xff) goto LAB_002b6569;
LAB_002b66be:
            iVar5 = iVar4 + 1;
          }
          else {
            iVar5 = *(int *)(in_EAX + 0x100);
            if (iVar5 == 0xff) {
              *(undefined1 *)(in_EAX + 0xff) = 0;
              (**(code **)(in_EAX + 0x108))();
              *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
              iVar4 = 1;
              iVar5 = 0;
            }
            else {
              iVar4 = iVar5 + 1;
            }
            *(int *)(in_EAX + 0x100) = iVar4;
            *(undefined1 *)(in_EAX + iVar5) = 0x20;
            *(undefined1 *)(in_EAX + 0x104) = 0x20;
            if (iVar4 != 0xff) goto LAB_002b66be;
LAB_002b6569:
            *(undefined1 *)(in_EAX + 0xff) = 0;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            iVar5 = 1;
            iVar4 = 0;
          }
          *(int *)(in_EAX + 0x100) = iVar5;
          *(undefined1 *)(in_EAX + iVar4) = 0x28;
          uVar1 = *(undefined4 *)(in_EAX + 0x114);
          *(undefined1 *)(in_EAX + 0x104) = 0x28;
          *(undefined4 *)(in_EAX + 0x114) = 0;
          uVar7 = 0;
          FUN_002b5e10(param_2,0);
          iVar5 = *(int *)(in_EAX + 0x100);
          if (iVar5 == 0xff) {
            *(undefined1 *)(in_EAX + 0xff) = 0;
            uVar7 = 0xff;
            (**(code **)(in_EAX + 0x108))();
            *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
            iVar4 = 1;
            iVar5 = 0;
          }
          else {
            iVar4 = iVar5 + 1;
          }
          *(int *)(in_EAX + 0x100) = iVar4;
          *(undefined1 *)(in_EAX + iVar5) = 0x29;
          *(undefined1 *)(in_EAX + 0x104) = 0x29;
          goto joined_r0x002b65d4;
        }
        if ((uVar6 & 0xe00) != 0) {
          bVar2 = *(byte *)(in_EAX + 0x104);
          if ((bVar2 & 0xfd) != 0x28) goto LAB_002b6530;
          goto LAB_002b66ad;
        }
      }
      piVar3 = (int *)*piVar3;
    } while ((piVar3 != (int *)0x0) && (piVar3[2] == 0));
  }
  uVar1 = *(undefined4 *)(in_EAX + 0x114);
  uVar7 = 0;
  *(undefined4 *)(in_EAX + 0x114) = 0;
  FUN_002b5e10(param_2,0);
  iVar4 = *(int *)(in_EAX + 0x100);
joined_r0x002b65d4:
  if (iVar4 == 0xff) {
    *(undefined1 *)(in_EAX + 0xff) = 0;
    uVar7 = 0xff;
    (**(code **)(in_EAX + 0x108))();
    *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
    iVar5 = 1;
    iVar4 = 0;
  }
  else {
    iVar5 = iVar4 + 1;
  }
  *(int *)(in_EAX + 0x100) = iVar5;
  *(undefined1 *)(in_EAX + iVar4) = 0x28;
  *(undefined1 *)(in_EAX + 0x104) = 0x28;
  if ((*param_1 != 0) && (*(int *)(in_EAX + 0x118) == 0)) {
    FUN_002b18b0(*param_1,uVar7);
    iVar5 = *(int *)(in_EAX + 0x100);
  }
  if (iVar5 == 0xff) {
    *(undefined1 *)(in_EAX + 0xff) = 0;
    (**(code **)(in_EAX + 0x108))();
    *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + 1;
    iVar4 = 1;
    iVar5 = 0;
  }
  else {
    iVar4 = iVar5 + 1;
  }
  *(int *)(in_EAX + 0x100) = iVar4;
  *(undefined1 *)(in_EAX + iVar5) = 0x29;
  *(undefined1 *)(in_EAX + 0x104) = 0x29;
  FUN_002b5e10(param_2,1);
  *(undefined4 *)(in_EAX + 0x114) = uVar1;
  return;
}



/* 0x002a6c80 FUN_002b6c80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_002b6c80(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  byte *in_EAX;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  code *in_EDX;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  size_t sStackY_1a0;
  undefined1 auStack_190 [8];
  uint local_188;
  code *local_184;
  byte *local_180;
  byte *local_170;
  uint local_16c;
  byte *local_168;
  undefined1 *local_164;
  undefined4 local_160;
  int local_15c;
  undefined1 *local_158;
  undefined4 local_154;
  size_t local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140 [256];
  int local_40;
  undefined1 local_3c;
  code *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2b6c8b;
  bVar7 = *in_EAX;
  local_188 = (uint)bVar7;
  bVar11 = bVar7 < 0x5f;
  if (bVar7 == 0x5f) {
    bVar11 = in_EAX[1] < 0x5a;
    uVar9 = 1;
    if (in_EAX[1] == 0x5a) goto LAB_002b6d10;
  }
  bVar12 = false;
  iVar6 = 8;
  pbVar8 = in_EAX;
  pbVar10 = (byte *)"_GLOBAL_";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar11 = *pbVar8 < *pbVar10;
    bVar12 = *pbVar8 == *pbVar10;
    pbVar8 = pbVar8 + 1;
    pbVar10 = pbVar10 + 1;
  } while (bVar12);
  uVar9 = 0;
  if (((!bVar11 && !bVar12) == bVar11) &&
     (((bVar7 = in_EAX[8], bVar7 == 0x2e || (bVar7 == 0x5f)) || (bVar7 == 0x24)))) {
    bVar7 = in_EAX[9];
    if (((bVar7 == 0x49) || (uVar9 = 0, bVar7 == 0x44)) && (uVar9 = 0, in_EAX[10] == 0x5f)) {
      uVar9 = ((int)((uint)(bVar7 == 0x49) << 0x1f) >> 0x1f) + 3;
    }
  }
LAB_002b6d10:
  sStackY_1a0 = 0x2b6d24;
  local_184 = in_EDX;
  local_180 = in_EAX;
  local_150 = strlen((char *)in_EAX);
  local_170 = in_EAX + local_150;
  local_15c = local_150 * 2;
  iVar6 = -(local_150 * 0x18 + 0x12 & 0xfffffff0);
  local_16c = 0x11;
  iVar1 = -(local_150 * 4 + 0x12 & 0xfffffff0);
  local_160 = 0;
  local_154 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_164 = auStack_190 + iVar6;
  bVar7 = (byte)local_188;
  local_158 = auStack_190 + iVar1 + iVar6;
  local_168 = in_EAX;
  if (uVar9 == 1) {
    iVar5 = 0;
    if (bVar7 == 0x5f) {
      local_168 = local_180 + 1;
      bVar7 = local_180[1];
      if (bVar7 == 0x5a) {
        local_168 = local_180 + 2;
        *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6f7b;
        iVar5 = FUN_002b04b0();
        if ((local_16c & 1) == 0) {
          bVar7 = *local_168;
        }
        else {
          while (bVar7 = *local_168, bVar7 == 0x2e) {
            bVar7 = local_168[1];
            if (((0x19 < (byte)(bVar7 + 0x9f)) && (bVar7 != 0x5f)) && (9 < (byte)(bVar7 - 0x30))) {
              bVar7 = *local_168;
              break;
            }
            *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6fa1;
            iVar5 = FUN_002aebf0();
          }
        }
      }
    }
  }
  else if ((uVar9 == 0) || (3 < uVar9)) {
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6f1b;
    iVar5 = FUN_002afaf0();
    bVar7 = *local_168;
  }
  else {
    pbVar8 = local_180 + 0xb;
    local_168 = pbVar8;
    if ((local_180[0xb] == 0x5f) && (local_180[0xc] == 0x5a)) {
      local_168 = local_180 + 0xd;
      *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6ff6;
      uVar4 = FUN_002b04b0();
    }
    else {
      *(byte **)(auStack_190 + iVar1 + iVar6 + -0xc) = pbVar8;
      local_180 = pbVar8;
      *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6e02;
      sVar3 = strlen(*(char **)(auStack_190 + iVar1 + iVar6 + -0xc));
      *(size_t *)(auStack_190 + iVar1 + iVar6 + -0xc) = sVar3;
      *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6e12;
      uVar4 = FUN_002aea20();
    }
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0xc) = uVar4;
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -8) = 0;
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6e2f;
    iVar5 = FUN_002ae990();
    pbVar8 = local_168;
    *(byte **)(auStack_190 + iVar1 + iVar6 + -0xc) = local_168;
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6e3f;
    sVar3 = strlen(*(char **)(auStack_190 + iVar1 + iVar6 + -0xc));
    local_168 = pbVar8 + sVar3;
    bVar7 = *local_168;
  }
  bVar11 = false;
  if ((bVar7 == 0) && (iVar5 != 0)) {
    *(int *)(auStack_190 + iVar1 + iVar6 + -0xc) = iVar5;
    local_40 = 0;
    local_38 = local_184;
    local_3c = 0;
    local_30 = 0;
    local_34 = param_1;
    local_2c = 0;
    local_24 = 0;
    local_20 = 0;
    local_28 = 0;
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6edf;
    FUN_002b18b0();
    uVar4 = local_34;
    iVar5 = local_40;
    *(undefined1 **)(auStack_190 + iVar1 + iVar6 + -0xc) = local_140;
    local_140[iVar5] = 0;
    *(int *)(auStack_190 + iVar1 + iVar6 + -8) = iVar5;
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -4) = uVar4;
    pcVar2 = local_38;
    *(undefined4 *)(auStack_190 + iVar1 + iVar6 + -0x10) = 0x2b6efb;
    (*pcVar2)();
    bVar11 = local_28 == 0;
  }
  return bVar11;
}



/* 0x002a75cc FUN_002b75cc */

void FUN_002b75cc(void)

{
  byte bVar1;
  byte bVar2;
  byte *in_EAX;
  byte bVar3;
  uint *in_EDX;
  uint uVar4;
  
  uVar4 = 0;
  bVar3 = 0;
  do {
    bVar1 = *in_EAX;
    bVar2 = bVar3 & 0x1f;
    bVar3 = bVar3 + 7;
    uVar4 = uVar4 | (bVar1 & 0x7f) << bVar2;
    in_EAX = in_EAX + 1;
  } while ((char)bVar1 < '\0');
  *in_EDX = uVar4;
  return;
}



/* 0x002a75f7 FUN_002b75f7 */

void FUN_002b75f7(void)

{
  byte bVar1;
  byte *in_EAX;
  byte bVar2;
  uint uVar3;
  uint *in_EDX;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  do {
    bVar1 = *in_EAX;
    bVar2 = (byte)uVar3;
    uVar3 = uVar3 + 7;
    uVar4 = uVar4 | (bVar1 & 0x7f) << (bVar2 & 0x1f);
    in_EAX = in_EAX + 1;
  } while ((char)bVar1 < '\0');
  if ((uVar3 < 0x20) && ((bVar1 & 0x40) != 0)) {
    uVar4 = uVar4 | -1 << ((byte)uVar3 & 0x1f);
  }
  *in_EDX = uVar4;
  return;
}



/* 0x002a7633 FUN_002b7633 */

int FUN_002b7633(void)

{
  int in_EAX;
  int iVar1;
  int in_EDX;
  
  if (((*(byte *)(in_EAX + 99) & 0x40) == 0) || (*(char *)(in_EAX + 0x6c + in_EDX) == '\0')) {
    iVar1 = *(int *)(in_EAX + in_EDX * 4);
  }
  else {
    iVar1 = in_EAX + in_EDX * 4;
  }
  return iVar1;
}



/* 0x002a764d FUN_002b764d */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void FUN_002b764d(void)

{
  DAT_0034a958 = 4;
  DAT_0034a95a = 4;
  DAT_0034a959 = 4;
  DAT_0034a95b = 4;
  DAT_0034a95e = 4;
  DAT_0034a95f = 4;
  DAT_0034a95d = 4;
  DAT_0034a95c = 4;
  DAT_0034a963 = 0xc;
  DAT_0034a964 = 0xc;
  DAT_0034a965 = 0xc;
  DAT_0034a966 = 0xc;
  DAT_0034a967 = 0xc;
  DAT_0034a968 = 0xc;
  DAT_0034a961 = 4;
  DAT_0034a960 = 4;
  return;
}



/* 0x002a76cd FUN_002b76cd */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002b76cd(undefined4 *param_1)

{
  int in_EAX;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  if (DAT_0034a95c != '\x04') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *param_1 = in_EDX;
  if ((*(byte *)(in_EAX + 99) & 0x40) != 0) {
    *(undefined1 *)(in_EAX + 0x70) = 0;
  }
  *(undefined4 **)(in_EAX + 0x10) = param_1;
  return in_ECX;
}



/* 0x002a7746 FUN_002b7746 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002b7746(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  bVar6 = 0;
  uStack_14 = 0x2b7751;
  iVar1 = FUN_002b7633();
  if (iVar1 == 0) {
    FUN_002b76cd(local_20);
  }
  iVar1 = 0;
  while( true ) {
    puVar5 = *(undefined4 **)(in_EAX + iVar1 * 4);
    puVar4 = *(undefined4 **)(in_EDX + iVar1 * 4);
    if (*(char *)(in_EAX + 0x6c + iVar1) != '\0') break;
    if ((*(char *)(in_EDX + 0x6c + iVar1) == '\0') || (puVar5 == (undefined4 *)0x0)) {
      if ((puVar4 != (undefined4 *)0x0) && ((puVar5 != (undefined4 *)0x0 && (puVar4 != puVar5)))) {
        for (uVar3 = (uint)(byte)(&DAT_0034a958)[iVar1]; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + (uint)bVar6 * -2 + 1);
          puVar5 = (undefined4 *)((int)puVar5 + (uint)bVar6 * -2 + 1);
        }
      }
    }
    else {
      if ((&DAT_0034a958)[iVar1] != '\x04') break;
      *puVar5 = puVar4;
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x11) {
      iVar1 = FUN_002b7633();
      iVar2 = 0;
      if (iVar1 == 0) {
        iVar1 = _Unwind_GetGR(in_EDX,4,0,0);
        iVar2 = (iVar1 - *(int *)(in_EAX + 0x48)) + *(int *)(in_EDX + 0x68);
      }
      return iVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x002a78f6 FUN_002b78f6 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

ushort * FUN_002b78f6(ushort *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  byte in_DL;
  byte bVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 *puStack_20;
  
  if (in_DL == 0xff) {
    puVar4 = (ushort *)0x0;
  }
  else {
    bVar2 = in_DL & 0x70;
    if (bVar2 == 0x20) {
      puVar4 = (ushort *)_Unwind_GetTextRelBase();
    }
    else if (bVar2 < 0x21) {
      if (((in_DL & 0x70) != 0) && (bVar2 != 0x10)) goto LAB_002b79ce;
LAB_002b7969:
      puVar4 = (ushort *)0x0;
    }
    else if (bVar2 == 0x40) {
      puVar4 = (ushort *)_Unwind_GetRegionStart();
    }
    else {
      if (bVar2 == 0x50) goto LAB_002b7969;
      if (bVar2 != 0x30) goto LAB_002b79ce;
      puVar4 = (ushort *)_Unwind_GetDataRelBase();
    }
    if (in_DL == 0x50) {
      puVar3 = (undefined4 *)((int)param_1 + 3U & 0xfffffffc);
      puStack_20 = (undefined4 *)*puVar3;
      puVar1 = (ushort *)(puVar3 + 1);
      goto LAB_002b79ed;
    }
  }
  switch(in_DL & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puStack_20 = *(undefined4 **)param_1;
    puVar1 = param_1 + 2;
    break;
  case 1:
    puVar1 = (ushort *)FUN_002b75cc();
    break;
  case 2:
    puStack_20 = (undefined4 *)(uint)*param_1;
    goto code_r0x002b79bb;
  case 4:
  case 0xc:
    puStack_20 = *(undefined4 **)param_1;
    puVar1 = param_1 + 4;
    break;
  default:
LAB_002b79ce:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    puVar1 = (ushort *)FUN_002b75f7();
    break;
  case 10:
    puStack_20 = (undefined4 *)(int)(short)*param_1;
code_r0x002b79bb:
    puVar1 = param_1 + 1;
  }
  if (puStack_20 != (undefined4 *)0x0) {
    if ((in_DL & 0x70) != 0x10) {
      param_1 = puVar4;
    }
    puStack_20 = (undefined4 *)((int)puStack_20 + (int)param_1);
    if ((char)in_DL < '\0') {
      puStack_20 = (undefined4 *)*puStack_20;
    }
  }
LAB_002b79ed:
  *param_2 = puStack_20;
  return puVar1;
}



/* 0x002a79fa FUN_002b79fa */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002b79fa(int param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *in_EAX;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte *in_EDX;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  byte bVar15;
  undefined1 local_3c [4];
  byte *local_38;
  undefined4 *local_34;
  uint *local_30;
  uint local_28;
  int local_24;
  int aiStack_20 [3];
  undefined4 uStack_14;
  
  bVar15 = 0;
  uStack_14 = 0x2b7a07;
  puVar12 = local_3c;
  local_34 = (undefined4 *)0x0;
  param_2[0x24] = 0;
  local_30 = &local_28;
  local_38 = in_EDX;
  do {
    if ((local_38 <= in_EAX) ||
       (uVar2 = param_2[0x29],
       (uint)(*(int *)(param_1 + 0x4c) - (*(int *)(param_1 + 0x60) >> 0x1f)) <= uVar2)) {
      return;
    }
    bVar1 = *in_EAX;
    uVar6 = (uint)bVar1;
    pbVar4 = in_EAX + 1;
    bVar8 = bVar1 & 0xc0;
    if (bVar8 == 0x40) {
      param_2[0x29] = (uVar6 & 0x3f) * param_2[0x2c] + uVar2;
      goto LAB_002b7e9c;
    }
    if (bVar8 == 0x80) {
      local_28 = uVar6 & 0x3f;
      *(undefined4 *)(puVar12 + -4) = 0x2b7a91;
      pbVar4 = (byte *)FUN_002b75cc();
      iVar7 = local_24 * param_2[0x2b];
      goto joined_r0x002b7aa4;
    }
    if (bVar8 == 0xc0) {
      local_28 = uVar6 & 0x3f;
      if (local_28 < 0x12) {
        param_2[local_28 * 2 + 1] = 0;
      }
      goto LAB_002b7e9c;
    }
    if (0x2f < bVar1) {
LAB_002b7e97:
                    /* WARNING: Subroutine does not return */
      *(undefined4 *)(puVar12 + -4) = 0x2b7e9c;
      abort();
    }
    iVar7 = *(int *)(&DAT_002db50c + uVar6 * 4);
    switch(uVar6) {
    case 0:
    case 0x2d:
      break;
    case 1:
      *(int *)(puVar12 + -4) = (int)&__DT_PLTGOT + iVar7;
      *(int *)(puVar12 + -8) = (int)&__DT_PLTGOT + iVar7;
      *(int **)(puVar12 + -0xc) = aiStack_20;
      *(byte **)(puVar12 + -0x10) = pbVar4;
      *(undefined **)(puVar12 + -0x14) = &UNK_002b7b01;
      pbVar4 = (byte *)FUN_002b78f6();
      param_2[0x29] = aiStack_20[0];
      break;
    case 2:
      param_2[0x29] = uVar2 + (uint)in_EAX[1] * param_2[0x2c];
      pbVar4 = in_EAX + 2;
      break;
    case 3:
      param_2[0x29] = uVar2 + (uint)*(ushort *)(in_EAX + 1) * param_2[0x2c];
      pbVar4 = in_EAX + 3;
      break;
    case 4:
      param_2[0x29] = uVar2 + *(int *)(in_EAX + 1) * param_2[0x2c];
      pbVar4 = in_EAX + 5;
      break;
    case 5:
      *(undefined **)(puVar12 + -4) = &UNK_002b7b76;
      FUN_002b75cc();
      *(undefined **)(puVar12 + -4) = &UNK_002b7b7e;
      pbVar4 = (byte *)FUN_002b75cc();
      iVar7 = local_24 * param_2[0x2b];
      goto joined_r0x002b7aa4;
    case 6:
      *(undefined **)(puVar12 + -4) = &UNK_002b7bb2;
      pbVar4 = (byte *)FUN_002b75cc();
      if (local_28 < 0x12) {
        param_2[local_28 * 2 + 1] = 0;
      }
      break;
    case 7:
      *(undefined **)(puVar12 + -4) = &UNK_002b7bfa;
      pbVar4 = (byte *)FUN_002b75cc();
      if (local_28 < 0x12) {
        param_2[local_28 * 2 + 1] = 6;
      }
      break;
    case 8:
      *(undefined **)(puVar12 + -4) = &UNK_002b7bd6;
      pbVar4 = (byte *)FUN_002b75cc();
      if (local_28 < 0x12) {
        param_2[local_28 * 2 + 1] = 0;
      }
      break;
    case 9:
      *(undefined **)(puVar12 + -4) = &UNK_002b7c1e;
      FUN_002b75cc();
      *(undefined **)(puVar12 + -4) = &UNK_002b7c26;
      pbVar4 = (byte *)FUN_002b75cc();
      if (0x11 < local_28) break;
      piVar9 = param_2 + local_28 * 2;
      piVar9[1] = 2;
      iVar7 = aiStack_20[0];
      goto code_r0x002b7ba3;
    case 10:
      if (local_34 == (undefined4 *)0x0) {
        puVar11 = puVar12 + -0xc0;
        puVar10 = (undefined4 *)((uint)(puVar12 + -0xb1) & 0xfffffff0);
      }
      else {
        puVar10 = local_34;
        puVar11 = puVar12;
        local_34 = (undefined4 *)local_34[0x24];
      }
      puVar13 = param_2;
      puVar14 = puVar10;
      for (iVar7 = 0x29; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + (uint)bVar15 * -2 + 1;
        puVar14 = puVar14 + (uint)bVar15 * -2 + 1;
      }
      param_2[0x24] = puVar10;
      puVar12 = puVar11;
      break;
    case 0xb:
      puVar10 = (undefined4 *)param_2[0x24];
      puVar13 = puVar10;
      puVar14 = param_2;
      for (iVar7 = 0x29; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + (uint)bVar15 * -2 + 1;
        puVar14 = puVar14 + (uint)bVar15 * -2 + 1;
      }
      puVar10[0x24] = local_34;
      local_34 = puVar10;
      break;
    case 0xc:
      *(undefined **)(puVar12 + -4) = &UNK_002b7caf;
      FUN_002b75cc();
      param_2[0x26] = local_24;
      *(undefined **)(puVar12 + -4) = &UNK_002b7cc2;
      pbVar4 = (byte *)FUN_002b75cc();
      param_2[0x25] = local_24;
      goto code_r0x002b7ce4;
    case 0xd:
      *(undefined **)(puVar12 + -4) = &UNK_002b7cd8;
      pbVar4 = (byte *)FUN_002b75cc();
      param_2[0x26] = local_24;
code_r0x002b7ce4:
      param_2[0x28] = 1;
      break;
    case 0xe:
      *(undefined **)(puVar12 + -4) = &UNK_002b7cfb;
      pbVar4 = (byte *)FUN_002b75cc();
      iVar7 = local_24;
      goto code_r0x002b7daa;
    case 0xf:
      param_2[0x27] = pbVar4;
      param_2[0x28] = 2;
      goto code_r0x002b7e41;
    case 0x10:
      *(undefined **)(puVar12 + -4) = &UNK_002b7d26;
      uVar5 = FUN_002b75cc();
      if (local_28 < 0x12) {
        puVar10 = param_2 + local_28 * 2;
        puVar10[1] = 3;
code_r0x002b7e3f:
        *puVar10 = uVar5;
      }
      goto code_r0x002b7e41;
    case 0x11:
      *(undefined **)(puVar12 + -4) = &UNK_002b7d4c;
      FUN_002b75cc();
      *(undefined **)(puVar12 + -4) = &UNK_002b7d54;
      pbVar4 = (byte *)FUN_002b75f7();
      iVar7 = aiStack_20[0] * param_2[0x2b];
joined_r0x002b7aa4:
      if (local_28 < 0x12) {
        piVar9 = param_2 + local_28 * 2;
        piVar9[1] = 1;
code_r0x002b7ba3:
        *piVar9 = iVar7;
      }
      break;
    case 0x12:
      *(undefined **)(puVar12 + -4) = &UNK_002b7d7d;
      FUN_002b75cc();
      param_2[0x26] = local_24;
      *(undefined **)(puVar12 + -4) = &UNK_002b7d91;
      pbVar4 = (byte *)FUN_002b75f7();
      param_2[0x28] = 1;
      iVar7 = aiStack_20[0] * param_2[0x2b];
code_r0x002b7daa:
      param_2[0x25] = iVar7;
      break;
    case 0x13:
      *(undefined **)(puVar12 + -4) = &UNK_002b7dbd;
      pbVar4 = (byte *)FUN_002b75f7();
      param_2[0x25] = aiStack_20[0] * param_2[0x2b];
      break;
    case 0x14:
      *(undefined **)(puVar12 + -4) = &UNK_002b7ddd;
      FUN_002b75cc();
      *(undefined **)(puVar12 + -4) = &UNK_002b7de5;
      pbVar4 = (byte *)FUN_002b75cc();
      iVar7 = local_24;
      goto code_r0x002b7dfd;
    case 0x15:
      *(undefined **)(puVar12 + -4) = &UNK_002b7df2;
      FUN_002b75cc();
      *(undefined **)(puVar12 + -4) = &UNK_002b7dfa;
      pbVar4 = (byte *)FUN_002b75f7();
      iVar7 = aiStack_20[0];
code_r0x002b7dfd:
      iVar3 = param_2[0x2b];
      if (0x11 < local_28) break;
      piVar9 = param_2 + local_28 * 2;
      piVar9[1] = 4;
      iVar7 = iVar7 * iVar3;
      goto code_r0x002b7ba3;
    case 0x16:
      *(undefined **)(puVar12 + -4) = &UNK_002b7e2a;
      uVar5 = FUN_002b75cc();
      if (local_28 < 0x12) {
        puVar10 = param_2 + local_28 * 2;
        puVar10[1] = 5;
        goto code_r0x002b7e3f;
      }
code_r0x002b7e41:
      *(undefined **)(puVar12 + -4) = &UNK_002b7e49;
      iVar7 = FUN_002b75cc();
      pbVar4 = (byte *)(iVar7 + local_24);
      break;
    default:
      goto LAB_002b7e97;
    case 0x2e:
      *(undefined **)(puVar12 + -4) = &UNK_002b7e56;
      pbVar4 = (byte *)FUN_002b75cc();
      *(int *)(param_1 + 0x68) = local_24;
      break;
    case 0x2f:
      *(undefined **)(puVar12 + -4) = &UNK_002b7e69;
      FUN_002b75cc();
      *(undefined **)(puVar12 + -4) = &UNK_002b7e71;
      pbVar4 = (byte *)FUN_002b75cc();
      iVar7 = param_2[0x2b];
      if (local_28 < 0x12) {
        piVar9 = param_2 + local_28 * 2;
        piVar9[1] = 1;
        iVar7 = -(iVar7 * local_24);
        goto code_r0x002b7ba3;
      }
    }
LAB_002b7e9c:
    in_EAX = pbVar4;
  } while( true );
}



/* 0x002a7eab FUN_002b7eab */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002b7eab(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_EAX;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint extraout_ECX;
  undefined4 *in_EDX;
  int iVar8;
  undefined4 *puVar9;
  byte bVar10;
  char *local_38;
  uint local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  bVar10 = 0;
  uStack_14 = 0x2b7ebf;
  puVar9 = in_EDX;
  for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(in_EAX + 0x68) = 0;
  *(undefined4 *)(in_EAX + 0x50) = 0;
  if ((*(int *)(in_EAX + 0x4c) == 0) ||
     (iVar6 = _Unwind_Find_FDE((*(int *)(in_EAX + 0x4c) + -1) - (*(int *)(in_EAX + 0x60) >> 0x1f),
                               in_EAX + 0x54), iVar6 == 0)) {
    return 5;
  }
  uVar7 = 0xffffffff;
  in_EDX[0x29] = *(undefined4 *)(in_EAX + 0x5c);
  iVar8 = (iVar6 + 4) - *(int *)(iVar6 + 4);
  local_38 = (char *)(iVar8 + 9);
  pcVar3 = local_38;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + (uint)bVar10 * -2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = local_38 + ~uVar7;
  if ((*(char *)(iVar8 + 9) == 'e') && (*(char *)(iVar8 + 10) == 'h')) {
    uVar2 = *(undefined4 *)pcVar3;
    local_38 = (char *)(iVar8 + 0xb);
    pcVar3 = pcVar3 + 4;
    in_EDX[0x2f] = uVar2;
  }
  if ((*(byte *)(iVar8 + 8) < 4) || ((*pcVar3 == '\x04' && (pcVar3[1] == '\0')))) {
    FUN_002b75cc();
    in_EDX[0x2c] = local_28;
    pbVar4 = (byte *)FUN_002b75f7();
    in_EDX[0x2b] = local_24;
    if (*(char *)(iVar8 + 8) == '\x01') {
      pbVar5 = pbVar4 + 1;
      uVar7 = (uint)*pbVar4;
    }
    else {
      pbVar5 = (byte *)FUN_002b75cc();
      uVar7 = local_28;
    }
    pbVar4 = (byte *)0x0;
    in_EDX[0x2d] = uVar7;
    *(undefined1 *)((int)in_EDX + 0xb9) = 0xff;
    if (*local_38 == 'z') {
      pbVar5 = (byte *)FUN_002b75cc();
      local_38 = local_38 + 1;
      *(undefined1 *)((int)in_EDX + 0xba) = 1;
      pbVar4 = pbVar5 + local_28;
    }
    pcVar3 = local_38;
    while( true ) {
      local_38 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (cVar1 == '\0') break;
      pcVar3 = local_38;
      if (cVar1 == 'L') {
        *(byte *)((int)in_EDX + 0xb9) = *pbVar5;
LAB_002b802b:
        pbVar5 = pbVar5 + 1;
      }
      else {
        if (cVar1 == 'R') {
          *(byte *)(in_EDX + 0x2e) = *pbVar5;
          goto LAB_002b802b;
        }
        if (cVar1 == 'P') {
          pbVar5 = (byte *)FUN_002b78f6(pbVar5 + 1,local_20,pbVar5,pbVar5);
          in_EDX[0x2a] = local_20[0];
        }
        else {
          if (cVar1 != 'S') {
            pbVar5 = pbVar4;
            goto LAB_002b8071;
          }
          *(undefined1 *)((int)in_EDX + 0xbb) = 1;
        }
      }
    }
    if (pbVar4 != (byte *)0x0) {
      pbVar5 = pbVar4;
    }
LAB_002b8071:
    if (pbVar5 != (byte *)0x0) {
      FUN_002b79fa(in_EAX);
      if (*(byte *)(in_EDX + 0x2e) == 0xff) {
        iVar8 = 0;
        uVar7 = 0xff;
      }
      else {
        uVar7 = *(byte *)(in_EDX + 0x2e) & 7;
        bVar10 = (byte)uVar7;
        if (bVar10 == 2) {
          iVar8 = 2;
        }
        else {
          if (bVar10 < 3) {
            if (bVar10 != 0) {
LAB_002b80c9:
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else if (bVar10 != 3) {
            iVar8 = 8;
            if (bVar10 != 4) goto LAB_002b80c9;
            goto LAB_002b80d7;
          }
          iVar8 = 4;
        }
      }
LAB_002b80d7:
      iVar6 = iVar6 + 8 + iVar8 * 2;
      if (*(char *)((int)in_EDX + 0xba) != '\0') {
        iVar6 = FUN_002b75cc();
        uVar7 = extraout_ECX;
      }
      if (*(char *)((int)in_EDX + 0xb9) != -1) {
        FUN_002b78f6(iVar6,local_20,uVar7,uVar7);
        *(int *)(in_EAX + 0x50) = local_20[0];
      }
      FUN_002b79fa(in_EAX);
      return 0;
    }
  }
  return 3;
}



/* 0x002a8148 FUN_002b8148 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_002b8148(undefined4 param_1,uint param_2)

{
  byte bVar1;
  ushort *puVar2;
  byte *in_EAX;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  byte *extraout_ECX;
  byte *in_EDX;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  byte *local_130;
  int local_12c;
  byte *local_128;
  uint local_124;
  byte *local_120;
  uint local_11c [66];
  undefined4 uStack_14;
  
  uVar8 = 1;
  uStack_14 = 0x2b815e;
  local_11c[0] = param_2;
LAB_002b8180:
  if (in_EDX <= in_EAX) {
    if (uVar8 != 0) {
      return local_11c[uVar8 - 1];
    }
LAB_002b86c4:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar1 = *in_EAX;
  local_130 = in_EAX + 1;
  uVar6 = (uint)bVar1;
  uVar9 = uVar8;
  if (bVar1 < 0x21) {
    if (bVar1 < 0x1f) {
      if (bVar1 == 0x10) {
        local_130 = (byte *)FUN_002b75cc();
        pbVar7 = local_128;
      }
      else if (bVar1 < 0x11) {
        if (bVar1 == 10) {
          pbVar7 = (byte *)(uint)*(ushort *)(in_EAX + 1);
LAB_002b8388:
          local_130 = in_EAX + 3;
        }
        else {
          if (bVar1 < 0xb) {
            if (bVar1 == 6) goto LAB_002b8534;
            if (6 < bVar1) {
              local_130 = in_EAX + 2;
              if (bVar1 != 8) {
                if (bVar1 == 9) {
                  pbVar7 = (byte *)(int)(char)in_EAX[1];
                  goto LAB_002b8379;
                }
                goto LAB_002b86c4;
              }
              pbVar7 = (byte *)(uint)in_EAX[1];
              goto LAB_002b8379;
            }
            bVar10 = bVar1 == 3;
LAB_002b8207:
            if (!bVar10) goto LAB_002b86c4;
          }
          else if (bVar1 != 0xd) {
            if (bVar1 < 0xe) {
              if (bVar1 != 0xb) {
                bVar10 = bVar1 == 0xc;
                goto LAB_002b8207;
              }
              pbVar7 = (byte *)(int)*(short *)(in_EAX + 1);
              goto LAB_002b8388;
            }
            local_130 = in_EAX + 9;
            if ((bVar1 != 0xe) && (bVar1 != 0xf)) goto LAB_002b86c4;
            pbVar7 = *(byte **)(in_EAX + 1);
LAB_002b8379:
            goto LAB_002b86c9;
          }
          pbVar7 = *(byte **)(in_EAX + 1);
          local_130 = in_EAX + 5;
        }
      }
      else if (bVar1 == 0x15) {
        local_130 = in_EAX + 2;
        local_124 = (uint)in_EAX[1];
        if ((int)(uVar8 - 1) <= (int)local_124) goto LAB_002b86c4;
        pbVar7 = (byte *)local_11c[(uVar8 - 1) - local_124];
      }
      else {
        if (0x15 < bVar1) {
          if (bVar1 == 0x19) goto LAB_002b8534;
          if (0x19 < bVar1) goto LAB_002b85e8;
          iVar4 = uVar8 - 1;
          if (bVar1 == 0x16) {
            if (1 < (int)uVar8) {
              uVar9 = local_11c[iVar4];
              local_11c[iVar4] = local_11c[uVar8 - 2];
              local_11c[uVar8 - 2] = uVar9;
              goto LAB_002b86d8;
            }
            goto LAB_002b86c4;
          }
          if ((bVar1 != 0x17) || ((int)uVar8 < 3)) goto LAB_002b86c4;
          uVar9 = local_11c[iVar4];
          uVar6 = local_11c[uVar8 - 3];
          local_11c[iVar4] = local_11c[uVar8 - 2];
          local_11c[uVar8 - 2] = uVar6;
          local_11c[uVar8 - 3] = uVar9;
          goto LAB_002b86d8;
        }
        if (bVar1 == 0x12) {
          if (uVar8 == 0) goto LAB_002b86c4;
          pbVar7 = (byte *)local_11c[uVar8 - 1];
        }
        else if (bVar1 < 0x12) {
          local_130 = (byte *)FUN_002b75f7();
          pbVar7 = local_120;
        }
        else {
          if (bVar1 == 0x13) {
            if (uVar8 != 0) {
              uVar8 = uVar8 - 1;
              goto LAB_002b86d8;
            }
            goto LAB_002b86c4;
          }
          if ((bVar1 != 0x14) || ((int)uVar8 < 2)) goto LAB_002b86c4;
          pbVar7 = (byte *)local_11c[uVar8 - 2];
        }
      }
    }
    else {
LAB_002b8534:
      if (uVar8 == 0) goto LAB_002b86c4;
      uVar9 = uVar8 - 1;
      puVar2 = (ushort *)local_11c[uVar9];
      if (bVar1 == 0x1f) {
        pbVar7 = (byte *)-(int)puVar2;
      }
      else if (bVar1 < 0x20) {
        if (bVar1 == 6) {
LAB_002b85b8:
          pbVar7 = *(byte **)puVar2;
        }
        else {
          if (bVar1 != 0x19) goto LAB_002b86c4;
          pbVar7 = (byte *)(((uint)puVar2 ^ (int)puVar2 >> 0x1f) - ((int)puVar2 >> 0x1f));
        }
      }
      else if (bVar1 == 0x23) {
        local_130 = (byte *)FUN_002b75cc();
        pbVar7 = (byte *)((int)puVar2 + (int)local_128);
      }
      else {
        if (bVar1 != 0x94) {
          if (bVar1 == 0x20) {
            pbVar7 = (byte *)~(uint)puVar2;
            goto LAB_002b86c9;
          }
          goto LAB_002b86c4;
        }
        local_130 = in_EAX + 2;
        bVar1 = in_EAX[1];
        if (bVar1 == 2) {
          pbVar7 = (byte *)(uint)*puVar2;
        }
        else {
          if (2 < bVar1) {
            if ((bVar1 == 4) || (bVar1 == 8)) goto LAB_002b85b8;
            goto LAB_002b86c4;
          }
          if (bVar1 != 1) goto LAB_002b86c4;
          pbVar7 = (byte *)(uint)(byte)*puVar2;
        }
      }
    }
  }
  else if (bVar1 < 0x50) {
    if (0x2f < bVar1) {
      pbVar7 = (byte *)(uVar6 - 0x30);
      goto LAB_002b86c9;
    }
    if (0x27 < bVar1) {
      if (0x2e < bVar1) {
        local_130 = in_EAX + *(short *)(in_EAX + 1) + 3;
        goto LAB_002b86d8;
      }
      if (0x28 < bVar1) goto LAB_002b85e8;
      if (uVar8 == 0) goto LAB_002b86c4;
      uVar8 = uVar8 - 1;
      local_130 = in_EAX + 3;
      if (local_11c[uVar8] != 0) {
        local_130 = local_130 + *(short *)(in_EAX + 1);
      }
      goto LAB_002b86d8;
    }
    if ((bVar1 < 0x24) && (0x22 < bVar1)) goto LAB_002b8534;
LAB_002b85e8:
    if ((int)uVar8 < 2) goto LAB_002b86c4;
    uVar9 = uVar8 - 2;
    uVar8 = local_11c[uVar8 - 1];
    uVar6 = local_11c[uVar9];
    bVar5 = (byte)uVar8;
    switch(bVar1) {
    case 0x1a:
      pbVar7 = (byte *)(uVar8 & uVar6);
      break;
    case 0x1b:
      pbVar7 = (byte *)((int)uVar6 / (int)uVar8);
      break;
    case 0x1c:
      pbVar7 = (byte *)(uVar6 - uVar8);
      break;
    case 0x1d:
      pbVar7 = (byte *)(uVar6 % uVar8);
      break;
    case 0x1e:
      pbVar7 = (byte *)(uVar8 * uVar6);
      break;
    default:
      goto LAB_002b86c4;
    case 0x21:
      pbVar7 = (byte *)(uVar8 | uVar6);
      break;
    case 0x22:
      pbVar7 = (byte *)(uVar8 + uVar6);
      break;
    case 0x24:
      pbVar7 = (byte *)(uVar6 << (bVar5 & 0x1f));
      break;
    case 0x25:
      pbVar7 = (byte *)(uVar6 >> (bVar5 & 0x1f));
      break;
    case 0x26:
      pbVar7 = (byte *)((int)uVar6 >> (bVar5 & 0x1f));
      break;
    case 0x27:
      pbVar7 = (byte *)(uVar8 ^ uVar6);
      break;
    case 0x29:
      bVar10 = uVar6 == uVar8;
      goto code_r0x002b8680;
    case 0x2a:
      bVar10 = (int)uVar8 <= (int)uVar6;
      goto code_r0x002b8680;
    case 0x2b:
      bVar10 = (int)uVar8 < (int)uVar6;
      goto code_r0x002b8680;
    case 0x2c:
      bVar10 = (int)uVar6 <= (int)uVar8;
      goto code_r0x002b8680;
    case 0x2d:
      bVar10 = (int)uVar6 < (int)uVar8;
      goto code_r0x002b8680;
    case 0x2e:
      bVar10 = uVar6 != uVar8;
code_r0x002b8680:
      pbVar7 = (byte *)(uint)bVar10;
    }
  }
  else {
    if (bVar1 == 0x90) {
      local_130 = (byte *)FUN_002b75cc();
      iVar4 = local_12c;
      in_EAX = extraout_ECX;
LAB_002b8407:
      pbVar7 = (byte *)_Unwind_GetGR(param_1,iVar4,in_EAX,in_EAX);
      goto LAB_002b86c9;
    }
    if (bVar1 < 0x91) {
      if (bVar1 < 0x70) {
        iVar4 = uVar6 - 0x50;
        goto LAB_002b8407;
      }
      uVar11 = FUN_002b75f7();
      iVar4 = uVar6 - 0x70;
    }
    else {
      if (bVar1 == 0x94) goto LAB_002b8534;
      if (0x94 < bVar1) {
        if (bVar1 == 0x96) goto LAB_002b86d8;
        if (bVar1 == 0xf1) {
          local_130 = (byte *)FUN_002b78f6(in_EAX + 2,&local_120,in_EAX,in_EAX);
          pbVar7 = local_120;
          goto LAB_002b86c9;
        }
        goto LAB_002b86c4;
      }
      if (bVar1 != 0x92) goto LAB_002b86c4;
      FUN_002b75cc();
      uVar3 = FUN_002b75f7();
      uVar11 = CONCAT44(uVar3,uVar3);
      iVar4 = local_12c;
    }
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    local_130 = (byte *)uVar11;
    iVar4 = _Unwind_GetGR(param_1,iVar4,uVar3,uVar3);
    pbVar7 = (byte *)(local_124 + iVar4);
  }
LAB_002b86c9:
  if (0x3f < uVar9) goto LAB_002b86c4;
  local_11c[uVar9] = (uint)pbVar7;
  uVar8 = uVar9 + 1;
LAB_002b86d8:
  in_EAX = local_130;
  goto LAB_002b8180;
}



/* 0x002a86f6 FUN_002b86f6 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002b86f6(void)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *puVar4;
  int *in_EDX;
  undefined4 extraout_EDX;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int local_b4;
  undefined1 local_a4 [4];
  undefined1 local_a0 [4];
  undefined4 local_9c [27];
  char acStack_30 [28];
  undefined4 uStack_14;
  
  uStack_14 = 0x2b870e;
  puVar4 = in_EAX;
  puVar5 = local_9c;
  for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = FUN_002b7633();
  if (iVar3 == 0) {
    FUN_002b76cd(local_a4);
  }
  if ((*(byte *)((int)in_EAX + 99) & 0x40) != 0) {
    *(undefined1 *)(in_EAX + 0x1c) = 0;
  }
  in_EAX[4] = 0;
  if (in_EDX[0x28] == 1) {
    local_b4 = _Unwind_GetGR(local_9c,in_EDX[0x26],puVar5,puVar5);
    local_b4 = local_b4 + in_EDX[0x25];
    puVar4 = extraout_ECX_00;
  }
  else {
    if (in_EDX[0x28] != 2) {
LAB_002b8864:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_002b75cc();
    local_b4 = FUN_002b8148(local_9c,0,local_9c,local_9c);
    puVar4 = extraout_ECX;
  }
  iVar3 = 0;
  in_EAX[0x12] = local_b4;
  puVar7 = local_a0;
  piVar6 = in_EDX;
  do {
    switch(piVar6[1]) {
    case 1:
      iVar1 = local_b4 + *piVar6;
      break;
    case 2:
      if (acStack_30[*piVar6] != '\0') {
        uVar2 = _Unwind_GetGR(local_9c,*piVar6,puVar4,puVar4);
        goto code_r0x002b8853;
      }
      iVar1 = FUN_002b7633();
      break;
    case 3:
      FUN_002b75cc(puVar7);
      uVar2 = FUN_002b8148(local_9c,local_b4,extraout_ECX_01,extraout_ECX_01);
      if ((*(byte *)((int)in_EAX + 99) & 0x40) != 0) {
        *(undefined1 *)((int)in_EAX + iVar3 + 0x6c) = 0;
      }
      goto code_r0x002b8927;
    case 4:
      iVar1 = local_b4 + *piVar6;
      if ((byte)(&DAT_0034a958)[iVar3] < 5) {
        *(undefined1 *)((int)in_EAX + iVar3 + 0x6c) = 1;
        goto code_r0x002b88e9;
      }
      goto LAB_002b8864;
    case 5:
      FUN_002b75cc(puVar7);
      uVar2 = FUN_002b8148(local_9c,local_b4,extraout_EDX,extraout_EDX);
code_r0x002b8853:
      if ((byte)(&DAT_0034a958)[iVar3] < 5) {
        *(undefined1 *)((int)in_EAX + iVar3 + 0x6c) = 1;
code_r0x002b8927:
        in_EAX[iVar3] = uVar2;
        puVar4 = in_EAX;
        goto LAB_002b892a;
      }
      goto LAB_002b8864;
    default:
      goto LAB_002b892a;
    }
    puVar4 = in_EAX;
    if ((*(byte *)((int)in_EAX + 99) & 0x40) != 0) {
      *(undefined1 *)((int)in_EAX + iVar3 + 0x6c) = 0;
    }
code_r0x002b88e9:
    in_EAX[iVar3] = iVar1;
LAB_002b892a:
    iVar3 = iVar3 + 1;
    piVar6 = piVar6 + 2;
    if (iVar3 == 0x12) {
      if (*(char *)((int)in_EDX + 0xbb) == '\0') {
        in_EAX[0x18] = in_EAX[0x18] & 0x7fffffff;
      }
      else {
        in_EAX[0x18] = in_EAX[0x18] | 0x80000000;
      }
      return;
    }
  } while( true );
}



/* 0x002a8964 FUN_002b8964 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002b8964(undefined4 param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  code *pcVar4;
  undefined1 local_e0 [152];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 uStack_14;
  
  uStack_14 = 0x2b8978;
  puVar3 = in_EAX;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  in_EAX[0x18] = 0x40000000;
  in_EAX[0x13] = unaff_retaddr;
  iVar2 = FUN_002b7eab();
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar4 = FUN_002b764d;
  iVar1 = pthread_once((pthread_once_t *)&DAT_0034a954,FUN_002b764d);
  if ((iVar1 != 0) && (DAT_0034a958 == '\0')) {
    FUN_002b764d();
  }
  FUN_002b76cd(local_e0,pcVar4,iVar2);
  local_3c = 1;
  local_44 = 4;
  local_48 = 0;
  FUN_002b86f6();
  in_EAX[0x13] = param_1;
  return;
}



/* 0x002a8a24 FUN_002b8a24 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002b8a24(void)

{
  int in_EAX;
  undefined4 uVar1;
  int in_EDX;
  
  FUN_002b86f6();
  if (*(int *)(in_EDX + 4 + *(int *)(in_EDX + 0xb4) * 8) == 6) {
    *(undefined4 *)(in_EAX + 0x4c) = 0;
  }
  else {
    uVar1 = _Unwind_GetGR();
    *(undefined4 *)(in_EAX + 0x4c) = uVar1;
  }
  return;
}



/* 0x002a8a6f FUN_002b8a6f */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002b8a6f(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  int in_EDX;
  uint uVar3;
  code *local_34;
  
  do {
    iVar1 = FUN_002b7eab();
    iVar2 = _Unwind_GetCFA();
    uVar3 = (uint)(iVar2 + (*(int *)(in_EDX + 0x60) >> 0x1f) == in_EAX[4]);
    if (iVar1 != 0) {
      return 2;
    }
    if (local_34 != (code *)0x0) {
      iVar1 = (*local_34)(1,uVar3 << 2 | 2,*in_EAX,in_EAX[1]);
      if (iVar1 == 7) {
        return 7;
      }
      if (iVar1 != 8) {
        return 2;
      }
    }
    if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_002b8a24();
  } while( true );
}



/* 0x002a8b37 FUN_002b8b37 */

undefined4 FUN_002b8b37(void)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 *puVar6;
  undefined1 local_cc [168];
  code *local_24;
  
  pcVar5 = (code *)in_EAX[3];
  uVar4 = in_EAX[4];
  puVar6 = local_cc;
  while( true ) {
    iVar1 = FUN_002b7eab();
    if ((iVar1 != 5) && (iVar1 != 0)) {
      return 2;
    }
    uVar2 = 10;
    if (iVar1 == 5) {
      uVar2 = 0x1a;
    }
    iVar3 = (*pcVar5)(1,uVar2,*in_EAX,in_EAX[1]);
    if (iVar3 != 0) break;
    if (iVar1 == 5) {
      return 5;
    }
    if (local_24 != (code *)0x0) {
      iVar3 = (*local_24)(1,10,*in_EAX,in_EAX[1]);
      if (iVar3 == 7) {
        return 7;
      }
      if (iVar3 != 8) {
        return 2;
      }
    }
    FUN_002b8a24(iVar1,uVar4,pcVar5,puVar6);
  }
  return 2;
}



/* 0x002a8cb9 FUN_002b8cb9 */

void FUN_002b8cb9(void)

{
  return;
}



/* 0x002a90d9 FUN_002b90d9 */

void FUN_002b90d9(void)

{
  byte bVar1;
  byte bVar2;
  byte *in_EAX;
  byte bVar3;
  uint *in_EDX;
  uint uVar4;
  
  uVar4 = 0;
  bVar3 = 0;
  do {
    bVar1 = *in_EAX;
    bVar2 = bVar3 & 0x1f;
    bVar3 = bVar3 + 7;
    uVar4 = uVar4 | (bVar1 & 0x7f) << bVar2;
    in_EAX = in_EAX + 1;
  } while ((char)bVar1 < '\0');
  *in_EDX = uVar4;
  return;
}



/* 0x002a9104 FUN_002b9104 */

void FUN_002b9104(void)

{
  byte bVar1;
  byte *in_EAX;
  byte bVar2;
  uint uVar3;
  uint *in_EDX;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  do {
    bVar1 = *in_EAX;
    bVar2 = (byte)uVar3;
    uVar3 = uVar3 + 7;
    uVar4 = uVar4 | (bVar1 & 0x7f) << (bVar2 & 0x1f);
    in_EAX = in_EAX + 1;
  } while ((char)bVar1 < '\0');
  if ((uVar3 < 0x20) && ((bVar1 & 0x40) != 0)) {
    uVar4 = uVar4 | -1 << ((byte)uVar3 & 0x1f);
  }
  *in_EDX = uVar4;
  return;
}



/* 0x002a9140 FUN_002b9140 */

int FUN_002b9140(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(uint *)(param_2 + 8) <= *(uint *)(param_3 + 8)) {
    iVar1 = -(uint)(*(uint *)(param_2 + 8) < *(uint *)(param_3 + 8));
  }
  return iVar1;
}



/* 0x002a9163 FUN_002b9163 */

void FUN_002b9163(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_EAX;
  int iVar4;
  code *in_EDX;
  int iVar5;
  
  iVar4 = in_EAX;
  while( true ) {
    iVar5 = param_2 * 2 + 1;
    if (param_3 <= iVar5) {
      return;
    }
    iVar1 = param_2 * 2 + 2;
    if ((iVar1 < param_3) &&
       (iVar4 = (*in_EDX)(in_EAX,*(undefined4 *)(param_1 + -4 + iVar1 * 4),
                          *(undefined4 *)(param_1 + iVar1 * 4),param_2), iVar4 < 0)) {
      iVar5 = iVar1;
    }
    piVar2 = (int *)(param_1 + iVar5 * 4);
    piVar3 = (int *)(param_1 + param_2 * 4);
    iVar4 = (*in_EDX)(in_EAX,*piVar3,*piVar2,iVar4);
    if (-1 < iVar4) break;
    iVar4 = *piVar3;
    *piVar3 = *piVar2;
    *piVar2 = iVar4;
    param_2 = iVar5;
  }
  return;
}



/* 0x002a91f0 FUN_002b91f0 */

void FUN_002b91f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 4);
  iVar1 = param_1 + 8;
  uVar3 = uVar4 >> 1;
  while (uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
    FUN_002b9163(iVar1,uVar3,uVar4,in_EDX);
    in_EDX = extraout_EDX;
  }
  while (uVar4 = uVar4 - 1, 0 < (int)uVar4) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + uVar4 * 4);
    *(undefined4 *)(iVar1 + uVar4 * 4) = uVar2;
    FUN_002b9163(iVar1,0,uVar4,uVar2);
  }
  return;
}



/* 0x002a9263 FUN_002b9263 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined8 FUN_002b9263(void)

{
  byte in_AL;
  undefined4 uVar1;
  undefined4 in_ECX;
  byte bVar2;
  
  if (in_AL == 0xff) {
    uVar1 = 0;
  }
  else {
    bVar2 = in_AL & 7;
    if (bVar2 == 2) {
      uVar1 = 2;
    }
    else {
      if (bVar2 < 3) {
        if ((in_AL & 7) != 0) {
LAB_002b92a1:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else if (bVar2 != 3) {
        uVar1 = 8;
        if (bVar2 != 4) goto LAB_002b92a1;
        goto LAB_002b92af;
      }
      uVar1 = 4;
    }
  }
LAB_002b92af:
  return CONCAT44(in_ECX,uVar1);
}



/* 0x002a92b3 FUN_002b92b3 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined8 FUN_002b92b3(void)

{
  byte in_AL;
  byte bVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  int in_EDX;
  bool bVar3;
  
  if (in_AL != 0xff) {
    bVar1 = in_AL & 0x70;
    if (bVar1 == 0x20) {
      uVar2 = *(undefined4 *)(in_EDX + 4);
      goto LAB_002b92f1;
    }
    if (bVar1 < 0x21) {
      if ((in_AL & 0x70) == 0) goto LAB_002b92ef;
      bVar3 = bVar1 == 0x10;
    }
    else {
      if (bVar1 == 0x30) {
        uVar2 = *(undefined4 *)(in_EDX + 8);
        goto LAB_002b92f1;
      }
      bVar3 = bVar1 == 0x50;
    }
    if (!bVar3) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_002b92ef:
  uVar2 = 0;
LAB_002b92f1:
  return CONCAT44(in_ECX,uVar2);
}



/* 0x002a92f5 FUN_002b92f5 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined8 FUN_002b92f5(void)

{
  byte in_AL;
  byte bVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  int in_EDX;
  bool bVar3;
  
  if (in_AL != 0xff) {
    bVar1 = in_AL & 0x70;
    if (bVar1 == 0x20) {
      uVar2 = *(undefined4 *)(in_EDX + 4);
      goto LAB_002b9333;
    }
    if (bVar1 < 0x21) {
      if ((in_AL & 0x70) == 0) goto LAB_002b9331;
      bVar3 = bVar1 == 0x10;
    }
    else {
      if (bVar1 == 0x30) {
        uVar2 = *(undefined4 *)(in_EDX + 8);
        goto LAB_002b9333;
      }
      bVar3 = bVar1 == 0x50;
    }
    if (!bVar3) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_002b9331:
  uVar2 = 0;
LAB_002b9333:
  return CONCAT44(in_ECX,uVar2);
}



/* 0x002a9337 FUN_002b9337 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

ushort * FUN_002b9337(ushort *param_1,undefined4 *param_2)

{
  byte in_AL;
  ushort *puVar1;
  undefined4 *puVar2;
  ushort *in_EDX;
  undefined4 *puStack_20;
  
  if (in_AL == 0x50) {
    puVar2 = (undefined4 *)((int)param_1 + 3U & 0xfffffffc);
    puStack_20 = (undefined4 *)*puVar2;
    puVar1 = (ushort *)(puVar2 + 1);
    goto LAB_002b93d2;
  }
  switch(in_AL & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puStack_20 = *(undefined4 **)param_1;
    puVar1 = param_1 + 2;
    break;
  case 1:
    puVar1 = (ushort *)FUN_002b90d9();
    break;
  case 2:
    puStack_20 = (undefined4 *)(uint)*param_1;
    goto code_r0x002b93a0;
  case 4:
  case 0xc:
    puStack_20 = *(undefined4 **)param_1;
    puVar1 = param_1 + 4;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    puVar1 = (ushort *)FUN_002b9104();
    break;
  case 10:
    puStack_20 = (undefined4 *)(int)(short)*param_1;
code_r0x002b93a0:
    puVar1 = param_1 + 1;
  }
  if (puStack_20 != (undefined4 *)0x0) {
    if ((in_AL & 0x70) == 0x10) {
      in_EDX = param_1;
    }
    puStack_20 = (undefined4 *)((int)puStack_20 + (int)in_EDX);
    if ((char)in_AL < '\0') {
      puStack_20 = (undefined4 *)*puStack_20;
    }
  }
LAB_002b93d2:
  *param_2 = puStack_20;
  return puVar1;
}



/* 0x002a93e0 FUN_002b93e0 */

int FUN_002b93e0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint local_14;
  uint local_10;
  
  uVar1 = FUN_002b92b3();
  FUN_002b9337(param_2 + 8,&local_14,uVar1,uVar1);
  FUN_002b9337(param_3 + 8,&local_10);
  iVar2 = 1;
  if (local_14 <= local_10) {
    iVar2 = -(uint)(local_14 < local_10);
  }
  return iVar2;
}



/* 0x002a9458 FUN_002b9458 */

undefined1 FUN_002b9458(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_EAX;
  undefined1 *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined1 local_18 [12];
  
  uVar4 = 0xffffffff;
  pcVar5 = (char *)(in_EAX + 9);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)(in_EAX + 9) + ~uVar4;
  if ((*(byte *)(in_EAX + 8) < 4) || ((uVar2 = 0xff, *pcVar5 == '\x04' && (pcVar5[1] == '\0')))) {
    if (*(char *)(in_EAX + 9) == 'z') {
      FUN_002b90d9();
      FUN_002b9104();
      if (*(char *)(in_EAX + 8) != '\x01') {
        FUN_002b90d9();
      }
      puVar3 = (undefined1 *)FUN_002b90d9();
      uVar6 = extraout_ECX;
      for (pcVar5 = (char *)(in_EAX + 10); cVar1 = *pcVar5, cVar1 != 'R'; pcVar5 = pcVar5 + 1) {
        if (cVar1 == 'P') {
          puVar3 = (undefined1 *)FUN_002b9337(puVar3 + 1,local_18,uVar6,uVar6);
          uVar6 = extraout_ECX_00;
        }
        else {
          if (cVar1 != 'L') goto LAB_002b9492;
          puVar3 = puVar3 + 1;
        }
      }
      uVar2 = *puVar3;
    }
    else {
LAB_002b9492:
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* 0x002a9500 FUN_002b9500 */

int * FUN_002b9500(int param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *in_EDX;
  uint uVar4;
  int iVar5;
  uint local_20;
  uint local_14;
  uint local_10;
  
  local_20 = *(uint *)(in_EAX + 0x10) >> 3 & 0xff;
  FUN_002b92b3();
  iVar1 = 0;
  do {
    if (*in_EDX == 0) {
      return (int *)0x0;
    }
    if (in_EDX[1] != 0) {
      iVar5 = iVar1;
      if (((*(byte *)(in_EAX + 0x10) & 4) != 0) &&
         (iVar5 = (int)in_EDX + (4 - in_EDX[1]), iVar5 != iVar1)) {
        local_20 = FUN_002b9458();
        iVar1 = FUN_002b92b3();
      }
      if (local_20 == 0) {
        uVar4 = in_EDX[2];
        local_10 = in_EDX[3];
        local_14 = uVar4;
      }
      else {
        uVar2 = FUN_002b9337(in_EDX + 2,&local_14,iVar1,iVar1);
        FUN_002b9337(uVar2,&local_10);
        uVar3 = FUN_002b9263();
        uVar4 = 0xffffffff;
        if (uVar3 < 4) {
          uVar4 = (1 << ((char)uVar3 * '\b' & 0x1fU)) - 1;
        }
        uVar4 = local_14 & uVar4;
      }
      iVar1 = iVar5;
      if ((uVar4 != 0) && (param_1 - local_14 < local_10)) {
        return in_EDX;
      }
    }
    in_EDX = (int *)((int)in_EDX + *in_EDX + 4);
  } while( true );
}



/* 0x002a95ff FUN_002b95ff */

void FUN_002b95ff(void)

{
  FUN_002b9458();
  return;
}



/* 0x002a9610 FUN_002b9610 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_002b9610(uint *param_1,uint param_2,uint *param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  uint *puVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar12;
  uint uVar13;
  undefined4 extraout_EDX;
  uint uVar14;
  undefined4 extraout_EDX_00;
  char *pcVar15;
  uint local_5c;
  uint local_58;
  uint local_54;
  int *local_50;
  uint local_4c;
  int *local_48;
  int *local_44;
  uint *local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_14;
  
  puVar4 = DAT_0034a988;
  uStack_14 = 0x2b961b;
  local_44 = (int *)param_1[2];
  local_4c = *param_1;
  if ((param_3[5] == 0) || (param_2 < 0x20)) {
    if (param_2 < 0xe) {
      return 0xffffffff;
    }
  }
  else {
    if ((((param_1[5] == DAT_003442a4) && (param_1[4] == DAT_003442a0)) &&
        (param_1[7] == DAT_0034a984)) && (param_1[6] == DAT_0034a980)) {
      local_40 = (uint *)0x0;
      puVar7 = (uint *)0x0;
      for (puVar12 = DAT_0034a988; puVar12 != (uint *)0x0; puVar12 = (uint *)puVar12[5]) {
        if ((*puVar12 <= *param_3) && (*param_3 < puVar12[1])) {
          local_4c = puVar12[2];
          local_50 = (int *)puVar12[3];
          local_48 = (int *)puVar12[4];
          if (puVar12 != DAT_0034a988) {
            DAT_0034a988 = puVar12;
            local_40[5] = puVar12[5];
            puVar12[5] = (uint)puVar4;
          }
          goto LAB_002b986a;
        }
        puVar7 = puVar12;
        if (*puVar12 == 0 && puVar12[1] == 0) break;
        if ((uint *)puVar12[5] != (uint *)0x0) {
          local_40 = puVar12;
        }
      }
      goto LAB_002b977a;
    }
    DAT_0034a980 = param_1[6];
    DAT_0034a984 = param_1[7];
    puVar6 = &DAT_0034a9a4;
    DAT_003442a0 = param_1[4];
    DAT_003442a4 = param_1[5];
    do {
      puVar6[-6] = 0;
      puVar6[-5] = 0;
      puVar6[-1] = puVar6;
      puVar6 = puVar6 + 6;
    } while (puVar6 != (undefined4 *)(curl_jmpenv + 4));
    DAT_0034aa48 = 0;
    DAT_0034a988 = &DAT_0034a98c;
    param_3[5] = 0;
  }
  local_40 = (uint *)0x0;
  puVar7 = (uint *)0x0;
LAB_002b977a:
  local_5c = (uint)(ushort)param_1[3];
  bVar3 = false;
  local_58 = 0;
  local_54 = 0;
  local_48 = (int *)0x0;
  local_50 = (int *)0x0;
  while (local_5c = local_5c - 1, local_5c != 0xffffffff) {
    iVar2 = *local_44;
    if (iVar2 == 1) {
      uVar13 = local_4c + local_44[2];
      uVar14 = *param_3;
      if (uVar13 <= uVar14) {
        uVar8 = uVar13 + local_44[5];
        if (uVar14 < uVar8) {
          local_58 = uVar8;
        }
        bVar5 = true;
        if (uVar14 >= uVar8) {
          uVar13 = local_54;
          bVar5 = bVar3;
        }
        bVar3 = bVar5;
        local_54 = uVar13;
      }
    }
    else if (iVar2 == 0x6474e550) {
      local_50 = local_44;
    }
    else if (iVar2 == 2) {
      local_48 = local_44;
    }
    local_44 = local_44 + 8;
  }
  if (!bVar3) {
    return 0;
  }
  if (0x1f < param_2) {
    if ((local_40 != (uint *)0x0) && (puVar7 != (uint *)0x0)) {
      local_40[5] = puVar7[5];
      puVar7[5] = (uint)DAT_0034a988;
      DAT_0034a988 = puVar7;
    }
    puVar4 = DAT_0034a988;
    DAT_0034a988[2] = local_4c;
    puVar4[4] = (uint)local_48;
    puVar4[3] = (uint)local_50;
    *puVar4 = local_54;
    puVar4[1] = local_58;
  }
LAB_002b986a:
  if (local_50 == (int *)0x0) {
    return 0;
  }
  pcVar15 = (char *)(local_4c + local_50[2]);
  if (*pcVar15 != '\x01') {
    return 1;
  }
  param_3[2] = 0;
  if (local_48 != (int *)0x0) {
    for (piVar9 = (int *)(local_4c + local_48[2]); *piVar9 != 0; piVar9 = piVar9 + 2) {
      if (*piVar9 == 3) {
        param_3[2] = piVar9[1];
        break;
      }
    }
  }
  FUN_002b92f5();
  uVar10 = FUN_002b9337(pcVar15 + 4,&local_3c,extraout_ECX,extraout_ECX);
  if ((pcVar15[2] != -1) && (pcVar15[3] == ';')) {
    FUN_002b92f5();
    piVar9 = (int *)FUN_002b9337(uVar10,&local_38,extraout_EDX,extraout_EDX);
    if (local_38 == 0) {
      return 1;
    }
    if (((uint)piVar9 & 3) == 0) {
      pcVar1 = (char *)*param_3;
      if (pcVar1 < pcVar15 + *piVar9) {
        return 1;
      }
      uVar14 = local_38 - 1;
      if (pcVar1 < pcVar15 + piVar9[uVar14 * 2]) {
        local_44 = (int *)0x0;
        local_48 = (int *)uVar14;
        do {
          while( true ) {
            if (local_48 <= local_44) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar14 = (uint)((int)local_48 + (int)local_44) >> 1;
            if (pcVar15 + piVar9[uVar14 * 2] <= pcVar1) break;
            local_48 = (int *)uVar14;
          }
          local_44 = (int *)(uVar14 + 1);
        } while (pcVar15 + piVar9[uVar14 * 2 + 2] <= pcVar1);
      }
      iVar2 = (piVar9 + uVar14 * 2)[1];
      FUN_002b95ff();
      iVar11 = FUN_002b9263();
      FUN_002b9337(pcVar15 + iVar2 + iVar11 + 8,&local_34,extraout_ECX_00,extraout_ECX_00);
      iVar11 = piVar9[uVar14 * 2];
      if ((char *)*param_3 < pcVar15 + iVar11 + local_34) {
        param_3[4] = (uint)(pcVar15 + iVar2);
      }
      param_3[3] = (uint)(pcVar15 + iVar11);
      return 1;
    }
  }
  local_30 = param_3[1];
  local_2c = param_3[2];
  local_34 = 0;
  local_28 = local_3c;
  local_24 = 4;
  uVar14 = FUN_002b9500(*param_3);
  param_3[4] = uVar14;
  if (uVar14 != 0) {
    FUN_002b95ff();
    FUN_002b92f5();
    FUN_002b9337(param_3[4] + 8,&local_38,extraout_EDX_00,extraout_EDX_00);
    param_3[3] = local_38;
  }
  return 1;
}



/* 0x002a9a88 FUN_002b9a88 */

int FUN_002b9a88(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  uint local_14;
  uint local_10 [2];
  
  FUN_002b95ff();
  FUN_002b92b3();
  FUN_002b9337(param_2 + 8,&local_14,extraout_EDX,extraout_EDX);
  FUN_002b95ff();
  FUN_002b92b3();
  FUN_002b9337(param_3 + 8,local_10);
  iVar1 = 1;
  if (local_14 <= local_10[0]) {
    iVar1 = -(uint)(local_14 < local_10[0]);
  }
  return iVar1;
}



/* 0x002a9b01 FUN_002b9b01 */

int FUN_002b9b01(void)

{
  uint *in_EAX;
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int *in_EDX;
  int local_28;
  uint local_20;
  uint local_10;
  
  local_28 = 0;
  uVar2 = 0;
  do {
    if (*in_EDX == 0) {
      return local_28;
    }
    if (in_EDX[1] == 0) {
      local_20 = uVar2;
    }
    else {
      local_20 = (int)in_EDX + (4 - in_EDX[1]);
      if (local_20 == uVar2) {
        local_20 = uVar2;
      }
      else {
        uVar1 = FUN_002b9458();
        if (uVar1 == 0xff) {
          return -1;
        }
        FUN_002b92b3();
        uVar3 = (ushort)in_EAX[4];
        if ((uVar3 & 0x7f8) == 0x7f8) {
          uVar2 = in_EAX[4] & 0xfffff807 | (uVar1 & 0xff) << 3;
          *(short *)(in_EAX + 4) = (short)uVar2;
        }
        else {
          uVar2 = (uint)(byte)(uVar3 >> 3);
          if (uVar2 != uVar1) {
            *(byte *)(in_EAX + 4) = (byte)in_EAX[4] | 4;
          }
        }
      }
      FUN_002b9337(in_EDX + 2,&local_10,uVar2,uVar2);
      uVar2 = FUN_002b9263();
      uVar1 = 0xffffffff;
      if (uVar2 < 4) {
        uVar1 = (1 << ((char)uVar2 * '\b' & 0x1fU)) - 1;
      }
      if (((uVar1 & local_10) != 0) && (local_28 = local_28 + 1, local_10 < *in_EAX)) {
        *in_EAX = local_10;
      }
    }
    in_EDX = (int *)((int)in_EDX + *in_EDX + 4);
    uVar2 = local_20;
  } while( true );
}



/* 0x002a9c1a FUN_002b9c1a */

void FUN_002b9c1a(int *param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int *in_EDX;
  uint uVar4;
  uint local_24;
  int local_20;
  uint local_10;
  
  local_24 = *(uint *)(in_EAX + 0x10) >> 3 & 0xff;
  FUN_002b92b3();
  iVar2 = 0;
  for (; *param_1 != 0; param_1 = (int *)((int)param_1 + *param_1 + 4)) {
    local_20 = iVar2;
    if (param_1[1] != 0) {
      if ((*(byte *)(in_EAX + 0x10) & 4) != 0) {
        local_20 = (int)param_1 + (4 - param_1[1]);
        if (local_20 != iVar2) {
          local_24 = FUN_002b9458();
          iVar2 = FUN_002b92b3();
        }
      }
      if (local_24 == 0) {
        uVar4 = param_1[2];
      }
      else {
        FUN_002b9337(param_1 + 2,&local_10,iVar2,iVar2);
        uVar3 = FUN_002b9263();
        uVar4 = 0xffffffff;
        if (uVar3 < 4) {
          uVar4 = (1 << ((char)uVar3 * '\b' & 0x1fU)) - 1;
        }
        uVar4 = local_10 & uVar4;
      }
      if ((uVar4 != 0) && (iVar2 = *in_EDX, iVar2 != 0)) {
        iVar1 = *(int *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = iVar1 + 1;
        *(int **)(iVar2 + 8 + iVar1 * 4) = param_1;
      }
    }
    iVar2 = local_20;
  }
  return;
}



/* 0x002a9d08 FUN_002b9d08 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002b9d08(void)

{
  size_t __size;
  uint *puVar1;
  void *pvVar2;
  uint *in_EAX;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  uint in_EDX;
  uint uVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  uint *local_48;
  uint local_44;
  uint *local_40;
  uint local_3c;
  uint local_34;
  uint local_28;
  uint *local_24;
  void *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2b9d15;
  if ((in_EAX[4] & 1) != 0) goto LAB_002b9d29;
  local_34 = in_EAX[4] >> 0xb;
  if (local_34 == 0) {
    if ((in_EAX[4] & 2) == 0) {
      local_34 = FUN_002b9b01();
      if (local_34 != 0xffffffff) goto LAB_002b9d90;
LAB_002b9d5d:
      in_EAX[4] = 0;
      *(undefined2 *)(in_EAX + 4) = 0x7f8;
      in_EAX[3] = (uint)&DAT_0034a974;
    }
    else {
      for (piVar11 = (int *)in_EAX[3]; *piVar11 != 0; piVar11 = piVar11 + 1) {
        iVar5 = FUN_002b9b01();
        if (iVar5 == -1) goto LAB_002b9d5d;
        local_34 = local_34 + iVar5;
      }
LAB_002b9d90:
      if ((local_34 & 0x1fffff) == local_34) {
        uVar10 = in_EAX[4] & 0x7ff | local_34 << 0xb;
      }
      else {
        uVar10 = in_EAX[4] & 0x7ff;
      }
      in_EAX[4] = uVar10;
      if (local_34 != 0) goto LAB_002b9dc1;
    }
  }
  else {
LAB_002b9dc1:
    __size = local_34 * 4 + 8;
    local_24 = malloc(__size);
    if (local_24 != (uint *)0x0) {
      local_24[1] = 0;
      local_20 = malloc(__size);
      if (local_20 != (void *)0x0) {
        *(undefined4 *)((int)local_20 + 4) = 0;
      }
      if ((in_EAX[4] & 2) == 0) {
        FUN_002b9c1a(in_EAX[3]);
      }
      else {
        for (piVar11 = (int *)in_EAX[3]; *piVar11 != 0; piVar11 = piVar11 + 1) {
          FUN_002b9c1a(*piVar11);
        }
      }
      pvVar2 = local_20;
      puVar1 = local_24;
      if ((local_24 != (uint *)0x0) && (local_24[1] != local_34)) {
LAB_002ba162:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((in_EAX[4] & 4) == 0) {
        if ((in_EAX[4] & 0x7f8) == 0) {
          pcVar3 = FUN_002b9140;
        }
        else {
          pcVar3 = FUN_002b93e0;
        }
      }
      else {
        pcVar3 = FUN_002b9a88;
      }
      if (local_20 == (void *)0x0) {
        FUN_002b91f0(local_24);
      }
      else {
        uVar10 = local_24[1];
        puVar12 = &DAT_0034a970;
        local_40 = local_24 + 2;
        for (uVar9 = 0; uVar9 != uVar10; uVar9 = uVar9 + 1) {
          while ((puVar12 != &DAT_0034a970 && (iVar5 = (*pcVar3)(), iVar5 < 0))) {
            uVar7 = (int)puVar12 - (int)(puVar1 + 2) & 0xfffffffc;
            puVar12 = *(uint **)((int)pvVar2 + uVar7 + 8);
            *(undefined4 *)((int)pvVar2 + uVar7 + 8) = 0;
          }
          *(uint **)((int)pvVar2 + uVar9 * 4 + 8) = puVar12;
          puVar12 = local_40;
          local_40 = local_40 + 1;
        }
        local_44 = 0;
        iVar5 = 0;
        for (local_40 = (uint *)0x0; local_40 != (uint *)uVar10;
            local_40 = (uint *)((int)local_40 + 1)) {
          if (*(int *)((int)pvVar2 + (int)local_40 * 4 + 8) == 0) {
            *(uint *)((int)pvVar2 + iVar5 * 4 + 8) = puVar1[(int)local_40 + 2];
            iVar5 = iVar5 + 1;
          }
          else {
            puVar1[local_44 + 2] = puVar1[(int)local_40 + 2];
            local_44 = local_44 + 1;
          }
        }
        puVar1[1] = local_44;
        *(int *)((int)pvVar2 + 4) = iVar5;
        if (*(int *)((int)local_20 + 4) + local_24[1] != local_34) goto LAB_002ba162;
        FUN_002b91f0(local_20);
        pvVar2 = local_20;
        puVar1 = local_24;
        iVar5 = *(int *)((int)local_20 + 4);
        if (iVar5 != 0) {
          local_3c = local_24[1];
          local_48 = local_24 + iVar5;
          do {
            iVar5 = iVar5 + -1;
            uVar10 = *(uint *)((int)pvVar2 + iVar5 * 4 + 8);
            while (local_3c != 0) {
              iVar6 = (*pcVar3)();
              if (iVar6 < 1) break;
              local_48[local_3c + 1] = puVar1[local_3c + 1];
              local_3c = local_3c - 1;
            }
            local_48 = local_48 + -1;
            puVar1[local_3c + iVar5 + 2] = uVar10;
          } while (iVar5 != 0);
          puVar1[1] = puVar1[1] + *(int *)((int)pvVar2 + 4);
        }
        free(local_20);
      }
      *local_24 = in_EAX[3];
      in_EAX[3] = (uint)local_24;
      *(byte *)(in_EAX + 4) = (byte)in_EAX[4] | 1;
    }
  }
  if (in_EDX < *in_EAX) {
    return 0;
  }
LAB_002b9d29:
  uVar10 = in_EAX[4];
  if ((uVar10 & 1) == 0) {
    if ((uVar10 & 2) == 0) {
      iVar5 = FUN_002b9500(in_EDX);
      return iVar5;
    }
    for (piVar11 = (int *)in_EAX[3]; *piVar11 != 0; piVar11 = piVar11 + 1) {
      iVar5 = FUN_002b9500(in_EDX);
      if (iVar5 != 0) {
        return iVar5;
      }
    }
  }
  else if ((uVar10 & 4) == 0) {
    if ((in_EAX[4] & 0x7f8) == 0) {
      uVar10 = 0;
      local_34 = *(uint *)(in_EAX[3] + 4);
      while (uVar10 < local_34) {
        uVar9 = local_34 + uVar10 >> 1;
        iVar5 = *(int *)(in_EAX[3] + 8 + uVar9 * 4);
        if (in_EDX < *(uint *)(iVar5 + 8)) {
          local_34 = uVar9;
        }
        else {
          if (in_EDX < *(uint *)(iVar5 + 8) + *(int *)(iVar5 + 0xc)) {
            return iVar5;
          }
          uVar10 = uVar9 + 1;
        }
      }
    }
    else {
      uVar9 = in_EAX[3];
      FUN_002b92b3();
      uVar10 = 0;
      uVar4 = extraout_EDX;
      uVar7 = *(uint *)(uVar9 + 4);
      while (uVar10 < uVar7) {
        uVar8 = uVar7 + uVar10 >> 1;
        iVar5 = *(int *)(uVar9 + 8 + uVar8 * 4);
        uVar4 = FUN_002b9337(iVar5 + 8,&local_28,uVar4,uVar4);
        FUN_002b9337(uVar4,&local_24);
        if (local_28 <= in_EDX) {
          if (in_EDX < local_28 + (int)local_24) {
            return iVar5;
          }
          uVar10 = uVar8 + 1;
          uVar8 = uVar7;
        }
        uVar4 = extraout_EDX_00;
        uVar7 = uVar8;
      }
    }
  }
  else {
    uVar10 = in_EAX[3];
    local_34 = 0;
    uVar9 = *(uint *)(uVar10 + 4);
    while (local_34 < uVar9) {
      uVar7 = uVar9 + local_34 >> 1;
      iVar5 = *(int *)(uVar10 + 8 + uVar7 * 4);
      FUN_002b95ff();
      FUN_002b92b3();
      uVar4 = FUN_002b9337(iVar5 + 8,&local_28,extraout_ECX,extraout_ECX);
      FUN_002b9337(uVar4,&local_24);
      if (local_28 <= in_EDX) {
        if (in_EDX < local_28 + (int)local_24) {
          return iVar5;
        }
        local_34 = uVar7 + 1;
        uVar7 = uVar9;
      }
      uVar9 = uVar7;
    }
  }
  return 0;
}



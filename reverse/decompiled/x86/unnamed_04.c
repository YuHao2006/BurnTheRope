/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x002800d0 FUN_002900d0 */

int * FUN_002900d0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if ((uint)piVar1[2] < (uint)piVar1[3]) {
      piVar1[2] = piVar1[2] + 4;
    }
    else {
      (**(code **)(*piVar1 + 0x28))(piVar1);
    }
    param_1[1] = -1;
  }
  return param_1;
}



/* 0x00280110 FUN_00290110 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00290110(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00287700(&DAT_0034a914);
  piVar1 = (int *)(*(int *)(*param_2 + 0xc) + iVar3 * 4);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
                    /* try { // try from 00290157 to 0029015b has its CatchHandler @ 00290213 */
    puVar4 = operator_new(0x70);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &PTR_FUN_00342550;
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
                    /* try { // try from 002901ed to 002901f1 has its CatchHandler @ 00290220 */
    FUN_0028d060(puVar4,param_2);
    FUN_002875f0(*param_2,puVar4,iVar3);
    return *piVar1;
  }
  return iVar2;
}



/* 0x00280250 FUN_00290250 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00290250(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00287700(&DAT_0034a904);
  piVar1 = (int *)(*(int *)(*param_2 + 0xc) + iVar3 * 4);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
                    /* try { // try from 00290297 to 0029029b has its CatchHandler @ 00290322 */
    puVar4 = operator_new(0x128);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &DAT_00342570;
    puVar4[3] = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined1 *)(puVar4 + 0x49) = 0;
                    /* try { // try from 002902fc to 00290300 has its CatchHandler @ 0029032f */
    FUN_0028c480(puVar4,param_2);
    FUN_002875f0(*param_2,puVar4,iVar3);
    return *piVar1;
  }
  return iVar2;
}



/* 0x00280360 FUN_00290360 */

undefined4 *
FUN_00290360(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 **ppuVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uStack_c0;
  undefined1 *local_bc;
  int local_b8 [10];
  undefined4 auStack_90 [12];
  undefined4 uStack_60;
  undefined1 *local_5c;
  int local_58;
  undefined1 local_40 [4];
  uint local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int *local_20;
  undefined1 local_11;
  int local_10;
  
  local_20 = param_3;
  local_30 = param_4;
  local_58 = param_5 + 0x6c;
  local_5c = &local_11;
  uStack_60 = 0x29038a;
  local_38 = FUN_00290250();
  local_b8[1] = local_38 + 0x2c;
  local_b8[2] = *(uint *)(param_5 + 0xc);
  local_3c = local_b8[2] & 0x4a;
  if ((local_3c == 8 || local_3c == 0x40) || (local_2c = -param_7, 0 < param_7)) {
    local_2c = param_7;
  }
  local_b8[3] = (int)(local_3c != 8 && local_3c != 0x40);
  local_b8[0] = local_2c;
  local_bc = local_40;
  uStack_c0 = 0x290408;
  local_34 = local_b8[3];
  local_28 = local_b8[1];
  local_24 = local_b8[2];
  local_10 = FUN_0028f660();
  iVar4 = local_38;
  ppuVar6 = &local_bc;
  puVar3 = auStack_90 + (0x14 - local_10);
  if (*(char *)(local_38 + 0x10) != '\0') {
    local_2c = local_38;
    iVar7 = -(local_10 * 8 + 0x26U & 0xfffffff0);
    *(undefined4 **)((int)local_b8 + iVar7 + 0x14) = puVar3;
    puVar3 = (undefined4 *)((int)auStack_90 + iVar7 + 8);
    *(int **)((int)local_b8 + iVar7 + 0x18) = &local_10;
    *(int *)((int)local_b8 + iVar7 + 0xc) = param_5;
    *(undefined4 **)((int)local_b8 + iVar7 + 0x10) = puVar3;
    *(undefined4 *)((int)local_b8 + iVar7 + 8) = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)((int)local_b8 + iVar7 + 4) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)((int)local_b8 + iVar7) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)((int)local_b8 + iVar7 + -4) = param_2;
    *(undefined4 *)((int)local_b8 + iVar7 + -8) = 0x290557;
    FUN_0028e260();
    ppuVar6 = (undefined1 **)((int)local_b8 + iVar7 + -4);
    iVar4 = local_2c;
  }
  puVar8 = puVar3;
  iVar7 = local_10;
  if (local_34 == 0) {
    if (((local_24 & 0x200) != 0) && (param_7 != 0)) {
      if (local_3c == 0x40) {
        iVar7 = local_10 + 1;
        puVar8 = puVar3 + -1;
        local_10 = iVar7;
        *puVar8 = *(undefined4 *)(iVar4 + 0x3c);
      }
      else {
        iVar7 = local_10 + 2;
        puVar8 = puVar3 + -2;
        local_10 = iVar7;
        puVar3[-1] = *(undefined4 *)(local_28 + (((local_24 & 0x4000) != 0) + 2) * 4);
        *puVar8 = *(undefined4 *)(iVar4 + 0x3c);
      }
    }
  }
  else if (param_7 < 0) {
    iVar7 = local_10 + 1;
    local_10 = iVar7;
    puVar3[-1] = *(undefined4 *)(iVar4 + 0x2c);
    puVar8 = puVar3 + -1;
  }
  else if ((local_24 & 0x800) != 0) {
    iVar7 = local_10 + 1;
    local_10 = iVar7;
    puVar3[-1] = *(undefined4 *)(iVar4 + 0x30);
    puVar8 = puVar3 + -1;
  }
  iVar4 = *(int *)(param_5 + 8);
  puVar3 = ppuVar6;
  if (iVar7 < iVar4) {
    iVar7 = -(iVar4 * 4 + 0x1eU & 0xfffffff0);
    puVar3 = (undefined4 *)((int)ppuVar6 + iVar7);
    *(undefined4 **)((int)ppuVar6 + iVar7 + 0x14) = puVar8;
    puVar8 = (undefined4 *)((uint)((int)ppuVar6 + iVar7 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar6 + iVar7 + 0x18) = &local_10;
    *(int *)((int)ppuVar6 + iVar7 + 8) = iVar4;
    *(int *)((int)ppuVar6 + iVar7 + 0xc) = param_5;
    *(undefined4 **)((int)ppuVar6 + iVar7 + 0x10) = puVar8;
    *(undefined4 *)((int)ppuVar6 + iVar7 + 4) = param_6;
    *(undefined4 *)((int)ppuVar6 + iVar7) = param_2;
    *(undefined4 *)((int)ppuVar6 + iVar7 + -4) = 0x290490;
    FUN_0028f610();
    iVar7 = local_10;
  }
  piVar2 = local_20;
  cVar5 = (char)local_30;
  *(undefined4 *)(param_5 + 8) = 0;
  if (cVar5 == '\0') {
    iVar4 = *local_20;
    puVar3[2] = iVar7;
    puVar3[1] = puVar8;
    *puVar3 = piVar2;
    pcVar1 = *(code **)(iVar4 + 0x30);
    puVar3[-1] = 0x2904bb;
    iVar4 = (*pcVar1)();
    if (iVar4 != iVar7) {
      cVar5 = '\x01';
    }
  }
  *param_1 = local_20;
  *(char *)(param_1 + 1) = cVar5;
  return param_1;
}



/* 0x00280870 FUN_00290870 */

undefined4 *
FUN_00290870(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,uint param_7,int param_8)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined1 **ppuVar7;
  undefined4 *puVar8;
  undefined4 uStack_110;
  undefined1 *local_10c;
  uint local_108 [10];
  undefined4 auStack_e0 [32];
  undefined4 uStack_60;
  undefined1 *local_5c;
  int local_58;
  undefined1 local_40 [4];
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  undefined1 local_11;
  int local_10;
  
  local_28 = param_3;
  local_20 = param_8;
  local_34 = param_4;
  local_24 = param_7;
  local_58 = param_5 + 0x6c;
  local_5c = &local_11;
  uStack_60 = 0x2908a6;
  iVar3 = FUN_00290250();
  local_108[2] = iVar3 + 0x2c;
  local_108[3] = *(uint *)(param_5 + 0xc);
  local_3c = local_108[3] & 0x4a;
  if ((local_3c != 8 && local_3c != 0x40) &&
     (-1 < (int)(((local_20 >> 0x1f) - local_20) - (uint)((uint)(local_20 >> 0x1f) < local_24)))) {
    local_108[0] = -local_24;
    local_108[1] = -(local_20 + (uint)(local_24 != 0));
  }
  else {
    local_108[0] = local_24;
    local_108[1] = local_20;
  }
  local_108[4] = (uint)(local_3c != 8 && local_3c != 0x40);
  local_10c = local_40;
  uStack_110 = 0x290927;
  local_38 = local_108[4];
  local_30 = local_108[2];
  local_2c = local_108[3];
  local_10 = FUN_0028fae0();
  ppuVar7 = &local_10c;
  puVar4 = auStack_e0 + (0x28 - local_10);
  if (*(char *)(iVar3 + 0x10) != '\0') {
    iVar6 = -(local_10 * 8 + 0x26U & 0xfffffff0);
    *(undefined4 **)((int)local_108 + iVar6 + 0x14) = puVar4;
    *(int **)((int)local_108 + iVar6 + 0x18) = &local_10;
    puVar4 = (undefined4 *)((int)auStack_e0 + iVar6 + 8);
    *(undefined4 **)((int)local_108 + iVar6 + 0x10) = puVar4;
    *(int *)((int)local_108 + iVar6 + 0xc) = param_5;
    *(undefined4 *)((int)local_108 + iVar6 + 8) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)((int)local_108 + iVar6 + 4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)((int)local_108 + iVar6) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)local_108 + iVar6 + -4) = param_2;
    *(undefined4 *)((int)local_108 + iVar6 + -8) = 0x290a84;
    FUN_0028e260();
    ppuVar7 = (undefined1 **)((int)local_108 + iVar6 + -4);
  }
  puVar8 = puVar4;
  iVar6 = local_10;
  if (local_38 == 0) {
    if (((local_2c & 0x200) != 0) && (local_20 != 0 || local_24 != 0)) {
      if (local_3c == 0x40) {
        iVar6 = local_10 + 1;
        puVar8 = puVar4 + -1;
        local_10 = iVar6;
        *puVar8 = *(undefined4 *)(iVar3 + 0x3c);
      }
      else {
        iVar6 = local_10 + 2;
        puVar8 = puVar4 + -2;
        local_10 = iVar6;
        puVar4[-1] = *(undefined4 *)(local_30 + (((local_2c & 0x4000) != 0) + 2) * 4);
        *puVar8 = *(undefined4 *)(iVar3 + 0x3c);
      }
    }
  }
  else if (local_20 < 0) {
    iVar6 = local_10 + 1;
    local_10 = iVar6;
    puVar4[-1] = *(undefined4 *)(iVar3 + 0x2c);
    puVar8 = puVar4 + -1;
  }
  else if ((local_2c & 0x800) != 0) {
    iVar6 = local_10 + 1;
    local_10 = iVar6;
    puVar4[-1] = *(undefined4 *)(iVar3 + 0x30);
    puVar8 = puVar4 + -1;
  }
  iVar3 = *(int *)(param_5 + 8);
  puVar4 = ppuVar7;
  if (iVar6 < iVar3) {
    iVar6 = -(iVar3 * 4 + 0x1eU & 0xfffffff0);
    puVar4 = (undefined4 *)((int)ppuVar7 + iVar6);
    *(undefined4 **)((int)ppuVar7 + iVar6 + 0x14) = puVar8;
    puVar8 = (undefined4 *)((uint)((int)ppuVar7 + iVar6 + 0x2f) & 0xfffffff0);
    *(int **)((int)ppuVar7 + iVar6 + 0x18) = &local_10;
    *(int *)((int)ppuVar7 + iVar6 + 8) = iVar3;
    *(int *)((int)ppuVar7 + iVar6 + 0xc) = param_5;
    *(undefined4 **)((int)ppuVar7 + iVar6 + 0x10) = puVar8;
    *(undefined4 *)((int)ppuVar7 + iVar6 + 4) = param_6;
    *(undefined4 *)((int)ppuVar7 + iVar6) = param_2;
    *(undefined4 *)((int)ppuVar7 + iVar6 + -4) = 0x2909ac;
    FUN_0028f610();
    iVar6 = local_10;
  }
  piVar2 = local_28;
  *(undefined4 *)(param_5 + 8) = 0;
  cVar5 = (char)local_34;
  if (cVar5 == '\0') {
    iVar3 = *local_28;
    local_24 = iVar6;
    puVar4[2] = iVar6;
    puVar4[1] = puVar8;
    *puVar4 = piVar2;
    pcVar1 = *(code **)(iVar3 + 0x30);
    puVar4[-1] = 0x2909dc;
    iVar3 = (*pcVar1)();
    if (iVar3 != local_24) {
      cVar5 = '\x01';
    }
  }
  *param_1 = local_28;
  *(char *)(param_1 + 1) = cVar5;
  return param_1;
}



/* 0x00280b60 FUN_00290b60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00290b60(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined1 *param_5,undefined4 param_6,char param_7,undefined8 param_8)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 uStack_80;
  undefined1 *local_7c [2];
  size_t local_74 [3];
  undefined8 uStack_68;
  int iStack_60;
  undefined8 local_5c;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined4 *local_48;
  int *local_44;
  int local_40;
  undefined1 local_35;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c [24];
  undefined4 uStack_14;
  
  uStack_14 = 0x290b6b;
  local_44 = param_3;
  local_5c = param_8;
  local_50 = param_4;
  local_7c[1] = param_5 + 0x6c;
  local_7c[0] = &local_35;
  uStack_80 = 0x290ba6;
  local_4c = local_7c[1];
  local_40 = FUN_00290250();
  local_74[0] = (size_t)param_7;
  local_7c[1] = local_2c;
  local_7c[0] = param_5;
  iVar12 = 6;
  if (-1 < *(int *)(param_5 + 4)) {
    iVar12 = *(int *)(param_5 + 4);
  }
  uStack_80 = 0x290bd7;
  local_48 = (undefined4 *)local_7c[1];
  FUN_002a7960();
  iVar7 = iVar12 + 0x138;
  if ((param_5[0xc] & 4) == 0) {
    iVar7 = iVar12 + 0x1e;
  }
  iVar7 = -(iVar7 + 0x1eU & 0xfffffff0);
  *(undefined4 *)((int)local_7c + iVar7 + -4) = 0x290bf7;
  local_30 = FUN_00287210();
  uVar5 = local_5c;
  pcVar1 = local_2c + iVar7 + -0x24;
  *(undefined4 **)((int)local_74 + iVar7 + 4) = local_48;
  *(int *)((int)local_74 + iVar7 + 8) = iVar12;
  *(undefined4 *)((int)local_74 + iVar7) = 0;
  *(undefined8 *)((int)local_74 + iVar7 + 0xc) = uVar5;
  *(char **)((int)local_7c + iVar7 + 4) = pcVar1;
  *(undefined4 **)((int)local_7c + iVar7) = &local_30;
  *(undefined4 *)((int)local_7c + iVar7 + -4) = 0x290c2e;
  local_34 = FUN_0026cef0();
  *(undefined1 **)((int)local_7c + iVar7) = local_4c;
  *(undefined4 *)((int)local_7c + iVar7 + -4) = 0x290c3c;
  piVar8 = (int *)FUN_0028bd40();
  iVar4 = -(local_34 * 4 + 0x1eU & 0xfffffff0);
  iVar12 = *piVar8;
  *(char **)((int)local_74 + iVar4 + iVar7) = pcVar1 + local_34;
  puVar17 = (undefined4 *)((uint)(local_2c + iVar4 + iVar7 + -0x21) & 0xfffffff0);
  local_48 = puVar17;
  *(char **)((int)local_7c + iVar4 + iVar7 + 4) = pcVar1;
  *(int **)((int)local_7c + iVar4 + iVar7) = piVar8;
  *(undefined4 **)((int)local_74 + iVar4 + iVar7 + 4) = puVar17;
  pcVar2 = *(code **)(iVar12 + 0x2c);
  *(undefined4 *)((int)local_7c + iVar4 + iVar7 + -4) = 0x290c6b;
  (*pcVar2)();
  iVar12 = local_34;
  *(undefined4 *)((int)local_7c + iVar4 + iVar7 + 4) = 0x2e;
  *(char **)((int)local_7c + iVar4 + iVar7) = pcVar1;
  *(int *)((int)local_74 + iVar4 + iVar7) = iVar12;
  local_4c = (undefined1 *)iVar12;
  *(undefined4 *)((int)local_7c + iVar4 + iVar7 + -4) = 0x290c85;
  pvVar9 = memchr(*(void **)((int)local_7c + iVar4 + iVar7),
                  *(int *)((int)local_7c + iVar4 + iVar7 + 4),
                  *(size_t *)((int)local_74 + iVar4 + iVar7));
  if (pvVar9 == (void *)0x0) {
    puVar13 = (undefined4 *)0x0;
  }
  else {
    puVar13 = puVar17 + ((int)pvVar9 - (int)pcVar1);
    *puVar13 = *(undefined4 *)(local_40 + 0x24);
  }
  puVar16 = local_4c;
  puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7);
  if (*(char *)(local_40 + 0x10) == '\0') goto LAB_00290d70;
  if ((puVar13 == (undefined4 *)0x0) && (2 < (int)local_4c)) {
    puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7);
    if ('9' < (char)local_2c[iVar7 + -0x23]) goto LAB_00290d70;
    local_5c = CONCAT71(local_5c._1_7_,local_2c[iVar7 + -0x22]);
    puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7);
    if (((char)local_2c[iVar7 + -0x23] < '0') ||
       (puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7),
       9 < (byte)(local_2c[iVar7 + -0x22] - 0x30))) goto LAB_00290d70;
  }
  iVar12 = -((int)local_4c * 8 + 0x1eU & 0xfffffff0);
  puVar14 = (undefined1 *)((int)local_7c + iVar12 + iVar4 + iVar7);
  local_48 = (undefined4 *)((uint)(local_2c + iVar12 + iVar4 + iVar7 + -0x21) & 0xfffffff0);
  if ((*pcVar1 == '+') || (*pcVar1 == '-')) {
    *local_48 = *puVar17;
    iVar15 = 1;
    local_34 = (int)local_4c + -1;
    iVar10 = 4;
  }
  else {
    iVar10 = 0;
    iVar15 = 0;
  }
  iVar11 = iVar10 + (int)local_48;
  *(int *)((int)local_74 + iVar12 + iVar4 + iVar7 + 0x10) = (int)puVar17 + iVar10;
  iVar10 = local_40;
  *(int *)((int)local_74 + iVar12 + iVar4 + iVar7 + 0xc) = iVar11;
  *(undefined4 **)((int)local_74 + iVar12 + iVar4 + iVar7 + 8) = puVar13;
  *(int **)(local_2c + iVar12 + iVar4 + iVar7 + -0x34) = &local_34;
  *(undefined4 *)((int)local_74 + iVar12 + iVar4 + iVar7 + 4) = *(undefined4 *)(iVar10 + 0x28);
  *(undefined4 *)((int)local_74 + iVar12 + iVar4 + iVar7) = *(undefined4 *)(iVar10 + 0xc);
  uVar3 = *(undefined4 *)(iVar10 + 8);
  *(undefined4 *)((int)local_7c + iVar12 + iVar4 + iVar7) = param_2;
  *(undefined4 *)((int)local_7c + iVar12 + iVar4 + iVar7 + 4) = uVar3;
  *(undefined4 *)((int)local_7c + iVar12 + iVar4 + iVar7 + -4) = 0x290d5e;
  FUN_0028e190();
  puVar16 = (undefined1 *)(iVar15 + local_34);
  local_34 = (int)puVar16;
LAB_00290d70:
  puVar17 = local_48;
  iVar12 = *(int *)(param_5 + 8);
  puVar13 = (undefined4 *)puVar14;
  if ((int)puVar16 < iVar12) {
    iVar7 = -(iVar12 * 4 + 0x1eU & 0xfffffff0);
    puVar13 = (undefined4 *)(puVar14 + iVar7);
    *(int *)(puVar14 + iVar7 + 8) = iVar12;
    *(undefined4 **)(puVar14 + iVar7 + 0x14) = puVar17;
    *(undefined4 *)(puVar14 + iVar7 + 4) = param_6;
    *(int **)(puVar14 + iVar7 + 0x18) = &local_34;
    *(undefined4 **)(puVar14 + iVar7 + 0x10) =
         (undefined4 *)((uint)(puVar14 + iVar7 + 0x2f) & 0xfffffff0);
    *(undefined1 **)(puVar14 + iVar7 + 0xc) = param_5;
    *(undefined4 *)(puVar14 + iVar7) = param_2;
    *(undefined4 *)(puVar14 + iVar7 + -4) = 0x290dbc;
    FUN_0028f610();
    puVar16 = (undefined1 *)local_34;
    local_48 = (undefined4 *)((uint)(puVar14 + iVar7 + 0x2f) & 0xfffffff0);
  }
  piVar8 = local_44;
  puVar17 = local_48;
  *(undefined4 *)(param_5 + 8) = 0;
  cVar6 = (char)local_50;
  if (cVar6 == '\0') {
    iVar12 = *local_44;
    local_40 = (int)puVar16;
    puVar13[2] = puVar16;
    puVar13[1] = puVar17;
    *puVar13 = piVar8;
    pcVar2 = *(code **)(iVar12 + 0x30);
    puVar13[-1] = 0x290dee;
    iVar12 = (*pcVar2)();
    if (local_40 != iVar12) {
      cVar6 = '\x01';
    }
  }
  *param_1 = local_44;
  *(char *)(param_1 + 1) = cVar6;
  return param_1;
}



/* 0x00280e90 FUN_00290e90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00290e90(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined1 *param_5,undefined4 param_6,char param_7,undefined8 param_8)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 uStack_80;
  undefined1 *local_7c [2];
  size_t local_74 [3];
  undefined8 uStack_68;
  int iStack_60;
  undefined8 local_5c;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined4 *local_48;
  int *local_44;
  int local_40;
  undefined1 local_35;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c [24];
  undefined4 uStack_14;
  
  uStack_14 = 0x290e9b;
  local_44 = param_3;
  local_5c = param_8;
  local_50 = param_4;
  local_7c[1] = param_5 + 0x6c;
  local_7c[0] = &local_35;
  uStack_80 = 0x290ed6;
  local_4c = local_7c[1];
  local_40 = FUN_00290250();
  local_74[0] = (size_t)param_7;
  local_7c[1] = local_2c;
  local_7c[0] = param_5;
  iVar12 = 6;
  if (-1 < *(int *)(param_5 + 4)) {
    iVar12 = *(int *)(param_5 + 4);
  }
  uStack_80 = 0x290f07;
  local_48 = (undefined4 *)local_7c[1];
  FUN_002a7960();
  iVar7 = iVar12 + 0x138;
  if ((param_5[0xc] & 4) == 0) {
    iVar7 = iVar12 + 0x1e;
  }
  iVar7 = -(iVar7 + 0x1eU & 0xfffffff0);
  *(undefined4 *)((int)local_7c + iVar7 + -4) = 0x290f27;
  local_30 = FUN_00287210();
  uVar5 = local_5c;
  pcVar1 = local_2c + iVar7 + -0x24;
  *(undefined4 **)((int)local_74 + iVar7 + 4) = local_48;
  *(int *)((int)local_74 + iVar7 + 8) = iVar12;
  *(undefined4 *)((int)local_74 + iVar7) = 0;
  *(undefined8 *)((int)local_74 + iVar7 + 0xc) = uVar5;
  *(char **)((int)local_7c + iVar7 + 4) = pcVar1;
  *(undefined4 **)((int)local_7c + iVar7) = &local_30;
  *(undefined4 *)((int)local_7c + iVar7 + -4) = 0x290f5e;
  local_34 = FUN_0026cef0();
  *(undefined1 **)((int)local_7c + iVar7) = local_4c;
  *(undefined4 *)((int)local_7c + iVar7 + -4) = 0x290f6c;
  piVar8 = (int *)FUN_0028bd40();
  iVar4 = -(local_34 * 4 + 0x1eU & 0xfffffff0);
  iVar12 = *piVar8;
  *(char **)((int)local_74 + iVar4 + iVar7) = pcVar1 + local_34;
  puVar17 = (undefined4 *)((uint)(local_2c + iVar4 + iVar7 + -0x21) & 0xfffffff0);
  local_48 = puVar17;
  *(char **)((int)local_7c + iVar4 + iVar7 + 4) = pcVar1;
  *(int **)((int)local_7c + iVar4 + iVar7) = piVar8;
  *(undefined4 **)((int)local_74 + iVar4 + iVar7 + 4) = puVar17;
  pcVar2 = *(code **)(iVar12 + 0x2c);
  *(undefined4 *)((int)local_7c + iVar4 + iVar7 + -4) = 0x290f9b;
  (*pcVar2)();
  iVar12 = local_34;
  *(undefined4 *)((int)local_7c + iVar4 + iVar7 + 4) = 0x2e;
  *(char **)((int)local_7c + iVar4 + iVar7) = pcVar1;
  *(int *)((int)local_74 + iVar4 + iVar7) = iVar12;
  local_4c = (undefined1 *)iVar12;
  *(undefined4 *)((int)local_7c + iVar4 + iVar7 + -4) = 0x290fb5;
  pvVar9 = memchr(*(void **)((int)local_7c + iVar4 + iVar7),
                  *(int *)((int)local_7c + iVar4 + iVar7 + 4),
                  *(size_t *)((int)local_74 + iVar4 + iVar7));
  if (pvVar9 == (void *)0x0) {
    puVar13 = (undefined4 *)0x0;
  }
  else {
    puVar13 = puVar17 + ((int)pvVar9 - (int)pcVar1);
    *puVar13 = *(undefined4 *)(local_40 + 0x24);
  }
  puVar16 = local_4c;
  puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7);
  if (*(char *)(local_40 + 0x10) == '\0') goto LAB_002910a0;
  if ((puVar13 == (undefined4 *)0x0) && (2 < (int)local_4c)) {
    puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7);
    if ('9' < (char)local_2c[iVar7 + -0x23]) goto LAB_002910a0;
    local_5c = CONCAT71(local_5c._1_7_,local_2c[iVar7 + -0x22]);
    puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7);
    if (((char)local_2c[iVar7 + -0x23] < '0') ||
       (puVar14 = (undefined1 *)((int)local_7c + iVar4 + iVar7),
       9 < (byte)(local_2c[iVar7 + -0x22] - 0x30))) goto LAB_002910a0;
  }
  iVar12 = -((int)local_4c * 8 + 0x1eU & 0xfffffff0);
  puVar14 = (undefined1 *)((int)local_7c + iVar12 + iVar4 + iVar7);
  local_48 = (undefined4 *)((uint)(local_2c + iVar12 + iVar4 + iVar7 + -0x21) & 0xfffffff0);
  if ((*pcVar1 == '+') || (*pcVar1 == '-')) {
    *local_48 = *puVar17;
    iVar15 = 1;
    local_34 = (int)local_4c + -1;
    iVar10 = 4;
  }
  else {
    iVar10 = 0;
    iVar15 = 0;
  }
  iVar11 = iVar10 + (int)local_48;
  *(int *)((int)local_74 + iVar12 + iVar4 + iVar7 + 0x10) = (int)puVar17 + iVar10;
  iVar10 = local_40;
  *(int *)((int)local_74 + iVar12 + iVar4 + iVar7 + 0xc) = iVar11;
  *(undefined4 **)((int)local_74 + iVar12 + iVar4 + iVar7 + 8) = puVar13;
  *(int **)(local_2c + iVar12 + iVar4 + iVar7 + -0x34) = &local_34;
  *(undefined4 *)((int)local_74 + iVar12 + iVar4 + iVar7 + 4) = *(undefined4 *)(iVar10 + 0x28);
  *(undefined4 *)((int)local_74 + iVar12 + iVar4 + iVar7) = *(undefined4 *)(iVar10 + 0xc);
  uVar3 = *(undefined4 *)(iVar10 + 8);
  *(undefined4 *)((int)local_7c + iVar12 + iVar4 + iVar7) = param_2;
  *(undefined4 *)((int)local_7c + iVar12 + iVar4 + iVar7 + 4) = uVar3;
  *(undefined4 *)((int)local_7c + iVar12 + iVar4 + iVar7 + -4) = 0x29108e;
  FUN_0028e190();
  puVar16 = (undefined1 *)(iVar15 + local_34);
  local_34 = (int)puVar16;
LAB_002910a0:
  puVar17 = local_48;
  iVar12 = *(int *)(param_5 + 8);
  puVar13 = (undefined4 *)puVar14;
  if ((int)puVar16 < iVar12) {
    iVar7 = -(iVar12 * 4 + 0x1eU & 0xfffffff0);
    puVar13 = (undefined4 *)(puVar14 + iVar7);
    *(int *)(puVar14 + iVar7 + 8) = iVar12;
    *(undefined4 **)(puVar14 + iVar7 + 0x14) = puVar17;
    *(undefined4 *)(puVar14 + iVar7 + 4) = param_6;
    *(int **)(puVar14 + iVar7 + 0x18) = &local_34;
    *(undefined4 **)(puVar14 + iVar7 + 0x10) =
         (undefined4 *)((uint)(puVar14 + iVar7 + 0x2f) & 0xfffffff0);
    *(undefined1 **)(puVar14 + iVar7 + 0xc) = param_5;
    *(undefined4 *)(puVar14 + iVar7) = param_2;
    *(undefined4 *)(puVar14 + iVar7 + -4) = 0x2910ec;
    FUN_0028f610();
    puVar16 = (undefined1 *)local_34;
    local_48 = (undefined4 *)((uint)(puVar14 + iVar7 + 0x2f) & 0xfffffff0);
  }
  piVar8 = local_44;
  puVar17 = local_48;
  *(undefined4 *)(param_5 + 8) = 0;
  cVar6 = (char)local_50;
  if (cVar6 == '\0') {
    iVar12 = *local_44;
    local_40 = (int)puVar16;
    puVar13[2] = puVar16;
    puVar13[1] = puVar17;
    *puVar13 = piVar8;
    pcVar2 = *(code **)(iVar12 + 0x30);
    puVar13[-1] = 0x29111e;
    iVar12 = (*pcVar2)();
    if (local_40 != iVar12) {
      cVar6 = '\x01';
    }
  }
  *param_1 = local_44;
  *(char *)(param_1 + 1) = cVar6;
  return param_1;
}



/* 0x002811c0 FUN_002911c0 */

int FUN_002911c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = -1;
  piVar1 = (int *)*param_1;
  if ((piVar1 == (int *)0x0) || (iVar2 = param_1[1], iVar2 != -1)) {
    return iVar2;
  }
  if ((int *)piVar1[2] < (int *)piVar1[3]) {
    iVar2 = *(int *)piVar1[2];
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  }
  if (iVar2 == -1) {
    *param_1 = 0;
    return -1;
  }
  param_1[1] = iVar2;
  return iVar2;
}



/* 0x00281220 FUN_00291220 */

bool FUN_00291220(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = '\x01';
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (cVar4 = '\0', param_1[1] == -1)) {
    if ((int *)piVar1[2] < (int *)piVar1[3]) {
      iVar3 = *(int *)piVar1[2];
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
    }
    if (iVar3 == -1) {
      *param_1 = 0;
      cVar4 = '\x01';
    }
    else {
      param_1[1] = iVar3;
      cVar4 = '\0';
    }
  }
  piVar1 = (int *)*param_2;
  cVar2 = '\x01';
  if ((piVar1 == (int *)0x0) || (cVar2 = '\0', param_2[1] != -1)) {
    return cVar2 == cVar4;
  }
  if ((int *)piVar1[2] < (int *)piVar1[3]) {
    iVar3 = *(int *)piVar1[2];
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
  }
  if (iVar3 == -1) {
    *param_2 = 0;
    return cVar4 == '\x01';
  }
  param_2[1] = iVar3;
  return cVar4 == '\0';
}



/* 0x002815e0 FUN_002915e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_002915e0(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,uint *param_7,int param_8,uint param_9,int param_10,uint *param_11)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  size_t sVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uStack_50;
  uint local_4c [5];
  int local_38;
  undefined1 uStack_35;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2915eb;
  local_4c[0] = param_10 + 0x6c;
  uStack_50 = 0x291603;
  local_2c = (uint *)FUN_0028bd40();
  iVar7 = -(param_9 * 8 + 0x1e & 0xfffffff0);
  *(int ***)((int)local_4c + iVar7 + 4) = &param_5;
  *(int ***)((int)local_4c + iVar7) = &param_3;
  puVar5 = (uint *)((int)local_4c + iVar7 + 0xc);
  local_34 = (uint *)&param_3;
  *(undefined4 *)((int)local_4c + iVar7 + -4) = 0x291631;
  cVar3 = FUN_00291220();
  if (cVar3 == '\0') {
    *(uint **)((int)local_4c + iVar7) = local_34;
    *(undefined4 *)((int)local_4c + iVar7 + -4) = 0x29188e;
    local_20 = (uint *)FUN_002911c0();
    puVar9 = (undefined4 *)((int)local_4c + iVar7);
    local_24 = (uint *)(param_9 * 2);
    if (local_24 != (uint *)0x0) {
      puVar10 = (uint *)0x0;
      puVar11 = (uint *)0x0;
      puVar8 = (uint *)param_8;
      local_30 = puVar5;
      do {
        while (puVar5 = (uint *)**(uint **)((int)puVar8 + (int)puVar11 * 4), puVar5 == local_20) {
LAB_002918dc:
          local_30[(int)puVar10] = (uint)puVar11;
          puVar11 = (uint *)((int)puVar11 + 1);
          puVar10 = (uint *)((int)puVar10 + 1);
          if (puVar11 == local_24) goto LAB_002918ed;
        }
        uVar4 = *local_2c;
        local_28 = puVar8;
        *(uint **)((int)local_4c + iVar7) = local_2c;
        *(uint **)((int)local_4c + iVar7 + 4) = puVar5;
        pcVar1 = *(code **)(uVar4 + 0x18);
        *(undefined4 *)((int)local_4c + iVar7 + -4) = 0x2918c2;
        puVar5 = (uint *)(*pcVar1)();
        puVar8 = local_28;
        if (local_20 == puVar5) goto LAB_002918dc;
        puVar11 = (uint *)((int)puVar11 + 1);
      } while (puVar11 != local_24);
LAB_002918ed:
      puVar5 = local_30;
      if (puVar10 == (uint *)0x0) {
        local_30 = (uint *)0x0;
        local_28 = (uint *)0x0;
      }
      else {
        *(uint **)((int)local_4c + iVar7) = local_34;
        *(undefined4 *)((int)local_4c + iVar7 + -4) = 0x291903;
        FUN_002900d0();
        local_24 = puVar10;
        iVar2 = -((int)puVar10 * 4 + 0x1eU & 0xfffffff0);
        puVar9 = (undefined4 *)((int)local_4c + iVar2 + iVar7);
        local_20 = (uint *)((int)local_4c + iVar2 + iVar7 + 0x17 & 0xfffffff0);
        local_28 = local_20;
        puVar10 = (uint *)0x0;
        do {
          *(undefined4 *)((int)local_4c + iVar2 + iVar7) =
               *(undefined4 *)(param_8 + puVar5[(int)puVar10] * 4);
          *(undefined4 *)((int)local_4c + iVar2 + iVar7 + -4) = 0x291941;
          sVar6 = wcslen(*(wchar_t **)((int)local_4c + iVar2 + iVar7));
          local_20[(int)puVar10] = sVar6;
          puVar10 = (uint *)((int)puVar10 + 1);
        } while (puVar10 != local_24);
        local_30 = (uint *)0x1;
        puVar10 = local_24;
      }
      goto LAB_00291649;
    }
  }
  puVar9 = (undefined4 *)((int)local_4c + iVar7);
  local_30 = (uint *)0x0;
  local_28 = (uint *)0x0;
  puVar10 = (uint *)0x0;
LAB_00291649:
  local_4c[4] = (int)local_30 << 2;
  do {
    puVar8 = (uint *)0x1;
    if ((param_3 != (int *)0x0) && (puVar8 = (uint *)0x0, param_4 == -1)) {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar7 = *(int *)param_3[2];
      }
      else {
        iVar7 = *param_3;
        *puVar9 = param_3;
        pcVar1 = *(code **)(iVar7 + 0x24);
        puVar9[-1] = 0x2919bd;
        iVar7 = (*pcVar1)();
      }
      if (iVar7 == -1) {
        param_3 = (int *)0x0;
        puVar8 = (uint *)0x1;
      }
      else {
        puVar8 = (uint *)0x0;
        param_4 = iVar7;
      }
    }
    cVar3 = '\x01';
    if ((param_5 == (int *)0x0) || (cVar3 = '\0', param_6 != -1)) {
LAB_0029168d:
      if (cVar3 == (char)puVar8) break;
    }
    else {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar7 = *(int *)param_5[2];
      }
      else {
        iVar7 = *param_5;
        local_20 = puVar8;
        *puVar9 = param_5;
        pcVar1 = *(code **)(iVar7 + 0x24);
        puVar9[-1] = 0x2919ad;
        iVar7 = (*pcVar1)();
        puVar8 = local_20;
      }
      if (iVar7 == -1) {
        param_5 = (int *)0x0;
        cVar3 = '\x01';
        goto LAB_0029168d;
      }
      param_6 = iVar7;
      if ((char)puVar8 == '\0') break;
    }
    local_38 = -1;
    iVar7 = param_4;
    if (param_3 != (int *)0x0) {
      if (param_4 == -1) {
        if ((int *)param_3[2] < (int *)param_3[3]) {
          local_38 = *(int *)param_3[2];
        }
        else {
          iVar7 = *param_3;
          *puVar9 = param_3;
          pcVar1 = *(code **)(iVar7 + 0x24);
          puVar9[-1] = 0x291966;
          local_38 = (*pcVar1)();
        }
        iVar7 = local_38;
        if (local_38 == -1) {
          param_3 = (int *)0x0;
          local_38 = -1;
          iVar7 = param_4;
        }
      }
      else {
        local_38 = param_4;
      }
    }
    param_4 = iVar7;
    if (puVar10 == (uint *)0x0) goto LAB_00291820;
    local_34 = (uint *)0x0;
    puVar8 = (uint *)0x0;
    local_20 = puVar10;
    do {
      while( true ) {
        local_2c = local_28 + (int)puVar8;
        if (local_30 < *local_2c) break;
        local_34 = (uint *)((int)local_34 + 1);
LAB_002916d7:
        puVar8 = (uint *)((int)puVar8 + 1);
        if (local_20 <= puVar8) goto LAB_00291727;
      }
      if (*(int *)(*(int *)(param_8 + puVar5[(int)puVar8] * 4) + local_4c[4]) == local_38)
      goto LAB_002916d7;
      local_20 = (uint *)((int)local_20 - 1);
      puVar5[(int)puVar8] = puVar5[(int)local_20];
      *local_2c = local_28[(int)local_20];
    } while (puVar8 < local_20);
LAB_00291727:
    puVar10 = local_20;
    if (local_20 == local_34) break;
    local_24 = puVar5;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 4;
      }
      else {
        iVar7 = *param_3;
        *puVar9 = param_3;
        pcVar1 = *(code **)(iVar7 + 0x28);
        puVar9[-1] = 0x29199a;
        (*pcVar1)();
      }
      param_4 = -1;
    }
    local_30 = (uint *)((int)local_30 + 1);
    local_4c[4] = local_4c[4] + 4;
  } while( true );
  if (puVar10 == (uint *)0x1) {
    uVar4 = *local_28;
joined_r0x00291987:
    if (local_30 == (uint *)uVar4) {
LAB_002917d5:
      uVar4 = *puVar5;
      if (param_9 <= uVar4) {
        uVar4 = uVar4 - param_9;
      }
      *param_7 = uVar4;
      goto LAB_00291826;
    }
  }
  else if (puVar10 == (uint *)0x2) {
    if (local_30 != (uint *)*local_28) {
      uVar4 = local_28[1];
      goto joined_r0x00291987;
    }
    goto LAB_002917d5;
  }
LAB_00291820:
  *param_11 = *param_11 | 4;
LAB_00291826:
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}



/* 0x00281e40 FUN_00291e40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00291e40(undefined4 *param_1,int param_2,int *param_3,wchar_t param_4,int *param_5,int param_6,
            int param_7,uint *param_8,int param_9,wchar_t *param_10)

{
  code *pcVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  size_t sVar7;
  wchar_t wVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  wchar_t wVar13;
  wchar_t *pwVar14;
  int *piVar15;
  int *piVar16;
  undefined1 auStackY_13c [128];
  uint local_6c;
  int *piStack_64;
  wchar_t wStack_60;
  uint local_54;
  int local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x291e4b;
  iVar5 = FUN_0028d710();
  piVar6 = (int *)FUN_0028bd40();
  local_6c = 0;
  sVar7 = wcslen(param_10);
  local_54 = 0;
  piVar15 = (int *)(auStackY_13c + 0x80);
  do {
    cVar3 = '\x01';
    if (param_3 != (int *)0x0) {
      cVar3 = '\0';
      if (param_4 == L'\xffffffff') {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar13 = *(wchar_t *)param_3[2];
        }
        else {
          iVar12 = *param_3;
          *piVar15 = (int)param_3;
          pcVar1 = *(code **)(iVar12 + 0x24);
          piVar15[-1] = 0x292947;
          wVar13 = (*pcVar1)();
        }
        if (wVar13 == L'\xffffffff') {
          param_3 = (int *)0x0;
          cVar3 = '\x01';
        }
        else {
          cVar3 = '\0';
          param_4 = wVar13;
        }
      }
    }
    cVar4 = '\x01';
    if (param_5 != (int *)0x0) {
      cVar4 = '\0';
      if (param_6 == -1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar12 = *(int *)param_5[2];
        }
        else {
          iVar12 = *param_5;
          *piVar15 = (int)param_5;
          pcVar1 = *(code **)(iVar12 + 0x24);
          piVar15[-1] = 0x292937;
          iVar12 = (*pcVar1)();
        }
        if (iVar12 == -1) {
          param_5 = (int *)0x0;
          cVar4 = '\x01';
        }
        else {
          cVar4 = '\0';
          param_6 = iVar12;
        }
      }
    }
    if (((cVar4 == cVar3) || (sVar7 <= local_6c)) || (local_54 != 0)) {
      if ((local_54 != 0) || (local_6c != sVar7)) {
        *param_8 = *param_8 | 4;
      }
      *param_1 = param_3;
      param_1[1] = param_4;
      return param_1;
    }
    iVar12 = *piVar6;
    piVar15[2] = 0;
    pwVar14 = param_10 + local_6c;
    wVar13 = *pwVar14;
    *piVar15 = (int)piVar6;
    piVar15[1] = wVar13;
    pcVar1 = *(code **)(iVar12 + 0x30);
    piVar15[-1] = 0x291ec9;
    cVar3 = (*pcVar1)();
    piVar16 = piVar15;
    if (cVar3 != '%') {
      wVar13 = *pwVar14;
      wVar8 = L'\xffffffff';
      if ((param_3 == (int *)0x0) || (wVar8 = param_4, param_4 != L'\xffffffff')) {
LAB_00291ef1:
        if (wVar13 == wVar8) {
LAB_00292010:
          *piVar15 = (int)&param_3;
          piVar15[-1] = 0x29201b;
          FUN_002900d0();
          goto LAB_00291efd;
        }
      }
      else {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar8 = *(wchar_t *)param_3[2];
        }
        else {
          iVar12 = *param_3;
          *piVar15 = (int)param_3;
          pcVar1 = *(code **)(iVar12 + 0x24);
          piVar15[-1] = 0x292924;
          wVar8 = (*pcVar1)();
        }
        if (wVar8 == L'\xffffffff') {
          param_3 = (int *)0x0;
          wVar8 = L'\xffffffff';
          goto LAB_00291ef1;
        }
        param_4 = wVar8;
        if (wVar13 == wVar8) goto LAB_00292010;
      }
      local_54 = local_54 | 4;
      goto LAB_00291efd;
    }
    iVar12 = *piVar6;
    piVar15[2] = 0;
    wVar13 = param_10[local_6c + 1];
    *piVar15 = (int)piVar6;
    piVar15[1] = wVar13;
    pcVar1 = *(code **)(iVar12 + 0x30);
    piVar15[-1] = 0x291fc4;
    cVar3 = (*pcVar1)();
    local_50 = 0;
    if ((cVar3 == 'O') || (uVar2 = local_6c + 1, cVar3 == 'E')) {
      iVar12 = *piVar6;
      piVar15[2] = 0;
      wVar13 = param_10[local_6c + 2];
      *piVar15 = (int)piVar6;
      piVar15[1] = wVar13;
      pcVar1 = *(code **)(iVar12 + 0x30);
      piVar15[-1] = 0x292071;
      cVar3 = (*pcVar1)();
      uVar2 = local_6c + 2;
    }
    local_6c = uVar2;
    switch(cVar3 + -0x41) {
    case '\0':
      iVar12 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar12 + 0x2c);
      uStack_48 = *(undefined4 *)(iVar12 + 0x30);
      uStack_44 = *(undefined4 *)(iVar12 + 0x34);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x38);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x3c);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x40);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x44);
      goto code_r0x00292169;
    case '\x01':
      iVar12 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar12 + 100);
      uStack_48 = *(undefined4 *)(iVar12 + 0x68);
      uStack_44 = *(undefined4 *)(iVar12 + 0x6c);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x70);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x74);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x78);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x7c);
      uStack_30 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x80);
      uStack_2c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x84);
      uStack_28 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x88);
      uStack_24 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x8c);
      uStack_20 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x90);
      goto code_r0x0029223d;
    case '\x02':
    case '\x18':
    case '8':
      piVar15[0xb] = (int)&local_54;
      piVar15[9] = 4;
      piVar15[10] = param_7;
      piVar15[6] = (int)&local_50;
      piVar15[5] = param_6;
      piVar15[4] = (int)param_5;
      *piVar15 = (int)&piStack_64;
      piVar15[8] = 9999;
      piVar15[2] = (int)param_3;
      piVar15[7] = 0;
      piVar15[3] = param_4;
      piVar15[1] = param_2;
      piVar15[-1] = (int)&UNK_002922cb;
      FUN_0028bf60();
      param_3 = piStack_64;
      param_4 = wStack_60;
      piVar16 = piVar15 + -1;
      if (local_54 == 0) {
        iVar12 = local_50 + 100;
        if (-1 < local_50) {
          iVar12 = local_50 + -0x76c;
        }
        *(int *)(param_9 + 0x14) = iVar12;
        piVar16 = piVar15 + -1;
      }
      goto LAB_00291efd;
    case '\x03':
      iVar12 = *piVar6;
      piVar15[2] = (int)&UNK_002bf14c;
      pcVar10 = "%m/%d/%y";
      piVar15[3] = (int)&iStack_4c;
      goto code_r0x0029231e;
    default:
      goto LAB_002920b7;
    case '\a':
      piVar15[0xb] = (int)&local_54;
      piVar15[9] = 2;
      piVar15[8] = 0x17;
      piVar15[10] = param_7;
      piVar15[7] = 0;
      iVar12 = param_9 + 8;
      break;
    case '\b':
      piVar15[0xb] = (int)&local_54;
      piVar15[9] = 2;
      piVar15[8] = 0xc;
      piVar15[10] = param_7;
      piVar15[7] = 1;
      iVar12 = param_9 + 8;
      break;
    case '\f':
      piVar15[0xb] = (int)&local_54;
      piVar15[9] = 2;
      piVar15[8] = 0x3b;
      piVar15[10] = param_7;
      piVar15[7] = 0;
      iVar12 = param_9 + 4;
      break;
    case '\x11':
      iVar12 = *piVar6;
      piVar15[2] = (int)"%H:%M:%S";
      pcVar10 = "%H:%M";
      piVar15[3] = (int)&iStack_4c;
      goto code_r0x0029231e;
    case '\x12':
      piVar15[0xb] = (int)&local_54;
      piVar15[9] = 2;
      piVar15[8] = 0x3d;
      piVar15[7] = 0;
      piVar15[10] = param_7;
      iVar12 = param_9;
      break;
    case '\x13':
      iVar12 = *piVar6;
      piVar15[2] = (int)&DAT_002bf15b;
      pcVar10 = "%H:%M:%S";
      piVar15[3] = (int)&iStack_4c;
code_r0x0029231e:
      piVar15[1] = (int)pcVar10;
      *piVar15 = (int)piVar6;
      pcVar1 = *(code **)(iVar12 + 0x2c);
      piVar15[-1] = (int)&UNK_00292328;
      (*pcVar1)();
      piVar15[9] = (int)&iStack_4c;
code_r0x002920d8:
      *piVar15 = (int)&piStack_64;
      piVar15[8] = param_9;
      piVar15[7] = (int)&local_54;
      piVar15[5] = param_6;
      piVar15[6] = param_7;
      piVar15[3] = param_4;
      piVar15[4] = (int)param_5;
      piVar15[2] = (int)param_3;
      piVar15[1] = param_2;
      piVar15[-1] = (int)&UNK_00292118;
      FUN_00291e40();
      goto code_r0x00292118;
    case '\x17':
      iVar12 = *(int *)(*(int *)(iVar5 + 8) + 0x10);
      goto code_r0x002920d4;
    case '\x19':
      *piVar15 = (int)&param_3;
      piVar15[-1] = (int)&UNK_002924b3;
      iVar9 = FUN_002911c0();
      iVar12 = *piVar6;
      piVar15[2] = iVar9;
      piVar15[1] = 1;
      *piVar15 = (int)piVar6;
      pcVar1 = *(code **)(iVar12 + 8);
      piVar15[-1] = (int)&UNK_002924c7;
      cVar3 = (*pcVar1)();
      if (cVar3 == '\0') goto LAB_002920b7;
      *piVar15 = (int)&piStack_64;
      piVar15[10] = (int)&local_54;
      piVar15[5] = param_6;
      piVar15[9] = param_7;
      piVar15[8] = 0xe;
      piVar15[3] = param_4;
      piVar15[7] = (int)&PTR_DAT_00344220;
      piVar15[6] = (int)&iStack_4c;
      piVar15[4] = (int)param_5;
      piVar15[2] = (int)param_3;
      piVar15[1] = param_2;
      piVar15[-1] = (int)&UNK_0029252f;
      func_0x002912e0();
      piVar15[-1] = (int)&param_3;
      param_3 = piStack_64;
      *piVar15 = (int)&param_5;
      param_4 = wStack_60;
      piVar15[-2] = (int)&UNK_0029254d;
      cVar3 = FUN_00291220();
      piVar16 = piVar15 + -1;
      if (((cVar3 != '\0') || (piVar16 = piVar15 + -1, local_54 != 0)) ||
         (piVar16 = piVar15 + -1, iStack_4c != 0)) goto LAB_00291efd;
      piVar15[-1] = (int)&param_3;
      piVar15[-2] = (int)&UNK_00292573;
      iVar9 = FUN_002911c0();
      iVar12 = *piVar6;
      *piVar15 = 0x2d;
      piVar15[-1] = (int)piVar6;
      pcVar1 = *(code **)(iVar12 + 0x28);
      piVar15[-2] = (int)&UNK_00292586;
      iVar12 = (*pcVar1)();
      if (iVar9 != iVar12) {
        piVar15[-1] = (int)&param_3;
        piVar15[-2] = (int)&UNK_00292593;
        iVar9 = FUN_002911c0();
        iVar12 = *piVar6;
        *piVar15 = 0x2b;
        piVar15[-1] = (int)piVar6;
        pcVar1 = *(code **)(iVar12 + 0x28);
        piVar15[-2] = (int)&UNK_002925a5;
        iVar12 = (*pcVar1)();
        piVar16 = piVar15 + -1;
        if (iVar9 != iVar12) goto LAB_00291efd;
      }
      piVar15[9] = param_7;
      piVar15[4] = param_6;
      piVar15[5] = (int)&iStack_4c;
      *piVar15 = param_2;
      piVar15[3] = (int)param_5;
      piVar15[10] = (int)&local_54;
      piVar15[2] = param_4;
      piVar15[-1] = (int)&piStack_64;
      piVar15[8] = 2;
      piVar15[7] = 0x17;
      piVar15[6] = 0;
      piVar15[1] = (int)param_3;
      piVar15[-2] = (int)&UNK_00292608;
      FUN_0028bf60();
      piVar16 = piVar15 + -2;
      piVar15[9] = (int)&local_54;
      param_3 = piStack_64;
      param_4 = wStack_60;
      piVar15[2] = (int)param_5;
      piVar15[8] = param_7;
      piVar15[7] = 2;
      *piVar15 = (int)piStack_64;
      piVar15[3] = param_6;
      piVar15[6] = 0x3b;
      piVar15[5] = 0;
      piVar15[4] = (int)&iStack_4c;
      piVar15[-1] = param_2;
      piVar15[1] = wStack_60;
      goto code_r0x00292397;
    case ' ':
      iVar12 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar12 + 0x48);
      uStack_48 = *(undefined4 *)(iVar12 + 0x4c);
      uStack_44 = *(undefined4 *)(iVar12 + 0x50);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x54);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x58);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x5c);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x60);
code_r0x00292169:
      piVar15[10] = (int)&local_54;
      piVar15[8] = 7;
      piVar15[9] = param_7;
      piVar15[7] = (int)&iStack_4c;
      iVar12 = param_9 + 0x18;
code_r0x00292192:
      piVar15[6] = iVar12;
      *piVar15 = (int)&piStack_64;
      piVar15[4] = (int)param_5;
      piVar15[5] = param_6;
      piVar15[2] = (int)param_3;
      piVar15[3] = param_4;
      piVar15[1] = param_2;
      piVar15[-1] = (int)&UNK_002921c1;
      func_0x002912e0();
      goto code_r0x00292118;
    case '!':
    case '\'':
      iVar12 = *(int *)(iVar5 + 8);
      iStack_4c = *(int *)(iVar12 + 0x94);
      uStack_48 = *(undefined4 *)(iVar12 + 0x98);
      uStack_44 = *(undefined4 *)(iVar12 + 0x9c);
      uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xa0);
      uStack_3c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xa4);
      uStack_38 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xa8);
      uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xac);
      uStack_30 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xb0);
      uStack_2c = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xb4);
      uStack_28 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xb8);
      uStack_24 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xbc);
      uStack_20 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xc0);
code_r0x0029223d:
      piVar15[10] = (int)&local_54;
      piVar15[8] = 0xc;
      piVar15[9] = param_7;
      piVar15[7] = (int)&iStack_4c;
      iVar12 = param_9 + 0x10;
      goto code_r0x00292192;
    case '\"':
      iVar12 = *(int *)(*(int *)(iVar5 + 8) + 0x18);
      goto code_r0x002920d4;
    case '#':
      piVar15[0xb] = (int)&local_54;
      piVar15[9] = 2;
      piVar15[8] = 0x1f;
      piVar15[10] = param_7;
      piVar15[7] = 1;
      iVar12 = param_9 + 0xc;
      break;
    case '$':
      *piVar15 = (int)&param_3;
      piVar15[-1] = (int)&UNK_0029279b;
      iVar9 = FUN_002911c0();
      iVar12 = *piVar6;
      piVar15[2] = iVar9;
      piVar15[1] = 8;
      *piVar15 = (int)piVar6;
      pcVar1 = *(code **)(iVar12 + 8);
      piVar15[-1] = (int)&UNK_002927af;
      cVar3 = (*pcVar1)();
      if (cVar3 == '\0') {
        piVar15[0xb] = (int)&local_54;
        piVar15[9] = 2;
        piVar15[8] = 0x1f;
        piVar15[10] = param_7;
        piVar15[7] = 10;
        iVar12 = param_9 + 0xc;
        break;
      }
      *piVar15 = (int)&param_3;
      piVar15[-1] = (int)&UNK_002927c2;
      piVar11 = (int *)FUN_002900d0();
      piVar15[0xb] = (int)&local_54;
      piVar15[10] = param_7;
      piVar15[9] = 1;
      piVar15[8] = 9;
      piVar15[7] = 1;
      piVar15[6] = param_9 + 0xc;
      piVar15[4] = (int)param_5;
      piVar15[5] = param_6;
      iVar12 = *piVar11;
      piVar15[3] = piVar11[1];
      piVar15[2] = iVar12;
      piVar15[1] = param_2;
      *piVar15 = (int)&piStack_64;
      goto code_r0x0029239a;
    case ',':
      piVar15[0xb] = (int)&local_54;
      piVar15[9] = 2;
      piVar15[10] = param_7;
      piVar15[6] = (int)&local_50;
      piVar15[5] = param_6;
      piVar15[4] = (int)param_5;
      piVar15[8] = 0xc;
      piVar15[7] = 1;
      piVar15[2] = (int)param_3;
      *piVar15 = (int)&piStack_64;
      piVar15[3] = param_4;
      piVar15[1] = param_2;
      piVar15[-1] = (int)&UNK_00292883;
      FUN_0028bf60();
      param_3 = piStack_64;
      param_4 = wStack_60;
      piVar16 = piVar15 + -1;
      if (local_54 == 0) {
        *(int *)(param_9 + 0x10) = local_50 + -1;
        piVar16 = piVar15 + -1;
      }
      goto LAB_00291efd;
    case '-':
      *piVar15 = (int)&param_3;
      piVar15[-1] = (int)&UNK_002928bb;
      iVar9 = FUN_002911c0();
      iVar12 = *piVar6;
      piVar15[2] = 0;
      piVar15[1] = iVar9;
      *piVar15 = (int)piVar6;
      pcVar1 = *(code **)(iVar12 + 0x30);
      piVar15[-1] = (int)&UNK_002928cf;
      cVar3 = (*pcVar1)();
      if (cVar3 != '\n') goto LAB_002920b7;
code_r0x002928d7:
      *piVar15 = (int)&param_3;
      piVar15[-1] = (int)&UNK_002928df;
      FUN_002900d0();
      goto LAB_00291efd;
    case '3':
      *piVar15 = (int)&param_3;
      piVar15[-1] = (int)&UNK_0029209b;
      iVar9 = FUN_002911c0();
      iVar12 = *piVar6;
      piVar15[2] = 0;
      piVar15[1] = iVar9;
      *piVar15 = (int)piVar6;
      pcVar1 = *(code **)(iVar12 + 0x30);
      piVar15[-1] = (int)&UNK_002920af;
      cVar3 = (*pcVar1)();
      if (cVar3 == '\t') goto code_r0x002928d7;
      goto LAB_002920b7;
    case '7':
      iVar12 = *(int *)(*(int *)(iVar5 + 8) + 8);
code_r0x002920d4:
      piVar15[9] = iVar12;
      goto code_r0x002920d8;
    }
    piVar15[6] = iVar12;
    piVar15[4] = (int)param_5;
    piVar15[5] = param_6;
    piVar15[2] = (int)param_3;
    piVar15[3] = param_4;
    piVar15[1] = param_2;
code_r0x00292397:
    *piVar16 = (int)&piStack_64;
code_r0x0029239a:
    *(undefined **)((int)piVar16 + -4) = &UNK_0029239f;
    FUN_0028bf60();
code_r0x00292118:
    param_3 = piStack_64;
    param_4 = wStack_60;
    piVar16 = (int *)((int)piVar16 + -4);
LAB_00291efd:
    local_6c = local_6c + 1;
    piVar15 = piVar16;
  } while( true );
LAB_002920b7:
  local_54 = local_54 | 4;
  goto LAB_00291efd;
}



/* 0x00282b90 FUN_00292b90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00292b90(undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
            int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  wchar_t *pwVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  wchar_t wVar16;
  bool bVar17;
  uint local_58;
  int local_54;
  int local_4c;
  uint local_38;
  int local_34;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 *local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x292b99;
  iVar8 = param_7 + 0x6c;
  piVar7 = (int *)FUN_0028bd40(iVar8);
  iVar8 = FUN_00290110(&local_2a,iVar8);
  bVar17 = false;
  if (*(int *)(iVar8 + 0x28) != 0) {
    bVar17 = *(int *)(iVar8 + 0x30) != 0;
  }
  local_28 = &DAT_0034a944;
  if (*(char *)(iVar8 + 0x10) != '\0') {
                    /* try { // try from 00292c10 to 00292c14 has its CatchHandler @ 002938c7 */
    FUN_002a4a50(&local_28,0x20);
  }
  local_24 = &DAT_0034a944;
                    /* try { // try from 00292c35 to 002938c1 has its CatchHandler @ 002938e8 */
  FUN_002a4a50(&local_24,0x20);
  iVar14 = 0;
  local_4c = 0;
  bVar4 = false;
  local_34 = 0;
  local_20 = *(undefined4 *)(iVar8 + 0x3c);
  local_38 = 0;
  bVar5 = false;
LAB_00292c80:
  if (4 < *(byte *)((int)&local_20 + local_4c)) {
LAB_0029323b:
    bVar2 = true;
    goto LAB_00292d63;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&local_20 + local_4c)) {
  case 0:
code_r0x00292d00:
    bVar2 = true;
    bVar3 = true;
    goto joined_r0x00293047;
  case 1:
    cVar6 = FUN_00291220(&param_3,&param_5);
    if (cVar6 == '\0') {
      uVar10 = FUN_002911c0(&param_3);
      cVar6 = (**(code **)(*piVar7 + 8))(piVar7,8,uVar10);
      if (cVar6 != '\0') {
        FUN_002900d0(&param_3);
        goto code_r0x00292d00;
      }
    }
    bVar2 = false;
    bVar3 = false;
joined_r0x00293047:
    if (local_4c != 3) {
      if (param_3 == (int *)0x0) goto code_r0x002932bd;
code_r0x00292d20:
      cVar6 = '\0';
      if (param_4 == L'\xffffffff') {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar16 = *(wchar_t *)param_3[2];
        }
        else {
          wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (wVar16 == L'\xffffffff') {
          param_3 = (int *)0x0;
          cVar6 = '\x01';
        }
        else {
          cVar6 = '\0';
          param_4 = wVar16;
        }
      }
code_r0x00292d30:
      if (param_5 == (int *)0x0) goto code_r0x002932d1;
      do {
        cVar13 = '\0';
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar9 = *(int *)param_5[2];
          }
          else {
            iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (iVar9 == -1) {
            param_5 = (int *)0x0;
            cVar13 = '\x01';
          }
          else {
            cVar13 = '\0';
            param_6 = iVar9;
          }
        }
        while( true ) {
          if (cVar13 == cVar6) goto code_r0x00292d59;
          if (param_3 == (int *)0x0) {
            wVar16 = L'\xffffffff';
          }
          else {
            wVar16 = param_4;
            if (param_4 == L'\xffffffff') {
              if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
                wVar16 = *(wchar_t *)param_3[2];
              }
              else {
                wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
              }
              if (wVar16 == L'\xffffffff') {
                param_3 = (int *)0x0;
                wVar16 = L'\xffffffff';
              }
              else {
                param_4 = wVar16;
              }
            }
          }
          cVar6 = (**(code **)(*piVar7 + 8))(piVar7,8,wVar16);
          if (cVar6 == '\0') goto code_r0x00292d59;
          if (param_3 == (int *)0x0) goto code_r0x00292d30;
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = L'\xffffffff';
          if (param_3 != (int *)0x0) goto code_r0x00292d20;
code_r0x002932bd:
          cVar6 = '\x01';
          if (param_5 != (int *)0x0) break;
code_r0x002932d1:
          cVar13 = '\x01';
        }
      } while( true );
    }
LAB_0029304d:
    if ((bool)(1 < local_38 & bVar3)) {
      if (bVar5) {
        local_54 = *(int *)(iVar8 + 0x2c);
      }
      else {
        local_54 = *(int *)(iVar8 + 0x24);
      }
      for (local_58 = 1;
          (cVar6 = FUN_00291220(&param_3,&param_5), cVar6 == '\0' && (local_58 < local_38));
          local_58 = local_58 + 1) {
        iVar9 = FUN_002911c0(&param_3);
        if (*(int *)(local_54 + local_58 * 4) != iVar9) goto LAB_002934ce;
        FUN_002900d0(&param_3);
      }
      if (local_58 == local_38) goto LAB_00293070;
    }
    else if (bVar3) {
LAB_00293070:
      if ((1 < *(uint *)(local_24 + -0xc)) && (iVar9 = FUN_002a34a0(&local_24,0x30,0), iVar9 != 0))
      {
        if (iVar9 == -1) {
          iVar9 = *(int *)(local_24 + -0xc) + -1;
        }
        FUN_002a4010(&local_24,0,iVar9);
      }
      if (bVar5) {
        if (-1 < *(int *)(local_24 + -4)) {
          FUN_002a3da0(&local_24);
        }
        if (*local_24 != '0') {
          if (-1 < *(int *)(local_24 + -4)) {
            FUN_002a3da0(&local_24);
          }
          FUN_002a4130(&local_24,0,0,1,0x2d);
          local_24[-0xffffffff00000004] = -1;
          local_24[-0xffffffff00000003] = -1;
          local_24[-0xffffffff00000002] = -1;
          local_24[-0xffffffff00000001] = -1;
        }
      }
      if (*(int *)(local_28 + -0xc) != 0) {
        cVar6 = (char)iVar14;
        if (bVar4) {
          cVar6 = (char)local_34;
        }
        FUN_002a4fc0(&local_28,(int)cVar6);
        cVar6 = FUN_002a7a00(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),&local_28);
        if (cVar6 == '\0') {
          *param_8 = *param_8 | 4;
        }
      }
      if ((!bVar4) || (*(int *)(iVar8 + 0x34) == iVar14)) {
        FUN_002a2dd0(param_9,&local_24);
        goto LAB_002934d8;
      }
    }
LAB_002934ce:
    *param_8 = *param_8 | 4;
LAB_002934d8:
    cVar6 = FUN_00291220(&param_3,&param_5);
    if (cVar6 != '\0') {
      *param_8 = *param_8 | 2;
    }
    *param_1 = param_3;
    param_1[1] = param_4;
    FUN_002a3b60(local_24 + -0xc,&local_29);
    FUN_002a3b60(local_28 + -0xc,&local_29);
    return param_1;
  case 2:
    if ((((*(byte *)(param_7 + 0xd) & 2) == 0) && (local_38 < 2)) && (local_4c != 0)) {
      if (local_4c == 1) {
        if ((!bVar17) && ((char)local_20 != '\x03')) {
          iVar9 = 2;
          if (local_20._2_1_ != '\x01') goto code_r0x00292d73;
        }
        goto code_r0x002931d0;
      }
      bVar2 = true;
      if (local_4c != 2) break;
      if ((local_20._3_1_ == '\x04') || ((bVar17 && (local_20._3_1_ == '\x03'))))
      goto code_r0x002931d0;
      iVar9 = 3;
      goto code_r0x00292d73;
    }
code_r0x002931d0:
    iVar15 = 0;
    iVar9 = *(int *)(iVar8 + 0x20);
    while (param_3 == (int *)0x0) {
      cVar6 = '\x01';
code_r0x00293208:
      if (param_5 != (int *)0x0) goto code_r0x00293217;
code_r0x00293460:
      cVar13 = '\x01';
code_r0x00293227:
      if (cVar6 == cVar13) goto code_r0x00293420;
code_r0x00293231:
      if (iVar15 == iVar9) goto LAB_0029323b;
      iVar12 = FUN_002911c0(&param_3);
      if (*(int *)(*(int *)(iVar8 + 0x1c) + iVar15 * 4) != iVar12) goto code_r0x0029349c;
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = L'\xffffffff';
      }
      iVar15 = iVar15 + 1;
    }
    cVar6 = '\0';
    if (param_4 != L'\xffffffff') goto code_r0x00293208;
    if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
      wVar16 = *(wchar_t *)param_3[2];
    }
    else {
      wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    if (wVar16 == L'\xffffffff') {
      param_3 = (int *)0x0;
      cVar6 = '\x01';
      goto code_r0x00293208;
    }
    cVar6 = '\0';
    param_4 = wVar16;
    if (param_5 == (int *)0x0) goto code_r0x00293460;
code_r0x00293217:
    cVar13 = '\0';
    if (param_6 != -1) goto code_r0x00293227;
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar12 = *(int *)param_5[2];
    }
    else {
      iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    if (iVar12 == -1) {
      param_5 = (int *)0x0;
      cVar13 = '\x01';
      goto code_r0x00293227;
    }
    param_6 = iVar12;
    if (cVar6 != '\0') goto code_r0x00293231;
code_r0x00293420:
    if (iVar15 == iVar9) goto LAB_0029323b;
code_r0x0029349c:
    if ((iVar15 == 0) && ((*(byte *)(param_7 + 0xd) & 2) == 0)) goto LAB_0029323b;
    goto LAB_002934ce;
  case 3:
    if (*(int *)(iVar8 + 0x28) != 0) {
      cVar6 = FUN_00291220(&param_3,&param_5);
      if ((cVar6 == '\0') && (iVar9 = FUN_002911c0(&param_3), **(int **)(iVar8 + 0x24) == iVar9)) {
        local_38 = *(uint *)(iVar8 + 0x28);
        FUN_002900d0(&param_3);
        goto LAB_0029323b;
      }
    }
    if (*(int *)(iVar8 + 0x30) == 0) {
code_r0x00292f9e:
      if ((*(int *)(iVar8 + 0x28) == 0) || (*(int *)(iVar8 + 0x30) != 0)) {
        bVar2 = (bool)(bVar17 ^ 1);
        goto code_r0x00292d59;
      }
    }
    else {
      cVar6 = FUN_00291220(&param_3,&param_5);
      if ((cVar6 != '\0') || (iVar9 = FUN_002911c0(&param_3), **(int **)(iVar8 + 0x2c) != iVar9))
      goto code_r0x00292f9e;
      local_38 = *(uint *)(iVar8 + 0x30);
      FUN_002900d0(&param_3);
    }
    bVar5 = true;
    bVar2 = true;
    break;
  case 4:
code_r0x00292e17:
    if (param_3 == (int *)0x0) goto code_r0x00292f30;
    cVar6 = '\0';
    if (param_4 == L'\xffffffff') {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        wVar16 = *(wchar_t *)param_3[2];
      }
      else {
        wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (wVar16 == L'\xffffffff') {
        param_3 = (int *)0x0;
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\0';
        param_4 = wVar16;
      }
    }
    if (param_5 == (int *)0x0) goto code_r0x00292f44;
    while( true ) {
      cVar13 = '\0';
      if (param_6 == -1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar9 = *(int *)param_5[2];
        }
        else {
          iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar9 == -1) {
          param_5 = (int *)0x0;
          cVar13 = '\x01';
        }
        else {
          cVar13 = '\0';
          param_6 = iVar9;
        }
      }
      if (cVar13 == cVar6) break;
      while( true ) {
        if (param_3 == (int *)0x0) {
          wVar16 = L'\xffffffff';
        }
        else {
          wVar16 = param_4;
          if (param_4 == L'\xffffffff') {
            if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
              wVar16 = *(wchar_t *)param_3[2];
            }
            else {
              wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (wVar16 == L'\xffffffff') {
              param_3 = (int *)0x0;
              wVar16 = L'\xffffffff';
            }
            else {
              param_4 = wVar16;
            }
          }
        }
        pwVar11 = wmemchr((wchar_t *)(iVar8 + 0x44),wVar16,10);
        if (pwVar11 == (wchar_t *)0x0) {
          if ((*(wchar_t *)(iVar8 + 0x14) != wVar16) || (bVar4)) {
            if (((*(char *)(iVar8 + 0x10) == '\0') || (*(wchar_t *)(iVar8 + 0x18) != wVar16)) ||
               (bVar4)) goto code_r0x00292f60;
            if (iVar14 == 0) {
              bVar2 = false;
              goto code_r0x00292f65;
            }
            iVar9 = *(int *)(local_28 + -0xc);
            uVar1 = iVar9 + 1;
            if ((*(uint *)(local_28 + -8) < uVar1) || (0 < *(int *)(local_28 + -4))) {
              FUN_002a4a50(&local_28,uVar1);
              iVar9 = *(int *)(local_28 + -0xc);
            }
            local_28[iVar9] = (char)iVar14;
            if (local_28 == &DAT_0034a944) {
              iVar9 = 0;
            }
            else {
              *(undefined4 *)(local_28 + -4) = 0;
              *(uint *)(local_28 + -0xc) = uVar1;
              local_28[uVar1] = 0;
              iVar9 = 0;
            }
          }
          else {
            if (*(int *)(iVar8 + 0x34) < 1) goto code_r0x00292f60;
            bVar4 = true;
            iVar9 = 0;
            local_34 = iVar14;
          }
        }
        else {
          cVar6 = PTR_DAT_00344200[(int)pwVar11 - (iVar8 + 0x40) >> 2];
          iVar9 = *(int *)(local_24 + -0xc);
          uVar1 = iVar9 + 1;
          if ((*(uint *)(local_24 + -8) < uVar1) || (0 < *(int *)(local_24 + -4))) {
            FUN_002a4a50(&local_24,uVar1);
            iVar9 = *(int *)(local_24 + -0xc);
          }
          local_24[iVar9] = cVar6;
          if (local_24 != &DAT_0034a944) {
            local_24[-0xffffffff00000004] = '\0';
            local_24[-0xffffffff00000003] = '\0';
            local_24[-0xffffffff00000002] = '\0';
            local_24[-0xffffffff00000001] = '\0';
            *(uint *)(local_24 + -0xc) = uVar1;
            local_24[uVar1] = '\0';
          }
          iVar9 = iVar14 + 1;
        }
        iVar14 = iVar9;
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = L'\xffffffff';
          goto code_r0x00292e17;
        }
code_r0x00292f30:
        cVar6 = '\x01';
        if (param_5 != (int *)0x0) break;
code_r0x00292f44:
        if (cVar6 == '\x01') goto code_r0x00292f60;
      }
    }
code_r0x00292f60:
    bVar2 = true;
code_r0x00292f65:
    if (*(int *)(local_24 + -0xc) == 0) goto LAB_002934ce;
code_r0x00292d59:
    bVar3 = bVar2;
    if (!bVar2) goto LAB_0029304d;
    break;
  case 5:
    goto code_r0x00293a80;
  case 6:
    goto code_r0x00293a28;
  case 7:
    goto code_r0x00293d50;
  case 8:
    goto code_r0x00293d00;
  case 9:
    goto code_r0x00293b00;
  }
LAB_00292d63:
  iVar9 = local_4c + 1;
  bVar3 = bVar2;
  if (3 < iVar9) goto LAB_0029304d;
code_r0x00292d73:
  local_4c = iVar9;
  goto LAB_00292c80;
code_r0x00293ad9:
  if (bVar2) {
LAB_00293ae3:
    iVar9 = local_4c + 1;
    if (iVar9 < 4) {
      while( true ) {
        local_4c = iVar9;
        if (4 < *(byte *)((int)&local_20 + iVar9)) goto LAB_00293fbb;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
        switch(*(undefined1 *)((int)&local_20 + iVar9)) {
        case 0:
          goto code_r0x00293a80;
        case 1:
          goto code_r0x00293a28;
        case 3:
          goto code_r0x00293d00;
        case 4:
          goto code_r0x00293b00;
        }
code_r0x00293d50:
        if ((((*(byte *)(param_7 + 0xd) & 2) != 0) || (1 < local_38)) || (local_4c == 0)) break;
        if (local_4c == 1) {
          if ((bVar17) || ((char)local_20 == '\x03')) break;
          iVar9 = 2;
          if (local_20._2_1_ == '\x01') break;
        }
        else {
          bVar2 = true;
          if (local_4c != 2) goto LAB_00293ae3;
          if ((local_20._3_1_ == '\x04') || ((bVar17 && (local_20._3_1_ == '\x03')))) break;
          iVar9 = 3;
        }
      }
      iVar15 = 0;
      iVar9 = *(int *)(iVar8 + 0x20);
      while (param_3 == (int *)0x0) {
        cVar6 = '\x01';
code_r0x00293f88:
        if (param_5 != (int *)0x0) goto code_r0x00293f97;
code_r0x002941e0:
        cVar13 = '\x01';
code_r0x00293fa7:
        if (cVar6 == cVar13) goto code_r0x002941a0;
code_r0x00293fb1:
        if (iVar15 == iVar9) goto LAB_00293fbb;
        iVar12 = FUN_002911c0(&param_3);
        if (*(int *)(*(int *)(iVar8 + 0x1c) + iVar15 * 4) != iVar12) goto code_r0x0029421c;
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = L'\xffffffff';
        }
        iVar15 = iVar15 + 1;
      }
      cVar6 = '\0';
      if (param_4 != L'\xffffffff') goto code_r0x00293f88;
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        wVar16 = *(wchar_t *)param_3[2];
      }
      else {
        wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (wVar16 == L'\xffffffff') {
        param_3 = (int *)0x0;
        cVar6 = '\x01';
        goto code_r0x00293f88;
      }
      cVar6 = '\0';
      param_4 = wVar16;
      if (param_5 == (int *)0x0) goto code_r0x002941e0;
code_r0x00293f97:
      cVar13 = '\0';
      if (param_6 != -1) goto code_r0x00293fa7;
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar12 = *(int *)param_5[2];
      }
      else {
        iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if (iVar12 == -1) {
        param_5 = (int *)0x0;
        cVar13 = '\x01';
        goto code_r0x00293fa7;
      }
      param_6 = iVar12;
      if (cVar6 != '\0') goto code_r0x00293fb1;
code_r0x002941a0:
      if (iVar15 == iVar9) goto LAB_00293fbb;
code_r0x0029421c:
      if ((iVar15 == 0) && ((*(byte *)(param_7 + 0xd) & 2) == 0)) goto LAB_00293fbb;
      goto LAB_0029424e;
    }
  }
  goto LAB_00293dcd;
code_r0x00293b00:
code_r0x00293b97:
  if (param_3 == (int *)0x0) goto code_r0x00293cb0;
  cVar6 = '\0';
  if (param_4 == L'\xffffffff') {
    if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
      wVar16 = *(wchar_t *)param_3[2];
    }
    else {
      wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    if (wVar16 == L'\xffffffff') {
      param_3 = (int *)0x0;
      cVar6 = '\x01';
    }
    else {
      cVar6 = '\0';
      param_4 = wVar16;
    }
  }
  if (param_5 == (int *)0x0) goto code_r0x00293cc4;
  while( true ) {
    cVar13 = '\0';
    if (param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar9 = *(int *)param_5[2];
      }
      else {
        iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if (iVar9 == -1) {
        param_5 = (int *)0x0;
        cVar13 = '\x01';
      }
      else {
        cVar13 = '\0';
        param_6 = iVar9;
      }
    }
    if (cVar13 == cVar6) break;
    while( true ) {
      if (param_3 == (int *)0x0) {
        wVar16 = L'\xffffffff';
      }
      else {
        wVar16 = param_4;
        if (param_4 == L'\xffffffff') {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            wVar16 = *(wchar_t *)param_3[2];
          }
          else {
            wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (wVar16 == L'\xffffffff') {
            param_3 = (int *)0x0;
            wVar16 = L'\xffffffff';
          }
          else {
            param_4 = wVar16;
          }
        }
      }
      pwVar11 = wmemchr((wchar_t *)(iVar8 + 0x44),wVar16,10);
      if (pwVar11 == (wchar_t *)0x0) {
        if ((*(wchar_t *)(iVar8 + 0x14) != wVar16) || (bVar4)) {
          if (((*(char *)(iVar8 + 0x10) == '\0') || (*(wchar_t *)(iVar8 + 0x18) != wVar16)) ||
             (bVar4)) goto code_r0x00293ce0;
          if (iVar14 == 0) {
            bVar2 = false;
            goto code_r0x00293ce5;
          }
          iVar9 = *(int *)(local_28 + -0xc);
          uVar1 = iVar9 + 1;
          if ((*(uint *)(local_28 + -8) < uVar1) || (0 < *(int *)(local_28 + -4))) {
            FUN_002a4a50(&local_28,uVar1);
            iVar9 = *(int *)(local_28 + -0xc);
          }
          local_28[iVar9] = (char)iVar14;
          if (local_28 == &DAT_0034a944) {
            iVar9 = 0;
          }
          else {
            *(undefined4 *)(local_28 + -4) = 0;
            *(uint *)(local_28 + -0xc) = uVar1;
            local_28[uVar1] = 0;
            iVar9 = 0;
          }
        }
        else {
          if (*(int *)(iVar8 + 0x34) < 1) goto code_r0x00293ce0;
          bVar4 = true;
          iVar9 = 0;
          local_34 = iVar14;
        }
      }
      else {
        cVar6 = PTR_DAT_00344200[(int)pwVar11 - (iVar8 + 0x40) >> 2];
        iVar9 = *(int *)(local_24 + -0xc);
        uVar1 = iVar9 + 1;
        if ((*(uint *)(local_24 + -8) < uVar1) || (0 < *(int *)(local_24 + -4))) {
          FUN_002a4a50(&local_24,uVar1);
          iVar9 = *(int *)(local_24 + -0xc);
        }
        local_24[iVar9] = cVar6;
        if (local_24 != &DAT_0034a944) {
          local_24[-0xffffffff00000004] = '\0';
          local_24[-0xffffffff00000003] = '\0';
          local_24[-0xffffffff00000002] = '\0';
          local_24[-0xffffffff00000001] = '\0';
          *(uint *)(local_24 + -0xc) = uVar1;
          local_24[uVar1] = '\0';
        }
        iVar9 = iVar14 + 1;
      }
      iVar14 = iVar9;
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = L'\xffffffff';
        goto code_r0x00293b97;
      }
code_r0x00293cb0:
      cVar6 = '\x01';
      if (param_5 != (int *)0x0) break;
code_r0x00293cc4:
      if (cVar6 == '\x01') goto code_r0x00293ce0;
    }
  }
code_r0x00293ce0:
  bVar2 = true;
code_r0x00293ce5:
  if (*(int *)(local_24 + -0xc) == 0) goto LAB_0029424e;
  goto code_r0x00293ad9;
code_r0x00293d00:
  if (*(int *)(iVar8 + 0x28) != 0) {
    cVar6 = FUN_00291220(&param_3,&param_5);
    if ((cVar6 == '\0') && (iVar9 = FUN_002911c0(&param_3), **(int **)(iVar8 + 0x24) == iVar9)) {
      local_38 = *(uint *)(iVar8 + 0x28);
      FUN_002900d0(&param_3);
LAB_00293fbb:
      bVar2 = true;
      goto LAB_00293ae3;
    }
  }
  if (*(int *)(iVar8 + 0x30) != 0) {
    cVar6 = FUN_00291220(&param_3,&param_5);
    if ((cVar6 == '\0') && (iVar9 = FUN_002911c0(&param_3), **(int **)(iVar8 + 0x2c) == iVar9)) {
      local_38 = *(uint *)(iVar8 + 0x30);
      FUN_002900d0(&param_3);
      goto code_r0x00293d3c;
    }
  }
  if ((*(int *)(iVar8 + 0x28) == 0) || (*(int *)(iVar8 + 0x30) != 0)) goto code_r0x002943e8;
code_r0x00293d3c:
  bVar5 = true;
  bVar2 = true;
  goto LAB_00293ae3;
code_r0x002943e8:
  bVar2 = (bool)(bVar17 ^ 1);
  goto code_r0x00293ad9;
code_r0x00293a28:
  cVar6 = FUN_00291220(&param_3,&param_5);
  if (cVar6 == '\0') {
    uVar10 = FUN_002911c0(&param_3);
    cVar6 = (**(code **)(*piVar7 + 8))(piVar7,8,uVar10);
    if (cVar6 != '\0') goto code_r0x00293a72;
  }
  bVar2 = false;
  bVar3 = false;
  if (local_4c == 3) goto LAB_00293dcd;
  goto code_r0x00293a90;
code_r0x00293a72:
  FUN_002900d0(&param_3);
code_r0x00293a80:
  bVar2 = true;
  bVar3 = true;
  if (local_4c != 3) {
code_r0x00293a90:
    bVar2 = bVar3;
    if (param_3 == (int *)0x0) goto code_r0x0029403d;
code_r0x00293aa0:
    cVar6 = '\0';
    if (param_4 == L'\xffffffff') {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        wVar16 = *(wchar_t *)param_3[2];
      }
      else {
        wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (wVar16 == L'\xffffffff') {
        param_3 = (int *)0x0;
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\0';
        param_4 = wVar16;
      }
    }
code_r0x00293ab0:
    if (param_5 == (int *)0x0) goto code_r0x00294051;
    do {
      cVar13 = '\0';
      if (param_6 == -1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar9 = *(int *)param_5[2];
        }
        else {
          iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar9 == -1) {
          param_5 = (int *)0x0;
          cVar13 = '\x01';
        }
        else {
          cVar13 = '\0';
          param_6 = iVar9;
        }
      }
      while( true ) {
        if (cVar13 == cVar6) goto code_r0x00293ad9;
        if (param_3 == (int *)0x0) {
          wVar16 = L'\xffffffff';
        }
        else {
          wVar16 = param_4;
          if (param_4 == L'\xffffffff') {
            if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
              wVar16 = *(wchar_t *)param_3[2];
            }
            else {
              wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (wVar16 == L'\xffffffff') {
              param_3 = (int *)0x0;
              wVar16 = L'\xffffffff';
            }
            else {
              param_4 = wVar16;
            }
          }
        }
        cVar6 = (**(code **)(*piVar7 + 8))(piVar7,8,wVar16);
        if (cVar6 == '\0') goto code_r0x00293ad9;
        if (param_3 == (int *)0x0) goto code_r0x00293ab0;
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = L'\xffffffff';
        if (param_3 != (int *)0x0) goto code_r0x00293aa0;
code_r0x0029403d:
        cVar6 = '\x01';
        if (param_5 != (int *)0x0) break;
code_r0x00294051:
        cVar13 = '\x01';
      }
    } while( true );
  }
LAB_00293dcd:
  if ((bool)(1 < local_38 & bVar2)) {
    if (bVar5) {
      local_54 = *(int *)(iVar8 + 0x2c);
    }
    else {
      local_54 = *(int *)(iVar8 + 0x24);
    }
    for (local_58 = 1;
        (cVar6 = FUN_00291220(&param_3,&param_5), cVar6 == '\0' && (local_58 < local_38));
        local_58 = local_58 + 1) {
      iVar9 = FUN_002911c0(&param_3);
      if (*(int *)(local_54 + local_58 * 4) != iVar9) goto LAB_0029424e;
      FUN_002900d0(&param_3);
    }
    if (local_58 == local_38) goto LAB_00293df0;
  }
  else if (bVar2) {
LAB_00293df0:
    if ((1 < *(uint *)(local_24 + -0xc)) && (iVar9 = FUN_002a34a0(&local_24,0x30,0), iVar9 != 0)) {
      if (iVar9 == -1) {
        iVar9 = *(int *)(local_24 + -0xc) + -1;
      }
      FUN_002a4010(&local_24,0,iVar9);
    }
    if (bVar5) {
      if (-1 < *(int *)(local_24 + -4)) {
        FUN_002a3da0(&local_24);
      }
      if (*local_24 != '0') {
        if (-1 < *(int *)(local_24 + -4)) {
          FUN_002a3da0(&local_24);
        }
        FUN_002a4130(&local_24,0,0,1,0x2d);
        local_24[-0xffffffff00000004] = -1;
        local_24[-0xffffffff00000003] = -1;
        local_24[-0xffffffff00000002] = -1;
        local_24[-0xffffffff00000001] = -1;
      }
    }
    if (*(int *)(local_28 + -0xc) != 0) {
      cVar6 = (char)iVar14;
      if (bVar4) {
        cVar6 = (char)local_34;
      }
      FUN_002a4fc0(&local_28,(int)cVar6);
      cVar6 = FUN_002a7a00(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),&local_28);
      if (cVar6 == '\0') {
        *param_8 = *param_8 | 4;
      }
    }
    if ((!bVar4) || (*(int *)(iVar8 + 0x34) == iVar14)) {
      FUN_002a2dd0(param_9,&local_24);
      goto LAB_00294258;
    }
  }
LAB_0029424e:
  *param_8 = *param_8 | 4;
LAB_00294258:
  cVar6 = FUN_00291220(&param_3,&param_5);
  if (cVar6 != '\0') {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_24 + -0xc,&local_29);
  FUN_002a3b60(local_28 + -0xc,&local_29);
  return param_1;
}



/* 0x00283910 FUN_00293910 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00293910(undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
            int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  wchar_t *pwVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  wchar_t wVar16;
  bool bVar17;
  uint local_58;
  int local_54;
  int local_4c;
  uint local_38;
  int local_34;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 *local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x293919;
  iVar8 = param_7 + 0x6c;
  piVar7 = (int *)FUN_0028bd40(iVar8);
  iVar8 = FUN_0028ff90(&local_2a,iVar8);
  bVar17 = false;
  if (*(int *)(iVar8 + 0x28) != 0) {
    bVar17 = *(int *)(iVar8 + 0x30) != 0;
  }
  local_28 = &DAT_0034a944;
  if (*(char *)(iVar8 + 0x10) != '\0') {
                    /* try { // try from 00293990 to 00293994 has its CatchHandler @ 00294647 */
    FUN_002a4a50(&local_28,0x20);
  }
  local_24 = &DAT_0034a944;
                    /* try { // try from 002939b5 to 00294641 has its CatchHandler @ 00294668 */
  FUN_002a4a50(&local_24,0x20);
  iVar14 = 0;
  local_4c = 0;
  bVar4 = false;
  local_34 = 0;
  local_20 = *(undefined4 *)(iVar8 + 0x3c);
  local_38 = 0;
  bVar5 = false;
LAB_00293a00:
  if (4 < *(byte *)((int)&local_20 + local_4c)) {
LAB_00293fbb:
    bVar2 = true;
    goto LAB_00293ae3;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&local_20 + local_4c)) {
  case 0:
code_r0x00293a80:
    bVar2 = true;
    bVar3 = true;
    goto joined_r0x00293dc7;
  case 1:
    cVar6 = FUN_00291220(&param_3,&param_5);
    if (cVar6 == '\0') {
      uVar9 = FUN_002911c0(&param_3);
      cVar6 = (**(code **)(*piVar7 + 8))(piVar7,8,uVar9);
      if (cVar6 != '\0') {
        FUN_002900d0(&param_3);
        goto code_r0x00293a80;
      }
    }
    bVar2 = false;
    bVar3 = false;
joined_r0x00293dc7:
    if (local_4c != 3) {
      if (param_3 == (int *)0x0) goto code_r0x0029403d;
code_r0x00293aa0:
      cVar6 = '\0';
      if (param_4 == L'\xffffffff') {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar16 = *(wchar_t *)param_3[2];
        }
        else {
          wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (wVar16 == L'\xffffffff') {
          param_3 = (int *)0x0;
          cVar6 = '\x01';
        }
        else {
          cVar6 = '\0';
          param_4 = wVar16;
        }
      }
code_r0x00293ab0:
      if (param_5 == (int *)0x0) goto code_r0x00294051;
      do {
        cVar13 = '\0';
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar10 = *(int *)param_5[2];
          }
          else {
            iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (iVar10 == -1) {
            param_5 = (int *)0x0;
            cVar13 = '\x01';
          }
          else {
            cVar13 = '\0';
            param_6 = iVar10;
          }
        }
        while( true ) {
          if (cVar13 == cVar6) goto code_r0x00293ad9;
          if (param_3 == (int *)0x0) {
            wVar16 = L'\xffffffff';
          }
          else {
            wVar16 = param_4;
            if (param_4 == L'\xffffffff') {
              if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
                wVar16 = *(wchar_t *)param_3[2];
              }
              else {
                wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
              }
              if (wVar16 == L'\xffffffff') {
                param_3 = (int *)0x0;
                wVar16 = L'\xffffffff';
              }
              else {
                param_4 = wVar16;
              }
            }
          }
          cVar6 = (**(code **)(*piVar7 + 8))(piVar7,8,wVar16);
          if (cVar6 == '\0') goto code_r0x00293ad9;
          if (param_3 == (int *)0x0) goto code_r0x00293ab0;
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = L'\xffffffff';
          if (param_3 != (int *)0x0) goto code_r0x00293aa0;
code_r0x0029403d:
          cVar6 = '\x01';
          if (param_5 != (int *)0x0) break;
code_r0x00294051:
          cVar13 = '\x01';
        }
      } while( true );
    }
LAB_00293dcd:
    if ((bool)(1 < local_38 & bVar3)) {
      if (bVar5) {
        local_54 = *(int *)(iVar8 + 0x2c);
      }
      else {
        local_54 = *(int *)(iVar8 + 0x24);
      }
      for (local_58 = 1;
          (cVar6 = FUN_00291220(&param_3,&param_5), cVar6 == '\0' && (local_58 < local_38));
          local_58 = local_58 + 1) {
        iVar10 = FUN_002911c0(&param_3);
        if (*(int *)(local_54 + local_58 * 4) != iVar10) goto LAB_0029424e;
        FUN_002900d0(&param_3);
      }
      if (local_58 == local_38) goto LAB_00293df0;
    }
    else if (bVar3) {
LAB_00293df0:
      if ((1 < *(uint *)(local_24 + -0xc)) && (iVar10 = FUN_002a34a0(&local_24,0x30,0), iVar10 != 0)
         ) {
        if (iVar10 == -1) {
          iVar10 = *(int *)(local_24 + -0xc) + -1;
        }
        FUN_002a4010(&local_24,0,iVar10);
      }
      if (bVar5) {
        if (-1 < *(int *)(local_24 + -4)) {
          FUN_002a3da0(&local_24);
        }
        if (*local_24 != '0') {
          if (-1 < *(int *)(local_24 + -4)) {
            FUN_002a3da0(&local_24);
          }
          FUN_002a4130(&local_24,0,0,1,0x2d);
          local_24[-0xffffffff00000004] = -1;
          local_24[-0xffffffff00000003] = -1;
          local_24[-0xffffffff00000002] = -1;
          local_24[-0xffffffff00000001] = -1;
        }
      }
      if (*(int *)(local_28 + -0xc) != 0) {
        cVar6 = (char)iVar14;
        if (bVar4) {
          cVar6 = (char)local_34;
        }
        FUN_002a4fc0(&local_28,(int)cVar6);
        cVar6 = FUN_002a7a00(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),&local_28);
        if (cVar6 == '\0') {
          *param_8 = *param_8 | 4;
        }
      }
      if ((!bVar4) || (*(int *)(iVar8 + 0x34) == iVar14)) {
        FUN_002a2dd0(param_9,&local_24);
        goto LAB_00294258;
      }
    }
LAB_0029424e:
    *param_8 = *param_8 | 4;
LAB_00294258:
    cVar6 = FUN_00291220(&param_3,&param_5);
    if (cVar6 != '\0') {
      *param_8 = *param_8 | 2;
    }
    *param_1 = param_3;
    param_1[1] = param_4;
    FUN_002a3b60(local_24 + -0xc,&local_29);
    FUN_002a3b60(local_28 + -0xc,&local_29);
    return param_1;
  case 2:
    if ((((*(byte *)(param_7 + 0xd) & 2) == 0) && (local_38 < 2)) && (local_4c != 0)) {
      if (local_4c == 1) {
        if ((!bVar17) && ((char)local_20 != '\x03')) {
          iVar10 = 2;
          if (local_20._2_1_ != '\x01') goto code_r0x00293af3;
        }
        goto code_r0x00293f50;
      }
      bVar2 = true;
      if (local_4c != 2) break;
      if ((local_20._3_1_ == '\x04') || ((bVar17 && (local_20._3_1_ == '\x03'))))
      goto code_r0x00293f50;
      iVar10 = 3;
      goto code_r0x00293af3;
    }
code_r0x00293f50:
    iVar15 = 0;
    iVar10 = *(int *)(iVar8 + 0x20);
    while (param_3 == (int *)0x0) {
      cVar6 = '\x01';
code_r0x00293f88:
      if (param_5 != (int *)0x0) goto code_r0x00293f97;
code_r0x002941e0:
      cVar13 = '\x01';
code_r0x00293fa7:
      if (cVar6 == cVar13) goto code_r0x002941a0;
code_r0x00293fb1:
      if (iVar15 == iVar10) goto LAB_00293fbb;
      iVar12 = FUN_002911c0(&param_3);
      if (*(int *)(*(int *)(iVar8 + 0x1c) + iVar15 * 4) != iVar12) goto code_r0x0029421c;
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = L'\xffffffff';
      }
      iVar15 = iVar15 + 1;
    }
    cVar6 = '\0';
    if (param_4 != L'\xffffffff') goto code_r0x00293f88;
    if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
      wVar16 = *(wchar_t *)param_3[2];
    }
    else {
      wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    if (wVar16 == L'\xffffffff') {
      param_3 = (int *)0x0;
      cVar6 = '\x01';
      goto code_r0x00293f88;
    }
    cVar6 = '\0';
    param_4 = wVar16;
    if (param_5 == (int *)0x0) goto code_r0x002941e0;
code_r0x00293f97:
    cVar13 = '\0';
    if (param_6 != -1) goto code_r0x00293fa7;
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar12 = *(int *)param_5[2];
    }
    else {
      iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    if (iVar12 == -1) {
      param_5 = (int *)0x0;
      cVar13 = '\x01';
      goto code_r0x00293fa7;
    }
    param_6 = iVar12;
    if (cVar6 != '\0') goto code_r0x00293fb1;
code_r0x002941a0:
    if (iVar15 == iVar10) goto LAB_00293fbb;
code_r0x0029421c:
    if ((iVar15 == 0) && ((*(byte *)(param_7 + 0xd) & 2) == 0)) goto LAB_00293fbb;
    goto LAB_0029424e;
  case 3:
    if (*(int *)(iVar8 + 0x28) != 0) {
      cVar6 = FUN_00291220(&param_3,&param_5);
      if ((cVar6 == '\0') && (iVar10 = FUN_002911c0(&param_3), **(int **)(iVar8 + 0x24) == iVar10))
      {
        local_38 = *(uint *)(iVar8 + 0x28);
        FUN_002900d0(&param_3);
        goto LAB_00293fbb;
      }
    }
    if (*(int *)(iVar8 + 0x30) == 0) {
code_r0x00293d1e:
      if ((*(int *)(iVar8 + 0x28) == 0) || (*(int *)(iVar8 + 0x30) != 0)) {
        bVar2 = (bool)(bVar17 ^ 1);
        goto code_r0x00293ad9;
      }
    }
    else {
      cVar6 = FUN_00291220(&param_3,&param_5);
      if ((cVar6 != '\0') || (iVar10 = FUN_002911c0(&param_3), **(int **)(iVar8 + 0x2c) != iVar10))
      goto code_r0x00293d1e;
      local_38 = *(uint *)(iVar8 + 0x30);
      FUN_002900d0(&param_3);
    }
    bVar5 = true;
    bVar2 = true;
    break;
  case 4:
code_r0x00293b97:
    if (param_3 == (int *)0x0) goto code_r0x00293cb0;
    cVar6 = '\0';
    if (param_4 == L'\xffffffff') {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        wVar16 = *(wchar_t *)param_3[2];
      }
      else {
        wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (wVar16 == L'\xffffffff') {
        param_3 = (int *)0x0;
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\0';
        param_4 = wVar16;
      }
    }
    if (param_5 == (int *)0x0) goto code_r0x00293cc4;
    while( true ) {
      cVar13 = '\0';
      if (param_6 == -1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar10 = *(int *)param_5[2];
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar10 == -1) {
          param_5 = (int *)0x0;
          cVar13 = '\x01';
        }
        else {
          cVar13 = '\0';
          param_6 = iVar10;
        }
      }
      if (cVar13 == cVar6) break;
      while( true ) {
        if (param_3 == (int *)0x0) {
          wVar16 = L'\xffffffff';
        }
        else {
          wVar16 = param_4;
          if (param_4 == L'\xffffffff') {
            if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
              wVar16 = *(wchar_t *)param_3[2];
            }
            else {
              wVar16 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (wVar16 == L'\xffffffff') {
              param_3 = (int *)0x0;
              wVar16 = L'\xffffffff';
            }
            else {
              param_4 = wVar16;
            }
          }
        }
        pwVar11 = wmemchr((wchar_t *)(iVar8 + 0x44),wVar16,10);
        if (pwVar11 == (wchar_t *)0x0) {
          if ((*(wchar_t *)(iVar8 + 0x14) != wVar16) || (bVar4)) {
            if (((*(char *)(iVar8 + 0x10) == '\0') || (*(wchar_t *)(iVar8 + 0x18) != wVar16)) ||
               (bVar4)) goto code_r0x00293ce0;
            if (iVar14 == 0) {
              bVar2 = false;
              goto code_r0x00293ce5;
            }
            iVar10 = *(int *)(local_28 + -0xc);
            uVar1 = iVar10 + 1;
            if ((*(uint *)(local_28 + -8) < uVar1) || (0 < *(int *)(local_28 + -4))) {
              FUN_002a4a50(&local_28,uVar1);
              iVar10 = *(int *)(local_28 + -0xc);
            }
            local_28[iVar10] = (char)iVar14;
            if (local_28 == &DAT_0034a944) {
              iVar10 = 0;
            }
            else {
              *(undefined4 *)(local_28 + -4) = 0;
              *(uint *)(local_28 + -0xc) = uVar1;
              local_28[uVar1] = 0;
              iVar10 = 0;
            }
          }
          else {
            if (*(int *)(iVar8 + 0x34) < 1) goto code_r0x00293ce0;
            bVar4 = true;
            iVar10 = 0;
            local_34 = iVar14;
          }
        }
        else {
          cVar6 = PTR_DAT_00344200[(int)pwVar11 - (iVar8 + 0x40) >> 2];
          iVar10 = *(int *)(local_24 + -0xc);
          uVar1 = iVar10 + 1;
          if ((*(uint *)(local_24 + -8) < uVar1) || (0 < *(int *)(local_24 + -4))) {
            FUN_002a4a50(&local_24,uVar1);
            iVar10 = *(int *)(local_24 + -0xc);
          }
          local_24[iVar10] = cVar6;
          if (local_24 != &DAT_0034a944) {
            local_24[-0xffffffff00000004] = '\0';
            local_24[-0xffffffff00000003] = '\0';
            local_24[-0xffffffff00000002] = '\0';
            local_24[-0xffffffff00000001] = '\0';
            *(uint *)(local_24 + -0xc) = uVar1;
            local_24[uVar1] = '\0';
          }
          iVar10 = iVar14 + 1;
        }
        iVar14 = iVar10;
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = L'\xffffffff';
          goto code_r0x00293b97;
        }
code_r0x00293cb0:
        cVar6 = '\x01';
        if (param_5 != (int *)0x0) break;
code_r0x00293cc4:
        if (cVar6 == '\x01') goto code_r0x00293ce0;
      }
    }
code_r0x00293ce0:
    bVar2 = true;
code_r0x00293ce5:
    if (*(int *)(local_24 + -0xc) == 0) goto LAB_0029424e;
code_r0x00293ad9:
    bVar3 = bVar2;
    if (!bVar2) goto LAB_00293dcd;
  }
LAB_00293ae3:
  iVar10 = local_4c + 1;
  bVar3 = bVar2;
  if (3 < iVar10) goto LAB_00293dcd;
code_r0x00293af3:
  local_4c = iVar10;
  goto LAB_00293a00;
}



/* 0x00284930 FUN_00294930 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00294930(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,undefined4 *param_8,int *param_9)

{
  uint uVar1;
  wchar_t wVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  wchar_t __c;
  undefined1 *puVar15;
  bool bVar16;
  int local_40;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  __c = L'\0';
  uStack_14 = 0x29493b;
  iVar8 = FUN_00290250(&local_22,param_7 + 0x6c);
  cVar6 = FUN_00291220(&param_3,&param_5);
  if (cVar6 == '\0') {
    __c = FUN_002911c0(&param_3);
    bVar16 = *(wchar_t *)(iVar8 + 0xc0) != __c;
    if ((bVar16) && (*(wchar_t *)(iVar8 + 0xbc) != __c)) {
      cVar6 = *(char *)(iVar8 + 0x10);
LAB_0029509d:
      bVar16 = false;
      local_40 = 0;
      do {
        bVar3 = false;
        if ((cVar6 != '\0') && (*(wchar_t *)(iVar8 + 0x28) == __c)) goto LAB_00295055;
        if ((*(wchar_t *)(iVar8 + 0x24) == __c) ||
           (wVar2 = *(wchar_t *)(iVar8 + 0xcc), wVar2 != __c)) goto LAB_002949a0;
        if (!bVar16) {
          FUN_002a4fc0(param_9,0x30);
        }
        local_40 = local_40 + 1;
        if (param_3 == (int *)0x0) {
LAB_00295228:
          cVar6 = '\x01';
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00295228;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar11 = *(int *)param_3[2];
          }
          else {
            iVar11 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar11 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00295228;
          }
          cVar6 = '\0';
          param_4 = iVar11;
        }
        cVar7 = '\x01';
        if (param_5 != (int *)0x0) {
          cVar7 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar11 = *(int *)param_5[2];
            }
            else {
              iVar11 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar11 == -1) {
              param_5 = (int *)0x0;
              cVar7 = '\x01';
            }
            else {
              cVar7 = '\0';
              param_6 = iVar11;
            }
          }
        }
        if (cVar7 == cVar6) goto code_r0x00295152;
        __c = FUN_002911c0(&param_3);
        cVar6 = *(char *)(iVar8 + 0x10);
        bVar16 = true;
      } while( true );
    }
    cVar6 = *(char *)(iVar8 + 0x10);
    if ((cVar6 != '\0') && (*(wchar_t *)(iVar8 + 0x28) == __c)) {
      cVar6 = '\x01';
      goto LAB_0029509d;
    }
    if (*(wchar_t *)(iVar8 + 0x24) == __c) goto LAB_0029509d;
    FUN_002a4fc0(param_9,(-bVar16 & 2U) + 0x2b);
    uVar9 = FUN_002900d0(&param_3);
    cVar6 = FUN_00291220(uVar9,&param_5);
    if (cVar6 == '\0') {
      __c = FUN_002911c0(&param_3);
      cVar6 = *(char *)(iVar8 + 0x10);
      goto LAB_0029509d;
    }
  }
  cVar6 = *(char *)(iVar8 + 0x10);
  local_40 = 0;
  bVar16 = false;
  bVar3 = true;
  goto LAB_002949a0;
LAB_002952d8:
  bVar4 = true;
  goto LAB_00294ab7;
LAB_002952c8:
  bVar4 = true;
  bVar16 = true;
  goto LAB_00294d2f;
code_r0x00295152:
  cVar6 = *(char *)(iVar8 + 0x10);
  bVar16 = true;
  bVar3 = true;
  __c = wVar2;
LAB_002949a0:
  local_20[0] = &DAT_0034a944;
  if (cVar6 != '\0') {
LAB_00295055:
    local_20[0] = &DAT_0034a944;
    FUN_002a4a50(local_20,0x20);
  }
  cVar6 = *(char *)(iVar8 + 0x124);
  if (cVar6 == '\0') {
    bVar5 = false;
    bVar4 = false;
    if (!bVar3) {
LAB_002949df:
      uVar14 = __c + L'\xffffffd0';
      if (9 < uVar14) goto LAB_00294b8a;
      do {
        iVar11 = *param_9;
        iVar13 = *(int *)(iVar11 + -0xc);
        uVar1 = iVar13 + 1;
        if ((*(uint *)(iVar11 + -8) < uVar1) || (0 < *(int *)(iVar11 + -4))) {
                    /* try { // try from 00294a14 to 00295068 has its CatchHandler @ 002953f5 */
          FUN_002a4a50(param_9,uVar1);
          iVar11 = *param_9;
          iVar13 = *(int *)(iVar11 + -0xc);
        }
        *(char *)(iVar11 + iVar13) = (char)uVar14 + '0';
        puVar15 = (undefined1 *)*param_9;
        if (puVar15 == &DAT_0034a944) {
          bVar16 = true;
        }
        else {
          *(undefined4 *)(puVar15 + -4) = 0;
          *(uint *)(puVar15 + -0xc) = uVar1;
          bVar16 = true;
          puVar15[uVar1] = 0;
        }
LAB_00294a46:
        if (param_3 == (int *)0x0) {
LAB_00294b55:
          cVar6 = '\x01';
          if (param_5 != (int *)0x0) goto LAB_00294aa0;
LAB_00294b61:
          if (cVar6 == '\x01') goto LAB_00294ab7;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00294b55;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar11 = *(int *)param_3[2];
          }
          else {
                    /* try { // try from 002953b2 to 002953ec has its CatchHandler @ 002953f5 */
            iVar11 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar11 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00294b55;
          }
          cVar6 = '\0';
          param_4 = iVar11;
          if (param_5 == (int *)0x0) goto LAB_00294b61;
          cVar6 = '\0';
LAB_00294aa0:
          cVar7 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar11 = *(int *)param_5[2];
            }
            else {
              iVar11 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar11 == -1) {
              param_5 = (int *)0x0;
              cVar7 = '\x01';
            }
            else {
              cVar7 = '\0';
              param_6 = iVar11;
            }
          }
          if (cVar7 == cVar6) goto LAB_00294ab7;
        }
        __c = FUN_002911c0(&param_3);
        uVar14 = __c + L'\xffffffd0';
      } while (uVar14 < 10);
LAB_00294b8a:
      if (((*(wchar_t *)(iVar8 + 0x24) != __c) || (bVar5)) || (bVar4)) {
        if (((*(wchar_t *)(iVar8 + 0x104) != __c) && (*(wchar_t *)(iVar8 + 0x11c) != __c)) ||
           ((bVar4 || (!bVar16)))) goto LAB_00294ab7;
        FUN_002a4fc0(param_9,0x65);
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = -1;
        }
        cVar6 = FUN_00291220(&param_3,&param_5);
        if (cVar6 != '\0') goto LAB_002952d8;
        __c = FUN_002911c0(&param_3);
        if (*(wchar_t *)(iVar8 + 0xc0) == __c) {
          uVar9 = 0x2b;
        }
        else {
          uVar9 = 0x2d;
          bVar4 = true;
          bVar16 = true;
          if (*(wchar_t *)(iVar8 + 0xbc) != __c) goto LAB_002949df;
        }
        FUN_002a4fc0(param_9,uVar9);
        bVar4 = true;
        bVar16 = true;
      }
      else {
        FUN_002a4fc0(param_9,0x2e);
        bVar4 = false;
        bVar5 = true;
      }
      goto LAB_00294a46;
    }
  }
  else {
    if (!bVar3) {
      bVar4 = false;
      bVar5 = false;
      cVar7 = *(char *)(iVar8 + 0x10);
LAB_00294d2b:
      if (cVar7 == '\0') goto LAB_00294d38;
LAB_00294d2f:
      if (__c == *(wchar_t *)(iVar8 + 0x28)) goto LAB_00294e2a;
LAB_00294d38:
      if (__c == *(wchar_t *)(iVar8 + 0x24)) {
        if ((bVar4) || (bVar5)) goto LAB_00294ab7;
        if (*(int *)(local_20[0] + -0xc) != 0) {
          FUN_002a4fc0(local_20,(int)(char)local_40);
        }
        FUN_002a4fc0(param_9,0x2e);
        bVar4 = false;
        bVar5 = true;
      }
      else {
        pwVar10 = wmemchr((wchar_t *)(iVar8 + 0xcc),__c,10);
        if (pwVar10 == (wchar_t *)0x0) {
          if ((((__c != *(wchar_t *)(iVar8 + 0x104)) && (__c != *(wchar_t *)(iVar8 + 0x11c))) ||
              (bVar4)) || (!bVar16)) goto LAB_00294ab7;
          if ((*(int *)(local_20[0] + -0xc) != 0) && (!bVar5)) {
            FUN_002a4fc0(local_20,(int)(char)local_40);
          }
          FUN_002a4fc0(param_9,0x65);
          uVar9 = FUN_002900d0(&param_3);
          cVar7 = FUN_00291220(uVar9,&param_5);
          if (cVar7 != '\0') goto LAB_002952d8;
          __c = FUN_002911c0(&param_3);
          bVar16 = *(wchar_t *)(iVar8 + 0xc0) != __c;
          if ((bVar16) && (*(wchar_t *)(iVar8 + 0xbc) != __c)) {
            cVar7 = *(char *)(iVar8 + 0x10);
            bVar4 = true;
            bVar16 = true;
            goto LAB_00294d2b;
          }
          cVar7 = *(char *)(iVar8 + 0x10);
          if ((cVar7 != '\0') && (*(wchar_t *)(iVar8 + 0x28) == __c)) goto LAB_002952c8;
          if (*(wchar_t *)(iVar8 + 0x24) == __c) {
            bVar4 = true;
            bVar16 = true;
            goto LAB_00294d2b;
          }
          FUN_002a4fc0(param_9,(-bVar16 & 2U) + 0x2b);
          bVar4 = true;
          bVar16 = true;
        }
        else {
          FUN_002a4fc0(param_9,(int)(char)((char)((int)pwVar10 - (iVar8 + 0xcc) >> 2) + '0'));
          bVar16 = true;
          local_40 = local_40 + 1;
        }
      }
      if (param_3 == (int *)0x0) goto LAB_00294e82;
LAB_00294da4:
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 4;
      }
      else {
                    /* try { // try from 00295355 to 00295357 has its CatchHandler @ 002953f5 */
        (**(code **)(*param_3 + 0x28))(param_3);
        param_4 = -1;
        if (param_3 == (int *)0x0) goto LAB_00294e82;
      }
      param_4 = -1;
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar11 = *(int *)param_3[2];
      }
      else {
        iVar11 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar11 == -1) {
        param_3 = (int *)0x0;
        goto LAB_00294e82;
      }
      cVar7 = '\0';
      param_4 = iVar11;
      if (param_5 == (int *)0x0) goto LAB_00294e8e;
      cVar7 = '\0';
      do {
        cVar12 = '\0';
        if (param_6 == -1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar11 = *(int *)param_5[2];
          }
          else {
            iVar11 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (iVar11 == -1) {
            param_5 = (int *)0x0;
            cVar12 = cVar6;
          }
          else {
            cVar12 = '\0';
            param_6 = iVar11;
          }
        }
        while( true ) {
          if (cVar7 == cVar12) goto LAB_00294ab7;
          __c = FUN_002911c0(&param_3);
          if ((*(char *)(iVar8 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar8 + 0x28)))
          goto LAB_00294d38;
LAB_00294e2a:
          if ((bVar4) || (bVar5)) goto LAB_00294ab7;
          if (local_40 == 0) {
                    /* try { // try from 0029530c to 00295310 has its CatchHandler @ 002953f5 */
            FUN_002a3bd0(param_9,0,*(undefined4 *)(*param_9 + -0xc),0);
            goto LAB_00295311;
          }
          FUN_002a4fc0(local_20,(int)(char)local_40);
          bVar4 = false;
          bVar5 = false;
          local_40 = 0;
          if (param_3 != (int *)0x0) goto LAB_00294da4;
LAB_00294e82:
          cVar7 = cVar6;
          if (param_5 != (int *)0x0) break;
LAB_00294e8e:
          cVar12 = cVar6;
        }
      } while( true );
    }
LAB_00295311:
    bVar4 = false;
    bVar5 = false;
  }
LAB_00294ab7:
  puVar15 = local_20[0];
  if (*(int *)(local_20[0] + -0xc) != 0) {
    if ((!bVar4) && (!bVar5)) {
                    /* try { // try from 00295197 to 0029519b has its CatchHandler @ 002953f5 */
      FUN_002a4fc0(local_20,(int)(char)local_40);
    }
    puVar15 = local_20[0];
    cVar6 = FUN_002a7a00(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),local_20);
    if (cVar6 == '\0') {
      *param_8 = 4;
    }
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(puVar15 + -0xc,&local_21);
  return param_1;
}



/* 0x00285990 FUN_00295990 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00295990(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  wchar_t __c;
  undefined4 uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  int iVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  char cVar16;
  uint uVar17;
  bool bVar18;
  uint local_54;
  uint local_4c;
  int local_48;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar9 = param_7;
  uStack_14 = 0x295999;
  iVar5 = FUN_00290250(&local_22,param_7 + 0x6c);
  local_4c = 8;
  uVar12 = *(uint *)(iVar9 + 0xc) & 0x4a;
  if ((uVar12 != 0x40) && (local_4c = 0x10, uVar12 != 8)) {
    local_4c = 10;
  }
  cVar4 = FUN_00291220(&param_3,&param_5);
  if (cVar4 == '\0') {
    __c = FUN_002911c0(&param_3);
    bVar18 = *(wchar_t *)(iVar5 + 0xbc) == __c;
    if ((bVar18) || (*(wchar_t *)(iVar5 + 0xc0) == __c)) {
      cVar4 = *(char *)(iVar5 + 0x10);
      if ((cVar4 == '\0') || (*(wchar_t *)(iVar5 + 0x28) != __c)) {
        if (*(wchar_t *)(iVar5 + 0x24) != __c) {
          uVar6 = FUN_002900d0(&param_3);
          cVar4 = FUN_00291220(uVar6,&param_5);
          if (cVar4 != '\0') goto LAB_00295a67;
          __c = FUN_002911c0(&param_3);
          cVar4 = *(char *)(iVar5 + 0x10);
        }
      }
      else {
        cVar4 = '\x01';
      }
    }
    else {
      cVar4 = *(char *)(iVar5 + 0x10);
    }
    local_48 = 0;
    bVar2 = false;
    do {
      bVar1 = false;
      if (((cVar4 != '\0') && (*(wchar_t *)(iVar5 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar5 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar5 + 0xcc) == __c) {
        if ((local_4c != 10) && (bVar2)) goto LAB_0029601a;
        if (uVar12 == 0) {
          local_48 = 0;
          bVar2 = true;
          local_4c = 8;
        }
        else if (local_4c == 8) {
          local_48 = 0;
          bVar2 = true;
        }
        else {
          bVar2 = true;
          local_48 = local_48 + 1;
        }
      }
      else {
        if (!bVar2) break;
LAB_0029601a:
        if ((*(wchar_t *)(iVar5 + 0xc4) != __c) && (*(wchar_t *)(iVar5 + 200) != __c)) {
          bVar2 = true;
          break;
        }
        if (uVar12 == 0) {
          local_48 = 0;
          bVar2 = false;
          local_4c = 0x10;
        }
        else {
          if (local_4c != 0x10) {
            bVar2 = true;
            goto LAB_00295a8c;
          }
          local_48 = 0;
          bVar2 = false;
        }
      }
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = -1;
      }
      cVar4 = FUN_00291220(&param_3,&param_5);
      if (cVar4 != '\0') {
        cVar4 = *(char *)(iVar5 + 0x10);
        bVar1 = true;
        break;
      }
      __c = FUN_002911c0(&param_3);
      cVar4 = *(char *)(iVar5 + 0x10);
    } while (bVar2);
  }
  else {
    bVar18 = false;
    __c = L'\0';
LAB_00295a67:
    cVar4 = *(char *)(iVar5 + 0x10);
    bVar1 = true;
    local_48 = 0;
    bVar2 = false;
  }
  local_54 = 0x16;
  if (local_4c != 0x10) {
LAB_00295a8c:
    local_54 = local_4c;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar4 != '\0') {
                    /* try { // try from 00296177 to 0029617b has its CatchHandler @ 00296237 */
    FUN_002a4a50(local_20,0x20);
  }
  uVar12 = 0x80000000 - !bVar18;
  uVar7 = uVar12 / local_4c;
  cVar4 = *(char *)(iVar5 + 0x124);
  if (cVar4 == '\0') {
    bVar3 = false;
    uVar13 = 0;
    if (!bVar1) {
      if (10 < local_54) goto LAB_00295d5c;
LAB_00295b0f:
      if ((L'/' < __c) && (__c < local_54 + L'0')) {
        uVar17 = __c + L'\xffffffd0';
LAB_00295b25:
        if (uVar7 < uVar13) goto LAB_00295d90;
LAB_00295b2f:
        uVar14 = uVar13 * local_4c;
        uVar13 = uVar14 + uVar17;
        bVar3 = (bool)(bVar3 | uVar12 - uVar17 < uVar14);
        local_48 = local_48 + 1;
        do {
          if (param_3 == (int *)0x0) {
LAB_00295d25:
            bVar10 = true;
            bVar15 = true;
            if (param_5 != (int *)0x0) goto LAB_00295ba0;
LAB_00295d34:
            if (bVar10) goto LAB_00295bba;
          }
          else {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 4;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
              param_4 = -1;
              if (param_3 == (int *)0x0) goto LAB_00295d25;
            }
            param_4 = -1;
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar9 = *(int *)param_3[2];
            }
            else {
                    /* try { // try from 002961ec to 0029621c has its CatchHandler @ 00296237 */
              iVar9 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (iVar9 == -1) {
              param_3 = (int *)0x0;
              goto LAB_00295d25;
            }
            bVar15 = false;
            param_4 = iVar9;
            bVar10 = bVar15;
            if (param_5 == (int *)0x0) goto LAB_00295d34;
LAB_00295ba0:
            bVar10 = false;
            if (param_6 == -1) {
              if ((int *)param_5[2] < (int *)param_5[3]) {
                iVar9 = *(int *)param_5[2];
              }
              else {
                iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
              }
              if (iVar9 == -1) {
                param_5 = (int *)0x0;
                bVar10 = true;
              }
              else {
                bVar10 = false;
                param_6 = iVar9;
              }
            }
            if (bVar10 == bVar15) goto LAB_00295bba;
          }
          __c = FUN_002911c0(&param_3);
          if (local_54 < 0xb) goto LAB_00295b0f;
LAB_00295d5c:
          uVar17 = __c + L'\xffffffd0';
          if (uVar17 < 10) goto LAB_00295b25;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar17 = __c + L'\xffffffa9';
            goto LAB_00295b25;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) break;
          uVar17 = __c + L'\xffffffc9';
          if (uVar13 <= uVar7) goto LAB_00295b2f;
LAB_00295d90:
          bVar3 = true;
        } while( true );
      }
    }
  }
  else {
    bVar3 = false;
    uVar13 = 0;
    if (!bVar1) {
      do {
        if ((*(char *)(iVar5 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar5 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar5 + 0x24)) ||
             (pwVar8 = wmemchr((wchar_t *)(iVar5 + 0xcc),__c,local_54), pwVar8 == (wchar_t *)0x0))
          goto LAB_00295ca0;
          iVar9 = (int)pwVar8 - (iVar5 + 0xcc) >> 2;
          if (0xf < iVar9) {
            iVar9 = iVar9 + -6;
          }
          if (uVar7 < uVar13) {
            bVar3 = true;
          }
          else {
            uVar17 = uVar13 * local_4c;
            uVar13 = uVar17 + iVar9;
            bVar3 = (bool)(bVar3 | uVar12 - iVar9 < uVar17);
            local_48 = local_48 + 1;
          }
        }
        else {
          if (local_48 == 0) {
            bVar10 = true;
            goto LAB_00295bc1;
          }
          FUN_002a4fc0(local_20,(int)(char)local_48);
          local_48 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_00295f25:
          cVar16 = cVar4;
          if (param_5 != (int *)0x0) goto LAB_00295ed0;
LAB_00295f30:
          cVar11 = cVar4;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00295f25;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar9 = *(int *)param_3[2];
          }
          else {
            iVar9 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar9 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00295f25;
          }
          param_4 = iVar9;
          cVar16 = '\0';
          if (param_5 == (int *)0x0) goto LAB_00295f30;
          cVar16 = '\0';
LAB_00295ed0:
          cVar11 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar9 = *(int *)param_5[2];
            }
            else {
              iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar9 == -1) {
              param_5 = (int *)0x0;
              cVar11 = cVar4;
            }
            else {
              cVar11 = '\0';
              param_6 = iVar9;
            }
          }
        }
        if (cVar11 == cVar16) goto LAB_00295bba;
        __c = FUN_002911c0(&param_3);
      } while( true );
    }
    uVar13 = 0;
  }
LAB_00295ca0:
  bVar10 = false;
  iVar9 = *(int *)(local_20[0] + -0xc);
joined_r0x00295cab:
  if (iVar9 != 0) {
                    /* try { // try from 00295cc5 to 00295f8e has its CatchHandler @ 00296237 */
    FUN_002a4fc0(local_20,(int)(char)local_48);
    cVar4 = FUN_002a7a00(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),local_20);
    if (cVar4 == '\0') {
      *param_8 = 4;
    }
  }
  if ((((local_48 == 0) && (!bVar2)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar10)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar3) {
    *param_9 = 0x80000000 - !bVar18;
    *param_8 = 4;
  }
  else {
    if (bVar18) {
      uVar13 = -uVar13;
    }
    *param_9 = uVar13;
  }
  if (bVar1) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_00295bba:
  bVar1 = true;
  bVar10 = false;
LAB_00295bc1:
  iVar9 = *(int *)(local_20[0] + -0xc);
  goto joined_r0x00295cab;
}



/* 0x00286670 FUN_00296670 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00296670(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,uint *param_8,ushort *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  wchar_t __c;
  undefined4 uVar8;
  wchar_t *pwVar9;
  int iVar10;
  char cVar11;
  char cVar12;
  ushort uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint local_50;
  uint local_48;
  int local_44;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar15 = param_7;
  uStack_14 = 0x296679;
  iVar7 = FUN_00290250(&local_22,param_7 + 0x6c);
  local_48 = 8;
  uVar14 = *(uint *)(iVar15 + 0xc) & 0x4a;
  if ((uVar14 != 0x40) && (local_48 = 0x10, uVar14 != 8)) {
    local_48 = 10;
  }
  cVar5 = FUN_00291220(&param_3,&param_5);
  if (cVar5 == '\0') {
    __c = FUN_002911c0(&param_3);
    bVar16 = *(wchar_t *)(iVar7 + 0xbc) == __c;
    if ((bVar16) || (*(wchar_t *)(iVar7 + 0xc0) == __c)) {
      cVar5 = *(char *)(iVar7 + 0x10);
      if ((cVar5 == '\0') || (*(wchar_t *)(iVar7 + 0x28) != __c)) {
        if (*(wchar_t *)(iVar7 + 0x24) != __c) {
          uVar8 = FUN_002900d0(&param_3);
          cVar5 = FUN_00291220(uVar8,&param_5);
          if (cVar5 != '\0') goto LAB_00296747;
          __c = FUN_002911c0(&param_3);
          cVar5 = *(char *)(iVar7 + 0x10);
        }
      }
      else {
        cVar5 = '\x01';
      }
    }
    else {
      cVar5 = *(char *)(iVar7 + 0x10);
    }
    local_44 = 0;
    bVar3 = false;
    do {
      bVar2 = false;
      if (((cVar5 != '\0') && (*(wchar_t *)(iVar7 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar7 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar7 + 0xcc) == __c) {
        if ((local_48 != 10) && (bVar3)) goto LAB_00296cea;
        if (uVar14 == 0) {
          local_44 = 0;
          bVar3 = true;
          local_48 = 8;
        }
        else if (local_48 == 8) {
          local_44 = 0;
          bVar3 = true;
        }
        else {
          bVar3 = true;
          local_44 = local_44 + 1;
        }
      }
      else {
        if (!bVar3) break;
LAB_00296cea:
        if ((*(wchar_t *)(iVar7 + 0xc4) != __c) && (*(wchar_t *)(iVar7 + 200) != __c)) {
          bVar3 = true;
          break;
        }
        if (uVar14 == 0) {
          local_44 = 0;
          bVar3 = false;
          local_48 = 0x10;
        }
        else {
          if (local_48 != 0x10) {
            bVar3 = true;
            goto LAB_0029676c;
          }
          local_44 = 0;
          bVar3 = false;
        }
      }
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = -1;
      }
      cVar5 = FUN_00291220(&param_3,&param_5);
      if (cVar5 != '\0') {
        cVar5 = *(char *)(iVar7 + 0x10);
        bVar2 = true;
        break;
      }
      __c = FUN_002911c0(&param_3);
      cVar5 = *(char *)(iVar7 + 0x10);
    } while (bVar3);
  }
  else {
    bVar16 = false;
    __c = L'\0';
LAB_00296747:
    cVar5 = *(char *)(iVar7 + 0x10);
    bVar2 = true;
    local_44 = 0;
    bVar3 = false;
  }
  local_50 = 0x16;
  if (local_48 != 0x10) {
LAB_0029676c:
    local_50 = local_48;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar5 != '\0') {
                    /* try { // try from 00296e47 to 00296e4b has its CatchHandler @ 00296f07 */
    FUN_002a4a50(local_20,0x20);
  }
  uVar6 = (ushort)(0xffff / (ulonglong)(longlong)(int)local_48);
  cVar5 = *(char *)(iVar7 + 0x124);
  if (cVar5 == '\0') {
    bVar4 = false;
    iVar15 = 0;
    uVar13 = 0;
    if (!bVar2) {
      if (10 < local_50) goto LAB_00296a2c;
LAB_002967e1:
      uVar13 = (ushort)iVar15;
      if ((L'/' < __c) && (__c < local_50 + L'0')) {
        uVar14 = __c + L'\xffffffd0';
LAB_002967f7:
        if (uVar6 < (ushort)iVar15) goto LAB_00296a60;
LAB_00296802:
        uVar13 = (short)iVar15 * (short)local_48;
        iVar15 = uVar13 + uVar14;
        bVar4 = (bool)(bVar4 | (int)(0xffff - uVar14) < (int)(uint)uVar13);
        local_44 = local_44 + 1;
        do {
          uVar13 = (ushort)iVar15;
          if (param_3 == (int *)0x0) {
LAB_002969f5:
            cVar5 = '\x01';
            if (param_5 != (int *)0x0) goto LAB_00296880;
LAB_00296a04:
            if (cVar5 == '\x01') goto LAB_0029689a;
          }
          else {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 4;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
              param_4 = -1;
              if (param_3 == (int *)0x0) goto LAB_002969f5;
            }
            param_4 = -1;
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar10 = *(int *)param_3[2];
            }
            else {
                    /* try { // try from 00296ebc to 00296eec has its CatchHandler @ 00296f07 */
              iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (iVar10 == -1) {
              param_3 = (int *)0x0;
              goto LAB_002969f5;
            }
            cVar5 = '\0';
            param_4 = iVar10;
            if (param_5 == (int *)0x0) goto LAB_00296a04;
            cVar5 = '\0';
LAB_00296880:
            cVar11 = '\0';
            if (param_6 == -1) {
              if ((int *)param_5[2] < (int *)param_5[3]) {
                iVar10 = *(int *)param_5[2];
              }
              else {
                iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
              }
              if (iVar10 == -1) {
                param_5 = (int *)0x0;
                cVar11 = '\x01';
              }
              else {
                cVar11 = '\0';
                param_6 = iVar10;
              }
            }
            if (cVar11 == cVar5) goto LAB_0029689a;
          }
          __c = FUN_002911c0(&param_3);
          if (local_50 < 0xb) goto LAB_002967e1;
LAB_00296a2c:
          uVar13 = (ushort)iVar15;
          uVar14 = __c + L'\xffffffd0';
          if (uVar14 < 10) goto LAB_002967f7;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar14 = __c + L'\xffffffa9';
            goto LAB_002967f7;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) break;
          uVar14 = __c + L'\xffffffc9';
          if (uVar13 <= uVar6) goto LAB_00296802;
LAB_00296a60:
          bVar4 = true;
        } while( true );
      }
    }
  }
  else {
    bVar4 = false;
    iVar15 = 0;
    if (!bVar2) {
      do {
        uVar13 = (ushort)iVar15;
        if ((*(char *)(iVar7 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar7 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar7 + 0x24)) ||
             (pwVar9 = wmemchr((wchar_t *)(iVar7 + 0xcc),__c,local_50), pwVar9 == (wchar_t *)0x0))
          goto LAB_00296970;
          iVar10 = (int)pwVar9 - (iVar7 + 0xcc) >> 2;
          if (0xf < iVar10) {
            iVar10 = iVar10 + -6;
          }
          if (uVar6 < uVar13) {
            bVar4 = true;
          }
          else {
            iVar15 = (uint)(ushort)(uVar13 * (short)local_48) + iVar10;
            bVar4 = (bool)(bVar4 | 0xffff - iVar10 < (int)(uint)(ushort)(uVar13 * (short)local_48));
            local_44 = local_44 + 1;
          }
        }
        else {
          if (local_44 == 0) {
            bVar1 = true;
            goto LAB_002968a1;
          }
          FUN_002a4fc0(local_20,(int)(char)local_44);
          local_44 = 0;
        }
        uVar13 = (ushort)iVar15;
        if (param_3 == (int *)0x0) {
LAB_00296bf5:
          cVar11 = cVar5;
          if (param_5 != (int *)0x0) goto LAB_00296ba0;
LAB_00296c00:
          cVar12 = cVar5;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00296bf5;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar10 = *(int *)param_3[2];
          }
          else {
            iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar10 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00296bf5;
          }
          cVar11 = '\0';
          param_4 = iVar10;
          if (param_5 == (int *)0x0) goto LAB_00296c00;
LAB_00296ba0:
          cVar12 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar10 = *(int *)param_5[2];
            }
            else {
              iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar10 == -1) {
              param_5 = (int *)0x0;
              cVar12 = cVar5;
            }
            else {
              cVar12 = '\0';
              param_6 = iVar10;
            }
          }
        }
        if (cVar12 == cVar11) goto LAB_0029689a;
        __c = FUN_002911c0(&param_3);
      } while( true );
    }
    uVar13 = 0;
  }
LAB_00296970:
  bVar1 = false;
  iVar15 = *(int *)(local_20[0] + -0xc);
joined_r0x0029697b:
  if (iVar15 != 0) {
                    /* try { // try from 00296995 to 00296c5e has its CatchHandler @ 00296f07 */
    FUN_002a4fc0(local_20,(int)(char)local_44);
    cVar5 = FUN_002a7a00(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),local_20);
    if (cVar5 == '\0') {
      *param_8 = 4;
    }
  }
  if ((((local_44 == 0) && (!bVar3)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar4) {
    *param_9 = 0xffff;
    *param_8 = 4;
  }
  else {
    if (bVar16) {
      uVar13 = -uVar13;
    }
    *param_9 = uVar13;
  }
  if (bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0029689a:
  bVar2 = true;
  bVar1 = false;
LAB_002968a1:
  iVar15 = *(int *)(local_20[0] + -0xc);
  goto joined_r0x0029697b;
}



/* 0x00286f90 FUN_00296f90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00296f90(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  wchar_t __c;
  undefined4 uVar7;
  wchar_t *pwVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint local_50;
  uint local_48;
  int local_44;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar9 = param_7;
  uStack_14 = 0x296f99;
  iVar6 = FUN_00290250(&local_22,param_7 + 0x6c);
  local_48 = 8;
  uVar12 = *(uint *)(iVar9 + 0xc) & 0x4a;
  if ((uVar12 != 0x40) && (local_48 = 0x10, uVar12 != 8)) {
    local_48 = 10;
  }
  cVar5 = FUN_00291220(&param_3,&param_5);
  if (cVar5 == '\0') {
    __c = FUN_002911c0(&param_3);
    bVar16 = *(wchar_t *)(iVar6 + 0xbc) == __c;
    if ((bVar16) || (*(wchar_t *)(iVar6 + 0xc0) == __c)) {
      cVar5 = *(char *)(iVar6 + 0x10);
      if ((cVar5 == '\0') || (*(wchar_t *)(iVar6 + 0x28) != __c)) {
        if (*(wchar_t *)(iVar6 + 0x24) != __c) {
          uVar7 = FUN_002900d0(&param_3);
          cVar5 = FUN_00291220(uVar7,&param_5);
          if (cVar5 != '\0') goto LAB_00297067;
          __c = FUN_002911c0(&param_3);
          cVar5 = *(char *)(iVar6 + 0x10);
        }
      }
      else {
        cVar5 = '\x01';
      }
    }
    else {
      cVar5 = *(char *)(iVar6 + 0x10);
    }
    local_44 = 0;
    bVar3 = false;
    do {
      bVar2 = false;
      if (((cVar5 != '\0') && (*(wchar_t *)(iVar6 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar6 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar6 + 0xcc) == __c) {
        if ((local_48 != 10) && (bVar3)) goto LAB_002975fa;
        if (uVar12 == 0) {
          local_44 = 0;
          bVar3 = true;
          local_48 = 8;
        }
        else if (local_48 == 8) {
          local_44 = 0;
          bVar3 = true;
        }
        else {
          bVar3 = true;
          local_44 = local_44 + 1;
        }
      }
      else {
        if (!bVar3) break;
LAB_002975fa:
        if ((*(wchar_t *)(iVar6 + 0xc4) != __c) && (*(wchar_t *)(iVar6 + 200) != __c)) {
          bVar3 = true;
          break;
        }
        if (uVar12 == 0) {
          local_44 = 0;
          bVar3 = false;
          local_48 = 0x10;
        }
        else {
          if (local_48 != 0x10) {
            bVar3 = true;
            goto LAB_0029708c;
          }
          local_44 = 0;
          bVar3 = false;
        }
      }
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = -1;
      }
      cVar5 = FUN_00291220(&param_3,&param_5);
      if (cVar5 != '\0') {
        cVar5 = *(char *)(iVar6 + 0x10);
        bVar2 = true;
        break;
      }
      __c = FUN_002911c0(&param_3);
      cVar5 = *(char *)(iVar6 + 0x10);
    } while (bVar3);
  }
  else {
    bVar16 = false;
    __c = L'\0';
LAB_00297067:
    cVar5 = *(char *)(iVar6 + 0x10);
    bVar2 = true;
    local_44 = 0;
    bVar3 = false;
  }
  local_50 = 0x16;
  if (local_48 != 0x10) {
LAB_0029708c:
    local_50 = local_48;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar5 != '\0') {
                    /* try { // try from 00297757 to 0029775b has its CatchHandler @ 00297817 */
    FUN_002a4a50(local_20,0x20);
  }
  uVar12 = (uint)(0xffffffff / (ulonglong)local_48);
  cVar5 = *(char *)(iVar6 + 0x124);
  if (cVar5 == '\0') {
    bVar4 = false;
    uVar13 = 0;
    if (!bVar2) {
      if (10 < local_50) goto LAB_0029733c;
LAB_002970fd:
      if ((L'/' < __c) && (__c < local_50 + L'0')) {
        uVar15 = __c + L'\xffffffd0';
LAB_00297113:
        if (uVar12 < uVar13) goto LAB_00297370;
LAB_0029711d:
        uVar14 = uVar13 * local_48;
        uVar13 = uVar14 + uVar15;
        bVar4 = (bool)(bVar4 | ~uVar15 < uVar14);
        local_44 = local_44 + 1;
        do {
          if (param_3 == (int *)0x0) {
LAB_00297305:
            cVar5 = '\x01';
            if (param_5 != (int *)0x0) goto LAB_00297190;
LAB_00297314:
            if (cVar5 == '\x01') goto LAB_002971aa;
          }
          else {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 4;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
              param_4 = -1;
              if (param_3 == (int *)0x0) goto LAB_00297305;
            }
            param_4 = -1;
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar9 = *(int *)param_3[2];
            }
            else {
                    /* try { // try from 002977cc to 002977fc has its CatchHandler @ 00297817 */
              iVar9 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (iVar9 == -1) {
              param_3 = (int *)0x0;
              goto LAB_00297305;
            }
            cVar5 = '\0';
            param_4 = iVar9;
            if (param_5 == (int *)0x0) goto LAB_00297314;
LAB_00297190:
            cVar10 = '\0';
            if (param_6 == -1) {
              if ((int *)param_5[2] < (int *)param_5[3]) {
                iVar9 = *(int *)param_5[2];
              }
              else {
                iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
              }
              if (iVar9 == -1) {
                param_5 = (int *)0x0;
                cVar10 = '\x01';
              }
              else {
                cVar10 = '\0';
                param_6 = iVar9;
              }
            }
            if (cVar10 == cVar5) goto LAB_002971aa;
          }
          __c = FUN_002911c0(&param_3);
          if (local_50 < 0xb) goto LAB_002970fd;
LAB_0029733c:
          uVar15 = __c + L'\xffffffd0';
          if (uVar15 < 10) goto LAB_00297113;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar15 = __c + L'\xffffffa9';
            goto LAB_00297113;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) break;
          uVar15 = __c + L'\xffffffc9';
          if (uVar13 <= uVar12) goto LAB_0029711d;
LAB_00297370:
          bVar4 = true;
        } while( true );
      }
    }
  }
  else {
    bVar4 = false;
    uVar13 = 0;
    if (!bVar2) {
      do {
        if ((*(char *)(iVar6 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar6 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar6 + 0x24)) ||
             (pwVar8 = wmemchr((wchar_t *)(iVar6 + 0xcc),__c,local_50), pwVar8 == (wchar_t *)0x0))
          goto LAB_00297280;
          uVar15 = (int)pwVar8 - (iVar6 + 0xcc) >> 2;
          if (0xf < (int)uVar15) {
            uVar15 = uVar15 - 6;
          }
          if (uVar12 < uVar13) {
            bVar4 = true;
          }
          else {
            uVar14 = uVar13 * local_48;
            uVar13 = uVar14 + uVar15;
            bVar4 = (bool)(bVar4 | ~uVar15 < uVar14);
            local_44 = local_44 + 1;
          }
        }
        else {
          if (local_44 == 0) {
            bVar1 = true;
            goto LAB_002971b1;
          }
          FUN_002a4fc0(local_20,(int)(char)local_44);
          local_44 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_00297505:
          cVar10 = cVar5;
          if (param_5 != (int *)0x0) goto LAB_002974b0;
LAB_00297510:
          cVar11 = cVar5;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00297505;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar9 = *(int *)param_3[2];
          }
          else {
            iVar9 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar9 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00297505;
          }
          cVar10 = '\0';
          param_4 = iVar9;
          if (param_5 == (int *)0x0) goto LAB_00297510;
          cVar10 = '\0';
LAB_002974b0:
          cVar11 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar9 = *(int *)param_5[2];
            }
            else {
              iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar9 == -1) {
              param_5 = (int *)0x0;
              cVar11 = cVar5;
            }
            else {
              cVar11 = '\0';
              param_6 = iVar9;
            }
          }
        }
        if (cVar11 == cVar10) goto LAB_002971aa;
        __c = FUN_002911c0(&param_3);
      } while( true );
    }
    uVar13 = 0;
  }
LAB_00297280:
  bVar1 = false;
  iVar9 = *(int *)(local_20[0] + -0xc);
joined_r0x0029728b:
  if (iVar9 != 0) {
                    /* try { // try from 002972a5 to 0029756e has its CatchHandler @ 00297817 */
    FUN_002a4fc0(local_20,(int)(char)local_44);
    cVar5 = FUN_002a7a00(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),local_20);
    if (cVar5 == '\0') {
      *param_8 = 4;
    }
  }
  if ((((local_44 == 0) && (!bVar3)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar4) {
    *param_9 = 0xffffffff;
    *param_8 = 4;
  }
  else {
    if (bVar16) {
      uVar13 = -uVar13;
    }
    *param_9 = uVar13;
  }
  if (bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_002971aa:
  bVar2 = true;
  bVar1 = false;
LAB_002971b1:
  iVar9 = *(int *)(local_20[0] + -0xc);
  goto joined_r0x0029728b;
}



/* 0x002878a0 FUN_002978a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_002978a0(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  wchar_t __c;
  undefined4 uVar7;
  wchar_t *pwVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint local_50;
  uint local_48;
  int local_44;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar9 = param_7;
  uStack_14 = 0x2978a9;
  iVar6 = FUN_00290250(&local_22,param_7 + 0x6c);
  local_48 = 8;
  uVar12 = *(uint *)(iVar9 + 0xc) & 0x4a;
  if ((uVar12 != 0x40) && (local_48 = 0x10, uVar12 != 8)) {
    local_48 = 10;
  }
  cVar5 = FUN_00291220(&param_3,&param_5);
  if (cVar5 == '\0') {
    __c = FUN_002911c0(&param_3);
    bVar16 = *(wchar_t *)(iVar6 + 0xbc) == __c;
    if ((bVar16) || (*(wchar_t *)(iVar6 + 0xc0) == __c)) {
      cVar5 = *(char *)(iVar6 + 0x10);
      if ((cVar5 == '\0') || (*(wchar_t *)(iVar6 + 0x28) != __c)) {
        if (*(wchar_t *)(iVar6 + 0x24) != __c) {
          uVar7 = FUN_002900d0(&param_3);
          cVar5 = FUN_00291220(uVar7,&param_5);
          if (cVar5 != '\0') goto LAB_00297977;
          __c = FUN_002911c0(&param_3);
          cVar5 = *(char *)(iVar6 + 0x10);
        }
      }
      else {
        cVar5 = '\x01';
      }
    }
    else {
      cVar5 = *(char *)(iVar6 + 0x10);
    }
    local_44 = 0;
    bVar3 = false;
    do {
      bVar2 = false;
      if (((cVar5 != '\0') && (*(wchar_t *)(iVar6 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar6 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar6 + 0xcc) == __c) {
        if ((local_48 != 10) && (bVar3)) goto LAB_00297f0a;
        if (uVar12 == 0) {
          local_44 = 0;
          bVar3 = true;
          local_48 = 8;
        }
        else if (local_48 == 8) {
          local_44 = 0;
          bVar3 = true;
        }
        else {
          bVar3 = true;
          local_44 = local_44 + 1;
        }
      }
      else {
        if (!bVar3) break;
LAB_00297f0a:
        if ((*(wchar_t *)(iVar6 + 0xc4) != __c) && (*(wchar_t *)(iVar6 + 200) != __c)) {
          bVar3 = true;
          break;
        }
        if (uVar12 == 0) {
          local_44 = 0;
          bVar3 = false;
          local_48 = 0x10;
        }
        else {
          if (local_48 != 0x10) {
            bVar3 = true;
            goto LAB_0029799c;
          }
          local_44 = 0;
          bVar3 = false;
        }
      }
      if (param_3 != (int *)0x0) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = -1;
      }
      cVar5 = FUN_00291220(&param_3,&param_5);
      if (cVar5 != '\0') {
        cVar5 = *(char *)(iVar6 + 0x10);
        bVar2 = true;
        break;
      }
      __c = FUN_002911c0(&param_3);
      cVar5 = *(char *)(iVar6 + 0x10);
    } while (bVar3);
  }
  else {
    bVar16 = false;
    __c = L'\0';
LAB_00297977:
    cVar5 = *(char *)(iVar6 + 0x10);
    bVar2 = true;
    local_44 = 0;
    bVar3 = false;
  }
  local_50 = 0x16;
  if (local_48 != 0x10) {
LAB_0029799c:
    local_50 = local_48;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar5 != '\0') {
                    /* try { // try from 00298067 to 0029806b has its CatchHandler @ 00298127 */
    FUN_002a4a50(local_20,0x20);
  }
  uVar12 = (uint)(0xffffffff / (ulonglong)local_48);
  cVar5 = *(char *)(iVar6 + 0x124);
  if (cVar5 == '\0') {
    bVar4 = false;
    uVar13 = 0;
    if (!bVar2) {
      if (10 < local_50) goto LAB_00297c4c;
LAB_00297a0d:
      if ((L'/' < __c) && (__c < local_50 + L'0')) {
        uVar15 = __c + L'\xffffffd0';
LAB_00297a23:
        if (uVar12 < uVar13) goto LAB_00297c80;
LAB_00297a2d:
        uVar14 = uVar13 * local_48;
        uVar13 = uVar14 + uVar15;
        bVar4 = (bool)(bVar4 | ~uVar15 < uVar14);
        local_44 = local_44 + 1;
        do {
          if (param_3 == (int *)0x0) {
LAB_00297c15:
            cVar5 = '\x01';
            if (param_5 != (int *)0x0) goto LAB_00297aa0;
LAB_00297c24:
            if (cVar5 == '\x01') goto LAB_00297aba;
          }
          else {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 4;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
              param_4 = -1;
              if (param_3 == (int *)0x0) goto LAB_00297c15;
            }
            param_4 = -1;
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar9 = *(int *)param_3[2];
            }
            else {
                    /* try { // try from 002980dc to 0029810c has its CatchHandler @ 00298127 */
              iVar9 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (iVar9 == -1) {
              param_3 = (int *)0x0;
              goto LAB_00297c15;
            }
            cVar5 = '\0';
            param_4 = iVar9;
            if (param_5 == (int *)0x0) goto LAB_00297c24;
LAB_00297aa0:
            cVar10 = '\0';
            if (param_6 == -1) {
              if ((int *)param_5[2] < (int *)param_5[3]) {
                iVar9 = *(int *)param_5[2];
              }
              else {
                iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
              }
              if (iVar9 == -1) {
                param_5 = (int *)0x0;
                cVar10 = '\x01';
              }
              else {
                cVar10 = '\0';
                param_6 = iVar9;
              }
            }
            if (cVar10 == cVar5) goto LAB_00297aba;
          }
          __c = FUN_002911c0(&param_3);
          if (local_50 < 0xb) goto LAB_00297a0d;
LAB_00297c4c:
          uVar15 = __c + L'\xffffffd0';
          if (uVar15 < 10) goto LAB_00297a23;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar15 = __c + L'\xffffffa9';
            goto LAB_00297a23;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) break;
          uVar15 = __c + L'\xffffffc9';
          if (uVar13 <= uVar12) goto LAB_00297a2d;
LAB_00297c80:
          bVar4 = true;
        } while( true );
      }
    }
  }
  else {
    bVar4 = false;
    uVar13 = 0;
    if (!bVar2) {
      do {
        if ((*(char *)(iVar6 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar6 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar6 + 0x24)) ||
             (pwVar8 = wmemchr((wchar_t *)(iVar6 + 0xcc),__c,local_50), pwVar8 == (wchar_t *)0x0))
          goto LAB_00297b90;
          uVar15 = (int)pwVar8 - (iVar6 + 0xcc) >> 2;
          if (0xf < (int)uVar15) {
            uVar15 = uVar15 - 6;
          }
          if (uVar12 < uVar13) {
            bVar4 = true;
          }
          else {
            uVar14 = uVar13 * local_48;
            uVar13 = uVar14 + uVar15;
            bVar4 = (bool)(bVar4 | ~uVar15 < uVar14);
            local_44 = local_44 + 1;
          }
        }
        else {
          if (local_44 == 0) {
            bVar1 = true;
            goto LAB_00297ac1;
          }
          FUN_002a4fc0(local_20,(int)(char)local_44);
          local_44 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_00297e15:
          cVar10 = cVar5;
          if (param_5 != (int *)0x0) goto LAB_00297dc0;
LAB_00297e20:
          cVar11 = cVar5;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00297e15;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar9 = *(int *)param_3[2];
          }
          else {
            iVar9 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar9 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00297e15;
          }
          cVar10 = '\0';
          param_4 = iVar9;
          if (param_5 == (int *)0x0) goto LAB_00297e20;
          cVar10 = '\0';
LAB_00297dc0:
          cVar11 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar9 = *(int *)param_5[2];
            }
            else {
              iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar9 == -1) {
              param_5 = (int *)0x0;
              cVar11 = cVar5;
            }
            else {
              cVar11 = '\0';
              param_6 = iVar9;
            }
          }
        }
        if (cVar11 == cVar10) goto LAB_00297aba;
        __c = FUN_002911c0(&param_3);
      } while( true );
    }
    uVar13 = 0;
  }
LAB_00297b90:
  bVar1 = false;
  iVar9 = *(int *)(local_20[0] + -0xc);
joined_r0x00297b9b:
  if (iVar9 != 0) {
                    /* try { // try from 00297bb5 to 00297e7e has its CatchHandler @ 00298127 */
    FUN_002a4fc0(local_20,(int)(char)local_44);
    cVar5 = FUN_002a7a00(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),local_20);
    if (cVar5 == '\0') {
      *param_8 = 4;
    }
  }
  if ((((local_44 == 0) && (!bVar3)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar1)) {
    *param_9 = 0;
    *param_8 = 4;
  }
  else if (bVar4) {
    *param_9 = 0xffffffff;
    *param_8 = 4;
  }
  else {
    if (bVar16) {
      uVar13 = -uVar13;
    }
    *param_9 = uVar13;
  }
  if (bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_00297aba:
  bVar2 = true;
  bVar1 = false;
LAB_00297ac1:
  iVar9 = *(int *)(local_20[0] + -0xc);
  goto joined_r0x00297b9b;
}



/* 0x00288240 FUN_00298240 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00298240(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,uint *param_8,int *param_9)

{
  longlong lVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  wchar_t __c;
  undefined4 uVar9;
  wchar_t *pwVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 local_7c;
  uint local_70;
  uint local_5c;
  uint local_4c;
  int local_48;
  int local_44;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar12 = param_7;
  uStack_14 = 0x298249;
  iVar7 = FUN_00290250(&local_22,param_7 + 0x6c);
  uVar8 = 8;
  uVar14 = *(uint *)(iVar12 + 0xc) & 0x4a;
  if ((uVar14 != 0x40) && (uVar8 = 0x10, uVar14 != 8)) {
    uVar8 = 10;
  }
  cVar6 = FUN_00291220(&param_3,&param_5);
  if (cVar6 == '\0') {
    __c = FUN_002911c0(&param_3);
    bVar18 = *(wchar_t *)(iVar7 + 0xbc) == __c;
    if ((!bVar18) && (*(wchar_t *)(iVar7 + 0xc0) != __c)) {
      cVar6 = *(char *)(iVar7 + 0x10);
LAB_00298a50:
      local_44 = 0;
      bVar5 = false;
      do {
        bVar4 = false;
        if (((cVar6 != '\0') && (*(wchar_t *)(iVar7 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar7 + 0x24) == __c)) goto LAB_00298342;
        if (*(wchar_t *)(iVar7 + 0xcc) == __c) {
          if ((uVar8 != 10) && (bVar5)) goto LAB_00298a8e;
          if (uVar14 == 0) {
            local_44 = 0;
            bVar5 = true;
            uVar8 = 8;
          }
          else if (uVar8 == 8) {
            local_44 = 0;
            bVar5 = true;
          }
          else {
            bVar5 = true;
            local_44 = local_44 + 1;
          }
        }
        else {
          if (!bVar5) goto LAB_00298342;
LAB_00298a8e:
          if ((*(wchar_t *)(iVar7 + 0xc4) != __c) && (*(wchar_t *)(iVar7 + 200) != __c)) {
            bVar5 = true;
            goto LAB_00298342;
          }
          if (uVar14 == 0) {
            local_44 = 0;
            bVar5 = false;
            uVar8 = 0x10;
          }
          else {
            if (uVar8 != 0x10) {
              bVar5 = true;
              goto LAB_00298351;
            }
            local_44 = 0;
            bVar5 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = -1;
        }
        cVar6 = FUN_00291220(&param_3,&param_5);
        if (cVar6 != '\0') {
          cVar6 = *(char *)(iVar7 + 0x10);
          bVar4 = true;
          goto LAB_00298342;
        }
        __c = FUN_002911c0(&param_3);
        if (!bVar5) goto LAB_00298c85;
        cVar6 = *(char *)(iVar7 + 0x10);
      } while( true );
    }
    cVar6 = *(char *)(iVar7 + 0x10);
    if ((cVar6 != '\0') && (*(wchar_t *)(iVar7 + 0x28) == __c)) {
      cVar6 = '\x01';
      goto LAB_00298a50;
    }
    if (*(wchar_t *)(iVar7 + 0x24) == __c) goto LAB_00298a50;
    uVar9 = FUN_002900d0(&param_3);
    cVar6 = FUN_00291220(uVar9,&param_5);
    if (cVar6 == '\0') {
      __c = FUN_002911c0(&param_3);
      cVar6 = *(char *)(iVar7 + 0x10);
      goto LAB_00298a50;
    }
  }
  else {
    bVar18 = false;
    __c = L'\0';
  }
  bVar4 = true;
  local_44 = 0;
  bVar5 = false;
  cVar6 = *(char *)(iVar7 + 0x10);
LAB_00298342:
  local_70 = 0x16;
  if (uVar8 != 0x10) {
LAB_00298351:
    local_70 = uVar8;
    uVar8 = local_70;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar6 != '\0') {
                    /* try { // try from 00298bf7 to 00298bfb has its CatchHandler @ 00298d17 */
    FUN_002a4a50(local_20,0x20);
  }
  local_4c = 0;
  local_48 = -0x80000000;
  if (!bVar18) {
    local_4c = 0xffffffff;
    local_48 = 0x7fffffff;
  }
  uVar19 = __udivdi3(local_4c,local_48,uVar8,0);
  uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
  cVar6 = *(char *)(iVar7 + 0x124);
  if (cVar6 == '\0') {
    bVar2 = false;
    local_7c = 0;
    if (!bVar4) {
      if (10 < local_70) goto LAB_00298953;
LAB_002987f6:
      if ((L'/' < __c) && (__c < local_70 + L'0')) {
        local_5c = __c + L'\xffffffd0';
LAB_00298810:
        bVar17 = false;
        if (uVar14 < local_7c._4_4_) goto LAB_00298988;
LAB_0029881e:
        if ((bVar17 || uVar14 == local_7c._4_4_) && ((uint)uVar19 < (uint)local_7c))
        goto LAB_00298988;
        iVar12 = local_7c._4_4_ * uVar8;
        lVar1 = (local_7c & 0xffffffff) * (ulonglong)uVar8;
        local_7c._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
        local_7c._4_4_ = local_7c._4_4_ + iVar12;
        local_7c._0_4_ = (uint)lVar1;
        bVar3 = 1;
        uVar11 = (local_48 - ((int)local_5c >> 0x1f)) - (uint)(local_4c < local_5c);
        if ((local_7c._4_4_ <= uVar11) &&
           ((local_7c._4_4_ < uVar11 || ((uint)local_7c <= local_4c - local_5c)))) {
          bVar3 = 0;
        }
        bVar2 = (bool)(bVar2 | bVar3);
        local_44 = local_44 + 1;
        local_7c = CONCAT44(((int)local_5c >> 0x1f) + local_7c._4_4_ +
                            (uint)CARRY4(local_5c,(uint)local_7c),local_5c + (uint)local_7c);
        if (param_3 == (int *)0x0) goto LAB_002989a1;
LAB_002988c6:
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
                    /* try { // try from 00298c97 to 00298cc7 has its CatchHandler @ 00298d17 */
          (**(code **)(*param_3 + 0x28))(param_3);
          param_4 = -1;
          if (param_3 == (int *)0x0) goto LAB_002989a1;
        }
        param_4 = -1;
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar12 = *(int *)param_3[2];
        }
        else {
          iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar12 == -1) {
          param_3 = (int *)0x0;
          goto LAB_002989a1;
        }
        cVar6 = '\0';
        param_4 = iVar12;
        if (param_5 == (int *)0x0) goto LAB_002989b0;
        cVar6 = '\0';
        do {
          cVar15 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar12 = *(int *)param_5[2];
            }
            else {
              iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar12 == -1) {
              param_5 = (int *)0x0;
              cVar15 = '\x01';
            }
            else {
              cVar15 = '\0';
              param_6 = iVar12;
            }
          }
          while( true ) {
            if (cVar15 == cVar6) goto LAB_0029858a;
            __c = FUN_002911c0(&param_3);
            if (local_70 < 0xb) goto LAB_002987f6;
LAB_00298953:
            local_5c = __c + L'\xffffffd0';
            if (9 < local_5c) {
              if ((uint)(__c + L'\xffffff9f') < 6) {
                local_5c = __c + L'\xffffffa9';
                goto LAB_00298810;
              }
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_00298690;
              local_5c = __c + L'\xffffffc9';
            }
            bVar17 = uVar14 < local_7c._4_4_;
            if (!bVar17) goto LAB_0029881e;
LAB_00298988:
            bVar2 = true;
            if (param_3 != (int *)0x0) goto LAB_002988c6;
LAB_002989a1:
            cVar6 = '\x01';
            if (param_5 != (int *)0x0) break;
LAB_002989b0:
            cVar15 = '\x01';
          }
        } while( true );
      }
    }
  }
  else {
    bVar2 = false;
    local_7c = 0;
    if (!bVar4) {
      do {
        if ((*(char *)(iVar7 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar7 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar7 + 0x24)) ||
             (pwVar10 = wmemchr((wchar_t *)(iVar7 + 0xcc),__c,local_70), pwVar10 == (wchar_t *)0x0))
          break;
          uVar11 = (int)pwVar10 - (iVar7 + 0xcc) >> 2;
          if (0xf < (int)uVar11) {
            uVar11 = uVar11 - 6;
          }
          if ((uVar14 < local_7c._4_4_) ||
             ((uVar14 <= local_7c._4_4_ && ((uint)uVar19 < (uint)local_7c)))) {
            bVar2 = true;
          }
          else {
            iVar12 = local_7c._4_4_ * uVar8;
            lVar1 = (local_7c & 0xffffffff) * (ulonglong)uVar8;
            local_7c._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
            local_7c._4_4_ = local_7c._4_4_ + iVar12;
            local_7c._0_4_ = (uint)lVar1;
            bVar3 = 1;
            uVar16 = (local_48 - ((int)uVar11 >> 0x1f)) - (uint)(local_4c < uVar11);
            if ((local_7c._4_4_ <= uVar16) &&
               ((local_7c._4_4_ < uVar16 || ((uint)local_7c <= local_4c - uVar11)))) {
              bVar3 = 0;
            }
            bVar2 = (bool)(bVar2 | bVar3);
            local_44 = local_44 + 1;
            local_7c = CONCAT44(((int)uVar11 >> 0x1f) + local_7c._4_4_ +
                                (uint)CARRY4(uVar11,(uint)local_7c),uVar11 + (uint)local_7c);
          }
        }
        else {
          if (local_44 == 0) {
            bVar17 = true;
            goto LAB_00298591;
          }
          FUN_002a4fc0(local_20,(int)(char)local_44);
          local_44 = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_00298715:
          cVar15 = cVar6;
          if (param_5 != (int *)0x0) goto LAB_00298570;
LAB_00298724:
          if (cVar15 == cVar6) goto LAB_0029858a;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00298715;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar12 = *(int *)param_3[2];
          }
          else {
                    /* try { // try from 00298cdf to 00298cfc has its CatchHandler @ 00298d17 */
            iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar12 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00298715;
          }
          cVar15 = '\0';
          param_4 = iVar12;
          if (param_5 == (int *)0x0) goto LAB_00298724;
          cVar15 = '\0';
LAB_00298570:
          cVar13 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar12 = *(int *)param_5[2];
            }
            else {
              iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar12 == -1) {
              param_5 = (int *)0x0;
              cVar13 = cVar6;
            }
            else {
              cVar13 = '\0';
              param_6 = iVar12;
            }
          }
          if (cVar15 == cVar13) goto LAB_0029858a;
        }
        __c = FUN_002911c0(&param_3);
      } while( true );
    }
  }
LAB_00298690:
  bVar17 = false;
  iVar12 = *(int *)(local_20[0] + -0xc);
joined_r0x0029869b:
  if (iVar12 != 0) {
                    /* try { // try from 002986b3 to 00298945 has its CatchHandler @ 00298d17 */
    FUN_002a4fc0(local_20,(int)(char)local_44);
    cVar6 = FUN_002a7a00(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),local_20);
    if (cVar6 == '\0') {
      *param_8 = 4;
    }
  }
  if ((((local_44 == 0) && (!bVar5)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar17)) {
    *param_9 = 0;
    param_9[1] = 0;
  }
  else {
    if (!bVar2) {
      local_7c._4_4_ = (uint)(local_7c >> 0x20);
      if (bVar18) {
        bVar18 = (uint)local_7c != 0;
        local_7c._0_4_ = -(uint)local_7c;
        local_7c._4_4_ = -(local_7c._4_4_ + bVar18);
      }
      *param_9 = (uint)local_7c;
      param_9[1] = local_7c._4_4_;
      goto LAB_002985df;
    }
    if (bVar18) {
      *param_9 = 0;
      param_9[1] = -0x80000000;
    }
    else {
      *param_9 = -1;
      param_9[1] = 0x7fffffff;
    }
  }
  *param_8 = 4;
LAB_002985df:
  if (bVar4) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_00298c85:
  cVar6 = *(char *)(iVar7 + 0x10);
  goto LAB_00298342;
LAB_0029858a:
  bVar4 = true;
  bVar17 = false;
LAB_00298591:
  iVar12 = *(int *)(local_20[0] + -0xc);
  goto joined_r0x0029869b;
}



/* 0x00288da0 FUN_00298da0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 *
FUN_00298da0(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            int param_6,int param_7,uint *param_8,int *param_9)

{
  longlong lVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  wchar_t __c;
  undefined4 uVar9;
  uint uVar10;
  wchar_t *pwVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 local_6c;
  uint local_60;
  int local_4c;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  iVar13 = param_7;
  uVar19 = 8;
  uStack_14 = 0x298dae;
  iVar8 = FUN_00290250(&local_22,param_7 + 0x6c);
  uVar17 = *(uint *)(iVar13 + 0xc) & 0x4a;
  if ((uVar17 != 0x40) && (uVar19 = 10, uVar17 == 8)) {
    uVar19 = 0x10;
  }
  cVar7 = FUN_00291220(&param_3,&param_5);
  if (cVar7 == '\0') {
    __c = FUN_002911c0(&param_3);
    bVar21 = *(wchar_t *)(iVar8 + 0xbc) == __c;
    if ((!bVar21) && (*(wchar_t *)(iVar8 + 0xc0) != __c)) {
      cVar7 = *(char *)(iVar8 + 0x10);
LAB_00299560:
      local_4c = 0;
      bVar5 = false;
      do {
        bVar4 = false;
        if (((cVar7 != '\0') && (*(wchar_t *)(iVar8 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar8 + 0x24) == __c)) goto LAB_00298e9a;
        if (*(wchar_t *)(iVar8 + 0xcc) == __c) {
          if ((uVar19 != 10) && (bVar5)) goto LAB_002995a2;
          if (uVar17 == 0) {
            local_4c = 0;
            uVar19 = 8;
            bVar5 = true;
          }
          else if (uVar19 == 8) {
            local_4c = 0;
            bVar5 = true;
          }
          else {
            bVar5 = true;
            local_4c = local_4c + 1;
          }
        }
        else {
          if (!bVar5) goto LAB_00298e9a;
LAB_002995a2:
          if ((*(wchar_t *)(iVar8 + 0xc4) != __c) && (*(wchar_t *)(iVar8 + 200) != __c)) {
            bVar5 = true;
            goto LAB_00298e9a;
          }
          if (uVar17 == 0) {
            local_4c = 0;
            uVar19 = 0x10;
            bVar5 = false;
          }
          else {
            if (uVar19 != 0x10) {
              bVar5 = true;
              goto LAB_00298ea7;
            }
            local_4c = 0;
            bVar5 = false;
          }
        }
        if (param_3 != (int *)0x0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = -1;
        }
        cVar7 = FUN_00291220(&param_3,&param_5);
        if (cVar7 != '\0') {
          bVar4 = true;
          cVar7 = *(char *)(iVar8 + 0x10);
          goto LAB_00298e9a;
        }
        __c = FUN_002911c0(&param_3);
        if (!bVar5) goto LAB_0029976f;
        cVar7 = *(char *)(iVar8 + 0x10);
      } while( true );
    }
    cVar7 = *(char *)(iVar8 + 0x10);
    if ((cVar7 != '\0') && (*(wchar_t *)(iVar8 + 0x28) == __c)) {
      cVar7 = '\x01';
      goto LAB_00299560;
    }
    if (*(wchar_t *)(iVar8 + 0x24) == __c) goto LAB_00299560;
    uVar9 = FUN_002900d0(&param_3);
    cVar7 = FUN_00291220(uVar9,&param_5);
    if (cVar7 == '\0') {
      __c = FUN_002911c0(&param_3);
      cVar7 = *(char *)(iVar8 + 0x10);
      goto LAB_00299560;
    }
  }
  else {
    bVar21 = false;
    __c = L'\0';
  }
  bVar4 = true;
  local_4c = 0;
  bVar5 = false;
  cVar7 = *(char *)(iVar8 + 0x10);
LAB_00298e9a:
  local_60 = 0x16;
  if (uVar19 != 0x10) {
LAB_00298ea7:
    local_60 = uVar19;
  }
  local_20[0] = &DAT_0034a944;
  if (cVar7 != '\0') {
                    /* try { // try from 00299707 to 0029970b has its CatchHandler @ 002997c5 */
    FUN_002a4a50(local_20,0x20);
  }
  uVar22 = __udivdi3(0xffffffff,0xffffffff,uVar19,0);
  uVar17 = (uint)((ulonglong)uVar22 >> 0x20);
  cVar7 = *(char *)(iVar8 + 0x124);
  if (cVar7 == '\0') {
    bVar2 = false;
    local_6c = 0;
    if (!bVar4) {
      if (10 < local_60) goto LAB_0029923c;
LAB_00298f48:
      if ((L'/' < __c) && (__c < local_60 + L'0')) {
        uVar12 = __c + L'\xffffffd0';
LAB_00298f5e:
        bVar20 = false;
        if (uVar17 < local_6c._4_4_) goto LAB_00299280;
LAB_00298f6c:
        if ((bVar20 || uVar17 == local_6c._4_4_) && ((uint)uVar22 < (uint)local_6c))
        goto LAB_00299280;
        lVar1 = (local_6c & 0xffffffff) * (ulonglong)uVar19;
        uVar10 = (uint)lVar1;
        uVar16 = (int)((ulonglong)lVar1 >> 0x20) + local_6c._4_4_ * uVar19;
        bVar3 = 1;
        uVar18 = ~((int)uVar12 >> 0x1f);
        if ((uVar16 <= uVar18) && ((uVar16 < uVar18 || (uVar10 <= ~uVar12)))) {
          bVar3 = 0;
        }
        bVar2 = (bool)(bVar2 | bVar3);
        local_4c = local_4c + 1;
        local_6c = CONCAT44(uVar16 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar10,uVar12),
                            uVar10 + uVar12);
        do {
          if (param_3 == (int *)0x0) {
LAB_00299205:
            cVar7 = '\x01';
            if (param_5 != (int *)0x0) goto LAB_00299050;
LAB_00299214:
            if (cVar7 == '\x01') goto LAB_0029906a;
          }
          else {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 4;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
              param_4 = -1;
              if (param_3 == (int *)0x0) goto LAB_00299205;
            }
            param_4 = -1;
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar13 = *(int *)param_3[2];
            }
            else {
              iVar13 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (iVar13 == -1) {
              param_3 = (int *)0x0;
              goto LAB_00299205;
            }
            cVar7 = '\0';
            param_4 = iVar13;
            if (param_5 == (int *)0x0) goto LAB_00299214;
            cVar7 = '\0';
LAB_00299050:
            cVar14 = '\0';
            if (param_6 == -1) {
              if ((int *)param_5[2] < (int *)param_5[3]) {
                iVar13 = *(int *)param_5[2];
              }
              else {
                    /* try { // try from 00299781 to 00299783 has its CatchHandler @ 002997c5 */
                iVar13 = (**(code **)(*param_5 + 0x24))(param_5);
              }
              if (iVar13 == -1) {
                param_5 = (int *)0x0;
                cVar14 = '\x01';
              }
              else {
                cVar14 = '\0';
                param_6 = iVar13;
              }
            }
            if (cVar14 == cVar7) goto LAB_0029906a;
          }
          __c = FUN_002911c0(&param_3);
          if (local_60 < 0xb) goto LAB_00298f48;
LAB_0029923c:
          uVar12 = __c + L'\xffffffd0';
          if ((uVar12 < 10) || (uVar12 = __c + L'\xffffffa9', (uint)(__c + L'\xffffff9f') < 6))
          goto LAB_00298f5e;
          if (5 < (uint)(__c + L'\xffffffbf')) break;
          uVar12 = __c + L'\xffffffc9';
          bVar20 = uVar17 < local_6c._4_4_;
          if (!bVar20) goto LAB_00298f6c;
LAB_00299280:
          bVar2 = true;
        } while( true );
      }
    }
  }
  else {
    bVar2 = false;
    local_6c = 0;
    if (!bVar4) {
      do {
        if ((*(char *)(iVar8 + 0x10) == '\0') || (__c != *(wchar_t *)(iVar8 + 0x28))) {
          if ((__c == *(wchar_t *)(iVar8 + 0x24)) ||
             (pwVar11 = wmemchr((wchar_t *)(iVar8 + 0xcc),__c,local_60), pwVar11 == (wchar_t *)0x0))
          break;
          uVar12 = (int)pwVar11 - (iVar8 + 0xcc) >> 2;
          if (0xf < (int)uVar12) {
            uVar12 = uVar12 - 6;
          }
          if ((uVar17 < local_6c._4_4_) ||
             ((uVar17 <= local_6c._4_4_ && ((uint)uVar22 < (uint)local_6c)))) {
            bVar2 = true;
          }
          else {
            iVar13 = local_6c._4_4_ * uVar19;
            lVar1 = (local_6c & 0xffffffff) * (ulonglong)uVar19;
            bVar3 = 1;
            local_6c._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
            local_6c._4_4_ = local_6c._4_4_ + iVar13;
            local_6c._0_4_ = (uint)lVar1;
            uVar10 = ~((int)uVar12 >> 0x1f);
            if ((local_6c._4_4_ <= uVar10) &&
               ((local_6c._4_4_ < uVar10 || ((uint)local_6c <= ~uVar12)))) {
              bVar3 = 0;
            }
            bVar2 = (bool)(bVar2 | bVar3);
            local_4c = local_4c + 1;
            local_6c = CONCAT44(((int)uVar12 >> 0x1f) + local_6c._4_4_ +
                                (uint)CARRY4(uVar12,(uint)local_6c),uVar12 + (uint)local_6c);
          }
        }
        else {
          if (local_4c == 0) {
            bVar20 = true;
            goto LAB_00299071;
          }
          FUN_002a4fc0(local_20,(int)(char)local_4c);
          local_4c = 0;
        }
        if (param_3 == (int *)0x0) {
LAB_00299495:
          cVar14 = cVar7;
          if (param_5 != (int *)0x0) goto LAB_00299430;
LAB_002994a0:
          cVar15 = cVar7;
        }
        else {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            param_4 = -1;
            if (param_3 == (int *)0x0) goto LAB_00299495;
          }
          param_4 = -1;
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar13 = *(int *)param_3[2];
          }
          else {
                    /* try { // try from 0029979b to 002997bc has its CatchHandler @ 002997c5 */
            iVar13 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar13 == -1) {
            param_3 = (int *)0x0;
            goto LAB_00299495;
          }
          cVar14 = '\0';
          param_4 = iVar13;
          if (param_5 == (int *)0x0) goto LAB_002994a0;
          cVar14 = '\0';
LAB_00299430:
          cVar15 = '\0';
          if (param_6 == -1) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar13 = *(int *)param_5[2];
            }
            else {
              iVar13 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar13 == -1) {
              param_5 = (int *)0x0;
              cVar15 = cVar7;
            }
            else {
              cVar15 = '\0';
              param_6 = iVar13;
            }
          }
        }
        if (cVar15 == cVar14) goto LAB_0029906a;
        __c = FUN_002911c0(&param_3);
      } while( true );
    }
  }
  bVar20 = false;
  bVar6 = false;
  if (*(int *)(local_20[0] + -0xc) != 0) {
LAB_00299191:
    bVar20 = bVar6;
                    /* try { // try from 002991a1 to 002994fe has its CatchHandler @ 002997c5 */
    FUN_002a4fc0(local_20,(int)(char)local_4c);
    cVar7 = FUN_002a7a00(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),local_20);
    if (cVar7 == '\0') {
      *param_8 = 4;
    }
  }
LAB_00299080:
  if ((((local_4c == 0) && (!bVar5)) && (*(int *)(local_20[0] + -0xc) == 0)) || (bVar20)) {
    *param_9 = 0;
    param_9[1] = 0;
    *param_8 = 4;
  }
  else if (bVar2) {
    *param_9 = -1;
    param_9[1] = -1;
    *param_8 = 4;
  }
  else {
    if (bVar21) {
      bVar21 = (uint)local_6c != 0;
      local_6c._0_4_ = -(uint)local_6c;
      local_6c._4_4_ = -(local_6c._4_4_ + bVar21);
    }
    *param_9 = (uint)local_6c;
    param_9[1] = local_6c._4_4_;
  }
  if (bVar4) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  return param_1;
LAB_0029976f:
  cVar7 = *(char *)(iVar8 + 0x10);
  goto LAB_00298e9a;
LAB_0029906a:
  bVar4 = true;
  bVar20 = false;
LAB_00299071:
  bVar6 = bVar20;
  if (*(int *)(local_20[0] + -0xc) == 0) goto LAB_00299080;
  goto LAB_00299191;
}



/* 0x00289ba0 FUN_00299ba0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_00299ba0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00299bc7 to 00299bc9 has its CatchHandler @ 00299bf1 */
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
    if (iVar2 == -1) {
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_00268e60(iVar2,*(uint *)(iVar2 + 0x14) | 1);
    }
  }
  return param_1;
}



/* 0x0028a070 FUN_0029a070 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029a070(undefined1 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_2;
  *param_1 = 0;
  *(int **)(param_1 + 4) = param_2;
  iVar1 = *(int *)(iVar2 + -0xc) + (int)param_2;
  if (*(int *)(iVar1 + 0x70) != 0) {
    uVar3 = *(uint *)(iVar1 + 0x14);
    if (uVar3 != 0) goto LAB_0029a0c8;
    FUN_00299ba0(*(int *)(iVar1 + 0x70));
    iVar2 = *param_2;
  }
  iVar1 = *(int *)(iVar2 + -0xc) + (int)param_2;
  uVar3 = *(uint *)(iVar1 + 0x14);
  if (uVar3 == 0) {
    *param_1 = 1;
    return;
  }
LAB_0029a0c8:
  FUN_00268e60(iVar1,uVar3 | 4);
  return;
}



/* 0x0028a0e0 FUN_0029a0e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029a0e0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar3 = *(int *)(*piVar1 + -0xc);
  if ((*(byte *)((int)piVar1 + iVar3 + 0xd) & 0x20) != 0) {
    cVar2 = std::uncaught_exception();
    if ((cVar2 == '\0') && (piVar1 = *(int **)((int)piVar1 + iVar3 + 0x78), piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1);
      if (iVar3 == -1) {
        iVar3 = (int)*(int **)(param_1 + 4) + *(int *)(**(int **)(param_1 + 4) + -0xc);
        FUN_00268e60(iVar3,*(uint *)(iVar3 + 0x14) | 1);
        return;
      }
    }
  }
  return;
}



/* 0x0028a2d0 FUN_0029a2d0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029a2d0(int *param_1,undefined1 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x29a2d9;
  FUN_0029a070(local_24,param_1);
  if (local_24[0] != '\0') {
    iVar3 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
    if (*(undefined1 **)(iVar3 + 0x14) < *(undefined1 **)(iVar3 + 0x18)) {
      **(undefined1 **)(iVar3 + 0x14) = param_2;
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
    }
    else {
                    /* try { // try from 0029a381 to 0029a385 has its CatchHandler @ 0029a3a9 */
      iVar3 = FUN_00075be8();
      if (iVar3 == -1) {
        iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
                    /* try { // try from 0029a39f to 0029a3a3 has its CatchHandler @ 0029a3ca */
        FUN_00268e60(iVar3,*(uint *)(iVar3 + 0x14) | 1);
      }
    }
  }
  piVar1 = local_20;
  iVar3 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar3 + 0xd) & 0x20) != 0) {
    cVar2 = std::uncaught_exception();
    if ((cVar2 == '\0') && (piVar1 = *(int **)((int)piVar1 + iVar3 + 0x78), piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1);
      if (iVar3 == -1) {
        iVar3 = (int)local_20 + *(int *)(*local_20 + -0xc);
        FUN_00268e60(iVar3,*(uint *)(iVar3 + 0x14) | 1);
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028a740 FUN_0029a740 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029a740(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_3c;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x29a749;
  FUN_0029a070(local_24,param_1);
  if (local_24[0] == '\0') goto LAB_0029a7c0;
  iVar5 = *(int *)(*param_1 + -0xc);
  iVar4 = (int)param_1 + iVar5;
  iVar6 = *(int *)(iVar4 + 8);
  if (param_3 < iVar6) {
    bVar7 = (*(uint *)(iVar4 + 0xc) & 0xb0) == 0x20;
    if (!bVar7) {
      local_3c = iVar6 - param_3;
      if (*(char *)(iVar4 + 0x75) == '\0') {
        piVar1 = *(int **)(iVar4 + 0x7c);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002a1940();
        }
        if ((char)piVar1[7] == '\0') {
          FUN_002869b0(piVar1);
          uVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,0x20);
        }
        else {
          uVar3 = *(undefined1 *)((int)piVar1 + 0x3d);
        }
        *(undefined1 *)(iVar4 + 0x74) = uVar3;
        iVar5 = *param_1;
        *(undefined1 *)(iVar4 + 0x75) = 1;
        iVar5 = *(int *)(iVar5 + -0xc);
        iVar4 = (int)param_1 + iVar5;
      }
      else {
        uVar3 = *(undefined1 *)(iVar4 + 0x74);
      }
      if (0 < local_3c) {
        do {
          iVar4 = *(int *)((int)param_1 + iVar5 + 0x78);
          if (*(undefined1 **)(iVar4 + 0x14) < *(undefined1 **)(iVar4 + 0x18)) {
            **(undefined1 **)(iVar4 + 0x14) = uVar3;
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
          }
          else {
            iVar4 = FUN_00075be8();
            if (iVar4 == -1) {
              iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
              FUN_00268e60(iVar4,*(uint *)(iVar4 + 0x14) | 1);
              iVar5 = *(int *)(*param_1 + -0xc);
              iVar4 = (int)param_1 + iVar5;
              goto LAB_0029a7a7;
            }
          }
          local_3c = local_3c + -1;
          iVar5 = *(int *)(*param_1 + -0xc);
        } while (local_3c != 0);
        iVar4 = (int)param_1 + iVar5;
      }
    }
LAB_0029a7a7:
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar5 = (**(code **)(**(int **)(iVar4 + 0x78) + 0x30))
                        (*(int **)(iVar4 + 0x78),param_2,param_3);
      iVar4 = *param_1;
      if (param_3 != iVar5) {
        iVar4 = *(int *)(iVar4 + -0xc) + (int)param_1;
        FUN_00268e60(iVar4,*(uint *)(iVar4 + 0x14) | 1);
        iVar4 = *param_1;
      }
      iVar5 = *(int *)(iVar4 + -0xc);
      iVar4 = (int)param_1 + iVar5;
    }
    if ((bVar7) && (*(int *)(iVar4 + 0x14) == 0)) {
      iVar6 = iVar6 - param_3;
      if (*(char *)(iVar4 + 0x75) == '\0') {
        piVar1 = *(int **)(iVar4 + 0x7c);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002a1940();
        }
        if ((char)piVar1[7] == '\0') {
                    /* try { // try from 0029aa07 to 0029aa85 has its CatchHandler @ 0029aa86 */
          FUN_002869b0(piVar1);
          uVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,0x20);
        }
        else {
          uVar3 = *(undefined1 *)((int)piVar1 + 0x3d);
        }
        *(undefined1 *)(iVar4 + 0x74) = uVar3;
        iVar5 = *param_1;
        *(undefined1 *)(iVar4 + 0x75) = 1;
        iVar5 = *(int *)(iVar5 + -0xc);
        iVar4 = (int)param_1 + iVar5;
      }
      else {
        uVar3 = *(undefined1 *)(iVar4 + 0x74);
      }
      if (0 < iVar6) {
        while( true ) {
          iVar4 = *(int *)((int)param_1 + iVar5 + 0x78);
          if (*(undefined1 **)(iVar4 + 0x14) < *(undefined1 **)(iVar4 + 0x18)) {
            **(undefined1 **)(iVar4 + 0x14) = uVar3;
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
          }
          else {
                    /* try { // try from 0029a883 to 0029a919 has its CatchHandler @ 0029aa86 */
            iVar4 = FUN_00075be8();
            if (iVar4 == -1) {
              iVar4 = *param_1;
              goto LAB_0029a88f;
            }
          }
          iVar4 = *param_1;
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) break;
          iVar5 = *(int *)(iVar4 + -0xc);
        }
        goto LAB_0029a8a8;
      }
    }
  }
  else {
    iVar6 = (**(code **)(**(int **)(iVar4 + 0x78) + 0x30))(*(int **)(iVar4 + 0x78),param_2,param_3);
    iVar4 = *param_1;
    if (param_3 != iVar6) {
LAB_0029a88f:
      iVar4 = *(int *)(iVar4 + -0xc) + (int)param_1;
      FUN_00268e60(iVar4,*(uint *)(iVar4 + 0x14) | 1);
      iVar4 = *param_1;
    }
LAB_0029a8a8:
    iVar4 = *(int *)(iVar4 + -0xc) + (int)param_1;
  }
  *(undefined4 *)(iVar4 + 8) = 0;
LAB_0029a7c0:
  piVar1 = local_20;
  iVar4 = *(int *)(*local_20 + -0xc);
  if (((((*(byte *)((int)local_20 + iVar4 + 0xd) & 0x20) == 0) ||
       (cVar2 = std::uncaught_exception(), cVar2 != '\0')) ||
      (piVar1 = *(int **)((int)piVar1 + iVar4 + 0x78), piVar1 == (int *)0x0)) ||
     (iVar4 = (**(code **)(*piVar1 + 0x18))(piVar1), iVar4 != -1)) {
    return param_1;
  }
  iVar4 = (int)local_20 + *(int *)(*local_20 + -0xc);
  FUN_00268e60(iVar4,*(uint *)(iVar4 + 0x14) | 1);
  return param_1;
}



/* 0x0028ace0 FUN_0029ace0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029ace0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  undefined1 uVar6;
  int **ppiVar7;
  int iVar8;
  undefined1 *local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  char local_30;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  local_6c = (int *)local_24;
  uStack_14 = 0x29acee;
  local_68 = param_1;
  local_70 = (undefined1 *)0x29ad0a;
  local_48 = local_6c;
  FUN_0029a070();
  ppiVar7 = &local_6c;
  if (local_24[0] != '\0') {
    iVar8 = *(int *)(*param_1 + -0xc) + (int)param_1;
    local_38 = *(int **)(iVar8 + 0x80);
    if (local_38 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      local_70 = &LAB_0029ae68;
      FUN_002a1940();
    }
    if (*(char *)(iVar8 + 0x75) == '\0') {
      local_3c = *(int **)(iVar8 + 0x7c);
      if (local_3c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029ae8b to 0029ae8f has its CatchHandler @ 0029ae68 */
        local_70 = &LAB_0029ae90;
        FUN_002a1940();
      }
      if ((char)local_3c[7] == '\0') {
                    /* try { // try from 0029ae46 to 0029ae67 has its CatchHandler @ 0029ae68 */
        local_70 = (undefined1 *)0x29ae4b;
        local_6c = local_3c;
        FUN_002869b0();
        local_68 = (int *)0x20;
        local_6c = local_3c;
        local_70 = (undefined1 *)0x29ae5e;
        uVar6 = (**(code **)(*local_3c + 0x18))();
      }
      else {
        uVar6 = *(undefined1 *)((int)local_3c + 0x3d);
      }
      *(undefined1 *)(iVar8 + 0x74) = uVar6;
      iVar1 = *param_1;
      *(undefined1 *)(iVar8 + 0x75) = 1;
      local_3c = (int *)CONCAT31(local_3c._1_3_,uVar6);
      iVar8 = *(int *)(iVar1 + -0xc) + (int)param_1;
    }
    else {
      local_3c = (int *)CONCAT31(local_3c._1_3_,*(undefined1 *)(iVar8 + 0x74));
    }
    local_6c = &local_34;
    local_64 = *(int *)(iVar8 + 0x78);
    local_44 = *local_38;
    local_60 = (uint)(local_64 == 0);
    local_54 = param_2;
    local_58 = (int)(char)local_3c;
    local_68 = local_38;
                    /* try { // try from 0029adac to 0029adae has its CatchHandler @ 0029ae68 */
    local_70 = (undefined1 *)0x29adaf;
    local_5c = iVar8;
    local_40 = local_6c;
    (**(code **)(local_44 + 0xc))();
    ppiVar7 = (int **)&local_70;
    if (local_30 != '\0') {
      local_70 = (undefined1 *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      local_6c = (int *)(*(uint *)(local_70 + 0x14) | 1);
                    /* try { // try from 0029adcc to 0029add0 has its CatchHandler @ 0029ae90 */
      FUN_00268e60();
      ppiVar7 = (int **)&local_70;
    }
  }
  piVar2 = local_20;
  iVar8 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar8 + 0xd) & 0x20) != 0) {
    ppiVar7[-1] = (int *)0x29ade6;
    cVar5 = std::uncaught_exception();
    if ((cVar5 == '\0') && (piVar2 = *(int **)((int)piVar2 + iVar8 + 0x78), piVar2 != (int *)0x0)) {
      iVar8 = *piVar2;
      *ppiVar7 = piVar2;
      pcVar3 = *(code **)(iVar8 + 0x18);
      ppiVar7[-1] = (int *)0x29adf9;
      iVar8 = (*pcVar3)();
      if (iVar8 == -1) {
        iVar8 = (int)local_20 + *(int *)(*local_20 + -0xc);
        uVar4 = *(uint *)(iVar8 + 0x14);
        *ppiVar7 = (int *)iVar8;
        ppiVar7[1] = (int *)(uVar4 | 1);
        ppiVar7[-1] = (int *)0x29ae32;
        FUN_00268e60();
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028af50 FUN_0029af50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029af50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  undefined1 uVar6;
  int **ppiVar7;
  int iVar8;
  undefined1 *local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int *local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  char local_30;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  local_6c = (int *)local_24;
  uStack_14 = 0x29af5e;
  local_68 = param_1;
  local_70 = (undefined1 *)0x29af7a;
  local_48 = local_6c;
  FUN_0029a070();
  ppiVar7 = &local_6c;
  if (local_24[0] != '\0') {
    iVar8 = *(int *)(*param_1 + -0xc) + (int)param_1;
    local_38 = *(int **)(iVar8 + 0x80);
    if (local_38 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      local_70 = &LAB_0029b0d8;
      FUN_002a1940();
    }
    if (*(char *)(iVar8 + 0x75) == '\0') {
      local_3c = *(int **)(iVar8 + 0x7c);
      if (local_3c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029b0fb to 0029b0ff has its CatchHandler @ 0029b0d8 */
        local_70 = &LAB_0029b100;
        FUN_002a1940();
      }
      if ((char)local_3c[7] == '\0') {
                    /* try { // try from 0029b0b6 to 0029b0d7 has its CatchHandler @ 0029b0d8 */
        local_70 = (undefined1 *)0x29b0bb;
        local_6c = local_3c;
        FUN_002869b0();
        local_68 = (int *)0x20;
        local_6c = local_3c;
        local_70 = (undefined1 *)0x29b0ce;
        uVar6 = (**(code **)(*local_3c + 0x18))();
      }
      else {
        uVar6 = *(undefined1 *)((int)local_3c + 0x3d);
      }
      *(undefined1 *)(iVar8 + 0x74) = uVar6;
      iVar1 = *param_1;
      *(undefined1 *)(iVar8 + 0x75) = 1;
      local_3c = (int *)CONCAT31(local_3c._1_3_,uVar6);
      iVar8 = *(int *)(iVar1 + -0xc) + (int)param_1;
    }
    else {
      local_3c = (int *)CONCAT31(local_3c._1_3_,*(undefined1 *)(iVar8 + 0x74));
    }
    local_6c = &local_34;
    local_64 = *(int *)(iVar8 + 0x78);
    local_44 = *local_38;
    local_60 = (uint)(local_64 == 0);
    local_54 = param_2;
    local_58 = (int)(char)local_3c;
    local_68 = local_38;
                    /* try { // try from 0029b01c to 0029b01e has its CatchHandler @ 0029b0d8 */
    local_70 = (undefined1 *)0x29b01f;
    local_5c = iVar8;
    local_40 = local_6c;
    (**(code **)(local_44 + 0x10))();
    ppiVar7 = (int **)&local_70;
    if (local_30 != '\0') {
      local_70 = (undefined1 *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      local_6c = (int *)(*(uint *)(local_70 + 0x14) | 1);
                    /* try { // try from 0029b03c to 0029b040 has its CatchHandler @ 0029b100 */
      FUN_00268e60();
      ppiVar7 = (int **)&local_70;
    }
  }
  piVar2 = local_20;
  iVar8 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar8 + 0xd) & 0x20) != 0) {
    ppiVar7[-1] = (int *)0x29b056;
    cVar5 = std::uncaught_exception();
    if ((cVar5 == '\0') && (piVar2 = *(int **)((int)piVar2 + iVar8 + 0x78), piVar2 != (int *)0x0)) {
      iVar8 = *piVar2;
      *ppiVar7 = piVar2;
      pcVar3 = *(code **)(iVar8 + 0x18);
      ppiVar7[-1] = (int *)0x29b069;
      iVar8 = (*pcVar3)();
      if (iVar8 == -1) {
        iVar8 = (int)local_20 + *(int *)(*local_20 + -0xc);
        uVar4 = *(uint *)(iVar8 + 0x14);
        *ppiVar7 = (int *)iVar8;
        ppiVar7[1] = (int *)(uVar4 | 1);
        ppiVar7[-1] = (int *)0x29b0a2;
        FUN_00268e60();
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028b830 FUN_0029b830 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029b830(int *param_1,undefined8 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  int **ppiVar6;
  int iVar7;
  undefined1 *local_80;
  int *local_7c;
  int *local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  undefined8 local_64;
  int *local_50;
  int *local_4c;
  char local_45;
  undefined8 local_44;
  int *local_3c;
  int *local_38;
  int local_34;
  char local_30;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  local_7c = (int *)local_24;
  uStack_14 = 0x29b83e;
  local_78 = param_1;
  local_44 = param_2;
  local_80 = (undefined1 *)0x29b864;
  local_50 = local_7c;
  FUN_0029a070();
  ppiVar6 = &local_7c;
  if (local_24[0] != '\0') {
    iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
    local_3c = *(int **)(iVar7 + 0x80);
    if (local_3c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      local_80 = &LAB_0029b9d0;
      FUN_002a1940();
    }
    if (*(char *)(iVar7 + 0x75) == '\0') {
      local_38 = *(int **)(iVar7 + 0x7c);
      if (local_38 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029b9f1 to 0029b9f5 has its CatchHandler @ 0029b9d0 */
        local_80 = &LAB_0029b9f6;
        FUN_002a1940();
      }
      if ((char)local_38[7] == '\0') {
                    /* try { // try from 0029b9ae to 0029b9cf has its CatchHandler @ 0029b9d0 */
        local_80 = (undefined1 *)0x29b9b3;
        local_7c = local_38;
        FUN_002869b0();
        local_78 = (int *)0x20;
        local_7c = local_38;
        local_80 = (undefined1 *)0x29b9c6;
        local_45 = (**(code **)(*local_38 + 0x18))();
      }
      else {
        local_45 = *(char *)((int)local_38 + 0x3d);
      }
      *(char *)(iVar7 + 0x74) = local_45;
      iVar1 = *param_1;
      *(undefined1 *)(iVar7 + 0x75) = 1;
      iVar7 = *(int *)(iVar1 + -0xc) + (int)param_1;
    }
    else {
      local_45 = *(char *)(iVar7 + 0x74);
    }
    local_74 = *(int *)(iVar7 + 0x78);
    local_7c = &local_34;
    local_38 = (int *)(uint)(local_74 == 0);
    iVar1 = *local_3c;
    local_78 = local_3c;
    local_68 = (int)local_45;
    local_70 = (uint)local_38;
    local_64 = local_44;
                    /* try { // try from 0029b90d to 0029b90f has its CatchHandler @ 0029b9d0 */
    local_80 = (undefined1 *)0x29b910;
    local_6c = iVar7;
    local_4c = local_7c;
    local_3c = (int *)iVar1;
    (**(code **)(iVar1 + 0x1c))();
    ppiVar6 = (int **)&local_80;
    if (local_30 != '\0') {
      local_80 = (undefined1 *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      local_7c = (int *)(*(uint *)(local_80 + 0x14) | 1);
                    /* try { // try from 0029b92d to 0029b931 has its CatchHandler @ 0029b9f6 */
      FUN_00268e60();
      ppiVar6 = (int **)&local_80;
    }
  }
  piVar2 = local_20;
  iVar7 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar7 + 0xd) & 0x20) != 0) {
    ppiVar6[-1] = (int *)0x29b947;
    cVar5 = std::uncaught_exception();
    if ((cVar5 == '\0') && (piVar2 = *(int **)((int)piVar2 + iVar7 + 0x78), piVar2 != (int *)0x0)) {
      iVar7 = *piVar2;
      *ppiVar6 = piVar2;
      pcVar3 = *(code **)(iVar7 + 0x18);
      ppiVar6[-1] = (int *)0x29b95a;
      iVar7 = (*pcVar3)();
      if (iVar7 == -1) {
        iVar7 = (int)local_20 + *(int *)(*local_20 + -0xc);
        uVar4 = *(uint *)(iVar7 + 0x14);
        *ppiVar6 = (int *)iVar7;
        ppiVar6[1] = (int *)(uVar4 | 1);
        ppiVar6[-1] = (int *)0x29b99a;
        FUN_00268e60();
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028c0b0 FUN_0029c0b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029c0b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 0029c0d7 to 0029c0d9 has its CatchHandler @ 0029c101 */
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
    if (iVar2 == -1) {
      iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_00269720(iVar2,*(uint *)(iVar2 + 0x14) | 1);
    }
  }
  return param_1;
}



/* 0x0028c590 FUN_0029c590 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029c590(undefined1 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_2;
  *param_1 = 0;
  *(int **)(param_1 + 4) = param_2;
  iVar1 = *(int *)(iVar1 + -0xc) + (int)param_2;
  if (*(int *)(iVar1 + 0x70) != 0) {
    uVar2 = *(uint *)(iVar1 + 0x14);
    if (uVar2 != 0) goto LAB_0029c5e8;
    FUN_0029c0b0(*(int *)(iVar1 + 0x70));
    iVar1 = (int)param_2 + *(int *)(*param_2 + -0xc);
  }
  uVar2 = *(uint *)(iVar1 + 0x14);
  if (uVar2 == 0) {
    *param_1 = 1;
    return;
  }
LAB_0029c5e8:
  FUN_00269720(iVar1,uVar2 | 4);
  return;
}



/* 0x0028c600 FUN_0029c600 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029c600(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar3 = *(int *)(*piVar1 + -0xc);
  if ((*(byte *)((int)piVar1 + iVar3 + 0xd) & 0x20) != 0) {
    cVar2 = std::uncaught_exception();
    if ((cVar2 == '\0') && (piVar1 = *(int **)((int)piVar1 + iVar3 + 0x7c), piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1);
      if (iVar3 == -1) {
        iVar3 = (int)*(int **)(param_1 + 4) + *(int *)(**(int **)(param_1 + 4) + -0xc);
        FUN_00269720(iVar3,*(uint *)(iVar3 + 0x14) | 1);
        return;
      }
    }
  }
  return;
}



/* 0x0028c7f0 FUN_0029c7f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029c7f0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x29c7f9;
  FUN_0029c590(local_24,param_1);
  if (local_24[0] != '\0') {
    iVar3 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
    piVar1 = *(int **)(iVar3 + 0x14);
    if (piVar1 < *(int **)(iVar3 + 0x18)) {
      *piVar1 = param_2;
      *(int **)(iVar3 + 0x14) = piVar1 + 1;
    }
    else {
                    /* try { // try from 0029c8c8 to 0029c8cc has its CatchHandler @ 0029c8e4 */
      param_2 = FUN_00075c00();
    }
    if (param_2 == -1) {
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
                    /* try { // try from 0029c894 to 0029c898 has its CatchHandler @ 0029c8d2 */
      FUN_00269720(iVar3,*(uint *)(iVar3 + 0x14) | 1);
    }
  }
  piVar1 = local_20;
  iVar3 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar3 + 0xd) & 0x20) != 0) {
    cVar2 = std::uncaught_exception();
    if ((cVar2 == '\0') && (piVar1 = *(int **)((int)piVar1 + iVar3 + 0x7c), piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1);
      if (iVar3 == -1) {
        iVar3 = (int)local_20 + *(int *)(*local_20 + -0xc);
        FUN_00269720(iVar3,*(uint *)(iVar3 + 0x14) | 1);
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028cc50 FUN_0029cc50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029cc50(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_40;
  int local_3c;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x29cc59;
  FUN_0029c590(local_24,param_1);
  if (local_24[0] == '\0') goto LAB_0029ccda;
  iVar6 = *(int *)(*param_1 + -0xc);
  local_40 = (int)param_1 + iVar6;
  iVar3 = *(int *)(local_40 + 8);
  if (param_3 < iVar3) {
    bVar7 = (*(uint *)(local_40 + 0xc) & 0xb0) == 0x20;
    if (!bVar7) {
      local_3c = iVar3 - param_3;
      if (*(char *)(local_40 + 0x78) == '\0') {
        piVar1 = *(int **)(local_40 + 0x80);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029cf86 to 0029cf8a has its CatchHandler @ 0029cf65 */
          FUN_002a1940();
        }
        iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
        iVar6 = *param_1;
        *(int *)(local_40 + 0x74) = iVar4;
        *(undefined1 *)(local_40 + 0x78) = 1;
        iVar6 = *(int *)(iVar6 + -0xc);
        local_40 = (int)param_1 + iVar6;
      }
      else {
        iVar4 = *(int *)(local_40 + 0x74);
      }
      if (0 < local_3c) {
        do {
          iVar6 = *(int *)((int)param_1 + iVar6 + 0x7c);
          piVar1 = *(int **)(iVar6 + 0x14);
          if (piVar1 < *(int **)(iVar6 + 0x18)) {
            *piVar1 = iVar4;
            *(int **)(iVar6 + 0x14) = piVar1 + 1;
            iVar6 = iVar4;
          }
          else {
            iVar6 = FUN_00075c00();
          }
          if (iVar6 == -1) {
            iVar6 = *(int *)(*param_1 + -0xc) + (int)param_1;
            FUN_00269720(iVar6,*(uint *)(iVar6 + 0x14) | 1);
            iVar6 = *(int *)(*param_1 + -0xc);
            local_40 = (int)param_1 + iVar6;
            goto LAB_0029ccb9;
          }
          local_3c = local_3c + -1;
          iVar6 = *(int *)(*param_1 + -0xc);
        } while (local_3c != 0);
        local_40 = (int)param_1 + iVar6;
      }
    }
LAB_0029ccb9:
    if (*(int *)(local_40 + 0x14) == 0) {
      iVar4 = (**(code **)(**(int **)(local_40 + 0x7c) + 0x30))
                        (*(int **)(local_40 + 0x7c),param_2,param_3);
      iVar6 = *param_1;
      if (param_3 != iVar4) {
        iVar6 = *(int *)(iVar6 + -0xc) + (int)param_1;
        FUN_00269720(iVar6,*(uint *)(iVar6 + 0x14) | 1);
        iVar6 = *param_1;
      }
      iVar6 = *(int *)(iVar6 + -0xc);
      local_40 = (int)param_1 + iVar6;
    }
    if ((bVar7) && (*(int *)(local_40 + 0x14) == 0)) {
      iVar3 = iVar3 - param_3;
      if (*(char *)(local_40 + 0x78) == '\0') {
        piVar1 = *(int **)(local_40 + 0x80);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002a1940();
        }
                    /* try { // try from 0029ceeb to 0029cf64 has its CatchHandler @ 0029cf65 */
        iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
        iVar6 = *(int *)(*param_1 + -0xc);
        *(int *)(local_40 + 0x74) = iVar4;
        *(undefined1 *)(local_40 + 0x78) = 1;
        local_40 = (int)param_1 + iVar6;
      }
      else {
        iVar4 = *(int *)(local_40 + 0x74);
      }
      if (0 < iVar3) {
        while( true ) {
          iVar6 = *(int *)((int)param_1 + iVar6 + 0x7c);
          piVar1 = *(int **)(iVar6 + 0x14);
          if (piVar1 < *(int **)(iVar6 + 0x18)) {
            *piVar1 = iVar4;
            *(int **)(iVar6 + 0x14) = piVar1 + 1;
            iVar5 = iVar4;
          }
          else {
            iVar5 = FUN_00075c00();
          }
          iVar6 = *param_1;
          if (iVar5 == -1) goto LAB_0029cd71;
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) break;
          iVar6 = *(int *)(iVar6 + -0xc);
        }
        goto LAB_0029cd8a;
      }
    }
  }
  else {
    iVar3 = (**(code **)(**(int **)(local_40 + 0x7c) + 0x30))
                      (*(int **)(local_40 + 0x7c),param_2,param_3);
    iVar6 = *param_1;
    if (param_3 != iVar3) {
LAB_0029cd71:
      iVar3 = *(int *)(iVar6 + -0xc) + (int)param_1;
                    /* try { // try from 0029cd83 to 0029ce83 has its CatchHandler @ 0029cf65 */
      FUN_00269720(iVar3,*(uint *)(iVar3 + 0x14) | 1);
      iVar6 = *param_1;
    }
LAB_0029cd8a:
    local_40 = *(int *)(iVar6 + -0xc) + (int)param_1;
  }
  *(undefined4 *)(local_40 + 8) = 0;
LAB_0029ccda:
  piVar1 = local_20;
  iVar3 = *(int *)(*local_20 + -0xc);
  if (((((*(byte *)((int)local_20 + iVar3 + 0xd) & 0x20) == 0) ||
       (cVar2 = std::uncaught_exception(), cVar2 != '\0')) ||
      (piVar1 = *(int **)((int)piVar1 + iVar3 + 0x7c), piVar1 == (int *)0x0)) ||
     (iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1), iVar3 != -1)) {
    return param_1;
  }
  iVar3 = (int)local_20 + *(int *)(*local_20 + -0xc);
  FUN_00269720(iVar3,*(uint *)(iVar3 + 0x14) | 1);
  return param_1;
}



/* 0x0028d0f0 FUN_0029d0f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029d0f0(int *param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *local_2c;
  
  if (param_2 == (char *)0x0) {
    iVar8 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_00269720(iVar8,*(uint *)(iVar8 + 0x14) | 1);
  }
  else {
    sVar2 = strlen(param_2);
    uVar3 = 0xffffffff;
    if (sVar2 < 0x1fc00001) {
      uVar3 = sVar2 * 4;
    }
                    /* try { // try from 0029d13d to 0029d141 has its CatchHandler @ 0029d252 */
    puVar4 = operator_new__(uVar3);
    if (sVar2 != 0) {
      cVar1 = *param_2;
      piVar5 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
      if (piVar5 != (int *)0x0) {
        pcVar7 = param_2 + sVar2;
        local_2c = puVar4;
        do {
          param_2 = param_2 + 1;
                    /* try { // try from 0029d1b7 to 0029d1dd has its CatchHandler @ 0029d219 */
          uVar6 = (**(code **)(*piVar5 + 0x28))(piVar5,(int)cVar1);
          *local_2c = uVar6;
          if (param_2 == pcVar7) goto LAB_0029d1c6;
          cVar1 = *param_2;
          piVar5 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
          local_2c = local_2c + 1;
        } while (piVar5 != (int *)0x0);
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029d214 to 0029d218 has its CatchHandler @ 0029d219 */
      FUN_002a1940();
    }
LAB_0029d1c6:
    FUN_0029cc50(param_1,puVar4,sVar2);
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete__(puVar4);
    }
  }
  return param_1;
}



/* 0x0028d2b0 FUN_0029d2b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029d2b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int **ppiVar6;
  int iVar7;
  undefined1 *local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_48;
  undefined4 local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int local_34;
  char local_30;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  local_6c = (int *)local_24;
  uStack_14 = 0x29d2be;
  local_68 = param_1;
  local_70 = (undefined1 *)0x29d2da;
  local_48 = local_6c;
  FUN_0029c590();
  ppiVar6 = &local_6c;
  if (local_24[0] != '\0') {
    iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
    local_38 = *(int **)(iVar7 + 0x84);
    if (local_38 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029d404 to 0029d408 has its CatchHandler @ 0029d409 */
      local_70 = &LAB_0029d409;
      FUN_002a1940();
    }
    if (*(char *)(iVar7 + 0x78) == '\0') {
      piVar1 = *(int **)(iVar7 + 0x80);
      if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029d42a to 0029d42e has its CatchHandler @ 0029d409 */
        local_70 = &LAB_0029d42f;
        FUN_002a1940();
      }
      local_68 = (int *)0x20;
                    /* try { // try from 0029d3c7 to 0029d3c9 has its CatchHandler @ 0029d409 */
      local_70 = (undefined1 *)0x29d3ca;
      local_6c = piVar1;
      local_44 = (**(code **)(*piVar1 + 0x28))();
      iVar3 = *param_1;
      *(undefined4 *)(iVar7 + 0x74) = local_44;
      *(undefined1 *)(iVar7 + 0x78) = 1;
      iVar7 = *(int *)(iVar3 + -0xc) + (int)param_1;
    }
    else {
      local_44 = *(undefined4 *)(iVar7 + 0x74);
    }
    local_64 = *(int *)(iVar7 + 0x7c);
    local_6c = &local_34;
    local_60 = (uint)(local_64 == 0);
    local_54 = param_2;
    local_68 = local_38;
    local_58 = local_44;
                    /* try { // try from 0029d351 to 0029d353 has its CatchHandler @ 0029d409 */
    local_70 = (undefined1 *)0x29d354;
    local_5c = iVar7;
    local_40 = local_6c;
    local_3c = local_64;
    (**(code **)(*local_38 + 0xc))();
    ppiVar6 = (int **)&local_70;
    if (local_30 != '\0') {
      local_70 = (undefined1 *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      local_6c = (int *)(*(uint *)(local_70 + 0x14) | 1);
                    /* try { // try from 0029d371 to 0029d375 has its CatchHandler @ 0029d42f */
      FUN_00269720();
      ppiVar6 = (int **)&local_70;
    }
  }
  piVar1 = local_20;
  iVar7 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar7 + 0xd) & 0x20) != 0) {
    ppiVar6[-1] = (int *)0x29d38b;
    cVar5 = std::uncaught_exception();
    if ((cVar5 == '\0') && (piVar1 = *(int **)((int)piVar1 + iVar7 + 0x7c), piVar1 != (int *)0x0)) {
      iVar7 = *piVar1;
      *ppiVar6 = piVar1;
      pcVar2 = *(code **)(iVar7 + 0x18);
      ppiVar6[-1] = (int *)0x29d39e;
      iVar7 = (*pcVar2)();
      if (iVar7 == -1) {
        iVar7 = (int)local_20 + *(int *)(*local_20 + -0xc);
        uVar4 = *(uint *)(iVar7 + 0x14);
        *ppiVar6 = (int *)iVar7;
        ppiVar6[1] = (int *)(uVar4 | 1);
        ppiVar6[-1] = (int *)0x29d3fa;
        FUN_00269720();
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028d4f0 FUN_0029d4f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029d4f0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int **ppiVar6;
  int iVar7;
  undefined1 *local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_48;
  undefined4 local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int local_34;
  char local_30;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  local_6c = (int *)local_24;
  uStack_14 = 0x29d4fe;
  local_68 = param_1;
  local_70 = (undefined1 *)0x29d51a;
  local_48 = local_6c;
  FUN_0029c590();
  ppiVar6 = &local_6c;
  if (local_24[0] != '\0') {
    iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
    local_38 = *(int **)(iVar7 + 0x84);
    if (local_38 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029d644 to 0029d648 has its CatchHandler @ 0029d649 */
      local_70 = &LAB_0029d649;
      FUN_002a1940();
    }
    if (*(char *)(iVar7 + 0x78) == '\0') {
      piVar1 = *(int **)(iVar7 + 0x80);
      if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029d66a to 0029d66e has its CatchHandler @ 0029d649 */
        local_70 = &LAB_0029d66f;
        FUN_002a1940();
      }
      local_68 = (int *)0x20;
                    /* try { // try from 0029d607 to 0029d609 has its CatchHandler @ 0029d649 */
      local_70 = (undefined1 *)0x29d60a;
      local_6c = piVar1;
      local_44 = (**(code **)(*piVar1 + 0x28))();
      iVar3 = *param_1;
      *(undefined4 *)(iVar7 + 0x74) = local_44;
      *(undefined1 *)(iVar7 + 0x78) = 1;
      iVar7 = *(int *)(iVar3 + -0xc) + (int)param_1;
    }
    else {
      local_44 = *(undefined4 *)(iVar7 + 0x74);
    }
    local_64 = *(int *)(iVar7 + 0x7c);
    local_6c = &local_34;
    local_60 = (uint)(local_64 == 0);
    local_54 = param_2;
    local_68 = local_38;
    local_58 = local_44;
                    /* try { // try from 0029d591 to 0029d593 has its CatchHandler @ 0029d649 */
    local_70 = (undefined1 *)0x29d594;
    local_5c = iVar7;
    local_40 = local_6c;
    local_3c = local_64;
    (**(code **)(*local_38 + 0x10))();
    ppiVar6 = (int **)&local_70;
    if (local_30 != '\0') {
      local_70 = (undefined1 *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      local_6c = (int *)(*(uint *)(local_70 + 0x14) | 1);
                    /* try { // try from 0029d5b1 to 0029d5b5 has its CatchHandler @ 0029d66f */
      FUN_00269720();
      ppiVar6 = (int **)&local_70;
    }
  }
  piVar1 = local_20;
  iVar7 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar7 + 0xd) & 0x20) != 0) {
    ppiVar6[-1] = (int *)0x29d5cb;
    cVar5 = std::uncaught_exception();
    if ((cVar5 == '\0') && (piVar1 = *(int **)((int)piVar1 + iVar7 + 0x7c), piVar1 != (int *)0x0)) {
      iVar7 = *piVar1;
      *ppiVar6 = piVar1;
      pcVar2 = *(code **)(iVar7 + 0x18);
      ppiVar6[-1] = (int *)0x29d5de;
      iVar7 = (*pcVar2)();
      if (iVar7 == -1) {
        iVar7 = (int)local_20 + *(int *)(*local_20 + -0xc);
        uVar4 = *(uint *)(iVar7 + 0x14);
        *ppiVar6 = (int *)iVar7;
        ppiVar6[1] = (int *)(uVar4 | 1);
        ppiVar6[-1] = (int *)0x29d63a;
        FUN_00269720();
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028dcf0 FUN_0029dcf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029dcf0(int *param_1,undefined8 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int **ppiVar6;
  int iVar7;
  undefined1 *local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  undefined8 local_54;
  int *local_4c;
  int *local_48;
  undefined8 local_44;
  int local_3c;
  int *local_38;
  int local_34;
  char local_30;
  char local_24 [4];
  int *local_20;
  undefined4 uStack_14;
  
  local_6c = (int *)local_24;
  uStack_14 = 0x29dcfe;
  local_68 = param_1;
  local_44 = param_2;
  local_70 = (undefined1 *)0x29dd24;
  local_4c = local_6c;
  FUN_0029c590();
  ppiVar6 = &local_6c;
  if (local_24[0] != '\0') {
    iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
    local_38 = *(int **)(iVar7 + 0x84);
    if (local_38 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029de4c to 0029de50 has its CatchHandler @ 0029de51 */
      local_70 = &LAB_0029de51;
      FUN_002a1940();
    }
    if (*(char *)(iVar7 + 0x78) == '\0') {
      piVar1 = *(int **)(iVar7 + 0x80);
      if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0029de72 to 0029de76 has its CatchHandler @ 0029de51 */
        local_70 = &LAB_0029de77;
        FUN_002a1940();
      }
      local_68 = (int *)0x20;
                    /* try { // try from 0029de0f to 0029de11 has its CatchHandler @ 0029de51 */
      local_70 = (undefined1 *)0x29de12;
      local_6c = piVar1;
      local_58 = (**(code **)(*piVar1 + 0x28))();
      iVar3 = *param_1;
      *(undefined4 *)(iVar7 + 0x74) = local_58;
      *(undefined1 *)(iVar7 + 0x78) = 1;
      iVar7 = *(int *)(iVar3 + -0xc) + (int)param_1;
    }
    else {
      local_58 = *(undefined4 *)(iVar7 + 0x74);
    }
    local_64 = *(int *)(iVar7 + 0x7c);
    local_6c = &local_34;
    local_60 = (uint)(local_64 == 0);
    local_68 = local_38;
    local_54 = local_44;
                    /* try { // try from 0029dd9b to 0029dd9d has its CatchHandler @ 0029de51 */
    local_70 = (undefined1 *)0x29dd9e;
    local_5c = iVar7;
    local_48 = local_6c;
    local_3c = local_64;
    (**(code **)(*local_38 + 0x1c))();
    ppiVar6 = (int **)&local_70;
    if (local_30 != '\0') {
      local_70 = (undefined1 *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      local_6c = (int *)(*(uint *)(local_70 + 0x14) | 1);
                    /* try { // try from 0029ddbb to 0029ddbf has its CatchHandler @ 0029de77 */
      FUN_00269720();
      ppiVar6 = (int **)&local_70;
    }
  }
  piVar1 = local_20;
  iVar7 = *(int *)(*local_20 + -0xc);
  if ((*(byte *)((int)local_20 + iVar7 + 0xd) & 0x20) != 0) {
    ppiVar6[-1] = (int *)0x29ddd5;
    cVar5 = std::uncaught_exception();
    if ((cVar5 == '\0') && (piVar1 = *(int **)((int)piVar1 + iVar7 + 0x7c), piVar1 != (int *)0x0)) {
      iVar7 = *piVar1;
      *ppiVar6 = piVar1;
      pcVar2 = *(code **)(iVar7 + 0x18);
      ppiVar6[-1] = (int *)0x29dde8;
      iVar7 = (*pcVar2)();
      if (iVar7 == -1) {
        iVar7 = (int)local_20 + *(int *)(*local_20 + -0xc);
        uVar4 = *(uint *)(iVar7 + 0x14);
        *ppiVar6 = (int *)iVar7;
        ppiVar6[1] = (int *)(uVar4 | 1);
        ppiVar6[-1] = (int *)0x29de42;
        FUN_00269720();
        return param_1;
      }
    }
  }
  return param_1;
}



/* 0x0028e850 FUN_0029e850 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t FUN_0029e850(int *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  wchar_t *__s2;
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::copy");
  }
  uVar1 = uVar1 - param_4;
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  if (uVar1 != 0) {
    __s2 = (wchar_t *)(*param_1 + param_4 * 4);
    if (uVar1 == 1) {
      *param_2 = *__s2;
      return 1;
    }
    wmemcpy(param_2,__s2,uVar1);
  }
  return uVar1;
}



/* 0x0028e8d0 FUN_0029e8d0 */

void FUN_0029e8d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + -4) < 0) {
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  iVar2 = *param_2;
  if (*(int *)(iVar2 + -4) < 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  *param_1 = iVar2;
  *param_2 = iVar1;
  return;
}



/* 0x0028e990 FUN_0029e990 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_0029e990(int *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  wchar_t *__s1;
  bool bVar4;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (param_4 == 0) {
    uVar2 = 0xffffffff;
    if (param_3 <= uVar1) {
      uVar2 = param_3;
    }
    return uVar2;
  }
  if ((param_4 <= uVar1) && (param_3 <= uVar1 - param_4)) {
    __s1 = (wchar_t *)(*param_1 + (param_3 + 1) * 4);
    uVar2 = param_3 + 1;
    do {
      if ((__s1[-1] == *param_2) && (iVar3 = wmemcmp(__s1,param_2 + 1,param_4 - 1), iVar3 == 0)) {
        return uVar2 - 1;
      }
      __s1 = __s1 + 1;
      bVar4 = uVar2 <= uVar1 - param_4;
      uVar2 = uVar2 + 1;
    } while (bVar4);
  }
  return 0xffffffff;
}



/* 0x0028eae0 FUN_0029eae0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0029eae0(int *param_1,wchar_t param_2,uint param_3)

{
  int iVar1;
  wchar_t *pwVar2;
  
  iVar1 = *param_1;
  if (param_3 < *(uint *)(iVar1 + -0xc)) {
    pwVar2 = wmemchr((wchar_t *)(iVar1 + param_3 * 4),param_2,*(uint *)(iVar1 + -0xc) - param_3);
    if (pwVar2 != (wchar_t *)0x0) {
      return (int)pwVar2 - iVar1 >> 2;
    }
  }
  return -1;
}



/* 0x0028eb40 FUN_0029eb40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_0029eb40(int *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  int iVar1;
  wchar_t *__s1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = *(uint *)(*param_1 + -0xc);
  if (param_4 <= uVar2) {
    uVar2 = uVar2 - param_4;
    if (param_3 < uVar2) {
      uVar2 = param_3;
    }
    __s1 = (wchar_t *)(*param_1 + uVar2 * 4);
    do {
      iVar1 = wmemcmp(__s1,param_2,param_4);
      if (iVar1 == 0) {
        return uVar2;
      }
      __s1 = __s1 + -1;
      bVar3 = uVar2 != 0;
      uVar2 = uVar2 - 1;
    } while (bVar3);
  }
  return 0xffffffff;
}



/* 0x0028ec30 FUN_0029ec30 */

uint FUN_0029ec30(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = *(int *)(*param_1 + -0xc);
  if (iVar1 != 0) {
    uVar2 = iVar1 - 1;
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    while( true ) {
      if (uVar2 == 0xffffffff) {
        return 0xffffffff;
      }
      if (*(int *)(*param_1 + 4 + (uVar2 - 1) * 4) == param_2) break;
      uVar2 = uVar2 - 1;
    }
  }
  return uVar2;
}



/* 0x0028ec80 FUN_0029ec80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_0029ec80(int *param_1,wchar_t *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  if ((param_4 != 0) && (iVar1 = *param_1, param_3 < *(uint *)(iVar1 + -0xc))) {
    iVar3 = param_3 * 4;
    do {
      pwVar2 = wmemchr(param_2,*(wchar_t *)(iVar1 + iVar3),param_4);
      if (pwVar2 != (wchar_t *)0x0) {
        return param_3;
      }
      iVar1 = *param_1;
      param_3 = param_3 + 1;
      iVar3 = iVar3 + 4;
    } while (param_3 < *(uint *)(iVar1 + -0xc));
  }
  return 0xffffffff;
}



/* 0x0028ed90 FUN_0029ed90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_0029ed90(int *param_1,wchar_t *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if ((param_4 != 0) && (*(int *)(iVar1 + -0xc) != 0)) {
    uVar3 = *(int *)(iVar1 + -0xc) - 1;
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    iVar4 = uVar3 * 4;
    while( true ) {
      pwVar2 = wmemchr(param_2,*(wchar_t *)(iVar1 + iVar4),param_4);
      if (pwVar2 != (wchar_t *)0x0) {
        return uVar3;
      }
      iVar4 = iVar4 + -4;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      iVar1 = *param_1;
    }
  }
  return 0xffffffff;
}



/* 0x0028eea0 FUN_0029eea0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_0029eea0(int *param_1,wchar_t *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar3 = param_3 * 4;
  if (param_3 < *(uint *)(iVar1 + -0xc)) {
    do {
      pwVar2 = wmemchr(param_2,*(wchar_t *)(iVar1 + iVar3),param_4);
      if (pwVar2 == (wchar_t *)0x0) {
        return param_3;
      }
      iVar1 = *param_1;
      param_3 = param_3 + 1;
      iVar3 = iVar3 + 4;
    } while (param_3 < *(uint *)(iVar1 + -0xc));
  }
  return 0xffffffff;
}



/* 0x0028efd0 FUN_0029efd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_0029efd0(int *param_1,wchar_t *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + -0xc) != 0) {
    uVar3 = *(int *)(iVar1 + -0xc) - 1;
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    iVar4 = uVar3 * 4;
    while( true ) {
      pwVar2 = wmemchr(param_2,*(wchar_t *)(iVar1 + iVar4),param_4);
      if (pwVar2 == (wchar_t *)0x0) {
        return uVar3;
      }
      iVar4 = iVar4 + -4;
      if (uVar3 == 0) break;
      iVar1 = *param_1;
      uVar3 = uVar3 - 1;
    }
  }
  return 0xffffffff;
}



/* 0x0028f470 FUN_0029f470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029f470(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  
  if (0xffffffe < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::_S_create");
  }
  uVar2 = param_1 * 4 + 0x10;
  if (param_2 < param_1) {
    if (param_1 < param_2 * 2) {
      param_1 = param_2 * 2;
    }
    uVar2 = param_1 * 4 + 0x10;
    uVar1 = param_1 * 4 + 0x20;
    if ((0x1000 < uVar1) && (param_2 < param_1)) {
      uVar2 = (0x1000 - (uVar1 & 0xfff) >> 2) + param_1;
      param_1 = 0xffffffe;
      if (uVar2 < 0xfffffff) {
        param_1 = uVar2;
      }
      uVar2 = param_1 * 4 + 0x10;
    }
  }
  pvVar3 = operator_new(uVar2);
  *(uint *)((int)pvVar3 + 4) = param_1;
  *(undefined4 *)((int)pvVar3 + 8) = 0;
  return;
}



/* 0x0028f510 FUN_0029f510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

wchar_t * FUN_0029f510(size_t param_1,wchar_t param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  wchar_t *__s;
  
  __s = (wchar_t *)&DAT_0034a924;
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_0029f470(param_1,0,param_3);
    __s = puVar1 + 3;
    if (param_1 == 1) {
      puVar1[3] = param_2;
    }
    else {
      wmemset(__s,param_2,param_1);
    }
    if (puVar1 != &DAT_0034a918) {
      FUN_00075c16();
    }
  }
  return __s;
}



/* 0x0028f5d0 FUN_0029f5d0 */

void FUN_0029f5d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0029f510(param_2,param_3,param_4);
  *param_1 = uVar1;
  return;
}



/* 0x0028f610 FUN_0029f610 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029f610(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* 0x0028f640 FUN_0029f640 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029f640(undefined4 *param_1)

{
  if (param_1 == &DAT_0034a918) {
    return;
  }
  FUN_00075c28();
  return;
}



/* 0x0028f6b0 FUN_0029f6b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029f6b0(undefined4 *param_1,size_t param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  wchar_t *__s2;
  size_t __n;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x29f6b9;
  puVar3 = (undefined *)*param_1;
  uVar1 = (param_4 - param_3) + *(int *)(puVar3 + -0xc);
  __n = (*(int *)(puVar3 + -0xc) - param_2) - param_3;
  if ((*(uint *)(puVar3 + -8) < uVar1) || (0 < *(int *)(puVar3 + -4))) {
    iVar2 = FUN_0029f470(uVar1,*(uint *)(puVar3 + -8),local_1d);
    if (param_2 == 0) {
      __s2 = (wchar_t *)*param_1;
    }
    else {
      __s2 = (wchar_t *)*param_1;
      if (param_2 == 1) {
        *(wchar_t *)(iVar2 + 0xc) = *__s2;
      }
      else {
        wmemcpy((wchar_t *)(iVar2 + 0xc),__s2,param_2);
        __s2 = (wchar_t *)*param_1;
      }
    }
    puVar3 = (undefined *)(iVar2 + 0xc);
    if (__n != 0) {
      if (__n == 1) {
        *(wchar_t *)(puVar3 + (param_4 + param_2) * 4) = __s2[param_3 + param_2];
      }
      else {
        wmemcpy((wchar_t *)(puVar3 + (param_4 + param_2) * 4),__s2 + param_3 + param_2,__n);
        __s2 = (wchar_t *)*param_1;
      }
    }
    if (__s2 != (wchar_t *)&DAT_0034a924) {
      FUN_00075c28();
    }
    *param_1 = puVar3;
  }
  else if ((param_3 != param_4) && (__n != 0)) {
    if (__n == 1) {
      *(wchar_t *)(puVar3 + (param_4 + param_2) * 4) =
           *(wchar_t *)(puVar3 + (param_3 + param_2) * 4);
    }
    else {
      wmemmove((wchar_t *)(puVar3 + (param_4 + param_2) * 4),
               (wchar_t *)(puVar3 + (param_3 + param_2) * 4),__n);
      puVar3 = (undefined *)*param_1;
    }
  }
  if (puVar3 != &DAT_0034a924) {
    FUN_00075c16();
  }
  return;
}



/* 0x0028f860 FUN_0029f860 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0029f860(undefined4 *param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)*param_1;
  if (puVar1 != &DAT_0034a924) {
    if (0 < *(int *)(puVar1 + -4)) {
      FUN_0029f6b0(param_1,0,0,0);
      puVar1 = (undefined *)*param_1;
    }
    *(undefined4 *)(puVar1 + -4) = 0xffffffff;
  }
  return;
}



/* 0x0028fbf0 FUN_0029fbf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029fbf0(int *param_1,int param_2,int param_3,uint param_4,wchar_t param_5)

{
  wchar_t *__s;
  
  if ((param_3 - *(int *)(*param_1 + -0xc)) + 0xffffffeU < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::_M_replace_aux");
  }
  FUN_0029f6b0(param_1,param_2,param_3,param_4);
  if (param_4 != 0) {
    __s = (wchar_t *)(*param_1 + param_2 * 4);
    if (param_4 == 1) {
      *__s = param_5;
      return param_1;
    }
    wmemset(__s,param_5,param_4);
  }
  return param_1;
}



/* 0x0028feb0 FUN_0029feb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_0029feb0(int *param_1,int param_2,undefined4 param_3,wchar_t *param_4,size_t param_5)

{
  wchar_t *__s1;
  
  FUN_0029f6b0(param_1,param_2,param_3,param_5);
  if (param_5 != 0) {
    __s1 = (wchar_t *)(*param_1 + param_2 * 4);
    if (param_5 == 1) {
      *__s1 = *param_4;
      return param_1;
    }
    wmemcpy(__s1,param_4,param_5);
  }
  return param_1;
}



/* 0x0028ff30 FUN_0029ff30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_0029ff30(undefined4 *param_1,wchar_t *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  wchar_t *__s1;
  
  __s1 = (wchar_t *)*param_1;
  if (0xffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::assign");
  }
  if (((param_2 < __s1) || (__s1 + __s1[-3] < param_2)) || (L'\0' < __s1[-1])) {
    puVar1 = (undefined4 *)FUN_0029feb0(param_1,0,__s1[-3],param_2,param_3);
    return puVar1;
  }
  uVar2 = (int)param_2 - (int)__s1 >> 2;
  if (uVar2 < param_3) {
    if (uVar2 == 0) goto LAB_0029ffc0;
    if (param_3 != 1) {
      wmemmove(__s1,param_2,param_3);
      __s1 = (wchar_t *)*param_1;
      goto LAB_0029ffc0;
    }
  }
  else if (param_3 != 1) {
    wmemcpy(__s1,param_2,param_3);
    __s1 = (wchar_t *)*param_1;
    goto LAB_0029ffc0;
  }
  *__s1 = *param_2;
LAB_0029ffc0:
  if (__s1 == (wchar_t *)&DAT_0034a924) {
    return param_1;
  }
  FUN_00075c16();
  return param_1;
}



/* 0x00290140 FUN_002a0140 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint * FUN_002a0140(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  wchar_t *__s1;
  wchar_t *__s2;
  uint uVar1;
  uint uVar2;
  wchar_t *__s2_00;
  size_t __n;
  
  uVar1 = *param_1;
  uVar2 = *(uint *)(uVar1 - 0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::insert");
  }
  if (0xffffffe - uVar2 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::insert");
  }
  if (((param_3 < uVar1) || (uVar1 + uVar2 * 4 < param_3)) || (0 < *(int *)(uVar1 - 4))) {
    param_1 = (uint *)FUN_0029feb0(param_1,param_2,0,param_3,param_4);
  }
  else {
    FUN_0029f6b0(param_1,param_2,0,param_4);
    __s1 = (wchar_t *)(*param_1 + param_2 * 4);
    __s2_00 = (wchar_t *)((param_3 - uVar1 & 0xfffffffc) + *param_1);
    __s2 = __s2_00 + param_4;
    if (__s2 <= __s1) {
      if (param_4 == 1) {
        *__s1 = *__s2_00;
        return param_1;
      }
      wmemcpy(__s1,__s2_00,param_4);
      return param_1;
    }
    if (__s2_00 < __s1) {
      __n = (int)__s1 - (int)__s2_00 >> 2;
      if (__n == 1) {
        *__s1 = *__s2_00;
      }
      else {
        wmemcpy(__s1,__s2_00,__n);
      }
      if (param_4 - __n == 1) {
        __s1[__n] = __s1[param_4];
      }
      else {
        wmemcpy(__s1 + __n,__s1 + param_4,param_4 - __n);
      }
    }
    else if (param_4 == 1) {
      *__s1 = *__s2;
    }
    else {
      wmemcpy(__s1,__s2,param_4);
    }
  }
  return param_1;
}



/* 0x00290470 FUN_002a0470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002a0470(size_t *param_1,undefined4 param_2,int param_3)

{
  size_t __n;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0029f470(param_3 + *param_1,param_1[1],param_2);
  __n = *param_1;
  if (__n != 0) {
    if (__n == 1) {
      puVar1[3] = param_1[3];
    }
    else {
      wmemcpy(puVar1 + 3,(wchar_t *)(param_1 + 3),__n);
    }
  }
  if (puVar1 != &DAT_0034a918) {
    FUN_00075c16();
  }
  return puVar1 + 3;
}



/* 0x00290510 FUN_002a0510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a0510(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a0519;
  iVar2 = *param_1;
  if ((param_2 != *(uint *)(iVar2 + -8)) || (0 < *(int *)(iVar2 + -4))) {
    uVar1 = *(uint *)(iVar2 + -0xc);
    if (param_2 < uVar1) {
      param_2 = uVar1;
    }
    iVar2 = FUN_002a0470(iVar2 + -0xc,local_1d,param_2 - uVar1);
    if ((undefined *)*param_1 != &DAT_0034a924) {
      FUN_00075c28();
    }
    *param_1 = iVar2;
  }
  return;
}



/* 0x002905e0 FUN_002a05e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002a05e0(undefined4 *param_1,int *param_2)

{
  wchar_t __n;
  undefined *puVar1;
  int iVar2;
  wchar_t *__s2;
  
  __s2 = (wchar_t *)*param_2;
  __n = __s2[-3];
  if (__n != L'\0') {
    puVar1 = (undefined *)*param_1;
    iVar2 = *(int *)(puVar1 + -0xc);
    if ((*(uint *)(puVar1 + -8) < (uint)(iVar2 + __n)) || (0 < *(int *)(puVar1 + -4))) {
      FUN_002a0510(param_1,iVar2 + __n);
      __s2 = (wchar_t *)*param_2;
      puVar1 = (undefined *)*param_1;
      iVar2 = *(int *)(puVar1 + -0xc);
    }
    if (__n == L'\x01') {
      *(wchar_t *)(puVar1 + iVar2 * 4) = *__s2;
    }
    else {
      wmemcpy((wchar_t *)(puVar1 + iVar2 * 4),__s2,__n);
      puVar1 = (undefined *)*param_1;
    }
    if (puVar1 != &DAT_0034a924) {
      FUN_00075c16();
    }
  }
  return param_1;
}



/* 0x00290760 FUN_002a0760 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002a0760(undefined4 *param_1,wchar_t *param_2,uint param_3)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  
  if (param_3 != 0) {
    pwVar3 = (wchar_t *)*param_1;
    wVar2 = pwVar3[-3];
    if ((uint)(0xffffffeU - wVar2) < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("basic_string::append");
    }
    wVar1 = param_3 + wVar2;
    if (((uint)pwVar3[-2] < (uint)wVar1) || (L'\0' < pwVar3[-1])) {
      if ((param_2 < pwVar3) || (pwVar3 + wVar2 < param_2)) {
        FUN_002a0510(param_1,wVar1);
        pwVar3 = (wchar_t *)*param_1;
        wVar2 = pwVar3[-3];
      }
      else {
        iVar4 = (int)param_2 - (int)pwVar3;
        FUN_002a0510(param_1,wVar1);
        pwVar3 = (wchar_t *)*param_1;
        wVar2 = pwVar3[-3];
        param_2 = pwVar3 + (iVar4 >> 2);
      }
    }
    if (param_3 == 1) {
      pwVar3[wVar2] = *param_2;
    }
    else {
      wmemcpy(pwVar3 + wVar2,param_2,param_3);
      pwVar3 = (wchar_t *)*param_1;
    }
    if (pwVar3 != (wchar_t *)&DAT_0034a924) {
      FUN_00075c16();
    }
  }
  return param_1;
}



/* 0x002908f0 FUN_002a08f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002a08f0(undefined4 *param_1,uint param_2,wchar_t param_3)

{
  undefined *puVar1;
  int iVar2;
  
  if (param_2 != 0) {
    puVar1 = (undefined *)*param_1;
    iVar2 = *(int *)(puVar1 + -0xc);
    if (0xffffffeU - iVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("basic_string::append");
    }
    if ((*(uint *)(puVar1 + -8) < param_2 + iVar2) || (0 < *(int *)(puVar1 + -4))) {
      FUN_002a0510(param_1,param_2 + iVar2);
      puVar1 = (undefined *)*param_1;
      iVar2 = *(int *)(puVar1 + -0xc);
    }
    if (param_2 == 1) {
      *(wchar_t *)(puVar1 + iVar2 * 4) = param_3;
    }
    else {
      wmemset((wchar_t *)(puVar1 + iVar2 * 4),param_3,param_2);
      puVar1 = (undefined *)*param_1;
    }
    if (puVar1 != &DAT_0034a924) {
      FUN_00075c16();
    }
  }
  return param_1;
}



/* 0x002909a0 FUN_002a09a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a09a0(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (0xffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::resize");
  }
  if (uVar1 < param_2) {
    FUN_002a08f0();
    return;
  }
  if (param_2 < uVar1) {
    FUN_0029f6b0(param_1,param_2,uVar1 - param_2,0);
    return;
  }
  return;
}



/* 0x00290b90 FUN_002a0b90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a0b90(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_d [5];
  undefined4 uStack_8;
  
  uStack_8 = 0x2a0b96;
  iVar1 = *param_2;
  if (*(int *)(iVar1 + -4) < 0) {
    iVar1 = FUN_002a0470((undefined4 *)(iVar1 + -0xc),local_d,0);
    *param_1 = iVar1;
    return;
  }
  if ((undefined4 *)(iVar1 + -0xc) != &DAT_0034a918) {
    LOCK();
    *(int *)(iVar1 + -4) = *(int *)(iVar1 + -4) + 1;
    UNLOCK();
  }
  *param_1 = iVar1;
  return;
}



/* 0x00290c00 FUN_002a0c00 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a0c00(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a0c09;
  puVar3 = (undefined4 *)(*param_1 + -0xc);
  iVar2 = *param_2;
  puVar1 = (undefined4 *)(iVar2 + -0xc);
  if (puVar3 != puVar1) {
    if (*(int *)(iVar2 + -4) < 0) {
      iVar2 = FUN_002a0470(puVar1,local_1d,0);
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    else if (puVar1 != &DAT_0034a918) {
      LOCK();
      *(int *)(iVar2 + -4) = *(int *)(iVar2 + -4) + 1;
      UNLOCK();
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    if (puVar3 != &DAT_0034a918) {
      FUN_00075c28();
    }
    *param_1 = iVar2;
  }
  return param_1;
}



/* 0x00290e40 FUN_002a0e40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

wchar_t * FUN_002a0e40(wchar_t *param_1,wchar_t *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  size_t __n;
  
  if (param_1 == param_2) {
    return (wchar_t *)&DAT_0034a924;
  }
  __n = (int)param_2 - (int)param_1 >> 2;
  puVar1 = (undefined4 *)FUN_0029f470(__n,0,param_3);
  if (__n == 1) {
    puVar1[3] = *param_1;
  }
  else {
    wmemcpy(puVar1 + 3,param_1,__n);
  }
  if (puVar1 != &DAT_0034a918) {
    FUN_00075c16();
  }
  return puVar1 + 3;
}



/* 0x00290f20 FUN_002a0f20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

wchar_t * FUN_002a0f20(wchar_t *param_1,wchar_t *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  size_t __n;
  wchar_t *unaff_EDI;
  
  if (param_1 == param_2) {
    return (wchar_t *)&DAT_0034a924;
  }
  if (param_1 == (wchar_t *)0x0) {
    if (param_2 != (wchar_t *)0x0) {
      FUN_002a19e0("basic_string::_S_construct null not valid");
      goto LAB_002a0ffa;
    }
    __n = 0;
    puVar1 = (undefined4 *)FUN_0029f470(0,0,param_3);
    unaff_EDI = puVar1 + 3;
LAB_002a0fb0:
    wmemcpy(unaff_EDI,param_1,__n);
  }
  else {
    __n = (int)param_2 - (int)param_1 >> 2;
    puVar1 = (undefined4 *)FUN_0029f470(__n,0,param_3);
    unaff_EDI = puVar1 + 3;
    if (__n != 1) goto LAB_002a0fb0;
    puVar1[3] = *param_1;
  }
  if (puVar1 == &DAT_0034a918) {
    return unaff_EDI;
  }
LAB_002a0ffa:
  FUN_00075c16();
  return unaff_EDI;
}



/* 0x00291010 FUN_002a1010 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a1010(undefined4 *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0x2a1018;
  iVar1 = *param_2;
  uVar3 = *(uint *)(iVar1 + -0xc) - param_3;
  if (uVar3 <= param_4) {
    param_4 = uVar3;
  }
  if (*(uint *)(iVar1 + -0xc) < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::basic_string");
  }
  uVar2 = FUN_002a0f20(iVar1 + param_3 * 4,iVar1 + (param_4 + param_3) * 4,(int)&uStack_10 + 3,0);
  *param_1 = uVar2;
  return;
}



/* 0x00291180 FUN_002a1180 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

wchar_t * FUN_002a1180(wchar_t *param_1,wchar_t *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  size_t __n;
  wchar_t *unaff_EDI;
  
  if (param_1 == param_2) {
    return (wchar_t *)&DAT_0034a924;
  }
  if (param_1 == (wchar_t *)0x0) {
    if (param_2 != (wchar_t *)0x0) {
      FUN_002a19e0("basic_string::_S_construct null not valid");
      goto LAB_002a125a;
    }
    __n = 0;
    puVar1 = (undefined4 *)FUN_0029f470(0,0,param_3);
    unaff_EDI = puVar1 + 3;
LAB_002a1210:
    wmemcpy(unaff_EDI,param_1,__n);
  }
  else {
    __n = (int)param_2 - (int)param_1 >> 2;
    puVar1 = (undefined4 *)FUN_0029f470(__n,0,param_3);
    unaff_EDI = puVar1 + 3;
    if (__n != 1) goto LAB_002a1210;
    puVar1[3] = *param_1;
  }
  if (puVar1 == &DAT_0034a918) {
    return unaff_EDI;
  }
LAB_002a125a:
  FUN_00075c16();
  return unaff_EDI;
}



/* 0x00291270 FUN_002a1270 */

void FUN_002a1270(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_002a1180(param_2,param_2 + param_3 * 4,param_4,0);
  *param_1 = uVar1;
  return;
}



/* 0x002912b0 FUN_002a12b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint * FUN_002a12b0(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  wchar_t *__s2;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  wchar_t *__s1;
  uint uVar4;
  int iVar5;
  undefined1 local_21;
  undefined *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a12b9;
  uVar1 = *param_1;
  uVar2 = *(uint *)(uVar1 - 0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::replace");
  }
  uVar4 = uVar2 - param_2;
  if (param_3 < uVar2 - param_2) {
    uVar4 = param_3;
  }
  if ((uVar4 - uVar2) + 0xffffffe < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::replace");
  }
  if (((param_4 < uVar1) || (uVar1 + uVar2 * 4 < param_4)) || (0 < *(int *)(uVar1 - 4))) {
    puVar3 = (uint *)FUN_0029feb0(param_1,param_2,uVar4,param_4,param_5);
    return puVar3;
  }
  if (param_2 * 4 + uVar1 < param_4 + param_5 * 4) {
    if (param_4 < uVar1 + (uVar4 + param_2) * 4) {
      FUN_002a1270(local_20,param_4,param_5,&local_21);
                    /* try { // try from 002a142f to 002a1433 has its CatchHandler @ 002a1473 */
      puVar3 = (uint *)FUN_0029feb0(param_1,param_2,uVar4,local_20[0],param_5);
      if (local_20[0] == &DAT_0034a924) {
        return puVar3;
      }
      FUN_00075c28();
      return puVar3;
    }
    iVar5 = (((int)(param_4 - uVar1) >> 2) + param_5) - uVar4;
  }
  else {
    iVar5 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_0029f6b0(param_1,param_2,uVar4,param_5);
  __s2 = (wchar_t *)(*param_1 + iVar5 * 4);
  __s1 = (wchar_t *)(*param_1 + param_2 * 4);
  if (param_5 == 1) {
    *__s1 = *__s2;
    return param_1;
  }
  wmemcpy(__s1,__s2,param_5);
  return param_1;
}



/* 0x002917c0 FUN_002a17c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a17c0(undefined4 *param_1,wchar_t *param_2,undefined4 param_3)

{
  wchar_t *pwVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  pwVar1 = (wchar_t *)0xfffffffc;
  uVar3 = 0x2a17cc;
  if (param_2 != (wchar_t *)0x0) {
    sVar2 = wcslen(param_2);
    pwVar1 = param_2 + sVar2;
  }
  uVar3 = FUN_002a1180(param_2,pwVar1,param_3,0,uVar3);
  *param_1 = uVar3;
  return;
}



/* 0x002918f0 FUN_002a18f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a18f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_alloc_00340e28;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc);
}



/* 0x00291940 FUN_002a1940 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a1940(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_00342758;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_cast::typeinfo,std::bad_cast::~bad_cast);
}



/* 0x002919e0 FUN_002a19e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a19e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x2a19e8;
  uVar1 = __cxa_allocate_exception(8);
                    /* try { // try from 002a1a17 to 002a1a1b has its CatchHandler @ 002a1a5b */
  FUN_002a5b70(&local_10,param_1,&local_12);
                    /* try { // try from 002a1a23 to 002a1a27 has its CatchHandler @ 002a1a6d */
  FUN_002a6bf0(uVar1,&local_10);
  FUN_002a3b60(local_10 + -0xc,&local_11);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_00342764,FUN_002a6830);
}



/* 0x00291bf0 FUN_002a1bf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a1bf0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x2a1bf8;
  uVar1 = __cxa_allocate_exception(8);
                    /* try { // try from 002a1c27 to 002a1c2b has its CatchHandler @ 002a1c6b */
  FUN_002a5b70(&local_10,param_1,&local_12);
                    /* try { // try from 002a1c33 to 002a1c37 has its CatchHandler @ 002a1c7d */
  FUN_002a6cc0(uVar1,&local_10);
  FUN_002a3b60(local_10 + -0xc,&local_11);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_00342788,&LAB_002a6980);
}



/* 0x00291ca0 FUN_002a1ca0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a1ca0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x2a1ca8;
  uVar1 = __cxa_allocate_exception(8);
                    /* try { // try from 002a1cd7 to 002a1cdb has its CatchHandler @ 002a1d1b */
  FUN_002a5b70(&local_10,param_1,&local_12);
                    /* try { // try from 002a1ce3 to 002a1ce7 has its CatchHandler @ 002a1d2d */
  FUN_002a6d00(uVar1,&local_10);
  FUN_002a3b60(local_10 + -0xc,&local_11);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_00342794,&LAB_002a69e0);
}



/* 0x00291d50 FUN_002a1d50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a1d50(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x2a1d58;
  uVar1 = __cxa_allocate_exception(8);
                    /* try { // try from 002a1d87 to 002a1d8b has its CatchHandler @ 002a1dcb */
  FUN_002a5b70(&local_10,param_1,&local_12);
                    /* try { // try from 002a1d93 to 002a1d97 has its CatchHandler @ 002a1ddd */
  FUN_002a6d40(uVar1,&local_10);
  FUN_002a3b60(local_10 + -0xc,&local_11);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_003427a0,FUN_002a6a40);
}



/* 0x00292010 FUN_002a2010 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a2010(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x2a2018;
  uVar1 = __cxa_allocate_exception(8);
                    /* try { // try from 002a2047 to 002a204b has its CatchHandler @ 002a208b */
  FUN_002a5b70(&local_10,param_1,&local_12);
  FUN_002ae170(uVar1,&local_10);
  FUN_002a3b60(local_10 + -0xc,&local_11);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_003429a8,FUN_002ae0e0);
}



/* 0x002920a0 FUN_002a20a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a20a0(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a20ab;
  puVar1 = (undefined4 *)__cxa_allocate_exception(0x10);
  piVar2 = (int *)FUN_002ae710();
  piVar3 = local_20;
                    /* try { // try from 002a20e2 to 002a20e4 has its CatchHandler @ 002a213c */
  (**(code **)(*piVar2 + 0xc))(piVar3,piVar2,param_1,piVar3);
                    /* try { // try from 002a20f2 to 002a20f6 has its CatchHandler @ 002a214e */
  FUN_002a6d40(puVar1,piVar3);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  puVar1[3] = piVar2;
  *puVar1 = &PTR_LAB_00342ad0;
  puVar1[2] = param_1;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_00342a0c,&LAB_002ae5e0);
}



/* 0x00292500 FUN_002a2500 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a2500(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_003426e0;
  FUN_002ae1e0(param_1 + 3);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  param_1[1] = 0;
  return;
}



/* 0x00292720 FUN_002a2720 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002a2720(void)

{
  int iVar1;
  
  if (DAT_0034a930 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_0034a930);
    if (iVar1 != 0) {
      DAT_0034a928 = (undefined **)0x0;
      FUN_002ae6d0(&DAT_0034a928);
      DAT_0034a928 = &PTR_LAB_00342688;
      __cxa_guard_release(&DAT_0034a930);
      __cxa_atexit(&LAB_002a23b0,&DAT_0034a928,&PTR_LOOP_00344000);
      return &DAT_0034a928;
    }
  }
  return &DAT_0034a928;
}



/* 0x00292d50 FUN_002a2d50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t FUN_002a2d50(int *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined1 *__src;
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::copy");
  }
  uVar1 = uVar1 - param_4;
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  if (uVar1 != 0) {
    __src = (undefined1 *)(param_4 + *param_1);
    if (uVar1 == 1) {
      *param_2 = *__src;
      return 1;
    }
    memcpy(param_2,__src,uVar1);
  }
  return uVar1;
}



/* 0x00292dd0 FUN_002a2dd0 */

void FUN_002a2dd0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + -4) < 0) {
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  iVar2 = *param_2;
  if (*(int *)(iVar2 + -4) < 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  *param_1 = iVar2;
  *param_2 = iVar1;
  return;
}



/* 0x00292e90 FUN_002a2e90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_002a2e90(int *param_1,char *param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__s1;
  bool bVar5;
  
  uVar3 = 0xffffffff;
  uVar2 = *(uint *)(*param_1 + -0xc);
  if (param_4 == 0) {
    if (param_3 <= uVar2) {
      uVar3 = param_3;
    }
  }
  else if ((param_4 <= uVar2) && (param_3 <= uVar2 - param_4)) {
    cVar1 = *param_2;
    __s1 = (void *)(*param_1 + param_3 + 1);
    uVar3 = param_3 + 1;
    do {
      if ((*(char *)((int)__s1 + -1) == cVar1) &&
         (iVar4 = memcmp(__s1,param_2 + 1,param_4 - 1), iVar4 == 0)) {
        return uVar3 - 1;
      }
      __s1 = (void *)((int)__s1 + 1);
      bVar5 = uVar3 <= uVar2 - param_4;
      uVar3 = uVar3 + 1;
    } while (bVar5);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* 0x00292fe0 FUN_002a2fe0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002a2fe0(int *param_1,char param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (*(uint *)(iVar1 + -0xc) <= param_3) {
    return -1;
  }
  pvVar2 = memchr((void *)(param_3 + iVar1),(int)param_2,*(uint *)(iVar1 + -0xc) - param_3);
  iVar3 = -1;
  if (pvVar2 != (void *)0x0) {
    iVar3 = (int)pvVar2 - iVar1;
  }
  return iVar3;
}



/* 0x00293050 FUN_002a3050 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_002a3050(int *param_1,void *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = *param_1;
  uVar3 = *(uint *)(iVar1 + -0xc);
  if (uVar3 < param_4) {
    return 0xffffffff;
  }
  uVar3 = uVar3 - param_4;
  if (param_3 < uVar3) {
    uVar3 = param_3;
  }
  do {
    iVar2 = memcmp((void *)(iVar1 + uVar3),param_2,param_4);
    if (iVar2 == 0) {
      return uVar3;
    }
    bVar4 = uVar3 != 0;
    uVar3 = uVar3 - 1;
  } while (bVar4);
  return 0xffffffff;
}



/* 0x002931b0 FUN_002a31b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_002a31b0(int *param_1,void *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  
  if (param_4 != 0) {
    iVar1 = *param_1;
    uVar2 = *(uint *)(iVar1 + -0xc);
    for (; param_3 < uVar2; param_3 = param_3 + 1) {
      pvVar3 = memchr(param_2,(int)*(char *)(iVar1 + param_3),param_4);
      if (pvVar3 != (void *)0x0) {
        return param_3;
      }
    }
  }
  return 0xffffffff;
}



/* 0x002932c0 FUN_002a32c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_002a32c0(int *param_1,void *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + -0xc);
  if ((param_4 != 0) && (iVar2 != 0)) {
    uVar4 = iVar2 - 1;
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
    do {
      pvVar3 = memchr(param_2,(int)*(char *)(iVar1 + uVar4),param_4);
      if (pvVar3 != (void *)0x0) {
        return uVar4;
      }
      bVar5 = uVar4 != 0;
      uVar4 = uVar4 - 1;
    } while (bVar5);
  }
  return 0xffffffff;
}



/* 0x002933c0 FUN_002a33c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_002a33c0(int *param_1,void *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  
  iVar1 = *param_1;
  uVar2 = *(uint *)(iVar1 + -0xc);
  while( true ) {
    if (uVar2 <= param_3) {
      return 0xffffffff;
    }
    pvVar3 = memchr(param_2,(int)*(char *)(iVar1 + param_3),param_4);
    if (pvVar3 == (void *)0x0) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}



/* 0x002934a0 FUN_002a34a0 */

uint FUN_002a34a0(int *param_1,char param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_3 < *(uint *)(iVar2 + -0xc)) {
    pcVar1 = (char *)(iVar2 + param_3);
    while (*pcVar1 == param_2) {
      param_3 = param_3 + 1;
      if (*(uint *)(iVar2 + -0xc) <= param_3) goto LAB_002a34e0;
      param_2 = *(char *)(iVar2 + param_3);
    }
  }
  else {
LAB_002a34e0:
    param_3 = 0xffffffff;
  }
  return param_3;
}



/* 0x002934f0 FUN_002a34f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_002a34f0(int *param_1,void *param_2,uint param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + -0xc);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar4 = iVar2 - 1;
  if (param_3 <= uVar4) {
    uVar4 = param_3;
  }
  do {
    pvVar3 = memchr(param_2,(int)*(char *)(iVar1 + uVar4),param_4);
    if (pvVar3 == (void *)0x0) {
      return uVar4;
    }
    bVar5 = uVar4 != 0;
    uVar4 = uVar4 - 1;
  } while (bVar5);
  return 0xffffffff;
}



/* 0x00293690 FUN_002a3690 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002a3690(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  
  uVar3 = *(uint *)(*param_1 + -0xc);
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::compare");
  }
  uVar3 = uVar3 - param_2;
  if (param_3 < uVar3) {
    uVar3 = param_3;
  }
  uVar1 = *(uint *)((int)*param_4 + -0xc);
  __n = uVar1;
  if (uVar3 <= uVar1) {
    __n = uVar3;
  }
  iVar2 = memcmp((void *)(param_2 + *param_1),(void *)*param_4,__n);
  if (iVar2 == 0) {
    iVar2 = uVar3 - uVar1;
  }
  return iVar2;
}



/* 0x00293790 FUN_002a3790 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002a3790(undefined4 *param_1,char *param_2)

{
  void *__s1;
  uint uVar1;
  size_t sVar2;
  uint __n;
  int iVar3;
  
  __s1 = (void *)*param_1;
  uVar1 = *(uint *)((int)__s1 + -0xc);
  sVar2 = strlen(param_2);
  __n = uVar1;
  if (sVar2 <= uVar1) {
    __n = sVar2;
  }
  iVar3 = memcmp(__s1,param_2,__n);
  if (iVar3 == 0) {
    iVar3 = uVar1 - sVar2;
  }
  return iVar3;
}



/* 0x00293870 FUN_002a3870 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002a3870(int *param_1,uint param_2,uint param_3,void *param_4,uint param_5)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  uVar2 = *(uint *)(*param_1 + -0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::compare");
  }
  uVar2 = uVar2 - param_2;
  if (param_3 < uVar2) {
    uVar2 = param_3;
  }
  __n = param_5;
  if (uVar2 <= param_5) {
    __n = uVar2;
  }
  iVar1 = memcmp((void *)(param_2 + *param_1),param_4,__n);
  if (iVar1 == 0) {
    iVar1 = uVar2 - param_5;
  }
  return iVar1;
}



/* 0x002939a0 FUN_002a39a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a39a0(uint param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  
  if (0x3ffffffc < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::_S_create");
  }
  if (param_2 < param_1) {
    if (param_1 < param_2 * 2) {
      param_1 = param_2 * 2;
    }
    if ((0x1000 < param_1 + 0x1d) && (param_2 < param_1)) {
      uVar1 = (param_1 + 0x1000) - (param_1 + 0x1d & 0xfff);
      param_1 = 0x3ffffffc;
      if (uVar1 < 0x3ffffffd) {
        param_1 = uVar1;
      }
    }
  }
  pvVar2 = operator_new(param_1 + 0xd);
  *(uint *)((int)pvVar2 + 4) = param_1;
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  return;
}



/* 0x00293a30 FUN_002a3a30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t * FUN_002a3a30(size_t param_1,char param_2,undefined4 param_3)

{
  size_t *psVar1;
  size_t *__s;
  
  __s = (size_t *)&DAT_0034a944;
  if (param_1 != 0) {
    psVar1 = (size_t *)FUN_002a39a0(param_1,0,param_3);
    __s = psVar1 + 3;
    if (param_1 == 1) {
      *(char *)(psVar1 + 3) = param_2;
    }
    else {
      memset(__s,(int)param_2,param_1);
    }
    if (psVar1 != &DAT_0034a938) {
      psVar1[2] = 0;
      *psVar1 = param_1;
      *(undefined1 *)((int)psVar1 + param_1 + 0xc) = 0;
    }
  }
  return __s;
}



/* 0x00293af0 FUN_002a3af0 */

void FUN_002a3af0(undefined4 *param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_002a3a30(param_2,(int)param_3,param_4);
  *param_1 = uVar1;
  return;
}



/* 0x00293b30 FUN_002a3b30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a3b30(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* 0x00293b60 FUN_002a3b60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a3b60(undefined4 *param_1)

{
  if (param_1 == &DAT_0034a938) {
    return;
  }
  FUN_00075c4a();
  return;
}



/* 0x00293bd0 FUN_002a3bd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a3bd0(int *param_1,size_t param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *__src;
  undefined1 *puVar2;
  size_t __n;
  uint uVar3;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a3bd9;
  puVar2 = (undefined1 *)*param_1;
  uVar3 = (param_4 - param_3) + *(int *)(puVar2 + -0xc);
  __n = (*(int *)(puVar2 + -0xc) - param_2) - param_3;
  if ((*(uint *)(puVar2 + -8) < uVar3) || (0 < *(int *)(puVar2 + -4))) {
    iVar1 = FUN_002a39a0(uVar3,*(uint *)(puVar2 + -8),local_1d);
    if (param_2 != 0) {
      if (param_2 == 1) {
        *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)*param_1;
      }
      else {
        memcpy((void *)(iVar1 + 0xc),(undefined1 *)*param_1,param_2);
      }
    }
    puVar2 = (undefined1 *)(iVar1 + 0xc);
    if (__n != 0) {
      __src = (undefined1 *)(param_3 + param_2 + *param_1);
      if (__n == 1) {
        puVar2[param_4 + param_2] = *__src;
      }
      else {
        memcpy(puVar2 + param_4 + param_2,__src,__n);
      }
    }
    if ((undefined1 *)*param_1 != &DAT_0034a944) {
      FUN_00075c4a();
    }
    *param_1 = (int)puVar2;
  }
  else if ((param_3 != param_4) && (__n != 0)) {
    if (__n == 1) {
      puVar2[param_4 + param_2] = puVar2[param_3 + param_2];
      puVar2 = (undefined1 *)*param_1;
    }
    else {
      memmove(puVar2 + param_4 + param_2,puVar2 + param_3 + param_2,__n);
      puVar2 = (undefined1 *)*param_1;
    }
  }
  if (puVar2 != &DAT_0034a944) {
    *(undefined4 *)(puVar2 + -4) = 0;
    *(uint *)(puVar2 + -0xc) = uVar3;
    puVar2[uVar3] = 0;
  }
  return;
}



/* 0x00293da0 FUN_002a3da0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a3da0(undefined4 *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  if (puVar1 != &DAT_0034a944) {
    if (0 < *(int *)(puVar1 + -4)) {
      FUN_002a3bd0(param_1,0,0,0);
      puVar1 = (undefined1 *)*param_1;
    }
    *(undefined4 *)(puVar1 + -4) = 0xffffffff;
  }
  return;
}



/* 0x00294010 FUN_002a4010 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a4010(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc) - param_2;
  if (uVar1 <= param_3) {
    param_3 = uVar1;
  }
  if (*(uint *)(*param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::erase");
  }
  FUN_002a3bd0(param_1,param_2,param_3,0);
  return param_1;
}



/* 0x00294130 FUN_002a4130 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a4130(int *param_1,int param_2,int param_3,uint param_4,char param_5)

{
  if ((param_3 - *(int *)(*param_1 + -0xc)) + 0x3ffffffcU < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::_M_replace_aux");
  }
  FUN_002a3bd0(param_1,param_2,param_3,param_4);
  if (param_4 != 0) {
    if (param_4 == 1) {
      *(char *)(*param_1 + param_2) = param_5;
      return param_1;
    }
    memset((char *)(*param_1 + param_2),(int)param_5,param_4);
  }
  return param_1;
}



/* 0x002943f0 FUN_002a43f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a43f0(int *param_1,int param_2,undefined4 param_3,undefined1 *param_4,size_t param_5)

{
  FUN_002a3bd0(param_1,param_2,param_3,param_5);
  if (param_5 != 0) {
    if (param_5 == 1) {
      *(undefined1 *)(param_2 + *param_1) = *param_4;
      return param_1;
    }
    memcpy((undefined1 *)(param_2 + *param_1),param_4,param_5);
  }
  return param_1;
}



/* 0x00294470 FUN_002a4470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002a4470(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *__dest;
  
  __dest = (undefined1 *)*param_1;
  if (0x3ffffffc < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::assign");
  }
  if (((param_2 < __dest) || (__dest + *(int *)(__dest + -0xc) < param_2)) ||
     (0 < *(int *)(__dest + -4))) {
    puVar1 = (undefined4 *)FUN_002a43f0(param_1,0,*(int *)(__dest + -0xc),param_2,param_3);
    return puVar1;
  }
  if ((uint)((int)param_2 - (int)__dest) < param_3) {
    if (param_2 == __dest) goto LAB_002a44fd;
    if (param_3 != 1) {
      memmove(__dest,param_2,param_3);
      __dest = (undefined1 *)*param_1;
      goto LAB_002a44fd;
    }
  }
  else if (param_3 != 1) {
    memcpy(__dest,param_2,param_3);
    __dest = (undefined1 *)*param_1;
    goto LAB_002a44fd;
  }
  *__dest = *param_2;
  __dest = (undefined1 *)*param_1;
LAB_002a44fd:
  if (__dest == &DAT_0034a944) {
    return param_1;
  }
  *(undefined4 *)(__dest + -4) = 0;
  *(uint *)(__dest + -0xc) = param_3;
  __dest[param_3] = 0;
  return param_1;
}



/* 0x00294600 FUN_002a4600 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a4600(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_002a4470(param_1,param_2,sVar1);
  return;
}



/* 0x00294690 FUN_002a4690 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint * FUN_002a4690(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 *__src;
  undefined1 *__src_00;
  uint uVar1;
  uint uVar2;
  undefined1 *__dest;
  size_t __n;
  
  uVar1 = *param_1;
  uVar2 = *(uint *)(uVar1 - 0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::insert");
  }
  if (0x3ffffffc - uVar2 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::insert");
  }
  if (((param_3 < uVar1) || (uVar2 + uVar1 < param_3)) || (0 < *(int *)(uVar1 - 4))) {
    param_1 = (uint *)FUN_002a43f0(param_1,param_2,0,param_3,param_4);
  }
  else {
    FUN_002a3bd0(param_1,param_2,0,param_4);
    __src = (undefined1 *)(*param_1 + (param_3 - uVar1));
    __dest = (undefined1 *)(*param_1 + param_2);
    __src_00 = __src + param_4;
    if (__src_00 <= __dest) {
      if (param_4 == 1) {
        *__dest = *__src;
        return param_1;
      }
      memcpy(__dest,__src,param_4);
      return param_1;
    }
    if (__src < __dest) {
      __n = (int)__dest - (int)__src;
      if (__n == 1) {
        *__dest = *__src;
      }
      else {
        memcpy(__dest,__src,__n);
      }
      if (param_4 - __n == 1) {
        __dest[__n] = __dest[param_4];
      }
      else {
        memcpy(__dest + __n,__dest + param_4,param_4 - __n);
      }
    }
    else if (param_4 == 1) {
      *__dest = *__src_00;
    }
    else {
      memcpy(__dest,__src_00,param_4);
    }
  }
  return param_1;
}



/* 0x002949b0 FUN_002a49b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a49b0(size_t *param_1,undefined4 param_2,int param_3)

{
  size_t *psVar1;
  size_t sVar2;
  
  psVar1 = (size_t *)FUN_002a39a0(param_3 + *param_1,param_1[1],param_2);
  sVar2 = *param_1;
  if (sVar2 == 0) {
    sVar2 = 0;
  }
  else if (sVar2 == 1) {
    *(char *)(psVar1 + 3) = (char)param_1[3];
    sVar2 = *param_1;
  }
  else {
    memcpy(psVar1 + 3,param_1 + 3,sVar2);
    sVar2 = *param_1;
  }
  if (psVar1 != &DAT_0034a938) {
    psVar1[2] = 0;
    *psVar1 = sVar2;
    *(undefined1 *)((int)psVar1 + sVar2 + 0xc) = 0;
  }
  return;
}



/* 0x00294a50 FUN_002a4a50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a4a50(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a4a59;
  iVar2 = *param_1;
  if ((param_2 != *(uint *)(iVar2 + -8)) || (0 < *(int *)(iVar2 + -4))) {
    uVar1 = *(uint *)(iVar2 + -0xc);
    if (param_2 < uVar1) {
      param_2 = uVar1;
    }
    iVar2 = FUN_002a49b0(iVar2 + -0xc,local_1d,param_2 - uVar1);
    if ((undefined1 *)*param_1 != &DAT_0034a944) {
      FUN_00075c4a();
    }
    *param_1 = iVar2;
  }
  return;
}



/* 0x00294b20 FUN_002a4b20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a4b20(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)*param_2;
  __n = *(size_t *)(puVar4 + -0xc);
  if (__n != 0) {
    iVar2 = *param_1;
    iVar3 = *(int *)(iVar2 + -0xc);
    uVar1 = iVar3 + __n;
    if ((*(uint *)(iVar2 + -8) < uVar1) || (0 < *(int *)(iVar2 + -4))) {
      FUN_002a4a50(param_1,uVar1);
      puVar4 = (undefined1 *)*param_2;
      iVar2 = *param_1;
      iVar3 = *(int *)(iVar2 + -0xc);
    }
    if (__n == 1) {
      *(undefined1 *)(iVar2 + iVar3) = *puVar4;
    }
    else {
      memcpy((undefined1 *)(iVar2 + iVar3),puVar4,__n);
    }
    puVar4 = (undefined1 *)*param_1;
    if (puVar4 != &DAT_0034a944) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(uint *)(puVar4 + -0xc) = uVar1;
      puVar4[uVar1] = 0;
    }
  }
  return param_1;
}



/* 0x00294ca0 FUN_002a4ca0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_002a4ca0(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    puVar2 = (undefined1 *)*param_1;
    iVar3 = *(int *)(puVar2 + -0xc);
    if (0x3ffffffcU - iVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("basic_string::append");
    }
    uVar1 = param_3 + iVar3;
    if ((*(uint *)(puVar2 + -8) < uVar1) || (0 < *(int *)(puVar2 + -4))) {
      if ((param_2 < puVar2) || (puVar2 + iVar3 < param_2)) {
        FUN_002a4a50(param_1,uVar1);
        puVar2 = (undefined1 *)*param_1;
        iVar3 = *(int *)(puVar2 + -0xc);
      }
      else {
        iVar4 = (int)param_2 - (int)puVar2;
        FUN_002a4a50(param_1,uVar1);
        puVar2 = (undefined1 *)*param_1;
        iVar3 = *(int *)(puVar2 + -0xc);
        param_2 = puVar2 + iVar4;
      }
    }
    if (param_3 == 1) {
      puVar2[iVar3] = *param_2;
    }
    else {
      memcpy(puVar2 + iVar3,param_2,param_3);
    }
    puVar2 = (undefined1 *)*param_1;
    if (puVar2 != &DAT_0034a944) {
      *(undefined4 *)(puVar2 + -4) = 0;
      *(uint *)(puVar2 + -0xc) = uVar1;
      puVar2[uVar1] = 0;
    }
  }
  return param_1;
}



/* 0x00294db0 FUN_002a4db0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a4db0(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_002a4ca0(param_1,param_2,sVar1);
  return;
}



/* 0x00294e40 FUN_002a4e40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a4e40(int *param_1,uint param_2,char param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    iVar3 = *param_1;
    iVar4 = *(int *)(iVar3 + -0xc);
    if (0x3ffffffcU - iVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("basic_string::append");
    }
    uVar1 = param_2 + iVar4;
    if ((*(uint *)(iVar3 + -8) < uVar1) || (0 < *(int *)(iVar3 + -4))) {
      FUN_002a4a50(param_1,uVar1);
      iVar3 = *param_1;
      iVar4 = *(int *)(iVar3 + -0xc);
    }
    if (param_2 == 1) {
      *(char *)(iVar3 + iVar4) = param_3;
    }
    else {
      memset((char *)(iVar3 + iVar4),(int)param_3,param_2);
    }
    puVar2 = (undefined1 *)*param_1;
    if (puVar2 != &DAT_0034a944) {
      *(undefined4 *)(puVar2 + -4) = 0;
      *(uint *)(puVar2 + -0xc) = uVar1;
      puVar2[uVar1] = 0;
    }
  }
  return param_1;
}



/* 0x00294f00 FUN_002a4f00 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a4f00(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + -0xc);
  if (0x3ffffffc < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::resize");
  }
  if (uVar1 < param_2) {
    FUN_002a4e40();
    return;
  }
  if (param_2 < uVar1) {
    FUN_002a3bd0(param_1,param_2,uVar1 - param_2,0);
    return;
  }
  return;
}



/* 0x00294fc0 FUN_002a4fc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a4fc0(int *param_1,undefined1 param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + -0xc);
  uVar1 = iVar4 + 1;
  if ((*(uint *)(iVar3 + -8) < uVar1) || (0 < *(int *)(iVar3 + -4))) {
    FUN_002a4a50(param_1,uVar1);
    iVar3 = *param_1;
    iVar4 = *(int *)(iVar3 + -0xc);
  }
  *(undefined1 *)(iVar3 + iVar4) = param_2;
  puVar2 = (undefined1 *)*param_1;
  if (puVar2 != &DAT_0034a944) {
    *(undefined4 *)(puVar2 + -4) = 0;
    *(uint *)(puVar2 + -0xc) = uVar1;
    puVar2[uVar1] = 0;
  }
  return;
}



/* 0x002950f0 FUN_002a50f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a50f0(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_d [5];
  undefined4 uStack_8;
  
  uStack_8 = 0x2a50f6;
  iVar1 = *param_2;
  if (*(int *)(iVar1 + -4) < 0) {
    iVar1 = FUN_002a49b0((undefined4 *)(iVar1 + -0xc),local_d,0);
    *param_1 = iVar1;
    return;
  }
  if ((undefined4 *)(iVar1 + -0xc) != &DAT_0034a938) {
    LOCK();
    *(int *)(iVar1 + -4) = *(int *)(iVar1 + -4) + 1;
    UNLOCK();
  }
  *param_1 = iVar1;
  return;
}



/* 0x00295160 FUN_002a5160 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a5160(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a5169;
  puVar3 = (undefined4 *)(*param_1 + -0xc);
  iVar2 = *param_2;
  puVar1 = (undefined4 *)(iVar2 + -0xc);
  if (puVar3 != puVar1) {
    if (*(int *)(iVar2 + -4) < 0) {
      iVar2 = FUN_002a49b0(puVar1,local_1d,0);
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    else if (puVar1 != &DAT_0034a938) {
      LOCK();
      *(int *)(iVar2 + -4) = *(int *)(iVar2 + -4) + 1;
      UNLOCK();
      puVar3 = (undefined4 *)(*param_1 + -0xc);
    }
    if (puVar3 != &DAT_0034a938) {
      FUN_00075c4a();
    }
    *param_1 = iVar2;
  }
  return param_1;
}



/* 0x002952a0 FUN_002a52a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t * FUN_002a52a0(undefined1 *param_1,undefined1 *param_2,undefined4 param_3)

{
  size_t __n;
  size_t *psVar1;
  
  if (param_1 == param_2) {
    return (size_t *)&DAT_0034a944;
  }
  __n = (int)param_2 - (int)param_1;
  psVar1 = (size_t *)FUN_002a39a0(__n,0,param_3);
  if (__n == 1) {
    *(undefined1 *)(psVar1 + 3) = *param_1;
  }
  else {
    memcpy(psVar1 + 3,param_1,__n);
  }
  if (psVar1 != &DAT_0034a938) {
    psVar1[2] = 0;
    *psVar1 = __n;
    *(undefined1 *)((int)psVar1 + __n + 0xc) = 0;
  }
  return psVar1 + 3;
}



/* 0x00295380 FUN_002a5380 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t * FUN_002a5380(undefined1 *param_1,undefined1 *param_2,undefined4 param_3)

{
  size_t *psVar1;
  size_t *extraout_EDX;
  size_t unaff_EBP;
  size_t *unaff_EDI;
  
  if (param_1 == param_2) {
    return (size_t *)&DAT_0034a944;
  }
  if (param_1 == (undefined1 *)0x0) {
    if (param_2 != (undefined1 *)0x0) {
      FUN_002a19e0("basic_string::_S_construct null not valid");
      psVar1 = extraout_EDX;
      goto LAB_002a545a;
    }
    unaff_EBP = 0;
    psVar1 = (size_t *)FUN_002a39a0(0,0,param_3);
    unaff_EDI = psVar1 + 3;
LAB_002a5410:
    memcpy(unaff_EDI,param_1,unaff_EBP);
  }
  else {
    unaff_EBP = (int)param_2 - (int)param_1;
    psVar1 = (size_t *)FUN_002a39a0(unaff_EBP,0,param_3);
    unaff_EDI = psVar1 + 3;
    if (unaff_EBP != 1) goto LAB_002a5410;
    *(undefined1 *)(psVar1 + 3) = *param_1;
  }
  if (psVar1 == &DAT_0034a938) {
    return unaff_EDI;
  }
LAB_002a545a:
  psVar1[2] = 0;
  *psVar1 = unaff_EBP;
  *(undefined1 *)((int)unaff_EDI + unaff_EBP) = 0;
  return unaff_EDI;
}



/* 0x00295470 FUN_002a5470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a5470(undefined4 *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0x2a5478;
  iVar1 = *param_2;
  uVar3 = *(uint *)(iVar1 + -0xc) - param_3;
  if (uVar3 <= param_4) {
    param_4 = uVar3;
  }
  if (*(uint *)(iVar1 + -0xc) < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::basic_string");
  }
  uVar2 = FUN_002a5380(param_3 + iVar1,param_4 + param_3 + iVar1,(int)&uStack_10 + 3,0);
  *param_1 = uVar2;
  return;
}



/* 0x002955e0 FUN_002a55e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t * FUN_002a55e0(undefined1 *param_1,undefined1 *param_2,undefined4 param_3)

{
  size_t *psVar1;
  size_t *extraout_EDX;
  size_t unaff_EBP;
  size_t *unaff_EDI;
  
  if (param_1 == param_2) {
    return (size_t *)&DAT_0034a944;
  }
  if (param_1 == (undefined1 *)0x0) {
    if (param_2 != (undefined1 *)0x0) {
      FUN_002a19e0("basic_string::_S_construct null not valid");
      psVar1 = extraout_EDX;
      goto LAB_002a56ba;
    }
    unaff_EBP = 0;
    psVar1 = (size_t *)FUN_002a39a0(0,0,param_3);
    unaff_EDI = psVar1 + 3;
LAB_002a5670:
    memcpy(unaff_EDI,param_1,unaff_EBP);
  }
  else {
    unaff_EBP = (int)param_2 - (int)param_1;
    psVar1 = (size_t *)FUN_002a39a0(unaff_EBP,0,param_3);
    unaff_EDI = psVar1 + 3;
    if (unaff_EBP != 1) goto LAB_002a5670;
    *(undefined1 *)(psVar1 + 3) = *param_1;
  }
  if (psVar1 == &DAT_0034a938) {
    return unaff_EDI;
  }
LAB_002a56ba:
  psVar1[2] = 0;
  *psVar1 = unaff_EBP;
  *(undefined1 *)((int)unaff_EDI + unaff_EBP) = 0;
  return unaff_EDI;
}



/* 0x002956d0 FUN_002a56d0 */

void FUN_002a56d0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_002a55e0(param_2,param_3 + param_2,param_4,0);
  *param_1 = uVar1;
  return;
}



/* 0x00295710 FUN_002a5710 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint * FUN_002a5710(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *__src;
  undefined1 *__dest;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a5719;
  uVar1 = *param_1;
  uVar2 = *(uint *)(uVar1 - 0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1ca0("basic_string::replace");
  }
  uVar4 = uVar2 - param_2;
  if (param_3 < uVar2 - param_2) {
    uVar4 = param_3;
  }
  if ((uVar4 - uVar2) + 0x3ffffffc < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("basic_string::replace");
  }
  if (((param_4 < uVar1) || (uVar2 + uVar1 < param_4)) || (0 < *(int *)(uVar1 - 4))) {
    puVar3 = (uint *)FUN_002a43f0(param_1,param_2,uVar4,param_4,param_5);
    return puVar3;
  }
  if (uVar1 + param_2 < param_4 + param_5) {
    if (param_4 < uVar4 + param_2 + uVar1) {
      FUN_002a56d0(local_20,param_4,param_5,&local_21);
                    /* try { // try from 002a5877 to 002a587b has its CatchHandler @ 002a58bb */
      puVar3 = (uint *)FUN_002a43f0(param_1,param_2,uVar4,local_20[0],param_5);
      if (local_20[0] == &DAT_0034a944) {
        return puVar3;
      }
      FUN_00075c4a();
      return puVar3;
    }
    iVar5 = ((param_4 - uVar1) + param_5) - uVar4;
  }
  else {
    iVar5 = param_4 - uVar1;
  }
  FUN_002a3bd0(param_1,param_2,uVar4,param_5);
  __src = (undefined1 *)(iVar5 + *param_1);
  __dest = (undefined1 *)(param_2 + *param_1);
  if (param_5 == 1) {
    *__dest = *__src;
    return param_1;
  }
  memcpy(__dest,__src,param_5);
  return param_1;
}



/* 0x00295b70 FUN_002a5b70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a5b70(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)0xffffffff;
  uVar3 = 0x2a5b7c;
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  uVar3 = FUN_002a55e0(param_2,pcVar1,param_3,0,uVar3);
  *param_1 = uVar3;
  return;
}



/* 0x00295c50 FUN_002a5c50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a5c50(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a5c59;
  if (param_2 == 1) {
    piVar4 = (int *)FUN_002a9310(param_1);
    return piVar4;
  }
  param_1[1] = 0;
  FUN_002a8740(local_1d,param_1,1);
  if ((param_2 < 1) || (local_1d[0] == '\0')) {
    return param_1;
  }
  piVar4 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78);
  if ((byte *)piVar4[2] < (byte *)piVar4[3]) {
    uVar2 = (uint)*(byte *)piVar4[2];
  }
  else {
    uVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
  }
  bVar1 = false;
  iVar6 = param_1[1];
joined_r0x002a5ce2:
  while (param_2 <= iVar6) {
    if ((param_2 != 0x7fffffff) || (uVar2 == 0xffffffff)) goto LAB_002a5d2e;
    bVar1 = true;
    param_1[1] = -0x80000000;
    iVar6 = -0x80000000;
  }
  if (uVar2 == 0xffffffff) {
LAB_002a5d2e:
    if (bVar1) {
      param_1[1] = 0x7fffffff;
    }
    if (uVar2 == 0xffffffff) {
      iVar6 = (int)param_1 + *(int *)(*param_1 + -0xc);
      FUN_00268e60(iVar6,*(uint *)(iVar6 + 0x14) | 2);
      return param_1;
    }
    return param_1;
  }
  pbVar7 = (byte *)piVar4[3];
  pbVar3 = (byte *)piVar4[2];
  iVar5 = (int)pbVar7 - (int)pbVar3;
  if (param_2 - iVar6 <= (int)pbVar7 - (int)pbVar3) {
    iVar5 = param_2 - iVar6;
  }
  if (iVar5 < 2) {
    param_1[1] = iVar6 + 1;
    if (pbVar3 < pbVar7) {
      pbVar3 = pbVar3 + 1;
      piVar4[2] = (int)pbVar3;
LAB_002a5d8e:
      if (pbVar7 <= pbVar3) goto LAB_002a5de1;
      uVar2 = (uint)*pbVar3;
    }
    else {
      iVar6 = (**(code **)(*piVar4 + 0x28))(piVar4);
      if (iVar6 != -1) {
        pbVar3 = (byte *)piVar4[2];
        pbVar7 = (byte *)piVar4[3];
        goto LAB_002a5d8e;
      }
      uVar2 = 0xffffffff;
    }
  }
  else {
    pbVar3 = pbVar3 + iVar5;
    iVar6 = iVar6 + iVar5;
    piVar4[2] = (int)pbVar3;
    param_1[1] = iVar6;
    if (pbVar3 < pbVar7) {
      uVar2 = (uint)*pbVar3;
      goto joined_r0x002a5ce2;
    }
LAB_002a5de1:
                    /* try { // try from 002a5de6 to 002a5e06 has its CatchHandler @ 002a5e0c */
    uVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
  }
  iVar6 = param_1[1];
  goto joined_r0x002a5ce2;
}



/* 0x00295ea0 FUN_002a5ea0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * FUN_002a5ea0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x2a5ea9;
  if (param_2 == 1) {
    piVar5 = (int *)FUN_002ac060(param_1);
    return piVar5;
  }
  param_1[1] = 0;
  FUN_002ab430(local_1d,param_1,1);
  if ((param_2 < 1) || (local_1d[0] == '\0')) {
    return param_1;
  }
  piVar5 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  if ((int *)piVar5[2] < (int *)piVar5[3]) {
    iVar4 = *(int *)piVar5[2];
  }
  else {
                    /* try { // try from 002a609a to 002a609c has its CatchHandler @ 002a6062 */
    iVar4 = (**(code **)(*piVar5 + 0x24))(piVar5);
  }
  bVar3 = false;
  iVar6 = param_1[1];
joined_r0x002a5f32:
  while (param_2 <= iVar6) {
    if ((param_2 != 0x7fffffff) || (iVar4 == -1)) goto LAB_002a5f81;
    bVar3 = true;
    param_1[1] = -0x80000000;
    iVar6 = -0x80000000;
  }
  if (iVar4 == -1) {
LAB_002a5f81:
    if (bVar3) {
      param_1[1] = 0x7fffffff;
    }
    if (iVar4 == -1) {
      iVar4 = (int)param_1 + *(int *)(*param_1 + -0xc);
      FUN_00269720(iVar4,*(uint *)(iVar4 + 0x14) | 2);
      return param_1;
    }
    return param_1;
  }
  piVar1 = (int *)piVar5[3];
  piVar2 = (int *)piVar5[2];
  iVar4 = (int)piVar1 - (int)piVar2 >> 2;
  if (param_2 - iVar6 <= iVar4) {
    iVar4 = param_2 - iVar6;
  }
  if (iVar4 < 2) {
    param_1[1] = iVar6 + 1;
    if (piVar2 < piVar1) {
      iVar4 = *piVar2;
      piVar5[2] = (int)(piVar2 + 1);
    }
    else {
      iVar4 = (**(code **)(*piVar5 + 0x28))(piVar5);
    }
    if (iVar4 == -1) {
      iVar4 = -1;
    }
    else {
      if ((int *)piVar5[3] <= (int *)piVar5[2]) goto LAB_002a6049;
      iVar4 = *(int *)piVar5[2];
    }
  }
  else {
    piVar2 = piVar2 + iVar4;
    iVar6 = iVar6 + iVar4;
    piVar5[2] = (int)piVar2;
    param_1[1] = iVar6;
    if (piVar2 < piVar1) {
      iVar4 = *piVar2;
      goto joined_r0x002a5f32;
    }
LAB_002a6049:
                    /* try { // try from 002a604e to 002a605a has its CatchHandler @ 002a6062 */
    iVar4 = (**(code **)(*piVar5 + 0x24))(piVar5);
  }
  iVar6 = param_1[1];
  goto joined_r0x002a5f32;
}



/* 0x00296100 FUN_002a6100 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void FUN_002a6100(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00342708;
  return;
}



/* 0x00296830 FUN_002a6830 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6830(exception *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x2a6837;
  *(undefined ***)param_1 = &PTR_FUN_003427d8;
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



/* 0x00296a40 FUN_002a6a40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6a40(exception *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x2a6a47;
  *(undefined ***)param_1 = &PTR_FUN_00342850;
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



/* 0x00296bf0 FUN_002a6bf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6bf0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_003427d8;
                    /* try { // try from 002a6c1c to 002a6c20 has its CatchHandler @ 002a6c29 */
  FUN_002a50f0(param_1 + 1,param_2);
  return;
}



/* 0x00296c40 FUN_002a6c40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6c40(undefined4 *param_1,undefined4 param_2)

{
  FUN_002a6bf0(param_1,param_2);
  *param_1 = &PTR_LAB_003427f0;
  return;
}



/* 0x00296c80 FUN_002a6c80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6c80(undefined4 *param_1,undefined4 param_2)

{
  FUN_002a6bf0(param_1,param_2);
  *param_1 = &PTR_LAB_00342808;
  return;
}



/* 0x00296cc0 FUN_002a6cc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6cc0(undefined4 *param_1,undefined4 param_2)

{
  FUN_002a6bf0(param_1,param_2);
  *param_1 = &PTR_LAB_00342820;
  return;
}



/* 0x00296d00 FUN_002a6d00 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6d00(undefined4 *param_1,undefined4 param_2)

{
  FUN_002a6bf0(param_1,param_2);
  *param_1 = &PTR_LAB_00342838;
  return;
}



/* 0x00296d40 FUN_002a6d40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6d40(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_00342850;
                    /* try { // try from 002a6d6c to 002a6d70 has its CatchHandler @ 002a6d79 */
  FUN_002a50f0(param_1 + 1,param_2);
  return;
}



/* 0x00296d90 FUN_002a6d90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6d90(undefined4 *param_1,undefined4 param_2)

{
  FUN_002a6d40(param_1,param_2);
  *param_1 = &PTR_LAB_00342868;
  return;
}



/* 0x00296dd0 FUN_002a6dd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6dd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_002a6d40(param_1,param_2);
  *param_1 = &PTR_LAB_00342880;
  return;
}



/* 0x00296e10 FUN_002a6e10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6e10(undefined4 *param_1,undefined4 param_2)

{
  FUN_002a6d40(param_1,param_2);
  *param_1 = &PTR_LAB_00342898;
  return;
}



/* 0x00296e50 FUN_002a6e50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6e50(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00341148;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 002a6e7d to 002a6e7f has its CatchHandler @ 002a6e90 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00296ee0 FUN_002a6ee0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6ee0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_003421a8;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 002a6f0d to 002a6f0f has its CatchHandler @ 002a6f20 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00296f70 FUN_002a6f70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a6f70(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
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
    *puVar4 = &PTR_FUN_00341510;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  *(undefined1 *)(puVar4 + 9) = 0x2e;
  puVar4[3] = 0;
  *(undefined1 *)(puVar4 + 4) = 0;
  puVar4[2] = &DAT_002ba850;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x25) = 0x2c;
  puVar1 = PTR_s___xX0123456789abcdef0123456789AB_003441f8;
  iVar3 = 0;
  do {
    *(undefined *)(*(int *)(param_1 + 8) + 0x26 + iVar3) = puVar1[iVar3];
    puVar2 = PTR_s___xX0123456789abcdefABCDEF_003441fc;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  do {
    *(undefined *)(*(int *)(param_1 + 8) + 0x4a + iVar3) = puVar2[iVar3];
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1a);
  iVar3 = *(int *)(param_1 + 8);
  *(undefined1 **)(iVar3 + 0x14) = &DAT_002bbdef;
  *(undefined4 *)(iVar3 + 0x18) = 4;
  *(undefined4 *)(iVar3 + 0x20) = 5;
  *(char **)(iVar3 + 0x1c) = "false";
  return;
}



/* 0x00297080 FUN_002a7080 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a7080(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = operator_new(0x128);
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
    *(undefined1 *)(puVar4 + 0x49) = 0;
    *puVar4 = &DAT_00342570;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  puVar4[3] = 0;
  puVar4[2] = &DAT_002ba850;
  *(undefined1 *)(puVar4 + 4) = 0;
  puVar4[9] = 0x2e;
  puVar4[10] = 0x2c;
  puVar1 = PTR_s___xX0123456789abcdef0123456789AB_003441f8;
  iVar3 = 0;
  do {
    puVar4[iVar3 + 0xb] = (int)(char)puVar1[iVar3];
    puVar2 = PTR_s___xX0123456789abcdefABCDEF_003441fc;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  do {
    puVar4[iVar3 + 0x2f] = (int)(char)puVar2[iVar3];
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1a);
  puVar4[6] = 4;
  puVar4[5] = &DAT_002c5744;
  puVar4[8] = 5;
  puVar4[7] = L"false";
  return;
}



/* 0x00297200 FUN_002a7200 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a7200(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00341268;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 002a722d to 002a722f has its CatchHandler @ 002a7240 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00297290 FUN_002a7290 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a7290(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_003412a8;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 002a72bd to 002a72bf has its CatchHandler @ 002a72d0 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00297320 FUN_002a7320 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a7320(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_003422c8;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 002a734d to 002a734f has its CatchHandler @ 002a7360 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x002973b0 FUN_002a73b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a73b0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00342308;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 002a73dd to 002a73df has its CatchHandler @ 002a73f0 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_00286cb0(param_1);
  return;
}



/* 0x00297460 FUN_002a7460 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a7460(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = operator_new(0x44);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined1 *)(puVar3 + 4) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + 0x12) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x31) = 0;
    *(undefined1 *)((int)puVar3 + 0x32) = 0;
    *(undefined1 *)((int)puVar3 + 0x33) = 0;
    *(undefined1 *)(puVar3 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + 0x35) = 0;
    *(undefined1 *)((int)puVar3 + 0x36) = 0;
    *(undefined1 *)((int)puVar3 + 0x37) = 0;
    *(undefined1 *)((int)puVar3 + 0x43) = 0;
    *puVar3 = &PTR_FUN_00341500;
    *(undefined4 **)(param_1 + 8) = puVar3;
  }
  *(undefined1 *)((int)puVar3 + 0x11) = 0x2e;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x12) = 0x2c;
  iVar2 = *(int *)(param_1 + 8);
  *(undefined1 **)(iVar2 + 8) = &DAT_002ba850;
  *(undefined1 **)(iVar2 + 0x14) = &DAT_002ba850;
  *(undefined1 **)(iVar2 + 0x1c) = &DAT_002ba850;
  *(undefined1 **)(iVar2 + 0x24) = &DAT_002ba850;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0x4000302;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = 0x4000302;
  puVar1 = PTR_DAT_00344200;
  iVar2 = 0;
  do {
    *(undefined *)(*(int *)(param_1 + 8) + 0x38 + iVar2) = puVar1[iVar2];
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xb);
  return;
}



/* 0x00297590 FUN_002a7590 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002a7590(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = operator_new(0x44);
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined1 *)(puVar3 + 4) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + 0x12) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x31) = 0;
    *(undefined1 *)((int)puVar3 + 0x32) = 0;
    *(undefined1 *)((int)puVar3 + 0x33) = 0;
    *(undefined1 *)(puVar3 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + 0x35) = 0;
    *(undefined1 *)((int)puVar3 + 0x36) = 0;
    *(undefined1 *)((int)puVar3 + 0x37) = 0;
    *(undefined1 *)((int)puVar3 + 0x43) = 0;
    *puVar3 = &PTR_FUN_003414f0;
    *(undefined4 **)(param_1 + 8) = puVar3;
  }
  *(undefined1 *)((int)puVar3 + 0x11) = 0x2e;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x12) = 0x2c;
  iVar2 = *(int *)(param_1 + 8);
  *(undefined1 **)(iVar2 + 8) = &DAT_002ba850;
  *(undefined1 **)(iVar2 + 0x14) = &DAT_002ba850;
  *(undefined1 **)(iVar2 + 0x1c) = &DAT_002ba850;
  *(undefined1 **)(iVar2 + 0x24) = &DAT_002ba850;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0x4000302;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = 0x4000302;
  puVar1 = PTR_DAT_00344200;
  iVar2 = 0;
  do {
    *(undefined *)(*(int *)(param_1 + 8) + 0x38 + iVar2) = puVar1[iVar2];
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xb);
  return;
}



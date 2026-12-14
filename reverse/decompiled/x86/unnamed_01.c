/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00062700 FUN_00072700 */

void FUN_00072700(void)

{
  (*(code *)(undefined *)0x0)();
  return;
}



/* 0x0006346e FUN_0007346e */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0007346e(void)

{
  uint in_EAX;
  
  if (0x3fffffff < in_EAX) {
                    /* WARNING: Subroutine does not return */
    FUN_002a18f0();
  }
  operator_new(in_EAX << 2);
  return;
}



/* 0x000634f5 FUN_000734f5 */

undefined8 FUN_000734f5(char param_1)

{
  int iVar1;
  uint uVar2;
  int in_EAX;
  undefined3 uVar4;
  undefined4 uVar3;
  int in_EDX;
  
  if (*(int *)(in_EAX + 0x5c) == 0) {
    iVar1 = *(int *)(in_EAX + 0x28);
    *(int *)(in_EAX + 0x58) = iVar1;
    *(int *)(in_EAX + 0x5c) = iVar1;
    *(int *)(in_EAX + 0x28) = iVar1 + 0x20;
  }
  uVar2 = *(uint *)(in_EAX + 0x28);
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  if (uVar2 < *(uint *)(in_EAX + 0x24)) {
    iVar1 = *(int *)(in_EAX + 0x58);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(uint *)(iVar1 + 8) = uVar2;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    uVar2 = *(uint *)(in_EAX + 0xb4);
    *(uint *)(iVar1 + 0xc) = uVar2 & 0xff;
    if (in_EDX == 1) {
      if (param_1 == '\0') {
        *(uint *)(iVar1 + 0xc) = uVar2 & 0xff | 8;
      }
      else {
        *(uint *)(iVar1 + 0xc) = uVar2 & 0xff | 0x28;
      }
    }
    else {
      if (in_EDX != 2) {
        *(undefined4 *)(in_EAX + 0x2c) = 0x14;
        uVar3 = CONCAT31(uVar4,1);
        goto LAB_000735c6;
      }
      if (param_1 != '\0') {
        *(uint *)(iVar1 + 0xc) = uVar2 & 0xff | 0x10;
      }
    }
    if (*(int *)(in_EAX + 0x60) == 0) {
      *(int *)(in_EAX + 0x60) = iVar1;
    }
    *(undefined1 *)(in_EAX + 0x56) = 1;
    *(undefined1 *)(in_EAX + 0x57) = 0;
    *(int *)(in_EAX + 100) = in_EDX;
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(in_EAX + 0x2c) = 0x62;
    uVar3 = CONCAT31(uVar4,1);
  }
LAB_000735c6:
  return CONCAT44(in_EDX,uVar3);
}



/* 0x000635cb FUN_000735cb */

undefined4 FUN_000735cb(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_EAX;
  undefined4 uVar4;
  char in_DL;
  int iVar5;
  
  iVar1 = *(int *)(in_EAX + 0x28);
  iVar2 = *(int *)(in_EAX + 0x58);
  iVar5 = iVar1 - *(int *)(iVar2 + 8) >> 2;
  if (iVar5 < 0) {
    *(undefined4 *)(in_EAX + 0x2c) = 99;
    uVar4 = 1;
  }
  else {
    if (iVar5 != 0) {
      *(int *)(iVar2 + 0x10) = iVar5;
      if (in_DL != '\0') {
        uVar3 = *(uint *)(iVar2 + 0xc);
        if ((uVar3 & 8) == 0) {
          *(uint *)(iVar2 + 0xc) = uVar3 | 0x20;
        }
        else {
          *(uint *)(iVar2 + 0xc) = uVar3 | 0x10;
        }
      }
      *(int *)(in_EAX + 0x58) = iVar1;
      *(int *)(in_EAX + 0x28) = iVar1 + 0x20;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(int *)(iVar1 + 8) = iVar1 + 0x20;
      *(int *)(iVar2 + 0x1c) = iVar1;
      *(short *)(in_EAX + 0x54) = *(short *)(in_EAX + 0x54) + 1;
    }
    if (*(uint *)(in_EAX + 0x28) < *(uint *)(in_EAX + 0x24)) {
      *(undefined1 *)(in_EAX + 0x57) = 0;
      uVar4 = 0;
    }
    else {
      *(undefined4 *)(in_EAX + 0x2c) = 0x62;
      uVar4 = 1;
    }
  }
  return uVar4;
}



/* 0x0006363d FUN_0007363d */

undefined8 FUN_0007363d(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  int in_EDX;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar2 = *(int *)(in_EAX + 0x30);
  iVar3 = *(int *)(in_EAX + 0x20);
  iVar7 = iVar3 + iVar2 * -4;
  iVar5 = iVar2;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 < 0) goto LAB_0007367b;
    iVar4 = *(int *)(iVar7 + iVar5 * 4);
  } while (in_EDX < iVar4);
  uVar8 = 0;
  iVar6 = in_EDX;
  if (iVar4 < in_EDX) {
    do {
      in_EDX = *(int *)(iVar7 + iVar5 * 4);
      *(int *)(iVar7 + iVar5 * 4) = iVar6;
      iVar5 = iVar5 + -1;
      iVar6 = in_EDX;
    } while (iVar5 != -1);
LAB_0007367b:
    uVar1 = *(int *)(in_EAX + 0x24) - 4;
    *(uint *)(in_EAX + 0x24) = uVar1;
    if (*(uint *)(in_EAX + 0x28) < uVar1) {
      *(int *)(in_EAX + 0x30) = iVar2 + 1;
      *(int *)(iVar3 + (iVar2 + 1) * -4) = in_EDX;
      uVar8 = 0;
    }
    else {
      *(undefined4 *)(in_EAX + 0x2c) = 0x62;
      uVar8 = 1;
    }
  }
  return CONCAT44(iVar3,uVar8);
}



/* 0x000636ad FUN_000736ad */

undefined4 FUN_000736ad(code *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_EAX;
  int *piVar4;
  int in_EDX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *local_24;
  
  piVar2 = (int *)in_EAX[0xd];
  local_24 = (int *)in_EAX[10];
  iVar7 = (piVar2 + in_EDX * 2)[1];
  if (((int)param_2 <= piVar2[1]) && (iVar7 <= (int)param_3)) {
    iVar3 = in_EAX[1];
    uVar5 = piVar2[1] & -iVar3;
    if ((int)param_3 <= (int)uVar5) {
      uVar5 = param_3;
    }
    uVar6 = param_2;
    if ((int)param_2 <= iVar7) {
      uVar6 = iVar7 + -1 + iVar3 & -iVar3;
      param_2 = uVar6;
      if ((ushort)((short)iVar3 - 1U & (ushort)iVar7) == 0) {
        if (*(char *)((int)in_EAX + 0x57) != '\0') {
          *(undefined1 *)((int)in_EAX + 0x57) = 0;
          local_24 = local_24 + -1;
        }
        *local_24 = piVar2[in_EDX * 2];
        param_2 = iVar3 + uVar6;
        local_24 = local_24 + 1;
      }
    }
    if (*(char *)((int)in_EAX + 0x56) != '\0') {
      *(int *)(in_EAX[0x16] + 0x14) = (int)uVar6 >> ((byte)*in_EAX & 0x1f);
      *(undefined1 *)((int)in_EAX + 0x56) = 0;
    }
    if ((int)param_2 <= (int)uVar5) {
      if ((int *)in_EAX[9] <= local_24 + ((int)(uVar5 - param_2) >> ((byte)*in_EAX & 0x1f)) + 1) {
        in_EAX[0xb] = 0x62;
        in_EAX[10] = local_24;
        return CONCAT31((int3)((uint)local_24 >> 8),1);
      }
      piVar4 = piVar2;
      while (((int)param_2 <= (int)uVar5 && (piVar2 <= piVar4))) {
        *(undefined1 *)((int)in_EAX + 0x57) = 0;
        uVar6 = piVar4[1];
        if ((int)param_2 < (int)uVar6) {
          piVar1 = piVar4 + in_EDX * 2;
          iVar7 = uVar6 - piVar1[1];
          if (iVar7 < (int)in_EAX[4]) {
            iVar3 = *piVar4;
            piVar4 = piVar4 + in_EDX * -2;
            *local_24 = (int)((iVar3 - *piVar1) * (param_2 - piVar1[1])) / iVar7 + *piVar1;
            param_2 = param_2 + in_EAX[1];
            local_24 = local_24 + 1;
          }
          else {
            (*param_1)(piVar4);
            piVar4 = piVar1;
          }
        }
        else {
          if (uVar6 == param_2) {
            *(undefined1 *)((int)in_EAX + 0x57) = 1;
            param_2 = param_2 + in_EAX[1];
            *local_24 = *piVar4;
            local_24 = local_24 + 1;
          }
          piVar4 = piVar4 + in_EDX * -2;
        }
      }
    }
  }
  in_EAX[10] = local_24;
  in_EAX[0xd] = in_EAX[0xd] + in_EDX * -8;
  return 0;
}



/* 0x00063856 FUN_00073856 */

void FUN_00073856(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_EAX;
  int in_EDX;
  
  iVar3 = *(int *)(in_EAX + 0x34);
  *(int *)(iVar3 + 4) = -*(int *)(iVar3 + 4);
  *(int *)(iVar3 + 0xc) = -*(int *)(iVar3 + 0xc);
  *(int *)(iVar3 + 0x14) = -*(int *)(iVar3 + 0x14);
  if (2 < in_EDX) {
    *(int *)(iVar3 + 0x1c) = -*(int *)(iVar3 + 0x1c);
  }
  cVar2 = *(char *)(in_EAX + 0x56);
  FUN_000736ad(param_1,-param_3,-param_2);
  if ((cVar2 != '\0') && (*(char *)(in_EAX + 0x56) == '\0')) {
    piVar1 = (int *)(*(int *)(in_EAX + 0x58) + 0x14);
    *piVar1 = -*piVar1;
  }
  *(int *)(iVar3 + 4) = -*(int *)(iVar3 + 4);
  return;
}



/* 0x000638b6 FUN_000738b6 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_000738b6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int in_EAX;
  bool bVar7;
  undefined4 in_EDX;
  uint uVar8;
  int iVar9;
  uint local_2c;
  
  *(uint *)(in_EAX + 0x34) = in_EAX + 0xb8U;
  *(undefined4 *)(in_EAX + 0xc0) = in_EDX;
  *(undefined4 *)(in_EAX + 200) = *(undefined4 *)(in_EAX + 0x44);
  *(undefined4 *)(in_EAX + 0xcc) = *(undefined4 *)(in_EAX + 0x48);
  *(undefined4 *)(in_EAX + 0xc4) = param_1;
  *(undefined4 *)(in_EAX + 0xb8) = param_2;
  *(undefined4 *)(in_EAX + 0xbc) = param_3;
  do {
    puVar1 = *(undefined4 **)(in_EAX + 0x34);
    uVar2 = puVar1[5];
    uVar3 = puVar1[1];
    uVar4 = *puVar1;
    if ((int)uVar3 < (int)uVar2) {
      uVar8 = uVar2;
      local_2c = uVar3;
    }
    else {
      uVar8 = uVar3;
      local_2c = uVar2;
    }
    if (((int)uVar8 < (int)puVar1[3]) || ((int)puVar1[3] < (int)local_2c)) {
      FUN_0020d920(puVar1);
      *(int *)(in_EAX + 0x34) = *(int *)(in_EAX + 0x34) + 0x10;
    }
    else if (uVar2 == uVar3) {
      *(undefined4 **)(in_EAX + 0x34) = puVar1 + -4;
    }
    else {
      iVar9 = ((int)uVar3 <= (int)uVar2) + 1;
      if (iVar9 != *(int *)(in_EAX + 100)) {
        iVar5 = *(int *)(in_EAX + 4);
        if (iVar9 == 1) {
          bVar7 = *(int *)(in_EAX + 8) <= (int)(((uVar2 - 1) + iVar5 & -iVar5) - uVar2);
        }
        else {
          bVar7 = *(int *)(in_EAX + 8) <= (int)(iVar5 - 1U & uVar2);
        }
        if ((*(int *)(in_EAX + 100) != 0) && (cVar6 = FUN_000735cb(), cVar6 != '\0')) {
          return 1;
        }
        cVar6 = FUN_000734f5(bVar7);
        if (cVar6 != '\0') {
          return 1;
        }
      }
      if (iVar9 == 1) {
        cVar6 = FUN_000736ad(FUN_0020d920,*(undefined4 *)(in_EAX + 0x4c),
                             *(undefined4 *)(in_EAX + 0x50));
      }
      else {
        cVar6 = FUN_00073856(FUN_0020d920,*(undefined4 *)(in_EAX + 0x4c),
                             *(undefined4 *)(in_EAX + 0x50));
      }
      if (cVar6 != '\0') {
        return 1;
      }
    }
    if (*(uint *)(in_EAX + 0x34) < in_EAX + 0xb8U) {
      *(uint *)(in_EAX + 0x48) = uVar3;
      *(undefined4 *)(in_EAX + 0x44) = uVar4;
      return 0;
    }
  } while( true );
}



/* 0x00063a3f FUN_00073a3f */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
FUN_00073a3f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  int in_EAX;
  bool bVar6;
  undefined4 in_EDX;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_34;
  uint local_2c;
  
  *(uint *)(in_EAX + 0x34) = in_EAX + 0xb8U;
  *(undefined4 *)(in_EAX + 200) = in_EDX;
  *(undefined4 *)(in_EAX + 0xd0) = *(undefined4 *)(in_EAX + 0x44);
  *(undefined4 *)(in_EAX + 0xd4) = *(undefined4 *)(in_EAX + 0x48);
  *(undefined4 *)(in_EAX + 0xcc) = param_1;
  *(undefined4 *)(in_EAX + 0xc0) = param_2;
  *(undefined4 *)(in_EAX + 0xc4) = param_3;
  *(undefined4 *)(in_EAX + 0xb8) = param_4;
  *(undefined4 *)(in_EAX + 0xbc) = param_5;
  do {
    puVar1 = *(undefined4 **)(in_EAX + 0x34);
    local_34 = puVar1[3];
    uVar2 = puVar1[1];
    uVar3 = puVar1[7];
    uVar4 = *puVar1;
    iVar9 = puVar1[5];
    if ((int)uVar2 < (int)uVar3) {
      uVar8 = uVar3;
      local_2c = uVar2;
    }
    else {
      uVar8 = uVar2;
      local_2c = uVar3;
    }
    iVar7 = iVar9;
    if (iVar9 <= local_34) {
      iVar7 = local_34;
      local_34 = iVar9;
    }
    if (((int)uVar8 < iVar7) || (local_34 < (int)local_2c)) {
      FUN_0020d990(puVar1);
      *(int *)(in_EAX + 0x34) = *(int *)(in_EAX + 0x34) + 0x18;
    }
    else if (uVar3 == uVar2) {
      *(undefined4 **)(in_EAX + 0x34) = puVar1 + -6;
    }
    else {
      iVar9 = ((int)uVar2 < (int)uVar3) + 1;
      if (iVar9 != *(int *)(in_EAX + 100)) {
        iVar7 = *(int *)(in_EAX + 4);
        if (iVar9 == 1) {
          bVar6 = *(int *)(in_EAX + 8) <= (int)(((uVar3 - 1) + iVar7 & -iVar7) - uVar3);
        }
        else {
          bVar6 = *(int *)(in_EAX + 8) <= (int)(iVar7 - 1U & uVar3);
        }
        if ((*(int *)(in_EAX + 100) != 0) && (cVar5 = FUN_000735cb(), cVar5 != '\0')) {
          return 1;
        }
        cVar5 = FUN_000734f5(bVar6);
        if (cVar5 != '\0') {
          return 1;
        }
      }
      if (iVar9 == 1) {
        cVar5 = FUN_000736ad(FUN_0020d990,*(undefined4 *)(in_EAX + 0x4c),
                             *(undefined4 *)(in_EAX + 0x50));
      }
      else {
        cVar5 = FUN_00073856(FUN_0020d990,*(undefined4 *)(in_EAX + 0x4c),
                             *(undefined4 *)(in_EAX + 0x50));
      }
      if (cVar5 != '\0') {
        return 1;
      }
    }
    if (*(uint *)(in_EAX + 0x34) < in_EAX + 0xb8U) {
      *(undefined4 *)(in_EAX + 0x44) = uVar4;
      *(uint *)(in_EAX + 0x48) = uVar2;
      return 0;
    }
  } while( true );
}



/* 0x00063bf4 FUN_00073bf4 */

void FUN_00073bf4(void)

{
  int *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  for (puVar2 = (undefined4 *)*in_EAX; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[1]
      ) {
    *puVar2 = *(undefined4 *)puVar2[2];
    puVar2[4] = puVar2[4] + -1;
    puVar2[2] = (int)puVar2[2] + (-(uint)((puVar2[3] & 8) == 0) & 0xfffffff8) + 4;
  }
  piVar3 = (int *)*in_EAX;
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[1];
    piVar4 = in_EAX;
    while (piVar1 != (int *)0x0) {
      if (*piVar1 < *piVar3) {
        *piVar4 = (int)piVar1;
        piVar3[1] = piVar1[1];
        piVar1[1] = (int)piVar3;
        piVar3 = (int *)*in_EAX;
        piVar4 = in_EAX;
      }
      else {
        piVar4 = piVar3 + 1;
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
      piVar1 = (int *)piVar3[1];
    }
  }
  return;
}



/* 0x00063c58 FUN_00073c58 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00073c58(uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EDX;
  int *piVar6;
  int local_28;
  int local_24;
  int local_20;
  
  iVar5 = param_3 - param_1;
  if (((0 < iVar5) && (param_4 <= (int)param_3)) && ((int)param_1 <= param_5)) {
    param_2 = param_2 - in_EDX;
    if ((int)param_1 < param_4) {
      iVar2 = FT_MulDiv(param_2,param_4 - param_1,iVar5);
      in_EDX = in_EDX + iVar2;
      param_1 = 0;
      param_4 = param_4 >> ((byte)*in_EAX & 0x1f);
    }
    else {
      param_4 = (int)param_1 >> ((byte)*in_EAX & 0x1f);
      param_1 = in_EAX[1] - 1 & param_1;
    }
    if (param_5 < (int)param_3) {
      local_24 = param_5 >> ((byte)*in_EAX & 0x1f);
      param_3 = 0;
    }
    else {
      local_24 = (int)param_3 >> ((byte)*in_EAX & 0x1f);
      param_3 = in_EAX[1] - 1 & param_3;
    }
    if ((int)param_1 < 1) {
      if (*(char *)((int)in_EAX + 0x57) != '\0') {
        in_EAX[10] = in_EAX[10] + -4;
      }
    }
    else {
      if (param_4 == local_24) {
        return 0;
      }
      param_4 = param_4 + 1;
      iVar2 = FT_MulDiv(param_2,in_EAX[1] - param_1,iVar5);
      in_EDX = in_EDX + iVar2;
    }
    *(bool *)((int)in_EAX + 0x57) = param_3 == 0;
    if (*(char *)((int)in_EAX + 0x56) != '\0') {
      *(int *)(in_EAX[0x16] + 0x14) = param_4;
      *(undefined1 *)((int)in_EAX + 0x56) = 0;
    }
    iVar2 = (local_24 - param_4) + 1;
    uVar1 = in_EAX[10] + iVar2 * 4;
    if ((uint)in_EAX[9] <= uVar1) {
      in_EAX[0xb] = 0x62;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    if (param_2 < 1) {
      iVar3 = FT_MulDiv(in_EAX[1],-param_2,iVar5);
      iVar3 = -iVar3;
      local_28 = -1;
      param_2 = in_EAX[1] * -param_2;
    }
    else {
      iVar3 = FT_MulDiv(in_EAX[1],param_2,iVar5);
      local_28 = 1;
      param_2 = param_2 * in_EAX[1];
    }
    local_20 = param_2 % iVar5;
    piVar6 = (int *)in_EAX[10];
    iVar4 = -iVar5;
    for (; 0 < iVar2; iVar2 = iVar2 + -1) {
      *piVar6 = in_EDX;
      piVar6 = piVar6 + 1;
      in_EDX = in_EDX + iVar3;
      iVar4 = iVar4 + local_20;
      if (-1 < iVar4) {
        iVar4 = iVar4 - iVar5;
        in_EDX = in_EDX + local_28;
      }
    }
    in_EAX[10] = piVar6;
  }
  return 0;
}



/* 0x00063e3e FUN_00073e3e */

undefined4 FUN_00073e3e(int param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_EDX;
  uint uVar6;
  bool bVar7;
  
  iVar4 = *(int *)(in_EAX + 100);
  if (iVar4 == 1) {
    if (*(int *)(in_EAX + 0x48) <= param_1) goto LAB_00073f43;
    cVar3 = FUN_000735cb();
    if (cVar3 == '\0') {
      uVar6 = *(int *)(in_EAX + 4) - 1U & *(uint *)(in_EAX + 0x48);
      bVar7 = SBORROW4(uVar6,*(int *)(in_EAX + 8));
      iVar4 = uVar6 - *(int *)(in_EAX + 8);
LAB_00073ee4:
      cVar3 = FUN_000734f5(bVar7 == iVar4 < 0);
      if (cVar3 == '\0') goto LAB_00073f43;
    }
LAB_00073e99:
    uVar5 = 1;
  }
  else {
    if (iVar4 == 0) {
      uVar6 = *(uint *)(in_EAX + 0x48);
      if ((int)uVar6 < param_1) {
        iVar4 = ((uVar6 - 1) + *(int *)(in_EAX + 4) & -*(int *)(in_EAX + 4)) - uVar6;
        bVar7 = SBORROW4(iVar4,*(int *)(in_EAX + 8));
        iVar4 = iVar4 - *(int *)(in_EAX + 8);
        goto LAB_00073e7c;
      }
      if (param_1 < (int)uVar6) {
        uVar6 = *(int *)(in_EAX + 4) - 1U & uVar6;
        bVar7 = SBORROW4(uVar6,*(int *)(in_EAX + 8));
        iVar4 = uVar6 - *(int *)(in_EAX + 8);
        goto LAB_00073ee4;
      }
    }
    else if ((iVar4 == 2) && (*(int *)(in_EAX + 0x48) < param_1)) {
      cVar3 = FUN_000735cb();
      if (cVar3 != '\0') goto LAB_00073e99;
      iVar4 = (*(int *)(in_EAX + 0x48) + -1 + *(int *)(in_EAX + 4) & -*(int *)(in_EAX + 4)) -
              *(int *)(in_EAX + 0x48);
      bVar7 = SBORROW4(iVar4,*(int *)(in_EAX + 8));
      iVar4 = iVar4 - *(int *)(in_EAX + 8);
LAB_00073e7c:
      cVar3 = FUN_000734f5(bVar7 == iVar4 < 0);
      if (cVar3 != '\0') goto LAB_00073e99;
    }
LAB_00073f43:
    if (*(int *)(in_EAX + 100) == 1) {
      cVar3 = FUN_00073c58(*(undefined4 *)(in_EAX + 0x48));
joined_r0x00073f7d:
      if (cVar3 != '\0') goto LAB_00073e99;
    }
    else if (*(int *)(in_EAX + 100) == 2) {
      cVar2 = *(char *)(in_EAX + 0x56);
      cVar3 = FUN_00073c58(-*(int *)(in_EAX + 0x48));
      if ((cVar2 != '\0') && (*(char *)(in_EAX + 0x56) == '\0')) {
        piVar1 = (int *)(*(int *)(in_EAX + 0x58) + 0x14);
        *piVar1 = -*piVar1;
      }
      goto joined_r0x00073f7d;
    }
    *(undefined4 *)(in_EAX + 0x44) = in_EDX;
    uVar5 = 0;
    *(int *)(in_EAX + 0x48) = param_1;
  }
  return uVar5;
}



/* 0x00063fe7 FUN_00073fe7 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00073fe7(void)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  undefined4 *in_EAX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  uint **ppuVar12;
  char in_DL;
  short sVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  int *local_50;
  byte *local_4c;
  byte *local_48;
  int local_44;
  int *local_3c;
  int local_34;
  int local_30;
  int local_2c;
  short local_1c;
  short local_1a;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  
  do {
    iVar14 = in_EAX[0x100];
    if (iVar14 < 0) {
      return 0;
    }
    local_2c = 0;
    local_50 = (int *)0x0;
    in_EAX[0x14] = (int)*(short *)((int)in_EAX + iVar14 * 4 + 0x3c2) * in_EAX[1];
    sVar15 = *(short *)(in_EAX + iVar14 + 0xf0);
    in_EAX[0xb] = 0;
    iVar14 = in_EAX[7];
    in_EAX[0x17] = 0;
    *(undefined1 *)((int)in_EAX + 0x57) = 0;
    in_EAX[0x13] = in_EAX[1] * (int)sVar15;
    *(undefined1 *)((int)in_EAX + 0x56) = 0;
    in_EAX[10] = iVar14;
    in_EAX[0xc] = 0;
    in_EAX[0x16] = iVar14;
    in_EAX[9] = in_EAX[8] + -0x20;
    *(int *)(iVar14 + 8) = iVar14;
    *(undefined2 *)(in_EAX + 0x15) = 0;
    for (; local_2c < *(short *)(in_EAX + 0x20); local_2c = local_2c + 1) {
      in_EAX[0x19] = 0;
      in_EAX[0x18] = 0;
      uVar5 = (uint)local_50 & 0xffff;
      uVar19 = (uint)*(ushort *)(in_EAX[0x23] + local_2c * 2);
      local_3c = (int *)(in_EAX[0x21] + uVar19 * 8);
      piVar1 = (int *)(in_EAX[0x21] + uVar5 * 8);
      iVar20 = in_EAX[2];
      bVar11 = (byte)in_EAX[6];
      iVar14 = (*piVar1 << (bVar11 & 0x1f)) - iVar20;
      local_30 = (piVar1[1] << (bVar11 & 0x1f)) - iVar20;
      iVar16 = (local_3c[1] << (bVar11 & 0x1f)) - iVar20;
      local_50 = (int *)((*local_3c << (bVar11 & 0x1f)) - iVar20);
      iVar20 = iVar16;
      local_34 = iVar14;
      if (in_DL == '\0') {
        iVar20 = (int)local_50;
        local_50 = (int *)iVar16;
        local_34 = local_30;
        local_30 = iVar14;
      }
      local_4c = (byte *)(uVar5 + in_EAX[0x22]);
      if ((*local_4c & 4) != 0) {
        *(byte *)(in_EAX + 0x2d) = *local_4c >> 5;
      }
      if ((*local_4c & 3) == 2) {
LAB_000744ac:
        in_EAX[0xb] = 0x14;
        goto LAB_0007459d;
      }
      if ((*local_4c & 3) == 0) {
        if ((*(byte *)(in_EAX[0x22] + uVar19) & 3) == 1) {
          local_3c = local_3c + -2;
        }
        else {
          iVar20 = (local_30 + iVar20) / 2;
          local_50 = (int *)((local_34 + (int)local_50) / 2);
        }
        local_4c = local_4c + -1;
        local_34 = (int)local_50;
        piVar1 = piVar1 + -2;
        local_30 = iVar20;
      }
      local_50 = piVar1;
      in_EAX[0x11] = local_30;
      in_EAX[0x12] = local_34;
      while (local_50 < local_3c) {
        piVar1 = local_50 + 2;
        local_48 = local_4c + 1;
        if ((local_4c[1] & 3) == 0) {
          local_44 = (local_50[2] << ((byte)in_EAX[6] & 0x1f)) - in_EAX[2];
          iVar14 = (local_50[3] << ((byte)in_EAX[6] & 0x1f)) - in_EAX[2];
          local_50 = piVar1;
          if (in_DL == '\0') {
            local_4c = (byte *)local_44;
            local_44 = iVar14;
          }
          else {
            local_4c = (byte *)iVar14;
          }
          while( true ) {
            if (local_3c <= local_50) {
              cVar3 = FUN_000738b6(local_44,local_30,local_34);
              goto joined_r0x0007434d;
            }
            local_48 = local_48 + 1;
            piVar1 = local_50 + 2;
            iVar20 = (*piVar1 << ((byte)in_EAX[6] & 0x1f)) - in_EAX[2];
            iVar16 = (local_50[3] << ((byte)in_EAX[6] & 0x1f)) - in_EAX[2];
            iVar14 = iVar16;
            if (in_DL == '\0') {
              iVar14 = iVar20;
              iVar20 = iVar16;
            }
            if ((*local_48 & 3) == 1) break;
            if ((*local_48 & 3) != 0) goto LAB_000744ac;
            cVar3 = FUN_000738b6(local_44,((int)local_4c + iVar14) / 2,(local_44 + iVar20) / 2);
            if (cVar3 != '\0') goto LAB_0007459d;
            local_50 = piVar1;
            local_4c = (byte *)iVar14;
            local_44 = iVar20;
          }
          cVar3 = FUN_000738b6(local_44,iVar14,iVar20);
joined_r0x000742cc:
          local_50 = piVar1;
          if (cVar3 != '\0') goto LAB_0007459d;
        }
        else {
          if ((local_4c[1] & 3) == 1) {
            iVar14 = (local_50[2] << ((byte)in_EAX[6] & 0x1f)) - in_EAX[2];
            if (in_DL == '\0') {
              iVar14 = (local_50[3] << ((byte)in_EAX[6] & 0x1f)) - in_EAX[2];
            }
            cVar3 = FUN_00073e3e(iVar14);
            goto joined_r0x000742cc;
          }
          if ((local_3c < local_50 + 4) || ((local_4c[2] & 3) != 2)) goto LAB_000744ac;
          iVar20 = in_EAX[2];
          bVar11 = (byte)in_EAX[6];
          iVar14 = (local_50[4] << (bVar11 & 0x1f)) - iVar20;
          local_44 = (local_50[5] << (bVar11 & 0x1f)) - iVar20;
          iVar16 = (local_50[2] << (bVar11 & 0x1f)) - iVar20;
          local_48 = (byte *)iVar14;
          if (in_DL == '\0') {
            iVar16 = (local_50[3] << (bVar11 & 0x1f)) - iVar20;
            local_48 = (byte *)local_44;
            local_44 = iVar14;
          }
          if (local_3c < local_50 + 6) {
            cVar3 = FUN_00073a3f(iVar16,local_44,local_48,local_30,local_34);
            goto joined_r0x0007434d;
          }
          iVar6 = (local_50[6] << (bVar11 & 0x1f)) - iVar20;
          iVar20 = (local_50[7] << (bVar11 & 0x1f)) - iVar20;
          iVar14 = iVar6;
          if (in_DL == '\0') {
            iVar14 = iVar20;
            iVar20 = iVar6;
          }
          cVar3 = FUN_00073a3f(iVar16,local_44,local_48,iVar20,iVar14);
          if (cVar3 != '\0') goto LAB_0007459d;
          local_48 = local_4c + 3;
          local_50 = local_50 + 6;
        }
        local_4c = local_48;
      }
      cVar3 = FUN_00073e3e(local_34);
joined_r0x0007434d:
      if (cVar3 != '\0') goto LAB_0007459d;
      local_50 = (int *)((int)*(short *)(in_EAX[0x23] + local_2c * 2) + 1);
      uVar5 = in_EAX[0x12];
      if (((((in_EAX[1] - 1 & uVar5) == 0) && ((int)in_EAX[0x13] <= (int)uVar5)) &&
          ((int)uVar5 <= (int)in_EAX[0x14])) &&
         ((in_EAX[0x18] != 0 &&
          (((*(uint *)(in_EAX[0x16] + 0xc) ^ *(uint *)(in_EAX[0x18] + 0xc)) & 8) == 0)))) {
        in_EAX[10] = in_EAX[10] + -4;
      }
      iVar14 = in_EAX[0x16];
      cVar3 = FUN_000735cb();
      if (cVar3 != '\0') goto LAB_0007459d;
      if (in_EAX[0x18] != 0) {
        *(undefined4 *)(iVar14 + 0x1c) = in_EAX[0x18];
      }
    }
    iVar14 = in_EAX[0x17];
    uVar5 = in_EAX[0x15];
    if ((iVar14 == 0) || ((ushort)uVar5 < 2)) {
      in_EAX[0x17] = 0;
    }
    else {
      do {
        iVar20 = *(int *)(iVar14 + 0x10);
        if ((ushort)uVar5 < 2) {
          *(undefined4 *)(iVar14 + 4) = 0;
        }
        else {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 8) + iVar20 * 4;
        }
        if ((*(byte *)(iVar14 + 0xc) & 8) == 0) {
          *(int *)(iVar14 + 0x14) = (*(int *)(iVar14 + 0x14) - iVar20) + 1;
          *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + iVar20 * 4 + -4;
        }
        cVar3 = FUN_0007363d();
        if ((cVar3 != '\0') || (cVar3 = FUN_0007363d(), cVar3 != '\0')) goto LAB_0007459d;
        uVar18 = (ushort)uVar5 - 1;
        uVar5 = (uint)uVar18;
        iVar14 = *(int *)(iVar14 + 4);
      } while (uVar18 != 0);
    }
    if ((uint)in_EAX[10] < (uint)in_EAX[9]) {
      if ((uint *)in_EAX[0x17] != (uint *)0x0) {
        local_18 = (uint *)0x0;
        iVar14 = (int)in_EAX[0x13] >> ((byte)*in_EAX & 0x1f);
        uVar5 = (int)in_EAX[0x14] >> ((byte)*in_EAX & 0x1f);
        local_14 = (uint *)0x0;
        local_10 = (uint *)0x0;
        puVar7 = (uint *)in_EAX[0x17];
        while( true ) {
          uVar19 = puVar7[5];
          ppuVar12 = &local_18;
          puVar8 = (uint *)puVar7[1];
          *puVar7 = 0;
          if ((short)uVar19 < (short)uVar5) {
            uVar5 = uVar19;
          }
          iVar20 = uVar19 + puVar7[4] + -1;
          if ((short)iVar14 < (short)iVar20) {
            iVar14 = iVar20;
          }
          for (puVar10 = local_18; (puVar10 != (uint *)0x0 && ((int)*puVar10 < 1));
              puVar10 = (uint *)puVar10[1]) {
            ppuVar12 = (uint **)(puVar10 + 1);
          }
          puVar7[1] = (uint)puVar10;
          *ppuVar12 = puVar7;
          if (puVar8 == (uint *)0x0) break;
          puVar7 = puVar8;
        }
        local_1a = (short)iVar14;
        local_1c = (short)uVar5;
        if (in_EAX[0xc] == 0) {
          in_EAX[0xb] = 0x14;
          return 0x14;
        }
        (*(code *)in_EAX[0x29])(in_EAX,&local_1c,&local_1a);
        for (puVar7 = local_18; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[1]) {
          puVar7[6] = puVar7[5] - (int)local_1c & 0xffff;
        }
        iVar14 = in_EAX[0xc];
        if ((0 < iVar14) && (*(int *)(iVar14 * -4 + in_EAX[8]) == (int)local_1c)) {
          in_EAX[0xc] = iVar14 + -1;
        }
        sVar4 = 0;
        sVar15 = local_1c;
        while (0 < (int)in_EAX[0xc]) {
          puVar7 = local_18;
          while (puVar7 != (uint *)0x0) {
            puVar10 = (uint *)puVar7[1];
            puVar8 = puVar7 + 6;
            *puVar8 = *puVar8 - (int)sVar4;
            if (*puVar8 == 0) {
              ppuVar12 = &local_18;
              for (puVar8 = local_18; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[1]) {
                if (puVar7 == puVar8) {
                  *ppuVar12 = (uint *)puVar7[1];
                  break;
                }
                ppuVar12 = (uint **)(puVar8 + 1);
              }
              if ((puVar7[3] & 8) == 0) {
                ppuVar12 = &local_10;
                for (puVar8 = local_10; (puVar8 != (uint *)0x0 && ((int)*puVar8 <= (int)*puVar7));
                    puVar8 = (uint *)puVar8[1]) {
                  ppuVar12 = (uint **)(puVar8 + 1);
                }
              }
              else {
                ppuVar12 = &local_14;
                for (puVar8 = local_14; (puVar8 != (uint *)0x0 && ((int)*puVar8 <= (int)*puVar7));
                    puVar8 = (uint *)puVar8[1]) {
                  ppuVar12 = (uint **)(puVar8 + 1);
                }
              }
              puVar7[1] = (uint)puVar8;
              *ppuVar12 = puVar7;
            }
            puVar7 = puVar10;
          }
          FUN_00073bf4();
          FUN_00073bf4();
          iVar14 = in_EAX[0xc];
          in_EAX[0xc] = iVar14 + -1;
          sVar13 = (short)*(undefined4 *)(in_EAX[8] + iVar14 * -4);
          sVar4 = sVar13 - sVar15;
          while (puVar7 = local_14, sVar15 < sVar13) {
            sVar2 = 0;
            puVar8 = local_10;
            for (; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[1]) {
              uVar5 = *puVar7;
              uVar19 = *puVar8;
              uVar9 = uVar5;
              if ((int)uVar5 <= (int)uVar19) {
                uVar9 = uVar19;
                uVar19 = uVar5;
              }
              iVar14 = in_EAX[1];
              if (iVar14 < (int)(uVar9 - uVar19)) {
LAB_000748fa:
                (*(code *)in_EAX[0x2a])(in_EAX,(int)sVar15,uVar19,uVar9,puVar7,puVar8);
              }
              else {
                uVar5 = -iVar14 & uVar19;
                uVar17 = (uVar9 - 1) + iVar14 & -iVar14;
                if (((uVar17 == uVar9) || (uVar5 == uVar19)) ||
                   (((int)uVar5 <= (int)uVar17 && (iVar14 + uVar5 != uVar17)))) goto LAB_000748fa;
                if ((puVar7[3] & 7) != 2) {
                  *puVar7 = uVar19;
                  sVar2 = sVar2 + 1;
                  *puVar8 = uVar9;
                  puVar7[6] = 1;
                }
              }
              puVar8 = (uint *)puVar8[1];
            }
            if (0 < sVar2) {
              puVar8 = local_10;
              for (puVar7 = local_14; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[1]) {
                if (puVar7[6] != 0) {
                  puVar7[6] = 0;
                  (*(code *)in_EAX[0x2b])(in_EAX,(int)sVar15,*puVar7,*puVar8,puVar7,puVar8);
                }
                puVar8 = (uint *)puVar8[1];
              }
            }
            (*(code *)in_EAX[0x2c])(in_EAX);
            sVar15 = sVar15 + 1;
            if (sVar15 < sVar13) {
              FUN_00073bf4();
              FUN_00073bf4();
            }
          }
          while (puVar7 != (uint *)0x0) {
            puVar8 = (uint *)puVar7[1];
            if (puVar7[4] == 0) {
              ppuVar12 = &local_14;
              for (puVar10 = local_14; puVar10 != (uint *)0x0; puVar10 = (uint *)puVar10[1]) {
                if (puVar7 == puVar10) {
                  *ppuVar12 = (uint *)puVar7[1];
                  break;
                }
                ppuVar12 = (uint **)(puVar10 + 1);
              }
            }
            puVar7 = puVar8;
          }
          puVar7 = local_10;
          while (puVar7 != (uint *)0x0) {
            puVar8 = (uint *)puVar7[1];
            if (puVar7[4] == 0) {
              ppuVar12 = &local_10;
              for (puVar10 = local_10; puVar10 != (uint *)0x0; puVar10 = (uint *)puVar10[1]) {
                if (puVar7 == puVar10) {
                  *ppuVar12 = (uint *)puVar7[1];
                  break;
                }
                ppuVar12 = (uint **)(puVar10 + 1);
              }
            }
            puVar7 = puVar8;
          }
        }
        for (; sVar15 <= local_1a; sVar15 = sVar15 + 1) {
          (*(code *)in_EAX[0x2c])(in_EAX);
        }
      }
      in_EAX[0x100] = in_EAX[0x100] + -1;
    }
    else {
LAB_0007459d:
      if (in_EAX[0xb] != 0x62) {
        return 1;
      }
      iVar14 = in_EAX[0x100];
      in_EAX[0xb] = 0;
      sVar15 = *(short *)((int)in_EAX + iVar14 * 4 + 0x3c2);
      if ((6 < iVar14) ||
         (sVar4 = (short)(((int)sVar15 + (int)*(short *)(in_EAX + iVar14 + 0xf0)) / 2),
         sVar4 < *(short *)(in_EAX + iVar14 + 0xf0))) {
        in_EAX[0x100] = 0;
        in_EAX[0xb] = 0x14;
        return 0x14;
      }
      *(short *)(in_EAX + iVar14 + 0xf1) = sVar4;
      *(short *)((int)in_EAX + (iVar14 + 1) * 4 + 0x3c2) = sVar15;
      *(short *)((int)in_EAX + iVar14 * 4 + 0x3c2) = sVar4 + -1;
      in_EAX[0x100] = iVar14 + 1;
    }
  } while( true );
}



/* 0x00064a59 FUN_00074a59 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00074a59(void)

{
  undefined4 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  int in_EAX;
  uint uVar7;
  int iVar8;
  uint *in_EDX;
  int iVar9;
  int iVar10;
  short *psVar11;
  uint local_34;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x74a66;
  uVar1 = *(undefined4 *)(in_EAX + 0x1c);
  local_20[0] = 0;
  bVar2 = FT_Stream_GetChar();
  local_34 = (uint)bVar2;
  *in_EDX = local_34;
  if (local_34 == 0) {
    iVar8 = -1;
  }
  else {
    if ((char)bVar2 < '\0') {
      uVar7 = FT_Stream_GetChar();
      local_34 = uVar7 & 0xff | (bVar2 & 0x7f) << 8;
    }
    iVar8 = ft_mem_realloc(uVar1,2,0,local_34,0,local_20);
    if (local_20[0] == 0) {
      iVar9 = 0;
      while (iVar9 < (int)local_34) {
        bVar2 = FT_Stream_GetChar(in_EAX);
        iVar10 = iVar9 + 1;
        if ((char)bVar2 < '\0') {
          psVar11 = (short *)(iVar9 * 2 + iVar8);
          uVar7 = (uint)(bVar2 & 0x7f);
          sVar3 = FT_Stream_GetUShort(in_EAX);
          *psVar11 = sVar3;
          if ((uVar7 == 0) || ((int)local_34 <= (int)(iVar10 + uVar7))) break;
          iVar9 = 0;
          do {
            sVar4 = FT_Stream_GetUShort(in_EAX);
            sVar3 = sVar3 + sVar4;
            psVar11[iVar9 + 1] = sVar3;
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar7);
          iVar10 = iVar10 + (uint)(bVar2 & 0x7f);
        }
        else {
          uVar7 = (uint)bVar2;
          uVar5 = FT_Stream_GetChar(in_EAX);
          *(ushort *)(iVar9 * 2 + iVar8) = uVar5 & 0xff;
          uVar5 = uVar5 & 0xff;
          if ((uVar7 == 0) || ((int)local_34 <= (int)(uVar7 + iVar10))) break;
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 1;
            iVar10 = iVar10 + 1;
            uVar6 = FT_Stream_GetChar(in_EAX);
            uVar5 = uVar5 + (uVar6 & 0xff);
            *(ushort *)(iVar8 + -2 + iVar10 * 2) = uVar5;
          } while (iVar9 < (int)uVar7);
        }
        iVar9 = iVar10;
      }
    }
    else {
      iVar8 = 0;
    }
  }
  return iVar8;
}



/* 0x00064c01 FUN_00074c01 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00074d2d) */

int FUN_00074c01(void)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  uint in_EDX;
  uint uVar7;
  uint uVar8;
  
  uVar7 = 0;
  uVar1 = *(undefined4 *)(in_EAX + 0x1c);
  iVar5 = ft_mem_realloc(uVar1,2,0);
  do {
    if (in_EDX <= uVar7) {
      return iVar5;
    }
    bVar2 = FT_Stream_GetChar(in_EAX);
    uVar8 = uVar7;
    if ((char)bVar2 < '\0') {
      while( true ) {
        uVar6 = uVar8 - uVar7;
        if (((bVar2 & 0x3f) < uVar6) || (uVar8 == in_EDX)) break;
        uVar8 = uVar8 + 1;
        *(undefined2 *)(iVar5 + -2 + uVar8 * 2) = 0;
      }
    }
    else if ((bVar2 & 0x40) == 0) {
      while( true ) {
        uVar6 = uVar8 - uVar7;
        if (((bVar2 & 0x3f) < uVar6) || (uVar8 == in_EDX)) break;
        uVar8 = uVar8 + 1;
        cVar3 = FT_Stream_GetChar(in_EAX);
        *(short *)(iVar5 + -2 + uVar8 * 2) = (short)cVar3;
      }
    }
    else {
      while( true ) {
        uVar6 = uVar8 - uVar7;
        if (((bVar2 & 0x3f) < uVar6) || (uVar8 == in_EDX)) break;
        uVar8 = uVar8 + 1;
        uVar4 = FT_Stream_GetUShort(in_EAX);
        *(undefined2 *)(iVar5 + -2 + uVar8 * 2) = uVar4;
      }
    }
    uVar7 = uVar8;
  } while ((bVar2 & 0x3f) < uVar6);
  ft_mem_free(uVar1,iVar5);
  return 0;
}



/* 0x00064d38 FUN_00074d38 */

int FUN_00074d38(void)

{
  uint *puVar1;
  ushort uVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  char in_DL;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int *piVar15;
  
  uVar2 = *(ushort *)(in_EAX + 0x84);
  puVar11 = *(undefined1 **)(in_EAX + 0x8c);
  iVar6 = uVar2 + 0x1ffffffc;
  iVar7 = *(int *)(*(int *)(in_EAX + 8) + 0x8c);
  iVar8 = (*(int *)(puVar11 + iVar6 * 8) + 0x20U & 0xffffffc0) - *(int *)(puVar11 + iVar6 * 8);
  if (iVar8 != 0) {
    for (uVar9 = 0; uVar9 < uVar2; uVar9 = uVar9 + 1) {
      *(int *)(puVar11 + uVar9 * 8) = *(int *)(puVar11 + uVar9 * 8) + iVar8;
    }
  }
  if (iVar7 != 0) {
    puVar14 = *(undefined1 **)(in_EAX + 0x88);
    for (iVar6 = iVar6 * 8 + 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar14 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar14 = puVar14 + 1;
    }
  }
  puVar10 = (undefined4 *)(*(int *)(in_EAX + 4) + 0xac);
  puVar13 = (undefined4 *)(*(int *)(in_EAX + 0xa0) + 0x11c);
  for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar13 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar13 = puVar13 + 1;
  }
  iVar6 = *(int *)(in_EAX + 0xa0);
  if (in_DL == '\0') {
    uVar5 = *(undefined4 *)(*(int *)(in_EAX + 4) + 0x34);
    *(undefined4 *)(iVar6 + 0xdc) = *(undefined4 *)(*(int *)(in_EAX + 4) + 0x30);
    *(undefined4 *)(iVar6 + 0xe0) = uVar5;
  }
  else {
    uVar2 = *(ushort *)(in_EAX + 0x84);
    puVar11 = *(undefined1 **)(in_EAX + 0x8c);
    puVar14 = *(undefined1 **)(in_EAX + 0x90);
    *(undefined4 *)(iVar6 + 0xdc) = 0x10000;
    *(undefined4 *)(iVar6 + 0xe0) = 0x10000;
    for (iVar6 = (uint)uVar2 << 3; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar14 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar14 = puVar14 + 1;
    }
  }
  iVar6 = (uint)*(ushort *)(in_EAX + 0x84) * 8 + -0x18;
  puVar1 = (uint *)(*(int *)(in_EAX + 0x8c) + iVar6);
  iVar6 = *(int *)(in_EAX + 0x8c) + 0x10 + iVar6;
  *puVar1 = *puVar1 + 0x20 & 0xffffffc0;
  *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 0x20U & 0xffffffc0;
  if (iVar7 != 0) {
    pbVar3 = *(byte **)(*(int *)(in_EAX + 0xc) + 0x40);
    iVar6 = *(int *)(in_EAX + 0xa0);
    *(int *)(iVar6 + 0x1d0) = iVar7;
    *(char *)(iVar6 + 0x230) = in_DL;
    piVar4 = *(int **)(in_EAX + 0xa0);
    *(undefined4 *)(iVar6 + 0x1cc) = *(undefined4 *)(iVar6 + 0x188);
    iVar6 = piVar4[0x73];
    piVar12 = (int *)(in_EAX + 0x7c);
    piVar15 = piVar4 + 0x24;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar15 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar15 = piVar15 + 1;
    }
    piVar4[0x59] = iVar6;
    piVar4[0x5a] = 0;
    piVar4[0x58] = 3;
    piVar4[0x5b] = piVar4[0x74];
    piVar12 = piVar4 + 0x24;
    piVar15 = piVar4 + 9;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar15 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar15 = piVar15 + 1;
    }
    piVar12 = piVar4 + 0x24;
    piVar15 = piVar4 + 0x12;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar15 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar15 = piVar15 + 1;
    }
    piVar12 = piVar4 + 0x24;
    piVar15 = piVar4 + 0x1b;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar15 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar15 = piVar15 + 1;
    }
    *(undefined2 *)((int)piVar4 + 0x126) = 0x4000;
    *(undefined2 *)(piVar4 + 0x4a) = 0;
    *(undefined2 *)(piVar4 + 0x56) = 1;
    *(undefined2 *)((int)piVar4 + 0x15a) = 1;
    *(undefined4 *)((int)piVar4 + 0x12a) = *(undefined4 *)((int)piVar4 + 0x126);
    *(undefined2 *)(piVar4 + 0x57) = 1;
    piVar4[0x4e] = 1;
    *(undefined4 *)((int)piVar4 + 0x122) = *(undefined4 *)((int)piVar4 + 0x126);
    piVar4[0x4c] = 1;
    piVar4[4] = 0;
    piVar4[0x6b] = 0;
    iVar6 = (**(code **)(*piVar4 + 0x2b0))(piVar4);
    if ((iVar6 != 0) && (*(char *)(*(int *)(in_EAX + 0xa0) + 0x231) != '\0')) {
      return iVar6;
    }
    *pbVar3 = (byte)(*(int *)(*(int *)(in_EAX + 0xa0) + 0x154) << 5) | *pbVar3 | 4;
  }
  if (*(char *)(in_EAX + 0x41) == '\0') {
    iVar7 = *(int *)(in_EAX + 0x8c);
    iVar8 = *(ushort *)(in_EAX + 0x84) + 0x1ffffffc;
    iVar6 = iVar8 * 8;
    uVar5 = *(undefined4 *)(iVar7 + iVar8 * 8);
    *(undefined4 *)(in_EAX + 0x48) = *(undefined4 *)(iVar7 + 4 + iVar8 * 8);
    *(undefined4 *)(in_EAX + 0x44) = uVar5;
    uVar5 = *(undefined4 *)(iVar7 + 0xc + iVar6);
    *(undefined4 *)(in_EAX + 0x4c) = *(undefined4 *)(iVar7 + 8 + iVar6);
    *(undefined4 *)(in_EAX + 0x50) = uVar5;
    uVar5 = *(undefined4 *)(iVar7 + 0x14 + iVar6);
    *(undefined4 *)(in_EAX + 0xb8) = *(undefined4 *)(iVar7 + 0x10 + iVar6);
    *(undefined4 *)(in_EAX + 0xbc) = uVar5;
    uVar5 = *(undefined4 *)(iVar7 + 0x1c + iVar6);
    *(undefined4 *)(in_EAX + 0xc0) = *(undefined4 *)(iVar7 + 0x18 + iVar6);
    *(undefined4 *)(in_EAX + 0xc4) = uVar5;
  }
  return 0;
}



/* 0x00064fd9 FUN_00074fd9 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00074fd9(void)

{
  ushort *puVar1;
  short *psVar2;
  ushort uVar3;
  short *psVar4;
  longlong lVar5;
  int in_EAX;
  short *psVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int in_EDX;
  int iVar11;
  int iVar12;
  ushort uVar13;
  ushort *puVar14;
  int local_30;
  
  puVar14 = *(ushort **)(in_EAX + 0x1c);
  iVar7 = in_EAX + 0x2c + in_EDX * 0x1c;
  psVar4 = *(short **)(iVar7 + 0x14);
  psVar6 = psVar4 + *(int *)(iVar7 + 0xc) * 0x18;
  uVar13 = (-(ushort)(in_EDX == 0) & 0xffc0) + 0x80;
  if (psVar4 < psVar6) {
    iVar7 = ((int)psVar6 - (int)psVar4 >> 4) * -0x55555555;
    puVar1 = puVar14 + *(int *)(in_EAX + 0x18) * 0x14;
    for (; puVar14 < puVar1; puVar14 = puVar14 + 0x14) {
      if (((*puVar14 & uVar13) == 0) && ((*puVar14 & 0x300) != 0x100)) {
        iVar8 = *(int *)(puVar14 + 2);
        if (in_EDX == 1) {
          uVar3 = puVar14[7];
          iVar8 = *(int *)(puVar14 + 4);
        }
        else {
          uVar3 = puVar14[6];
        }
        iVar10 = (int)(short)uVar3;
        if (*psVar4 - iVar10 < 0) {
          if (iVar10 - psVar6[-0x18] < 0) {
            if (iVar7 < 9) {
              local_30 = 0;
              while ((local_30 < iVar7 && (psVar4[local_30 * 0x18] < iVar10))) {
                local_30 = local_30 + 1;
              }
              if (psVar4[local_30 * 0x18] == iVar10) {
                iVar8 = *(int *)(psVar4 + local_30 * 0x18 + 4);
                goto LAB_000751be;
              }
            }
            else {
              iVar8 = 0;
              local_30 = iVar7;
              while (iVar8 < local_30) {
                iVar11 = local_30 + iVar8 >> 1;
                iVar12 = (int)psVar4[iVar11 * 0x18];
                if (iVar10 < iVar12) {
                  local_30 = iVar11;
                }
                else {
                  if (iVar10 <= iVar12) {
                    iVar8 = *(int *)(psVar4 + iVar11 * 0x18 + 4);
                    goto LAB_000751be;
                  }
                  iVar8 = iVar11 + 1;
                }
              }
              local_30 = iVar8;
            }
            psVar2 = psVar4 + local_30 * 0x18 + -0x18;
            if (*(int *)(psVar2 + 8) == 0) {
              uVar9 = FT_DivFix(*(int *)(psVar4 + local_30 * 0x18 + 4) - *(int *)(psVar2 + 4),
                                (int)psVar4[local_30 * 0x18] - (int)*psVar2);
              *(undefined4 *)(psVar2 + 8) = uVar9;
            }
            lVar5 = (longlong)(iVar10 - *psVar2) * (longlong)*(int *)(psVar2 + 8);
            lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
            iVar8 = ((uint)lVar5 >> 0x10) + (int)((ulonglong)lVar5 >> 0x20) * 0x10000 +
                    *(int *)(psVar2 + 4);
          }
          else {
            iVar8 = (iVar8 - *(int *)(psVar6 + -0x16)) + *(int *)(psVar6 + -0x14);
          }
        }
        else {
          iVar8 = (iVar8 - *(int *)(psVar4 + 2)) + *(int *)(psVar4 + 4);
        }
LAB_000751be:
        if (in_EDX == 0) {
          *(int *)(puVar14 + 8) = iVar8;
        }
        else {
          *(int *)(puVar14 + 10) = iVar8;
        }
        *puVar14 = *puVar14 | uVar13;
      }
    }
  }
  return;
}



/* 0x000651e1 FUN_000751e1 */

uint FUN_000751e1(int param_1,uint param_2,byte param_3,byte param_4)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_EDX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  if ((in_EAX & 4) == 0) {
    return param_2;
  }
  iVar1 = in_EDX + 0x28 + param_1 * 0x18c;
  if (*(char *)(iVar1 + 0xd4) != '\0') {
    return param_2;
  }
  bVar10 = (int)param_2 < 0;
  if (bVar10) {
    param_2 = -param_2;
  }
  bVar9 = param_1 != 1;
  uVar5 = param_2;
  if (bVar9) {
    if ((in_EAX & 1) != 0) goto LAB_000752f1;
LAB_00075254:
    if ((((param_4 & 2) != 0) && (!bVar9)) && ((int)param_2 < 0xc0)) goto LAB_000753cc;
    if ((param_3 & 1) == 0) {
      if ((int)param_2 < 0x38) {
        uVar5 = 0x38;
      }
    }
    else if ((int)param_2 < 0x50) {
      uVar5 = 0x40;
    }
    param_2 = uVar5;
    if (*(int *)(iVar1 + 8) == 0) goto LAB_000753cc;
    uVar6 = *(uint *)(iVar1 + 0x10);
    uVar2 = (int)(uVar5 - uVar6) >> 0x1f;
    if ((int)((uVar5 - uVar6 ^ uVar2) - uVar2) < 0x28) {
      param_2 = 0x30;
      if (0x2f < (int)uVar6) {
        param_2 = uVar6;
      }
      goto LAB_000753cc;
    }
    if ((int)uVar5 < 0xc0) {
      uVar6 = uVar5 & 0x3f;
      if (9 < uVar6) {
        if (uVar6 < 0x20) {
          param_2 = (uVar5 & 0xffffffc0) + 10;
        }
        else if (uVar6 < 0x36) {
          param_2 = (uVar5 & 0xffffffc0) + 0x36;
        }
      }
      goto LAB_000753cc;
    }
  }
  else {
    if ((in_EAX & 2) == 0) goto LAB_00075254;
LAB_000752f1:
    iVar7 = 0x62;
    for (iVar4 = 0; iVar4 < *(int *)(iVar1 + 8); iVar4 = iVar4 + 1) {
      uVar6 = *(uint *)(iVar1 + 0x10 + iVar4 * 0xc);
      uVar2 = param_2 - uVar6;
      uVar8 = (int)uVar2 >> 0x1f;
      iVar3 = (uVar2 ^ uVar8) - uVar8;
      if (iVar7 <= iVar3) {
        iVar3 = iVar7;
        uVar6 = uVar5;
      }
      iVar7 = iVar3;
      uVar5 = uVar6;
    }
    uVar6 = uVar5 + 0x20 & 0xffffffc0;
    if ((int)param_2 < (int)uVar5) {
      if ((int)param_2 < (int)(uVar6 - 0x2f)) {
        uVar5 = param_2;
      }
    }
    else if ((int)(uVar6 + 0x2f) < (int)param_2) {
      uVar5 = param_2;
    }
    if (!bVar9) {
      param_2 = 0x40;
      if (0x3f < (int)uVar5) {
        param_2 = uVar5 + 0x10 & 0xffffffc0;
      }
      goto LAB_000753cc;
    }
    if ((in_EAX & 8) == 0) {
      if ((int)uVar5 < 0x30) {
        param_2 = (int)(uVar5 + 0x40) >> 1;
        goto LAB_000753cc;
      }
      if ((int)uVar5 < 0x80) {
        uVar6 = uVar5 + 0x16 & 0xffffffc0;
        uVar5 = uVar6 - param_2;
        uVar2 = (int)uVar5 >> 0x1f;
        if ((int)((uVar5 ^ uVar2) - uVar2) < 0x10) {
          param_2 = uVar6;
        }
        else if ((int)param_2 < 0x30) {
          param_2 = (int)(param_2 + 0x40) >> 1;
        }
        goto LAB_000753cc;
      }
    }
    else {
      param_2 = 0x40;
      if ((int)uVar5 < 0x40) goto LAB_000753cc;
    }
  }
  param_2 = uVar5 + 0x20 & 0xffffffc0;
LAB_000753cc:
  if (bVar10) {
    param_2 = -param_2;
  }
  return param_2;
}



/* 0x000653e0 FUN_000753e0 */

void FUN_000753e0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_000751e1();
  *(int *)(param_2 + 8) = iVar1 + *(int *)(param_1 + 8);
  return;
}



/* 0x00065427 FUN_00075427 */

uint FUN_00075427(int param_1,uint param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_EDX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  if ((in_EAX & 4) == 0) {
    return param_2;
  }
  bVar9 = (int)param_2 < 0;
  if (bVar9) {
    param_2 = -param_2;
  }
  iVar1 = in_EDX + 0x28 + param_1 * 0x154;
  if (param_1 != 1) {
    uVar5 = in_EAX & 1;
  }
  else {
    uVar5 = in_EAX & 2;
  }
  if (uVar5 == 0) {
    if ((*(int *)(iVar1 + 8) == 0) ||
       (uVar5 = *(uint *)(iVar1 + 0x10), 0x4e < (param_2 - uVar5) + 0x27)) {
      if ((int)param_2 < 0x36) {
        param_2 = param_2 + ((int)(0x36 - param_2) >> 1);
      }
      else if ((int)param_2 < 0xc0) {
        uVar5 = param_2 & 0x3f;
        if (9 < uVar5) {
          if (uVar5 < 0x16) {
            param_2 = (param_2 & 0xffffffc0) + 10;
          }
          else if (uVar5 - 0x2a < 0xc) {
            param_2 = (param_2 & 0xffffffc0) + 0x36;
          }
        }
      }
    }
    else {
      param_2 = 0x30;
      if (0x2f < (int)uVar5) {
        param_2 = uVar5;
      }
    }
  }
  else {
    iVar7 = 0x62;
    uVar5 = param_2;
    for (iVar4 = 0; iVar4 < *(int *)(iVar1 + 8); iVar4 = iVar4 + 1) {
      uVar6 = *(uint *)(iVar1 + 0x10 + iVar4 * 0xc);
      uVar2 = param_2 - uVar6;
      uVar8 = (int)uVar2 >> 0x1f;
      iVar3 = (uVar2 ^ uVar8) - uVar8;
      if (iVar7 <= iVar3) {
        iVar3 = iVar7;
        uVar6 = uVar5;
      }
      iVar7 = iVar3;
      uVar5 = uVar6;
    }
    uVar2 = uVar5 + 0x20 & 0xffffffc0;
    uVar6 = param_2;
    if ((int)param_2 < (int)uVar5) {
      if ((int)(uVar2 - 0x2f) <= (int)param_2) {
        uVar6 = uVar5;
      }
    }
    else if ((int)param_2 <= (int)(uVar2 + 0x2f)) {
      uVar6 = uVar5;
    }
    if (param_1 != 1) {
      if ((in_EAX & 8) == 0) {
        if ((int)uVar6 < 0x30) {
          param_2 = (int)(uVar6 + 0x40) >> 1;
        }
        else if ((int)uVar6 < 0x80) {
          param_2 = uVar6 + 0x16 & 0xffffffc0;
        }
        else {
          param_2 = uVar6 + 0x20 & 0xffffffc0;
        }
      }
      else {
        param_2 = 0x40;
        if (0x3f < (int)uVar6) {
          param_2 = uVar6 + 0x20 & 0xffffffc0;
        }
      }
    }
    else {
      param_2 = 0x40;
      if (0x3f < (int)uVar6) {
        param_2 = uVar6 + 0x10 & 0xffffffc0;
      }
    }
  }
  if (bVar9) {
    param_2 = -param_2;
  }
  return param_2;
}



/* 0x000655cc FUN_000755cc */

uint FUN_000755cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_EDX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_1c;
  
  local_1c = 0x40;
  uVar6 = *(uint *)(in_EAX + 0x68) & 4;
  if (uVar6 == 0) {
    if (((*(byte *)(in_EDX + 0xc) & 1) == 0) || ((*(byte *)(param_1 + 0xc) & 1) == 0)) {
      local_1c = (uint)(param_3 == 1) * 2 + 0x3b;
    }
    else {
      local_1c = 0x31;
      if (param_3 == 1) {
        local_1c = 0x37;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(in_EDX + 4);
  iVar3 = FUN_00075427(param_3,iVar1 - iVar2);
  uVar8 = ((iVar1 + iVar2) / 2 + param_2) - iVar3 / 2;
  uVar4 = uVar8 & 0x3f;
  uVar7 = uVar8 + iVar3 & 0x3f;
  if ((uVar7 == 0) || (uVar4 == 0)) {
LAB_000757bb:
    uVar5 = 0;
LAB_000757bd:
    if (uVar6 != 0) goto LAB_00075790;
  }
  else {
    uVar5 = 0x40 - uVar4;
    if (iVar3 <= (int)local_1c) {
      if (iVar3 <= (int)uVar7) goto LAB_000757bb;
      if ((int)uVar5 <= (int)uVar7) goto LAB_00075772;
      uVar5 = -uVar7;
      goto LAB_000757bd;
    }
    if ((local_1c < 0x40) &&
       ((((local_1c <= uVar4 || ((int)local_1c <= (int)uVar5)) || (local_1c <= uVar7)) ||
        ((int)local_1c <= (int)(0x40 - uVar7))))) goto LAB_000757bb;
    iVar9 = iVar3 % 0x40;
    if (iVar9 < 0x20) {
      if (((int)uVar7 <= iVar9) || ((int)uVar5 <= iVar9)) goto LAB_000757bb;
    }
    else {
      iVar9 = 0x40 - local_1c;
    }
    uVar4 = -(local_1c - uVar5);
    if ((int)(uVar5 - iVar9) < (int)(local_1c - uVar5)) {
      uVar4 = uVar5 - iVar9;
    }
    uVar5 = local_1c - uVar7;
    if ((int)(uVar7 - iVar9) <= (int)(local_1c - uVar7)) {
      uVar5 = -(uVar7 - iVar9);
    }
    if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <=
        (int)(((int)uVar5 >> 0x1f ^ uVar5) - ((int)uVar5 >> 0x1f))) {
      uVar5 = uVar4;
    }
LAB_00075772:
    if (uVar6 != 0) goto LAB_00075790;
    if (0xe < (int)uVar5) {
      uVar5 = 0xe;
      goto LAB_00075790;
    }
  }
  if ((int)uVar5 < -0xe) {
    uVar5 = 0xfffffff2;
  }
LAB_00075790:
  iVar9 = uVar8 + uVar5;
  if (iVar2 < iVar1) {
    *(int *)(in_EDX + 8) = iVar9;
    *(int *)(param_1 + 8) = iVar9 + iVar3;
  }
  else {
    *(int *)(in_EDX + 8) = iVar9 + iVar3;
    *(int *)(param_1 + 8) = iVar9;
  }
  return uVar5;
}



/* 0x000657d0 FUN_000757d0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_000757d0(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  uint in_EDX;
  int iVar4;
  
  if (in_EAX <= in_EDX) {
    iVar4 = *param_1 - param_2;
    iVar2 = *param_3 - param_4;
    if (param_2 == param_4) {
      for (; in_EAX <= in_EDX; in_EAX = in_EAX + 0x28) {
        iVar3 = iVar4;
        if (param_2 < *(int *)(in_EAX + 0x1c)) {
          iVar3 = iVar2;
        }
        *(int *)(in_EAX + 0x18) = iVar3 + *(int *)(in_EAX + 0x1c);
      }
    }
    else if (param_2 < param_4) {
      for (; in_EAX <= in_EDX; in_EAX = in_EAX + 0x28) {
        iVar3 = *(int *)(in_EAX + 0x1c);
        if (param_2 < iVar3) {
          if (iVar3 < param_4) {
            iVar1 = *param_1;
            iVar3 = FT_MulDiv(iVar3 - param_2,*param_3 - iVar1,param_4 - param_2);
            iVar3 = iVar3 + iVar1;
          }
          else {
            iVar3 = iVar3 + iVar2;
          }
        }
        else {
          iVar3 = iVar3 + iVar4;
        }
        *(int *)(in_EAX + 0x18) = iVar3;
      }
    }
    else {
      for (; in_EAX <= in_EDX; in_EAX = in_EAX + 0x28) {
        iVar3 = *(int *)(in_EAX + 0x1c);
        if (param_4 < iVar3) {
          if (iVar3 < param_2) {
            iVar1 = *param_1;
            iVar3 = FT_MulDiv(iVar3 - param_2,*param_3 - iVar1,param_4 - param_2);
            iVar3 = iVar3 + iVar1;
          }
          else {
            iVar3 = iVar3 + iVar4;
          }
        }
        else {
          iVar3 = iVar3 + iVar2;
        }
        *(int *)(in_EAX + 0x18) = iVar3;
      }
    }
  }
  return;
}



/* 0x00065908 FUN_00075908 */

void FUN_00075908(void)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  int in_EAX;
  ushort *puVar4;
  ushort *puVar5;
  ushort uVar6;
  int in_EDX;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 *local_30;
  
  puVar5 = *(ushort **)(in_EAX + 0x1c);
  puVar7 = puVar5 + *(int *)(in_EAX + 0x18) * 0x14;
  local_30 = *(undefined4 **)(in_EAX + 0x28);
  puVar1 = local_30 + *(int *)(in_EAX + 0x24);
  puVar4 = puVar5;
  if (in_EDX == 0) {
    for (; puVar4 < puVar7; puVar4 = puVar4 + 0x14) {
      *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(puVar4 + 2);
    }
    uVar6 = 0x40;
  }
  else {
    for (; puVar4 < puVar7; puVar4 = puVar4 + 0x14) {
      *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(puVar4 + 10);
      *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(puVar4 + 4);
    }
    uVar6 = 0x80;
  }
  do {
    if (puVar1 <= local_30) {
      if (in_EDX == 0) {
        for (; puVar5 < puVar7; puVar5 = puVar5 + 0x14) {
          *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(puVar5 + 0xc);
        }
      }
      else {
        for (; puVar5 < puVar7; puVar5 = puVar5 + 0x14) {
          *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(puVar5 + 0xc);
        }
      }
      return;
    }
    puVar4 = (ushort *)*local_30;
    puVar2 = *(ushort **)(puVar4 + 0x12);
    for (puVar9 = puVar4; puVar9 <= puVar2; puVar9 = puVar9 + 0x14) {
      if ((*puVar9 & uVar6) != 0) {
        puVar10 = puVar9;
        do {
          for (; (puVar11 = puVar10, puVar10 < puVar2 && ((uVar6 & puVar10[0x14]) != 0));
              puVar10 = puVar10 + 0x14) {
          }
          do {
            puVar3 = puVar11;
            puVar11 = puVar3 + 0x14;
            if (puVar2 < puVar11) {
              if (puVar9 == puVar10) {
                iVar8 = *(int *)(puVar9 + 0xc) - *(int *)(puVar9 + 0xe);
                if (iVar8 != 0) {
                  for (; puVar4 < puVar9; puVar4 = puVar4 + 0x14) {
                    *(int *)(puVar4 + 0xc) = *(int *)(puVar4 + 0xe) + iVar8;
                  }
                  for (; puVar9 + 0x14 <= puVar2; puVar9 = puVar9 + 0x14) {
                    *(int *)(puVar9 + 0x20) = *(int *)(puVar9 + 0x22) + iVar8;
                  }
                }
              }
              else {
                if (puVar10 < puVar2) {
                  FUN_000757d0(puVar10 + 0xc,*(undefined4 *)(puVar10 + 0xe),puVar9 + 0xc,
                               *(undefined4 *)(puVar9 + 0xe));
                }
                if (puVar5 < puVar9) {
                  FUN_000757d0(puVar10 + 0xc,*(undefined4 *)(puVar10 + 0xe),puVar9 + 0xc,
                               *(undefined4 *)(puVar9 + 0xe));
                }
              }
              goto LAB_00075984;
            }
          } while ((*puVar11 & uVar6) == 0);
          FUN_000757d0(puVar10 + 0xc,*(undefined4 *)(puVar10 + 0xe),puVar3 + 0x20,
                       *(undefined4 *)(puVar3 + 0x22));
          puVar10 = puVar11;
        } while( true );
      }
    }
LAB_00075984:
    local_30 = local_30 + 1;
  } while( true );
}



/* 0x00065b10 FUN_00075b10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00075b10(undefined4 *param_1)

{
  char cVar1;
  char *in_EDX;
  
  *param_1 = in_EDX;
  do {
    cVar1 = *in_EDX;
    if (cVar1 == '\0') {
      return;
    }
    in_EDX = in_EDX + 1;
  } while (-1 < cVar1);
  Curl_infof();
  return;
}



/* 0x00065b49 FUN_00075b49 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_00075b49(void)

{
  char cVar1;
  int in_EAX;
  int in_EDX;
  
  if ((*(byte *)(in_EDX + 0x38) & 1) == 0) {
    return false;
  }
  if ((*(int *)(in_EAX + 8) == 0) ||
     (cVar1 = Curl_multi_canPipeline(*(int *)(in_EAX + 8)), cVar1 == '\0')) {
    return false;
  }
  if ((*(uint *)(in_EAX + 0x1d8) & 0xfffffffb) == 1) {
    return *(int *)(in_EAX + 0x1dc) != 1;
  }
  return false;
}



/* 0x00065ba0 FUN_00075ba0 */

void FUN_00075ba0(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x24))();
  return;
}



/* 0x00065bb2 FUN_00075bb2 */

void FUN_00075bb2(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x28))();
  return;
}



/* 0x00065bc4 FUN_00075bc4 */

void FUN_00075bc4(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x24))();
  return;
}



/* 0x00065bd6 FUN_00075bd6 */

void FUN_00075bd6(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x28))();
  return;
}



/* 0x00065be8 FUN_00075be8 */

void FUN_00075be8(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x34))();
  return;
}



/* 0x00065c00 FUN_00075c00 */

void FUN_00075c00(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x34))();
  return;
}



/* 0x00065c16 FUN_00075c16 */

void FUN_00075c16(void)

{
  int *in_EAX;
  int in_EDX;
  
  in_EAX[2] = 0;
  *in_EAX = in_EDX;
  in_EAX[in_EDX + 3] = 0;
  return;
}



/* 0x00065c28 FUN_00075c28 */

void FUN_00075c28(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  
  LOCK();
  piVar1 = (int *)(in_EAX + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    FUN_0029f610();
  }
  return;
}



/* 0x00065c4a FUN_00075c4a */

void FUN_00075c4a(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  
  LOCK();
  piVar1 = (int *)(in_EAX + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    FUN_002a3b30();
  }
  return;
}



/* 0x00065c6c FUN_00075c6c */

void FUN_00075c6c(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x28))();
  return;
}



/* 0x00065c7e FUN_00075c7e */

void FUN_00075c7e(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x24))();
  return;
}



/* 0x00065c90 FUN_00075c90 */

void FUN_00075c90(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x28))();
  return;
}



/* 0x00065ca2 FUN_00075ca2 */

void FUN_00075ca2(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x24))();
  return;
}



/* 0x00085380 FUN_00095380 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00095380(undefined4 param_1)

{
  __cxa_atexit(&LAB_00095360,param_1,&PTR_LOOP_00344000);
  return;
}



/* 0x000853c0 FUN_000953c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_000953c0(void)

{
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x0008c810 FUN_0009c810 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0009d048) */
/* WARNING: Removing unreachable block (ram,0x0009d075) */
/* WARNING: Removing unreachable block (ram,0x0009d12d) */

void FUN_0009c810(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int in_EAX;
  uint uVar20;
  int *in_EDX;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_14 = 0x9c81b;
  uVar1 = *(uint *)(in_EAX + 0xc);
  uVar2 = *(uint *)(in_EAX + 0x10);
  uVar3 = *(uint *)(in_EAX + 0x14);
  if (((uint)in_EDX & 3) != 0) {
    local_50 = *in_EDX;
    local_4c = in_EDX[1];
    local_48 = in_EDX[2];
    local_44 = in_EDX[3];
    local_40 = in_EDX[4];
    local_3c = in_EDX[5];
    local_38 = in_EDX[6];
    local_34 = in_EDX[7];
    local_30 = in_EDX[8];
    local_2c = in_EDX[9];
    local_28 = in_EDX[10];
    local_24 = in_EDX[0xb];
    local_20 = in_EDX[0xc];
    local_1c = in_EDX[0xd];
    local_18 = in_EDX[0xe];
    local_14 = in_EDX[0xf];
    in_EDX = &local_50;
  }
  iVar4 = *in_EDX;
  uVar21 = *(int *)(in_EAX + 8) + (~uVar1 & uVar3 | uVar2 & uVar1) + -0x28955b88 + iVar4;
  uVar21 = (uVar21 >> 0x19 | uVar21 * 0x80) + uVar1;
  iVar5 = in_EDX[1];
  uVar20 = (~uVar21 & uVar2 | uVar21 & uVar1) + iVar5 + uVar3 + -0x173848aa;
  iVar6 = in_EDX[2];
  uVar20 = (uVar20 >> 0x14 | uVar20 * 0x1000) + uVar21;
  uVar22 = uVar2 + iVar6 + 0x242070db + (~uVar20 & uVar1 | uVar21 & uVar20);
  iVar7 = in_EDX[3];
  uVar23 = (uVar22 >> 0xf | uVar22 * 0x20000) + uVar20;
  uVar22 = (~uVar23 & uVar21 | uVar23 & uVar20) + uVar1 + iVar7 + -0x3e423112;
  iVar8 = in_EDX[4];
  uVar22 = (uVar22 >> 10 | uVar22 * 0x400000) + uVar23;
  uVar21 = (~uVar22 & uVar20 | uVar22 & uVar23) + iVar8 + uVar21 + -0xa83f051;
  uVar21 = (uVar21 >> 0x19 | uVar21 * 0x80) + uVar22;
  iVar9 = in_EDX[5];
  uVar20 = (~uVar21 & uVar23 | uVar21 & uVar22) + iVar9 + uVar20 + 0x4787c62a;
  iVar10 = in_EDX[6];
  uVar20 = (uVar20 >> 0x14 | uVar20 * 0x1000) + uVar21;
  uVar23 = (~uVar20 & uVar22 | uVar21 & uVar20) + iVar10 + uVar23 + -0x57cfb9ed;
  iVar11 = in_EDX[7];
  uVar24 = (uVar23 >> 0xf | uVar23 * 0x20000) + uVar20;
  uVar22 = (~uVar24 & uVar21 | uVar24 & uVar20) + iVar11 + uVar22 + -0x2b96aff;
  iVar12 = in_EDX[8];
  uVar22 = (uVar22 >> 10 | uVar22 * 0x400000) + uVar24;
  uVar21 = (~uVar22 & uVar20 | uVar22 & uVar24) + iVar12 + uVar21 + 0x698098d8;
  iVar13 = in_EDX[9];
  uVar23 = (uVar21 >> 0x19 | uVar21 * 0x80) + uVar22;
  uVar21 = (~uVar23 & uVar24 | uVar23 & uVar22) + iVar13 + uVar20 + -0x74bb0851;
  uVar20 = (uVar21 >> 0x14 | uVar21 * 0x1000) + uVar23;
  iVar14 = in_EDX[10];
  uVar21 = (~uVar20 & uVar22 | uVar20 & uVar23) + iVar14 + uVar24 + -0xa44f;
  uVar24 = (uVar21 >> 0xf | uVar21 * 0x20000) + uVar20;
  iVar15 = in_EDX[0xb];
  uVar21 = (~uVar24 & uVar23 | uVar24 & uVar20) + iVar15 + uVar22 + -0x76a32842;
  uVar21 = (uVar21 >> 10 | uVar21 * 0x400000) + uVar24;
  iVar16 = in_EDX[0xc];
  uVar22 = (~uVar21 & uVar20 | uVar21 & uVar24) + iVar16 + uVar23 + 0x6b901122;
  iVar17 = in_EDX[0xd];
  uVar23 = (uVar22 >> 0x19 | uVar22 * 0x80) + uVar21;
  iVar18 = in_EDX[0xe];
  uVar20 = (~uVar23 & uVar24 | uVar23 & uVar21) + iVar17 + uVar20 + -0x2678e6d;
  iVar19 = in_EDX[0xf];
  uVar20 = (uVar20 >> 0x14 | uVar20 * 0x1000) + uVar23;
  uVar22 = (~uVar20 & uVar21 | uVar23 & uVar20) + uVar24 + iVar18 + -0x5986bc72;
  uVar22 = (uVar22 >> 0xf | uVar22 * 0x20000) + uVar20;
  uVar21 = uVar21 + iVar19 + 0x49b40821 + (~uVar22 & uVar23 | uVar22 & uVar20);
  uVar24 = (uVar21 >> 10 | uVar21 * 0x400000) + uVar22;
  uVar21 = (uVar24 & uVar20 | ~uVar20 & uVar22) + uVar23 + iVar5 + -0x9e1da9e;
  uVar23 = (uVar21 >> 0x1b | uVar21 * 0x20) + uVar24;
  uVar21 = iVar10 + uVar20 + -0x3fbf4cc0 + (uVar23 & uVar22 | ~uVar22 & uVar24);
  uVar20 = (uVar21 >> 0x17 | uVar21 * 0x200) + uVar23;
  uVar21 = iVar15 + 0x265e5a51 + uVar22 + (uVar20 & uVar24 | ~uVar24 & uVar23);
  uVar22 = (uVar21 >> 0x12 | uVar21 * 0x4000) + uVar20;
  uVar21 = (uVar22 & uVar23 | ~uVar23 & uVar20) + uVar24 + iVar4 + -0x16493856;
  uVar21 = (uVar21 >> 0xc | uVar21 * 0x100000) + uVar22;
  uVar23 = iVar9 + uVar23 + -0x29d0efa3 + (uVar21 & uVar20 | ~uVar20 & uVar22);
  uVar24 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar21;
  uVar20 = iVar14 + 0x2441453 + uVar20 + (uVar24 & uVar22 | ~uVar22 & uVar21);
  uVar20 = (uVar20 >> 0x17 | uVar20 * 0x200) + uVar24;
  uVar22 = (uVar20 & uVar21 | ~uVar21 & uVar24) + iVar19 + -0x275e197f + uVar22;
  uVar22 = (uVar22 >> 0x12 | uVar22 * 0x4000) + uVar20;
  uVar21 = iVar8 + uVar21 + -0x182c0438 + (uVar22 & uVar24 | ~uVar24 & uVar20);
  uVar23 = (uVar21 >> 0xc | uVar21 * 0x100000) + uVar22;
  uVar21 = (uVar23 & uVar20 | ~uVar20 & uVar22) + iVar13 + 0x21e1cde6 + uVar24;
  uVar21 = (uVar21 >> 0x1b | uVar21 * 0x20) + uVar23;
  uVar20 = (uVar21 & uVar22 | ~uVar22 & uVar23) + iVar18 + uVar20 + -0x3cc8f82a;
  uVar20 = (uVar20 >> 0x17 | uVar20 * 0x200) + uVar21;
  uVar22 = iVar7 + uVar22 + -0xb2af279 + (uVar20 & uVar23 | ~uVar23 & uVar21);
  uVar24 = (uVar22 >> 0x12 | uVar22 * 0x4000) + uVar20;
  uVar22 = (uVar24 & uVar21 | ~uVar21 & uVar20) + iVar12 + 0x455a14ed + uVar23;
  uVar22 = (uVar22 >> 0xc | uVar22 * 0x100000) + uVar24;
  uVar21 = (uVar22 & uVar20 | ~uVar20 & uVar24) + iVar17 + uVar21 + -0x561c16fb;
  uVar21 = (uVar21 >> 0x1b | uVar21 * 0x20) + uVar22;
  uVar20 = iVar6 + uVar20 + -0x3105c08 + (uVar21 & uVar24 | ~uVar24 & uVar22);
  uVar23 = (uVar20 >> 0x17 | uVar20 * 0x200) + uVar21;
  uVar20 = (uVar23 & uVar22 | ~uVar22 & uVar21) + iVar11 + 0x676f02d9 + uVar24;
  uVar20 = (uVar20 >> 0x12 | uVar20 * 0x4000) + uVar23;
  uVar22 = (uVar20 & uVar21 | ~uVar21 & uVar23) + iVar16 + uVar22 + -0x72d5b376;
  uVar22 = (uVar22 >> 0xc | uVar22 * 0x100000) + uVar20;
  uVar21 = (uVar20 ^ uVar23 ^ uVar22) + iVar9 + -0x5c6be + uVar21;
  uVar21 = (uVar21 >> 0x1c | uVar21 * 0x10) + uVar22;
  uVar23 = (uVar22 ^ uVar20 ^ uVar21) + iVar12 + -0x788e097f + uVar23;
  uVar23 = (uVar23 >> 0x15 | uVar23 * 0x800) + uVar21;
  uVar20 = (uVar21 ^ uVar22 ^ uVar23) + iVar15 + 0x6d9d6122 + uVar20;
  uVar20 = (uVar20 >> 0x10 | uVar20 * 0x10000) + uVar23;
  uVar22 = (uVar23 ^ uVar21 ^ uVar20) + iVar18 + -0x21ac7f4 + uVar22;
  uVar22 = (uVar22 >> 9 | uVar22 * 0x800000) + uVar20;
  uVar21 = (uVar20 ^ uVar23 ^ uVar22) + iVar5 + -0x5b4115bc + uVar21;
  uVar21 = (uVar21 >> 0x1c | uVar21 * 0x10) + uVar22;
  uVar23 = (uVar22 ^ uVar20 ^ uVar21) + iVar8 + 0x4bdecfa9 + uVar23;
  uVar23 = (uVar23 >> 0x15 | uVar23 * 0x800) + uVar21;
  uVar20 = (uVar21 ^ uVar22 ^ uVar23) + iVar11 + uVar20 + -0x944b4a0;
  uVar20 = (uVar20 >> 0x10 | uVar20 * 0x10000) + uVar23;
  uVar22 = (uVar23 ^ uVar21 ^ uVar20) + iVar14 + -0x41404390 + uVar22;
  uVar22 = (uVar22 >> 9 | uVar22 * 0x800000) + uVar20;
  uVar21 = iVar17 + uVar21 + 0x289b7ec6 + (uVar20 ^ uVar23 ^ uVar22);
  uVar24 = (uVar21 >> 0x1c | uVar21 * 0x10) + uVar22;
  uVar21 = uVar23 + iVar4 + -0x155ed806 + (uVar22 ^ uVar20 ^ uVar24);
  uVar23 = (uVar21 >> 0x15 | uVar21 * 0x800) + uVar24;
  uVar21 = (uVar24 ^ uVar22 ^ uVar23) + uVar20 + iVar7 + -0x2b10cf7b;
  uVar21 = (uVar21 >> 0x10 | uVar21 * 0x10000) + uVar23;
  uVar20 = iVar10 + uVar22 + 0x4881d05 + (uVar23 ^ uVar24 ^ uVar21);
  uVar20 = (uVar20 >> 9 | uVar20 * 0x800000) + uVar21;
  uVar22 = uVar24 + iVar13 + -0x262b2fc7 + (uVar21 ^ uVar23 ^ uVar20);
  uVar24 = (uVar22 >> 0x1c | uVar22 * 0x10) + uVar20;
  uVar22 = (uVar20 ^ uVar21 ^ uVar24) + uVar23 + iVar16 + -0x1924661b;
  uVar22 = (uVar22 >> 0x15 | uVar22 * 0x800) + uVar24;
  uVar21 = iVar19 + uVar21 + 0x1fa27cf8 + (uVar24 ^ uVar20 ^ uVar22);
  uVar23 = (uVar21 >> 0x10 | uVar21 * 0x10000) + uVar22;
  uVar21 = uVar20 + iVar6 + -0x3b53a99b + (uVar22 ^ uVar24 ^ uVar23);
  uVar20 = (uVar21 >> 9 | uVar21 * 0x800000) + uVar23;
  uVar21 = ((~uVar22 | uVar20) ^ uVar23) + uVar24 + iVar4 + -0xbd6ddbc;
  uVar21 = (uVar21 >> 0x1a | uVar21 * 0x40) + uVar20;
  uVar22 = ((~uVar23 | uVar21) ^ uVar20) + iVar11 + uVar22 + 0x432aff97;
  uVar22 = (uVar22 >> 0x16 | uVar22 * 0x400) + uVar21;
  uVar23 = ((~uVar20 | uVar22) ^ uVar21) + iVar18 + uVar23 + -0x546bdc59;
  uVar23 = (uVar23 >> 0x11 | uVar23 * 0x8000) + uVar22;
  uVar20 = ((~uVar21 | uVar23) ^ uVar22) + iVar9 + -0x36c5fc7 + uVar20;
  uVar20 = (uVar20 >> 0xb | uVar20 * 0x200000) + uVar23;
  uVar21 = ((~uVar22 | uVar20) ^ uVar23) + iVar16 + uVar21 + 0x655b59c3;
  uVar21 = (uVar21 >> 0x1a | uVar21 * 0x40) + uVar20;
  uVar22 = ((~uVar23 | uVar21) ^ uVar20) + iVar7 + uVar22 + -0x70f3336e;
  uVar22 = (uVar22 >> 0x16 | uVar22 * 0x400) + uVar21;
  uVar23 = ((~uVar20 | uVar22) ^ uVar21) + iVar14 + uVar23 + -0x100b83;
  uVar23 = (uVar23 >> 0x11 | uVar23 * 0x8000) + uVar22;
  uVar20 = ((~uVar21 | uVar23) ^ uVar22) + iVar5 + -0x7a7ba22f + uVar20;
  uVar20 = (uVar20 >> 0xb | uVar20 * 0x200000) + uVar23;
  uVar21 = ((~uVar22 | uVar20) ^ uVar23) + iVar12 + uVar21 + 0x6fa87e4f;
  uVar21 = (uVar21 >> 0x1a | uVar21 * 0x40) + uVar20;
  uVar22 = ((~uVar23 | uVar21) ^ uVar20) + iVar19 + -0x1d31920 + uVar22;
  uVar22 = (uVar22 >> 0x16 | uVar22 * 0x400) + uVar21;
  uVar23 = ((~uVar20 | uVar22) ^ uVar21) + iVar10 + -0x5cfebcec + uVar23;
  uVar24 = (uVar23 >> 0x11 | uVar23 * 0x8000) + uVar22;
  uVar20 = ((~uVar21 | uVar24) ^ uVar22) + iVar17 + uVar20 + 0x4e0811a1;
  uVar20 = (uVar20 >> 0xb | uVar20 * 0x200000) + uVar24;
  uVar21 = ((~uVar22 | uVar20) ^ uVar24) + iVar8 + -0x8ac817e + uVar21;
  uVar21 = (uVar21 >> 0x1a | uVar21 * 0x40) + uVar20;
  uVar22 = iVar15 + uVar22 + -0x42c50dcb + ((~uVar24 | uVar21) ^ uVar20);
  uVar23 = (uVar22 >> 0x16 | uVar22 * 0x400) + uVar21;
  uVar22 = ((~uVar20 | uVar23) ^ uVar21) + uVar24 + iVar6 + 0x2ad7d2bb;
  uVar22 = (uVar22 >> 0x11 | uVar22 * 0x8000) + uVar23;
  *(uint *)(in_EAX + 8) = *(int *)(in_EAX + 8) + uVar21;
  uVar21 = ((~uVar21 | uVar22) ^ uVar23) + uVar20 + iVar13 + -0x14792c6f;
  *(uint *)(in_EAX + 0x10) = uVar22 + uVar2;
  *(uint *)(in_EAX + 0x14) = uVar23 + uVar3;
  *(uint *)(in_EAX + 0xc) = (uVar21 >> 0xb | uVar21 * 0x200000) + uVar1 + uVar22;
  return;
}



/* 0x0008d630 FUN_0009d630 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0009d630(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  int in_EAX;
  size_t sVar1;
  void *pvVar2;
  int in_EDX;
  int iVar3;
  int iVar4;
  int iVar5;
  float in_XMM0_Da;
  float fVar6;
  float in_XMM1_Da;
  float fVar7;
  float fVar8;
  float in_XMM2_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_c0;
  int local_bc;
  float local_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_4c;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  if (in_EDX < 0xd) {
    local_3c = in_EDX;
    local_20 = in_XMM2_Da;
    while( true ) {
      local_38 = (local_20 + in_XMM0_Da) * 0.5;
      local_34 = (param_1 + in_XMM1_Da) * 0.5;
      fVar7 = (param_2 + local_20) * 0.5;
      param_2 = (param_2 + param_4) * 0.5;
      fVar6 = (param_3 + param_1) * 0.5;
      param_3 = (param_3 + param_5) * 0.5;
      local_30 = (local_38 + fVar7) * 0.5;
      local_20 = (fVar7 + param_2) * 0.5;
      param_1 = (fVar6 + param_3) * 0.5;
      local_2c = (local_34 + fVar6) * 0.5;
      fVar7 = (local_20 + local_30) * 0.5;
      fVar8 = param_4 - in_XMM0_Da;
      fVar9 = param_5 - in_XMM1_Da;
      fVar22 = (local_2c + param_1) * 0.5;
      fVar10 = fVar9 * fVar9 + fVar8 * fVar8;
      fVar6 = (fVar22 - in_XMM1_Da) * fVar9 + (fVar7 - in_XMM0_Da) * fVar8;
      if (0.0 < fVar10) {
        fVar6 = fVar6 / fVar10;
      }
      if (1.0 <= fVar6) {
        fVar6 = 1.0;
      }
      fVar10 = 0.0;
      if (0.0 <= fVar6) {
        fVar10 = fVar6;
      }
      fVar8 = (in_XMM0_Da - fVar7) + fVar8 * fVar10;
      fVar6 = (in_XMM1_Da - fVar22) + fVar9 * fVar10;
      if ((0 < local_3c) &&
         (fVar8 * fVar8 + fVar6 * fVar6 < *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))
         ) break;
      local_3c = local_3c + 1;
      if (local_3c == 0xd) {
        return;
      }
      local_4c = local_3c;
      while( true ) {
        local_24 = (local_38 + in_XMM0_Da) * 0.5;
        local_44 = (local_34 + in_XMM1_Da) * 0.5;
        fVar6 = (local_38 + local_30) * 0.5;
        fVar8 = (local_34 + local_2c) * 0.5;
        local_30 = (fVar7 + local_30) * 0.5;
        local_2c = (fVar22 + local_2c) * 0.5;
        local_28 = (fVar6 + local_24) * 0.5;
        local_48 = (local_44 + fVar8) * 0.5;
        local_34 = (fVar8 + local_2c) * 0.5;
        local_38 = (fVar6 + local_30) * 0.5;
        fVar9 = fVar7 - in_XMM0_Da;
        fVar10 = fVar22 - in_XMM1_Da;
        fVar8 = (local_38 + local_28) * 0.5;
        fVar23 = (local_34 + local_48) * 0.5;
        fVar11 = fVar10 * fVar10 + fVar9 * fVar9;
        fVar6 = (fVar23 - in_XMM1_Da) * fVar10 + (fVar8 - in_XMM0_Da) * fVar9;
        if (0.0 < fVar11) {
          fVar6 = fVar6 / fVar11;
        }
        if (1.0 <= fVar6) {
          fVar6 = 1.0;
        }
        fVar11 = 0.0;
        if (0.0 <= fVar6) {
          fVar11 = fVar6;
        }
        fVar9 = (in_XMM0_Da - fVar8) + fVar9 * fVar11;
        fVar6 = (in_XMM1_Da - fVar23) + fVar10 * fVar11;
        if ((0 < local_4c) &&
           (fVar9 * fVar9 + fVar6 * fVar6 <
            *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
        local_4c = local_4c + 1;
        if (local_4c == 0xd) goto LAB_0009e5a7;
        local_40 = local_4c;
        while( true ) {
          local_60 = (local_24 + in_XMM0_Da) * 0.5;
          local_68 = (local_44 + in_XMM1_Da) * 0.5;
          fVar6 = (local_24 + local_28) * 0.5;
          fVar9 = (local_44 + local_48) * 0.5;
          local_28 = (fVar8 + local_28) * 0.5;
          local_48 = (fVar23 + local_48) * 0.5;
          local_64 = (fVar6 + local_60) * 0.5;
          local_6c = (local_68 + fVar9) * 0.5;
          local_44 = (fVar9 + local_48) * 0.5;
          local_24 = (fVar6 + local_28) * 0.5;
          fVar10 = fVar8 - in_XMM0_Da;
          fVar11 = fVar23 - in_XMM1_Da;
          fVar9 = (local_24 + local_64) * 0.5;
          fVar24 = (local_44 + local_6c) * 0.5;
          fVar12 = fVar11 * fVar11 + fVar10 * fVar10;
          fVar6 = (fVar24 - in_XMM1_Da) * fVar11 + (fVar9 - in_XMM0_Da) * fVar10;
          if (0.0 < fVar12) {
            fVar6 = fVar6 / fVar12;
          }
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
          fVar12 = 0.0;
          if (0.0 <= fVar6) {
            fVar12 = fVar6;
          }
          fVar10 = (in_XMM0_Da - fVar9) + fVar10 * fVar12;
          fVar6 = (in_XMM1_Da - fVar24) + fVar11 * fVar12;
          if ((0 < local_40) &&
             (fVar10 * fVar10 + fVar6 * fVar6 <
              *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
          local_40 = local_40 + 1;
          if (local_40 == 0xd) goto LAB_0009e54f;
          local_c0 = in_XMM0_Da;
          local_78 = local_40;
          while( true ) {
            local_7c = (local_c0 + local_60) * 0.5;
            local_88 = (local_68 + in_XMM1_Da) * 0.5;
            fVar10 = (local_60 + local_64) * 0.5;
            fVar6 = (local_68 + local_6c) * 0.5;
            local_64 = (fVar9 + local_64) * 0.5;
            local_6c = (fVar24 + local_6c) * 0.5;
            local_84 = (local_7c + fVar10) * 0.5;
            local_80 = (local_88 + fVar6) * 0.5;
            local_60 = (fVar10 + local_64) * 0.5;
            local_68 = (fVar6 + local_6c) * 0.5;
            fVar10 = (local_60 + local_84) * 0.5;
            fVar12 = fVar24 - in_XMM1_Da;
            fVar11 = fVar9 - local_c0;
            fVar25 = (local_68 + local_80) * 0.5;
            fVar13 = fVar12 * fVar12 + fVar11 * fVar11;
            fVar6 = (fVar25 - in_XMM1_Da) * fVar12 + (fVar10 - local_c0) * fVar11;
            if (0.0 < fVar13) {
              fVar6 = fVar6 / fVar13;
            }
            if (1.0 <= fVar6) {
              fVar6 = 1.0;
            }
            fVar13 = 0.0;
            if (0.0 <= fVar6) {
              fVar13 = fVar6;
            }
            fVar11 = (local_c0 - fVar10) + fVar11 * fVar13;
            fVar6 = (in_XMM1_Da - fVar25) + fVar12 * fVar13;
            if ((0 < local_78) &&
               (fVar11 * fVar11 + fVar6 * fVar6 <
                *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
            local_78 = local_78 + 1;
            if (local_78 == 0xd) goto LAB_0009e46e;
            iVar4 = local_78;
            fVar6 = local_c0;
            local_c0 = in_XMM1_Da;
            while( true ) {
              local_a0 = (local_7c + fVar6) * 0.5;
              local_7c = local_7c + local_84;
              local_9c = (local_c0 + local_88) * 0.5;
              local_84 = (local_84 + fVar10) * 0.5;
              local_7c = local_7c * 0.5;
              fVar11 = (local_88 + local_80) * 0.5;
              local_80 = (fVar25 + local_80) * 0.5;
              local_a4 = (local_a0 + local_7c) * 0.5;
              local_b4 = (local_9c + fVar11) * 0.5;
              local_88 = (fVar11 + local_80) * 0.5;
              local_7c = (local_7c + local_84) * 0.5;
              fVar18 = (local_88 + local_b4) * 0.5;
              fVar14 = (local_7c + local_a4) * 0.5;
              fVar12 = fVar10 - fVar6;
              fVar15 = fVar25 - local_c0;
              fVar13 = fVar15 * fVar15 + fVar12 * fVar12;
              fVar11 = (fVar18 - local_c0) * fVar15 + (fVar14 - fVar6) * fVar12;
              if (0.0 < fVar13) {
                fVar11 = fVar11 / fVar13;
              }
              if (1.0 <= fVar11) {
                fVar11 = 1.0;
              }
              if (fVar11 <= 0.0) {
                fVar11 = 0.0;
              }
              fVar12 = (fVar6 - fVar14) + fVar12 * fVar11;
              fVar11 = (local_c0 - fVar18) + fVar11 * fVar15;
              if ((0 < iVar4) &&
                 (fVar12 * fVar12 + fVar11 * fVar11 <
                  *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
              iVar4 = iVar4 + 1;
              if (iVar4 == 0xd) goto LAB_0009e395;
              iVar3 = iVar4;
              while( true ) {
                fVar12 = (local_a0 + local_a4) * 0.5;
                local_a4 = (local_a4 + fVar14) * 0.5;
                fVar19 = (local_9c + local_c0) * 0.5;
                fVar11 = (local_9c + local_b4) * 0.5;
                local_b4 = (local_b4 + fVar18) * 0.5;
                fVar20 = (fVar19 + fVar11) * 0.5;
                fVar15 = (fVar12 + (local_a0 + fVar6) * 0.5) * 0.5;
                local_a0 = (fVar12 + local_a4) * 0.5;
                local_9c = (local_b4 + fVar11) * 0.5;
                fVar16 = (local_a0 + fVar15) * 0.5;
                fVar12 = fVar18 - local_c0;
                fVar21 = fVar14 - fVar6;
                fVar17 = (local_9c + fVar20) * 0.5;
                fVar13 = fVar21 * fVar21 + fVar12 * fVar12;
                fVar11 = (fVar17 - local_c0) * fVar12 + (fVar16 - fVar6) * fVar21;
                if (0.0 < fVar13) {
                  fVar11 = fVar11 / fVar13;
                }
                if (1.0 <= fVar11) {
                  fVar11 = 1.0;
                }
                if (fVar11 <= 0.0) {
                  fVar11 = 0.0;
                }
                fVar13 = (fVar6 - fVar16) + fVar21 * fVar11;
                fVar6 = (local_c0 - fVar17) + fVar11 * fVar12;
                if ((0 < iVar3) &&
                   (fVar13 * fVar13 + fVar6 * fVar6 <
                    *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
                iVar3 = iVar3 + 1;
                FUN_0009d630(fVar19,fVar15,fVar20,fVar16,fVar17);
                if (iVar3 == 0xd) goto LAB_0009e2d5;
                fVar6 = fVar16;
                local_c0 = fVar17;
              }
              iVar3 = *(int *)(in_EAX + 0x2808);
              iVar5 = *(int *)(in_EAX + 0x280c);
              if (iVar3 < iVar5) {
                pvVar2 = *(void **)(in_EAX + 0x2804);
LAB_0009e2b5:
                *(float *)((int)pvVar2 + iVar3 * 8) = fVar16;
                *(float *)((int)pvVar2 + iVar3 * 8 + 4) = fVar17;
                *(int *)(in_EAX + 0x2808) = iVar3 + 1;
              }
              else {
                if (iVar5 == 0) {
                  local_bc = 8;
                  sVar1 = 0x40;
                }
                else {
                  local_bc = iVar5 * 2;
                  sVar1 = iVar5 << 4;
                }
                pvVar2 = malloc(sVar1);
                if (pvVar2 != (void *)0x0) {
                  if (iVar3 != 0) {
                    memcpy(pvVar2,*(void **)(in_EAX + 0x2804),iVar3 * 8);
                  }
                  if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                    free(*(void **)(in_EAX + 0x2804));
                  }
                  iVar3 = *(int *)(in_EAX + 0x2808);
                  *(void **)(in_EAX + 0x2804) = pvVar2;
                  *(int *)(in_EAX + 0x280c) = local_bc;
                  goto LAB_0009e2b5;
                }
              }
LAB_0009e2d5:
              fVar6 = fVar14;
              local_c0 = fVar18;
            }
            iVar4 = *(int *)(in_EAX + 0x2808);
            iVar3 = *(int *)(in_EAX + 0x280c);
            if (iVar4 < iVar3) {
              pvVar2 = *(void **)(in_EAX + 0x2804);
LAB_0009e375:
              *(float *)((int)pvVar2 + iVar4 * 8) = fVar14;
              *(float *)((int)pvVar2 + iVar4 * 8 + 4) = fVar18;
              *(int *)(in_EAX + 0x2808) = iVar4 + 1;
            }
            else {
              if (iVar3 == 0) {
                local_c0 = 1.12104e-44;
                sVar1 = 0x40;
              }
              else {
                local_c0 = (float)(iVar3 * 2);
                sVar1 = iVar3 << 4;
              }
              pvVar2 = malloc(sVar1);
              if (pvVar2 != (void *)0x0) {
                if (iVar4 != 0) {
                  memcpy(pvVar2,*(void **)(in_EAX + 0x2804),iVar4 << 3);
                }
                if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                  free(*(void **)(in_EAX + 0x2804));
                }
                iVar4 = *(int *)(in_EAX + 0x2808);
                *(void **)(in_EAX + 0x2804) = pvVar2;
                *(float *)(in_EAX + 0x280c) = local_c0;
                goto LAB_0009e375;
              }
            }
LAB_0009e395:
            in_XMM1_Da = fVar25;
            local_c0 = fVar10;
          }
          iVar4 = *(int *)(in_EAX + 0x2808);
          iVar3 = *(int *)(in_EAX + 0x280c);
          if (iVar4 < iVar3) {
            pvVar2 = *(void **)(in_EAX + 0x2804);
LAB_0009e44e:
            *(float *)((int)pvVar2 + iVar4 * 8) = fVar10;
            *(float *)((int)pvVar2 + iVar4 * 8 + 4) = fVar25;
            *(int *)(in_EAX + 0x2808) = iVar4 + 1;
          }
          else {
            if (iVar3 == 0) {
              local_c0 = 1.12104e-44;
              sVar1 = 0x40;
            }
            else {
              local_c0 = (float)(iVar3 * 2);
              sVar1 = iVar3 << 4;
            }
            pvVar2 = malloc(sVar1);
            if (pvVar2 != (void *)0x0) {
              if (iVar4 != 0) {
                memcpy(pvVar2,*(void **)(in_EAX + 0x2804),iVar4 << 3);
              }
              if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                free(*(void **)(in_EAX + 0x2804));
              }
              iVar4 = *(int *)(in_EAX + 0x2808);
              *(void **)(in_EAX + 0x2804) = pvVar2;
              *(float *)(in_EAX + 0x280c) = local_c0;
              goto LAB_0009e44e;
            }
          }
LAB_0009e46e:
          in_XMM0_Da = fVar9;
          in_XMM1_Da = fVar24;
        }
        iVar4 = *(int *)(in_EAX + 0x2808);
        iVar3 = *(int *)(in_EAX + 0x280c);
        if (iVar4 < iVar3) {
          pvVar2 = *(void **)(in_EAX + 0x2804);
LAB_0009e52e:
          *(float *)((int)pvVar2 + iVar4 * 8) = fVar9;
          *(float *)((int)pvVar2 + iVar4 * 8 + 4) = fVar24;
          *(int *)(in_EAX + 0x2808) = iVar4 + 1;
        }
        else {
          if (iVar3 == 0) {
            sVar1 = 0x40;
            iVar5 = 8;
          }
          else {
            iVar5 = iVar3 * 2;
            sVar1 = iVar3 << 4;
          }
          pvVar2 = malloc(sVar1);
          if (pvVar2 != (void *)0x0) {
            if (iVar4 != 0) {
              memcpy(pvVar2,*(void **)(in_EAX + 0x2804),iVar4 * 8);
            }
            if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
              free(*(void **)(in_EAX + 0x2804));
            }
            *(void **)(in_EAX + 0x2804) = pvVar2;
            iVar4 = *(int *)(in_EAX + 0x2808);
            *(int *)(in_EAX + 0x280c) = iVar5;
            goto LAB_0009e52e;
          }
        }
LAB_0009e54f:
        in_XMM0_Da = fVar8;
        in_XMM1_Da = fVar23;
      }
      iVar4 = *(int *)(in_EAX + 0x2808);
      iVar3 = *(int *)(in_EAX + 0x280c);
      if (iVar4 < iVar3) {
        pvVar2 = *(void **)(in_EAX + 0x2804);
LAB_0009e580:
        *(float *)((int)pvVar2 + iVar4 * 8) = fVar8;
        *(float *)((int)pvVar2 + iVar4 * 8 + 4) = fVar23;
        *(int *)(in_EAX + 0x2808) = iVar4 + 1;
      }
      else {
        if (iVar3 == 0) {
          sVar1 = 0x40;
          iVar5 = 8;
        }
        else {
          iVar5 = iVar3 * 2;
          sVar1 = iVar3 << 4;
        }
        pvVar2 = malloc(sVar1);
        if (pvVar2 != (void *)0x0) {
          if (iVar4 != 0) {
            memcpy(pvVar2,*(void **)(in_EAX + 0x2804),iVar4 * 8);
          }
          if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
            free(*(void **)(in_EAX + 0x2804));
          }
          *(void **)(in_EAX + 0x2804) = pvVar2;
          iVar4 = *(int *)(in_EAX + 0x2808);
          *(int *)(in_EAX + 0x280c) = iVar5;
          goto LAB_0009e580;
        }
      }
LAB_0009e5a7:
      in_XMM0_Da = fVar7;
      in_XMM1_Da = fVar22;
    }
    iVar4 = *(int *)(in_EAX + 0x2808);
    iVar3 = *(int *)(in_EAX + 0x280c);
    if (iVar4 < iVar3) {
      pvVar2 = *(void **)(in_EAX + 0x2804);
    }
    else {
      if (iVar3 == 0) {
        local_c0 = 1.12104e-44;
        sVar1 = 0x40;
      }
      else {
        local_c0 = (float)(iVar3 * 2);
        sVar1 = iVar3 << 4;
      }
      pvVar2 = malloc(sVar1);
      if (pvVar2 == (void *)0x0) {
        return;
      }
      if (iVar4 != 0) {
        memcpy(pvVar2,*(void **)(in_EAX + 0x2804),iVar4 << 3);
      }
      if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
        free(*(void **)(in_EAX + 0x2804));
      }
      *(void **)(in_EAX + 0x2804) = pvVar2;
      *(float *)(in_EAX + 0x280c) = local_c0;
      iVar4 = *(int *)(in_EAX + 0x2808);
    }
    *(float *)((int)pvVar2 + iVar4 * 8) = fVar7;
    *(float *)((int)pvVar2 + iVar4 * 8 + 4) = fVar22;
    *(int *)(in_EAX + 0x2808) = iVar4 + 1;
  }
  return;
}



/* 0x0008e780 FUN_0009e780 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0009e780(float param_1,float param_2,float param_3)

{
  int in_EAX;
  void *pvVar1;
  int in_EDX;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float in_XMM0_Da;
  float fVar6;
  float in_XMM1_Da;
  float fVar7;
  float in_XMM2_Da;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int local_b4;
  int local_ac;
  float local_a4;
  float local_a0;
  float local_90;
  float local_8c;
  int local_88;
  float local_7c;
  float local_78;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  if (in_EDX < 0xd) {
    local_44 = in_EDX;
    local_20 = in_XMM2_Da;
    while( true ) {
      local_40 = (local_20 + in_XMM0_Da) * 0.5;
      local_3c = (param_1 + in_XMM1_Da) * 0.5;
      param_1 = (param_1 + param_3) * 0.5;
      local_20 = (param_2 + local_20) * 0.5;
      fVar7 = param_2 - in_XMM0_Da;
      fVar8 = param_3 - in_XMM1_Da;
      fVar15 = (param_1 + local_3c) * 0.5;
      fVar18 = (local_20 + local_40) * 0.5;
      fVar9 = fVar8 * fVar8 + fVar7 * fVar7;
      fVar6 = (fVar15 - in_XMM1_Da) * fVar8 + (fVar18 - in_XMM0_Da) * fVar7;
      if (0.0 < fVar9) {
        fVar6 = fVar6 / fVar9;
      }
      if (1.0 <= fVar6) {
        fVar6 = 1.0;
      }
      fVar9 = 0.0;
      if (0.0 <= fVar6) {
        fVar9 = fVar6;
      }
      fVar7 = (in_XMM0_Da - fVar18) + fVar7 * fVar9;
      fVar6 = (in_XMM1_Da - fVar15) + fVar8 * fVar9;
      if ((0 < local_44) &&
         (fVar7 * fVar7 + fVar6 * fVar6 < *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))
         ) break;
      local_44 = local_44 + 1;
      if (local_44 == 0xd) {
        return;
      }
      local_54 = local_44;
      while( true ) {
        local_38 = (local_40 + in_XMM0_Da) * 0.5;
        local_34 = (local_3c + in_XMM1_Da) * 0.5;
        local_40 = (fVar18 + local_40) * 0.5;
        local_3c = (fVar15 + local_3c) * 0.5;
        fVar9 = (local_40 + local_38) * 0.5;
        fVar7 = fVar18 - in_XMM0_Da;
        fVar8 = fVar15 - in_XMM1_Da;
        fVar19 = (local_3c + local_34) * 0.5;
        fVar10 = fVar8 * fVar8 + fVar7 * fVar7;
        fVar6 = (fVar19 - in_XMM1_Da) * fVar8 + (fVar9 - in_XMM0_Da) * fVar7;
        if (0.0 < fVar10) {
          fVar6 = fVar6 / fVar10;
        }
        if (1.0 <= fVar6) {
          fVar6 = 1.0;
        }
        fVar10 = 0.0;
        if (0.0 <= fVar6) {
          fVar10 = fVar6;
        }
        fVar7 = (in_XMM0_Da - fVar9) + fVar7 * fVar10;
        fVar6 = (in_XMM1_Da - fVar19) + fVar8 * fVar10;
        if ((0 < local_54) &&
           (fVar7 * fVar7 + fVar6 * fVar6 <
            *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
        local_54 = local_54 + 1;
        if (local_54 == 0xd) goto LAB_0009f661;
        local_50 = local_54;
        while( true ) {
          local_30 = (local_38 + in_XMM0_Da) * 0.5;
          local_2c = (local_34 + in_XMM1_Da) * 0.5;
          local_38 = (fVar9 + local_38) * 0.5;
          local_34 = (fVar19 + local_34) * 0.5;
          fVar10 = (local_38 + local_30) * 0.5;
          fVar7 = fVar9 - in_XMM0_Da;
          fVar8 = fVar19 - in_XMM1_Da;
          fVar20 = (local_34 + local_2c) * 0.5;
          fVar11 = fVar8 * fVar8 + fVar7 * fVar7;
          fVar6 = (fVar20 - in_XMM1_Da) * fVar8 + (fVar10 - in_XMM0_Da) * fVar7;
          if (0.0 < fVar11) {
            fVar6 = fVar6 / fVar11;
          }
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
          fVar11 = 0.0;
          if (0.0 <= fVar6) {
            fVar11 = fVar6;
          }
          fVar7 = (in_XMM0_Da - fVar10) + fVar7 * fVar11;
          fVar6 = (in_XMM1_Da - fVar20) + fVar8 * fVar11;
          if ((0 < local_50) &&
             (fVar7 * fVar7 + fVar6 * fVar6 <
              *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
          local_50 = local_50 + 1;
          if (local_50 == 0xd) goto LAB_0009f7e5;
          local_4c = local_50;
          while( true ) {
            local_28 = (local_30 + in_XMM0_Da) * 0.5;
            local_24 = (local_2c + in_XMM1_Da) * 0.5;
            local_30 = (fVar10 + local_30) * 0.5;
            local_2c = (fVar20 + local_2c) * 0.5;
            fVar11 = (local_30 + local_28) * 0.5;
            fVar7 = fVar10 - in_XMM0_Da;
            fVar8 = fVar20 - in_XMM1_Da;
            fVar21 = (local_2c + local_24) * 0.5;
            fVar12 = fVar8 * fVar8 + fVar7 * fVar7;
            fVar6 = (fVar21 - in_XMM1_Da) * fVar8 + (fVar11 - in_XMM0_Da) * fVar7;
            if (0.0 < fVar12) {
              fVar6 = fVar6 / fVar12;
            }
            if (1.0 <= fVar6) {
              fVar6 = 1.0;
            }
            fVar12 = 0.0;
            if (0.0 <= fVar6) {
              fVar12 = fVar6;
            }
            fVar7 = (in_XMM0_Da - fVar11) + fVar7 * fVar12;
            fVar6 = (in_XMM1_Da - fVar21) + fVar8 * fVar12;
            if ((0 < local_4c) &&
               (fVar7 * fVar7 + fVar6 * fVar6 <
                *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
            local_4c = local_4c + 1;
            if (local_4c == 0xd) goto LAB_0009f619;
            local_48 = local_4c;
            while( true ) {
              local_7c = (local_28 + in_XMM0_Da) * 0.5;
              local_78 = (local_24 + in_XMM1_Da) * 0.5;
              local_28 = (fVar11 + local_28) * 0.5;
              local_24 = (fVar21 + local_24) * 0.5;
              fVar12 = (local_28 + local_7c) * 0.5;
              fVar7 = fVar11 - in_XMM0_Da;
              fVar8 = fVar21 - in_XMM1_Da;
              fVar22 = (local_24 + local_78) * 0.5;
              fVar13 = fVar8 * fVar8 + fVar7 * fVar7;
              fVar6 = (fVar22 - in_XMM1_Da) * fVar8 + (fVar12 - in_XMM0_Da) * fVar7;
              if (0.0 < fVar13) {
                fVar6 = fVar6 / fVar13;
              }
              if (1.0 <= fVar6) {
                fVar6 = 1.0;
              }
              fVar13 = 0.0;
              if (0.0 <= fVar6) {
                fVar13 = fVar6;
              }
              fVar7 = (in_XMM0_Da - fVar12) + fVar7 * fVar13;
              fVar6 = (in_XMM1_Da - fVar22) + fVar8 * fVar13;
              if ((0 < local_48) &&
                 (fVar7 * fVar7 + fVar6 * fVar6 <
                  *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
              local_48 = local_48 + 1;
              if (local_48 == 0xd) goto LAB_0009f5cd;
              local_88 = local_48;
              while( true ) {
                local_90 = (local_7c + in_XMM0_Da) * 0.5;
                local_8c = (local_78 + in_XMM1_Da) * 0.5;
                local_7c = (fVar12 + local_7c) * 0.5;
                local_78 = (fVar22 + local_78) * 0.5;
                fVar13 = (local_7c + local_90) * 0.5;
                fVar7 = fVar12 - in_XMM0_Da;
                fVar8 = fVar22 - in_XMM1_Da;
                fVar23 = (local_78 + local_8c) * 0.5;
                fVar14 = fVar8 * fVar8 + fVar7 * fVar7;
                fVar6 = (fVar23 - in_XMM1_Da) * fVar8 + (fVar13 - in_XMM0_Da) * fVar7;
                if (0.0 < fVar14) {
                  fVar6 = fVar6 / fVar14;
                }
                if (1.0 <= fVar6) {
                  fVar6 = 1.0;
                }
                fVar14 = 0.0;
                if (0.0 <= fVar6) {
                  fVar14 = fVar6;
                }
                fVar7 = (in_XMM0_Da - fVar13) + fVar7 * fVar14;
                fVar6 = (in_XMM1_Da - fVar23) + fVar8 * fVar14;
                if ((0 < local_88) &&
                   (fVar7 * fVar7 + fVar6 * fVar6 <
                    *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
                local_88 = local_88 + 1;
                if (local_88 == 0xd) goto LAB_0009f4ec;
                iVar4 = local_88;
                while( true ) {
                  local_a4 = (local_90 + in_XMM0_Da) * 0.5;
                  local_a0 = (local_8c + in_XMM1_Da) * 0.5;
                  local_90 = (fVar13 + local_90) * 0.5;
                  local_8c = (fVar23 + local_8c) * 0.5;
                  fVar16 = (local_90 + local_a4) * 0.5;
                  fVar17 = fVar23 - in_XMM1_Da;
                  fVar7 = (local_8c + local_a0) * 0.5;
                  fVar8 = fVar13 - in_XMM0_Da;
                  fVar6 = (fVar7 - in_XMM1_Da) * fVar17 + (fVar16 - in_XMM0_Da) * fVar8;
                  fVar14 = fVar17 * fVar17 + fVar8 * fVar8;
                  if (0.0 < fVar14) {
                    fVar6 = fVar6 / fVar14;
                  }
                  if (1.0 <= fVar6) {
                    fVar6 = 1.0;
                  }
                  if (fVar6 <= 0.0) {
                    fVar6 = 0.0;
                  }
                  fVar8 = (in_XMM0_Da - fVar16) + fVar8 * fVar6;
                  fVar6 = (in_XMM1_Da - fVar7) + fVar6 * fVar17;
                  if ((0 < iVar4) &&
                     (fVar8 * fVar8 + fVar6 * fVar6 <
                      *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
                  iVar4 = iVar4 + 1;
                  if (iVar4 == 0xd) goto LAB_0009f40d;
                  iVar3 = iVar4;
                  while( true ) {
                    fVar6 = local_a4 + in_XMM0_Da;
                    local_a4 = (local_a4 + fVar16) * 0.5;
                    fVar26 = (local_a0 + in_XMM1_Da) * 0.5;
                    fVar24 = fVar7 - in_XMM1_Da;
                    local_a0 = (local_a0 + fVar7) * 0.5;
                    fVar8 = (local_a4 + fVar6 * 0.5) * 0.5;
                    fVar14 = (local_a0 + fVar26) * 0.5;
                    fVar17 = fVar16 - in_XMM0_Da;
                    fVar25 = fVar24 * fVar24 + fVar17 * fVar17;
                    fVar6 = (fVar14 - in_XMM1_Da) * fVar24 + (fVar8 - in_XMM0_Da) * fVar17;
                    if (0.0 < fVar25) {
                      fVar6 = fVar6 / fVar25;
                    }
                    if (1.0 <= fVar6) {
                      fVar6 = 1.0;
                    }
                    if (fVar6 <= 0.0) {
                      fVar6 = 0.0;
                    }
                    fVar17 = (in_XMM0_Da - fVar8) + fVar17 * fVar6;
                    fVar6 = (in_XMM1_Da - fVar14) + fVar6 * fVar24;
                    if ((0 < iVar3) &&
                       (fVar17 * fVar17 + fVar6 * fVar6 <
                        *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818))) break;
                    iVar3 = iVar3 + 1;
                    FUN_0009e780(fVar26,fVar8,fVar14);
                    if (iVar3 == 0xd) goto LAB_0009f339;
                    in_XMM0_Da = fVar8;
                    in_XMM1_Da = fVar14;
                  }
                  iVar3 = *(int *)(in_EAX + 0x2808);
                  iVar5 = *(int *)(in_EAX + 0x280c);
                  if (iVar3 < iVar5) {
                    pvVar1 = *(void **)(in_EAX + 0x2804);
LAB_0009f31f:
                    *(float *)((int)pvVar1 + iVar3 * 8 + 4) = fVar14;
                    *(float *)((int)pvVar1 + iVar3 * 8) = fVar8;
                    *(int *)(in_EAX + 0x2808) = iVar3 + 1;
                  }
                  else {
                    if (iVar5 == 0) {
                      local_ac = 8;
                      sVar2 = 0x40;
                    }
                    else {
                      local_ac = iVar5 * 2;
                      sVar2 = iVar5 << 4;
                    }
                    pvVar1 = malloc(sVar2);
                    if (pvVar1 != (void *)0x0) {
                      if (iVar3 != 0) {
                        memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar3 * 8);
                      }
                      if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                        free(*(void **)(in_EAX + 0x2804));
                      }
                      *(void **)(in_EAX + 0x2804) = pvVar1;
                      *(int *)(in_EAX + 0x280c) = local_ac;
                      iVar3 = *(int *)(in_EAX + 0x2808);
                      goto LAB_0009f31f;
                    }
                  }
LAB_0009f339:
                  in_XMM1_Da = fVar7;
                  in_XMM0_Da = fVar16;
                }
                iVar4 = *(int *)(in_EAX + 0x2808);
                iVar3 = *(int *)(in_EAX + 0x280c);
                if (iVar4 < iVar3) {
                  pvVar1 = *(void **)(in_EAX + 0x2804);
LAB_0009f3ed:
                  *(float *)((int)pvVar1 + iVar4 * 8) = fVar16;
                  *(float *)((int)pvVar1 + iVar4 * 8 + 4) = fVar7;
                  *(int *)(in_EAX + 0x2808) = iVar4 + 1;
                }
                else {
                  if (iVar3 == 0) {
                    local_b4 = 8;
                    sVar2 = 0x40;
                  }
                  else {
                    local_b4 = iVar3 * 2;
                    sVar2 = iVar3 << 4;
                  }
                  pvVar1 = malloc(sVar2);
                  if (pvVar1 != (void *)0x0) {
                    if (iVar4 != 0) {
                      memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar4 << 3);
                    }
                    if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                      free(*(void **)(in_EAX + 0x2804));
                    }
                    iVar4 = *(int *)(in_EAX + 0x2808);
                    *(void **)(in_EAX + 0x2804) = pvVar1;
                    *(int *)(in_EAX + 0x280c) = local_b4;
                    goto LAB_0009f3ed;
                  }
                }
LAB_0009f40d:
                in_XMM1_Da = fVar23;
                in_XMM0_Da = fVar13;
              }
              iVar4 = *(int *)(in_EAX + 0x2808);
              iVar3 = *(int *)(in_EAX + 0x280c);
              if (iVar4 < iVar3) {
                pvVar1 = *(void **)(in_EAX + 0x2804);
LAB_0009f4cc:
                *(float *)((int)pvVar1 + iVar4 * 8) = fVar13;
                *(float *)((int)pvVar1 + iVar4 * 8 + 4) = fVar23;
                *(int *)(in_EAX + 0x2808) = iVar4 + 1;
              }
              else {
                if (iVar3 == 0) {
                  local_b4 = 8;
                  sVar2 = 0x40;
                }
                else {
                  local_b4 = iVar3 * 2;
                  sVar2 = iVar3 << 4;
                }
                pvVar1 = malloc(sVar2);
                if (pvVar1 != (void *)0x0) {
                  if (iVar4 != 0) {
                    memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar4 << 3);
                  }
                  if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                    free(*(void **)(in_EAX + 0x2804));
                  }
                  iVar4 = *(int *)(in_EAX + 0x2808);
                  *(void **)(in_EAX + 0x2804) = pvVar1;
                  *(int *)(in_EAX + 0x280c) = local_b4;
                  goto LAB_0009f4cc;
                }
              }
LAB_0009f4ec:
              in_XMM1_Da = fVar22;
              in_XMM0_Da = fVar12;
            }
            iVar4 = *(int *)(in_EAX + 0x2808);
            iVar3 = *(int *)(in_EAX + 0x280c);
            if (iVar4 < iVar3) {
              pvVar1 = *(void **)(in_EAX + 0x2804);
LAB_0009f5ac:
              *(float *)((int)pvVar1 + iVar4 * 8) = fVar12;
              *(float *)((int)pvVar1 + iVar4 * 8 + 4) = fVar22;
              *(int *)(in_EAX + 0x2808) = iVar4 + 1;
            }
            else {
              if (iVar3 == 0) {
                sVar2 = 0x40;
                iVar5 = 8;
              }
              else {
                iVar5 = iVar3 * 2;
                sVar2 = iVar3 << 4;
              }
              pvVar1 = malloc(sVar2);
              if (pvVar1 != (void *)0x0) {
                if (iVar4 != 0) {
                  memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar4 * 8);
                }
                if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                  free(*(void **)(in_EAX + 0x2804));
                }
                *(void **)(in_EAX + 0x2804) = pvVar1;
                iVar4 = *(int *)(in_EAX + 0x2808);
                *(int *)(in_EAX + 0x280c) = iVar5;
                goto LAB_0009f5ac;
              }
            }
LAB_0009f5cd:
            in_XMM1_Da = fVar21;
            in_XMM0_Da = fVar11;
          }
          iVar4 = *(int *)(in_EAX + 0x2808);
          iVar3 = *(int *)(in_EAX + 0x280c);
          if (iVar4 < iVar3) {
            pvVar1 = *(void **)(in_EAX + 0x2804);
LAB_0009f5f8:
            *(float *)((int)pvVar1 + iVar4 * 8) = fVar11;
            *(float *)((int)pvVar1 + iVar4 * 8 + 4) = fVar21;
            *(int *)(in_EAX + 0x2808) = iVar4 + 1;
          }
          else {
            if (iVar3 == 0) {
              sVar2 = 0x40;
              iVar5 = 8;
            }
            else {
              iVar5 = iVar3 * 2;
              sVar2 = iVar3 << 4;
            }
            pvVar1 = malloc(sVar2);
            if (pvVar1 != (void *)0x0) {
              if (iVar4 != 0) {
                memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar4 * 8);
              }
              if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                free(*(void **)(in_EAX + 0x2804));
              }
              *(void **)(in_EAX + 0x2804) = pvVar1;
              iVar4 = *(int *)(in_EAX + 0x2808);
              *(int *)(in_EAX + 0x280c) = iVar5;
              goto LAB_0009f5f8;
            }
          }
LAB_0009f619:
          in_XMM1_Da = fVar20;
          in_XMM0_Da = fVar10;
        }
        iVar4 = *(int *)(in_EAX + 0x2808);
        iVar3 = *(int *)(in_EAX + 0x280c);
        if (iVar4 < iVar3) {
          pvVar1 = *(void **)(in_EAX + 0x2804);
LAB_0009f7c4:
          *(float *)((int)pvVar1 + iVar4 * 8) = fVar10;
          *(float *)((int)pvVar1 + iVar4 * 8 + 4) = fVar20;
          *(int *)(in_EAX + 0x2808) = iVar4 + 1;
        }
        else {
          if (iVar3 == 0) {
            sVar2 = 0x40;
            iVar5 = 8;
          }
          else {
            iVar5 = iVar3 * 2;
            sVar2 = iVar3 << 4;
          }
          pvVar1 = malloc(sVar2);
          if (pvVar1 != (void *)0x0) {
            if (iVar4 != 0) {
              memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar4 * 8);
            }
            if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
              free(*(void **)(in_EAX + 0x2804));
            }
            *(void **)(in_EAX + 0x2804) = pvVar1;
            iVar4 = *(int *)(in_EAX + 0x2808);
            *(int *)(in_EAX + 0x280c) = iVar5;
            goto LAB_0009f7c4;
          }
        }
LAB_0009f7e5:
        in_XMM1_Da = fVar19;
        in_XMM0_Da = fVar9;
      }
      iVar4 = *(int *)(in_EAX + 0x2808);
      iVar3 = *(int *)(in_EAX + 0x280c);
      if (iVar4 < iVar3) {
        pvVar1 = *(void **)(in_EAX + 0x2804);
LAB_0009f640:
        *(float *)((int)pvVar1 + iVar4 * 8) = fVar9;
        *(float *)((int)pvVar1 + iVar4 * 8 + 4) = fVar19;
        *(int *)(in_EAX + 0x2808) = iVar4 + 1;
      }
      else {
        if (iVar3 == 0) {
          sVar2 = 0x40;
          iVar5 = 8;
        }
        else {
          iVar5 = iVar3 * 2;
          sVar2 = iVar3 << 4;
        }
        pvVar1 = malloc(sVar2);
        if (pvVar1 != (void *)0x0) {
          if (iVar4 != 0) {
            memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar4 * 8);
          }
          if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
            free(*(void **)(in_EAX + 0x2804));
          }
          *(void **)(in_EAX + 0x2804) = pvVar1;
          iVar4 = *(int *)(in_EAX + 0x2808);
          *(int *)(in_EAX + 0x280c) = iVar5;
          goto LAB_0009f640;
        }
      }
LAB_0009f661:
      in_XMM1_Da = fVar15;
      in_XMM0_Da = fVar18;
    }
    iVar4 = *(int *)(in_EAX + 0x2808);
    iVar3 = *(int *)(in_EAX + 0x280c);
    if (iVar4 < iVar3) {
      pvVar1 = *(void **)(in_EAX + 0x2804);
    }
    else {
      if (iVar3 == 0) {
        local_b4 = 8;
        sVar2 = 0x40;
      }
      else {
        local_b4 = iVar3 * 2;
        sVar2 = iVar3 << 4;
      }
      pvVar1 = malloc(sVar2);
      if (pvVar1 == (void *)0x0) {
        return;
      }
      if (iVar4 != 0) {
        memcpy(pvVar1,*(void **)(in_EAX + 0x2804),iVar4 << 3);
      }
      if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
        free(*(void **)(in_EAX + 0x2804));
      }
      *(void **)(in_EAX + 0x2804) = pvVar1;
      *(int *)(in_EAX + 0x280c) = local_b4;
      iVar4 = *(int *)(in_EAX + 0x2808);
    }
    *(float *)((int)pvVar1 + iVar4 * 8) = fVar18;
    *(float *)((int)pvVar1 + iVar4 * 8 + 4) = fVar15;
    *(int *)(in_EAX + 0x2808) = iVar4 + 1;
  }
  return;
}



/* 0x0008f970 FUN_0009f970 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0009f970(byte *param_1)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  char *pcVar3;
  int iVar4;
  float fVar5;
  byte bVar6;
  byte *in_EDX;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  byte bVar17;
  double dVar18;
  byte *local_64;
  int local_58;
  float local_4c [4];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  bVar17 = 0;
  iVar4 = 6;
  uStack_14 = 0x9f980;
  bVar14 = false;
  bVar16 = false;
  pbVar13 = in_EDX;
  pbVar7 = (byte *)"style";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar14 = *pbVar13 < *pbVar7;
    bVar16 = *pbVar13 == *pbVar7;
    pbVar13 = pbVar13 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar16);
  if ((!bVar14 && !bVar16) == bVar14) {
    bVar17 = *param_1;
LAB_0009fa80:
    if (bVar17 != 0) {
      do {
        if ((bVar17 != 0xff) && ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) != 0)) {
          do {
            bVar17 = param_1[1];
            param_1 = param_1 + 1;
            if (bVar17 == 0) goto LAB_0009fc58;
          } while ((bVar17 != 0xff) && ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) != 0));
        }
        if (bVar17 == 0x3b) {
LAB_0009fc58:
          pbVar13 = param_1;
          pbVar7 = param_1;
        }
        else {
          pbVar7 = param_1;
          do {
            pbVar9 = pbVar7;
            bVar17 = pbVar9[1];
            pbVar7 = pbVar9 + 1;
            if (bVar17 == 0x3b) break;
          } while (bVar17 != 0);
          pbVar13 = pbVar7;
          if (param_1 < pbVar7) {
            uVar11 = ~((int)param_1 - (int)pbVar7) & 3;
            pbVar8 = pbVar7;
            if (uVar11 != 0) {
              if ((bVar17 != 0x3b) &&
                 ((bVar17 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) == 0))))
              goto LAB_0009fc1b;
              bVar17 = *pbVar9;
              pbVar8 = pbVar9;
              if (uVar11 != 1) {
                if (uVar11 != 2) {
                  if (bVar17 != 0x3b) {
                    pbVar13 = pbVar9;
                    if ((bVar17 == 0xff) || ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) == 0))
                    goto LAB_0009fc1b;
                  }
                  bVar17 = pbVar9[-1];
                  pbVar9 = pbVar9 + -1;
                }
                if (bVar17 != 0x3b) {
                  pbVar13 = pbVar9;
                  if ((bVar17 == 0xff) || ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) == 0))
                  goto LAB_0009fc1b;
                }
                bVar17 = pbVar9[-1];
                pbVar8 = pbVar9 + -1;
              }
            }
            while ((((bVar17 == 0x3b ||
                     ((pbVar13 = pbVar8, bVar17 != 0xff &&
                      ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) != 0)))) &&
                    (pbVar13 = pbVar8 + -1, pbVar13 != param_1)) &&
                   ((bVar17 = *pbVar13, bVar17 == 0x3b ||
                    ((bVar17 != 0xff && ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) != 0))))))) {
              bVar17 = pbVar8[-2];
              pbVar13 = pbVar8 + -2;
              if ((bVar17 != 0x3b) &&
                 ((bVar17 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) == 0)))) break;
              bVar17 = pbVar8[-3];
              pbVar13 = pbVar8 + -3;
              if ((bVar17 != 0x3b) &&
                 ((bVar17 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar17) & 8) == 0)))) break;
              bVar17 = pbVar8[-4];
              pbVar8 = pbVar8 + -4;
            }
          }
          else {
          }
        }
LAB_0009fc1b:
        FUN_000a0b50(pbVar13 + 1);
        bVar17 = 0;
        param_1 = pbVar7;
        if (*pbVar7 == 0) goto LAB_0009fa80;
        bVar17 = pbVar7[1];
        param_1 = pbVar7 + 1;
        if (bVar17 == 0) {
          return 1;
        }
      } while( true );
    }
  }
  else {
    iVar4 = 8;
    uVar11 = *(int *)(in_EAX + 0x2800) * 0x50;
    bVar14 = CARRY4(uVar11,in_EAX);
    iVar12 = uVar11 + in_EAX;
    bVar16 = iVar12 == 0;
    pbVar13 = in_EDX;
    pbVar7 = (byte *)"display";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar14 = *pbVar13 < *pbVar7;
      bVar16 = *pbVar13 == *pbVar7;
      pbVar13 = pbVar13 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar16);
    if (bVar16) {
      iVar4 = 5;
      bVar14 = true;
      pbVar13 = &DAT_002ba894;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar14 = *param_1 == *pbVar13;
        param_1 = param_1 + 1;
        pbVar13 = pbVar13 + 1;
      } while (bVar14);
      if (!bVar14) {
        *(undefined1 *)(iVar12 + 0x2e) = 1;
        return 1;
      }
      *(undefined1 *)(iVar12 + 0x2e) = 0;
      return 1;
    }
    iVar4 = 5;
    bVar16 = false;
    pbVar13 = in_EDX;
    pbVar7 = &DAT_002ba899;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar14 = *pbVar13 < *pbVar7;
      bVar16 = *pbVar13 == *pbVar7;
      pbVar13 = pbVar13 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar16);
    bVar15 = (!bVar14 && !bVar16) < bVar14;
    if ((!bVar14 && !bVar16) == bVar14) {
      iVar4 = 5;
      bVar14 = true;
      pbVar13 = param_1;
      pbVar7 = &DAT_002ba894;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar14 = *pbVar13 == *pbVar7;
        pbVar13 = pbVar13 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar14);
      if (!bVar14) {
        *(undefined1 *)(iVar12 + 0x2c) = 1;
        local_34 = 0.0;
        bVar17 = *param_1;
        while (bVar17 == 0x20) {
          pbVar13 = param_1 + 1;
          param_1 = param_1 + 1;
          bVar17 = *pbVar13;
        }
        fVar5 = 0.0;
        if (bVar17 == 0x23) {
          sscanf((char *)(param_1 + 1),"%x",&local_34);
          fVar5 = local_34;
        }
        *(float *)(iVar12 + 0x18) = fVar5;
        return 1;
      }
      *(undefined1 *)(iVar12 + 0x2c) = 0;
      return 1;
    }
    iVar4 = 0xd;
    bVar14 = false;
    pbVar13 = in_EDX;
    pbVar7 = (byte *)"fill-opacity";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar15 = *pbVar13 < *pbVar7;
      bVar14 = *pbVar13 == *pbVar7;
      pbVar13 = pbVar13 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar14);
    if (bVar14) {
      for (; *param_1 == 0x20; param_1 = param_1 + 1) {
      }
      dVar18 = strtod((char *)param_1,(char **)0x0);
      *(float *)(iVar12 + 0x20) = (float)dVar18;
      return 1;
    }
    iVar4 = 7;
    bVar14 = false;
    pbVar13 = in_EDX;
    pbVar7 = (byte *)"stroke";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar15 = *pbVar13 < *pbVar7;
      bVar14 = *pbVar13 == *pbVar7;
      pbVar13 = pbVar13 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar14);
    if (bVar14) {
      iVar4 = 5;
      bVar14 = true;
      pbVar13 = param_1;
      pbVar7 = &DAT_002ba894;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar14 = *pbVar13 == *pbVar7;
        pbVar13 = pbVar13 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar14);
      if (!bVar14) {
        *(undefined1 *)(iVar12 + 0x2d) = 1;
        local_34 = 0.0;
        bVar17 = *param_1;
        while (bVar17 == 0x20) {
          pbVar13 = param_1 + 1;
          param_1 = param_1 + 1;
          bVar17 = *pbVar13;
        }
        fVar5 = 0.0;
        if (bVar17 == 0x23) {
          sscanf((char *)(param_1 + 1),"%x",&local_34);
          fVar5 = local_34;
        }
        *(float *)(iVar12 + 0x1c) = fVar5;
        return 1;
      }
      *(undefined1 *)(iVar12 + 0x2d) = 0;
      return 1;
    }
    iVar4 = 0xd;
    bVar14 = false;
    pbVar13 = in_EDX;
    pbVar7 = (byte *)"stroke-width";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar15 = *pbVar13 < *pbVar7;
      bVar14 = *pbVar13 == *pbVar7;
      pbVar13 = pbVar13 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar14);
    if (bVar14) {
      for (; *param_1 == 0x20; param_1 = param_1 + 1) {
      }
      dVar18 = strtod((char *)param_1,(char **)0x0);
      *(float *)(iVar12 + 0x28) = (float)dVar18;
      return 1;
    }
    iVar4 = 0xf;
    bVar14 = false;
    pbVar13 = in_EDX;
    pbVar7 = (byte *)"stroke-opacity";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar15 = *pbVar13 < *pbVar7;
      bVar14 = *pbVar13 == *pbVar7;
      pbVar13 = pbVar13 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar14);
    if (!bVar14) {
      iVar4 = 10;
      pbVar13 = in_EDX;
      pbVar7 = (byte *)"transform";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar15 = *pbVar13 < *pbVar7;
        bVar14 = *pbVar13 == *pbVar7;
        pbVar13 = pbVar13 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar14);
      if (bVar14) {
LAB_0009fe8d:
        bVar6 = *param_1;
        if (bVar6 == 0) {
          return 1;
        }
        do {
          bVar14 = false;
          iVar4 = 6;
          pbVar13 = param_1;
          pbVar7 = (byte *)"matrix";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar14 = *pbVar13 == *pbVar7;
            pbVar13 = pbVar13 + (uint)bVar17 * -2 + 1;
            pbVar7 = pbVar7 + (uint)bVar17 * -2 + 1;
          } while (bVar14);
          if (bVar14) {
            local_64 = param_1;
            if (bVar6 != 0x28) goto LAB_0009ff24;
            iVar4 = 0x28;
            goto LAB_0009ff51;
          }
          iVar4 = 9;
          bVar14 = false;
          pbVar13 = param_1;
          pbVar7 = (byte *)"translate";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar14 = *pbVar13 == *pbVar7;
            pbVar13 = pbVar13 + (uint)bVar17 * -2 + 1;
            pbVar7 = pbVar7 + (uint)bVar17 * -2 + 1;
          } while (bVar14);
          if (bVar14) {
            pbVar13 = param_1;
            if (bVar6 != 0x28) goto LAB_000a037c;
            iVar4 = 0x28;
            pbVar7 = param_1;
            goto LAB_000a03a6;
          }
          iVar4 = 5;
          bVar14 = false;
          pbVar13 = param_1;
          pbVar7 = (byte *)"scale";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar14 = *pbVar13 == *pbVar7;
            pbVar13 = pbVar13 + (uint)bVar17 * -2 + 1;
            pbVar7 = pbVar7 + (uint)bVar17 * -2 + 1;
          } while (bVar14);
          if (bVar14) goto LAB_000a0734;
          param_1 = param_1 + 1;
          bVar6 = *param_1;
          if (bVar6 == 0) {
            return 1;
          }
        } while( true );
      }
      iVar4 = 3;
      bVar14 = false;
      pbVar13 = &DAT_002ba902;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar15 = *in_EDX < *pbVar13;
        bVar14 = *in_EDX == *pbVar13;
        in_EDX = in_EDX + 1;
        pbVar13 = pbVar13 + 1;
      } while (bVar14);
      if ((!bVar15 && !bVar14) == bVar15) {
        strncpy((char *)(iVar12 + 0x2f),(char *)param_1,0x1f);
        *(undefined1 *)(iVar12 + 0x4e) = 0;
        return 1;
      }
      return 0;
    }
    for (; *param_1 == 0x20; param_1 = param_1 + 1) {
    }
    dVar18 = strtod((char *)param_1,(char **)0x0);
    *(float *)(iVar12 + 0x24) = (float)dVar18;
  }
  return 1;
  while (bVar6 != 0) {
LAB_0009ff24:
    bVar6 = local_64[1];
    iVar4 = (int)(char)bVar6;
    local_64 = local_64 + 1;
    if (bVar6 == 0x28) break;
  }
  iVar12 = 1;
  if (bVar6 != 0) {
    if ((bVar6 == 0x29) || (bVar6 == 0)) {
      local_58 = 0;
    }
    else {
LAB_0009ff51:
      pbVar13 = local_64;
      do {
        bVar6 = pbVar13[1];
        pbVar13 = pbVar13 + 1;
        if (bVar6 == 0x29) break;
      } while (bVar6 != 0);
      iVar12 = 1;
      if (bVar6 == 0) goto LAB_000a0329;
      if (local_64 < pbVar13) {
        local_58 = 0;
        pbVar7 = local_64;
        do {
          pcVar3 = strchr("0123456789+-.eE",iVar4);
          if (pcVar3 == (char *)0x0) {
            pbVar9 = pbVar7 + 1;
          }
          else {
            if (5 < local_58) {
              iVar12 = 0;
              goto LAB_000a01f6;
            }
            iVar4 = local_58 + 1;
            dVar18 = strtod((char *)pbVar7,(char **)0x0);
            local_4c[local_58] = (float)dVar18;
            local_58 = iVar4;
            local_64 = pbVar13;
            if (pbVar13 <= pbVar7) goto LAB_000a01e7;
            uVar11 = ~((int)pbVar7 - (int)pbVar13) & 7;
            pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar7);
            pbVar9 = pbVar7;
            if (pcVar3 != (char *)0x0) {
              pbVar8 = pbVar7 + 1;
              if (pbVar13 == pbVar8) goto LAB_000a01e7;
              if (uVar11 == 0) goto LAB_000a0103;
              if (uVar11 != 1) {
                if (uVar11 != 2) {
                  if (uVar11 != 3) {
                    if (uVar11 != 4) {
                      if (uVar11 != 5) {
                        if (uVar11 != 6) {
                          pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                          pbVar9 = pbVar8;
                          if (pcVar3 == (char *)0x0) goto LAB_000a034d;
                          pbVar8 = pbVar7 + 2;
                        }
                        pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                        pbVar9 = pbVar8;
                        if (pcVar3 == (char *)0x0) goto LAB_000a034d;
                        pbVar8 = pbVar8 + 1;
                      }
                      pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                      pbVar9 = pbVar8;
                      if (pcVar3 == (char *)0x0) goto LAB_000a034d;
                      pbVar8 = pbVar8 + 1;
                    }
                    pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                    pbVar9 = pbVar8;
                    if (pcVar3 == (char *)0x0) goto LAB_000a034d;
                    pbVar8 = pbVar8 + 1;
                  }
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                  pbVar9 = pbVar8;
                  if (pcVar3 == (char *)0x0) goto LAB_000a034d;
                  pbVar8 = pbVar8 + 1;
                }
                pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                pbVar9 = pbVar8;
                if (pcVar3 == (char *)0x0) goto LAB_000a034d;
                pbVar8 = pbVar8 + 1;
              }
              pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
              pbVar9 = pbVar8;
              if (pcVar3 != (char *)0x0) {
                pbVar8 = pbVar8 + 1;
                while( true ) {
                  if (pbVar13 == pbVar8) goto LAB_000a01e7;
LAB_000a0103:
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                  pbVar9 = pbVar8;
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 1;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[1]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 2;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[2]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 3;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[3]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 4;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[4]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 5;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[5]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 6;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[6]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 7;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[7]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar8 = pbVar8 + 8;
                }
              }
            }
          }
LAB_000a034d:
          local_64 = pbVar13;
          if (pbVar13 <= pbVar9) goto LAB_000a01e7;
          iVar4 = (int)(char)*pbVar9;
          pbVar7 = pbVar9;
        } while( true );
      }
      local_58 = 0;
      local_64 = pbVar13;
    }
LAB_000a01e7:
    iVar12 = (int)local_64 - (int)param_1;
LAB_000a01f6:
    if (local_58 == 6) {
      pfVar10 = (float *)(*(int *)(in_EAX + 0x2800) * 0x50 + in_EAX);
      fVar5 = pfVar10[2];
      fVar1 = pfVar10[3];
      fVar2 = pfVar10[1];
      local_24 = *pfVar10 * local_3c + local_38 * fVar5 + pfVar10[4];
      local_30 = fVar1 * local_4c[1] + local_4c[0] * fVar2;
      local_20 = fVar2 * local_3c + fVar1 * local_38 + pfVar10[5];
      local_28 = fVar1 * local_4c[3] + local_4c[2] * fVar2;
      local_34 = local_4c[1] * fVar5 + *pfVar10 * local_4c[0];
      local_2c = fVar5 * local_4c[3] + *pfVar10 * local_4c[2];
      *pfVar10 = local_34;
      pfVar10[1] = local_30;
      pfVar10[3] = local_28;
      pfVar10[4] = local_24;
      pfVar10[5] = local_20;
      pfVar10[2] = local_2c;
    }
  }
LAB_000a0329:
  param_1 = param_1 + iVar12;
  goto LAB_0009fe8d;
  while (bVar6 != 0) {
LAB_000a037c:
    bVar6 = pbVar13[1];
    iVar4 = (int)(char)bVar6;
    pbVar13 = pbVar13 + 1;
    if (bVar6 == 0x28) break;
  }
  if (bVar6 == 0) {
LAB_000a0aa9:
    iVar4 = 1;
  }
  else {
    if ((bVar6 != 0x29) && (pbVar7 = pbVar13, bVar6 != 0)) {
LAB_000a03a6:
      pbVar13 = pbVar7;
      do {
        bVar6 = pbVar13[1];
        pbVar13 = pbVar13 + 1;
        if (bVar6 == 0x29) break;
      } while (bVar6 != 0);
      if (bVar6 == 0) goto LAB_000a0aa9;
      if (pbVar7 < pbVar13) {
        local_58 = 0;
        do {
          pcVar3 = strchr("0123456789+-.eE",iVar4);
          if (pcVar3 == (char *)0x0) {
            pbVar9 = pbVar7 + 1;
          }
          else {
            if (1 < local_58) {
              iVar4 = 0;
              goto LAB_000a0729;
            }
            iVar4 = local_58 + 1;
            dVar18 = strtod((char *)pbVar7,(char **)0x0);
            local_4c[local_58] = (float)dVar18;
            local_58 = iVar4;
            if (pbVar13 <= pbVar7) goto LAB_000a0637;
            uVar11 = ~((int)pbVar7 - (int)pbVar13) & 7;
            pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar7);
            pbVar9 = pbVar7;
            if (pcVar3 != (char *)0x0) {
              pbVar8 = pbVar7 + 1;
              if (pbVar13 == pbVar8) goto LAB_000a0637;
              if (uVar11 == 0) goto LAB_000a0553;
              if (uVar11 != 1) {
                if (uVar11 != 2) {
                  if (uVar11 != 3) {
                    if (uVar11 != 4) {
                      if (uVar11 != 5) {
                        if (uVar11 != 6) {
                          pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                          pbVar9 = pbVar8;
                          if (pcVar3 == (char *)0x0) goto LAB_000a0705;
                          pbVar8 = pbVar7 + 2;
                        }
                        pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                        pbVar9 = pbVar8;
                        if (pcVar3 == (char *)0x0) goto LAB_000a0705;
                        pbVar8 = pbVar8 + 1;
                      }
                      pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                      pbVar9 = pbVar8;
                      if (pcVar3 == (char *)0x0) goto LAB_000a0705;
                      pbVar8 = pbVar8 + 1;
                    }
                    pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                    pbVar9 = pbVar8;
                    if (pcVar3 == (char *)0x0) goto LAB_000a0705;
                    pbVar8 = pbVar8 + 1;
                  }
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                  pbVar9 = pbVar8;
                  if (pcVar3 == (char *)0x0) goto LAB_000a0705;
                  pbVar8 = pbVar8 + 1;
                }
                pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                pbVar9 = pbVar8;
                if (pcVar3 == (char *)0x0) goto LAB_000a0705;
                pbVar8 = pbVar8 + 1;
              }
              pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
              pbVar9 = pbVar8;
              if (pcVar3 != (char *)0x0) {
                pbVar8 = pbVar8 + 1;
                while( true ) {
                  if (pbVar13 == pbVar8) goto LAB_000a0637;
LAB_000a0553:
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                  pbVar9 = pbVar8;
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 1;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[1]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 2;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[2]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 3;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[3]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 4;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[4]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 5;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[5]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 6;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[6]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar9 = pbVar8 + 7;
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[7]);
                  if (pcVar3 == (char *)0x0) break;
                  pbVar8 = pbVar8 + 8;
                }
              }
            }
          }
LAB_000a0705:
          if (pbVar13 <= pbVar9) goto LAB_000a0637;
          iVar4 = (int)(char)*pbVar9;
          pbVar7 = pbVar9;
        } while( true );
      }
    }
    iVar4 = (int)pbVar13 - (int)param_1;
  }
LAB_000a0729:
  fVar5 = local_4c[1];
LAB_000a0650:
  pfVar10 = (float *)(*(int *)(in_EAX + 0x2800) * 0x50 + in_EAX);
  local_34 = *pfVar10;
  local_30 = pfVar10[1];
  local_2c = pfVar10[2];
  local_28 = pfVar10[3];
  local_24 = local_34 * local_4c[0] + pfVar10[4] + fVar5 * local_2c;
  local_20 = local_4c[0] * local_30 + pfVar10[5] + fVar5 * local_28;
  goto LAB_000a06c8;
LAB_000a0637:
  iVar4 = (int)pbVar13 - (int)param_1;
  if (local_58 != 1) goto LAB_000a0729;
  fVar5 = 0.0;
  goto LAB_000a0650;
LAB_000a0734:
  pbVar13 = param_1;
  if (bVar6 == 0x28) {
    iVar4 = 0x28;
    pbVar7 = param_1;
LAB_000a0776:
    pbVar13 = pbVar7;
    do {
      bVar6 = pbVar13[1];
      pbVar13 = pbVar13 + 1;
      if (bVar6 == 0x29) break;
    } while (bVar6 != 0);
    if (bVar6 == 0) {
LAB_000a0ad1:
      iVar4 = 1;
      goto LAB_000a0ac0;
    }
    if (pbVar7 < pbVar13) {
      local_58 = 0;
      do {
        pcVar3 = strchr("0123456789+-.eE",iVar4);
        if (pcVar3 == (char *)0x0) {
          pbVar9 = pbVar7 + 1;
        }
        else {
          if (1 < local_58) {
            iVar4 = 0;
            goto LAB_000a0ac0;
          }
          iVar4 = local_58 + 1;
          dVar18 = strtod((char *)pbVar7,(char **)0x0);
          local_4c[local_58] = (float)dVar18;
          local_58 = iVar4;
          if (pbVar13 <= pbVar7) goto LAB_000a0a07;
          uVar11 = ~((int)pbVar7 - (int)pbVar13) & 7;
          pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar7);
          pbVar9 = pbVar7;
          if (pcVar3 != (char *)0x0) {
            pbVar8 = pbVar7 + 1;
            if (pbVar13 == pbVar8) goto LAB_000a0a07;
            if (uVar11 == 0) goto LAB_000a0923;
            if (uVar11 != 1) {
              if (uVar11 != 2) {
                if (uVar11 != 3) {
                  if (uVar11 != 4) {
                    if (uVar11 != 5) {
                      if (uVar11 != 6) {
                        pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                        pbVar9 = pbVar8;
                        if (pcVar3 == (char *)0x0) goto LAB_000a0a92;
                        pbVar8 = pbVar7 + 2;
                      }
                      pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                      pbVar9 = pbVar8;
                      if (pcVar3 == (char *)0x0) goto LAB_000a0a92;
                      pbVar8 = pbVar8 + 1;
                    }
                    pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                    pbVar9 = pbVar8;
                    if (pcVar3 == (char *)0x0) goto LAB_000a0a92;
                    pbVar8 = pbVar8 + 1;
                  }
                  pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                  pbVar9 = pbVar8;
                  if (pcVar3 == (char *)0x0) goto LAB_000a0a92;
                  pbVar8 = pbVar8 + 1;
                }
                pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                pbVar9 = pbVar8;
                if (pcVar3 == (char *)0x0) goto LAB_000a0a92;
                pbVar8 = pbVar8 + 1;
              }
              pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
              pbVar9 = pbVar8;
              if (pcVar3 == (char *)0x0) goto LAB_000a0a92;
              pbVar8 = pbVar8 + 1;
            }
            pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
            pbVar9 = pbVar8;
            if (pcVar3 != (char *)0x0) {
              pbVar8 = pbVar8 + 1;
              while( true ) {
                if (pbVar13 == pbVar8) goto LAB_000a0a07;
LAB_000a0923:
                pcVar3 = strchr("0123456789+-.eE",(int)(char)*pbVar8);
                pbVar9 = pbVar8;
                if (pcVar3 == (char *)0x0) break;
                pbVar9 = pbVar8 + 1;
                pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[1]);
                if (pcVar3 == (char *)0x0) break;
                pbVar9 = pbVar8 + 2;
                pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[2]);
                if (pcVar3 == (char *)0x0) break;
                pbVar9 = pbVar8 + 3;
                pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[3]);
                if (pcVar3 == (char *)0x0) break;
                pbVar9 = pbVar8 + 4;
                pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[4]);
                if (pcVar3 == (char *)0x0) break;
                pbVar9 = pbVar8 + 5;
                pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[5]);
                if (pcVar3 == (char *)0x0) break;
                pbVar9 = pbVar8 + 6;
                pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[6]);
                if (pcVar3 == (char *)0x0) break;
                pbVar9 = pbVar8 + 7;
                pcVar3 = strchr("0123456789+-.eE",(int)(char)pbVar8[7]);
                if (pcVar3 == (char *)0x0) break;
                pbVar8 = pbVar8 + 8;
              }
            }
          }
        }
LAB_000a0a92:
        if (pbVar13 <= pbVar9) goto LAB_000a0a07;
        iVar4 = (int)(char)*pbVar9;
        pbVar7 = pbVar9;
      } while( true );
    }
  }
  else {
    do {
      bVar6 = pbVar13[1];
      iVar4 = (int)(char)bVar6;
      pbVar13 = pbVar13 + 1;
      if (bVar6 == 0x28) break;
    } while (bVar6 != 0);
    if (bVar6 == 0) goto LAB_000a0ad1;
    if ((bVar6 != 0x29) && (pbVar7 = pbVar13, bVar6 != 0)) goto LAB_000a0776;
  }
  iVar4 = (int)pbVar13 - (int)param_1;
LAB_000a0ac0:
  local_28 = local_4c[1];
  goto LAB_000a0a26;
LAB_000a0a07:
  iVar4 = (int)pbVar13 - (int)param_1;
  if (local_58 != 1) goto LAB_000a0ac0;
  local_28 = local_4c[0];
LAB_000a0a26:
  pfVar10 = (float *)(*(int *)(in_EAX + 0x2800) * 0x50 + in_EAX);
  local_34 = *pfVar10 * local_4c[0];
  local_2c = pfVar10[2] * local_28;
  local_28 = pfVar10[3] * local_28;
  local_30 = local_4c[0] * pfVar10[1];
  local_24 = pfVar10[4];
  local_20 = pfVar10[5];
LAB_000a06c8:
  *pfVar10 = local_34;
  pfVar10[1] = local_30;
  pfVar10[2] = local_2c;
  pfVar10[3] = local_28;
  pfVar10[4] = local_24;
  pfVar10[5] = local_20;
  param_1 = param_1 + iVar4;
  goto LAB_0009fe8d;
}



/* 0x00090b50 FUN_000a0b50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a0b50(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *in_EDX;
  byte *pbVar4;
  byte *pbVar5;
  size_t __n;
  byte local_420 [512];
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xa0b59;
  local_20 = ___stack_chk_guard;
  pbVar4 = in_EDX;
  pbVar5 = in_EDX;
  if ((in_EDX < param_1) && (*in_EDX != 0x3a)) {
    uVar2 = (uint)(param_1 + ~(uint)in_EDX) & 7;
    pbVar3 = in_EDX;
    if (uVar2 == 0) {
LAB_000a0bfe:
      do {
        pbVar4 = pbVar3 + 1;
        pbVar5 = pbVar4;
        if (pbVar4 == param_1) goto LAB_000a0c58;
        if (((((*pbVar4 == 0x3a) || (pbVar4 = pbVar3 + 2, *pbVar4 == 0x3a)) ||
             ((pbVar4 = pbVar3 + 3, pbVar3[3] == 0x3a ||
              ((pbVar4 = pbVar3 + 4, pbVar3[4] == 0x3a || (pbVar4 = pbVar3 + 5, pbVar3[5] == 0x3a)))
              ))) || (pbVar4 = pbVar3 + 6, pbVar3[6] == 0x3a)) ||
           (pbVar4 = pbVar3 + 7, pbVar3[7] == 0x3a)) break;
        pbVar5 = pbVar3 + 8;
        pbVar4 = pbVar3 + 8;
        pbVar3 = pbVar4;
      } while (*pbVar5 != 0x3a);
    }
    else {
      pbVar4 = in_EDX + 1;
      if (*pbVar4 != 0x3a) {
        pbVar3 = pbVar4;
        if (uVar2 == 1) goto LAB_000a0bfe;
        if ((uVar2 == 2) ||
           (((uVar2 == 3 ||
             (((uVar2 == 4 ||
               (((uVar2 == 5 ||
                 (((uVar2 == 6 || (pbVar4 = in_EDX + 2, *pbVar4 != 0x3a)) &&
                  (pbVar4 = pbVar4 + 1, *pbVar4 != 0x3a)))) &&
                (pbVar4 = pbVar4 + 1, *pbVar4 != 0x3a)))) && (pbVar4 = pbVar4 + 1, *pbVar4 != 0x3a))
             )) && (pbVar4 = pbVar4 + 1, *pbVar4 != 0x3a)))) {
          pbVar4 = pbVar4 + 1;
          pbVar3 = pbVar4;
          if (*pbVar4 != 0x3a) goto LAB_000a0bfe;
        }
      }
    }
    pbVar5 = pbVar4;
    if (in_EDX < pbVar4) {
LAB_000a0c58:
      bVar1 = *pbVar5;
      uVar2 = ~((int)in_EDX - (int)pbVar5) & 3;
      if (bVar1 != 0x3a) {
        pbVar4 = pbVar5;
        if ((bVar1 == 0xff) || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0))
        goto LAB_000a0d94;
      }
      pbVar3 = pbVar5 + -1;
      pbVar4 = pbVar3;
      if (pbVar3 != in_EDX) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              bVar1 = *pbVar3;
              if ((bVar1 != 0x3a) &&
                 ((bVar1 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0))))
              goto LAB_000a0d94;
              pbVar3 = pbVar5 + -2;
            }
            bVar1 = *pbVar3;
            if (bVar1 != 0x3a) {
              pbVar4 = pbVar3;
              if ((bVar1 == 0xff) || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0))
              goto LAB_000a0d94;
            }
            pbVar3 = pbVar3 + -1;
          }
          bVar1 = *pbVar3;
          if (bVar1 != 0x3a) {
            pbVar4 = pbVar3;
            if ((bVar1 == 0xff) || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0))
            goto LAB_000a0d94;
          }
          pbVar3 = pbVar3 + -1;
          pbVar4 = pbVar3;
          if (pbVar3 == in_EDX) goto LAB_000a0d94;
        }
        while( true ) {
          bVar1 = *pbVar3;
          if ((bVar1 != 0x3a) &&
             ((pbVar4 = pbVar3, bVar1 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0))
             )) break;
          bVar1 = pbVar3[-1];
          if ((bVar1 != 0x3a) &&
             ((pbVar4 = pbVar3 + -1, bVar1 == 0xff ||
              ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) break;
          bVar1 = pbVar3[-2];
          if ((bVar1 != 0x3a) &&
             ((pbVar4 = pbVar3 + -2, bVar1 == 0xff ||
              ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) break;
          bVar1 = pbVar3[-3];
          if ((bVar1 != 0x3a) &&
             ((pbVar4 = pbVar3 + -3, bVar1 == 0xff ||
              ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) break;
          pbVar3 = pbVar3 + -4;
          pbVar4 = pbVar3;
          if (pbVar3 == in_EDX) break;
        }
      }
    }
  }
LAB_000a0d94:
  pbVar4 = pbVar4 + (1 - (int)in_EDX);
  if ((int)pbVar4 < 0x200) {
    if (pbVar4 != (byte *)0x0) goto LAB_000a0f32;
  }
  else {
    pbVar4 = (byte *)0x1ff;
LAB_000a0f32:
    memcpy(local_420,in_EDX,(size_t)pbVar4);
  }
  local_420[(int)pbVar4] = 0;
  pbVar4 = pbVar5;
  if (pbVar5 < param_1) {
    bVar1 = *pbVar5;
    uVar2 = (uint)(param_1 + ~(uint)pbVar5) & 3;
    if ((bVar1 == 0x3a) || ((bVar1 != 0xff && ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0))))
    {
      pbVar3 = pbVar5 + 1;
      pbVar4 = pbVar3;
      if (pbVar3 != param_1) {
        if (uVar2 == 0) {
LAB_000a0ebc:
          while( true ) {
            bVar1 = *pbVar3;
            if ((bVar1 != 0x3a) &&
               ((pbVar4 = pbVar3, bVar1 == 0xff ||
                ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) break;
            bVar1 = pbVar3[1];
            pbVar4 = pbVar3 + 1;
            if ((bVar1 != 0x3a) &&
               ((bVar1 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) break;
            bVar1 = pbVar3[2];
            pbVar4 = pbVar3 + 2;
            if ((bVar1 != 0x3a) &&
               ((bVar1 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) break;
            bVar1 = pbVar3[3];
            pbVar4 = pbVar3 + 3;
            if ((bVar1 != 0x3a) &&
               ((bVar1 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) break;
            pbVar4 = pbVar3 + 4;
            pbVar3 = pbVar4;
            if (pbVar4 == param_1) break;
          }
        }
        else {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              bVar1 = *pbVar3;
              if ((bVar1 != 0x3a) &&
                 ((bVar1 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0))))
              goto LAB_000a0ed0;
              pbVar3 = pbVar5 + 2;
            }
            bVar1 = *pbVar3;
            if ((bVar1 != 0x3a) &&
               ((pbVar4 = pbVar3, bVar1 == 0xff ||
                ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0)))) goto LAB_000a0ed0;
            pbVar3 = pbVar3 + 1;
          }
          bVar1 = *pbVar3;
          if ((bVar1 == 0x3a) ||
             ((pbVar4 = pbVar3, bVar1 != 0xff && ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0))
             )) {
            pbVar3 = pbVar3 + 1;
            pbVar4 = pbVar3;
            if (pbVar3 != param_1) goto LAB_000a0ebc;
          }
        }
      }
    }
  }
LAB_000a0ed0:
  __n = (int)param_1 - (int)pbVar4;
  if ((int)__n < 0x200) {
    if (__n == 0) goto LAB_000a0ee6;
  }
  else {
    __n = 0x1ff;
  }
  memcpy(local_220,pbVar4,__n);
LAB_000a0ee6:
  local_220[__n] = 0;
  FUN_0009f970(local_220);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00090f90 FUN_000a0f90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a0f90(void)

{
  undefined4 uVar1;
  float *pfVar2;
  byte bVar3;
  int in_EAX;
  char *pcVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte bVar16;
  undefined4 *in_EDX;
  float *pfVar17;
  float *pfVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  float *pfVar23;
  undefined4 *puVar24;
  size_t sVar25;
  bool bVar26;
  bool bVar27;
  byte bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  int local_50c;
  float local_500;
  float local_4f8;
  float local_4f4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float fStack_4d4;
  float fStack_4d0;
  int local_4c4;
  byte local_4bd;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  char *local_4ac;
  int local_4a8;
  byte *local_4a0;
  byte *local_498 [2];
  float local_490 [4];
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  byte local_460 [64];
  byte local_420 [512];
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  bVar28 = 0;
  uStack_14 = 0xa0f9b;
  pbVar20 = (byte *)*in_EDX;
  local_4a8 = 0;
  bVar27 = pbVar20 == (byte *)0x0;
  local_20 = ___stack_chk_guard;
  if (!bVar27) {
    local_4a0 = &DAT_002ba905;
    local_4ac = "style";
    do {
      bVar26 = false;
      iVar10 = 2;
      pbVar15 = pbVar20;
      pbVar21 = local_4a0;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar26 = *pbVar15 < *pbVar21;
        bVar27 = *pbVar15 == *pbVar21;
        pbVar15 = pbVar15 + (uint)bVar28 * -2 + 1;
        pbVar21 = pbVar21 + (uint)bVar28 * -2 + 1;
      } while (bVar27);
      if ((!bVar26 && !bVar27) == bVar26) {
        pbVar20 = (byte *)in_EDX[local_4a8 + 1];
        *(undefined4 *)(in_EAX + 0x2808) = 0;
        iVar10 = 0;
LAB_000a1060:
        if (*pbVar20 != 0) {
          do {
            local_460[0] = 0;
            bVar16 = *pbVar20;
            while( true ) {
              if (bVar16 == 0) goto LAB_000a1270;
              if ((((char)bVar16 == -1) || ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)) &&
                 (bVar16 != 0x2c)) break;
              bVar16 = pbVar20[1];
              pbVar20 = pbVar20 + 1;
            }
            if (((bVar16 == 0x2b) || (bVar16 == 0x2d)) ||
               (pcVar4 = strchr("0123456789+-.eE",(int)(char)bVar16), pcVar4 != (char *)0x0)) {
              bVar16 = *pbVar20;
              if ((bVar16 == 0x2b) || (bVar16 == 0x2d)) {
                iVar11 = 0;
                do {
                  if (iVar11 < 0x3f) {
                    local_460[iVar11] = bVar16;
                    iVar11 = iVar11 + 1;
                  }
                  bVar16 = pbVar20[1];
                  pbVar20 = pbVar20 + 1;
                } while ((bVar16 == 0x2b) || (bVar16 == 0x2d));
                pbVar15 = local_460 + iVar11;
              }
              else {
                pbVar15 = local_460;
                iVar11 = 0;
              }
              if ((bVar16 != 0) && (bVar16 != 0x2b)) {
                while (pcVar4 = strchr("0123456789+-.eE",(int)(char)bVar16), pcVar4 != (char *)0x0)
                {
                  if (iVar11 < 0x3f) {
                    local_460[iVar11] = bVar16;
                    iVar11 = iVar11 + 1;
                  }
                  bVar16 = pbVar20[1];
                  pbVar20 = pbVar20 + 1;
                  if (((bVar16 == 0x2d) || (bVar16 == 0)) || (bVar16 == 0x2b)) break;
                }
                pbVar15 = local_460 + iVar11;
              }
              *pbVar15 = 0;
            }
            else {
              local_460[0] = bVar16;
              pbVar20 = pbVar20 + 1;
              local_460[1] = 0;
            }
            bVar16 = local_460[0];
            if (local_460[0] == 0) break;
            uVar22 = (uint)(char)local_460[0];
            pcVar4 = strchr("0123456789+-.eE",uVar22);
            if (pcVar4 == (char *)0x0) {
              if (uVar22 < 0x100) {
                uVar22 = (uint)*(short *)(__tolower_tab_ + 2 + uVar22 * 2);
              }
              local_4c4 = 0;
              if (uVar22 - 0x61 < 0x16) {
                local_4c4 = *(int *)(&DAT_002bfd60 + (uVar22 - 0x61) * 4);
              }
              local_4bd = bVar16;
              if ((bVar16 & 0xdf) == 0x4d) {
                if (*(int *)(in_EAX + 0x2808) != 0) {
                  pfVar23 = (float *)(*(int *)(in_EAX + 0x2800) * 0x50 + in_EAX);
                  puVar5 = malloc(0x3c);
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar24 = puVar5;
                    for (iVar10 = 0xf; iVar10 != 0; iVar10 = iVar10 + -1) {
                      *puVar24 = 0;
                      puVar24 = puVar24 + (uint)bVar28 * -2 + 1;
                    }
                    pfVar6 = malloc(*(int *)(in_EAX + 0x2808) << 3);
                    *puVar5 = pfVar6;
                    if (pfVar6 == (float *)0x0) {
                      free(puVar5);
                    }
                    else {
                      *(undefined1 *)((int)puVar5 + 0x16) = 0;
                      iVar10 = *(int *)(in_EAX + 0x2808);
                      uVar1 = *(undefined4 *)(in_EAX + 0x2810);
                      puVar5[1] = iVar10;
                      puVar5[0xe] = uVar1;
                      *(undefined4 **)(in_EAX + 0x2810) = puVar5;
                      if (0 < iVar10) {
                        pfVar2 = *(float **)(in_EAX + 0x2804);
                        pfVar17 = pfVar2 + iVar10 * 2;
                        pfVar12 = pfVar6 + 2;
                        pfVar8 = pfVar2 + 2;
                        uVar22 = iVar10 * 8 - 8U >> 3 & 3;
                        *pfVar6 = *pfVar2 * *pfVar23 + pfVar2[1] * pfVar23[2] + pfVar23[4];
                        pfVar6[1] = *pfVar2 * pfVar23[1] + pfVar2[1] * pfVar23[3] + pfVar23[5];
                        if (pfVar8 != pfVar17) {
                          pfVar7 = pfVar8;
                          if (uVar22 != 0) {
                            if (uVar22 != 1) {
                              pfVar18 = pfVar12;
                              if (uVar22 != 2) {
                                pfVar6[2] = pfVar2[2] * *pfVar23 + pfVar2[3] * pfVar23[2] +
                                            pfVar23[4];
                                pfVar7 = pfVar2 + 4;
                                pfVar6[3] = pfVar2[2] * pfVar23[1] + pfVar2[3] * pfVar23[3] +
                                            pfVar23[5];
                                pfVar18 = pfVar6 + 4;
                              }
                              pfVar12 = pfVar18 + 2;
                              pfVar8 = pfVar7 + 2;
                              *pfVar18 = *pfVar7 * *pfVar23 + pfVar7[1] * pfVar23[2] + pfVar23[4];
                              pfVar18[1] = *pfVar7 * pfVar23[1] + pfVar7[1] * pfVar23[3] +
                                           pfVar23[5];
                            }
                            *pfVar12 = *pfVar8 * *pfVar23 + pfVar8[1] * pfVar23[2] + pfVar23[4];
                            pfVar12[1] = *pfVar8 * pfVar23[1] + pfVar8[1] * pfVar23[3] + pfVar23[5];
                            pfVar7 = pfVar8 + 2;
                            pfVar12 = pfVar12 + 2;
                            if (pfVar8 + 2 == pfVar17) goto LAB_000a244e;
                          }
                          do {
                            pfVar6 = pfVar7 + 8;
                            *pfVar12 = *pfVar7 * *pfVar23 + pfVar7[1] * pfVar23[2] + pfVar23[4];
                            pfVar12[1] = *pfVar7 * pfVar23[1] + pfVar7[1] * pfVar23[3] + pfVar23[5];
                            pfVar12[2] = pfVar7[2] * *pfVar23 + pfVar7[3] * pfVar23[2] + pfVar23[4];
                            pfVar12[3] = pfVar7[2] * pfVar23[1] + pfVar7[3] * pfVar23[3] +
                                         pfVar23[5];
                            pfVar12[4] = pfVar7[4] * *pfVar23 + pfVar7[5] * pfVar23[2] + pfVar23[4];
                            pfVar12[5] = pfVar7[4] * pfVar23[1] + pfVar7[5] * pfVar23[3] +
                                         pfVar23[5];
                            pfVar12[6] = pfVar7[6] * *pfVar23 + pfVar7[7] * pfVar23[2] + pfVar23[4];
                            pfVar12[7] = pfVar7[6] * pfVar23[1] + pfVar7[7] * pfVar23[3] +
                                         pfVar23[5];
                            pfVar7 = pfVar6;
                            pfVar12 = pfVar12 + 8;
                          } while (pfVar6 != pfVar17);
                        }
                      }
LAB_000a244e:
                      *(undefined1 *)(puVar5 + 5) = *(undefined1 *)(pfVar23 + 0xb);
                      *(undefined1 *)((int)puVar5 + 0x15) = *(undefined1 *)((int)pfVar23 + 0x2d);
                      puVar5[4] = *pfVar23 * pfVar23[10];
                      *(undefined4 *)((int)puVar5 + 0x17) = *(undefined4 *)((int)pfVar23 + 0x2f);
                      *(undefined4 *)((int)puVar5 + 0x1b) = *(undefined4 *)((int)pfVar23 + 0x33);
                      *(undefined4 *)((int)puVar5 + 0x1f) = *(undefined4 *)((int)pfVar23 + 0x37);
                      *(undefined4 *)((int)puVar5 + 0x23) = *(undefined4 *)((int)pfVar23 + 0x3b);
                      *(undefined4 *)((int)puVar5 + 0x27) = *(undefined4 *)((int)pfVar23 + 0x3f);
                      *(undefined4 *)((int)puVar5 + 0x2b) = *(undefined4 *)((int)pfVar23 + 0x43);
                      *(undefined4 *)((int)puVar5 + 0x2f) = *(undefined4 *)((int)pfVar23 + 0x47);
                      *(undefined4 *)((int)puVar5 + 0x33) = *(undefined4 *)((int)pfVar23 + 0x4b);
                      fVar29 = pfVar23[6];
                      puVar5[2] = fVar29;
                      if (*(char *)(puVar5 + 5) != '\0') {
                        puVar5[2] = (int)(pfVar23[8] * 255.0 -
                                         (float)(-(uint)(2.1474836e+09 <= pfVar23[8] * 255.0) &
                                                0x4f000000)) << 0x18 | (uint)fVar29;
                      }
                      fVar29 = pfVar23[7];
                      puVar5[3] = fVar29;
                      if (*(char *)((int)puVar5 + 0x15) != '\0') {
                        puVar5[3] = (int)(pfVar23[9] * 255.0 -
                                         (float)(-(uint)(2.1474836e+09 <= pfVar23[9] * 255.0) &
                                                0x4f000000)) << 0x18 | (uint)fVar29;
                      }
                    }
                  }
                }
                iVar10 = 0;
                local_4f8 = 0.0;
                local_4d8 = 0.0;
                *(undefined4 *)(in_EAX + 0x2808) = 0;
              }
              else if ((bVar16 & 0xdf) == 0x5a) {
                if (*(int *)(in_EAX + 0x2808) != 0) {
                  iVar10 = *(int *)(in_EAX + 0x2800);
                  puVar5 = malloc(0x3c);
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar24 = puVar5;
                    for (iVar11 = 0xf; iVar11 != 0; iVar11 = iVar11 + -1) {
                      *puVar24 = 0;
                      puVar24 = puVar24 + (uint)bVar28 * -2 + 1;
                    }
                    pfVar23 = malloc(*(int *)(in_EAX + 0x2808) << 3);
                    *puVar5 = pfVar23;
                    if (pfVar23 == (float *)0x0) {
                      free(puVar5);
                    }
                    else {
                      *(undefined1 *)((int)puVar5 + 0x16) = 1;
                      iVar11 = *(int *)(in_EAX + 0x2808);
                      uVar1 = *(undefined4 *)(in_EAX + 0x2810);
                      puVar5[1] = iVar11;
                      pfVar6 = (float *)(iVar10 * 0x50 + in_EAX);
                      puVar5[0xe] = uVar1;
                      *(undefined4 **)(in_EAX + 0x2810) = puVar5;
                      if (0 < iVar11) {
                        pfVar2 = *(float **)(in_EAX + 0x2804);
                        pfVar17 = pfVar2 + iVar11 * 2;
                        pfVar8 = pfVar2 + 2;
                        pfVar12 = pfVar23 + 2;
                        uVar22 = iVar11 * 8 - 8U >> 3 & 3;
                        *pfVar23 = *pfVar2 * *pfVar6 + pfVar2[1] * pfVar6[2] + pfVar6[4];
                        pfVar23[1] = *pfVar2 * pfVar6[1] + pfVar2[1] * pfVar6[3] + pfVar6[5];
                        if (pfVar8 != pfVar17) {
                          pfVar7 = pfVar8;
                          if (uVar22 != 0) {
                            if (uVar22 != 1) {
                              pfVar7 = pfVar12;
                              pfVar18 = pfVar8;
                              if (uVar22 != 2) {
                                pfVar7 = pfVar23 + 4;
                                pfVar18 = pfVar2 + 4;
                                pfVar23[2] = pfVar2[2] * *pfVar6 + pfVar2[3] * pfVar6[2] + pfVar6[4]
                                ;
                                pfVar23[3] = pfVar2[2] * pfVar6[1] + pfVar2[3] * pfVar6[3] +
                                             pfVar6[5];
                              }
                              pfVar12 = pfVar7 + 2;
                              pfVar8 = pfVar18 + 2;
                              *pfVar7 = *pfVar18 * *pfVar6 + pfVar18[1] * pfVar6[2] + pfVar6[4];
                              pfVar7[1] = *pfVar18 * pfVar6[1] + pfVar18[1] * pfVar6[3] + pfVar6[5];
                            }
                            *pfVar12 = *pfVar8 * *pfVar6 + pfVar8[1] * pfVar6[2] + pfVar6[4];
                            pfVar12[1] = *pfVar8 * pfVar6[1] + pfVar8[1] * pfVar6[3] + pfVar6[5];
                            pfVar12 = pfVar12 + 2;
                            pfVar7 = pfVar8 + 2;
                            if (pfVar8 + 2 == pfVar17) goto LAB_000a2879;
                          }
                          do {
                            pfVar23 = pfVar7 + 8;
                            *pfVar12 = *pfVar7 * *pfVar6 + pfVar7[1] * pfVar6[2] + pfVar6[4];
                            pfVar12[1] = *pfVar7 * pfVar6[1] + pfVar7[1] * pfVar6[3] + pfVar6[5];
                            pfVar12[2] = pfVar7[2] * *pfVar6 + pfVar7[3] * pfVar6[2] + pfVar6[4];
                            pfVar12[3] = pfVar7[2] * pfVar6[1] + pfVar7[3] * pfVar6[3] + pfVar6[5];
                            pfVar12[4] = pfVar7[4] * *pfVar6 + pfVar7[5] * pfVar6[2] + pfVar6[4];
                            pfVar12[5] = pfVar7[4] * pfVar6[1] + pfVar7[5] * pfVar6[3] + pfVar6[5];
                            pfVar12[6] = pfVar7[6] * *pfVar6 + pfVar7[7] * pfVar6[2] + pfVar6[4];
                            pfVar12[7] = pfVar7[6] * pfVar6[1] + pfVar7[7] * pfVar6[3] + pfVar6[5];
                            pfVar12 = pfVar12 + 8;
                            pfVar7 = pfVar23;
                          } while (pfVar23 != pfVar17);
                        }
                      }
LAB_000a2879:
                      *(undefined1 *)(puVar5 + 5) = *(undefined1 *)(pfVar6 + 0xb);
                      *(undefined1 *)((int)puVar5 + 0x15) = *(undefined1 *)((int)pfVar6 + 0x2d);
                      puVar5[4] = *pfVar6 * pfVar6[10];
                      *(undefined4 *)((int)puVar5 + 0x17) = *(undefined4 *)((int)pfVar6 + 0x2f);
                      *(undefined4 *)((int)puVar5 + 0x1b) = *(undefined4 *)((int)pfVar6 + 0x33);
                      *(undefined4 *)((int)puVar5 + 0x1f) = *(undefined4 *)((int)pfVar6 + 0x37);
                      *(undefined4 *)((int)puVar5 + 0x23) = *(undefined4 *)((int)pfVar6 + 0x3b);
                      *(undefined4 *)((int)puVar5 + 0x27) = *(undefined4 *)((int)pfVar6 + 0x3f);
                      *(undefined4 *)((int)puVar5 + 0x2b) = *(undefined4 *)((int)pfVar6 + 0x43);
                      *(undefined4 *)((int)puVar5 + 0x2f) = *(undefined4 *)((int)pfVar6 + 0x47);
                      *(undefined4 *)((int)puVar5 + 0x33) = *(undefined4 *)((int)pfVar6 + 0x4b);
                      fVar29 = pfVar6[6];
                      puVar5[2] = fVar29;
                      if (*(char *)(puVar5 + 5) != '\0') {
                        puVar5[2] = (int)(pfVar6[8] * 255.0 -
                                         (float)(-(uint)(2.1474836e+09 <= pfVar6[8] * 255.0) &
                                                0x4f000000)) << 0x18 | (uint)fVar29;
                      }
                      fVar29 = pfVar6[7];
                      puVar5[3] = fVar29;
                      if (*(char *)((int)puVar5 + 0x15) != '\0') {
                        puVar5[3] = (int)(pfVar6[9] * 255.0 -
                                         (float)(-(uint)(2.1474836e+09 <= pfVar6[9] * 255.0) &
                                                0x4f000000)) << 0x18 | (uint)fVar29;
                      }
                    }
                  }
                }
                *(undefined4 *)(in_EAX + 0x2808) = 0;
                iVar10 = 0;
              }
              goto LAB_000a1060;
            }
            if (iVar10 < 10) {
              dVar38 = strtod((char *)local_460,(char **)0x0);
              local_490[iVar10 + 2] = (float)dVar38;
              iVar10 = iVar10 + 1;
            }
            if (iVar10 < local_4c4) goto LAB_000a1060;
            switch(local_4bd) {
            case 0x43:
            case 99:
              goto code_r0x000a1d31;
            default:
              if (iVar10 < 2) {
LAB_000a35d5:
                iVar10 = 0;
              }
              else {
                pfVar23 = local_490 + iVar10;
                iVar11 = iVar10 + 1;
                iVar10 = 0;
                local_4f8 = local_490[iVar11];
                local_4d8 = *pfVar23;
              }
              goto LAB_000a1060;
            case 0x48:
            case 0x68:
              fVar29 = local_490[2];
              if (local_4bd == 0x68) {
                fVar29 = local_490[2] + local_4d8;
              }
              iVar10 = *(int *)(in_EAX + 0x2808);
              iVar11 = *(int *)(in_EAX + 0x280c);
              local_4d8 = fVar29;
              if (iVar10 < iVar11) {
                pvVar9 = *(void **)(in_EAX + 0x2804);
              }
              else {
                if (iVar11 == 0) {
                  local_50c = 8;
                  sVar25 = 0x40;
                }
                else {
                  local_50c = iVar11 * 2;
                  sVar25 = iVar11 << 4;
                }
                pvVar9 = malloc(sVar25);
                if (pvVar9 == (void *)0x0) {
                  iVar10 = 0;
                  goto LAB_000a1060;
                }
                if (iVar10 != 0) {
                  memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar10 << 3);
                }
                if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                  free(*(void **)(in_EAX + 0x2804));
                }
                iVar10 = *(int *)(in_EAX + 0x2808);
                *(void **)(in_EAX + 0x2804) = pvVar9;
                *(int *)(in_EAX + 0x280c) = local_50c;
              }
              *(float *)((int)pvVar9 + iVar10 * 8) = fVar29;
              *(float *)((int)pvVar9 + iVar10 * 8 + 4) = local_4f8;
              *(int *)(in_EAX + 0x2808) = iVar10 + 1;
              iVar10 = 0;
              goto LAB_000a1060;
            case 0x4c:
            case 0x4d:
            case 0x6c:
            case 0x6d:
              if ((byte)(local_4bd + 0x94) < 2) {
                local_4d8 = local_4d8 + local_490[2];
                local_4f8 = local_4f8 + local_490[3];
              }
              else {
                local_4d8 = local_490[2];
                local_4f8 = local_490[3];
              }
              iVar10 = *(int *)(in_EAX + 0x2808);
              iVar11 = *(int *)(in_EAX + 0x280c);
              if (iVar10 < iVar11) {
                pvVar9 = *(void **)(in_EAX + 0x2804);
              }
              else {
                if (iVar11 == 0) {
                  local_50c = 8;
                  sVar25 = 0x40;
                }
                else {
                  local_50c = iVar11 * 2;
                  sVar25 = iVar11 << 4;
                }
                pvVar9 = malloc(sVar25);
                if (pvVar9 == (void *)0x0) goto LAB_000a35d5;
                if (iVar10 != 0) {
                  memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar10 << 3);
                }
                if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                  free(*(void **)(in_EAX + 0x2804));
                }
                iVar10 = *(int *)(in_EAX + 0x2808);
                *(void **)(in_EAX + 0x2804) = pvVar9;
                *(int *)(in_EAX + 0x280c) = local_50c;
              }
              *(float *)((int)pvVar9 + iVar10 * 8) = local_4d8;
              *(float *)((int)pvVar9 + iVar10 * 8 + 4) = local_4f8;
              *(int *)(in_EAX + 0x2808) = iVar10 + 1;
              iVar10 = 0;
              goto LAB_000a1060;
            case 0x51:
            case 0x71:
              if (local_4bd == 0x71) {
                fStack_4b0 = local_490[2] + local_4d8;
                fStack_4b4 = local_490[3] + local_4f8;
                fStack_4d4 = fStack_480 + local_4d8;
                fStack_4d0 = fStack_47c + local_4f8;
              }
              else {
                fStack_4b0 = local_490[2];
                fStack_4b4 = local_490[3];
                fStack_4d4 = fStack_480;
                fStack_4d0 = fStack_47c;
              }
              iVar10 = 1;
              local_4e0 = fStack_4b4;
              local_4f4 = fStack_4b0;
              goto code_r0x000a1b2a;
            case 0x53:
            case 0x73:
              if (local_4bd == 0x73) {
                local_4f4 = local_490[2] + local_4d8;
                local_4e0 = local_490[3] + local_4f8;
                local_4d8 = fStack_480 + local_4d8;
                local_500 = fStack_47c + local_4f8;
              }
              else {
                local_4f4 = local_490[2];
                local_4e0 = local_490[3];
                local_500 = fStack_47c;
                local_4d8 = fStack_480;
              }
              FUN_0009d630((local_4f8 + local_4f8) - fStack_4b4,local_4f4,local_4e0,local_4d8,
                           local_500);
              iVar10 = *(int *)(in_EAX + 0x2808);
              iVar11 = *(int *)(in_EAX + 0x280c);
              if (iVar10 < iVar11) {
                pvVar9 = *(void **)(in_EAX + 0x2804);
code_r0x000a1a09:
                *(float *)((int)pvVar9 + iVar10 * 8) = local_4d8;
                *(float *)((int)pvVar9 + iVar10 * 8 + 4) = local_500;
                *(int *)(in_EAX + 0x2808) = iVar10 + 1;
              }
              else {
                if (iVar11 == 0) {
                  local_4f8 = 1.12104e-44;
                  sVar25 = 0x40;
                }
                else {
                  local_4f8 = (float)(iVar11 * 2);
                  sVar25 = iVar11 << 4;
                }
                pvVar9 = malloc(sVar25);
                if (pvVar9 != (void *)0x0) {
                  if (iVar10 != 0) {
                    memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar10 * 8);
                  }
                  if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                    free(*(void **)(in_EAX + 0x2804));
                  }
                  iVar10 = *(int *)(in_EAX + 0x2808);
                  *(void **)(in_EAX + 0x2804) = pvVar9;
                  *(float *)(in_EAX + 0x280c) = local_4f8;
                  goto code_r0x000a1a09;
                }
              }
              iVar10 = 0;
              fStack_4b4 = local_4e0;
              fStack_4b0 = local_4f4;
              local_4f8 = local_500;
              goto LAB_000a1060;
            case 0x54:
            case 0x74:
              if (local_4bd == 0x73) {
                fStack_4d4 = local_4d8 + local_490[2];
                fStack_4d0 = local_4f8 + local_490[3];
              }
              else {
                fStack_4d4 = local_490[2];
                fStack_4d0 = local_490[3];
              }
              iVar10 = 1;
              fStack_4b4 = (local_4f8 + local_4f8) - fStack_4b4;
              fStack_4b0 = (local_4d8 + local_4d8) - fStack_4b0;
              fVar29 = local_4f8;
              local_4f8 = fStack_4b0;
              local_4f4 = fStack_4b4;
              goto code_r0x000a1782;
            case 0x56:
            case 0x76:
              fVar29 = local_490[2];
              if (local_4bd == 0x76) {
                fVar29 = local_490[2] + local_4f8;
              }
              iVar10 = *(int *)(in_EAX + 0x2808);
              iVar11 = *(int *)(in_EAX + 0x280c);
              local_4f8 = fVar29;
              if (iVar10 < iVar11) {
                pvVar9 = *(void **)(in_EAX + 0x2804);
              }
              else {
                if (iVar11 == 0) {
                  local_50c = 8;
                  sVar25 = 0x40;
                }
                else {
                  local_50c = iVar11 * 2;
                  sVar25 = iVar11 << 4;
                }
                pvVar9 = malloc(sVar25);
                if (pvVar9 == (void *)0x0) {
                  iVar10 = 0;
                  goto LAB_000a1060;
                }
                if (iVar10 != 0) {
                  memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar10 << 3);
                }
                if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
                  free(*(void **)(in_EAX + 0x2804));
                }
                iVar10 = *(int *)(in_EAX + 0x2808);
                *(void **)(in_EAX + 0x2804) = pvVar9;
                *(int *)(in_EAX + 0x280c) = local_50c;
              }
              *(float *)((int)pvVar9 + iVar10 * 8 + 4) = fVar29;
              *(float *)((int)pvVar9 + iVar10 * 8) = local_4d8;
              *(int *)(in_EAX + 0x2808) = iVar10 + 1;
              iVar10 = 0;
              if (*pbVar20 == 0) goto LAB_000a1270;
            }
          } while( true );
        }
LAB_000a1270:
        if (*(int *)(in_EAX + 0x2808) != 0) {
          pfVar23 = (float *)(*(int *)(in_EAX + 0x2800) * 0x50 + in_EAX);
          puVar5 = malloc(0x3c);
          if (puVar5 != (undefined4 *)0x0) {
            puVar24 = puVar5;
            for (iVar10 = 0xf; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar24 = 0;
              puVar24 = puVar24 + (uint)bVar28 * -2 + 1;
            }
            pfVar6 = malloc(*(int *)(in_EAX + 0x2808) << 3);
            *puVar5 = pfVar6;
            if (pfVar6 == (float *)0x0) {
              free(puVar5);
            }
            else {
              *(undefined1 *)((int)puVar5 + 0x16) = 0;
              iVar10 = *(int *)(in_EAX + 0x2808);
              uVar1 = *(undefined4 *)(in_EAX + 0x2810);
              puVar5[1] = iVar10;
              puVar5[0xe] = uVar1;
              *(undefined4 **)(in_EAX + 0x2810) = puVar5;
              if (0 < iVar10) {
                pfVar12 = *(float **)(in_EAX + 0x2804);
                pfVar2 = pfVar12 + iVar10 * 2;
                pfVar8 = pfVar12 + 2;
                pfVar17 = pfVar6 + 2;
                uVar22 = iVar10 * 8 - 8U >> 3 & 3;
                *pfVar6 = *pfVar12 * *pfVar23 + pfVar12[1] * pfVar23[2] + pfVar23[4];
                pfVar6[1] = *pfVar12 * pfVar23[1] + pfVar12[1] * pfVar23[3] + pfVar23[5];
                if (pfVar8 != pfVar2) {
                  pfVar7 = pfVar8;
                  if (uVar22 != 0) {
                    if (uVar22 != 1) {
                      pfVar18 = pfVar17;
                      if (uVar22 != 2) {
                        pfVar6[2] = pfVar12[2] * *pfVar23 + pfVar12[3] * pfVar23[2] + pfVar23[4];
                        pfVar7 = pfVar12 + 4;
                        pfVar6[3] = pfVar12[2] * pfVar23[1] + pfVar12[3] * pfVar23[3] + pfVar23[5];
                        pfVar18 = pfVar6 + 4;
                      }
                      pfVar17 = pfVar18 + 2;
                      pfVar8 = pfVar7 + 2;
                      *pfVar18 = *pfVar7 * *pfVar23 + pfVar7[1] * pfVar23[2] + pfVar23[4];
                      pfVar18[1] = *pfVar7 * pfVar23[1] + pfVar7[1] * pfVar23[3] + pfVar23[5];
                    }
                    *pfVar17 = *pfVar8 * *pfVar23 + pfVar8[1] * pfVar23[2] + pfVar23[4];
                    pfVar17[1] = *pfVar8 * pfVar23[1] + pfVar8[1] * pfVar23[3] + pfVar23[5];
                    pfVar7 = pfVar8 + 2;
                    pfVar17 = pfVar17 + 2;
                    if (pfVar8 + 2 == pfVar2) goto LAB_000a1594;
                  }
                  do {
                    pfVar6 = pfVar7 + 8;
                    *pfVar17 = *pfVar7 * *pfVar23 + pfVar7[1] * pfVar23[2] + pfVar23[4];
                    pfVar17[1] = *pfVar7 * pfVar23[1] + pfVar7[1] * pfVar23[3] + pfVar23[5];
                    pfVar17[2] = pfVar7[2] * *pfVar23 + pfVar7[3] * pfVar23[2] + pfVar23[4];
                    pfVar17[3] = pfVar7[2] * pfVar23[1] + pfVar7[3] * pfVar23[3] + pfVar23[5];
                    pfVar17[4] = pfVar7[4] * *pfVar23 + pfVar7[5] * pfVar23[2] + pfVar23[4];
                    pfVar17[5] = pfVar7[4] * pfVar23[1] + pfVar7[5] * pfVar23[3] + pfVar23[5];
                    pfVar17[6] = pfVar7[6] * *pfVar23 + pfVar7[7] * pfVar23[2] + pfVar23[4];
                    pfVar17[7] = pfVar7[6] * pfVar23[1] + pfVar7[7] * pfVar23[3] + pfVar23[5];
                    pfVar7 = pfVar6;
                    pfVar17 = pfVar17 + 8;
                  } while (pfVar6 != pfVar2);
                }
              }
LAB_000a1594:
              *(undefined1 *)(puVar5 + 5) = *(undefined1 *)(pfVar23 + 0xb);
              *(undefined1 *)((int)puVar5 + 0x15) = *(undefined1 *)((int)pfVar23 + 0x2d);
              puVar5[4] = *pfVar23 * pfVar23[10];
              *(undefined4 *)((int)puVar5 + 0x17) = *(undefined4 *)((int)pfVar23 + 0x2f);
              *(undefined4 *)((int)puVar5 + 0x1b) = *(undefined4 *)((int)pfVar23 + 0x33);
              *(undefined4 *)((int)puVar5 + 0x1f) = *(undefined4 *)((int)pfVar23 + 0x37);
              *(undefined4 *)((int)puVar5 + 0x23) = *(undefined4 *)((int)pfVar23 + 0x3b);
              *(undefined4 *)((int)puVar5 + 0x27) = *(undefined4 *)((int)pfVar23 + 0x3f);
              *(undefined4 *)((int)puVar5 + 0x2b) = *(undefined4 *)((int)pfVar23 + 0x43);
              *(undefined4 *)((int)puVar5 + 0x2f) = *(undefined4 *)((int)pfVar23 + 0x47);
              *(undefined4 *)((int)puVar5 + 0x33) = *(undefined4 *)((int)pfVar23 + 0x4b);
              fVar29 = pfVar23[6];
              puVar5[2] = fVar29;
              if (*(char *)(puVar5 + 5) != '\0') {
                puVar5[2] = (int)(pfVar23[8] * 255.0 -
                                 (float)(-(uint)(2.1474836e+09 <= pfVar23[8] * 255.0) & 0x4f000000))
                            << 0x18 | (uint)fVar29;
              }
              fVar29 = pfVar23[7];
              puVar5[3] = fVar29;
              if (*(char *)((int)puVar5 + 0x15) != '\0') {
                puVar5[3] = (int)(pfVar23[9] * 255.0 -
                                 (float)(-(uint)(2.1474836e+09 <= pfVar23[9] * 255.0) & 0x4f000000))
                            << 0x18 | (uint)fVar29;
              }
            }
          }
        }
        goto LAB_000a167a;
      }
      local_498[0] = pbVar20;
      local_490[0] = 0.0;
      local_490[1] = 0.0;
      local_498[1] = (byte *)in_EDX[local_4a8 + 1];
      if (pbVar20 != (byte *)0x0) {
        local_4e0 = 0.0;
        bVar27 = true;
        do {
          bVar26 = false;
          iVar10 = 6;
          pbVar15 = (byte *)local_4ac;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar26 = *pbVar20 < *pbVar15;
            bVar27 = *pbVar20 == *pbVar15;
            pbVar20 = pbVar20 + (uint)bVar28 * -2 + 1;
            pbVar15 = pbVar15 + (uint)bVar28 * -2 + 1;
          } while (bVar27);
          if ((!bVar26 && !bVar27) == bVar26) {
            bVar16 = *local_498[(int)local_4e0 + 1];
            pbVar20 = local_498[(int)local_4e0 + 1];
LAB_000a2a90:
            if (bVar16 != 0) {
              do {
                if ((bVar16 != 0xff) && ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) != 0)) {
                  do {
                    bVar3 = pbVar20[1];
                    pbVar20 = pbVar20 + 1;
                    bVar16 = 0;
                    if (bVar3 == 0) goto LAB_000a3060;
                  } while ((bVar3 != 0xff) && ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) != 0));
                  bVar16 = bVar3;
                }
                if (bVar16 == 0x3b) {
                  bVar16 = 0x3b;
LAB_000a3060:
                  pbVar15 = pbVar20 + 1;
                  pbVar21 = pbVar20;
                  if (pbVar15 <= pbVar20) goto LAB_000a3075;
LAB_000a2c49:
                  pbVar14 = pbVar20;
                  pbVar13 = pbVar20;
                  if (bVar16 != 0x3a) {
                    uVar22 = ~((int)pbVar20 - (int)pbVar15) & 7;
                    if (uVar22 == 0) {
LAB_000a2cbc:
                      do {
                        pbVar13 = pbVar14 + 1;
                        if (pbVar15 == pbVar13) goto LAB_000a2d18;
                        if (((((*pbVar13 == 0x3a) || (pbVar13 = pbVar14 + 2, *pbVar13 == 0x3a)) ||
                             ((pbVar13 = pbVar14 + 3, pbVar14[3] == 0x3a ||
                              ((pbVar13 = pbVar14 + 4, pbVar14[4] == 0x3a ||
                               (pbVar13 = pbVar14 + 5, pbVar14[5] == 0x3a)))))) ||
                            (pbVar13 = pbVar14 + 6, pbVar14[6] == 0x3a)) ||
                           (pbVar13 = pbVar14 + 7, pbVar14[7] == 0x3a)) break;
                        pbVar19 = pbVar14 + 8;
                        pbVar13 = pbVar14 + 8;
                        pbVar14 = pbVar13;
                      } while (*pbVar19 != 0x3a);
                    }
                    else {
                      pbVar13 = pbVar20 + 1;
                      if (pbVar20[1] != 0x3a) {
                        pbVar14 = pbVar13;
                        if (uVar22 == 1) goto LAB_000a2cbc;
                        if ((uVar22 == 2) ||
                           (((uVar22 == 3 ||
                             (((uVar22 == 4 ||
                               (((uVar22 == 5 ||
                                 (((uVar22 == 6 || (pbVar13 = pbVar20 + 2, *pbVar13 != 0x3a)) &&
                                  (pbVar13 = pbVar13 + 1, *pbVar13 != 0x3a)))) &&
                                (pbVar13 = pbVar13 + 1, *pbVar13 != 0x3a)))) &&
                              (pbVar13 = pbVar13 + 1, *pbVar13 != 0x3a)))) &&
                            (pbVar13 = pbVar13 + 1, *pbVar13 != 0x3a)))) {
                          pbVar13 = pbVar13 + 1;
                          pbVar14 = pbVar13;
                          if (*pbVar13 != 0x3a) goto LAB_000a2cbc;
                        }
                      }
                    }
                    if (pbVar20 < pbVar13) {
LAB_000a2d18:
                      bVar16 = *pbVar13;
                      uVar22 = ~((int)pbVar20 - (int)pbVar13) & 3;
                      if (bVar16 != 0x3a) {
                        pbVar14 = pbVar13;
                        if ((bVar16 == 0xff) || ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0))
                        goto LAB_000a2e33;
                      }
                      pbVar14 = pbVar13 + -1;
                      if (pbVar14 != pbVar20) {
                        if (uVar22 == 0) {
LAB_000a2e22:
                          while( true ) {
                            bVar16 = *pbVar14;
                            if ((bVar16 != 0x3a) &&
                               ((pbVar19 = pbVar14, bVar16 == 0xff ||
                                ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)))) break;
                            bVar16 = pbVar14[-1];
                            if ((bVar16 != 0x3a) &&
                               ((pbVar19 = pbVar14 + -1, bVar16 == 0xff ||
                                ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)))) break;
                            bVar16 = pbVar14[-2];
                            if ((bVar16 != 0x3a) &&
                               ((pbVar19 = pbVar14 + -2, bVar16 == 0xff ||
                                ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)))) break;
                            bVar16 = pbVar14[-3];
                            if ((bVar16 != 0x3a) &&
                               ((pbVar19 = pbVar14 + -3, bVar16 == 0xff ||
                                ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)))) break;
                            pbVar14 = pbVar14 + -4;
                            pbVar19 = pbVar14;
                            if (pbVar14 == pbVar20) break;
                          }
                          pbVar14 = pbVar19;
                        }
                        else {
                          if (uVar22 != 1) {
                            if (uVar22 != 2) {
                              bVar16 = *pbVar14;
                              if (bVar16 != 0x3a) {
                                if (bVar16 != 0xff) {
                                  if ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) != 0)
                                  goto LAB_000a2d86;
                                }
                                goto LAB_000a2e33;
                              }
LAB_000a2d86:
                              pbVar14 = pbVar13 + -2;
                            }
                            bVar16 = *pbVar14;
                            if (bVar16 != 0x3a) {
                              if (bVar16 != 0xff) {
                                if ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) != 0)
                                goto LAB_000a2da5;
                              }
                              goto LAB_000a2e33;
                            }
LAB_000a2da5:
                            pbVar14 = pbVar14 + -1;
                          }
                          bVar16 = *pbVar14;
                          if (bVar16 == 0x3a) {
LAB_000a2dbc:
                            pbVar14 = pbVar14 + -1;
                            if (pbVar14 != pbVar20) goto LAB_000a2e22;
                          }
                          else if (bVar16 != 0xff) {
                            if ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) != 0)
                            goto LAB_000a2dbc;
                          }
                        }
                      }
                    }
                    else {
                      pbVar14 = pbVar13;
                    }
                  }
                }
                else {
                  pbVar21 = pbVar20;
                  do {
                    pbVar13 = pbVar21;
                    bVar3 = pbVar13[1];
                    pbVar21 = pbVar13 + 1;
                    if (bVar3 == 0x3b) break;
                  } while (bVar3 != 0);
                  pbVar15 = pbVar21;
                  if (pbVar20 < pbVar21) {
                    uVar22 = ~((int)pbVar20 - (int)pbVar21) & 3;
                    pbVar14 = pbVar21;
                    if (uVar22 == 0) {
LAB_000a2c27:
                      while ((((bVar3 == 0x3b ||
                               ((pbVar15 = pbVar14, bVar3 != 0xff &&
                                ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) != 0)))) &&
                              (pbVar15 = pbVar14 + -1, pbVar15 != pbVar20)) &&
                             ((bVar3 = *pbVar15, bVar3 == 0x3b ||
                              ((bVar3 != 0xff && ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) != 0))
                              ))))) {
                        bVar3 = pbVar14[-2];
                        pbVar15 = pbVar14 + -2;
                        if ((bVar3 != 0x3b) &&
                           ((bVar3 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) == 0))))
                        break;
                        bVar3 = pbVar14[-3];
                        pbVar15 = pbVar14 + -3;
                        if ((bVar3 != 0x3b) &&
                           ((bVar3 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) == 0))))
                        break;
                        bVar3 = pbVar14[-4];
                        pbVar14 = pbVar14 + -4;
                      }
                    }
                    else if ((bVar3 == 0x3b) ||
                            ((bVar3 != 0xff && ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) != 0))))
                    {
                      bVar3 = *pbVar13;
                      pbVar14 = pbVar13;
                      if (uVar22 != 1) {
                        if (uVar22 != 2) {
                          if ((bVar3 != 0x3b) &&
                             ((pbVar15 = pbVar13, bVar3 == 0xff ||
                              ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) == 0))))
                          goto LAB_000a2c33;
                          bVar3 = pbVar13[-1];
                          pbVar13 = pbVar13 + -1;
                        }
                        if ((bVar3 != 0x3b) &&
                           ((pbVar15 = pbVar13, bVar3 == 0xff ||
                            ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) == 0)))) goto LAB_000a2c33;
                        bVar3 = pbVar13[-1];
                        pbVar14 = pbVar13 + -1;
                      }
                      goto LAB_000a2c27;
                    }
LAB_000a2c33:
                  }
                  pbVar15 = pbVar15 + 1;
                  if (pbVar20 < pbVar15) goto LAB_000a2c49;
LAB_000a3075:
                  pbVar14 = pbVar20;
                  pbVar13 = pbVar20;
                }
LAB_000a2e33:
                pbVar14 = pbVar14 + (1 - (int)pbVar20);
                if ((int)pbVar14 < 0x200) {
                  if (pbVar14 != (byte *)0x0) goto LAB_000a3012;
                }
                else {
                  pbVar14 = (byte *)0x1ff;
LAB_000a3012:
                  memcpy(local_420,pbVar20,(size_t)pbVar14);
                }
                local_420[(int)pbVar14] = 0;
                pbVar20 = pbVar13;
                if (pbVar13 < pbVar15) {
                  bVar16 = *pbVar13;
                  uVar22 = ~((int)pbVar13 - (int)pbVar15) & 3;
                  if ((bVar16 == 0x3a) ||
                     ((bVar16 != 0xff && ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) != 0)))) {
                    pbVar20 = pbVar13 + 1;
                    if (pbVar15 != pbVar20) {
                      pbVar14 = pbVar20;
                      if (uVar22 == 0) goto LAB_000a2f73;
                      if (uVar22 != 1) {
                        if (uVar22 != 2) {
                          bVar16 = *pbVar20;
                          if ((bVar16 != 0x3a) &&
                             ((bVar16 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)
                              ))) goto LAB_000a2f80;
                          pbVar20 = pbVar13 + 2;
                        }
                        bVar16 = *pbVar20;
                        if ((bVar16 != 0x3a) &&
                           ((bVar16 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)))
                           ) goto LAB_000a2f80;
                        pbVar20 = pbVar20 + 1;
                      }
                      bVar16 = *pbVar20;
                      if ((bVar16 == 0x3a) ||
                         ((bVar16 != 0xff && ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) != 0))))
                      {
                        pbVar20 = pbVar20 + 1;
                        while (pbVar14 = pbVar20, pbVar15 != pbVar20) {
LAB_000a2f73:
                          bVar16 = *pbVar14;
                          if ((bVar16 != 0x3a) &&
                             ((pbVar20 = pbVar14, bVar16 == 0xff ||
                              ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)))) break;
                          bVar16 = pbVar14[1];
                          pbVar20 = pbVar14 + 1;
                          if ((bVar16 != 0x3a) &&
                             ((bVar16 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)
                              ))) break;
                          bVar16 = pbVar14[2];
                          pbVar20 = pbVar14 + 2;
                          if ((bVar16 != 0x3a) &&
                             ((bVar16 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)
                              ))) break;
                          bVar16 = pbVar14[3];
                          pbVar20 = pbVar14 + 3;
                          if ((bVar16 != 0x3a) &&
                             ((bVar16 == 0xff || ((*(byte *)(__ctype_ + 1 + (uint)bVar16) & 8) == 0)
                              ))) break;
                          pbVar20 = pbVar14 + 4;
                        }
                      }
                    }
                  }
                }
LAB_000a2f80:
                sVar25 = (int)pbVar15 - (int)pbVar20;
                if ((int)sVar25 < 0x200) {
                  if (sVar25 != 0) goto LAB_000a303a;
                }
                else {
                  sVar25 = 0x1ff;
LAB_000a303a:
                  memcpy(local_220,pbVar20,sVar25);
                }
                local_220[sVar25] = 0;
                FUN_0009f970(local_220);
                bVar16 = 0;
                pbVar20 = pbVar21;
                if (*pbVar21 == 0) goto LAB_000a2a90;
                bVar16 = pbVar21[1];
                pbVar20 = pbVar21 + 1;
                if (bVar16 == 0) break;
              } while( true );
            }
          }
          else {
            FUN_0009f970(local_498[(int)local_4e0 + 1]);
          }
          local_4e0 = (float)((int)local_4e0 + 2);
          pbVar20 = local_498[(int)local_4e0];
          bVar27 = pbVar20 == (byte *)0x0;
        } while (!bVar27);
      }
LAB_000a167a:
      local_4a8 = local_4a8 + 2;
      pbVar20 = (byte *)in_EDX[local_4a8];
      bVar27 = pbVar20 == (byte *)0x0;
    } while (!bVar27);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
code_r0x000a1782:
  fVar30 = local_4f8 + local_4d8;
  fVar32 = (local_4f4 + fVar29) * 0.5;
  local_4f8 = (local_4f8 + fStack_4d4) * 0.5;
  fVar35 = fStack_4d0 - fVar29;
  local_4f4 = (local_4f4 + fStack_4d0) * 0.5;
  fVar34 = fStack_4d4 - local_4d8;
  fVar36 = (local_4f8 + fVar30 * 0.5) * 0.5;
  fVar33 = (local_4f4 + fVar32) * 0.5;
  fVar31 = fVar34 * fVar34 + fVar35 * fVar35;
  fVar30 = (fVar33 - fVar29) * fVar35 + (fVar36 - local_4d8) * fVar34;
  if (0.0 < fVar31) {
    fVar30 = fVar30 / fVar31;
  }
  if (1.0 <= fVar30) {
    fVar30 = 1.0;
  }
  if (fVar30 <= 0.0) {
    fVar30 = 0.0;
  }
  fVar31 = (local_4d8 - fVar36) + fVar34 * fVar30;
  fVar29 = (fVar29 - fVar33) + fVar30 * fVar35;
  if (iVar10 == 1) {
    FUN_0009e780(fVar32,fVar36,fVar33);
  }
  else {
    if (fVar31 * fVar31 + fVar29 * fVar29 <
        *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818)) goto code_r0x000a18a8;
    FUN_0009e780(fVar32,fVar36,fVar33);
    if (iVar10 == 0xd) goto code_r0x000a29ed;
  }
  iVar10 = iVar10 + 1;
  local_4d8 = fVar36;
  fVar29 = fVar33;
  goto code_r0x000a1782;
code_r0x000a1b2a:
  fVar29 = local_4f4 + local_4d8;
  fVar34 = fStack_4d0 - local_4f8;
  fVar30 = (local_4e0 + local_4f8) * 0.5;
  local_4f4 = (local_4f4 + fStack_4d4) * 0.5;
  local_4e0 = (local_4e0 + fStack_4d0) * 0.5;
  fVar32 = fStack_4d4 - local_4d8;
  fVar36 = (local_4f4 + fVar29 * 0.5) * 0.5;
  fVar33 = (local_4e0 + fVar30) * 0.5;
  fVar31 = fVar32 * fVar32 + fVar34 * fVar34;
  fVar29 = (fVar33 - local_4f8) * fVar34 + (fVar36 - local_4d8) * fVar32;
  if (0.0 < fVar31) {
    fVar29 = fVar29 / fVar31;
  }
  if (1.0 <= fVar29) {
    fVar29 = 1.0;
  }
  if (fVar29 <= 0.0) {
    fVar29 = 0.0;
  }
  fVar31 = (local_4d8 - fVar36) + fVar32 * fVar29;
  fVar29 = (local_4f8 - fVar33) + fVar29 * fVar34;
  if (iVar10 == 1) {
    FUN_0009e780(fVar30,fVar36,fVar33);
  }
  else {
    if (fVar31 * fVar31 + fVar29 * fVar29 <
        *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818)) goto code_r0x000a18a8;
    FUN_0009e780(fVar30,fVar36,fVar33);
    if (iVar10 == 0xd) goto code_r0x000a29ed;
  }
  iVar10 = iVar10 + 1;
  local_4d8 = fVar36;
  local_4f8 = fVar33;
  goto code_r0x000a1b2a;
code_r0x000a18a8:
  iVar11 = *(int *)(in_EAX + 0x2808);
  iVar10 = *(int *)(in_EAX + 0x280c);
  if (iVar11 < iVar10) {
    pvVar9 = *(void **)(in_EAX + 0x2804);
    local_50c = iVar10;
code_r0x000a18cc:
    *(float *)((int)pvVar9 + iVar11 * 8) = fVar36;
    *(float *)((int)pvVar9 + iVar11 * 8 + 4) = fVar33;
    iVar11 = iVar11 + 1;
    *(int *)(in_EAX + 0x2808) = iVar11;
    goto code_r0x000a18e4;
  }
  if (iVar10 == 0) {
    local_50c = 8;
    sVar25 = 0x40;
  }
  else {
    local_50c = iVar10 * 2;
    sVar25 = iVar10 << 4;
  }
  pvVar9 = malloc(sVar25);
  if (pvVar9 != (void *)0x0) {
    if (iVar11 != 0) {
      memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar11 << 3);
    }
    if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
      free(*(void **)(in_EAX + 0x2804));
    }
    iVar11 = *(int *)(in_EAX + 0x2808);
    *(void **)(in_EAX + 0x2804) = pvVar9;
    *(int *)(in_EAX + 0x280c) = local_50c;
    goto code_r0x000a18cc;
  }
code_r0x000a298c:
  if (iVar10 == 0) {
    local_50c = 8;
    sVar25 = 0x40;
  }
  else {
    local_50c = iVar10 * 2;
    sVar25 = iVar10 << 4;
  }
  pvVar9 = malloc(sVar25);
  if (pvVar9 == (void *)0x0) goto code_r0x000a191a;
  if (iVar11 != 0) {
    memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar11 << 3);
  }
  if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
    free(*(void **)(in_EAX + 0x2804));
  }
  iVar11 = *(int *)(in_EAX + 0x2808);
  *(void **)(in_EAX + 0x2804) = pvVar9;
  *(int *)(in_EAX + 0x280c) = local_50c;
  goto code_r0x000a18f6;
code_r0x000a29ed:
  iVar11 = *(int *)(in_EAX + 0x2808);
  local_50c = *(int *)(in_EAX + 0x280c);
code_r0x000a18e4:
  iVar10 = local_50c;
  if (local_50c <= iVar11) goto code_r0x000a298c;
  pvVar9 = *(void **)(in_EAX + 0x2804);
code_r0x000a18f6:
  *(float *)((int)pvVar9 + iVar11 * 8) = fStack_4d4;
  *(float *)((int)pvVar9 + iVar11 * 8 + 4) = fStack_4d0;
  *(int *)(in_EAX + 0x2808) = iVar11 + 1;
code_r0x000a191a:
  iVar10 = 0;
  local_4f8 = fStack_4d0;
  local_4d8 = fStack_4d4;
  goto LAB_000a1060;
code_r0x000a1d31:
  if (local_4bd == 99) {
    local_4e0 = local_490[2] + local_4d8;
    local_4dc = local_490[3] + local_4f8;
    fStack_4b0 = fStack_480 + local_4d8;
    fStack_4b4 = fStack_47c + local_4f8;
    fStack_4bc = fStack_478 + local_4d8;
    fStack_4b8 = fStack_474 + local_4f8;
  }
  else {
    local_4e0 = local_490[2];
    local_4dc = local_490[3];
    fStack_4b0 = fStack_480;
    fStack_4b4 = fStack_47c;
    fStack_4bc = fStack_478;
    fStack_4b8 = fStack_474;
  }
  iVar10 = 1;
  local_4f4 = fStack_4b4;
  local_500 = fStack_4b0;
  do {
    fVar29 = (local_4e0 + local_500) * 0.5;
    fVar32 = (local_4f8 + local_4dc) * 0.5;
    local_500 = (local_500 + fStack_4bc) * 0.5;
    fVar36 = fStack_4b8 - local_4f8;
    fVar30 = (local_4dc + local_4f4) * 0.5;
    local_4f4 = (local_4f4 + fStack_4b8) * 0.5;
    fVar31 = ((local_4e0 + local_4d8) * 0.5 + fVar29) * 0.5;
    local_4e0 = (fVar29 + local_500) * 0.5;
    local_4dc = (fVar30 + local_4f4) * 0.5;
    fVar33 = (fVar32 + fVar30) * 0.5;
    fVar35 = fStack_4bc - local_4d8;
    fVar34 = (local_4e0 + fVar31) * 0.5;
    fVar37 = (local_4dc + fVar33) * 0.5;
    fVar30 = fVar35 * fVar35 + fVar36 * fVar36;
    fVar29 = (fVar37 - local_4f8) * fVar36 + (fVar34 - local_4d8) * fVar35;
    if (0.0 < fVar30) {
      fVar29 = fVar29 / fVar30;
    }
    if (1.0 <= fVar29) {
      fVar29 = 1.0;
    }
    if (fVar29 <= 0.0) {
      fVar29 = 0.0;
    }
    fVar30 = (local_4d8 - fVar34) + fVar35 * fVar29;
    fVar29 = (local_4f8 - fVar37) + fVar29 * fVar36;
    if (iVar10 == 1) {
      FUN_0009d630(fVar32,fVar31,fVar33,fVar34,fVar37);
    }
    else {
      if (fVar30 * fVar30 + fVar29 * fVar29 <
          *(float *)(in_EAX + 0x2818) * *(float *)(in_EAX + 0x2818)) {
        iVar11 = *(int *)(in_EAX + 0x2808);
        iVar10 = *(int *)(in_EAX + 0x280c);
        if (iVar11 < iVar10) {
          pvVar9 = *(void **)(in_EAX + 0x2804);
          local_50c = iVar10;
        }
        else {
          if (iVar10 == 0) {
            local_50c = 8;
            sVar25 = 0x40;
          }
          else {
            local_50c = iVar10 * 2;
            sVar25 = iVar10 << 4;
          }
          pvVar9 = malloc(sVar25);
          if (pvVar9 == (void *)0x0) goto code_r0x000a3149;
          if (iVar11 != 0) {
            memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar11 << 3);
          }
          if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
            free(*(void **)(in_EAX + 0x2804));
          }
          iVar11 = *(int *)(in_EAX + 0x2808);
          *(void **)(in_EAX + 0x2804) = pvVar9;
          *(int *)(in_EAX + 0x280c) = local_50c;
        }
        *(float *)((int)pvVar9 + iVar11 * 8 + 4) = fVar37;
        *(float *)((int)pvVar9 + iVar11 * 8) = fVar34;
        iVar11 = iVar11 + 1;
        *(int *)(in_EAX + 0x2808) = iVar11;
        goto code_r0x000a2019;
      }
      FUN_0009d630(fVar32,fVar31,fVar33,fVar34,fVar37);
      if (iVar10 == 0xd) break;
    }
    iVar10 = iVar10 + 1;
    local_4d8 = fVar34;
    local_4f8 = fVar37;
  } while( true );
  iVar11 = *(int *)(in_EAX + 0x2808);
  local_50c = *(int *)(in_EAX + 0x280c);
code_r0x000a2019:
  iVar10 = local_50c;
  if (iVar11 < local_50c) {
    pvVar9 = *(void **)(in_EAX + 0x2804);
  }
  else {
code_r0x000a3149:
    if (iVar10 == 0) {
      local_50c = 8;
      sVar25 = 0x40;
    }
    else {
      local_50c = iVar10 * 2;
      sVar25 = iVar10 << 4;
    }
    pvVar9 = malloc(sVar25);
    if (pvVar9 == (void *)0x0) goto code_r0x000a204f;
    if (iVar11 != 0) {
      memcpy(pvVar9,*(void **)(in_EAX + 0x2804),iVar11 << 3);
    }
    if (*(void **)(in_EAX + 0x2804) != (void *)0x0) {
      free(*(void **)(in_EAX + 0x2804));
    }
    iVar11 = *(int *)(in_EAX + 0x2808);
    *(void **)(in_EAX + 0x2804) = pvVar9;
    *(int *)(in_EAX + 0x280c) = local_50c;
  }
  *(float *)((int)pvVar9 + iVar11 * 8) = fStack_4bc;
  *(float *)((int)pvVar9 + iVar11 * 8 + 4) = fStack_4b8;
  *(int *)(in_EAX + 0x2808) = iVar11 + 1;
code_r0x000a204f:
  iVar10 = 0;
  local_4f8 = fStack_4b8;
  local_4d8 = fStack_4bc;
  goto LAB_000a1060;
}



/* 0x000a51a0 FUN_000b51a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_000b51a0(void)

{
  uint in_EAX;
  
  if (0x3fffffff < in_EAX) {
                    /* WARNING: Subroutine does not return */
    FUN_002a18f0();
  }
  operator_new(in_EAX << 2);
  return;
}



/* 0x000a5c30 FUN_000b5c30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_000b5c30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5c37;
  *param_1 = &PTR_FUN_00341668;
  puVar1 = (undefined4 *)(param_1[9] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(param_1[9] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *param_1 = &PTR_LAB_00340e88;
  FUN_002873f0(param_1 + 7);
  return;
}



/* 0x000e9090 FUN_000f9090 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_000f9090(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xf9097;
  *param_1 = &PTR_FUN_003418e8;
  puVar1 = (undefined4 *)(param_1[9] + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar2 = (int *)(param_1[9] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,&local_d);
    }
  }
  *param_1 = &PTR_LAB_00340ec8;
  FUN_002873f0(param_1 + 7);
  return;
}



/* 0x00172470 FUN_00182470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00182470(void)

{
  uint in_EAX;
  
  if (0x3fffffff < in_EAX) {
                    /* WARNING: Subroutine does not return */
    FUN_002a18f0();
  }
  operator_new(in_EAX << 2);
  return;
}



/* 0x001a0de0 FUN_001b0de0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001b0de0(void)

{
  undefined4 *in_EAX;
  void *pvVar1;
  
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = *in_EAX;
    *(undefined4 *)((int)pvVar1 + 0xc) = in_EAX[1];
    *(undefined4 *)((int)pvVar1 + 0x10) = in_EAX[2];
  }
  return;
}



/* 0x001c3cd0 FUN_001d3cd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001d3cd0(void)

{
  void *pvVar1;
  undefined4 *in_EDX;
  
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = *in_EDX;
  }
  FUN_0026a6c0(pvVar1);
  return;
}



/* 0x001c4160 FUN_001d4160 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_001d4160(undefined4 *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  *param_1 = &DAT_0034a944;
                    /* try { // try from 001d41a2 to 001d41c6 has its CatchHandler @ 001d41d4 */
  FUN_002a4a50(param_1,*(int *)(*param_3 + -0xc) + sVar1);
  FUN_002a4ca0(param_1,param_2,sVar1);
  FUN_002a4b20(param_1,param_3);
  return param_1;
}



/* 0x001c4200 FUN_001d4200 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_001d4200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_002a50f0(param_1,param_2);
                    /* try { // try from 001d4231 to 001d4235 has its CatchHandler @ 001d4242 */
  FUN_002a4b20(param_1,param_3);
  return param_1;
}



/* 0x001ca480 FUN_001da480 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001da480(void)

{
  int *in_EAX;
  int iVar1;
  
  iVar1 = (int)in_EAX + *(int *)(*in_EAX + -0xc);
  FUN_00269720(iVar1,*(uint *)(iVar1 + 0x14) | 1);
  return;
}



/* 0x001ca5e0 FUN_001da5e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001da5e0(void)

{
  undefined4 *in_EAX;
  void *pvVar1;
  
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = *in_EAX;
    *(undefined4 *)((int)pvVar1 + 0xc) = in_EAX[1];
    *(undefined4 *)((int)pvVar1 + 0x10) = in_EAX[2];
  }
  return;
}



/* 0x001e2090 FUN_001f2090 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001f2090(void)

{
  void *pvVar1;
  undefined4 *in_EDX;
  
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = *in_EDX;
  }
  FUN_0026a6c0(pvVar1);
  return;
}



/* 0x001ebc20 FUN_001fbc20 */

void FUN_001fbc20(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint in_EDX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (in_EAX & 0xffff) * (in_EDX & 0xffff);
  uVar4 = (in_EAX & 0xffff) * (in_EDX >> 0x10);
  uVar1 = (in_EDX & 0xffff) * (in_EAX >> 0x10);
  uVar2 = uVar1 + uVar4;
  uVar5 = uVar2 * 0x10000;
  *param_1 = uVar5 + uVar3;
  param_1[1] = (-(uint)CARRY4(uVar1,uVar4) & 0x10000) +
               (in_EAX >> 0x10) * (in_EDX >> 0x10) + (uVar2 >> 0x10) + (uint)CARRY4(uVar5,uVar3);
  return;
}



/* 0x001ebc70 FUN_001fbc70 */

void FUN_001fbc70(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(short *)(in_EAX + 0x16) * 8;
  *(int *)(in_EAX + 0x40) = (int)*(short *)(in_EAX + 0x16) + *(int *)(in_EAX + 0x1c);
  *(int *)(in_EAX + 0x3c) = *(int *)(in_EAX + 0x18) + iVar1;
  *(int *)(in_EAX + 0x44) = *(int *)(in_EAX + 0x20) + *(short *)(in_EAX + 0x14) * 2;
  if (*(char *)(in_EAX + 0x10) != '\0') {
    *(int *)(in_EAX + 0x4c) = *(int *)(in_EAX + 0x28) + iVar1;
    *(int *)(in_EAX + 0x50) = iVar1 + *(int *)(in_EAX + 0x2c);
  }
  return;
}



/* 0x001ebcb0 FUN_001fbcb0 */

undefined4 FUN_001fbcb0(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(in_EAX + 0x28);
  if (piVar1 != (int *)0x0) {
    piVar4 = piVar1 + *(int *)(in_EAX + 0x24);
    piVar3 = piVar4;
    while (piVar3 = piVar3 + -1, piVar1 <= piVar3) {
      iVar2 = *piVar3;
      if ((*(int *)(iVar2 + 4) == 0x756e6963) &&
         (((*(int *)(iVar2 + 8) == 0x40000 || (*(int *)(iVar2 + 8) == 0xa0003)) &&
          ((int)piVar3 - (int)piVar1 < 0x40)))) {
        *(int *)(in_EAX + 0x5c) = iVar2;
        return 0;
      }
    }
    while (piVar4 = piVar4 + -1, piVar1 <= piVar4) {
      while (*(int *)(*piVar4 + 4) != 0x756e6963) {
        piVar4 = piVar4 + -1;
        if (piVar4 < piVar1) {
          return 0x26;
        }
      }
      if ((int)piVar4 - (int)piVar1 < 0x40) {
        *(int *)(in_EAX + 0x5c) = *piVar4;
        return 0;
      }
    }
  }
  return 0x26;
}



/* 0x001ebd80 FUN_001fbd80 */

int FUN_001fbd80(void)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = ((int)in_EAX >> 0x1f ^ in_EAX) - ((int)in_EAX >> 0x1f);
  uVar2 = uVar1 & 0xffff;
  uVar1 = uVar1 >> 0x10;
  uVar3 = uVar2 * 0xb9e9 >> 0x10;
  uVar2 = uVar1 * 0xb9e9 + uVar2 * 0x4585;
  iVar4 = uVar1 * 0x4585 + (uVar3 + uVar2 >> 0x10);
  uVar1 = uVar3;
  if (uVar3 < uVar2) {
    uVar1 = uVar2;
  }
  if (uVar3 + uVar2 < uVar1) {
    iVar4 = iVar4 + 0x10000;
  }
  if ((int)in_EAX < 0) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* 0x001ebde0 FUN_001fbde0 */

int FUN_001fbde0(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_EAX;
  byte bVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = in_EAX[1];
  uVar2 = *in_EAX;
  iVar5 = 0;
  uVar4 = ((int)uVar1 >> 0x1f ^ uVar1) - ((int)uVar1 >> 0x1f) |
          ((int)uVar2 >> 0x1f ^ uVar2) - ((int)uVar2 >> 0x1f);
  if (0xffff < (int)uVar4) {
    uVar4 = (int)uVar4 >> 0x10;
    iVar5 = 0x10;
  }
  if (0xff < (int)uVar4) {
    uVar4 = (int)uVar4 >> 8;
    iVar5 = iVar5 + 8;
  }
  if (0xf < (int)uVar4) {
    uVar4 = (int)uVar4 >> 4;
    iVar5 = iVar5 + 4;
  }
  if (3 < (int)uVar4) {
    uVar4 = (int)uVar4 >> 2;
    iVar5 = iVar5 + 2;
  }
  uVar4 = iVar5 + (uint)(1 < (int)uVar4);
  if (uVar4 < 0x1c) {
    bVar3 = (byte)(0x1b - uVar4);
    *in_EAX = uVar2 << (bVar3 & 0x1f);
    in_EAX[1] = uVar1 << (bVar3 & 0x1f);
    return 0x1b - uVar4;
  }
  bVar3 = (byte)(uVar4 - 0x1b);
  *in_EAX = (int)uVar2 >> (bVar3 & 0x1f);
  in_EAX[1] = (int)uVar1 >> (bVar3 & 0x1f);
  return -(uVar4 - 0x1b);
}



/* 0x001ebe80 FUN_001fbe80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001fbe80(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int in_EDX;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *in_EAX;
  iVar1 = in_EAX[1];
  if (-0x5a0000 < in_EDX) goto LAB_001fbeda;
  do {
    in_EDX = in_EDX + 0xb40000;
    iVar4 = -iVar4;
    iVar1 = -iVar1;
  } while (in_EDX < -0x59ffff);
  if (0x5a0000 < in_EDX) {
    do {
      iVar4 = -iVar4;
      iVar1 = -iVar1;
      in_EDX = in_EDX + -0xb40000;
LAB_001fbeda:
    } while (0x5a0000 < in_EDX);
  }
  if (in_EDX < 0) {
    iVar6 = iVar1 * 2;
    iVar2 = iVar4 * -2;
    iVar5 = in_EDX + 0x3f6f59;
  }
  else {
    iVar6 = iVar1 * -2;
    iVar2 = iVar4 * 2;
    iVar5 = in_EDX + -0x3f6f59;
  }
  iVar1 = iVar1 + iVar2;
  iVar4 = iVar4 + iVar6;
  piVar3 = &DAT_002c7d84;
  iVar2 = 0;
  do {
    while( true ) {
      iVar6 = iVar1 >> ((byte)iVar2 & 0x1f);
      iVar7 = iVar4 >> ((byte)iVar2 & 0x1f);
      if (-1 < iVar5) break;
      iVar1 = iVar1 - iVar7;
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + *piVar3;
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + iVar6;
      if (iVar2 == 0x17) goto LAB_001fbf3d;
    }
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 - *piVar3;
    iVar4 = iVar4 - iVar6;
    iVar1 = iVar1 + iVar7;
    piVar3 = piVar3 + 1;
  } while (iVar2 != 0x17);
LAB_001fbf3d:
  *in_EAX = iVar4;
  in_EAX[1] = iVar1;
  return;
}



/* 0x001ebf70 FUN_001fbf70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001fbf70(void)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_18;
  
  local_18 = 0;
  iVar5 = *in_EAX;
  iVar1 = in_EAX[1];
  if (iVar5 < 0) {
    iVar5 = -iVar5;
    iVar1 = -iVar1;
    local_18 = 0xb40000;
  }
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      iVar7 = iVar5 * 2;
      local_18 = local_18 + -0x3f6f59;
      iVar4 = iVar1 * -2;
      goto LAB_001fbfb3;
    }
  }
  else {
    local_18 = -local_18;
  }
  iVar7 = iVar5 * -2;
  iVar4 = iVar1 * 2;
  local_18 = local_18 + 0x3f6f59;
LAB_001fbfb3:
  iVar1 = iVar1 + iVar7;
  iVar5 = iVar5 + iVar4;
  iVar4 = 0;
  piVar6 = &DAT_002c7d84;
  do {
    while( true ) {
      bVar3 = (byte)iVar4;
      iVar7 = iVar5 >> (bVar3 & 0x1f);
      if (-1 < iVar1) break;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 - (iVar1 >> (bVar3 & 0x1f));
      iVar1 = iVar1 + iVar7;
      local_18 = local_18 - *piVar6;
      piVar6 = piVar6 + 1;
      if (iVar4 == 0x17) goto LAB_001fbffc;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + (iVar1 >> (bVar3 & 0x1f));
    iVar1 = iVar1 - iVar7;
    local_18 = local_18 + *piVar6;
    piVar6 = piVar6 + 1;
  } while (iVar4 != 0x17);
LAB_001fbffc:
  if (local_18 < 0) {
    uVar2 = -(0x10U - local_18 & 0xffffffe0);
  }
  else {
    uVar2 = local_18 + 0x10U & 0xffffffe0;
  }
  *in_EAX = iVar5;
  in_EAX[1] = uVar2;
  return;
}



/* 0x001ec060 FUN_001fc060 */

uint FUN_001fc060(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  uint in_EDX;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0x20;
  do {
    uVar1 = uVar1 * 2;
    in_EAX = in_EDX >> 0x1f | in_EAX * 2;
    if (param_1 <= in_EAX) {
      in_EAX = in_EAX - param_1;
      uVar1 = uVar1 | 1;
    }
    in_EDX = in_EDX * 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return uVar1;
}



/* 0x001ec230 FUN_001fc230 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_001fc230(int param_1,byte param_2)

{
  int *in_EAX;
  undefined4 uVar1;
  int in_EDX;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *in_EAX;
  if (iVar2 == 0) {
    return 0x24;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x14);
  if ((param_2 & 0x10) == 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
  }
  if (param_1 != 0) {
    iVar2 = 0;
    do {
      uVar1 = FT_MulDiv(*(undefined4 *)(in_EDX + iVar2 * 4),uVar3,0x40);
      *(undefined4 *)(in_EDX + iVar2 * 4) = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_1);
  }
  return 0;
}



/* 0x001ec3b0 FUN_001fc3b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_001fc3b0(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int in_EDX;
  
  iVar1 = FT_MulFix((int)*(short *)(in_EAX + 0x46),*(undefined4 *)(in_EDX + 8));
  *(uint *)(in_EDX + 0xc) = iVar1 + 0x3fU & 0xffffffc0;
  uVar2 = FT_MulFix((int)*(short *)(in_EAX + 0x48),*(undefined4 *)(in_EDX + 8));
  *(uint *)(in_EDX + 0x10) = uVar2 & 0xffffffc0;
  iVar1 = FT_MulFix((int)*(short *)(in_EAX + 0x4a),*(undefined4 *)(in_EDX + 8));
  *(uint *)(in_EDX + 0x14) = iVar1 + 0x20U & 0xffffffc0;
  iVar1 = FT_MulFix((int)*(short *)(in_EAX + 0x4c),*(undefined4 *)(in_EDX + 4));
  *(uint *)(in_EDX + 0x18) = iVar1 + 0x20U & 0xffffffc0;
  return;
}



/* 0x001eddc0 FUN_001fddc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_001fddc0(void)

{
  int in_EAX;
  int iVar1;
  int *in_EDX;
  int *piVar2;
  
  if ((in_EDX != (int *)0x0) && (in_EDX < in_EDX + in_EAX)) {
    piVar2 = in_EDX;
    do {
      if (*(char **)(*piVar2 + 8) == "rtUpContext") {
        iVar1 = FT_Get_CMap_Format(*piVar2);
        if ((iVar1 == 0xe) && ((int)piVar2 - (int)in_EDX < 0x40)) {
          return *piVar2;
        }
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < in_EDX + in_EAX);
  }
  return 0;
}



/* 0x001efb10 FUN_001ffb10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x001ffb48) */

int FUN_001ffb10(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_EDX;
  int local_20;
  
  iVar2 = FT_Stream_ReadULong();
  if (local_20 != 0) {
    return local_20;
  }
  if (iVar2 == in_EDX) {
    FT_Stream_ReadULong();
    iVar2 = FT_Stream_Skip();
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar1 = FT_Stream_ReadUShort();
    if (uVar1 != 0) {
      iVar2 = 0;
      do {
        iVar3 = FT_Stream_ReadULong();
        if (iVar3 == 2) {
          uVar4 = FT_Stream_ReadULong();
          FT_Stream_ReadULong();
          *param_1 = uVar4;
          return 0;
        }
        iVar3 = FT_Stream_Skip();
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)uVar1);
    }
  }
  return 2;
}



/* 0x001efc50 FUN_001ffc50 */

undefined4
FUN_001ffc50(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  *param_4 = 0;
  if (param_2 == 0) {
    return 0x51;
  }
  param_1 = param_5;
  uVar1 = FUN_001ffb10();
  return uVar1;
}



/* 0x001efc80 FUN_001ffc80 */

undefined4
FUN_001ffc80(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  *param_4 = 0;
  if (param_2 == 0) {
    return 0x51;
  }
  param_1 = param_5;
  uVar1 = FUN_001ffb10();
  return uVar1;
}



/* 0x001f0470 FUN_00200470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00200538) */

char * FUN_00200470(char *param_1)

{
  char *__dest;
  char *pcVar1;
  char *in_EDX;
  
  strlen(in_EDX);
  strlen(param_1);
  __dest = (char *)ft_mem_alloc();
  pcVar1 = strrchr(in_EDX,0x2f);
  if (pcVar1 == (char *)0x0) {
    *__dest = '\0';
  }
  else {
    strncpy(__dest,in_EDX,(size_t)(pcVar1 + (1 - (int)in_EDX)));
    __dest[(int)(pcVar1 + (1 - (int)in_EDX))] = '\0';
    in_EDX = pcVar1 + 1;
  }
  strcat(__dest,param_1);
  strcat(__dest,in_EDX);
  return __dest;
}



/* 0x001f09c0 FUN_002009c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002009c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_30 [9];
  undefined4 uStack_c;
  
  uStack_c = 0x2009c7;
  piVar3 = local_30;
  piVar2 = local_30 + 1;
  local_30[1] = 4;
  iVar1 = FT_Stream_New();
  if (iVar1 == 0) {
    if (local_30[0] == 0) {
      local_30[0] = 0;
      iVar1 = 0x51;
    }
    else {
      iVar1 = FUN_001ffb10(param_1,piVar2,piVar3);
    }
    FT_Stream_Free(local_30[0],0);
  }
  return iVar1;
}



/* 0x001f0c50 FUN_00200c50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00200c50(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_EAX;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(in_EAX + 4) + 0x60);
  uVar2 = puVar1[2];
  if (*(code **)(puVar1[5] + 0x44) != (code *)0x0) {
    (**(code **)(puVar1[5] + 0x44))();
  }
  ft_glyphslot_free_bitmap();
  puVar3 = *(undefined4 **)(in_EAX + 0x9c);
  if (puVar3 != (undefined4 *)0x0) {
    if ((*(uint *)*puVar1 & 0x200) == 0) {
      FT_GlyphLoader_Done(*puVar3);
      **(undefined4 **)(in_EAX + 0x9c) = 0;
      puVar3 = *(undefined4 **)(in_EAX + 0x9c);
    }
    ft_mem_free(uVar2,puVar3);
    *(undefined4 *)(in_EAX + 0x9c) = 0;
  }
  return;
}



/* 0x001f0eb0 FUN_00200eb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00200eb0(void)

{
  undefined4 uVar1;
  int *in_EAX;
  
  uVar1 = *(undefined4 *)(*in_EAX + 100);
  if (*(code **)(in_EAX[3] + 8) != (code *)0x0) {
    (**(code **)(in_EAX[3] + 8))();
  }
  ft_mem_free(uVar1);
  return;
}



/* 0x001f0ef0 FUN_00200ef0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00200ef0(void)

{
  int in_EAX;
  int iVar1;
  
  if (in_EAX != 0) {
    if (0 < *(int *)(in_EAX + 0x24)) {
      iVar1 = 0;
      do {
        FUN_00200eb0();
        *(undefined4 *)(*(int *)(in_EAX + 0x28) + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_EAX + 0x24));
    }
    ft_mem_free();
    *(undefined4 *)(in_EAX + 0x28) = 0;
    *(undefined4 *)(in_EAX + 0x24) = 0;
  }
  return;
}



/* 0x001f0f70 FUN_00200f70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00200f70(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 in_EDX;
  int iVar5;
  int iVar6;
  int local_20 [3];
  undefined4 uStack_14;
  
  iVar6 = 0;
  uStack_14 = 0x200f7b;
  iVar1 = *(int *)(in_EAX + 0x14);
  uVar2 = *(undefined4 *)(in_EAX + 8);
  iVar3 = ft_mem_alloc(uVar2,*(undefined4 *)(iVar1 + 0x24),local_20);
  if ((local_20[0] == 0) && (iVar6 = ft_mem_alloc(uVar2,0x40,local_20), local_20[0] == 0)) {
    iVar5 = 0;
    *(int *)(iVar3 + 0x60) = in_EAX;
    *(int *)(iVar3 + 0x80) = iVar6;
    *(undefined4 *)(iVar3 + 100) = uVar2;
    *(undefined4 *)(iVar3 + 0x68) = in_EDX;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    piVar4 = param_3;
    if (0 < param_2) {
      do {
        if (*piVar4 == 0x696e6372) {
          *(int *)(iVar6 + 0x34) = piVar4[1];
        }
        iVar5 = iVar5 + 1;
      } while ((iVar5 != param_2) && (piVar4 = piVar4 + 2, *(int *)(iVar6 + 0x34) == 0));
    }
    if ((*(code **)(iVar1 + 0x30) == (code *)0x0) ||
       (local_20[0] = (**(code **)(iVar1 + 0x30))(in_EDX,iVar3,param_1,param_2,param_3),
       local_20[0] == 0)) {
      iVar5 = FUN_001fbcb0();
      if ((iVar5 == 0x26) || (iVar5 == 0)) {
        *param_4 = iVar3;
        if (local_20[0] == 0) {
          return 0;
        }
      }
      else {
        local_20[0] = iVar5;
      }
    }
  }
  FUN_00200ef0();
  if (*(code **)(iVar1 + 0x34) != (code *)0x0) {
    (**(code **)(iVar1 + 0x34))(iVar3);
  }
  ft_mem_free(uVar2,iVar6);
  ft_mem_free(uVar2,iVar3);
  *param_4 = 0;
  return local_20[0];
}



/* 0x001f12f0 FUN_002012f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002012f0(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))(param_2);
  }
  pcVar1 = *(code **)(*(int *)(param_3 + 0x14) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  ft_mem_free(param_1,*(undefined4 *)(param_2 + 0x28));
  *(undefined4 *)(param_2 + 0x28) = 0;
  ft_mem_free(param_1,param_2);
  return;
}



/* 0x001f3930 FUN_00203930 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00203930(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(param_3 + 0x14);
  if (*(code **)(param_2 + 0x78) != (code *)0x0) {
    (**(code **)(param_2 + 0x78))(*(undefined4 *)(param_2 + 0x74));
  }
  while( true ) {
    if (*(int *)(param_2 + 0x54) == 0) break;
    FT_Done_GlyphSlot(*(int *)(param_2 + 0x54));
  }
  FT_List_Finalize(param_2 + 0x6c,FUN_002012f0,param_1,param_3);
  *(undefined4 *)(param_2 + 0x58) = 0;
  if (*(code **)(param_2 + 0x30) != (code *)0x0) {
    (**(code **)(param_2 + 0x30))(param_2);
  }
  FUN_00200ef0();
  pcVar2 = *(code **)(iVar1 + 0x34);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_2);
  }
  FT_Stream_Free(*(undefined4 *)(param_2 + 0x68),*(uint *)(param_2 + 8) >> 10 & 1);
  *(undefined4 *)(param_2 + 0x68) = 0;
  if (*(int *)(param_2 + 0x80) != 0) {
    ft_mem_free(param_1,*(int *)(param_2 + 0x80));
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  ft_mem_free(param_1,param_2);
  return;
}



/* 0x001f43d0 FUN_002043d0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002043d0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  int in_EDX;
  int *piVar4;
  int *piVar5;
  int local_3c [4];
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_14;
  
  uStack_14 = 0x2043db;
  uVar1 = *in_EAX;
  if (in_EDX == 0) {
    iVar3 = 6;
  }
  else {
    piVar4 = local_3c;
    iVar2 = ft_mem_alloc(uVar1,0x28,piVar4);
    iVar3 = local_3c[0];
    if (local_3c[0] == 0) {
      FT_Stream_OpenMemory(iVar2,in_EDX,param_1);
      *(undefined1 **)(iVar2 + 0x18) = &LAB_00201120;
      iVar3 = local_3c[0];
      if (local_3c[0] == 0) {
        local_3c[0] = 2;
        local_2c = iVar2;
        if (param_3 != 0) {
          local_3c[0] = 10;
          local_28 = FT_Get_Module();
        }
        piVar5 = param_4;
        iVar3 = FT_Open_Face();
        if (iVar3 == 0) {
          *(uint *)(*param_4 + 8) = *(uint *)(*param_4 + 8) & 0xfffffbff;
          return 0;
        }
        FT_Stream_Close(iVar2,piVar4,param_2,piVar5);
        ft_mem_free(uVar1,iVar2);
        return iVar3;
      }
    }
  }
  ft_mem_free(uVar1,in_EDX);
  return iVar3;
}



/* 0x001f4510 FUN_00204510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00204510(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 *in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int local_40;
  int local_3c;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20451b;
  uVar1 = *in_EAX;
  FT_Stream_Pos();
  iVar4 = FT_Stream_ReadULong();
  iVar5 = local_20[0];
  if ((local_20[0] == 0) && (iVar5 = 2, iVar4 == 0x74797031)) {
    uVar3 = FT_Stream_ReadUShort();
    iVar5 = local_20[0];
    if (local_20[0] == 0) {
      local_20[0] = FT_Stream_Skip();
      if (local_20[0] == 0) {
        if (uVar3 != 0) {
          if (param_1 < 0) {
            iVar5 = 1;
            do {
              iVar4 = FT_Stream_ReadULong();
              if ((local_20[0] != 0) || (local_20[0] = FT_Stream_Skip(), local_20[0] != 0))
              goto LAB_002046d1;
              FT_Stream_ReadULong();
              if ((local_20[0] != 0) || (iVar6 = FT_Stream_ReadULong(), local_20[0] != 0))
              goto LAB_002046d8;
              if (iVar4 == 0x43494420) {
                bVar2 = true;
                iVar6 = iVar6 + -0x16;
                goto LAB_002046eb;
              }
              if (iVar4 == 0x54595031) {
                bVar2 = false;
                iVar6 = iVar6 + -0x18;
                goto LAB_002046eb;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != uVar3 + 1);
          }
          else {
            local_40 = 1;
            bVar2 = false;
            local_3c = -1;
            do {
              iVar5 = FT_Stream_ReadULong();
              if ((local_20[0] != 0) || (local_20[0] = FT_Stream_Skip(), local_20[0] != 0))
              goto LAB_002046d1;
              FT_Stream_ReadULong();
              if ((local_20[0] != 0) || (iVar6 = FT_Stream_ReadULong(), local_20[0] != 0))
              goto LAB_002046d8;
              if (iVar5 == 0x43494420) {
                local_3c = local_3c + 1;
                bVar2 = true;
                iVar6 = iVar6 + -0x16;
              }
              else if (iVar5 == 0x54595031) {
                local_3c = local_3c + 1;
                bVar2 = false;
                iVar6 = iVar6 + -0x18;
              }
              if (param_1 == local_3c) goto LAB_002046eb;
              local_40 = local_40 + 1;
            } while (local_40 != uVar3 + 1);
          }
        }
        iVar5 = 0x8e;
      }
      else {
LAB_002046d1:
        iVar5 = local_20[0];
      }
    }
  }
LAB_0020455e:
  local_20[0] = iVar5;
LAB_00204562:
  if (local_20[0] != 2) {
    return local_20[0];
  }
  iVar5 = FT_Stream_Seek();
  if (iVar5 == 0) {
    iVar5 = local_20[0];
  }
  return iVar5;
LAB_002046d8:
  iVar5 = local_20[0];
  goto LAB_0020455e;
LAB_002046eb:
  local_20[0] = 0;
  iVar5 = FT_Stream_Seek();
  if (((iVar5 == 0) && (ft_mem_alloc(uVar1,iVar6,local_20), local_20[0] == 0)) &&
     (local_20[0] = FT_Stream_Read(), local_20[0] == 0)) {
    pcVar7 = "cid";
    if (!bVar2) {
      pcVar7 = "type1";
    }
    iVar5 = 0;
    if (param_1 < 1) {
      iVar5 = param_1;
    }
    local_20[0] = FUN_002043d0(iVar6,iVar5,pcVar7,param_2);
  }
  goto LAB_00204562;
}



/* 0x001f4890 FUN_00204890 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00204890(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  void *__s1;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int local_74;
  int *local_68;
  int local_64;
  int *local_5c;
  int local_48;
  int local_44;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20489d;
  uVar1 = *in_EAX;
  iVar3 = FT_Raccess_Get_HeaderInfo();
  if (iVar3 != 0) {
    return iVar3;
  }
  piVar9 = &local_24;
  puVar15 = &local_28;
  uVar12 = 0x504f5354;
  local_68 = local_30;
  uVar13 = local_2c;
  puVar14 = puVar15;
  piVar11 = piVar9;
  iVar3 = FT_Raccess_Get_DataOffsets(in_EAX);
  if (iVar3 == 0) {
    local_20[0] = 1;
    uVar2 = *in_EAX;
    if (1 < param_2 + 1U) {
      ft_mem_free(uVar1,local_28,local_68);
      return 1;
    }
    if (local_24 < 1) {
      iVar3 = 2;
      local_74 = 0;
    }
    else {
      iVar10 = 0;
      local_74 = 0;
      do {
        local_20[0] = FT_Stream_Seek();
        if (local_20[0] != 0) goto LAB_00204a69;
        iVar3 = FT_Stream_ReadULong();
        if (local_20[0] != 0) goto LAB_00204ad8;
        iVar10 = iVar10 + 1;
        iVar3 = iVar3 + local_74;
        local_74 = iVar3 + 6;
      } while (iVar10 != local_24);
      iVar3 = iVar3 + 8;
    }
    local_68 = local_20;
    puVar4 = (undefined1 *)ft_mem_alloc(uVar2,iVar3,local_68,uVar13,uVar12,puVar14,piVar11);
    iVar3 = local_20[0];
    if (local_20[0] == 0) {
      *puVar4 = 0x80;
      puVar4[1] = 1;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      if (local_24 < 1) {
        local_44 = 2;
        iVar3 = 6;
        local_5c = (int *)0x0;
      }
      else {
        iVar3 = 6;
        local_44 = 2;
        local_5c = (int *)0x0;
        local_48 = 1;
        local_64 = local_20[0];
        do {
          local_20[0] = FT_Stream_Seek();
          if (local_20[0] != 0) goto LAB_00204cca;
          iVar10 = FT_Stream_ReadULong();
          if (local_20[0] != 0) goto LAB_00204a69;
          uVar5 = FT_Stream_ReadUShort();
          if (local_20[0] != 0) goto LAB_00204ad8;
          iVar6 = (int)(uVar5 & 0xffff) >> 8;
          piVar9 = local_68;
          if (iVar6 != 0) {
            piVar9 = (int *)0x0;
            if (2 < iVar10) {
              piVar9 = (int *)(iVar10 + -2);
            }
            if (iVar6 == local_48) {
              local_5c = (int *)((int)local_5c + (int)piVar9);
            }
            else {
              if (local_74 <= local_44) goto LAB_00204cca;
              puVar4[local_44] = local_5c._0_1_;
              puVar4[local_44 + 1] = (char)((uint)local_5c >> 8);
              puVar4[local_44 + 2] = (char)((uint)local_5c >> 0x10);
              puVar4[local_44 + 3] = (char)((uint)local_5c >> 0x18);
              if (iVar6 == 5) break;
              if (local_74 + -3 <= iVar3) goto LAB_00204cca;
              puVar4[iVar3] = 0x80;
              local_44 = iVar3 + 2;
              puVar4[iVar3 + 1] = (char)((uVar5 & 0xffff) >> 8);
              puVar4[iVar3 + 2] = 0;
              puVar4[iVar3 + 3] = 0;
              puVar4[iVar3 + 4] = 0;
              puVar4[iVar3 + 5] = 0;
              iVar3 = iVar3 + 6;
              local_5c = piVar9;
            }
            local_20[0] = 1;
            if (local_74 < iVar3) goto LAB_00204cca;
            iVar3 = (int)piVar9 + iVar3;
            if (local_74 < iVar3) goto LAB_00204cca;
            local_20[0] = FT_Stream_Read();
            local_68 = piVar9;
            local_48 = iVar6;
            if (local_20[0] != 0) goto LAB_00204cca;
          }
          local_64 = local_64 + 1;
          local_68 = piVar9;
        } while (local_64 != local_24);
      }
      if (iVar3 <= local_74) {
        puVar4[iVar3] = 0x80;
        puVar4[iVar3 + 1] = 3;
        if (local_44 < local_74) {
          puVar4[local_44] = (char)local_5c;
          puVar4[local_44 + 1] = (char)((uint)local_5c >> 8);
          puVar4[local_44 + 2] = (char)((uint)local_5c >> 0x10);
          puVar4[local_44 + 3] = (char)((uint)local_5c >> 0x18);
          local_68 = (int *)0x2bcf16;
          iVar3 = FUN_002043d0(iVar3 + 2,0,"type1",param_3);
          goto LAB_00204a6b;
        }
      }
LAB_00204cca:
      ft_mem_free(uVar2,puVar4,local_68);
      iVar3 = local_20[0];
    }
    goto LAB_00204a6b;
  }
  uVar13 = 0x73666e74;
  iVar3 = FT_Raccess_Get_DataOffsets(in_EAX);
  if (iVar3 != 0) {
    return iVar3;
  }
  param_2 = param_2 % local_24;
  uVar12 = *in_EAX;
  if (param_2 == -1) {
    param_2 = 0;
  }
  iVar3 = 1;
  if (local_24 <= param_2) goto LAB_002049e0;
  local_20[0] = FT_Stream_Seek();
  if (local_20[0] == 0) {
    piVar11 = local_20;
    piVar7 = (int *)FT_Stream_ReadULong();
    if (local_20[0] == 0) {
      if (piVar7 == (int *)0xffffffff) {
        iVar3 = 1;
        goto LAB_002049e0;
      }
      local_20[0] = FUN_00204510(param_2,param_3,local_30,local_2c,uVar13,puVar15,piVar9);
      if (local_20[0] == 0) {
        ft_mem_free(uVar1,local_28);
        goto LAB_00204d4f;
      }
      iVar3 = FT_Stream_Seek();
      if (iVar3 == 0) {
        __s1 = (void *)ft_mem_alloc(uVar12,piVar7,piVar11);
        if (local_20[0] != 0) {
          iVar3 = local_20[0];
          local_30 = piVar11;
          goto LAB_002049e0;
        }
        local_30 = piVar7;
        local_20[0] = FT_Stream_Read();
        if (local_20[0] != 0) goto LAB_00204acd;
        if (((int)piVar7 < 5) || (iVar3 = memcmp(__s1,&DAT_002bcf20,4), iVar3 != 0)) {
          pcVar8 = "truetype";
        }
        else {
          pcVar8 = "cff";
        }
        local_20[0] = FUN_002043d0(piVar7,0,pcVar8,param_3);
      }
      iVar3 = local_20[0];
      ft_mem_free(uVar1,local_28);
      if (iVar3 != 0) {
        return iVar3;
      }
LAB_00204d4f:
      *(int *)*param_3 = local_24;
      return 0;
    }
  }
LAB_00204acd:
  iVar3 = local_20[0];
LAB_002049e0:
  ft_mem_free(uVar1,local_28,local_30);
  return iVar3;
LAB_00204a69:
  iVar3 = local_20[0];
  goto LAB_00204a6b;
LAB_00204ad8:
  iVar3 = local_20[0];
LAB_00204a6b:
  ft_mem_free(uVar1,local_28,local_68);
  if (iVar3 == 0) {
    *(undefined4 *)*param_3 = 1;
    return 0;
  }
  return iVar3;
}



/* 0x001f5a30 FUN_00205a30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00205a30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  undefined4 *in_EDX;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x205a3d;
  uVar1 = *in_EAX;
  *param_1 = 0;
  puVar2 = (undefined4 *)ft_mem_alloc(uVar1,*in_EDX,local_20);
  if (local_20[0] == 0) {
    uVar1 = in_EDX[1];
    *puVar2 = in_EAX;
    puVar2[1] = in_EDX;
    puVar2[2] = uVar1;
    *param_1 = puVar2;
  }
  return;
}



/* 0x001f5a90 FUN_00205a90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00205a90(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x12;
  uVar2 = *param_1;
  if (*(int *)(param_2 + 0x48) == 0x62697473) {
    param_1[5] = *(undefined4 *)(param_2 + 100);
    param_1[6] = *(undefined4 *)(param_2 + 0x68);
    if ((*(byte *)(*(int *)(param_2 + 0x9c) + 4) & 1) == 0) {
      FT_Bitmap_New(param_1 + 7);
      uVar3 = FT_Bitmap_Copy(uVar2,param_2 + 0x4c,param_1 + 7);
    }
    else {
      param_1[7] = *(undefined4 *)(param_2 + 0x4c);
      param_1[8] = *(undefined4 *)(param_2 + 0x50);
      param_1[9] = *(undefined4 *)(param_2 + 0x54);
      param_1[10] = *(undefined4 *)(param_2 + 0x58);
      param_1[0xb] = *(undefined4 *)(param_2 + 0x5c);
      param_1[0xc] = *(undefined4 *)(param_2 + 0x60);
      puVar1 = (uint *)(*(int *)(param_2 + 0x9c) + 4);
      *puVar1 = *puVar1 & 0xfffffffe;
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* 0x001f6160 FUN_00206160 */

void FUN_00206160(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *in_EAX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  char in_DL;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  
  uVar2 = in_EAX[5];
  uVar3 = *in_EAX;
  if (uVar2 + 1 < uVar3) {
    uVar4 = in_EAX[2];
    uVar10 = uVar3 - 1;
    *in_EAX = uVar10;
    uVar5 = *(undefined4 *)(uVar4 + 4 + uVar10 * 8);
    *(undefined4 *)(uVar4 + uVar2 * 8) = *(undefined4 *)(uVar4 + uVar10 * 8);
    *(undefined4 *)(uVar4 + 4 + uVar2 * 8) = uVar5;
    if (in_DL == '\0') {
      uVar10 = in_EAX[3];
    }
    else {
      puVar8 = (undefined4 *)(uVar4 + 8 + uVar2 * 8);
      puVar11 = (undefined4 *)((uVar4 - 8) + uVar10 * 8);
      if (puVar8 < puVar11) {
        do {
          uVar5 = *puVar8;
          puVar12 = puVar11 + -2;
          uVar6 = puVar8[1];
          puVar9 = puVar8 + 2;
          uVar7 = *puVar11;
          puVar8[1] = puVar11[1];
          *puVar8 = uVar7;
          puVar11[1] = uVar6;
          *puVar11 = uVar5;
          puVar8 = puVar9;
          puVar11 = puVar12;
        } while (puVar9 < puVar12);
      }
      uVar10 = in_EAX[3];
      puVar13 = (undefined1 *)(uVar10 + (uVar3 - 2));
      puVar15 = (undefined1 *)(uVar2 + 1 + uVar10);
      if (puVar15 < puVar13) {
        do {
          uVar1 = *puVar15;
          puVar14 = puVar13 + -1;
          puVar16 = puVar15 + 1;
          *puVar15 = *puVar13;
          *puVar13 = uVar1;
          puVar13 = puVar14;
          puVar15 = puVar16;
        } while (puVar16 < puVar14);
        uVar10 = in_EAX[3];
      }
    }
    *(byte *)(uVar10 + uVar2) = *(byte *)(uVar10 + uVar2) | 4;
    pbVar17 = (byte *)((uVar3 - 2) + in_EAX[3]);
    *pbVar17 = *pbVar17 | 8;
  }
  else {
    *in_EAX = uVar2;
  }
  in_EAX[5] = 0xffffffff;
  *(undefined1 *)(in_EAX + 4) = 0;
  return;
}



/* 0x001f6270 FUN_00206270 */

undefined4 FUN_00206270(int *param_1)

{
  int *in_EAX;
  int iVar1;
  int *in_EDX;
  int iVar2;
  bool bVar3;
  
  if (*in_EAX == 0) {
    iVar2 = 0;
    iVar1 = 0;
  }
  else {
    bVar3 = false;
    iVar2 = 0;
    iVar1 = 0;
    do {
      if ((*(byte *)(in_EAX[3] + iVar1) & 4) == 0) {
        if (!bVar3) goto LAB_002062b8;
      }
      else if (bVar3) goto LAB_002062b8;
      bVar3 = (*(byte *)(in_EAX[3] + iVar1) & 8) == 0;
      if (!bVar3) {
        iVar2 = iVar2 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (*in_EAX != iVar1);
    if (bVar3) {
LAB_002062b8:
      iVar2 = 0;
      iVar1 = 0;
      goto LAB_002062bc;
    }
  }
  *(undefined1 *)(in_EAX + 7) = 1;
LAB_002062bc:
  *in_EDX = iVar1;
  *param_1 = iVar2;
  return 0;
}



/* 0x001f62f0 FUN_002062f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002062f0(void)

{
  uint uVar1;
  int *in_EAX;
  int iVar2;
  int in_EDX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2062fb;
  uVar1 = in_EAX[1];
  local_20[0] = 0;
  iVar2 = 0;
  if (uVar1 < (uint)(in_EDX + *in_EAX)) {
    iVar4 = in_EAX[6];
    uVar3 = uVar1;
    do {
      uVar3 = uVar3 + (uVar3 >> 1) + 0x10;
    } while (uVar3 < (uint)(in_EDX + *in_EAX));
    piVar5 = local_20;
    iVar2 = ft_mem_realloc(iVar4,8,uVar1,uVar3,in_EAX[2],piVar5,iVar4,piVar5);
    in_EAX[2] = iVar2;
    iVar2 = local_20[0];
    if (local_20[0] == 0) {
      iVar2 = ft_mem_realloc(iVar4,1,uVar1,uVar3,in_EAX[3],piVar5);
      in_EAX[3] = iVar2;
      iVar2 = local_20[0];
      if (local_20[0] == 0) {
        in_EAX[1] = uVar3;
        return 0;
      }
    }
  }
  return iVar2;
}



/* 0x001f63d0 FUN_002063d0 */

void FUN_002063d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_EAX;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *in_EDX;
  
  iVar3 = FUN_002062f0();
  if (iVar3 == 0) {
    uVar2 = *in_EDX;
    puVar1 = (undefined4 *)(in_EAX[2] + *in_EAX * 8);
    puVar4 = (undefined1 *)(*in_EAX + in_EAX[3]);
    puVar1[1] = in_EDX[1];
    *puVar1 = uVar2;
    uVar2 = *param_1;
    puVar1[3] = param_1[1];
    puVar1[2] = uVar2;
    uVar2 = *param_2;
    puVar1[5] = param_2[1];
    puVar1[4] = uVar2;
    *puVar4 = 2;
    puVar4[1] = 2;
    puVar4[2] = 1;
    *in_EAX = *in_EAX + 3;
  }
  *(undefined1 *)(in_EAX + 4) = 0;
  return;
}



/* 0x001f6430 FUN_00206430 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00206430(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_EDX;
  int iVar6;
  int iVar7;
  undefined *local_64;
  int local_5c;
  int local_48;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x20643b;
  iVar1 = in_EAX[0xf];
  iVar6 = in_EDX * -0xb40000 + 0x5a0000;
  iVar2 = FT_Angle_Diff(*in_EAX,in_EAX[1]);
  if (iVar2 == 0xb40000) {
    iVar2 = iVar6 * -2;
  }
  iVar6 = iVar6 + *in_EAX;
  FT_Vector_From_Polar(&local_3c,iVar1,iVar6);
  local_3c = local_3c + in_EAX[2];
  local_38 = local_38 + in_EAX[3];
  if (iVar2 < 0) {
    local_5c = -0x5a0000;
  }
  else {
    local_5c = 0x5a0000;
    if (iVar2 == 0) goto LAB_00206648;
  }
  while( true ) {
    if (iVar2 < 0x5a0001) {
      if (iVar2 < -0x5a0000) {
        local_64 = &DAT_002d0000;
        iVar7 = iVar6 + -0x5a0000;
        local_48 = -0x5a0000;
      }
      else {
        iVar7 = iVar2 + iVar6;
        local_48 = iVar2;
        if (iVar2 < 0) {
          local_64 = (undefined *)(-iVar2 >> 1);
        }
        else {
          local_64 = (undefined *)(iVar2 >> 1);
        }
      }
    }
    else {
      local_64 = &DAT_002d0000;
      iVar7 = iVar6 + 0x5a0000;
      local_48 = 0x5a0000;
    }
    FT_Vector_From_Polar(&local_34,iVar1,iVar7);
    local_34 = local_34 + in_EAX[2];
    local_30 = local_30 + in_EAX[3];
    iVar3 = FT_Cos(local_64);
    iVar4 = FT_Sin(local_64);
    uVar5 = FT_MulDiv(iVar1,iVar4 << 2,iVar3 * 3 + 0x30000);
    FT_Vector_From_Polar(&local_2c,uVar5,iVar6 + local_5c);
    local_2c = local_2c + local_3c;
    local_28 = local_28 + local_38;
    FT_Vector_From_Polar(&local_24,uVar5,iVar7 - local_5c);
    local_24 = local_24 + local_34;
    local_20 = local_20 + local_30;
    iVar6 = FUN_002063d0(&local_24,&local_34);
    if (iVar6 != 0) goto LAB_0020664a;
    iVar2 = iVar2 - local_48;
    local_3c = local_34;
    local_38 = local_30;
    if (iVar2 == 0) break;
    iVar6 = iVar7;
  }
LAB_00206648:
  iVar6 = 0;
LAB_0020664a:
  *(undefined1 *)(in_EAX + (in_EDX + 2) * 8 + 4) = 0;
  return iVar6;
}



/* 0x001f6690 FUN_00206690 */

int FUN_00206690(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_EAX;
  int iVar6;
  int *in_EDX;
  
  iVar6 = *in_EAX;
  if ((char)in_EAX[4] == '\0') {
    if (((iVar6 != 0) &&
        (piVar1 = (int *)(in_EAX[2] + -8 + iVar6 * 8), (*piVar1 - *in_EDX) + 1U < 3)) &&
       ((piVar1[1] - in_EDX[1]) + 1U < 3)) {
      return 0;
    }
    iVar6 = FUN_002062f0();
    if (iVar6 == 0) {
      iVar2 = *in_EAX;
      iVar3 = in_EAX[3];
      iVar4 = in_EDX[1];
      iVar5 = in_EAX[2];
      *(int *)(iVar5 + iVar2 * 8) = *in_EDX;
      *(int *)(iVar5 + 4 + iVar2 * 8) = iVar4;
      *(undefined1 *)(iVar3 + iVar2) = 1;
      *in_EAX = *in_EAX + 1;
    }
  }
  else {
    iVar2 = in_EAX[2];
    iVar3 = in_EDX[1];
    *(int *)(iVar2 + -8 + iVar6 * 8) = *in_EDX;
    *(int *)(iVar2 + -4 + iVar6 * 8) = iVar3;
    iVar6 = 0;
  }
  *(undefined1 *)(in_EAX + 4) = param_1;
  return iVar6;
}



/* 0x001f6740 FUN_00206740 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00206740(int param_1)

{
  longlong lVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_EDX;
  uint uVar7;
  int iVar8;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x206757;
  iVar8 = in_EDX * -0xb40000 + 0x5a0000;
  iVar2 = FT_Angle_Diff(*in_EAX,in_EAX[1]);
  if (((char)in_EAX[(in_EDX + 2) * 8 + 4] == '\0') || (param_1 == 0)) {
    iVar3 = in_EAX[0xf];
  }
  else {
    iVar2 = iVar2 / 2;
    iVar4 = FT_Tan(iVar2);
    iVar3 = in_EAX[0xf];
    lVar1 = (longlong)iVar3 * (longlong)iVar4 +
            (ulonglong)((int)((longlong)iVar3 * (longlong)iVar4 >> 0x3f) + 0x8000);
    uVar5 = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    uVar7 = (int)uVar5 >> 0x1f;
    iVar4 = (uVar5 ^ uVar7) - uVar7;
    if ((iVar4 <= in_EAX[4]) && (iVar4 <= param_1)) {
      iVar3 = *in_EAX;
      uVar6 = FT_Cos(iVar2);
      uVar6 = FT_DivFix(in_EAX[0xf],uVar6);
      FT_Vector_From_Polar(&local_24,uVar6,iVar8 + iVar3 + iVar2);
      local_24 = local_24 + in_EAX[2];
      local_20 = local_20 + in_EAX[3];
      goto LAB_002067b4;
    }
  }
  FT_Vector_From_Polar(&local_24,iVar3,iVar8 + in_EAX[1]);
  local_24 = local_24 + in_EAX[2];
  iVar2 = in_EAX[3];
  *(undefined1 *)(in_EAX + (in_EDX + 2) * 8 + 4) = 0;
  local_20 = local_20 + iVar2;
LAB_002067b4:
  FUN_00206690(0);
  return;
}



/* 0x001f6880 FUN_00206880 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x002068dc) */

void FUN_00206880(int param_1)

{
  uint uVar1;
  longlong lVar2;
  int *in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_EDX;
  int local_38;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  iVar4 = in_EAX[0xc];
  if (iVar4 == 0) {
    FUN_00206430();
    return;
  }
  iVar8 = in_EAX[0xf];
  uVar1 = in_EDX * -0xb40000 + 0x5a0000;
  if (iVar4 == 1) {
LAB_002069c0:
    FT_Vector_From_Polar(&local_24,iVar8,uVar1 + in_EAX[1]);
    local_24 = local_24 + in_EAX[2];
    local_20 = local_20 + in_EAX[3];
    *(undefined1 *)(in_EAX + (in_EDX + 2) * 8 + 4) = 0;
    FUN_00206690(0);
    return;
  }
  iVar5 = FT_Angle_Diff(*in_EAX,in_EAX[1]);
  if (iVar5 == 0xb40000) {
    local_38 = *in_EAX;
    uVar3 = uVar1;
  }
  else {
    local_38 = *in_EAX + iVar5 / 2 + uVar1;
    uVar3 = iVar5 / 2;
  }
  iVar5 = FT_Cos(uVar3);
  lVar2 = (longlong)in_EAX[0xe] * (longlong)iVar5;
  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
  iVar6 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
  if (iVar6 < 0x10000) {
    if (iVar4 != 2) goto LAB_002069c0;
    if (0x39 < (int)(((int)uVar3 >> 0x1f ^ uVar3) - ((int)uVar3 >> 0x1f))) {
      lVar2 = (longlong)iVar8 * (longlong)in_EAX[0xe];
      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
      FT_Vector_From_Polar
                (&local_2c,((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000,
                 local_38);
      local_2c = local_2c + in_EAX[2];
      local_28 = local_28 + in_EAX[3];
      uVar3 = FT_Sin(uVar3);
      iVar4 = FT_DivFix(0x10000 - iVar6,(uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
      lVar2 = (longlong)iVar8 * (longlong)iVar4 +
              (ulonglong)((int)((longlong)iVar8 * (longlong)iVar4 >> 0x3f) + 0x8000);
      iVar4 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
      FT_Vector_From_Polar(&local_24,iVar4,local_38 + uVar1);
      local_24 = local_24 + local_2c;
      local_20 = local_20 + local_28;
      iVar5 = FUN_00206690(0);
      if (iVar5 != 0) {
        return;
      }
      FT_Vector_From_Polar(&local_24,iVar4,local_38 - uVar1);
      local_24 = local_24 + local_2c;
      local_20 = local_20 + local_28;
      iVar4 = FUN_00206690(0);
      if (iVar4 != 0) {
        return;
      }
      if (param_1 != 0) {
        return;
      }
      iVar4 = in_EAX[1];
      goto LAB_00206b04;
    }
  }
  uVar7 = FT_DivFix(in_EAX[0xf],iVar5);
  FT_Vector_From_Polar(&local_24,uVar7,local_38);
  local_24 = local_24 + in_EAX[2];
  local_20 = local_20 + in_EAX[3];
  iVar4 = FUN_00206690(0);
  if (iVar4 != 0) {
    return;
  }
  if (param_1 != 0) {
    return;
  }
  iVar4 = in_EAX[1];
  iVar8 = in_EAX[0xf];
LAB_00206b04:
  FT_Vector_From_Polar(&local_24,iVar8,uVar1 + iVar4);
  local_24 = local_24 + in_EAX[2];
  local_20 = local_20 + in_EAX[3];
  FUN_00206690(0);
  return;
}



/* 0x001f6bd0 FUN_00206bd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00206bd0(void)

{
  undefined4 *in_EAX;
  int iVar1;
  
  iVar1 = FT_Angle_Diff(*in_EAX,in_EAX[1]);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00206740();
  if (iVar1 == 0) {
    iVar1 = FUN_00206880();
    return iVar1;
  }
  return iVar1;
}



/* 0x001f6c50 FUN_00206c50 */

void FUN_00206c50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_EAX;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *in_EDX;
  
  iVar3 = FUN_002062f0();
  if (iVar3 == 0) {
    uVar2 = *in_EDX;
    puVar1 = (undefined4 *)(in_EAX[2] + *in_EAX * 8);
    puVar4 = (undefined1 *)(*in_EAX + in_EAX[3]);
    puVar1[1] = in_EDX[1];
    *puVar1 = uVar2;
    uVar2 = *param_1;
    puVar1[3] = param_1[1];
    puVar1[2] = uVar2;
    *puVar4 = 0;
    puVar4[1] = 1;
    *in_EAX = *in_EAX + 2;
  }
  *(undefined1 *)(in_EAX + 4) = 0;
  return;
}



/* 0x001f6ca0 FUN_00206ca0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00206ca0(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int in_EDX;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x206cad;
  iVar1 = in_EAX[0xb];
  if (iVar1 == 1) {
    *in_EAX = in_EDX;
    in_EAX[1] = in_EDX + 0xb40000;
    iVar2 = FUN_00206430();
  }
  else if (iVar1 == 2) {
    iVar1 = in_EAX[0xf];
    FT_Vector_From_Polar(&local_24,iVar1,in_EDX + 0x5a0000);
    FT_Vector_From_Polar(&local_2c,iVar1);
    local_2c = local_2c + in_EAX[2] + local_24;
    local_28 = local_28 + in_EAX[3] + local_20;
    iVar2 = FUN_00206690(0);
    if (iVar2 == 0) {
      FT_Vector_From_Polar(&local_24,iVar1,in_EDX + -0x5a0000);
      FT_Vector_From_Polar(&local_2c,iVar1);
      local_2c = local_2c + local_24 + in_EAX[2];
      local_28 = local_28 + local_20 + in_EAX[3];
      iVar2 = FUN_00206690(0);
    }
  }
  else {
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar1 = in_EAX[0xf];
      FT_Vector_From_Polar(&local_24,iVar1,in_EDX + 0x5a0000);
      local_24 = local_24 + in_EAX[2];
      local_20 = local_20 + in_EAX[3];
      iVar2 = FUN_00206690(0);
      if (iVar2 == 0) {
        FT_Vector_From_Polar(&local_24,iVar1,in_EDX + -0x5a0000);
        local_24 = local_24 + in_EAX[2];
        local_20 = local_20 + in_EAX[3];
        iVar2 = FUN_00206690(0);
      }
    }
  }
  return iVar2;
}



/* 0x001f6e60 FUN_00206e60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00206e60(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int in_EDX;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x206e73;
  FT_Vector_From_Polar(&local_2c,*(undefined4 *)(in_EAX + 0x3c),in_EDX + 0x5a0000);
  local_24 = *(int *)(in_EAX + 8) + local_2c;
  local_20 = *(int *)(in_EAX + 0xc) + local_28;
  if (-1 < *(int *)(in_EAX + 0x54)) {
    FUN_00206160();
  }
  *(undefined1 *)(in_EAX + 0x50) = 0;
  *(undefined4 *)(in_EAX + 0x54) = *(undefined4 *)(in_EAX + 0x40);
  iVar1 = FUN_00206690(0);
  if (iVar1 != 0) {
    return;
  }
  local_24 = *(int *)(in_EAX + 8) - local_2c;
  local_20 = *(int *)(in_EAX + 0xc) - local_28;
  if (-1 < *(int *)(in_EAX + 0x74)) {
    FUN_00206160();
  }
  *(undefined1 *)(in_EAX + 0x70) = 0;
  *(undefined4 *)(in_EAX + 0x74) = *(undefined4 *)(in_EAX + 0x60);
  FUN_00206690(0);
  *(int *)(in_EAX + 0x18) = in_EDX;
  *(undefined1 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x24) = param_1;
  return;
}



/* 0x001f9240 FUN_00209240 */

void FUN_00209240(void)

{
  int iVar1;
  longlong lVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_EDX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar8 = in_EDX * 0xcc + in_EAX;
  iVar1 = *(int *)(iVar8 + 200);
  if (*(int *)(iVar8 + 4) != 0) {
    lVar2 = (longlong)*(int *)(iVar8 + 8) * (longlong)iVar1;
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    iVar3 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
    *(int *)(iVar8 + 0xc) = iVar3;
    *(uint *)(iVar8 + 0x10) = iVar3 + 0x20U & 0xffffffc0;
    iVar7 = *(int *)(iVar8 + 4) + -1;
    if (iVar7 != 0) {
      piVar9 = (int *)(iVar8 + 0x14);
      while( true ) {
        lVar2 = (longlong)*piVar9 * (longlong)iVar1;
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
        iVar4 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        uVar6 = iVar4 - iVar3;
        uVar5 = (int)uVar6 >> 0x1f;
        if (0x7f < (int)((uVar6 ^ uVar5) - uVar5)) {
          iVar3 = iVar4;
        }
        piVar9[1] = iVar3;
        piVar9[2] = iVar3 + 0x20U & 0xffffffc0;
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        iVar3 = *(int *)(iVar8 + 0xc);
        piVar9 = piVar9 + 3;
      }
    }
  }
  return;
}



/* 0x001f9300 FUN_00209300 */

undefined4 FUN_00209300(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_10;
  
  if ((*(int *)(param_1 + 200) != param_2) || (*(int *)(param_1 + 0xcc) != param_4)) {
    *(int *)(param_1 + 200) = param_2;
    *(int *)(param_1 + 0xcc) = param_4;
    FUN_00209240();
  }
  if ((*(int *)(param_1 + 0x194) == param_3) && (*(int *)(param_1 + 0x198) == param_5)) {
    return 0;
  }
  *(int *)(param_1 + 0x198) = param_5;
  *(int *)(param_1 + 0x194) = param_3;
  FUN_00209240();
  if (param_3 < 0x20c49ba) {
    *(bool *)(param_1 + 0x9bc) = param_3 * 0x7d < *(int *)(param_1 + 0x9ac) * 8;
  }
  else {
    *(undefined1 *)(param_1 + 0x9bc) = 0;
  }
  iVar7 = *(int *)(param_1 + 0x9b0);
  if (0 < iVar7) {
    lVar1 = (longlong)iVar7 * (longlong)param_3 +
            (ulonglong)((int)((longlong)iVar7 * (longlong)param_3 >> 0x3f) + 0x8000);
    iVar3 = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    while ((0x20 < iVar3 && (iVar7 = iVar7 + -1, iVar7 != 0))) {
      lVar1 = (longlong)iVar7 * (longlong)param_3 +
              (ulonglong)((int)((longlong)iVar7 * (longlong)param_3 >> 0x3f) + 0x8000);
      iVar3 = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    }
  }
  local_1c = (int *)0x0;
  *(int *)(param_1 + 0x9b4) = iVar7;
  do {
    piVar4 = (int *)(param_1 + 0x3a0);
    if (((local_1c != (int *)0x1) && (piVar4 = (int *)(param_1 + 0x19c), local_1c != (int *)0x0)) &&
       (piVar4 = (int *)(param_1 + 0x7a8), local_1c == (int *)0x2)) {
      piVar4 = (int *)(param_1 + 0x5a4);
    }
    local_20 = *piVar4;
    if (local_20 != 0) {
      piVar4 = piVar4 + 1;
      do {
        lVar1 = (longlong)piVar4[2] * (longlong)param_3 +
                (ulonglong)((int)((longlong)piVar4[2] * (longlong)param_3 >> 0x3f) + 0x8000);
        piVar4[7] = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + param_5;
        lVar1 = (longlong)piVar4[3] * (longlong)param_3 +
                (ulonglong)((int)((longlong)piVar4[3] * (longlong)param_3 >> 0x3f) + 0x8000);
        piVar4[6] = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + param_5;
        lVar1 = (longlong)*piVar4 * (longlong)param_3 +
                (ulonglong)((int)((longlong)*piVar4 * (longlong)param_3 >> 0x3f) + 0x8000);
        lVar2 = (longlong)piVar4[1] * (longlong)param_3 +
                (ulonglong)((int)((longlong)piVar4[1] * (longlong)param_3 >> 0x3f) + 0x8000);
        piVar4[5] = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        piVar4[4] = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + param_5 +
                    0x20 & 0xffffffc0;
        local_20 = local_20 + -1;
        piVar4 = piVar4 + 8;
      } while (local_20 != 0);
    }
    local_1c = (int *)((int)local_1c + 1);
  } while (local_1c != (int *)0x4);
  local_10 = 0;
  do {
    if (local_10 == 0) {
      piVar4 = (int *)(param_1 + 0x19c);
      local_1c = (int *)(param_1 + 0x5a4);
    }
    else {
      piVar4 = (int *)(param_1 + 0x3a0);
      local_1c = (int *)(param_1 + 0x7a8);
    }
    local_18 = *piVar4;
    if (local_18 != 0) {
      iVar7 = *local_1c;
      local_24 = piVar4 + 1;
      do {
        while (iVar7 != 0) {
          uVar5 = *local_24 - local_1c[1];
          uVar6 = (int)uVar5 >> 0x1f;
          lVar1 = (longlong)(int)((uVar5 ^ uVar6) - uVar6) * (longlong)param_3;
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          piVar4 = local_1c + 1;
          if (0x3f < (int)(((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000)) {
            iVar3 = iVar7;
            do {
              piVar4 = piVar4 + 8;
              iVar3 = iVar3 + -1;
              if (iVar3 == 0) goto LAB_00209608;
              uVar5 = *local_24 - *piVar4;
              uVar6 = (int)uVar5 >> 0x1f;
              lVar1 = (longlong)(int)((uVar5 ^ uVar6) - uVar6) * (longlong)param_3;
              lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
            } while (0x3f < (int)(((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000)
                    );
          }
          local_18 = local_18 + -1;
          local_24[7] = piVar4[7];
          local_24[6] = piVar4[6];
          local_24[4] = piVar4[4];
          local_24[5] = piVar4[5];
          local_24 = local_24 + 8;
          if (local_18 == 0) goto LAB_00209617;
        }
LAB_00209608:
        local_18 = local_18 + -1;
        local_24 = local_24 + 8;
      } while (local_18 != 0);
    }
LAB_00209617:
    local_10 = local_10 + 1;
    if (local_10 == 2) {
      return 0;
    }
  } while( true );
}



/* 0x001f96c0 FUN_002096c0 */

void FUN_002096c0(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint *in_EAX;
  int *piVar5;
  uint uVar6;
  uint in_EDX;
  int *piVar7;
  
  uVar1 = *in_EAX;
  if (in_EDX < uVar1) {
    piVar5 = (int *)(in_EAX[2] + in_EDX * 0x1c);
    if ((piVar5[4] & 4U) == 0) {
      uVar2 = in_EAX[1];
      piVar5[4] = piVar5[4] | 4;
      piVar3 = (int *)in_EAX[4];
      piVar5[5] = 0;
      if (uVar2 != 0) {
        uVar6 = uVar2;
        piVar7 = piVar3;
        do {
          piVar4 = (int *)*piVar7;
          if ((*piVar4 <= piVar5[1] + *piVar5) && (*piVar5 <= *piVar4 + piVar4[1])) {
            piVar5[5] = (int)piVar4;
            break;
          }
          piVar7 = piVar7 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (uVar2 < uVar1) {
        in_EAX[1] = uVar2 + 1;
        piVar3[uVar2] = (int)piVar5;
      }
    }
  }
  return;
}



/* 0x001f9770 FUN_00209770 */

void FUN_00209770(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int in_EDX;
  undefined4 *puVar3;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    iVar2 = in_EAX[2];
    puVar3 = *(undefined4 **)(in_EAX[5] + 4);
    if (in_EDX == 0) {
      do {
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = *puVar3;
        *(undefined4 *)(iVar2 + 0x28) = puVar3[1];
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + 0x30;
        puVar3 = puVar3 + 2;
      } while (iVar1 != 0);
    }
    else {
      do {
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = puVar3[1];
        *(undefined4 *)(iVar2 + 0x28) = *puVar3;
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + 0x30;
        puVar3 = puVar3 + 2;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* 0x001f9a30 FUN_00209a30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00209a30(void)

{
  undefined4 *in_EAX;
  
  ft_mem_free();
  in_EAX[6] = 0;
  in_EAX[5] = 0;
  in_EAX[7] = 0;
  ft_mem_free();
  in_EAX[3] = 0;
  ft_mem_free();
  in_EAX[2] = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[4] = 0;
  return;
}



/* 0x001f9ac0 FUN_00209ac0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00209ac0(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = in_EAX[1];
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)in_EAX[2];
    do {
      ft_mem_free();
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[3] = 0;
      iVar2 = iVar2 + -1;
      puVar1 = puVar1 + 4;
    } while (iVar2 != 0);
  }
  ft_mem_free();
  in_EAX[2] = 0;
  *in_EAX = 0;
  in_EAX[1] = 0;
  return;
}



/* 0x001f9c10 FUN_00209c10 */

void FUN_00209c10(short *param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  byte in_AL;
  int *piVar3;
  int *piVar4;
  uint in_EDX;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_20;
  int local_18;
  int local_14;
  
  local_18 = *param_2;
  local_14 = *param_3;
  if (in_EDX < 2) {
LAB_00209cfa:
    *param_2 = local_18;
    *param_3 = local_14;
    return;
  }
  local_20 = in_EDX;
  if ((in_AL | 1) == 0) goto LAB_00209cca;
LAB_00209c50:
  iVar6 = (int)param_1[1];
  bVar2 = false;
  iVar7 = *param_1 - iVar6;
  piVar3 = param_3;
  iVar5 = local_14;
  do {
    piVar3 = piVar3 + 1;
    if (iVar5 != 0) {
      iVar1 = *piVar3;
      while (iVar1 <= iVar6) {
        if (iVar1 == iVar6) {
          if (iVar7 < 0) {
            if (piVar3[1] <= iVar7) goto joined_r0x00209cf8;
          }
          else if (iVar7 <= piVar3[1]) goto joined_r0x00209cf8;
          piVar3[1] = iVar7;
          goto joined_r0x00209cf8;
        }
        piVar3 = piVar3 + 8;
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) goto LAB_00209ca4;
        iVar1 = *piVar3;
      }
      piVar4 = piVar3 + iVar5 * 8;
      do {
        *piVar4 = piVar4[-8];
        piVar4[1] = piVar4[-7];
        piVar4[2] = piVar4[-6];
        piVar4[3] = piVar4[-5];
        piVar4[4] = piVar4[-4];
        piVar4[5] = piVar4[-3];
        piVar4[6] = piVar4[-2];
        piVar4[7] = piVar4[-1];
        iVar5 = iVar5 + -1;
        piVar4 = piVar4 + -8;
      } while (iVar5 != 0);
    }
LAB_00209ca4:
    *piVar3 = iVar6;
    piVar3[1] = iVar7;
    if (bVar2) {
      local_18 = local_18 + 1;
    }
    else {
      local_14 = local_14 + 1;
    }
joined_r0x00209cf8:
    if (local_20 - 2 < 2) goto LAB_00209cfa;
    local_20 = local_20 - 2;
    param_1 = param_1 + 2;
    if (in_AL != 0) goto LAB_00209c50;
LAB_00209cca:
    iVar6 = (int)*param_1;
    bVar2 = true;
    iVar7 = param_1[1] - iVar6;
    piVar3 = param_2;
    iVar5 = local_18;
  } while( true );
}



/* 0x001f9da0 FUN_00209da0 */

void FUN_00209da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_28;
  int *local_24;
  int local_1c;
  int *local_14;
  int local_10;
  
  if (param_5 == 0) {
    local_24 = in_EAX + 0x81;
  }
  else {
    local_24 = in_EAX + 0x183;
    in_EAX = in_EAX + 0x102;
  }
  *in_EAX = 0;
  *local_24 = 0;
  FUN_00209c10(param_1,in_EAX,local_24);
  FUN_00209c10(param_3,in_EAX,local_24);
  local_1c = *in_EAX;
  iVar2 = *local_24;
  local_28 = in_EAX + 1;
  if (0 < local_1c) {
    piVar3 = local_28;
    iVar7 = in_EAX[1];
    for (iVar4 = local_1c; iVar4 != 1; iVar4 = iVar4 + -1) {
      piVar1 = piVar3 + 8;
      iVar5 = *piVar1 - iVar7;
      iVar6 = piVar3[1];
      if (iVar5 < piVar3[1]) {
        piVar3[1] = iVar5;
        iVar6 = iVar5;
      }
      piVar3[3] = iVar7;
      piVar3[2] = iVar7 + iVar6;
      piVar3 = piVar3 + 8;
      iVar7 = *piVar1;
    }
    piVar3[3] = iVar7;
    piVar3[2] = iVar7 + piVar3[1];
  }
  if (0 < iVar2) {
    iVar7 = local_24[1];
    piVar3 = local_24 + 1;
    for (iVar4 = iVar2; iVar4 != 1; iVar4 = iVar4 + -1) {
      iVar5 = iVar7 - piVar3[8];
      iVar6 = piVar3[1];
      if (piVar3[1] < iVar5) {
        piVar3[1] = iVar5;
        iVar6 = iVar5;
      }
      piVar3[2] = iVar7;
      piVar3[3] = iVar7 + iVar6;
      iVar7 = piVar3[8];
      piVar3 = piVar3 + 8;
    }
    piVar3[2] = iVar7;
    piVar3[3] = iVar7 + piVar3[1];
  }
  local_14 = local_24 + 1;
  local_10 = 2;
  do {
    if (local_1c != 0) {
      iVar4 = local_28[2];
      local_28[3] = local_28[3] - param_4;
      local_24 = (int *)(local_1c + -1);
      piVar3 = local_28;
      if (local_24 != (int *)0x0) {
        do {
          while( true ) {
            iVar7 = piVar3[0xb] - iVar4;
            if (iVar7 < param_4 * 2) break;
            piVar3[2] = iVar4 + param_4;
            local_24 = (int *)((int)local_24 + -1);
            piVar3[0xb] = piVar3[0xb] - param_4;
            iVar4 = piVar3[10];
            piVar3 = piVar3 + 8;
            if (local_24 == (int *)0x0) goto LAB_00209f57;
          }
          iVar4 = iVar7 / 2 + iVar4;
          piVar3[0xb] = iVar4;
          piVar3[2] = iVar4;
          local_24 = (int *)((int)local_24 + -1);
          iVar4 = piVar3[10];
          piVar3 = piVar3 + 8;
        } while (local_24 != (int *)0x0);
LAB_00209f57:
        local_28 = local_28 + (local_1c + 0x7ffffff) * 8;
      }
      local_28[2] = iVar4 + param_4;
    }
    local_10 = local_10 + -1;
    if (local_10 == 0) {
      return;
    }
    local_28 = local_14;
    local_1c = iVar2;
  } while( true );
}



/* 0x001fa170 FUN_0020a170 */

void FUN_0020a170(byte *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *in_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int in_EDX;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_24;
  int local_20;
  undefined4 *local_1c;
  
  uVar4 = in_EAX[2];
  uVar1 = *in_EAX;
  for (uVar8 = uVar1; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)(uVar4 + 0x18) = 0xffffffff;
    *(uint *)(uVar4 + 0x10) = *(uint *)(uVar4 + 0x10) & 0xfffffffb;
    uVar4 = uVar4 + 0x1c;
  }
  if (in_EDX == 0) {
    in_EAX[1] = 0;
    return;
  }
  uVar8 = 0;
  iVar5 = 0;
  local_24 = 0;
  uVar4 = 0;
  do {
    if (uVar4 == 0) {
      uVar8 = (uint)*param_1;
      uVar9 = 0x40;
      uVar4 = 0x80;
      param_1 = param_1 + 1;
    }
    else {
      uVar9 = (int)uVar4 >> 1;
    }
    if ((uVar4 & uVar8) != 0) {
      iVar6 = iVar5 * 0x1c + in_EAX[2];
      if (((*(uint *)(iVar6 + 0x10) & 4) == 0) &&
         (*(uint *)(iVar6 + 0x10) = *(uint *)(iVar6 + 0x10) | 4, local_24 < uVar1)) {
        *(int *)(in_EAX[3] + local_24 * 4) = iVar6;
        local_24 = local_24 + 1;
      }
    }
    iVar5 = iVar5 + 1;
    uVar4 = uVar9;
  } while (iVar5 != in_EDX);
  in_EAX[1] = local_24;
  puVar2 = (undefined4 *)in_EAX[3];
  if (1 < (int)local_24) {
    local_20 = 0;
    local_1c = puVar2;
    do {
      piVar3 = (int *)local_1c[1];
      piVar7 = (int *)*local_1c;
      iVar5 = *piVar3;
      if (iVar5 <= *piVar7) {
        puVar10 = local_1c;
        iVar6 = local_20;
        do {
          puVar2[iVar6 + 1] = piVar7;
          *puVar10 = piVar3;
          if (iVar6 + -1 == -1) break;
          piVar7 = (int *)puVar10[-1];
          puVar10 = puVar10 + -1;
          iVar6 = iVar6 + -1;
        } while (iVar5 <= *piVar7);
      }
      local_20 = local_20 + 1;
      local_1c = local_1c + 1;
    } while (local_20 != local_24 - 1);
  }
  return;
}



/* 0x001fa300 FUN_0020a300 */

void FUN_0020a300(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_EDX;
  int iVar7;
  uint uVar8;
  
  iVar7 = -param_4;
  if (param_2 != 0) {
LAB_0020a330:
    do {
      uVar1 = *(uint *)(param_1 + 0x10);
      iVar2 = *(int *)(param_1 + 0x24);
      if ((uVar1 & 0x10) == 0) {
        iVar5 = (int)*(char *)(param_1 + 0x14);
        if (iVar5 == param_4) {
LAB_0020a590:
          if (iVar5 == 0) goto LAB_0020a373;
          if (in_EAX != 0) {
            iVar5 = 0;
            do {
              piVar3 = *(int **)(in_EDX + iVar5 * 4);
              iVar4 = iVar2 - *piVar3;
              if ((iVar4 < param_3) && (-iVar4 < param_3)) {
                *(int **)(param_1 + 0x20) = piVar3;
                *(uint *)(param_1 + 0x10) = uVar1 | 0x210;
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != in_EAX);
          }
        }
        else if (iVar5 == iVar7) {
LAB_0020a3f8:
          if (iVar7 == 0) goto LAB_0020a373;
          if (in_EAX != 0) {
            iVar5 = 0;
            do {
              piVar3 = *(int **)(in_EDX + iVar5 * 4);
              iVar4 = (iVar2 - *piVar3) - piVar3[1];
              if ((iVar4 < param_3) && (-iVar4 < param_3)) {
                *(int **)(param_1 + 0x20) = piVar3;
                *(uint *)(param_1 + 0x10) = uVar1 | 0x410;
                param_2 = param_2 + -1;
                param_1 = param_1 + 0x30;
                if (param_2 == 0) {
                  return;
                }
                goto LAB_0020a330;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != in_EAX);
          }
        }
        else {
          iVar5 = (int)*(char *)(param_1 + 0x15);
          if (param_4 == iVar5) goto LAB_0020a590;
          if (iVar7 == iVar5) goto LAB_0020a3f8;
LAB_0020a373:
          if ((uVar1 & 0x40) != 0) {
            uVar6 = 0x80;
            uVar8 = 0x100;
            if (param_4 != 2) {
              uVar8 = 0x80;
              uVar6 = 0x100;
            }
            if ((uVar1 & uVar6) == 0) {
              if ((uVar1 & uVar8) == 0) {
                if ((*(int *)(param_1 + 0x20) == 0) && (in_EAX != 0)) {
LAB_0020a4ce:
                  iVar5 = 0;
                  do {
                    piVar3 = *(int **)(in_EDX + iVar5 * 4);
                    if ((*piVar3 <= iVar2) && (iVar2 <= *piVar3 + piVar3[1])) {
                      *(int **)(param_1 + 0x20) = piVar3;
                      break;
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar5 != in_EAX);
                }
              }
              else if (in_EAX != 0) {
                iVar5 = 0;
                do {
                  piVar3 = *(int **)(in_EDX + iVar5 * 4);
                  iVar4 = (iVar2 - *piVar3) - piVar3[1];
                  if ((iVar4 < param_3) && (-iVar4 < param_3)) {
                    *(int **)(param_1 + 0x20) = piVar3;
                    *(uint *)(param_1 + 0x10) = uVar1 | 0x410;
                    goto joined_r0x0020a574;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 != in_EAX);
                iVar5 = *(int *)(param_1 + 0x20);
                goto joined_r0x0020a4aa;
              }
            }
            else if (in_EAX != 0) {
              iVar5 = 0;
              do {
                piVar3 = *(int **)(in_EDX + iVar5 * 4);
                iVar4 = iVar2 - *piVar3;
                if ((iVar4 < param_3) && (-iVar4 < param_3)) {
                  *(int **)(param_1 + 0x20) = piVar3;
                  *(uint *)(param_1 + 0x10) = uVar1 | 0x210;
                  goto joined_r0x0020a574;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 != in_EAX);
              iVar5 = *(int *)(param_1 + 0x20);
joined_r0x0020a4aa:
              if (iVar5 == 0) goto LAB_0020a4ce;
            }
          }
        }
      }
joined_r0x0020a574:
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x30;
    } while (param_2 != 0);
  }
  return;
}



/* 0x001fa600 FUN_0020a600 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0020a600(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *in_EAX;
  int iVar4;
  byte *pbVar5;
  int in_EDX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *local_34;
  int local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20a60e;
  iVar4 = ft_mem_realloc(param_3,4,0,in_EDX * 2,0,local_20);
  in_EAX[3] = iVar4;
  if (local_20[0] != 0) {
    return local_20[0];
  }
  iVar4 = ft_mem_realloc(param_3,0x1c,0);
  in_EAX[2] = iVar4;
  if (local_20[0] != 0) {
    return local_20[0];
  }
  iVar4 = ft_mem_realloc(param_3,0x10,0,in_EDX * 2 + 1,0,local_20);
  in_EAX[6] = iVar4;
  if (local_20[0] != 0) {
    return local_20[0];
  }
  in_EAX[7] = 0;
  *in_EAX = in_EDX;
  in_EAX[1] = 0;
  in_EAX[4] = in_EAX[3] + in_EDX * 4;
  in_EAX[5] = 0;
  puVar2 = (undefined4 *)in_EAX[2];
  puVar3 = (undefined4 *)*param_1;
  for (iVar4 = in_EDX; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar3;
    puVar2[1] = puVar3[1];
    puVar2[4] = puVar3[2];
    puVar2 = puVar2 + 7;
    puVar3 = puVar3 + 3;
  }
  if (param_2 != (int *)0x0) {
    local_34 = (int *)param_2[2];
    local_30 = *param_2;
    in_EAX[8] = (int)param_2;
    if (local_30 != 0) {
      do {
        uVar6 = 0;
        iVar7 = 0;
        iVar4 = *local_34;
        pbVar5 = (byte *)local_34[2];
        uVar8 = 0;
        if (iVar4 != 0) {
          do {
            while (uVar8 != 0) {
              uVar9 = (int)uVar8 >> 1;
              if ((uVar8 & uVar6) != 0) goto LAB_0020a7b9;
LAB_0020a798:
              iVar7 = iVar7 + 1;
              uVar8 = uVar9;
              if (iVar7 == iVar4) goto LAB_0020a7d5;
            }
            bVar1 = *pbVar5;
            uVar6 = (uint)bVar1;
            pbVar5 = pbVar5 + 1;
            uVar9 = 0x40;
            if ((bVar1 & 0x80) == 0) goto LAB_0020a798;
LAB_0020a7b9:
            iVar7 = iVar7 + 1;
            FUN_002096c0();
            uVar8 = uVar9;
          } while (iVar7 != iVar4);
        }
LAB_0020a7d5:
        local_34 = local_34 + 4;
        local_30 = local_30 + -1;
      } while (local_30 != 0);
      iVar4 = in_EAX[1];
      in_EDX = *in_EAX;
      goto LAB_0020a7ea;
    }
  }
  iVar4 = 0;
LAB_0020a7ea:
  if ((in_EDX != iVar4) && (in_EDX != 0)) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      FUN_002096c0();
    } while (iVar4 != in_EDX);
  }
  return local_20[0];
}



/* 0x001fa820 FUN_0020a820 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0020a820(undefined4 *param_1)

{
  uint uVar1;
  uint *in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar1 = *in_EAX;
  if (in_EAX[1] < uVar1 + 1) {
    uVar2 = ft_mem_realloc();
    in_EAX[2] = uVar2;
    in_EAX[1] = uVar1 + 8 & 0xfffffff8;
  }
  puVar3 = (undefined4 *)(in_EAX[2] + uVar1 * 0x10);
  *puVar3 = 0;
  puVar3[3] = 0;
  *in_EAX = uVar1 + 1;
  *param_1 = puVar3;
  return 0;
}



/* 0x001fa8d0 FUN_0020a8d0 */

void FUN_0020a8d0(void)

{
  int in_EAX;
  undefined4 in_EDX;
  undefined1 local_10 [16];
  
  if (*(int *)(in_EAX + 0xc) != 0) {
    *(undefined4 *)((*(int *)(in_EAX + 0xc) + 0xfffffff) * 0x10 + *(int *)(in_EAX + 0x14) + 0xc) =
         in_EDX;
  }
  FUN_0020a820(local_10);
  return;
}



/* 0x001fa960 FUN_0020a960 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0020a960(int param_1,undefined4 param_2)

{
  int *in_EAX;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_EDX;
  uint uVar4;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20a96b;
  local_20[0] = 0;
  uVar3 = *in_EAX + 7U >> 3;
  uVar4 = param_1 + 7U >> 3;
  iVar1 = 0;
  if (uVar3 < uVar4) {
    uVar4 = uVar4 + 7 & 0xfffffff8;
    uVar2 = ft_mem_realloc(param_2,1,uVar3,uVar4,*in_EDX,local_20);
    *in_EDX = uVar2;
    iVar1 = local_20[0];
    if (local_20[0] == 0) {
      *in_EAX = uVar4 << 3;
      return 0;
    }
  }
  return iVar1;
}



/* 0x001fa9f0 FUN_0020a9f0 */

int FUN_0020a9f0(undefined4 param_1)

{
  uint *in_EAX;
  int iVar1;
  uint in_EDX;
  byte *pbVar2;
  
  if ((int)in_EDX < 0) {
    return 0;
  }
  if (*in_EAX <= in_EDX) {
    iVar1 = FUN_0020a960(in_EDX + 1,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    *in_EAX = in_EDX + 1;
  }
  pbVar2 = (byte *)(((int)in_EDX >> 3) + in_EAX[2]);
  *pbVar2 = *pbVar2 | (byte)(0x80 >> ((byte)in_EDX & 7));
  return 0;
}



/* 0x001faa60 FUN_0020aa60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0020aa60(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *in_EAX;
  int iVar4;
  int *piVar5;
  int in_EDX;
  uint uVar6;
  int local_40;
  int *local_3c;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20aa6b;
  local_40 = 0;
  if (param_1 < 0) {
    if (param_1 == -0x15) {
      in_EDX = in_EDX + -0x15;
      param_1 = 0;
      local_40 = 3;
    }
    else {
      local_40 = 1;
      param_1 = 0;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0xffffffff;
  }
  uVar2 = *in_EAX;
  local_3c = (int *)in_EAX[2];
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    piVar5 = local_3c;
    do {
      if ((*piVar5 == in_EDX) && (piVar5[1] == param_1)) {
        if (uVar6 < uVar2) goto LAB_0020ab19;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 3;
    } while (uVar6 != uVar2);
  }
  uVar1 = uVar2 + 1;
  uVar3 = in_EAX[1];
  if ((uVar3 <= uVar1) && (local_20[0] = 0, uVar3 < uVar1)) {
    uVar2 = uVar2 + 8 & 0xfffffff8;
    local_3c = (int *)ft_mem_realloc(param_2,0xc,uVar3,uVar2,local_3c,local_20);
    in_EAX[2] = (uint)local_3c;
    if (local_20[0] != 0) {
      return;
    }
    in_EAX[1] = uVar2;
  }
  local_3c = local_3c + uVar1 * 3 + -3;
  *in_EAX = uVar1;
  *local_3c = in_EDX;
  local_3c[1] = param_1;
  local_3c[2] = local_40;
LAB_0020ab19:
  if ((in_EAX[3] == 0) && (iVar4 = FUN_0020a820(local_20), iVar4 != 0)) {
    return;
  }
  iVar4 = FUN_0020a9f0(param_2);
  if ((iVar4 == 0) && (param_3 != (uint *)0x0)) {
    *param_3 = uVar6;
  }
  return;
}



/* 0x001fac30 FUN_0020ac30 */

void FUN_0020ac30(int param_1,int param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  uint in_EDX;
  undefined4 *puVar2;
  
  if (1 < in_EDX) {
    in_EDX = 1;
  }
  if (in_EAX[3] - 1 < 2) {
    puVar2 = in_EAX + in_EDX * 9 + 4;
    for (; param_1 != 0; param_1 = param_1 + -1) {
      iVar1 = FUN_0020aa60(*(undefined4 *)(param_2 + 4),*in_EAX,0,puVar2);
      if (iVar1 != 0) {
        in_EAX[1] = iVar1;
        return;
      }
      param_2 = param_2 + 8;
    }
  }
  return;
}



/* 0x001fae10 FUN_0020ae10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0020ae10(void)

{
  byte bVar1;
  int *in_EAX;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 in_EDX;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *__dest;
  uint local_3c;
  
  local_3c = *in_EAX + -1;
  iVar2 = (*in_EAX + 0xfffffff) * 0x10;
  if ((int)local_3c < 1) {
    return 0;
  }
  do {
    iVar8 = local_3c + -1;
    iVar4 = in_EAX[2];
    puVar10 = (uint *)(iVar4 + iVar2);
    pbVar5 = (byte *)puVar10[2];
    iVar2 = iVar2 + -0x10;
    uVar7 = *puVar10;
    puVar9 = (undefined4 *)(iVar4 + iVar2 + 8);
    iVar12 = iVar8;
    do {
      pbVar6 = (byte *)*puVar9;
      uVar11 = puVar9[-2];
      if (uVar7 < (uint)puVar9[-2]) {
        uVar11 = uVar7;
      }
      pbVar3 = pbVar5;
      if (7 < uVar11) {
        if ((*pbVar6 & *pbVar5) == 0) {
          while( true ) {
            uVar11 = uVar11 - 8;
            pbVar3 = pbVar3 + 1;
            pbVar6 = pbVar6 + 1;
            if (uVar11 < 8) break;
            if ((*pbVar6 & *pbVar3) != 0) goto LAB_0020af00;
          }
          goto LAB_0020aebd;
        }
LAB_0020af00:
        uVar7 = iVar12;
        if (iVar12 <= (int)local_3c) {
          uVar7 = local_3c;
          local_3c = iVar12;
        }
        if (((int)local_3c < (int)uVar7) && ((int)uVar7 < *in_EAX)) {
          puVar10 = (uint *)(local_3c * 0x10 + iVar4);
          __dest = (uint *)(uVar7 * 0x10 + iVar4);
          local_3c = *puVar10;
          uVar11 = *__dest;
          if (uVar11 != 0) {
            if (local_3c < uVar11) {
              iVar4 = FUN_0020a960(uVar11,in_EDX);
              if (iVar4 != 0) {
                return iVar4;
              }
              do {
                if (local_3c < *puVar10) {
                  pbVar5 = (byte *)(((int)local_3c >> 3) + puVar10[2]);
                  *pbVar5 = *pbVar5 & ~(byte)(0x80 >> ((byte)local_3c & 7));
                }
                local_3c = local_3c + 1;
              } while (local_3c != uVar11);
            }
            pbVar6 = (byte *)puVar10[2];
            pbVar3 = (byte *)__dest[2];
            uVar11 = uVar11 + 7 >> 3;
            pbVar5 = pbVar3 + uVar11;
            if (uVar11 != 0) {
              do {
                bVar1 = *pbVar3;
                pbVar3 = pbVar3 + 1;
                *pbVar6 = *pbVar6 | bVar1;
                pbVar6 = pbVar6 + 1;
              } while (pbVar3 != pbVar5);
            }
          }
          *__dest = 0;
          __dest[3] = 0;
          iVar4 = *in_EAX + -1;
          iVar12 = iVar4 - uVar7;
          if (0 < iVar12) {
            uVar7 = __dest[2];
            uVar11 = __dest[1];
            puVar10 = __dest + iVar12 * 4;
            memmove(__dest,__dest + 4,iVar12 * 0x10);
            *puVar10 = 0;
            puVar10[1] = uVar11;
            puVar10[3] = 0;
            puVar10[2] = uVar7;
            iVar4 = *in_EAX + -1;
          }
          *in_EAX = iVar4;
        }
        break;
      }
LAB_0020aebd:
      if ((uVar11 != 0) && ((~(0xff >> ((byte)uVar11 & 0x1f)) & (uint)(*pbVar6 & *pbVar3)) != 0))
      goto LAB_0020af00;
      iVar12 = iVar12 + -1;
      puVar9 = puVar9 + -4;
    } while (iVar12 != -1);
    if (iVar8 == 0) {
      return 0;
    }
    local_3c = iVar8;
  } while( true );
}



/* 0x001fb060 FUN_0020b060 */

void FUN_0020b060(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int *in_EAX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int in_EDX;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint local_44;
  uint local_40;
  uint local_34;
  uint local_28;
  int local_1c;
  
  iVar6 = in_EDX + 4 + param_1 * 0xcc;
  local_44 = in_EAX[4];
  iVar1 = *(int *)(iVar6 + 0xc4);
  if ((local_44 & 8) != 0) {
    return;
  }
  iVar10 = *in_EAX;
  lVar3 = (longlong)iVar10 * (longlong)iVar1 +
          (ulonglong)((int)((longlong)iVar10 * (longlong)iVar1 >> 0x3f) + 0x8000);
  local_40 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
             *(int *)(iVar6 + 200);
  iVar4 = in_EAX[1];
  lVar3 = (longlong)iVar4 * (longlong)iVar1 +
          (ulonglong)((int)((longlong)iVar4 * (longlong)iVar1 >> 0x3f) + 0x8000);
  local_34 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
  if (param_1 == 0) {
    if (*(char *)(param_2 + 0x78) == '\0') {
LAB_0020b468:
      in_EAX[2] = local_40;
      in_EAX[3] = local_34;
      in_EAX[4] = local_44 | 8;
      return;
    }
    if (*(char *)(param_2 + 0x7a) == '\0') goto LAB_0020b113;
    bVar19 = true;
    in_EAX[3] = local_34;
LAB_0020b122:
    local_28 = 0;
    local_1c = 0;
  }
  else {
    if (param_1 != 1) {
LAB_0020b113:
      bVar19 = false;
      in_EAX[3] = local_34;
      goto LAB_0020b122;
    }
    if (*(char *)(param_2 + 0x79) == '\0') goto LAB_0020b468;
    bVar19 = *(char *)(param_2 + 0x7b) != '\0';
    if (bVar19) {
      in_EAX[3] = local_34;
    }
    else {
      in_EAX[3] = local_34;
    }
    local_1c = in_EDX + 0x1a0;
    iVar8 = iVar10 + iVar4;
    iVar13 = *(int *)(in_EDX + 0x19c);
    if (iVar13 == 0) {
LAB_0020b5b0:
      local_1c = 0;
      local_28 = 0;
    }
    else {
      iVar12 = iVar8 - *(int *)(in_EDX + 0x1ac);
      iVar14 = *(int *)(in_EDX + 0x9b8);
      if (-iVar12 != iVar14 && iVar12 <= -iVar14) goto LAB_0020b5b0;
      if (iVar14 + *(int *)(in_EDX + 0x1a8) < iVar8) {
        iVar7 = local_1c;
        do {
          local_1c = iVar7 + 0x20;
          iVar13 = iVar13 + -1;
          if ((iVar13 == 0) || (iVar12 = iVar8 - *(int *)(iVar7 + 0x2c), iVar12 < -iVar14)) {
            local_1c = 0;
            local_28 = 0;
            goto LAB_0020b3a8;
          }
          piVar2 = (int *)(iVar7 + 0x28);
          iVar7 = local_1c;
        } while (*piVar2 + iVar14 < iVar8);
      }
      if ((*(char *)(in_EDX + 0x9bc) == '\0') && (*(int *)(in_EDX + 0x9b4) < iVar12))
      goto LAB_0020b5b0;
      local_28 = 1;
      local_1c = *(int *)(local_1c + 0x10);
    }
LAB_0020b3a8:
    iVar13 = *(int *)(in_EDX + 0x3a0) + -1;
    iVar8 = iVar13 * 0x20 + in_EDX;
    iVar14 = iVar8 + 0x3a4;
    if (*(int *)(in_EDX + 0x3a0) == 0) {
LAB_0020b432:
      iVar13 = 0;
    }
    else {
      iVar12 = *(int *)(in_EDX + 0x9b8);
      iVar7 = *(int *)(iVar8 + 0x3ac) - iVar10;
      if (iVar7 < -iVar12) goto LAB_0020b432;
      iVar15 = iVar14;
      if (iVar10 < *(int *)(iVar8 + 0x3b0) - iVar12) {
        while ((iVar14 = iVar15 + -0x20, iVar13 != 0 &&
               (iVar7 = *(int *)(iVar15 + -0x18) - iVar10, -iVar12 <= iVar7))) {
          if (*(int *)(iVar15 + -0x14) - iVar12 <= iVar10) goto LAB_0020b568;
          iVar13 = iVar13 + -1;
          iVar15 = iVar14;
        }
        goto LAB_0020b432;
      }
LAB_0020b568:
      if ((*(char *)(in_EDX + 0x9bc) != '\0') || (iVar13 = 0, iVar7 < *(int *)(in_EDX + 0x9b4))) {
        iVar13 = *(int *)(iVar14 + 0x10);
        local_28 = local_28 | 2;
      }
    }
    if (local_28 == 2) {
      in_EAX[2] = iVar13;
      goto LAB_0020b247;
    }
    if (local_28 == 3) {
      in_EAX[2] = iVar13;
      in_EAX[3] = local_1c - iVar13;
      goto LAB_0020b247;
    }
    if (local_28 == 1) {
      in_EAX[2] = local_1c - local_34;
      goto LAB_0020b247;
    }
  }
  piVar2 = (int *)in_EAX[5];
  iVar13 = (int)local_34 >> 1;
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(piVar2 + 4) & 8) == 0) {
      FUN_0020b060(param_1,param_2);
      local_44 = in_EAX[4];
      iVar10 = *in_EAX;
      iVar4 = in_EAX[1];
    }
    lVar3 = (longlong)(((iVar4 >> 1) + iVar10) - ((piVar2[1] >> 1) + *piVar2)) * (longlong)iVar1;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    local_40 = (((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
               (piVar2[3] >> 1) + piVar2[2]) - iVar13;
  }
  in_EAX[2] = local_40;
  in_EAX[3] = local_34;
  if (*(char *)(param_2 + 0x7c) != '\0') {
    if ((int)local_34 < 0x41) {
      if ((int)local_34 < 0x20) {
        if ((int)local_34 < 1) {
          local_40 = local_40 + 0x20 & 0xffffffc0;
        }
        else {
          uVar17 = local_40 + 0x20 & 0xffffffc0;
          uVar18 = local_34 + local_40 + 0x20 & 0xffffffc0;
          uVar16 = uVar17 - local_40;
          uVar5 = uVar18 - (local_34 + local_40);
          uVar11 = (int)uVar16 >> 0x1f;
          uVar9 = (int)uVar5 >> 0x1f;
          local_40 = uVar17;
          if ((int)((uVar5 ^ uVar9) - uVar9) < (int)((uVar16 ^ uVar11) - uVar11)) {
            local_40 = uVar18;
          }
        }
      }
      else {
        local_34 = 0x40;
        local_40 = local_40 + iVar13 & 0xffffffc0;
      }
    }
    else {
      uVar5 = *(uint *)(iVar6 + 8);
      uVar11 = (int)(local_34 - uVar5) >> 0x1f;
      if ((int)((local_34 - uVar5 ^ uVar11) - uVar11) < 0x28) {
        local_34 = 0x36;
        if ((int)uVar5 < 0x30) goto LAB_0020b200;
        local_34 = uVar5;
      }
      if ((int)local_34 < 0xc0) {
        uVar5 = local_34 & 0x3f;
        if (9 < uVar5) {
          if (uVar5 < 0x20) {
            local_34 = (local_34 & 0xffffffc0) + 10;
          }
          else {
            uVar11 = (local_34 & 0xffffffc0) + 0x36;
            if (0x35 < uVar5) {
              uVar11 = local_34;
            }
            local_34 = uVar11;
          }
        }
      }
      else {
        local_34 = local_34 + 0x20 & 0xffffffc0;
      }
    }
  }
LAB_0020b200:
  uVar11 = (local_40 + 0x20 & 0xffffffc0) - local_40;
  uVar5 = ((local_40 + local_34 + 0x20 & 0xffffffc0) - local_40) - local_34;
  if ((int)(((int)uVar11 >> 0x1f ^ uVar11) - ((int)uVar11 >> 0x1f)) <=
      (int)(((int)uVar5 >> 0x1f ^ uVar5) - ((int)uVar5 >> 0x1f))) {
    uVar5 = uVar11;
  }
  in_EAX[3] = local_34;
  in_EAX[2] = uVar5 + local_40;
LAB_0020b247:
  if (bVar19) {
    uVar5 = 0x40;
    if (0x3f < in_EAX[3]) {
      uVar5 = in_EAX[3] + 0x20U & 0xffffffc0;
    }
    if (local_28 == 2) {
      in_EAX[3] = uVar5;
    }
    else if (local_28 != 3) {
      if (local_28 == 1) {
        in_EAX[3] = uVar5;
        in_EAX[2] = local_1c - uVar5;
      }
      else {
        in_EAX[3] = uVar5;
        iVar6 = (int)uVar5 >> 1;
        if ((uVar5 & 0x40) == 0) {
          uVar5 = in_EAX[2] + iVar6 + 0x20U & 0xffffffc0;
        }
        else {
          uVar5 = (in_EAX[2] + iVar6 & 0xffffffc0U) + 0x20;
        }
        in_EAX[2] = uVar5 - iVar6;
      }
    }
  }
  in_EAX[4] = local_44 | 8;
  return;
}



/* 0x001fcea0 FUN_0020cea0 */

int FUN_0020cea0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int in_EDX;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *local_24;
  int *local_10;
  
  iVar2 = FUN_0020a8d0(param_4);
  if (iVar2 == 0) {
    if (*(int *)(in_EAX + 0xc) == 0) {
      iVar2 = FUN_0020a820(&local_10);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      local_10 = (int *)((*(int *)(in_EAX + 0xc) + 0xfffffff) * 0x10 + *(int *)(in_EAX + 0x14));
    }
    iVar2 = FUN_0020a960(param_2,param_4);
    if (iVar2 == 0) {
      *local_10 = param_2;
      local_24 = (byte *)(in_EDX + (param_1 >> 3));
      iVar3 = 0x80;
      pbVar4 = (byte *)local_10[2];
      uVar5 = 0x80 >> ((byte)param_1 & 7);
      if (param_2 != 0) {
        do {
          bVar1 = *pbVar4 | (byte)iVar3;
          if ((*local_24 & uVar5) == 0) {
            bVar1 = ~(byte)iVar3 & *pbVar4;
          }
          uVar5 = (int)uVar5 >> 1;
          *pbVar4 = bVar1;
          if (uVar5 == 0) {
            local_24 = local_24 + 1;
            uVar5 = 0x80;
          }
          iVar3 = iVar3 >> 1;
          if (iVar3 == 0) {
            pbVar4 = pbVar4 + 1;
            iVar3 = 0x80;
          }
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
  }
  return iVar2;
}



/* 0x001fd330 FUN_0020d330 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined2 FUN_0020d330(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  char *in_EAX;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  char *in_EDX;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *local_20;
  
  iVar10 = 0;
  uVar6 = (uint)*in_EAX;
  iVar13 = 0x34;
  while( true ) {
    iVar7 = iVar13 + iVar10 >> 1;
    iVar1 = iVar7 * 2;
    pbVar11 = &DAT_002c7ec0 + CONCAT11((&DAT_002c7ec2)[iVar1],(&DAT_002c7ec3)[iVar1]);
    uVar14 = (uint)*pbVar11;
    uVar12 = uVar14 & 0x7f;
    iVar1 = uVar6 - uVar12;
    if (uVar6 == uVar12) break;
    while (iVar8 = iVar7, SBORROW4(uVar6,uVar12) != iVar1 < 0) {
      if (iVar8 <= iVar10) {
        return 0;
      }
      iVar7 = iVar8 + iVar10 >> 1;
      iVar13 = iVar7 * 2;
      pbVar11 = &DAT_002c7ec0 + CONCAT11((&DAT_002c7ec2)[iVar13],(&DAT_002c7ec3)[iVar13]);
      uVar14 = (uint)*pbVar11;
      uVar12 = uVar14 & 0x7f;
      iVar1 = uVar6 - uVar12;
      iVar13 = iVar8;
      if (iVar1 == 0) goto LAB_0020d3f2;
    }
    iVar10 = iVar8 + 1;
    if (iVar13 <= iVar10) {
      return 0;
    }
  }
LAB_0020d3f2:
  cVar4 = (char)uVar14;
  local_20 = in_EAX + 1;
  if (local_20 < in_EDX) {
    do {
      if ((char)uVar14 < '\0') {
        uVar14 = (uint)pbVar11[1];
        if ((int)*local_20 != (uVar14 & 0x7f)) {
          return 0;
        }
        pbVar11 = pbVar11 + 1;
      }
      else {
        bVar2 = pbVar11[1];
        pbVar9 = pbVar11 + 1;
        if ((char)bVar2 < '\0') {
          pbVar9 = pbVar11 + 3;
        }
        uVar6 = bVar2 & 0x7f;
        if ((bVar2 & 0x7f) == 0) {
          return 0;
        }
        bVar2 = pbVar9[1];
        bVar3 = pbVar9[2];
        pbVar9 = pbVar9 + 1;
        while( true ) {
          pbVar11 = &DAT_002c7ec0 + CONCAT11(bVar2,bVar3);
          uVar14 = (uint)*pbVar11;
          if ((int)*local_20 == (uVar14 & 0x7f)) break;
          uVar6 = uVar6 - 1;
          if (uVar6 == 0) {
            return 0;
          }
          bVar2 = pbVar9[2];
          bVar3 = pbVar9[3];
          pbVar9 = pbVar9 + 2;
        }
      }
      cVar4 = (char)uVar14;
      local_20 = local_20 + 1;
    } while (local_20 != in_EDX);
  }
  uVar5 = 0;
  if ((-1 < cVar4) && ((char)pbVar11[1] < '\0')) {
    uVar5 = CONCAT11(pbVar11[2],pbVar11[3]);
  }
  return uVar5;
}



/* 0x001fd4c0 FUN_0020d4c0 */

uint FUN_0020d4c0(char *param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint local_14;
  int local_10;
  
  cVar3 = *param_1;
  if (cVar3 == 'u') {
    bVar1 = param_1[1];
    if ((bVar1 == 0x6e) && (param_1[2] == 'i')) {
      pbVar6 = (byte *)(param_1 + 3);
      local_14 = 0;
      do {
        uVar7 = (uint)*pbVar6;
        uVar2 = uVar7 - 0x30;
        if (9 < uVar2) {
          if (5 < uVar7 - 0x41) goto LAB_0020d538;
          uVar2 = uVar7 - 0x37;
        }
        pbVar6 = pbVar6 + 1;
        local_14 = uVar2 + local_14 * 0x10;
      } while (pbVar6 != (byte *)(param_1 + 7));
      if (*pbVar6 == 0) {
        return local_14;
      }
      if (*pbVar6 == 0x2e) {
        return local_14 | 0x80000000;
      }
    }
LAB_0020d538:
    uVar2 = 0;
    local_10 = 6;
    pcVar4 = param_1;
    while( true ) {
      uVar5 = (uint)bVar1;
      uVar7 = uVar5 - 0x30;
      if (9 < uVar7) {
        if (5 < uVar5 - 0x41) {
          if (2 < local_10) goto LAB_0020d4d9;
          goto LAB_0020d597;
        }
        uVar7 = uVar5 - 0x37;
      }
      uVar2 = uVar2 * 0x10 + uVar7;
      local_10 = local_10 + -1;
      if (local_10 == 0) break;
      bVar1 = pcVar4[2];
      pcVar4 = pcVar4 + 1;
    }
    bVar1 = pcVar4[2];
LAB_0020d597:
    if (bVar1 == 0) {
      return uVar2;
    }
    if (bVar1 == 0x2e) {
      return uVar2 | 0x80000000;
    }
  }
  else if (cVar3 == '\0') {
    return 0;
  }
LAB_0020d4d9:
  pcVar4 = param_1;
  while ((cVar3 != '.' || (pcVar4 <= param_1))) {
    cVar3 = pcVar4[1];
    pcVar4 = pcVar4 + 1;
    if (cVar3 == '\0') {
      if (pcVar4 <= param_1) {
        return 0;
      }
LAB_0020d51e:
      uVar2 = FUN_0020d330();
      return uVar2;
    }
  }
  if (pcVar4 != (char *)0x0) {
    if (param_1 < pcVar4) {
      uVar2 = FUN_0020d330();
      return uVar2 | 0x80000000;
    }
    return 0x80000000;
  }
  goto LAB_0020d51e;
}



/* 0x001fd920 FUN_0020d920 */

void FUN_0020d920(int *param_1)

{
  int iVar1;
  int iVar2;
  
  param_1[8] = param_1[4];
  iVar1 = (param_1[4] + param_1[2]) / 2;
  iVar2 = (param_1[2] + *param_1) / 2;
  param_1[2] = iVar2;
  param_1[6] = iVar1;
  param_1[4] = (iVar2 + iVar1) / 2;
  param_1[9] = param_1[5];
  iVar1 = (param_1[5] + param_1[3]) / 2;
  iVar2 = (param_1[3] + param_1[1]) / 2;
  param_1[3] = iVar2;
  param_1[7] = iVar1;
  param_1[5] = (iVar2 + iVar1) / 2;
  return;
}



/* 0x001fd990 FUN_0020d990 */

void FUN_0020d990(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  param_1[0xc] = param_1[6];
  iVar3 = param_1[6] + param_1[4] + 1 >> 1;
  iVar1 = *param_1 + param_1[2] + 1 >> 1;
  iVar2 = param_1[4] + param_1[2] + 1 >> 1;
  param_1[2] = iVar1;
  iVar1 = iVar1 + iVar2 + 1 >> 1;
  iVar2 = iVar2 + iVar3 + 1 >> 1;
  param_1[8] = iVar2;
  param_1[10] = iVar3;
  param_1[4] = iVar1;
  param_1[6] = iVar2 + iVar1 + 1 >> 1;
  param_1[0xd] = param_1[7];
  iVar3 = param_1[7] + param_1[5] + 1 >> 1;
  iVar1 = param_1[1] + param_1[3] + 1 >> 1;
  iVar2 = param_1[5] + param_1[3] + 1 >> 1;
  param_1[3] = iVar1;
  iVar1 = iVar1 + iVar2 + 1 >> 1;
  iVar2 = iVar2 + iVar3 + 1 >> 1;
  param_1[9] = iVar2;
  param_1[0xb] = iVar3;
  param_1[5] = iVar1;
  param_1[7] = iVar2 + iVar1 + 1 >> 1;
  return;
}



/* 0x001fe960 FUN_0020e960 */

int FUN_0020e960(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_EAX;
  int iVar3;
  uint in_EDX;
  
  if (0xffff < in_EDX) {
    return 0;
  }
  iVar1 = in_EAX + 0x206;
  if (in_EDX >> 8 == 0) {
    puVar2 = (undefined1 *)(in_EAX + 6 + in_EDX * 2);
    iVar3 = 0;
    if (CONCAT11(*puVar2,puVar2[1]) == 0) {
      iVar3 = iVar1;
    }
    return iVar3;
  }
  puVar2 = (undefined1 *)(in_EAX + 6 + (in_EDX >> 8) * 2);
  iVar3 = (CONCAT11(*puVar2,puVar2[1]) & 0xfff8) + iVar1;
  if (iVar3 == iVar1) {
    iVar3 = 0;
  }
  return iVar3;
}



/* 0x001fec40 FUN_0020ec40 */

undefined4 FUN_0020ec40(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  int *in_EAX;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint in_EDX;
  undefined1 *puVar12;
  uint local_24;
  
  uVar6 = in_EAX[8];
  if (in_EDX < uVar6) {
    iVar7 = uVar6 * 2;
    iVar9 = iVar7 + 2;
    iVar1 = in_EDX * 2 + 0xe;
    puVar10 = (undefined1 *)(in_EAX[4] + iVar1);
    puVar12 = (undefined1 *)(iVar1 + iVar9 + uVar6 * 4 + in_EAX[4]);
    local_24 = in_EDX;
    do {
      uVar2 = *puVar10;
      uVar3 = puVar10[1];
      in_EAX[0xb] = (uint)CONCAT11(uVar2,uVar3);
      uVar4 = puVar10[iVar9];
      uVar5 = puVar10[iVar7 + 3];
      in_EAX[10] = (uint)CONCAT11(uVar4,uVar5);
      in_EAX[0xc] = (int)CONCAT11(puVar10[iVar7 + iVar9],puVar12[uVar6 * -2 + 1]);
      uVar8 = CONCAT11(*puVar12,puVar12[1]);
      uVar11 = (uint)uVar8;
      if (((uVar6 - 1 <= local_24) && (CONCAT11(uVar4,uVar5) == 0xffff)) &&
         (CONCAT11(uVar2,uVar3) == 0xffff)) {
        if (uVar8 != 0) {
          if (puVar12 + uVar11 + 2 <=
              (undefined1 *)(*(int *)(*in_EAX + 500) + *(int *)(*in_EAX + 0x1f8)))
          goto LAB_0020eca0;
          in_EAX[0xc] = 1;
        }
LAB_0020ed79:
        puVar12 = (undefined1 *)0x0;
LAB_0020ed7b:
        in_EAX[0xd] = (int)puVar12;
        in_EAX[9] = local_24;
        return 0;
      }
LAB_0020eca0:
      if (uVar11 != 0xffff) {
        if (uVar8 != 0) {
          puVar12 = puVar12 + uVar11;
          goto LAB_0020ed7b;
        }
        goto LAB_0020ed79;
      }
      local_24 = local_24 + 1;
      puVar10 = puVar10 + 2;
      puVar12 = puVar12 + 2;
    } while (local_24 < uVar6);
  }
  return 0xffffffff;
}



/* 0x001fedb0 FUN_0020edb0 */

void FUN_0020edb0(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(uint *)(in_EAX + 0x18) < 0xffff) {
    uVar5 = *(uint *)(in_EAX + 0x18) + 1;
    do {
      uVar1 = *(uint *)(in_EAX + 0x2c);
      if (uVar5 < *(uint *)(in_EAX + 0x28)) {
        uVar5 = *(uint *)(in_EAX + 0x28);
      }
      if (uVar5 <= uVar1) {
        if (*(int *)(in_EAX + 0x34) == 0) {
          do {
            uVar4 = uVar5 + *(int *)(in_EAX + 0x30) & 0xffff;
            if (uVar4 != 0) {
              *(uint *)(in_EAX + 0x18) = uVar5;
              *(uint *)(in_EAX + 0x1c) = uVar4;
              return;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 <= uVar1);
        }
        else {
          puVar3 = (undefined1 *)(*(int *)(in_EAX + 0x34) + (uVar5 - *(int *)(in_EAX + 0x28)) * 2);
          do {
            if ((CONCAT11(*puVar3,puVar3[1]) != 0) &&
               (uVar4 = (uint)CONCAT11(*puVar3,puVar3[1]) + *(int *)(in_EAX + 0x30) & 0xffff,
               uVar4 != 0)) {
              *(uint *)(in_EAX + 0x18) = uVar5;
              *(uint *)(in_EAX + 0x1c) = uVar4;
              return;
            }
            uVar5 = uVar5 + 1;
            puVar3 = puVar3 + 2;
          } while (uVar5 <= uVar1);
        }
      }
      iVar2 = FUN_0020ec40();
    } while (-1 < iVar2);
  }
  *(undefined4 *)(in_EAX + 0x18) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  return;
}



/* 0x001feea0 FUN_0020eea0 */

uint FUN_0020eea0(char param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  ushort uVar4;
  int *in_EAX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint *in_EDX;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  bool bVar16;
  uint local_5c;
  uint local_4c;
  undefined1 *local_44;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_28;
  uint local_24;
  int local_20;
  undefined1 *local_1c;
  
  iVar7 = in_EAX[4];
  uVar4 = CONCAT11(*(undefined1 *)(iVar7 + 6),*(undefined1 *)(iVar7 + 7));
  uVar5 = uVar4 & 0xfffe;
  if ((uVar4 & 0xfffe) == 0) {
    return 0;
  }
  uVar8 = (*in_EDX + 1) - (uint)(param_1 == '\0');
  uVar6 = (uint)(uVar4 >> 1);
  if (uVar6 == 0) {
    uVar11 = 0;
    uVar5 = 0;
    local_5c = 0xffff;
  }
  else {
    iVar1 = uVar5 + 2;
    uVar13 = 0;
    uVar12 = uVar6;
    do {
      while( true ) {
        uVar10 = uVar12 + uVar13 >> 1;
        puVar14 = (undefined1 *)(iVar7 + 0xe + uVar10 * 2);
        puVar9 = puVar14 + iVar1;
        local_5c = (uint)CONCAT11(*puVar14,puVar14[1]);
        local_34 = (uint)CONCAT11(*puVar9,puVar9[1]);
        uVar11 = uVar10;
        if (local_34 <= uVar8) break;
        uVar12 = uVar10;
        if (uVar10 <= uVar13) goto LAB_0020ef5a;
      }
      if (uVar8 <= local_5c) {
        puVar9 = puVar9 + uVar5;
        local_1c = puVar9 + uVar5;
        local_20 = (int)CONCAT11(*puVar9,puVar9[1]);
        uVar13 = (uint)CONCAT11(*local_1c,local_1c[1]);
        local_4c = uVar10;
        local_3c = local_20;
        if (((uVar10 < uVar6 - 1) || (local_34 != 0xffff)) || (local_5c != 0xffff)) {
LAB_0020f030:
          local_24 = uVar13;
          if ((*(byte *)(in_EAX + 5) & 2) == 0) {
            if (uVar13 != 0xffff) goto LAB_0020f1b8;
            if (param_1 == '\0') {
              return 0;
            }
            iVar7 = FUN_0020ec40();
            if (iVar7 != 0) {
              return 0;
            }
            in_EAX[6] = uVar8;
            goto LAB_0020f278;
          }
          if (uVar13 == 0xffff) {
            local_24 = 0xffff;
            local_4c = uVar10 + 1;
          }
        }
        else {
          if (uVar13 != 0) {
            if (local_1c + uVar13 + 2 <=
                (undefined1 *)(*(int *)(*in_EAX + 500) + *(int *)(*in_EAX + 0x1f8)))
            goto LAB_0020f030;
            local_3c = 1;
          }
          if ((*(byte *)(in_EAX + 5) & 2) == 0) {
            local_5c = 0xffff;
            local_20 = local_3c;
            goto LAB_0020f2aa;
          }
          local_24 = 0;
        }
        local_28 = uVar10 + 1;
        if (uVar10 == 0) {
          bVar16 = local_4c == 1;
          uVar11 = 0;
        }
        else {
          iVar2 = uVar10 * 2 + 0xc;
          local_44 = (undefined1 *)(iVar7 + iVar2);
          if (uVar8 <= CONCAT11(*local_44,local_44[1])) {
            puVar14 = (undefined1 *)(iVar7 + -2 + iVar2);
            local_38 = (uint)CONCAT11(*local_44,local_44[1]);
            goto LAB_0020f0d4;
          }
          bVar16 = local_4c == local_28;
        }
        local_44 = local_1c;
        local_38 = local_5c;
        if (!bVar16) {
          uVar12 = local_34;
          goto LAB_0020f148;
        }
        uVar12 = local_34;
        goto LAB_0020f481;
      }
      uVar13 = uVar10 + 1;
    } while (uVar13 < uVar12);
LAB_0020ef5a:
    uVar5 = 0;
  }
LAB_0020ef5c:
  if (param_1 == '\0') {
    return uVar5;
  }
  if ((local_5c < uVar8) && (uVar11 + 1 == uVar6)) {
    return 0;
  }
  iVar7 = FUN_0020ec40();
  if (iVar7 != 0) {
    if (uVar5 == 0) {
      return 0;
    }
    *in_EDX = uVar8;
    return uVar5;
  }
  in_EAX[6] = uVar8;
  if (uVar5 == 0) {
LAB_0020f278:
    FUN_0020edb0();
    uVar5 = in_EAX[7];
    if (uVar5 == 0) {
      return 0;
    }
    uVar8 = in_EAX[6];
  }
  else {
    in_EAX[7] = uVar5;
  }
  *in_EDX = uVar8;
  return uVar5;
LAB_0020f0d4:
  puVar9 = puVar14;
  uVar11 = uVar11 - 1;
  puVar14 = local_44 + iVar1;
  puVar15 = puVar14 + uVar5;
  local_44 = puVar15 + uVar5;
  local_3c = (int)CONCAT11(*puVar15,puVar15[1]);
  local_24 = (uint)CONCAT11(*local_44,local_44[1]);
  if (local_24 != 0xffff) {
    local_4c = uVar11;
  }
  if (uVar11 == 0) goto LAB_0020f12c;
  if (CONCAT11(*puVar9,puVar9[1]) < uVar8) goto LAB_0020f12c;
  puVar14 = puVar9 + -2;
  local_44 = puVar9;
  local_38 = (uint)CONCAT11(*puVar9,puVar9[1]);
  goto LAB_0020f0d4;
LAB_0020f12c:
  uVar12 = (uint)CONCAT11(*puVar14,puVar14[1]);
  if (local_4c == local_28) {
    local_4c = uVar10;
    if (uVar10 == uVar11) {
LAB_0020f481:
      local_34 = uVar12;
      local_1c = local_44;
      local_20 = local_3c;
      local_5c = local_38;
      local_4c = uVar11;
      uVar13 = local_24;
    }
    local_24 = uVar13;
    if (local_28 < uVar6) {
      iVar2 = local_28 * 2 + 0xe;
      puVar14 = (undefined1 *)(iVar7 + iVar2);
      local_44 = puVar14 + iVar1;
      uVar4 = CONCAT11(*puVar14,puVar14[1]);
      if (uVar8 < CONCAT11(*local_44,local_44[1])) {
        local_3c = local_20;
        local_38 = local_5c;
      }
      else {
        puVar14 = (undefined1 *)(iVar2 + iVar1 + 2 + iVar7);
        local_34 = (uint)CONCAT11(*local_44,local_44[1]);
        while( true ) {
          local_38 = (uint)uVar4;
          puVar9 = local_44 + uVar5;
          local_44 = puVar9 + uVar5;
          local_3c = (int)CONCAT11(*puVar9,puVar9[1]);
          local_24 = (uint)CONCAT11(*local_44,local_44[1]);
          if (local_24 != 0xffff) {
            local_4c = local_28;
          }
          local_28 = local_28 + 1;
          if (uVar6 <= local_28) break;
          uVar3 = *puVar14;
          uVar4 = CONCAT11(puVar14[-iVar1],puVar14[-iVar1 + 1]);
          puVar9 = puVar14 + 1;
          local_44 = puVar14;
          if (uVar8 < CONCAT11(uVar3,*puVar9)) break;
          puVar14 = puVar14 + 2;
          local_34 = (uint)CONCAT11(uVar3,*puVar9);
        }
      }
    }
    else {
      local_3c = local_20;
      local_38 = local_5c;
      local_44 = local_1c;
    }
    uVar11 = local_28 - 1;
    uVar12 = local_34;
    if (uVar10 == local_4c) {
      uVar5 = 0;
      local_5c = local_38;
      goto LAB_0020ef5c;
    }
  }
LAB_0020f148:
  local_34 = uVar12;
  if (local_4c == uVar11) {
    local_1c = local_44;
    local_20 = local_3c;
    local_5c = local_38;
    uVar11 = local_4c;
  }
  else {
    puVar14 = (undefined1 *)(iVar7 + 0xe + local_4c * 2);
    puVar9 = puVar14 + iVar1;
    local_5c = (uint)CONCAT11(*puVar14,puVar14[1]);
    local_1c = puVar9 + uVar5;
    local_34 = (uint)CONCAT11(*puVar9,puVar9[1]);
    local_20 = (int)CONCAT11(*local_1c,local_1c[1]);
    local_1c = local_1c + uVar5;
    uVar11 = local_4c;
    local_24 = (uint)CONCAT11(*local_1c,local_1c[1]);
  }
LAB_0020f1b8:
  if (local_24 == 0) {
LAB_0020f2aa:
    uVar5 = local_20 + uVar8 & 0xffff;
  }
  else {
    uVar4 = CONCAT11(local_1c[local_24 + (uVar8 - local_34) * 2],
                     (local_1c + local_24 + (uVar8 - local_34) * 2)[1]);
    uVar5 = (uint)uVar4;
    if (uVar4 != 0) {
      uVar5 = uVar5 + local_20 & 0xffff;
    }
  }
  goto LAB_0020ef5c;
}



/* 0x001ffaa0 FUN_0020faa0 */

void FUN_0020faa0(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  
  if (*(int *)(in_EAX + 0x1c) != -1) {
    local_18 = *(uint *)(in_EAX + 0x24);
    uVar1 = *(int *)(in_EAX + 0x1c) + 1;
    if (local_18 < *(uint *)(in_EAX + 0x28)) {
      iVar4 = *(int *)(in_EAX + 0x10) + local_18 * 0xc;
      do {
        uVar3 = (uint)*(byte *)(iVar4 + 0x10) << 0x18 | (uint)*(byte *)(iVar4 + 0x11) << 0x10 |
                (uint)*(byte *)(iVar4 + 0x13) | (uint)*(byte *)(iVar4 + 0x12) << 8;
        uVar6 = (uint)*(byte *)(iVar4 + 0x14) << 0x18 | (uint)*(byte *)(iVar4 + 0x15) << 0x10 |
                (uint)*(byte *)(iVar4 + 0x17) | (uint)*(byte *)(iVar4 + 0x16) << 8;
        uVar5 = (uint)*(byte *)(iVar4 + 0x18) << 0x18 | (uint)*(byte *)(iVar4 + 0x19) << 0x10 |
                (uint)*(byte *)(iVar4 + 0x1b) | (uint)*(byte *)(iVar4 + 0x1a) << 8;
        if (uVar1 < uVar3) {
          uVar1 = uVar3;
        }
        if (uVar1 <= uVar6) {
          iVar2 = (uVar1 - uVar3) + uVar5;
          while( true ) {
            if (iVar2 != 0) {
              *(uint *)(in_EAX + 0x1c) = uVar1;
              *(int *)(in_EAX + 0x20) = iVar2;
              *(uint *)(in_EAX + 0x24) = local_18;
              return;
            }
            uVar1 = uVar1 + 1;
            if (uVar6 < uVar1) break;
            iVar2 = (uVar5 + uVar1) - uVar3;
          }
        }
        local_18 = local_18 + 1;
        iVar4 = iVar4 + 0xc;
      } while (local_18 < *(uint *)(in_EAX + 0x28));
    }
  }
  *(undefined1 *)(in_EAX + 0x18) = 0;
  return;
}



/* 0x001ffbb0 FUN_0020fbb0 */

int FUN_0020fbb0(char param_1)

{
  byte *pbVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *in_EDX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_28;
  
  iVar4 = *(int *)(in_EAX + 0x10);
  uVar2 = (uint)*(byte *)(iVar4 + 0xc) << 0x18 | (uint)*(byte *)(iVar4 + 0xd) << 0x10 |
          (uint)*(byte *)(iVar4 + 0xf) | (uint)*(byte *)(iVar4 + 0xe) << 8;
  if (uVar2 != 0) {
    local_28 = 0;
    uVar6 = (*in_EDX + 1) - (uint)(param_1 == '\0');
    uVar7 = uVar2;
    do {
      while( true ) {
        uVar8 = uVar7 + local_28 >> 1;
        pbVar1 = (byte *)(iVar4 + 0x10 + uVar8 * 0xc);
        uVar3 = (uint)*pbVar1 << 0x18 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3] |
                (uint)pbVar1[2] << 8;
        uVar5 = (uint)pbVar1[4] << 0x18 | (uint)pbVar1[5] << 0x10 | (uint)pbVar1[7] |
                (uint)pbVar1[6] << 8;
        if (uVar3 <= uVar6) break;
        uVar7 = uVar8;
        if (uVar8 <= local_28) goto LAB_0020fc8b;
      }
      if (uVar6 <= uVar5) {
        iVar4 = ((uint)pbVar1[8] << 0x18 | (uint)pbVar1[9] << 0x10 | (uint)pbVar1[0xb] |
                (uint)pbVar1[10] << 8) + (uVar6 - uVar3);
        if (param_1 == '\0') {
          return iVar4;
        }
        *(undefined1 *)(in_EAX + 0x18) = 1;
        *(uint *)(in_EAX + 0x24) = uVar8;
        *(uint *)(in_EAX + 0x1c) = uVar6;
        if (iVar4 == 0) goto LAB_0020fcb8;
        *(int *)(in_EAX + 0x20) = iVar4;
        goto LAB_0020fd43;
      }
      local_28 = uVar8 + 1;
    } while (local_28 < uVar7);
LAB_0020fc8b:
    if ((param_1 != '\0') && ((uVar6 <= uVar5 || (uVar8 = uVar8 + 1, uVar8 != uVar2)))) {
      *(undefined1 *)(in_EAX + 0x18) = 1;
      *(uint *)(in_EAX + 0x24) = uVar8;
      *(uint *)(in_EAX + 0x1c) = uVar6;
LAB_0020fcb8:
      FUN_0020faa0();
      if ((*(char *)(in_EAX + 0x18) != '\0') && (iVar4 = *(int *)(in_EAX + 0x20), iVar4 != 0)) {
        uVar6 = *(uint *)(in_EAX + 0x1c);
LAB_0020fd43:
        *in_EDX = uVar6;
        return iVar4;
      }
    }
  }
  return 0;
}



/* 0x001ffe70 FUN_0020fe70 */

void FUN_0020fe70(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_1c;
  
  if (*(int *)(in_EAX + 0x1c) != -1) {
    uVar3 = *(int *)(in_EAX + 0x1c) + 1;
    local_1c = *(uint *)(in_EAX + 0x24);
    if (local_1c < *(uint *)(in_EAX + 0x28)) {
      iVar2 = *(int *)(in_EAX + 0x10) + local_1c * 0xc;
      do {
        uVar1 = (uint)*(byte *)(iVar2 + 0x10) << 0x18 | (uint)*(byte *)(iVar2 + 0x11) << 0x10 |
                (uint)*(byte *)(iVar2 + 0x13) | (uint)*(byte *)(iVar2 + 0x12) << 8;
        if (uVar3 < uVar1) {
          uVar3 = uVar1;
        }
        if ((uVar3 <= ((uint)*(byte *)(iVar2 + 0x14) << 0x18 | (uint)*(byte *)(iVar2 + 0x15) << 0x10
                       | (uint)*(byte *)(iVar2 + 0x17) | (uint)*(byte *)(iVar2 + 0x16) << 8)) &&
           (uVar1 = (uint)*(byte *)(iVar2 + 0x18) << 0x18 | (uint)*(byte *)(iVar2 + 0x19) << 0x10 |
                    (uint)*(byte *)(iVar2 + 0x1b) | (uint)*(byte *)(iVar2 + 0x1a) << 8, uVar1 != 0))
        {
          *(uint *)(in_EAX + 0x1c) = uVar3;
          *(uint *)(in_EAX + 0x20) = uVar1;
          *(uint *)(in_EAX + 0x24) = local_1c;
          return;
        }
        local_1c = local_1c + 1;
        iVar2 = iVar2 + 0xc;
      } while (local_1c < *(uint *)(in_EAX + 0x28));
    }
  }
  *(undefined1 *)(in_EAX + 0x18) = 0;
  return;
}



/* 0x001fff70 FUN_0020ff70 */

uint FUN_0020ff70(char param_1)

{
  byte *pbVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  uint *in_EDX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_28;
  
  iVar2 = *(int *)(in_EAX + 0x10);
  uVar3 = (uint)*(byte *)(iVar2 + 0xc) << 0x18 | (uint)*(byte *)(iVar2 + 0xd) << 0x10 |
          (uint)*(byte *)(iVar2 + 0xf) | (uint)*(byte *)(iVar2 + 0xe) << 8;
  if (uVar3 != 0) {
    local_28 = 0;
    uVar5 = (*in_EDX + 1) - (uint)(param_1 == '\0');
    uVar6 = uVar3;
    do {
      while( true ) {
        uVar7 = uVar6 + local_28 >> 1;
        pbVar1 = (byte *)(iVar2 + 0x10 + uVar7 * 0xc);
        uVar4 = (uint)pbVar1[4] << 0x18 | (uint)pbVar1[5] << 0x10 | (uint)pbVar1[7] |
                (uint)pbVar1[6] << 8;
        if (((uint)*pbVar1 << 0x18 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3] |
            (uint)pbVar1[2] << 8) <= uVar5) break;
        uVar6 = uVar7;
        if (uVar7 <= local_28) goto LAB_0021004b;
      }
      if (uVar5 <= uVar4) {
        uVar3 = (uint)pbVar1[8] << 0x18 | (uint)pbVar1[9] << 0x10 | (uint)pbVar1[0xb] |
                (uint)pbVar1[10] << 8;
        if (param_1 == '\0') {
          return uVar3;
        }
        *(undefined1 *)(in_EAX + 0x18) = 1;
        *(uint *)(in_EAX + 0x24) = uVar7;
        *(uint *)(in_EAX + 0x1c) = uVar5;
        if (uVar3 == 0) goto LAB_00210078;
        *(uint *)(in_EAX + 0x20) = uVar3;
        goto LAB_002100fb;
      }
      local_28 = uVar7 + 1;
    } while (local_28 < uVar6);
LAB_0021004b:
    if ((param_1 != '\0') && ((uVar5 <= uVar4 || (uVar7 = uVar7 + 1, uVar7 != uVar3)))) {
      *(undefined1 *)(in_EAX + 0x18) = 1;
      *(uint *)(in_EAX + 0x24) = uVar7;
      *(uint *)(in_EAX + 0x1c) = uVar5;
LAB_00210078:
      FUN_0020fe70();
      if ((*(char *)(in_EAX + 0x18) != '\0') && (uVar3 = *(uint *)(in_EAX + 0x20), uVar3 != 0)) {
        uVar5 = *(uint *)(in_EAX + 0x1c);
LAB_002100fb:
        *in_EDX = uVar5;
        return uVar3;
      }
    }
  }
  return 0;
}



/* 0x00200260 FUN_00210260 */

undefined4 FUN_00210260(void)

{
  byte *pbVar1;
  byte *in_EAX;
  uint uVar2;
  uint in_EDX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = (uint)*in_EAX << 0x18 | (uint)in_EAX[1] << 0x10 | (uint)in_EAX[3] | (uint)in_EAX[2] << 8;
  while( true ) {
    if (uVar5 <= uVar4) {
      return 0;
    }
    uVar3 = uVar4 + uVar5 >> 1;
    pbVar1 = in_EAX + uVar3 * 4 + 4;
    uVar2 = (uint)*pbVar1 << 0x10 | (uint)pbVar1[1] << 8 | (uint)pbVar1[2];
    if (in_EDX < uVar2) {
      do {
        uVar5 = uVar3;
        if (uVar5 <= uVar4) {
          return 0;
        }
        uVar3 = uVar5 + uVar4 >> 1;
        pbVar1 = in_EAX + uVar3 * 4 + 4;
        uVar2 = (uint)*pbVar1 << 0x10 | (uint)pbVar1[1] << 8 | (uint)pbVar1[2];
      } while (in_EDX < uVar2);
      uVar2 = uVar2 + pbVar1[3];
    }
    else {
      uVar2 = uVar2 + pbVar1[3];
    }
    if (in_EDX <= uVar2) break;
    uVar4 = uVar3 + 1;
  }
  return 1;
}



/* 0x00200340 FUN_00210340 */

undefined2 FUN_00210340(void)

{
  uint uVar1;
  byte *in_EAX;
  uint uVar2;
  byte *pbVar3;
  uint in_EDX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)*in_EAX << 0x18 | (uint)in_EAX[1] << 0x10 | (uint)in_EAX[3] | (uint)in_EAX[2] << 8;
  if (uVar6 != 0) {
    uVar5 = 0;
    do {
      uVar4 = uVar5 + uVar6 >> 1;
      pbVar3 = in_EAX + uVar4 * 5 + 4;
      uVar2 = (uint)*pbVar3 << 0x10 | (uint)pbVar3[1] << 8 | (uint)pbVar3[2];
      while (uVar1 = uVar4, in_EDX < uVar2) {
        if (uVar1 <= uVar5) {
          return 0;
        }
        uVar4 = uVar1 + uVar5 >> 1;
        pbVar3 = in_EAX + uVar4 * 5 + 4;
        uVar6 = uVar1;
        uVar2 = (uint)*pbVar3 << 0x10 | (uint)pbVar3[1] << 8 | (uint)pbVar3[2];
      }
      if (in_EDX <= uVar2) {
        return CONCAT11(pbVar3[3],pbVar3[4]);
      }
      uVar5 = uVar1 + 1;
    } while (uVar5 < uVar6);
  }
  return 0;
}



/* 0x00200400 FUN_00210400 */

byte * FUN_00210400(void)

{
  uint uVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  uint in_EDX;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar2 = 0;
  uVar5 = (uint)*in_EAX << 0x18 | (uint)in_EAX[1] << 0x10 | (uint)in_EAX[3] | (uint)in_EAX[2] << 8;
  while( true ) {
    if (uVar5 <= uVar2) {
      return (byte *)0x0;
    }
    uVar3 = uVar2 + uVar5 >> 1;
    pbVar6 = in_EAX + uVar3 * 0xb + 4;
    uVar4 = (uint)*pbVar6 << 0x10 | (uint)pbVar6[1] << 8 | (uint)pbVar6[2];
    while (uVar1 = uVar3, in_EDX < uVar4) {
      if (uVar1 <= uVar2) {
        return (byte *)0x0;
      }
      uVar3 = uVar1 + uVar2 >> 1;
      pbVar6 = in_EAX + uVar3 * 0xb + 4;
      uVar5 = uVar1;
      uVar4 = (uint)*pbVar6 << 0x10 | (uint)pbVar6[1] << 8 | (uint)pbVar6[2];
    }
    if (in_EDX <= uVar4) break;
    uVar2 = uVar1 + 1;
  }
  return pbVar6 + 3;
}



/* 0x00200570 FUN_00210570 */

int FUN_00210570(void)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar4 = in_EAX + 7;
  iVar2 = 0;
  for (uVar3 = (uint)*in_EAX << 0x18 | (uint)in_EAX[1] << 0x10 | (uint)in_EAX[3] |
               (uint)in_EAX[2] << 8; uVar3 != 0; uVar3 = uVar3 - 1) {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 4;
    iVar2 = iVar2 + (uint)bVar1 + 1;
  }
  return iVar2;
}



/* 0x002009e0 FUN_002109e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002109e0(undefined4 *param_1,int *param_2)

{
  ushort *puVar1;
  uint in_EAX;
  ushort *puVar2;
  int *in_EDX;
  int iVar3;
  uint uVar4;
  
  if ((*(ushort *)(in_EDX + 10) <= in_EAX) && (in_EAX <= *(ushort *)((int)in_EDX + 0x2a))) {
    puVar2 = (ushort *)in_EDX[1];
    if (puVar2 != (ushort *)0x0) {
      puVar1 = puVar2 + *in_EDX * 0x14;
      for (; puVar2 < puVar1; puVar2 = puVar2 + 0x14) {
        if ((*puVar2 <= in_EAX) && (in_EAX <= puVar2[1])) {
          uVar4 = in_EAX - *puVar2;
          switch(puVar2[2]) {
          case 1:
          case 3:
            *param_2 = *(int *)(*(int *)(puVar2 + 0xe) + (uVar4 & 0xffff) * 4);
            goto code_r0x00210adc;
          case 2:
            *param_2 = (uVar4 & 0xffff) * *(int *)(puVar2 + 6) + *(int *)(puVar2 + 4);
            goto code_r0x00210adc;
          case 4:
          case 5:
            if (*(int *)(puVar2 + 0xc) != 0) {
              if (**(ushort **)(puVar2 + 0x10) == in_EAX) {
                iVar3 = 0;
                goto code_r0x00210ab7;
              }
              iVar3 = 0;
              while (iVar3 = iVar3 + 1, iVar3 != *(int *)(puVar2 + 0xc)) {
                if ((*(ushort **)(puVar2 + 0x10))[iVar3] == in_EAX) {
code_r0x00210ab7:
                  if (puVar2[2] == 4) {
                    *param_2 = *(int *)(*(int *)(puVar2 + 0xe) + iVar3 * 4);
                  }
                  else {
                    *param_2 = iVar3 * *(int *)(puVar2 + 6) + *(int *)(puVar2 + 4);
                  }
code_r0x00210adc:
                  *param_1 = puVar2;
                  return 0;
                }
              }
            }
          }
          break;
        }
      }
    }
  }
  *param_1 = 0;
  *param_2 = 0;
  return 6;
}



/* 0x00200b10 FUN_00210b10 */

undefined4
FUN_00210b10(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x268);
  if ((iVar1 != 0) && (param_3 < *(uint *)(param_1 + 0x264))) {
    iVar2 = FUN_002109e0(param_4,param_6);
    if (iVar2 == 0) {
      *param_5 = iVar1 + param_3 * 0x30;
      return 0;
    }
  }
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  return 6;
}



/* 0x00202250 FUN_00212250 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00212250(undefined4 param_1)

{
  int in_EAX;
  undefined4 uVar1;
  uint in_EDX;
  
  if (*(uint *)(in_EAX + 0x1c) < in_EDX) {
    *(undefined4 *)(in_EAX + 0x24) = param_1;
    uVar1 = ft_mem_realloc(param_1,4,*(uint *)(in_EAX + 0x1c));
    *(undefined4 *)(in_EAX + 0x20) = uVar1;
    *(uint *)(in_EAX + 0x1c) = in_EDX;
  }
  return 0;
}



/* 0x00202a70 FUN_00212a70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00212a70(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x212a79;
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (uint)*(ushort *)(param_1 + 8);
  iVar3 = ft_mem_realloc(param_2,1,0,uVar2 + 1,0,local_20);
  if (local_20[0] != 0) {
    return 0;
  }
  iVar5 = 1;
  if (uVar2 != 0) {
    do {
      bVar4 = *(byte *)(iVar1 + -1 + iVar5);
      if (0x5f < bVar4 - 0x20) {
        bVar4 = 0x3f;
      }
      *(byte *)(iVar3 + -1 + iVar5) = bVar4;
      iVar5 = iVar5 + 1;
    } while (uVar2 + 1 != iVar5);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  return iVar3;
}



/* 0x00202b30 FUN_00212b30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00212b30(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x212b39;
  puVar5 = *(undefined1 **)(param_1 + 0x10);
  uVar4 = (uint)(*(ushort *)(param_1 + 8) >> 1);
  iVar1 = ft_mem_realloc(param_2,1,0,uVar4 + 1,0,local_20);
  if (local_20[0] != 0) {
    return 0;
  }
  uVar2 = 0;
  if (uVar4 != 0) {
    do {
      uVar3 = CONCAT11(*puVar5,puVar5[1]);
      if (0x5f < uVar3 - 0x20) {
        uVar3 = 0x3f;
      }
      *(char *)(iVar1 + uVar2) = (char)uVar3;
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 2;
    } while (uVar2 < uVar4);
  }
  *(undefined1 *)(iVar1 + uVar4) = 0;
  return iVar1;
}



/* 0x00203510 FUN_00213510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00213510(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x9c);
  piVar3 = piVar1 + (uint)*(ushort *)(param_1 + 0x98) * 4;
  while( true ) {
    if (piVar3 <= piVar1) {
      return 0x8e;
    }
    if ((param_2 == *piVar1) && (piVar1[3] != 0)) break;
    piVar1 = piVar1 + 4;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = piVar1[3];
  }
  uVar2 = FT_Stream_Seek(param_3,piVar1[2]);
  return uVar2;
}



/* 0x002035a0 FUN_002135a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002135a0(int param_1,char *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  size_t sVar9;
  undefined1 *puVar10;
  uint uVar11;
  void *pvVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  void *__s;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  byte bVar21;
  uint local_48;
  undefined1 *local_44;
  uint local_20 [3];
  undefined4 uStack_14;
  
  bVar21 = 0;
  uStack_14 = 0x2135a9;
  iVar7 = *(int *)(param_1 + 0x58);
  *param_3 = 0;
  if (*(char *)(param_1 + 0x32c) != '\0') {
    puVar10 = *(undefined1 **)(param_1 + 0x318);
LAB_002135df:
    iVar17 = *(int *)(param_1 + 0x328);
    if ((param_2 != (char *)0x0) && (iVar7 != 0)) {
      sVar9 = strlen(param_2);
      if (sVar9 == 0) {
        return 6;
      }
      if (iVar17 == 0) {
        return 6;
      }
      pbVar16 = puVar10 + iVar17 * 4 + 8;
      uVar15 = (uint)CONCAT11(puVar10[10],puVar10[0xb]);
      sVar6 = *(short *)(iVar7 + 0xe);
      if (CONCAT11(puVar10[8],puVar10[9]) != sVar6) {
        puVar10 = puVar10 + 0xc;
        do {
          iVar17 = iVar17 + -1;
          pbVar16 = pbVar16 + uVar15 * 10;
          if (iVar17 == 0) {
            return 6;
          }
          uVar1 = *puVar10;
          puVar14 = puVar10 + 1;
          uVar15 = (uint)CONCAT11(puVar10[2],puVar10[3]);
          puVar10 = puVar10 + 4;
        } while (CONCAT11(uVar1,*puVar14) != sVar6);
      }
      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
        bVar21 = pbVar16[5];
        if ((bVar21 & 0x10) != 0) {
          local_48 = (uint)pbVar16[6];
          bVar2 = pbVar16[7];
          bVar3 = pbVar16[9];
          uVar11 = (uint)*pbVar16 << 0x18 | (uint)pbVar16[1] << 0x10 | (uint)pbVar16[3] |
                   (uint)pbVar16[2] << 8;
          bVar4 = pbVar16[8];
          uVar13 = *(uint *)(param_1 + 0x324);
          if ((uVar11 < uVar13) && (sVar9 < uVar13 - uVar11)) {
            iVar7 = *(int *)(param_1 + 800);
            iVar17 = strncmp(param_2,(char *)(uVar11 + iVar7),uVar13 - uVar11);
            if (iVar17 == 0) {
              bVar21 = bVar21 & 0xf;
              uVar11 = local_48 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 | (uint)bVar4 << 8;
              if (bVar21 == 2) {
                *param_3 = 2;
                param_3[1] = uVar11;
                return 0;
              }
              if (bVar21 < 2) {
                if (uVar11 < uVar13) {
                  __s = (void *)(iVar7 + uVar11);
                  pvVar12 = memchr(__s,0,uVar13);
                  if (pvVar12 != (void *)0x0) {
                    *param_3 = 1;
                    param_3[1] = __s;
                    return 0;
                  }
                }
              }
              else if (bVar21 == 3) {
                *param_3 = 3;
                param_3[1] = uVar11;
                return 0;
              }
            }
          }
        }
        pbVar16 = pbVar16 + 10;
      }
    }
    return 6;
  }
  uVar15 = 0x18;
  uVar8 = *(undefined4 *)(param_1 + 0x68);
  puVar19 = (undefined4 *)(param_1 + 0x318);
  bVar20 = ((uint)puVar19 & 1) != 0;
  puVar18 = puVar19;
  if (bVar20) {
    *(undefined1 *)(param_1 + 0x318) = 0;
    uVar15 = 0x17;
    puVar18 = (undefined4 *)(param_1 + 0x319);
  }
  if (((uint)puVar18 & 2) != 0) {
    *(undefined2 *)puVar18 = 0;
    uVar15 = uVar15 - 2;
    puVar18 = (undefined4 *)((int)puVar18 + 2);
  }
  for (uVar13 = uVar15 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *puVar18 = 0;
    puVar18 = puVar18 + 1;
  }
  if ((uVar15 & 2) != 0) {
    *(undefined2 *)puVar18 = 0;
    puVar18 = (undefined4 *)((int)puVar18 + 2);
  }
  if (bVar20) {
    *(undefined1 *)puVar18 = 0;
  }
  iVar17 = FUN_00213510(param_1,0x42444620,uVar8,local_20);
  if (iVar17 != 0) {
    return 8;
  }
  if (local_20[0] < 8) {
    return 8;
  }
  iVar17 = FT_Stream_ExtractFrame(uVar8,local_20[0],puVar19);
  if (iVar17 != 0) {
    return 8;
  }
  puVar10 = *(undefined1 **)(param_1 + 0x318);
  *(undefined1 **)(param_1 + 0x31c) = puVar10 + local_20[0];
  uVar1 = puVar10[2];
  uVar5 = puVar10[3];
  uVar15 = (uint)(byte)puVar10[4] << 0x18 | (uint)(byte)puVar10[5] << 0x10 | (uint)(byte)puVar10[7]
           | (uint)(byte)puVar10[6] << 8;
  if ((7 < uVar15) && (CONCAT11(*puVar10,puVar10[1]) == 1)) {
    uVar13 = (uint)(uint3)CONCAT11(uVar1,uVar5);
    if ((uVar13 <= uVar15 - 8 >> 2) && (uVar15 + 1 <= local_20[0])) {
      *(uint *)(param_1 + 0x328) = uVar13;
      *(undefined1 **)(param_1 + 800) = puVar10 + uVar15;
      puVar14 = puVar10 + 8;
      *(uint *)(param_1 + 0x324) = local_20[0] - uVar15;
      local_44 = puVar14 + uVar13 * 4;
      if (CONCAT11(uVar1,uVar5) != 0) {
        do {
          uVar13 = uVar13 - 1;
          local_44 = local_44 + (uint)CONCAT11(puVar14[2],puVar14[3]) * 10;
          puVar14 = puVar14 + 4;
        } while (uVar13 != 0);
      }
      if (local_44 <= puVar10 + uVar15) {
        *(undefined1 *)(param_1 + 0x32c) = 1;
        goto LAB_002135df;
      }
    }
  }
  FT_Stream_ReleaseFrame(uVar8,puVar19);
  bVar20 = ((uint)puVar19 & 1) != 0;
  uVar15 = 0x18;
  if (bVar20) {
    puVar19 = (undefined4 *)(param_1 + 0x319);
    uVar15 = 0x17;
    *(undefined1 *)(param_1 + 0x318) = 0;
  }
  if (((uint)puVar19 & 2) != 0) {
    *(undefined2 *)puVar19 = 0;
    uVar15 = uVar15 - 2;
    puVar19 = (undefined4 *)((int)puVar19 + 2);
  }
  for (uVar13 = uVar15 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *puVar19 = 0;
    puVar19 = puVar19 + (uint)bVar21 * -2 + 1;
  }
  if ((uVar15 & 2) != 0) {
    *(undefined2 *)puVar19 = 0;
    puVar19 = (undefined4 *)((int)puVar19 + 2);
  }
  if (bVar20) {
    *(undefined1 *)puVar19 = 0;
  }
  return 8;
}



/* 0x00203fe0 FUN_00213fe0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00213fe0(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int in_EAX;
  undefined4 uVar3;
  undefined4 uVar4;
  short in_DX;
  code *pcVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  bool bVar9;
  int local_4c;
  int local_48;
  int local_44;
  int local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x213fe9;
  uVar3 = *(undefined4 *)(in_EAX + 100);
  local_20[0] = 0;
  psVar7 = *(short **)(in_EAX + 0x168);
  if (*(ushort *)(in_EAX + 0x158) == 0) goto LAB_00214180;
  iVar8 = 0;
  bVar9 = false;
  local_30 = -1;
  local_4c = -1;
  local_44 = -1;
  local_48 = -1;
  psVar6 = psVar7;
  do {
    if (psVar6[3] == in_DX) {
      if (psVar6[4] != 0) {
        sVar1 = *psVar6;
        if (sVar1 == 1) {
          if (psVar6[2] == 0) {
            local_44 = iVar8;
          }
          else if (psVar6[1] == 0) {
            local_48 = iVar8;
          }
        }
        else if ((sVar1 == 0) || (sVar1 == 2)) {
          local_30 = iVar8;
        }
        else if (sVar1 == 3) {
          if (local_4c != -1) {
            if ((psVar6[2] & 0x3ffU) != 9) goto LAB_00214050;
          }
          if ((ushort)psVar6[1] < 0xb) {
            if ((1 << ((byte)psVar6[1] & 0x1f) & 0x403U) != 0) {
              bVar9 = (psVar6[2] & 0x3ffU) == 9;
              local_4c = iVar8;
            }
          }
        }
      }
    }
LAB_00214050:
    iVar8 = iVar8 + 1;
    psVar6 = psVar6 + 10;
  } while ((ushort)iVar8 < *(ushort *)(in_EAX + 0x158));
  if (local_44 == -1) {
    if (local_4c != -1) goto LAB_0021414f;
    if (local_48 != -1) goto LAB_00214100;
    if (local_30 == -1) goto LAB_00214180;
    pcVar5 = FUN_00212b30;
    local_48 = local_30;
LAB_00214114:
    psVar7 = psVar7 + local_48 * 10;
  }
  else {
    local_48 = local_44;
    if (local_4c == -1) {
LAB_00214100:
      pcVar5 = FUN_00212a70;
      goto LAB_00214114;
    }
LAB_0021414f:
    if ((!bVar9) && (-1 < local_48)) goto LAB_00214100;
    psVar7 = psVar7 + local_4c * 10;
    if ((1 < (ushort)psVar7[1]) && (psVar7[1] != 10)) goto LAB_00214180;
    pcVar5 = FUN_00212b30;
  }
  if (psVar7 == (short *)0x0) {
LAB_00214180:
    *param_1 = 0;
    return 0;
  }
  if (*(int *)(psVar7 + 8) == 0) {
    uVar2 = *(undefined4 *)(in_EAX + 0x16c);
    uVar4 = ft_mem_realloc(uVar3,1,0,psVar7[4],0,local_20);
    *(undefined4 *)(psVar7 + 8) = uVar4;
    if (local_20[0] == 0) {
      local_20[0] = FT_Stream_Seek(uVar2,*(undefined4 *)(psVar7 + 6));
      if ((local_20[0] == 0) &&
         (local_20[0] = FT_Stream_Read(uVar2,*(undefined4 *)(psVar7 + 8),psVar7[4]),
         local_20[0] == 0)) goto LAB_00214123;
      uVar4 = *(undefined4 *)(psVar7 + 8);
    }
    ft_mem_free(uVar3,uVar4);
    psVar7[8] = 0;
    psVar7[9] = 0;
    uVar3 = 0;
    psVar7[4] = 0;
  }
  else {
LAB_00214123:
    uVar3 = (*pcVar5)(psVar7,uVar3);
  }
  *param_1 = uVar3;
  return local_20[0];
}



/* 0x00204450 FUN_00214450 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00214450(undefined4 param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined4 uStack_8;
  
  uStack_8 = 0x214456;
  uVar1 = *(short *)(param_2 + 6) - 1;
  if (uVar1 < 9) {
    uVar3 = 1 << ((byte)uVar1 & 0x1f);
    if ((uVar3 & 0x160) != 0) {
      iVar4 = FT_Stream_ReadFields(param_1,&DAT_002d7520,param_3);
      return iVar4;
    }
    if ((uVar3 & 0x83) != 0) {
      iVar4 = FT_Stream_ReadFields(param_1,&DAT_002d7454,&local_11);
      if (iVar4 == 0) {
        *(undefined1 *)((int)param_3 + 5) = 0;
        *(undefined1 *)param_3 = local_11;
        *(undefined1 *)((int)param_3 + 6) = 0;
        *(undefined1 *)((int)param_3 + 7) = 0;
        *(undefined1 *)((int)param_3 + 1) = local_10;
        *(undefined1 *)((int)param_3 + 2) = local_f;
        *(undefined1 *)((int)param_3 + 3) = local_e;
        *(undefined1 *)(param_3 + 1) = local_d;
        return 0;
      }
      return iVar4;
    }
  }
  if ((*(short *)(param_2 + 4) == 5) || (*(short *)(param_2 + 4) == 2)) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *param_3 = *(undefined4 *)(param_2 + 0x10);
    param_3[1] = uVar2;
    return 0;
  }
  return 3;
}



/* 0x00204f50 FUN_00214f50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00214f50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                byte *param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  byte bVar8;
  ushort uVar9;
  undefined2 uVar10;
  int in_EAX;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  uint uVar14;
  int in_EDX;
  uint uVar15;
  byte *pbVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte *local_68;
  uint local_64;
  byte *local_5c;
  uint local_4c;
  int local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined1 local_24 [16];
  undefined4 uStack_14;
  
  uStack_14 = 0x214f5d;
  uVar3 = *(undefined4 *)(param_6 + 0x1c);
  local_30 = FT_Stream_Seek(param_6,param_1 + param_2);
  if (local_30 != 0) {
    return local_30;
  }
  pbVar16 = param_7;
  local_30 = FUN_00214450(param_6);
  if (local_30 != 0) {
    return local_30;
  }
  iVar12 = 0;
  if (param_8 == 0) {
    uVar11 = (uint)param_7[1];
    *(uint *)(param_3 + 0x50) = uVar11;
    bVar1 = *param_7;
    *(uint *)(param_3 + 0x4c) = (uint)bVar1;
    bVar8 = *(byte *)(in_EAX + 0x2e);
    if (bVar8 == 2) {
      uVar11 = (int)(uVar11 + 3) >> 2;
      *(undefined1 *)(param_3 + 0x5e) = 3;
      *(uint *)(param_3 + 0x54) = uVar11;
    }
    else if (bVar8 < 3) {
      if (bVar8 != 1) {
        return 3;
      }
      uVar11 = (int)(uVar11 + 7) >> 3;
      *(undefined1 *)(param_3 + 0x5e) = 1;
      *(uint *)(param_3 + 0x54) = uVar11;
    }
    else if (bVar8 == 4) {
      uVar11 = (int)(uVar11 + 1) >> 1;
      *(undefined1 *)(param_3 + 0x5e) = 4;
      *(uint *)(param_3 + 0x54) = uVar11;
    }
    else {
      if (bVar8 != 8) {
        return 3;
      }
      *(undefined1 *)(param_3 + 0x5e) = 2;
      *(uint *)(param_3 + 0x54) = uVar11;
    }
    iVar12 = uVar11 * bVar1;
    if (iVar12 == 0) {
      return 0;
    }
    iVar12 = ft_glyphslot_alloc_bitmap(param_3,iVar12,pbVar16);
    if (iVar12 != 0) {
      return iVar12;
    }
  }
  local_30 = iVar12;
  uVar9 = *(short *)(in_EDX + 6) - 1;
  if (8 < uVar9) {
    return 3;
  }
  uVar11 = 1 << ((byte)uVar9 & 0x1f);
  if ((uVar11 & 0x73) != 0) {
    bVar1 = *(byte *)(in_EAX + 0x2e);
    if (param_4 < 0) {
      return 6;
    }
    local_68 = (byte *)(uint)param_7[1];
    if (*(int *)(param_3 + 0x50) < (int)local_68 + param_4) {
      return 6;
    }
    if (param_5 < 0) {
      return 6;
    }
    uVar20 = (uint)*param_7;
    if (*(int *)(param_3 + 0x4c) < (int)(uVar20 + param_5)) {
      return 6;
    }
    if (6 < uVar9) {
      return 3;
    }
    uVar14 = (int)local_68 * (uint)bVar1;
    if ((uVar11 & 0x52) == 0) {
      if ((uVar11 & 0x21) == 0) {
        return 3;
      }
      if (bVar1 == 2) {
        local_68 = (byte *)((int)((int)local_68 + 3U) >> 2);
      }
      else if (bVar1 == 4) {
        local_68 = (byte *)((int)((int)local_68 + 1U) >> 1);
      }
      else if (bVar1 == 1) {
        local_68 = (byte *)((int)((int)local_68 + 7U) >> 3);
      }
      bVar6 = true;
      iVar12 = (int)local_68 * uVar20;
    }
    else {
      bVar6 = false;
      iVar12 = (int)(uVar20 * uVar14 + 7) >> 3;
    }
    iVar12 = FT_Stream_EnterFrame(param_6,iVar12);
    if (iVar12 != 0) {
      return iVar12;
    }
    uVar11 = (uint)bVar1 * param_4;
    local_4c = (uint)*param_7;
    iVar12 = *(int *)(param_3 + 0x58);
    local_68 = *(byte **)(param_6 + 0x20);
    iVar4 = *(int *)(param_3 + 0x54);
    if (iVar4 < 0) {
      iVar12 = iVar12 - (*(int *)(param_3 + 0x4c) + -1) * iVar4;
    }
    local_5c = (byte *)(iVar4 * param_5 + ((int)uVar11 >> 3) + iVar12);
    bVar8 = (byte)uVar11 & 7;
    bVar1 = 8 - bVar8;
    uVar15 = uVar14 - 8 >> 3;
    uVar21 = 0;
    uVar20 = 0;
    for (; local_4c != 0; local_4c = local_4c - 1) {
      if (uVar14 < 8) {
        pbVar16 = local_5c;
        local_64 = uVar14;
      }
      else {
        pbVar16 = local_5c + uVar15 + 1;
        pbVar19 = local_5c;
        if ((uVar11 & 7) == 0) {
          do {
            if (uVar20 < 8) {
              cVar5 = (char)uVar20;
              uVar20 = uVar20 + 8;
              uVar21 = uVar21 | (uint)*local_68 << (8U - cVar5 & 0x1f);
              local_68 = local_68 + 1;
            }
            uVar20 = uVar20 - 8;
            uVar22 = uVar21 >> 8;
            uVar21 = uVar21 << 8;
            *pbVar19 = *pbVar19 | (byte)uVar22;
            pbVar19 = pbVar19 + 1;
          } while (pbVar19 != pbVar16);
        }
        else {
          do {
            uVar22 = uVar21;
            if (uVar20 < 8) {
              cVar5 = (char)uVar20;
              uVar20 = uVar20 + 8;
              bVar2 = *local_68;
              local_68 = local_68 + 1;
              uVar22 = uVar21 | (uint)bVar2 << (8U - cVar5 & 0x1f);
            }
            uVar20 = uVar20 - 8;
            uVar21 = uVar22 << 8;
            uVar22 = uVar22 >> 8 & 0xff;
            *pbVar19 = *pbVar19 | (byte)((int)uVar22 >> bVar8);
            pbVar19[1] = pbVar19[1] | (byte)(uVar22 << (bVar1 & 0x1f));
            pbVar19 = pbVar19 + 1;
          } while (pbVar19 != pbVar16);
        }
        local_64 = (uVar14 - 8) + uVar15 * -8;
      }
      if (0 < (int)local_64) {
        if ((int)uVar20 < (int)local_64) {
          cVar5 = (char)uVar20;
          uVar20 = uVar20 + 8;
          bVar2 = *local_68;
          local_68 = local_68 + 1;
          uVar21 = uVar21 | (uint)bVar2 << (8U - cVar5 & 0x1f);
        }
        uVar22 = ~(0xff >> ((byte)local_64 & 0x1f)) & uVar21 >> 8 & 0xff;
        *pbVar16 = *pbVar16 | (byte)((int)uVar22 >> bVar8);
        if ((int)(uint)bVar1 < (int)local_64) {
          pbVar16[1] = pbVar16[1] | (byte)(uVar22 << (bVar1 & 0x1f));
        }
        uVar20 = uVar20 - local_64;
        uVar21 = (uVar21 & 0xffff) << ((byte)local_64 & 0x1f);
      }
      if (bVar6) {
        uVar20 = 0;
        uVar21 = 0;
      }
      local_5c = local_5c + iVar4;
    }
    FT_Stream_ExitFrame(param_6);
    return 0;
  }
  if ((uVar11 & 0x100) == 0) {
    if ((uVar11 & 0x80) == 0) {
      return 3;
    }
    iVar12 = FT_Stream_Skip(param_6,1);
    if (iVar12 != 0) {
      return 0x53;
    }
    local_30 = 0;
  }
  uVar9 = FT_Stream_ReadUShort(param_6,&local_30);
  if (local_30 != 0) {
    return local_30;
  }
  puVar13 = (undefined2 *)ft_mem_realloc(uVar3,4,0,(uint)uVar9,0,&local_30);
  if (local_30 != 0) {
    return local_30;
  }
  local_30 = FT_Stream_EnterFrame(param_6,(uint)uVar9 << 2);
  if (local_30 == 0) {
    if (uVar9 == 0) {
      FT_Stream_ExitFrame(param_6);
    }
    else {
      local_30 = 0;
      puVar18 = puVar13;
      do {
        puVar17 = puVar18 + 2;
        uVar10 = FT_Stream_GetUShort(param_6);
        *puVar18 = uVar10;
        uVar7 = FT_Stream_GetChar(param_6);
        *(undefined1 *)(puVar18 + 1) = uVar7;
        uVar7 = FT_Stream_GetChar(param_6);
        *(undefined1 *)((int)puVar18 + 3) = uVar7;
        puVar18 = puVar17;
      } while (puVar17 != puVar13 + (uint)(ushort)(uVar9 - 1) * 2 + 2);
      FT_Stream_ExitFrame(param_6);
      puVar18 = puVar13;
      iVar12 = local_30;
      do {
        local_30 = iVar12;
        local_30 = FUN_002109e0(local_2c,&local_28);
        if ((local_30 != 0) ||
           (local_30 = FUN_00214f50(param_1,local_28,param_3,*(char *)(puVar18 + 1) + param_4,
                                    *(char *)((int)puVar18 + 3) + param_5,param_6,local_24,
                                    param_8 + 1), local_30 != 0)) break;
        puVar18 = puVar18 + 2;
        iVar12 = 0;
      } while (puVar18 != puVar13 + (uint)(ushort)(uVar9 - 1) * 2 + 2);
    }
  }
  ft_mem_free(uVar3,puVar13);
  return local_30;
}



/* 0x00205af0 FUN_00215af0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00215cd8) */

undefined4 FUN_00215af0(void)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  int in_EAX;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined **local_64;
  undefined4 local_5c;
  int local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined1 local_48 [12];
  int local_3c;
  undefined1 local_38 [40];
  uint local_10;
  ulong uStack_c;
  
  uStack_c = 0x215af7;
  puVar1 = *(undefined1 **)(in_EAX + 500);
  if (puVar1 == (undefined1 *)0x0) {
    return 8;
  }
  puVar9 = puVar1 + *(int *)(in_EAX + 0x1f8);
  uVar4 = 8;
  if (puVar1 + 4 <= puVar9) {
    if (CONCAT11(*puVar1,puVar1[1]) != 0) {
      return uVar4;
    }
    uVar5 = (uint)CONCAT11(puVar1[2],puVar1[3]);
    if (uVar5 != 0) {
      puVar6 = puVar1 + 0xc;
      puVar3 = puVar1 + 4;
      while (puVar6 <= puVar9) {
        local_4c = CONCAT11(*puVar3,puVar3[1]);
        local_50 = 0;
        local_4a = CONCAT11(puVar3[2],puVar3[3]);
        uVar7 = (uint)(byte)puVar3[4] << 0x18 | (uint)(byte)puVar3[5] << 0x10 |
                (uint)(byte)puVar3[7] | (uint)(byte)puVar3[6] << 8;
        if ((uVar7 != 0) && (uVar7 <= *(int *)(in_EAX + 0x1f8) - 2U)) {
          puVar6 = puVar1 + uVar7;
          local_64 = &PTR_tt_cmap0_class_rec_00340a60;
          do {
            puVar2 = *local_64;
            if (*(uint *)(puVar2 + 0x28) == (uint)CONCAT11(*puVar6,puVar6[1])) {
              local_5c = 0;
              ft_validator_init(local_48,puVar6,puVar9,0);
              local_10 = (uint)*(ushort *)(in_EAX + 0x108);
              iVar8 = setjmp((__jmp_buf_tag *)local_38);
              if (iVar8 == 0) {
                local_5c = (**(code **)(puVar2 + 0x2c))(puVar6,local_48);
              }
              if ((local_3c == 0) &&
                 (iVar8 = FT_CMap_New(puVar2,puVar6,local_54,&local_58), iVar8 == 0)) {
                *(undefined4 *)(local_58 + 0x14) = local_5c;
              }
              break;
            }
            local_64 = local_64 + 1;
          } while (*local_64 != (undefined *)0x0);
        }
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) break;
        puVar6 = puVar3 + 0x10;
        puVar3 = puVar3 + 8;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* 0x00206b50 FUN_00216b50 */

uint FUN_00216b50(uint *param_1,char param_2)

{
  ushort uVar1;
  bool bVar2;
  int in_EAX;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int in_EDX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_44;
  uint local_40;
  uint local_30;
  
  uVar1 = CONCAT11(*(undefined1 *)(in_EDX + 6),*(undefined1 *)(in_EDX + 7));
  uVar3 = uVar1 & 0xfffe;
  uVar5 = (uint)(uVar1 >> 1);
  if ((uVar5 == 0) || (local_44 = (*param_1 + 1) - (uint)(param_2 == '\0'), 0xffff < local_44)) {
    return 0;
  }
  local_30 = 0;
  puVar7 = (undefined1 *)(in_EDX + uVar3 + 0x10);
  do {
    local_40 = 0;
    puVar4 = puVar7 + uVar3 * 2;
    puVar6 = (undefined1 *)(in_EDX + 0xe);
    puVar8 = puVar7;
    do {
      uVar11 = (uint)CONCAT11(*puVar8,puVar8[1]);
      if ((local_44 <= CONCAT11(*puVar6,puVar6[1])) && (uVar11 <= local_44)) {
        iVar9 = (int)CONCAT11(puVar4[-uVar3],puVar4[-uVar3 + 1]);
        uVar1 = CONCAT11(*puVar4,puVar4[1]);
        uVar10 = (uint)uVar1;
        if ((local_40 < uVar5 - 1) ||
           ((uVar11 != 0xffff || (CONCAT11(*puVar6,puVar6[1]) != 0xffff)))) {
LAB_00216d28:
          puVar6 = puVar4;
          if (uVar10 == 0xffff) goto LAB_00216ce1;
          if (uVar1 == 0) goto LAB_00216c70;
          uVar1 = CONCAT11(puVar4[uVar10 + (local_44 - uVar11) * 2],
                           (puVar4 + uVar10 + (local_44 - uVar11) * 2)[1]);
          if (uVar1 == 0) {
            bVar2 = false;
            local_30 = 0;
            goto LAB_00216c83;
          }
          local_30 = iVar9 + (uint)uVar1;
        }
        else {
          if (uVar1 != 0) {
            if (puVar4 + uVar10 + 2 <=
                (undefined1 *)(*(int *)(in_EAX + 500) + *(int *)(in_EAX + 0x1f8)))
            goto LAB_00216d28;
            iVar9 = 1;
          }
LAB_00216c70:
          local_30 = iVar9 + local_44;
        }
        local_30 = local_30 & 0xffff;
        break;
      }
      puVar6 = puVar6 + 2;
LAB_00216ce1:
      local_40 = local_40 + 1;
      puVar4 = puVar4 + 2;
      puVar8 = puVar8 + 2;
    } while (local_40 != uVar5);
    bVar2 = local_30 != 0;
    if (bVar2) {
LAB_00216d00:
      if (param_2 == '\0') {
        return local_30;
      }
      if (!bVar2) {
        return local_30;
      }
      *param_1 = local_44;
      return local_30;
    }
LAB_00216c83:
    if (param_2 == '\0') goto LAB_00216d00;
    local_44 = local_44 + 1;
    if (local_44 == 0x10000) {
      return local_30;
    }
  } while( true );
}



/* 0x00207060 FUN_00217060 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00217060(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  if ((*(uint *)(param_2 + 4) < param_1 + uVar2) || (uVar2 < 0x106)) {
    ft_validator_error(param_2,8);
  }
  pbVar3 = (byte *)(param_1 + 6);
  if (*(int *)(param_2 + 8) != 0) {
    do {
      while (bVar1 = *pbVar3, pbVar3 = pbVar3 + 1, (uint)bVar1 < *(uint *)(param_2 + 0x38)) {
        if (pbVar3 == (byte *)(param_1 + 0x106)) {
          return 0;
        }
      }
      ft_validator_error(param_2,0x10);
    } while (pbVar3 != (byte *)(param_1 + 0x106));
  }
  return 0;
}



/* 0x00207190 FUN_00217190 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00217190(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *local_4c;
  ushort local_3c;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x21719b;
  iVar7 = *(int *)(in_EAX + 0x68);
  piVar17 = &local_24;
  uVar16 = 0x706f7374;
  iVar4 = iVar7;
  iVar3 = (**(code **)(in_EAX + 0x1fc))();
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FT_Stream_Pos(iVar7,uVar16,iVar4,piVar17);
  pcVar6 = *(char **)(in_EAX + 0x1d4);
  iVar4 = FT_Stream_Skip(iVar7,0x20);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (pcVar6 != "\x12") {
    if (pcVar6 == "") {
      uVar16 = *(undefined4 *)(iVar7 + 0x1c);
      uVar1 = FT_Stream_ReadUShort(iVar7,local_20);
      if (local_20[0] != 0) goto LAB_00217478;
      uVar5 = (uint)uVar1;
      if ((uVar1 <= *(ushort *)(in_EAX + 0x108)) && (uVar5 < 0x103)) {
        pcVar6 = (char *)ft_mem_realloc(uVar16,1,0,uVar5,0,local_20);
        if ((local_20[0] == 0) &&
           (local_20[0] = FT_Stream_Read(iVar7,pcVar6,uVar5), local_20[0] == 0)) {
          if (uVar5 == 0) {
LAB_00217330:
            *(ushort *)(in_EAX + 0x278) = uVar1;
            *(char **)(in_EAX + 0x27c) = pcVar6;
            local_20[0] = 0;
            goto LAB_00217221;
          }
          if (((int)*pcVar6 <= (int)uVar5) && (-1 < *pcVar6)) {
            iVar7 = 0;
            do {
              iVar7 = iVar7 + 1;
              if ((int)uVar5 <= iVar7) goto LAB_00217330;
            } while ((pcVar6[iVar7] + iVar7 <= (int)uVar5) && (-1 < pcVar6[iVar7] + iVar7));
          }
          local_20[0] = 3;
        }
        ft_mem_free(uVar16,pcVar6);
        goto LAB_00217221;
      }
    }
LAB_0021721c:
    local_20[0] = 3;
    goto LAB_00217221;
  }
  uVar16 = *(undefined4 *)(iVar7 + 0x1c);
  uVar1 = FT_Stream_ReadUShort(iVar7,local_20);
  if (local_20[0] != 0) {
LAB_00217478:
    goto LAB_00217221;
  }
  uVar5 = (uint)uVar1;
  if (*(ushort *)(in_EAX + 0x108) < uVar1) goto LAB_0021721c;
  iVar4 = ft_mem_realloc(uVar16,2,0,uVar5,0,local_20);
  if (local_20[0] == 0) {
    iVar10 = uVar5 * 2;
    local_20[0] = FT_Stream_EnterFrame(iVar7,iVar10);
    if (local_20[0] != 0) goto LAB_0021747f;
    if (uVar5 == 0) {
      FT_Stream_ExitFrame(iVar7);
      local_4c = (undefined4 *)ft_mem_realloc(uVar16,4,0,0,0,local_20);
      if (local_20[0] == 0) {
        local_3c = 0;
        goto LAB_002176da;
      }
    }
    else {
      iVar15 = 0;
      do {
        uVar2 = FT_Stream_GetUShort(iVar7);
        *(undefined2 *)(iVar4 + iVar15) = uVar2;
        iVar15 = iVar15 + 2;
      } while (iVar15 != iVar10);
      FT_Stream_ExitFrame(iVar7);
      iVar15 = 0;
      uVar5 = 0;
      do {
        if (*(ushort *)(iVar4 + iVar15) < 0x102) {
          uVar8 = uVar5 & 0xffff;
          uVar12 = uVar5;
        }
        else {
          uVar8 = *(ushort *)(iVar4 + iVar15) - 0x101;
          uVar12 = uVar8;
          if ((int)uVar8 <= (int)(uVar5 & 0xffff)) {
            uVar8 = uVar5 & 0xffff;
            uVar12 = uVar5;
          }
        }
        iVar15 = iVar15 + 2;
        uVar5 = uVar12;
      } while (iVar10 != iVar15);
      local_3c = (ushort)uVar12;
      local_4c = (undefined4 *)ft_mem_realloc(uVar16,4,0,uVar8,0,local_20);
      if (local_20[0] == 0) {
        if (local_3c != 0) {
          iVar3 = iVar3 + local_24;
          uVar5 = 0;
          do {
            iVar10 = FT_Stream_Pos(iVar7);
            if (iVar3 <= iVar10) {
              if ((ushort)uVar5 < local_3c) goto LAB_0021771a;
              break;
            }
            uVar8 = FT_Stream_ReadChar(iVar7,local_20);
            if (local_20[0] != 0) goto LAB_00217642;
            uVar8 = uVar8 & 0xff;
            if ((iVar3 < (int)uVar8) ||
               (iVar10 = FT_Stream_Pos(iVar7), (int)(iVar3 - uVar8) < iVar10)) {
              iVar10 = FT_Stream_Pos(iVar7);
              if (-1 < iVar3 - iVar10) {
                iVar10 = FT_Stream_Pos(iVar7);
                uVar8 = iVar3 - iVar10;
                goto LAB_00217561;
              }
              iVar10 = 1;
              uVar8 = 0;
            }
            else {
LAB_00217561:
              iVar10 = uVar8 + 1;
            }
            uVar9 = ft_mem_realloc(uVar16,1,0,iVar10,0,local_20);
            local_4c[uVar5] = uVar9;
            if ((local_20[0] != 0) ||
               (local_20[0] = FT_Stream_Read(iVar7,uVar9,uVar8), local_20[0] != 0))
            goto LAB_00217642;
            piVar17 = local_4c + uVar5;
            uVar5 = uVar5 + 1;
            *(undefined1 *)(*piVar17 + uVar8) = 0;
          } while ((ushort)uVar5 < local_3c);
        }
LAB_002176da:
        *(ushort *)(in_EAX + 0x278) = uVar1;
        *(ushort *)(in_EAX + 0x27a) = local_3c;
        *(int *)(in_EAX + 0x27c) = iVar4;
        *(undefined4 **)(in_EAX + 0x280) = local_4c;
        local_20[0] = 0;
        goto LAB_00217221;
      }
    }
  }
  else {
LAB_0021747f:
    local_4c = (undefined4 *)0x0;
  }
LAB_00217487:
  ft_mem_free(uVar16,local_4c);
  ft_mem_free(uVar16,iVar4);
LAB_00217221:
  *(undefined1 *)(in_EAX + 0x274) = 1;
  return local_20[0];
  while( true ) {
    *puVar11 = 0;
    uVar5 = uVar5 + 1;
    if (local_3c <= (ushort)uVar5) break;
LAB_0021771a:
    puVar11 = (undefined1 *)ft_mem_realloc(uVar16,1,0,1,0,local_20);
    local_4c[uVar5 & 0xffff] = puVar11;
    if (local_20[0] != 0) goto LAB_00217642;
  }
  goto LAB_002176da;
LAB_00217642:
  puVar13 = local_4c;
  do {
    puVar14 = puVar13 + 1;
    ft_mem_free(uVar16,*puVar13);
    *puVar13 = 0;
    puVar13 = puVar14;
  } while (puVar14 != local_4c + ((uVar12 & 0xffff) - 1 & 0xffff) + 1);
  goto LAB_00217487;
}



/* 0x00207790 FUN_00217790 */

undefined4 FUN_00217790(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int in_EAX;
  undefined4 uVar4;
  int iVar5;
  uint in_EDX;
  
  iVar2 = *(int *)(in_EAX + 0x218);
  if (iVar2 == 0) {
    return 7;
  }
  uVar4 = (**(code **)(iVar2 + 0x10))(0);
  *param_1 = uVar4;
  pcVar3 = *(char **)(in_EAX + 0x1d4);
  if (pcVar3 == "\x7fELF\x01\x01\x01") {
    if (in_EDX < 0x102) {
LAB_002177e8:
      uVar4 = (**(code **)(iVar2 + 0x10))(in_EDX);
      *param_1 = uVar4;
      return 0;
    }
  }
  else if (pcVar3 == "\x12") {
    if ((*(char *)(in_EAX + 0x274) == '\0') && (iVar5 = FUN_00217190(), iVar5 != 0)) {
      return 0;
    }
    if (in_EDX < *(ushort *)(in_EAX + 0x278)) {
      uVar1 = *(ushort *)(*(int *)(in_EAX + 0x27c) + in_EDX * 2);
      if (uVar1 < 0x102) {
        uVar4 = (**(code **)(iVar2 + 0x10))((uint)uVar1);
        *param_1 = uVar4;
        return 0;
      }
      *param_1 = *(undefined4 *)(*(int *)(in_EAX + 0x280) + -0x408 + (uint)uVar1 * 4);
      return 0;
    }
  }
  else if (pcVar3 == "") {
    if ((*(char *)(in_EAX + 0x274) == '\0') && (iVar5 = FUN_00217190(), iVar5 != 0)) {
      return 0;
    }
    if (in_EDX < *(ushort *)(in_EAX + 0x278)) {
      in_EDX = in_EDX + (int)*(char *)(*(int *)(in_EAX + 0x27c) + in_EDX);
      goto LAB_002177e8;
    }
  }
  return 0;
}



/* 0x002086a0 FUN_002186a0 */

void FUN_002186a0(int param_1,int param_2,short param_3)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int in_EDX;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int local_1c;
  
  uVar2 = (param_2 >> 9 ^ param_2 >> 0x1f) - (param_2 >> 0x1f);
  if ((*(byte *)(in_EAX + 0x3e4) & 2) == 0) {
    uVar4 = 0xff;
    if ((int)uVar2 < 0x100) {
      uVar4 = uVar2;
    }
  }
  else {
    uVar4 = uVar2 & 0x1ff;
    if (uVar4 < 0x101) {
      if (uVar4 == 0x100) {
        uVar4 = 0xff;
      }
    }
    else {
      uVar4 = 0x200 - uVar4;
    }
  }
  iVar5 = *(int *)(in_EAX + 8) + in_EDX;
  if (0x7ffe < iVar5) {
    iVar5 = 0x7fff;
  }
  if (uVar4 == 0) {
    return;
  }
  iVar1 = *(int *)(in_EAX + 0x4d0);
  param_1 = *(int *)(in_EAX + 0x10) + param_1;
  puVar3 = (undefined2 *)(in_EAX + 0x410 + iVar1 * 6);
  if (iVar1 < 1) {
    if (param_1 == *(int *)(in_EAX + 0x4dc)) goto LAB_002187a6;
  }
  else {
    local_1c = *(int *)(in_EAX + 0x4dc);
    if (param_1 == *(int *)(in_EAX + 0x4dc)) {
      if (((int)(short)puVar3[-3] + (uint)(ushort)puVar3[-2] == iVar5) &&
         (*(byte *)(puVar3 + -1) == uVar4)) {
        puVar3[-2] = puVar3[-2] + param_3;
        return;
      }
      local_1c = param_1;
      if (iVar1 < 0x20) goto LAB_002187a6;
    }
    if (*(code **)(in_EAX + 0x4d4) != (code *)0x0) {
      (**(code **)(in_EAX + 0x4d4))(local_1c,iVar1,in_EAX + 0x410,*(undefined4 *)(in_EAX + 0x4d8));
    }
  }
  puVar3 = (undefined2 *)(in_EAX + 0x410);
  *(undefined4 *)(in_EAX + 0x4d0) = 0;
  *(int *)(in_EAX + 0x4dc) = param_1;
LAB_002187a6:
  *puVar3 = (short)iVar5;
  *(char *)(puVar3 + 2) = (char)uVar4;
  puVar3[1] = param_3;
  *(int *)(in_EAX + 0x4d0) = *(int *)(in_EAX + 0x4d0) + 1;
  return;
}



/* 0x00208a50 FUN_00218a50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00218a50(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int in_EAX;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int in_EDX;
  size_t sVar11;
  uint uVar12;
  void *__dest;
  int iVar13;
  void *__src;
  uint local_94;
  size_t local_90;
  uint local_8c;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_14;
  
  uStack_14 = 0x218a5b;
  if (*(int *)(in_EDX + 0x48) == *(int *)(in_EAX + 0x18)) {
    iVar8 = 0x13;
    if (param_1 == param_3) {
      iVar8 = in_EDX + 0x6c;
      if (param_2 != (int *)0x0) {
        FT_Outline_Translate(iVar8,*param_2,param_2[1]);
      }
      FT_Outline_Get_CBox(iVar8,&local_5c);
      local_54 = local_54 + 0x3f & 0xffffffc0;
      local_50 = local_50 + 0x3f & 0xffffffc0;
      local_5c = local_5c & 0xffffffc0;
      local_58 = local_58 & 0xffffffc0;
      if (((-1 < (int)local_5c) || ((int)local_54 <= (int)(local_5c + 0x7fffffff))) &&
         ((sVar3 = (int)(local_54 - local_5c) >> 6, -1 < (int)local_58 ||
          ((int)local_50 <= (int)(local_58 + 0x7fffffff))))) {
        uVar10 = *(undefined4 *)(in_EAX + 8);
        local_94 = (int)(local_50 - local_58) >> 6;
        if ((*(byte *)(*(int *)(in_EDX + 0x9c) + 4) & 1) != 0) {
          ft_mem_free(uVar10,*(undefined4 *)(in_EDX + 0x58));
          *(undefined4 *)(in_EDX + 0x58) = 0;
          puVar1 = (uint *)(*(int *)(in_EDX + 0x9c) + 4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        uVar7 = local_50;
        uVar6 = local_58;
        uVar5 = local_5c;
        if (param_1 == 3) {
          local_90 = sVar3 * 3 + 3 & 0xfffffffc;
          local_8c = sVar3 * 3;
        }
        else {
          local_90 = sVar3;
          local_8c = sVar3;
        }
        uVar9 = local_94 * 3;
        if (param_1 != 4) {
          uVar9 = local_94;
        }
        if ((uVar9 < 0x8000) && (local_8c < 0x8000)) {
          *(undefined1 *)(in_EDX + 0x5e) = 2;
          *(uint *)(in_EDX + 0x50) = local_8c;
          *(undefined2 *)(in_EDX + 0x5c) = 0x100;
          *(uint *)(in_EDX + 0x4c) = uVar9;
          *(size_t *)(in_EDX + 0x54) = local_90;
          FT_Outline_Translate(iVar8,-local_5c,-local_58);
          uVar10 = ft_mem_alloc(uVar10,local_90 * uVar9,&local_60);
          *(undefined4 *)(in_EDX + 0x58) = uVar10;
          if (local_60 == 0) {
            puVar1 = (uint *)(*(int *)(in_EDX + 0x9c) + 4);
            *puVar1 = *puVar1 | 1;
            local_4c = in_EDX + 0x4c;
            local_44 = 1;
            local_48 = iVar8;
            local_60 = (**(code **)(in_EAX + 0x40))(*(undefined4 *)(in_EAX + 0x3c),&local_4c);
            if (param_1 == 3) {
              iVar13 = *(int *)(in_EDX + 0x58);
              for (uVar12 = local_94; uVar12 != 0; uVar12 = uVar12 - 1) {
                sVar11 = sVar3;
                puVar4 = (undefined1 *)(local_8c + iVar13);
                while (sVar11 != 0) {
                  sVar11 = sVar11 - 1;
                  uVar2 = *(undefined1 *)(iVar13 + sVar11);
                  puVar4[-3] = uVar2;
                  puVar4[-2] = uVar2;
                  puVar4[-1] = uVar2;
                  puVar4 = puVar4 + -3;
                }
                iVar13 = iVar13 + local_90;
              }
            }
            if (param_1 == 4) {
              __dest = *(void **)(in_EDX + 0x58);
              if (local_94 != 0) {
                __src = (void *)((uVar9 - local_94) * local_90 + (int)__dest);
                do {
                  memcpy(__dest,__src,local_90);
                  memcpy((void *)((int)__dest + local_90),__src,local_90);
                  memcpy((void *)(local_90 * 2 + (int)__dest),__src,local_90);
                  __dest = (void *)((int)__dest + local_90 * 3);
                  local_94 = local_94 - 1;
                  __src = (void *)((int)__src + local_90);
                } while (local_94 != 0);
              }
            }
            FT_Outline_Translate(iVar8,uVar5,uVar6);
            if (local_60 == 0) {
              *(undefined4 *)(in_EDX + 0x48) = 0x62697473;
              *(int *)(in_EDX + 100) = (int)uVar5 >> 6;
              *(int *)(in_EDX + 0x68) = (int)uVar7 >> 6;
            }
          }
          if (param_2 != (int *)0x0) {
            FT_Outline_Translate(iVar8,-*param_2,-param_2[1]);
          }
          return local_60;
        }
      }
      iVar8 = 0x62;
    }
  }
  else {
    iVar8 = 6;
  }
  return iVar8;
}



/* 0x00208fc0 FUN_00218fc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00218fc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *local_2c;
  
  if (in_EAX[10] == 0) {
    iVar1 = in_EAX[9];
    iVar2 = in_EAX[8];
    if (iVar1 != 0 || iVar2 != 0) {
      iVar7 = in_EAX[6];
      if (*in_EAX < in_EAX[6]) {
        iVar7 = *in_EAX;
      }
      local_2c = (int *)(in_EAX[0x146] + in_EAX[1] * 4);
      piVar4 = (int *)*local_2c;
      piVar6 = piVar4;
      if ((piVar4 != (int *)0x0) && (iVar5 = *piVar4, iVar5 <= iVar7)) {
        do {
          if (iVar5 == iVar7) {
            iVar7 = piVar4[2];
            iVar5 = piVar4[1];
            goto LAB_00219083;
          }
          local_2c = piVar4 + 3;
          piVar4 = (int *)piVar4[3];
        } while ((piVar4 != (int *)0x0) && (iVar5 = *piVar4, iVar5 <= iVar7));
        piVar6 = piVar4;
      }
      iVar3 = in_EAX[0xd];
      if (in_EAX[0xc] <= iVar3) {
                    /* WARNING: Subroutine does not return */
        longjmp((__jmp_buf_tag *)(in_EAX + 0x13a),1);
      }
      in_EAX[0xd] = iVar3 + 1;
      iVar5 = 0;
      piVar4 = (int *)(iVar3 * 0x10 + in_EAX[0xb]);
      *piVar4 = iVar7;
      piVar4[2] = 0;
      piVar4[1] = 0;
      piVar4[3] = (int)piVar6;
      *local_2c = (int)piVar4;
      iVar7 = 0;
LAB_00219083:
      piVar4[2] = iVar2 + iVar7;
      piVar4[1] = iVar1 + iVar5;
    }
  }
  return;
}



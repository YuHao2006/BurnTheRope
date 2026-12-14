/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x002090c0 FUN_002190c0 */

void FUN_002190c0(int param_1)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  int in_EDX;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 - in_EAX[4];
  iVar4 = in_EAX[3];
  if (in_EDX <= in_EAX[3]) {
    iVar4 = in_EDX;
  }
  iVar4 = iVar4 - in_EAX[2];
  if (iVar4 < 0) {
    iVar4 = -1;
  }
  if (*in_EAX == iVar4) {
    if (in_EAX[1] == uVar3) goto LAB_002190fa;
    iVar1 = in_EAX[10];
  }
  else {
    iVar1 = in_EAX[10];
  }
  if (iVar1 == 0) {
    FUN_00218fc0();
  }
  in_EAX[8] = 0;
  in_EAX[9] = 0;
LAB_002190fa:
  uVar2 = 1;
  *in_EAX = iVar4;
  in_EAX[1] = uVar3;
  if (uVar3 < (uint)in_EAX[7]) {
    uVar2 = (uint)(in_EAX[6] <= iVar4);
  }
  in_EAX[10] = uVar2;
  return;
}



/* 0x00209130 FUN_00219130 */

void FUN_00219130(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  undefined4 in_EDX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_10;
  
  uVar3 = param_1 & 0xff;
  iVar4 = (int)param_3 >> 8;
  if (param_2 == param_4) {
    FUN_002190c0();
    return;
  }
  iVar5 = param_4 - param_2;
  if ((int)param_1 >> 8 == iVar4) {
    *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar5;
    *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + (uVar3 + (param_3 & 0xff)) * iVar5;
    return;
  }
  local_2c = param_3 - param_1;
  if (local_2c < 0) {
    local_2c = -local_2c;
    local_34 = -1;
    local_18 = 0;
    uVar1 = uVar3;
  }
  else {
    local_34 = 1;
    local_18 = 0x100;
    uVar1 = 0x100 - uVar3;
  }
  iVar2 = (int)(uVar1 * iVar5) / local_2c;
  local_10 = (int)(uVar1 * iVar5) % local_2c;
  if (local_10 < 0) {
    iVar2 = iVar2 + -1;
    local_10 = local_10 + local_2c;
  }
  *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar2;
  iVar5 = ((int)param_1 >> 8) + local_34;
  *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + (uVar3 + local_18) * iVar2;
  FUN_002190c0();
  local_28 = param_2 + iVar2;
  if (iVar5 != iVar4) {
    local_20 = ((param_4 - local_28) + iVar2) * 0x100;
    local_24 = local_20 / local_2c;
    local_20 = local_20 % local_2c;
    if (local_20 < 0) {
      local_24 = local_24 + -1;
      local_20 = local_20 + local_2c;
    }
    local_10 = local_10 - local_2c;
    do {
      iVar5 = local_34 + iVar5;
      local_10 = local_10 + local_20;
      iVar2 = local_24;
      if (-1 < local_10) {
        local_10 = local_10 - local_2c;
        iVar2 = local_24 + 1;
      }
      *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar2;
      local_28 = local_28 + iVar2;
      *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + iVar2 * 0x100;
      FUN_002190c0(in_EDX);
    } while (iVar4 != iVar5);
  }
  *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + (param_4 - local_28);
  *(int *)(in_EAX + 0x20) =
       *(int *)(in_EAX + 0x20) + (((param_3 & 0xff) + 0x100) - local_18) * (param_4 - local_28);
  return;
}



/* 0x00209330 FUN_00219330 */

void FUN_00219330(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_EDX;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_30;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_10;
  
  iVar6 = param_1 >> 8;
  iVar7 = *(int *)(in_EAX + 0x48) >> 8;
  iVar8 = iVar6 * 0x100;
  uVar10 = *(uint *)(in_EAX + 0x40);
  if (iVar6 < iVar7) {
    iVar2 = iVar6;
    iVar9 = iVar7;
  }
  else {
    iVar2 = iVar7;
    iVar9 = iVar6;
  }
  if ((iVar2 < *(int *)(in_EAX + 0x14)) && (*(int *)(in_EAX + 0x10) <= iVar9)) {
    iVar9 = *(int *)(in_EAX + 0x44) - *(int *)(in_EAX + 0x48);
    iVar2 = param_1 + iVar6 * -0x100;
    if (iVar7 == iVar6) {
      FUN_00219130(uVar10,iVar9);
    }
    else {
      local_30 = param_1 - *(int *)(in_EAX + 0x44);
      iVar3 = in_EDX - uVar10;
      if (iVar3 == 0) {
        iVar1 = (uVar10 & 0xff) * 2;
        uVar5 = local_30 >> 0x1f;
        uVar10 = uVar5 | 1;
        iVar3 = (uVar5 & 0xfffffe00) + 0x100;
        iVar7 = uVar10 + iVar7;
        iVar9 = (~uVar5 & 0x100) - iVar9;
        *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar9;
        *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + iVar1 * iVar9;
        FUN_002190c0(iVar7);
        iVar9 = uVar10 + iVar7;
        if (iVar6 != iVar7) {
          while( true ) {
            *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + iVar1 * iVar3;
            *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar3;
            FUN_002190c0(iVar9);
            if (iVar6 == iVar9) break;
            iVar9 = uVar10 + iVar9;
          }
        }
        iVar7 = (~uVar5 & 0x100) + iVar2 + -0x100;
        *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar7;
        *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + iVar1 * iVar7;
      }
      else {
        if (local_30 < 0) {
          local_30 = -local_30;
          local_20 = 0x100;
          local_24 = -1;
          local_28 = 0;
          iVar1 = iVar9;
        }
        else {
          local_20 = 0;
          local_24 = 1;
          local_28 = 0x100;
          iVar1 = 0x100 - iVar9;
        }
        iVar4 = (iVar1 * iVar3) / local_30;
        local_10 = (iVar1 * iVar3) % local_30;
        if (local_10 < 0) {
          iVar4 = iVar4 + -1;
          local_10 = local_10 + local_30;
        }
        iVar4 = uVar10 + iVar4;
        FUN_00219130(uVar10,iVar9,iVar4,local_28,iVar6,iVar4);
        iVar7 = iVar7 + local_24;
        FUN_002190c0(iVar7);
        if (iVar7 != iVar6) {
          local_18 = (iVar3 * 0x100) / local_30;
          local_1c = (iVar3 * 0x100) % local_30;
          if (local_1c < 0) {
            local_18 = local_18 + -1;
            local_1c = local_1c + local_30;
          }
          local_10 = local_10 - local_30;
          iVar9 = iVar4;
          while( true ) {
            local_10 = local_10 + local_1c;
            iVar4 = local_18;
            if (-1 < local_10) {
              local_10 = local_10 - local_30;
              iVar4 = local_18 + 1;
            }
            iVar4 = iVar4 + iVar9;
            FUN_00219130(iVar9,local_20,iVar4,local_28);
            iVar7 = iVar7 + local_24;
            FUN_002190c0(iVar7);
            if (iVar6 == iVar7) break;
            iVar9 = iVar4;
          }
        }
        FUN_00219130(iVar4,local_20,in_EDX,iVar2);
      }
    }
  }
  *(int *)(in_EAX + 0x40) = in_EDX;
  *(int *)(in_EAX + 0x44) = param_1;
  *(int *)(in_EAX + 0x48) = iVar8;
  return;
}



/* 0x00209e40 FUN_00219e40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00219e40(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = setjmp((__jmp_buf_tag *)(in_EAX + 0x4e8));
  if (iVar1 == 0) {
    uVar2 = FT_Outline_Decompose(in_EAX + 0x3d4,&PTR_LAB_0033bbac,in_EAX);
    FUN_00218fc0();
    return uVar2;
  }
  return 0x40;
}



/* 0x0020a700 FUN_0021a700 */

uint FUN_0021a700(int param_1,uint param_2,int *param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x2dc);
  if (param_2 < uVar6) {
    iVar3 = *(int *)(param_1 + 0x2e0);
    if (*(short *)(param_1 + 0xd2) == 0) {
      puVar2 = (undefined1 *)(iVar3 + param_2 * 2);
      uVar5 = (uint)CONCAT11(*puVar2,puVar2[1]);
      if (puVar2 + 4 <= (undefined1 *)(iVar3 + uVar6 * 2)) {
        uVar5 = (uint)CONCAT11(puVar2[2],puVar2[3]);
      }
      uVar4 = (uint)CONCAT11(*puVar2,puVar2[1]) * 2;
      uVar5 = uVar5 * 2;
    }
    else {
      pbVar1 = (byte *)(iVar3 + param_2 * 4);
      uVar4 = (uint)*pbVar1 << 0x18 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3] |
              (uint)pbVar1[2] << 8;
      uVar5 = uVar4;
      if (pbVar1 + 8 <= (byte *)(iVar3 + uVar6 * 4)) {
        uVar6 = *(uint *)(param_1 + 0x2c0);
        uVar5 = (uint)pbVar1[4] << 0x18 | (uint)pbVar1[5] << 0x10 | (uint)pbVar1[7] |
                (uint)pbVar1[6] << 8;
        if (uVar4 < uVar6) goto LAB_0021a7ae;
        goto LAB_0021a790;
      }
    }
  }
  else {
    uVar5 = 0;
    uVar4 = 0;
  }
  uVar6 = *(uint *)(param_1 + 0x2c0);
  if (uVar4 < uVar6) {
LAB_0021a7ae:
    if (uVar6 < uVar5) {
      uVar5 = uVar6;
    }
    if (uVar5 < uVar4) {
      *param_3 = uVar6 - uVar4;
      return uVar4;
    }
    *param_3 = uVar5 - uVar4;
    return uVar4;
  }
LAB_0021a790:
  *param_3 = 0;
  return 0;
}



/* 0x0020a810 FUN_0021a810 */

void FUN_0021a810(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *in_EAX;
  int iVar4;
  short local_1c;
  
  piVar1 = *(int **)(*(int *)(*in_EAX + 0x80) + 0x34);
  if ((piVar1 != (int *)0x0) && (*(code **)(*piVar1 + 8) != (code *)0x0)) {
    iVar2 = in_EAX[0xd];
    uVar3 = in_EAX[0xe];
    iVar4 = (**(code **)(*piVar1 + 8))(piVar1[1]);
    if (iVar4 == 0) {
      local_1c = (short)iVar2;
      in_EAX[0x2c] = 0;
      in_EAX[0x2d] = 0;
      in_EAX[0xd] = (int)local_1c;
      in_EAX[0xe] = uVar3 & 0xffff;
      if ((char)in_EAX[0x10] == '\0') {
        *(undefined1 *)(in_EAX + 0x10) = 1;
        in_EAX[0xf] = uVar3 & 0xffff;
      }
    }
  }
  return;
}



/* 0x0020a950 FUN_0021a950 */

uint FUN_0021a950(void)

{
  uint in_EAX;
  int iVar1;
  uint in_EDX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = ((int)in_EAX >> 0x1f ^ in_EAX) - ((int)in_EAX >> 0x1f);
  iVar1 = ((int)in_EDX >> 0x1f ^ in_EDX) - ((int)in_EDX >> 0x1f);
  uVar2 = (uVar3 & 0xffff) * iVar1;
  uVar3 = (uVar3 >> 0x10) * iVar1;
  uVar4 = uVar3 * 0x10000 + 0x2000;
  uVar2 = ((uVar3 >> 0x10) + (uint)CARRY4(uVar4,uVar2)) * 0x40000 | uVar4 + uVar2 >> 0xe;
  if ((int)(in_EAX ^ in_EDX) < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



/* 0x0020ad40 FUN_0021ad40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0021ad40(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int in_EAX;
  int iVar4;
  
  sVar1 = *(short *)(in_EAX + 0x12a);
  if (sVar1 == 0x4000) {
    uVar2 = *(ushort *)(in_EAX + 0x126);
    iVar4 = (uint)uVar2 << 0x10;
    *(int *)(in_EAX + 0x234) = iVar4;
  }
  else if (*(short *)(in_EAX + 300) == 0x4000) {
    uVar2 = *(ushort *)(in_EAX + 0x126);
    iVar4 = (int)*(short *)(in_EAX + 0x128) << 0x10;
    *(int *)(in_EAX + 0x234) = iVar4;
  }
  else {
    uVar2 = *(ushort *)(in_EAX + 0x126);
    iVar4 = ((int)*(short *)(in_EAX + 0x128) * (int)*(short *)(in_EAX + 300) +
            (int)(short)uVar2 * (int)sVar1) * 4;
    *(int *)(in_EAX + 0x234) = iVar4;
  }
  if (uVar2 == 0x4000) {
    sVar3 = *(short *)(in_EAX + 0x122);
    *(undefined1 **)(in_EAX + 0x23c) = &LAB_0021ad20;
  }
  else {
    if (*(short *)(in_EAX + 0x128) == 0x4000) {
      *(undefined1 **)(in_EAX + 0x23c) = &LAB_0021ad30;
    }
    else {
      *(undefined1 **)(in_EAX + 0x23c) = &LAB_0021acc0;
    }
    sVar3 = *(short *)(in_EAX + 0x122);
  }
  if (sVar3 == 0x4000) {
    *(undefined1 **)(in_EAX + 0x240) = &LAB_0021ad20;
  }
  else if (*(short *)(in_EAX + 0x124) == 0x4000) {
    *(undefined1 **)(in_EAX + 0x240) = &LAB_0021ad30;
  }
  else {
    *(undefined1 **)(in_EAX + 0x240) = &LAB_0021acf0;
  }
  *(undefined1 **)(in_EAX + 0x248) = &LAB_0021b380;
  *(undefined1 **)(in_EAX + 0x24c) = &LAB_0021b2d0;
  if (iVar4 == 0x40000000) {
    if (sVar1 == 0x4000) {
      *(undefined1 **)(in_EAX + 0x248) = &LAB_0021aaa0;
      *(undefined1 **)(in_EAX + 0x24c) = &LAB_0021aae0;
    }
    else if (*(short *)(in_EAX + 300) == 0x4000) {
      *(undefined1 **)(in_EAX + 0x248) = &LAB_0021aac0;
      *(undefined1 **)(in_EAX + 0x24c) = &LAB_0021ab00;
    }
  }
  else if (iVar4 + 0x3ffffffU < 0x7ffffff) {
    *(undefined4 *)(in_EAX + 0x234) = 0x40000000;
  }
  *(undefined4 *)(in_EAX + 0x100) = 0;
  return;
}



/* 0x0020afc0 FUN_0021afc0 */

void FUN_0021afc0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  int in_EAX;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *in_EDX;
  ushort uVar9;
  
  uVar5 = *in_EDX;
  uVar9 = (ushort)uVar5;
  if ((uVar9 < *(ushort *)(in_EAX + 0x50)) && (in_EDX[1] + 1 < *(int *)(in_EAX + 0x17c) + 1U)) {
    uVar4 = *(ushort *)(in_EAX + 0x11c);
    if (uVar4 < *(ushort *)(in_EAX + 0x2c)) {
      if (in_EDX[1] != 0xffffffff) {
        (**(code **)(in_EAX + 0x250))();
      }
      uVar5 = uVar5 & 0xffff;
      if (*(short *)(in_EAX + 0x15a) == 0) {
        piVar8 = (int *)(*(int *)(in_EAX + 0x54) + uVar5 * 8);
        piVar1 = (int *)(*(int *)(in_EAX + 0x30) + (uint)*(ushort *)(in_EAX + 0x11c) * 8);
        iVar6 = FUN_0021a950();
        *piVar8 = iVar6 + *piVar1;
        iVar7 = FUN_0021a950();
        iVar6 = *(int *)(in_EAX + 0x58);
        piVar8[1] = iVar7 + piVar1[1];
        puVar2 = (undefined4 *)(*(int *)(in_EAX + 0x34) + uVar5 * 8);
        uVar3 = puVar2[1];
        *(undefined4 *)(iVar6 + uVar5 * 8) = *puVar2;
        *(undefined4 *)(iVar6 + 4 + uVar5 * 8) = uVar3;
      }
      (**(code **)(in_EAX + 0x240))();
      (**(code **)(in_EAX + 0x23c))();
      if ((*(byte *)(in_EAX + 0x170) & 4) != 0) {
        (**(code **)(in_EAX + 0x238))();
      }
      (**(code **)(in_EAX + 0x248))();
      uVar4 = *(ushort *)(in_EAX + 0x11c);
      goto LAB_0021aff4;
    }
  }
  else {
    uVar4 = *(ushort *)(in_EAX + 0x11c);
  }
  if (*(char *)(in_EAX + 0x231) != '\0') {
    *(undefined4 *)(in_EAX + 0xc) = 0x86;
  }
LAB_0021aff4:
  *(ushort *)(in_EAX + 0x11e) = uVar4;
  if ((*(byte *)(in_EAX + 0x170) & 0x10) != 0) {
    *(ushort *)(in_EAX + 0x11c) = uVar9;
  }
  *(ushort *)(in_EAX + 0x120) = uVar9;
  return;
}



/* 0x0020b650 FUN_0021b650 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0021b650(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  uint *in_EDX;
  int local_20;
  
  if (*in_EDX < param_3) {
    uVar1 = ft_mem_realloc();
    *param_2 = uVar1;
    if (local_20 == 0) {
      *in_EDX = param_3;
      return 0;
    }
  }
  else {
    local_20 = 0;
  }
  return local_20;
}



/* 0x0020b6d0 FUN_0021b6d0 */

void FUN_0021b6d0(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  int in_EDX;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  *in_EAX = in_EDX;
  in_EAX[1] = param_1;
  if (param_1 != 0) {
    in_EAX[99] = *(int *)(param_1 + 0x74);
    in_EAX[100] = *(int *)(param_1 + 0x78);
    in_EAX[0x66] = *(int *)(param_1 + 0x80);
    in_EAX[0x67] = *(int *)(param_1 + 0x84);
    in_EAX[0x65] = *(int *)(param_1 + 0x7c);
    in_EAX[0x68] = *(int *)(param_1 + 0x88);
    in_EAX[0x3d] = *(int *)(param_1 + 0x48);
    in_EAX[0x3e] = *(int *)(param_1 + 0x4c);
    in_EAX[0x3f] = *(int *)(param_1 + 0x50);
    in_EAX[0x40] = *(int *)(param_1 + 0x54);
    in_EAX[0x41] = *(int *)(param_1 + 0x58);
    in_EAX[0x42] = *(int *)(param_1 + 0x5c);
    in_EAX[0x43] = *(int *)(param_1 + 0x60);
    in_EAX[0x44] = *(int *)(param_1 + 100);
    in_EAX[0x45] = *(int *)(param_1 + 0x68);
    in_EAX[0x46] = *(int *)(param_1 + 0x6c);
    in_EAX[0x36] = *(int *)(param_1 + 0x2c);
    in_EAX[0x37] = *(int *)(param_1 + 0x30);
    in_EAX[0x38] = *(int *)(param_1 + 0x34);
    in_EAX[0x39] = *(int *)(param_1 + 0x38);
    in_EAX[0x3a] = *(int *)(param_1 + 0x3c);
    in_EAX[0x3b] = *(int *)(param_1 + 0x40);
    in_EAX[0x3c] = *(int *)(param_1 + 0x44);
    in_EAX[0x69] = *(int *)(param_1 + 0x8c);
    in_EAX[0x6a] = *(int *)(param_1 + 0x90);
    iVar5 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x98 + iVar5 * 8);
      in_EAX[iVar5 * 2 + 0x6f] = *(int *)(param_1 + 0x94 + iVar5 * 8);
      in_EAX[iVar5 * 2 + 0x70] = iVar3;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 3);
    piVar8 = (int *)(param_1 + 0xac);
    piVar7 = in_EAX + 0x47;
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar7 = piVar7 + 1;
    }
    piVar8 = in_EAX + 9;
    bVar9 = ((uint)piVar8 & 1) != 0;
    in_EAX[0x5f] = *(int *)(param_1 + 0xf0);
    in_EAX[0x60] = *(int *)(param_1 + 0xf4);
    *(undefined2 *)(in_EAX + 0x75) = *(undefined2 *)(param_1 + 0xf8);
    in_EAX[0x76] = *(int *)(param_1 + 0xfc);
    in_EAX[0x2d] = *(int *)(param_1 + 0x100);
    in_EAX[0x2e] = *(int *)(param_1 + 0x104);
    in_EAX[0x2f] = *(int *)(param_1 + 0x108);
    in_EAX[0x30] = *(int *)(param_1 + 0x10c);
    in_EAX[0x31] = *(int *)(param_1 + 0x110);
    in_EAX[0x32] = *(int *)(param_1 + 0x114);
    in_EAX[0x33] = *(int *)(param_1 + 0x118);
    iVar5 = *(int *)(param_1 + 0x120);
    in_EAX[0x34] = *(int *)(param_1 + 0x11c);
    uVar6 = 0x24;
    in_EAX[0x35] = iVar5;
    if (bVar9) {
      *(undefined1 *)(in_EAX + 9) = 0;
      piVar8 = (int *)((int)in_EAX + 0x25);
      uVar6 = 0x23;
    }
    if (((uint)piVar8 & 2) != 0) {
      *(undefined2 *)piVar8 = 0;
      uVar6 = uVar6 - 2;
      piVar8 = (int *)((int)piVar8 + 2);
    }
    for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
    if ((uVar6 & 2) != 0) {
      *(undefined2 *)piVar8 = 0;
      piVar8 = (int *)((int)piVar8 + 2);
    }
    if (bVar9) {
      *(undefined1 *)piVar8 = 0;
    }
    in_EAX[0x14] = in_EAX[0xb];
    in_EAX[0x12] = in_EAX[9];
    in_EAX[0x1b] = in_EAX[9];
    in_EAX[0x15] = in_EAX[0xc];
    in_EAX[0x13] = in_EAX[10];
    in_EAX[0x1c] = in_EAX[10];
    in_EAX[0x16] = in_EAX[0xd];
    in_EAX[0x1d] = in_EAX[0xb];
    in_EAX[0x1e] = in_EAX[0xc];
    in_EAX[0x17] = in_EAX[0xe];
    in_EAX[0x18] = in_EAX[0xf];
    in_EAX[0x19] = in_EAX[0x10];
    in_EAX[0x1f] = in_EAX[0xd];
    in_EAX[0x20] = in_EAX[0xe];
    in_EAX[0x21] = in_EAX[0xf];
    in_EAX[0x22] = in_EAX[0x10];
    in_EAX[0x1a] = in_EAX[0x11];
    in_EAX[0x23] = in_EAX[0x11];
  }
  iVar5 = in_EAX[5];
  iVar3 = FUN_0021b650(4,in_EAX + 6,*(ushort *)(in_EDX + 0x11c) + 0x20);
  in_EAX[5] = iVar5;
  if (iVar3 == 0) {
    uVar6 = in_EAX[0x61];
    iVar5 = FUN_0021b650(1,in_EAX + 0x62,*(undefined2 *)(in_EDX + 0x11e));
    in_EAX[0x61] = uVar6 & 0xffff;
    if (iVar5 == 0) {
      iVar5 = in_EAX[0x2c];
      *(undefined2 *)(in_EAX + 0x26) = 0;
      *(undefined2 *)((int)in_EAX + 0x9a) = 0;
      in_EAX[0x1a] = iVar5;
      in_EAX[0x1c] = in_EAX[0x25];
      in_EAX[0x13] = in_EAX[0x25];
      in_EAX[0x1d] = in_EAX[0x26];
      in_EAX[0x15] = in_EAX[0x27];
      in_EAX[0x14] = in_EAX[0x26];
      in_EAX[0x1e] = in_EAX[0x27];
      iVar3 = in_EAX[0x24];
      in_EAX[0x17] = in_EAX[0x29];
      in_EAX[0x16] = in_EAX[0x28];
      in_EAX[0x1f] = in_EAX[0x28];
      iVar1 = in_EAX[0x2a];
      iVar2 = in_EAX[0x2b];
      in_EAX[0x12] = iVar3;
      in_EAX[0x1b] = iVar3;
      in_EAX[0x18] = iVar1;
      in_EAX[0x21] = iVar1;
      in_EAX[0x19] = iVar2;
      in_EAX[0x20] = in_EAX[0x29];
      in_EAX[0x22] = iVar2;
      in_EAX[9] = iVar3;
      in_EAX[0xf] = iVar1;
      in_EAX[10] = in_EAX[0x25];
      in_EAX[0x10] = iVar2;
      in_EAX[0x23] = iVar5;
      in_EAX[0xb] = in_EAX[0x26];
      *(undefined1 *)(in_EAX + 0x7a) = 0;
      in_EAX[0x11] = iVar5;
      in_EAX[0xc] = in_EAX[0x27];
      in_EAX[0xd] = in_EAX[0x28];
      in_EAX[0xe] = in_EAX[0x29];
      return;
    }
  }
  return;
}



/* 0x0020bb30 FUN_0021bb30 */

undefined4 FUN_0021bb30(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  int iVar3;
  undefined1 in_DL;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  
  bVar7 = 0;
  iVar3 = *in_EAX;
  if ((char)in_EAX[0x49] == '\0') {
    iVar4 = *(int *)(*(int *)(iVar3 + 0x60) + 0x28);
  }
  else {
    iVar4 = in_EAX[0x4a];
  }
  if (iVar4 == 0) {
    return 0x99;
  }
  FUN_0021b6d0();
  *(undefined1 *)(iVar4 + 0x1e8) = 0;
  *(undefined1 *)(iVar4 + 0x231) = in_DL;
  iVar1 = *(int *)(iVar3 + 0x294);
  uVar2 = *(undefined4 *)(iVar3 + 0x298);
  *(undefined4 *)(iVar4 + 0x1ac) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x1c4) = uVar2;
  *(int *)(iVar4 + 0x1c8) = iVar1;
  *(undefined4 *)(iVar4 + 0x1cc) = 0;
  *(undefined4 *)(iVar4 + 0x1d0) = 0;
  if (iVar1 != 0) {
    *(int *)(iVar4 + 0x16c) = iVar1;
    *(undefined4 *)(iVar4 + 0x164) = uVar2;
    *(undefined4 *)(iVar4 + 0x168) = 0;
    *(undefined4 *)(iVar4 + 0x160) = 2;
    if ((char)in_EAX[0x49] == '\0') {
      uVar2 = (**(code **)(iVar3 + 0x2b0))(iVar4);
      goto LAB_0021bbc5;
    }
  }
  uVar2 = 0;
LAB_0021bbc5:
  piVar5 = (int *)(iVar4 + 0x11c);
  piVar6 = in_EAX + 0x2b;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
    piVar6 = piVar6 + (uint)bVar7 * -2 + 1;
  }
  in_EAX[0x1d] = *(int *)(iVar4 + 0x18c);
  in_EAX[0x20] = *(int *)(iVar4 + 0x198);
  in_EAX[0x23] = *(int *)(iVar4 + 0x1a4);
  in_EAX[0x24] = *(int *)(iVar4 + 0x1a8);
  iVar3 = 0;
  do {
    iVar1 = *(int *)(iVar4 + 0x1c0 + iVar3 * 8);
    in_EAX[iVar3 * 2 + 0x25] = *(int *)(iVar4 + 0x1bc + iVar3 * 8);
    in_EAX[iVar3 * 2 + 0x26] = iVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 3);
  return uVar2;
}



/* 0x0020bc90 FUN_0021bc90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0021bc90(void)

{
  int iVar1;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    ft_mem_free(iVar1,in_EAX[7]);
    in_EAX[7] = 0;
    ft_mem_free(iVar1,in_EAX[6]);
    in_EAX[6] = 0;
    ft_mem_free(iVar1,in_EAX[4]);
    in_EAX[4] = 0;
    ft_mem_free(iVar1,in_EAX[3]);
    in_EAX[3] = 0;
    ft_mem_free(iVar1,in_EAX[5]);
    in_EAX[5] = 0;
    *(undefined2 *)(in_EAX + 2) = 0;
    *(undefined2 *)(in_EAX + 1) = 0;
    *(undefined2 *)((int)in_EAX + 10) = 0;
    *(undefined2 *)((int)in_EAX + 6) = 0;
    *in_EAX = 0;
  }
  return;
}



/* 0x0020bd50 FUN_0021bd50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0021bd50(void)

{
  undefined4 uVar1;
  int *in_EAX;
  
  uVar1 = *(undefined4 *)(*in_EAX + 100);
  if ((char)in_EAX[0x49] != '\0') {
    in_EAX[0x4a] = 0;
    *(undefined1 *)(in_EAX + 0x49) = 0;
  }
  ft_mem_free(uVar1,in_EAX[0x3d]);
  in_EAX[0x3d] = 0;
  in_EAX[0x3c] = 0;
  ft_mem_free(uVar1,in_EAX[0x3f]);
  in_EAX[0x3f] = 0;
  *(undefined2 *)(in_EAX + 0x3e) = 0;
  FUN_0021bc90();
  ft_mem_free(uVar1,in_EAX[0x1f]);
  in_EAX[0x1f] = 0;
  ft_mem_free(uVar1,in_EAX[0x22]);
  in_EAX[0x22] = 0;
  in_EAX[0x1d] = 0;
  in_EAX[0x1e] = 0;
  in_EAX[0x20] = 0;
  in_EAX[0x21] = 0;
  in_EAX[0x23] = 0;
  in_EAX[0x24] = 0;
  *(undefined1 *)(in_EAX + 0x4b) = 0;
  *(undefined1 *)((int)in_EAX + 0x12d) = 0;
  return;
}



/* 0x0020be90 FUN_0021be90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0021be90(void)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  
  uVar1 = in_EAX[2];
  *(undefined2 *)(in_EAX + 0x6e) = 0;
  *(undefined2 *)((int)in_EAX + 0x1ba) = 0;
  ft_mem_free(uVar1,in_EAX[6]);
  in_EAX[6] = 0;
  in_EAX[5] = 0;
  ft_mem_free(uVar1,in_EAX[0x6d]);
  in_EAX[0x6d] = 0;
  in_EAX[0x6c] = 0;
  in_EAX[0x6b] = 0;
  ft_mem_free(uVar1,in_EAX[0x62]);
  in_EAX[0x62] = 0;
  in_EAX[0x61] = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  ft_mem_free(uVar1);
  return 0;
}



/* 0x0020cad0 FUN_0021cad0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0021cad0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int local_68;
  int local_64;
  uint *local_5c;
  uint local_48;
  int local_44;
  int local_40;
  ushort local_3c;
  short local_3a;
  ushort local_38;
  short local_36;
  ushort local_34;
  ushort local_32;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  ushort local_1e;
  undefined4 uStack_14;
  
  uStack_14 = 0x21cad9;
  local_44 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(param_1 + 100);
  if (*(int *)(param_1 + 0x2c8) == 0) {
    local_44 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,uVar2,&local_48);
    if (local_44 != 0) {
      return local_44;
    }
    local_44 = (**(code **)(param_1 + 0x1fc))(param_1,0x66766172,uVar2,&local_48);
    if (local_44 != 0) {
      return local_44;
    }
    iVar6 = FT_Stream_Pos(uVar2);
    local_44 = FT_Stream_ReadFields(uVar2,&DAT_002d7840,&local_40);
    if (local_44 != 0) {
      return local_44;
    }
    if (local_40 != 0x10000) {
      return 8;
    }
    if (local_3a != 2) {
      return 8;
    }
    if (local_36 != 0x14) {
      return 8;
    }
    if (0x3ffe < local_38) {
      return 8;
    }
    if ((uint)local_32 != (uint)local_38 * 4 + 4) {
      return 8;
    }
    if (0x7eff < local_34) {
      return 8;
    }
    if (local_48 < (uint)local_38 * 0x14 + (uint)local_3c + (uint)local_34 * (uint)local_32) {
      return 8;
    }
    iVar7 = ft_mem_alloc(uVar3,0x28,&local_44);
    *(int *)(param_1 + 0x2c8) = iVar7;
    if (local_44 != 0) {
      return local_44;
    }
    iVar1 = ((uint)local_34 * (uint)local_38 + 5) * 4 + (uint)local_38 * 0x1d + (uint)local_34 * 8;
    *(int *)(iVar7 + 0xc) = iVar1;
    puVar8 = (uint *)ft_mem_alloc(uVar3,iVar1,&local_44);
    if (local_44 != 0) {
      return local_44;
    }
    uVar12 = (uint)local_38;
    *(uint **)(*(int *)(param_1 + 0x2c8) + 8) = puVar8;
    uVar9 = (uint)local_34;
    *puVar8 = uVar12;
    puVar8[1] = 0xffffffff;
    puVar8[2] = uVar9;
    puVar8[3] = (uint)(puVar8 + 5);
    puVar10 = puVar8 + 5 + uVar12 * 6;
    puVar8[4] = (uint)puVar10;
    local_5c = puVar10 + uVar9 * 2;
    for (iVar7 = 0; iVar7 < (int)uVar9; iVar7 = iVar7 + 1) {
      puVar10[iVar7 * 2] = (uint)local_5c;
      local_5c = local_5c + uVar12;
    }
    puVar10 = (uint *)(uVar9 * uVar12 * 4 + (int)(puVar10 + uVar9 * 2));
    for (iVar7 = 0; iVar7 < (int)uVar12; iVar7 = iVar7 + 1) {
      puVar8[iVar7 * 6 + 5] = (uint)puVar10;
      puVar10 = (uint *)((int)puVar10 + 5);
    }
    iVar6 = FT_Stream_Seek(uVar2,(uint)local_3c + iVar6);
    if (iVar6 != 0) {
      return iVar6;
    }
    local_64 = 0;
    piVar4 = (int *)puVar8[3];
    while (local_44 = 0, local_64 < (int)(uint)local_38) {
      iVar6 = FT_Stream_ReadFields(uVar2,&DAT_002d7820,&local_30);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_64 = local_64 + 1;
      piVar4[1] = local_2c;
      piVar4[4] = local_30;
      piVar4[2] = local_28;
      piVar4[3] = local_24;
      piVar4[5] = (uint)local_1e;
      *(char *)*piVar4 = (char)((uint)local_30 >> 0x18);
      *(char *)(*piVar4 + 1) = (char)*(undefined2 *)((int)piVar4 + 0x12);
      *(char *)(*piVar4 + 2) = (char)((uint)piVar4[4] >> 8);
      *(char *)(*piVar4 + 3) = (char)piVar4[4];
      *(undefined1 *)(*piVar4 + 4) = 0;
      piVar4 = piVar4 + 6;
    }
    local_68 = 0;
    piVar4 = (int *)puVar8[4];
    for (; local_68 < (int)(uint)local_34; local_68 = local_68 + 1) {
      local_44 = FT_Stream_EnterFrame(uVar2,(uint)local_38 * 4 + 4);
      if (local_44 != 0) {
        return local_44;
      }
      uVar9 = FT_Stream_GetUShort(uVar2);
      piVar4[1] = uVar9 & 0xffff;
      FT_Stream_GetUShort(uVar2);
      for (iVar6 = 0; iVar6 < (int)(uint)local_38; iVar6 = iVar6 + 1) {
        iVar7 = *piVar4;
        uVar11 = FT_Stream_GetULong(uVar2);
        *(undefined4 *)(iVar7 + iVar6 * 4) = uVar11;
      }
      piVar4 = piVar4 + 2;
      FT_Stream_ExitFrame(uVar2);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar4 = (int *)ft_mem_alloc(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0xc),&local_44);
    if (local_44 != 0) {
      return local_44;
    }
    memcpy(piVar4,*(void **)(*(int *)(param_1 + 0x2c8) + 8),
           *(size_t *)(*(int *)(param_1 + 0x2c8) + 0xc));
    iVar6 = *piVar4;
    piVar13 = piVar4 + 5;
    piVar4[3] = (int)piVar13;
    piVar15 = piVar13 + iVar6 * 6;
    iVar7 = piVar4[2];
    piVar4[4] = (int)piVar15;
    piVar5 = piVar15 + iVar7 * 2;
    if (iVar7 != 0) {
      piVar14 = piVar5;
      do {
        *piVar15 = (int)piVar14;
        piVar15 = piVar15 + 2;
        piVar14 = piVar14 + iVar6;
      } while (piVar15 != piVar5);
      piVar5 = (int *)((int)piVar5 + iVar6 * 4 * iVar7);
    }
    piVar15 = (int *)(iVar6 * 5 + (int)piVar5);
    if (iVar6 != 0) {
      do {
        while( true ) {
          iVar6 = piVar13[4];
          *piVar13 = (int)piVar5;
          if (iVar6 != 0x77676874) break;
          piVar5 = (int *)((int)piVar5 + 5);
          *piVar13 = (int)"Weight";
          piVar13 = piVar13 + 6;
          if (piVar5 == piVar15) goto LAB_0021cc1c;
        }
        if (iVar6 == 0x77647468) {
          *piVar13 = (int)"Width";
        }
        else if (iVar6 == 0x6f70737a) {
          *piVar13 = (int)"OpticalSize";
        }
        else if (iVar6 == 0x736c6e74) {
          *piVar13 = (int)"Slant";
        }
        piVar5 = (int *)((int)piVar5 + 5);
        piVar13 = piVar13 + 6;
      } while (piVar5 != piVar15);
    }
LAB_0021cc1c:
    *param_2 = piVar4;
  }
  return local_44;
}



/* 0x0020d030 FUN_0021d030 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0021d030(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0x21d03a;
  if (*(int *)(in_EAX + 0x100) == 0) {
    if (*(short *)(in_EAX + 0x128) == 0) {
      *(undefined4 *)(in_EAX + 0x100) = *(undefined4 *)(in_EAX + 0xf4);
      return;
    }
    if (*(short *)(in_EAX + 0x126) != 0) {
      uVar1 = FT_MulDiv((int)*(short *)(in_EAX + 0x126),*(undefined4 *)(in_EAX + 0xf4),0x4000);
      local_10 = FT_MulDiv((int)*(short *)(in_EAX + 0x128),*(undefined4 *)(in_EAX + 0xf8),0x4000);
      local_14 = uVar1;
      uVar1 = FT_Vector_Length(&local_14);
      *(undefined4 *)(in_EAX + 0x100) = uVar1;
      return;
    }
    *(undefined4 *)(in_EAX + 0x100) = *(undefined4 *)(in_EAX + 0xf8);
  }
  return;
}



/* 0x0020d1c0 FUN_0021d1c0 */

int FUN_0021d1c0(void)

{
  longlong lVar1;
  int in_EAX;
  int iVar2;
  
  iVar2 = FUN_0021d030();
  lVar1 = (longlong)(int)(uint)*(ushort *)(in_EAX + 0xfc) * (longlong)iVar2;
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  return ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
}



/* 0x0020d200 FUN_0021d200 */

undefined4 FUN_0021d200(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_EAX;
  int in_EDX;
  
  iVar1 = in_EAX + 0x1a8 + in_EDX * 8;
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == 0) {
    *(undefined4 *)(in_EAX + 0xc) = 0x8a;
    return 1;
  }
  uVar3 = *(uint *)(iVar1 + 0x10);
  if (uVar3 < param_1) {
    *(undefined4 *)(in_EAX + 0xc) = 0x83;
    return 1;
  }
  *(int *)(in_EAX + 0x164) = iVar2;
  *(uint *)(in_EAX + 0x16c) = uVar3;
  *(uint *)(in_EAX + 0x168) = param_1;
  *(int *)(in_EAX + 0x160) = in_EDX;
  return 0;
}



/* 0x0020d500 FUN_0021d500 */

void FUN_0021d500(void)

{
  ushort uVar1;
  int in_EAX;
  ushort in_DX;
  
  if (in_DX < *(ushort *)(in_EAX + 0x50)) {
    uVar1 = *(ushort *)(in_EAX + 0x11c);
    if (uVar1 < *(ushort *)(in_EAX + 0x2c)) {
      if ((*(short *)(in_EAX + 0x158) == 0) || (*(short *)(in_EAX + 0x15a) == 0)) {
        (**(code **)(in_EAX + 0x240))();
      }
      else if (*(int *)(in_EAX + 0xdc) == *(int *)(in_EAX + 0xe0)) {
        (**(code **)(in_EAX + 0x240))();
      }
      else {
        (**(code **)(in_EAX + 0x240))();
      }
      if ((*(byte *)(in_EAX + 0x170) & 4) != 0) {
        (**(code **)(in_EAX + 0x238))();
      }
      (**(code **)(in_EAX + 0x23c))();
      (**(code **)(in_EAX + 0x248))();
      uVar1 = *(ushort *)(in_EAX + 0x11c);
      goto LAB_0021d525;
    }
  }
  else {
    uVar1 = *(ushort *)(in_EAX + 0x11c);
  }
  if (*(char *)(in_EAX + 0x231) != '\0') {
    *(undefined4 *)(in_EAX + 0xc) = 0x86;
  }
LAB_0021d525:
  *(ushort *)(in_EAX + 0x11e) = uVar1;
  *(ushort *)(in_EAX + 0x120) = in_DX;
  if ((*(byte *)(in_EAX + 0x170) & 0x10) != 0) {
    *(ushort *)(in_EAX + 0x11c) = in_DX;
  }
  return;
}



/* 0x0020d7d0 FUN_0021d7d0 */

void FUN_0021d7d0(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = *(int **)(in_EAX + 0x1a0);
  piVar4 = piVar5 + *(int *)(in_EAX + 0x198) * 4;
  if (piVar5 < piVar4) {
    do {
      if ((*(char *)(in_EAX + 0x170) == (char)piVar5[2]) && ((char)piVar5[3] != '\0')) {
        iVar1 = *(int *)(in_EAX + 0x1ac);
        if (*(int *)(in_EAX + 0x1b0) <= iVar1) {
          *(undefined4 *)(in_EAX + 0xc) = 0x82;
          return;
        }
        *(int *)(in_EAX + 0x1ac) = iVar1 + 1;
        puVar3 = (undefined4 *)(iVar1 * 0x10 + *(int *)(in_EAX + 0x1b4));
        *puVar3 = *(undefined4 *)(in_EAX + 0x160);
        iVar1 = *(int *)(in_EAX + 0x168);
        puVar3[2] = 1;
        puVar3[1] = iVar1 + 1;
        iVar1 = piVar5[1];
        iVar2 = *piVar5;
        puVar3[3] = iVar1;
        if (iVar2 - 1U < 3) {
          FUN_0021d200(iVar1);
        }
        else {
          *(undefined4 *)(in_EAX + 0xc) = 0x84;
        }
        *(undefined1 *)(in_EAX + 0x178) = 0;
        return;
      }
      piVar5 = piVar5 + 4;
    } while (piVar5 < piVar4);
  }
  *(undefined4 *)(in_EAX + 0xc) = 0x80;
  return;
}



/* 0x0020d8a0 FUN_0021d8a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0021d8a0(void)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  int *in_EAX;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar5 = *in_EAX;
  *(undefined1 *)(in_EAX + 0x1b) = 0;
  uVar2 = in_EAX[3];
  in_EAX[0xc] = in_EAX[4];
  in_EAX[0xb] = uVar2;
  in_EAX[0xd] = in_EAX[5];
  in_EAX[0xe] = in_EAX[6];
  in_EAX[0xf] = in_EAX[7];
  in_EAX[0x10] = in_EAX[8];
  in_EAX[0x11] = in_EAX[9];
  uVar7 = uVar2 & 0xffff;
  if (((short)uVar2 == 0) || (uVar1 = *(ushort *)((int)in_EAX + 0x2e), uVar1 == 0)) {
    return 0x97;
  }
  if ((*(byte *)(iVar5 + 0xb0) & 8) != 0) {
    iVar6 = FT_DivFix(uVar7 << 6,*(undefined2 *)(iVar5 + 0x44));
    in_EAX[0xc] = iVar6;
    iVar6 = FT_DivFix((uint)*(ushort *)((int)in_EAX + 0x2e) << 6,*(undefined2 *)(iVar5 + 0x44));
    in_EAX[0xd] = iVar6;
    lVar3 = (longlong)(int)*(short *)(iVar5 + 0x46) * (longlong)iVar6;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    in_EAX[0xe] = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + 0x20 &
                  0xffffffc0;
    lVar3 = (longlong)(int)*(short *)(iVar5 + 0x48) * (longlong)iVar6;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    in_EAX[0xf] = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + 0x20 &
                  0xffffffc0;
    lVar3 = (longlong)(int)*(short *)(iVar5 + 0x4a) * (longlong)iVar6;
    lVar4 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    in_EAX[0x10] = ((uint)lVar4 >> 0x10) + (int)((ulonglong)lVar4 >> 0x20) * 0x10000 + 0x20 &
                   0xffffffc0;
    lVar3 = (longlong)(int)*(short *)(iVar5 + 0x4c) * (longlong)in_EAX[0xc];
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    uVar7 = (uint)*(ushort *)(in_EAX + 0xb);
    uVar1 = *(ushort *)((int)in_EAX + 0x2e);
    in_EAX[0x11] = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + 0x20 &
                   0xffffffc0;
  }
  if ((ushort)uVar7 < uVar1) {
    *(ushort *)(in_EAX + 0x14) = uVar1;
    in_EAX[0x16] = in_EAX[0xd];
    iVar5 = FT_MulDiv(uVar7,0x10000,uVar1);
    in_EAX[0x12] = iVar5;
    in_EAX[0x13] = 0x10000;
  }
  else {
    *(ushort *)(in_EAX + 0x14) = (ushort)uVar7;
    in_EAX[0x12] = 0x10000;
    in_EAX[0x16] = in_EAX[0xc];
    iVar5 = FT_MulDiv(uVar1,0x10000,uVar7);
    in_EAX[0x13] = iVar5;
  }
  *(undefined1 *)((int)in_EAX + 0x12d) = 0;
  *(undefined1 *)(in_EAX + 0x1b) = 1;
  return 0;
}



/* 0x0020da80 FUN_0021da80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0021da80(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_1[0x1c] = param_2;
  if ((*(byte *)(iVar1 + 8) & 1) != 0) {
    FT_Select_Metrics(iVar1,param_2);
    FUN_0021d8a0();
    return 0;
  }
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x214) + 0x98))(iVar1,param_2,param_1 + 3,0x21da88);
  if (iVar1 != 0) {
    param_1[0x1c] = -1;
  }
  return iVar1;
}



/* 0x0020dbe0 FUN_0021dbe0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0021dbe0(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *in_EAX;
  undefined4 uVar3;
  int iVar4;
  int *in_EDX;
  int iVar5;
  uint uVar6;
  undefined4 local_28;
  
  if (*in_EAX == 0) {
    local_28 = 0x10000;
  }
  else {
    uVar6 = 0;
    local_28 = 0x10000;
    do {
      iVar4 = *(int *)(param_2 + uVar6 * 4);
      if (iVar4 != 0) {
        uVar1 = *(uint *)(*in_EDX + uVar6 * 4);
        if (uVar1 == 0) {
          return 0;
        }
        if ((int)uVar1 < 0) {
          if (0 < iVar4) {
            return 0;
          }
        }
        else if (iVar4 < 0) {
          return 0;
        }
        if ((param_1 & 0x4000) == 0) {
          local_28 = FT_MulDiv(local_28,(uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f),0x10000)
          ;
        }
        else {
          iVar2 = *(int *)(param_3 + uVar6 * 4);
          if ((int)uVar1 <= iVar2) {
            return 0;
          }
          iVar5 = *(int *)(param_4 + uVar6 * 4);
          if (iVar5 <= (int)uVar1) {
            return 0;
          }
          if ((int)uVar1 < iVar4) {
            iVar4 = iVar4 - iVar2;
            iVar5 = uVar1 - iVar2;
          }
          else {
            iVar4 = iVar5 - iVar4;
            iVar5 = iVar5 - uVar1;
          }
          uVar3 = FT_MulDiv(iVar5,0x10000,iVar4);
          local_28 = FT_MulDiv(local_28,uVar3,0x10000);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *in_EAX);
  }
  return local_28;
}



/* 0x0020dd20 FUN_0021dd20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0021dd20(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  int in_EAX;
  int *piVar10;
  void *__dest;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint in_EDX;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int local_74;
  int local_58;
  uint local_54;
  int local_48;
  int local_40;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x21dd29;
  piVar1 = *(int **)(in_EAX + 0x68);
  puVar2 = *(uint **)(in_EAX + 0x2c8);
  local_20 = 0;
  iVar3 = piVar1[7];
  if (*(char *)(in_EAX + 0x2c4) == '\0') {
    iVar14 = 6;
  }
  else {
    iVar14 = 6;
    if (puVar2 != (uint *)0x0) {
      piVar10 = (int *)ft_mem_realloc(iVar3,8,0,param_2,0,&local_28);
      iVar14 = local_28;
      if ((local_28 == 0) && (uVar13 = puVar2[8], *param_1 = piVar10, in_EDX < uVar13)) {
        iVar4 = *(int *)(puVar2[9] + in_EDX * 4);
        if (iVar4 != *(int *)(puVar2[9] + 4 + in_EDX * 4)) {
          local_28 = FT_Stream_Seek(piVar1,iVar4);
          if ((local_28 == 0) &&
             (local_28 = FT_Stream_EnterFrame
                                   (piVar1,*(int *)(puVar2[9] + 4 + in_EDX * 4) -
                                           *(int *)(puVar2[9] + in_EDX * 4)), local_28 == 0)) {
            iVar14 = piVar1[8];
            iVar4 = *piVar1;
            __dest = (void *)ft_mem_realloc(iVar3,4,0,*puVar2,0,&local_28);
            if ((local_28 == 0) &&
               ((iVar11 = ft_mem_realloc(iVar3,4,0,*puVar2,0,&local_28), local_28 == 0 &&
                (iVar12 = ft_mem_realloc(iVar3,4,0,*puVar2,0,&local_28), local_28 == 0)))) {
              uVar7 = FT_Stream_GetUShort(piVar1);
              uVar13 = FT_Stream_GetUShort(piVar1);
              local_48 = 0;
              local_74 = (uVar13 & 0xffff) + (iVar14 - iVar4);
              if ((short)uVar7 < 0) {
                iVar14 = *piVar1;
                iVar4 = piVar1[8];
                piVar1[8] = iVar14 + local_74;
                local_48 = FUN_00074a59();
                local_74 = piVar1[8] - *piVar1;
                piVar1[8] = *piVar1 + (iVar4 - iVar14);
              }
              if ((uVar7 & 0xfff) != 0) {
                local_40 = 1;
                local_58 = 0;
                do {
                  uVar13 = FT_Stream_GetUShort(piVar1);
                  uVar8 = FT_Stream_GetUShort(piVar1);
                  if ((short)uVar8 < 0) {
                    uVar17 = 0;
                    if (*puVar2 != 0) {
                      do {
                        sVar9 = FT_Stream_GetUShort(piVar1);
                        *(int *)((int)__dest + uVar17 * 4) = (int)sVar9 << 2;
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < *puVar2);
                    }
                  }
                  else {
                    if (puVar2[6] <= (uVar8 & 0xfff)) {
                      local_28 = 8;
                      break;
                    }
                    memcpy(__dest,(void *)((uVar8 & 0xfff) * *puVar2 * 4 + puVar2[7]),*puVar2 * 4);
                  }
                  if (((uVar8 & 0x4000) != 0) && (uVar17 = 0, *puVar2 != 0)) {
                    do {
                      sVar9 = FT_Stream_GetUShort(piVar1);
                      *(int *)(iVar11 + uVar17 * 4) = (int)sVar9 << 2;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < *puVar2);
                    uVar17 = 0;
                    if (*puVar2 != 0) {
                      do {
                        sVar9 = FT_Stream_GetUShort(piVar1);
                        *(int *)(iVar12 + uVar17 * 4) = (int)sVar9 << 2;
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < *puVar2);
                    }
                  }
                  iVar14 = FUN_0021dbe0(uVar8,__dest,iVar11,iVar12);
                  if (iVar14 != 0) {
                    iVar4 = piVar1[8];
                    iVar5 = *piVar1;
                    if ((uVar8 & 0x2000) == 0) {
                      local_24 = local_20;
                      iVar18 = local_48;
                    }
                    else {
                      piVar1[8] = iVar5 + local_74;
                      iVar18 = FUN_00074a59();
                      local_58 = iVar18;
                    }
                    iVar15 = FUN_00074c01();
                    iVar16 = FUN_00074c01();
                    if (((iVar18 != 0) && (iVar16 != 0)) && (iVar15 != 0)) {
                      if (iVar18 == -1) {
                        piVar19 = piVar10;
                        for (local_54 = 0; local_54 != param_2; local_54 = local_54 + 1) {
                          lVar6 = (longlong)(int)*(short *)(iVar15 + local_54 * 2) *
                                  (longlong)iVar14;
                          lVar6 = lVar6 + (ulonglong)((int)(lVar6 >> 0x3f) + 0x8000);
                          *piVar19 = *piVar19 +
                                     ((uint)lVar6 >> 0x10) +
                                     (int)((ulonglong)lVar6 >> 0x20) * 0x10000;
                          lVar6 = (longlong)(int)*(short *)(iVar16 + local_54 * 2) *
                                  (longlong)iVar14;
                          lVar6 = lVar6 + (ulonglong)((int)(lVar6 >> 0x3f) + 0x8000);
                          piVar19[1] = piVar19[1] +
                                       ((uint)lVar6 >> 0x10) +
                                       (int)((ulonglong)lVar6 >> 0x20) * 0x10000;
                          piVar19 = piVar19 + 2;
                        }
                      }
                      else {
                        iVar18 = 0;
                        if (local_24 != 0) {
                          do {
                            uVar17 = (uint)*(ushort *)(local_58 + iVar18 * 2);
                            if (uVar17 < param_2) {
                              piVar19 = piVar10 + uVar17 * 2;
                              lVar6 = (longlong)(int)*(short *)(iVar15 + iVar18 * 2) *
                                      (longlong)iVar14;
                              lVar6 = lVar6 + (ulonglong)((int)(lVar6 >> 0x3f) + 0x8000);
                              *piVar19 = *piVar19 +
                                         ((uint)lVar6 >> 0x10) +
                                         (int)((ulonglong)lVar6 >> 0x20) * 0x10000;
                              lVar6 = (longlong)(int)*(short *)(iVar16 + iVar18 * 2) *
                                      (longlong)iVar14;
                              lVar6 = lVar6 + (ulonglong)((int)(lVar6 >> 0x3f) + 0x8000);
                              piVar19[1] = piVar19[1] +
                                           ((uint)lVar6 >> 0x10) +
                                           (int)((ulonglong)lVar6 >> 0x20) * 0x10000;
                            }
                            iVar18 = iVar18 + 1;
                          } while (iVar18 != local_24);
                        }
                      }
                    }
                    if (local_58 != -1) {
                      ft_mem_free(iVar3,local_58);
                      local_58 = 0;
                    }
                    ft_mem_free(iVar3,iVar15);
                    ft_mem_free(iVar3,iVar16);
                    piVar1[8] = (iVar4 - iVar5) + *piVar1;
                  }
                  local_74 = local_74 + (uVar13 & 0xffff);
                  local_40 = local_40 + 1;
                } while (local_40 != (uVar7 & 0xfff) + 1);
              }
              ft_mem_free(iVar3,__dest);
              ft_mem_free(iVar3,iVar11);
              ft_mem_free(iVar3,iVar12);
            }
            FT_Stream_ExitFrame(piVar1);
            if (local_28 == 0) {
              return 0;
            }
          }
          ft_mem_free(iVar3,piVar10);
          *param_1 = 0;
          iVar14 = local_28;
        }
      }
    }
  }
  return iVar14;
}



/* 0x0020e350 FUN_0021e350 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0021e350(void)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  int in_EAX;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *in_EDX;
  uint uVar14;
  int iVar15;
  int local_7c;
  int local_78;
  int local_74;
  int local_5c;
  int local_54;
  int local_4c;
  int local_28 [2];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x21e35d;
  puVar2 = *(uint **)(in_EAX + 0x2c8);
  iVar3 = in_EDX[7];
  if ((((puVar2 == (uint *)0x0) || (*(int *)(in_EAX + 0x2a0) == 0)) ||
      (local_28[0] = (**(code **)(in_EAX + 0x1fc))(), local_28[0] != 0)) ||
     (local_28[0] = FT_Stream_EnterFrame(), local_28[0] != 0)) {
    local_28[0] = 0;
    local_74 = 0;
    local_78 = 0;
    local_7c = 0;
  }
  else {
    iVar11 = in_EDX[8];
    iVar4 = *in_EDX;
    iVar9 = FT_Stream_GetULong();
    if (iVar9 == 0x10000) {
      local_7c = ft_mem_realloc(iVar3,4,0,*puVar2,0,local_28);
      local_74 = 0;
      local_78 = 0;
      if (((local_28[0] == 0) &&
          (local_78 = ft_mem_realloc(iVar3,4,0,*puVar2,0,local_28), local_28[0] == 0)) &&
         (local_74 = ft_mem_realloc(iVar3,4,0,*puVar2,0,local_28), local_28[0] == 0)) {
        uVar6 = FT_Stream_GetUShort();
        uVar10 = FT_Stream_GetUShort();
        local_54 = (uVar10 & 0xffff) + (iVar11 - iVar4);
        if ((uVar6 & 0xfff) != 0) {
          local_5c = 1;
          do {
            uVar10 = FT_Stream_GetUShort();
            uVar7 = FT_Stream_GetUShort();
            if ((short)uVar7 < 0) {
              if (*puVar2 != 0) {
                uVar14 = 0;
                do {
                  sVar8 = FT_Stream_GetUShort();
                  *(int *)(local_7c + uVar14 * 4) = (int)sVar8 << 2;
                  uVar14 = uVar14 + 1;
                } while (uVar14 < *puVar2);
              }
              if (((uVar7 & 0x4000) != 0) && (*puVar2 != 0)) {
                uVar14 = 0;
                do {
                  sVar8 = FT_Stream_GetUShort();
                  *(int *)(local_78 + uVar14 * 4) = (int)sVar8 << 2;
                  uVar14 = uVar14 + 1;
                } while (uVar14 < *puVar2);
                if (*puVar2 != 0) {
                  uVar14 = 0;
                  do {
                    sVar8 = FT_Stream_GetUShort();
                    *(int *)(local_74 + uVar14 * 4) = (int)sVar8 << 2;
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < *puVar2);
                }
              }
              iVar11 = FUN_0021dbe0(uVar7,local_7c,local_78,local_74);
              if ((iVar11 != 0) && ((uVar7 & 0x2000) != 0)) {
                iVar4 = in_EDX[8];
                iVar9 = *in_EDX;
                in_EDX[8] = iVar9 + local_54;
                iVar12 = FUN_00074a59();
                iVar13 = FUN_00074c01();
                if ((iVar13 == 0) || (iVar12 == 0)) {
                  if (iVar12 != -1) goto LAB_0021e7a8;
                }
                else if (iVar12 == -1) {
                  iVar12 = *(int *)(in_EAX + 0x29c);
                  for (iVar15 = 0; iVar15 != iVar12; iVar15 = iVar15 + 1) {
                    psVar1 = (short *)(*(int *)(in_EAX + 0x2a0) + iVar15 * 2);
                    lVar5 = (longlong)(int)*(short *)(iVar13 + iVar15 * 2) * (longlong)iVar11;
                    *psVar1 = *psVar1 + (short)((uint)((int)lVar5 + (int)(lVar5 >> 0x3f) + 0x8000)
                                               >> 0x10);
                  }
                }
                else {
                  if (local_20 != 0) {
                    local_4c = 0;
                    iVar15 = *(int *)(in_EAX + 0x2a0);
                    do {
                      psVar1 = (short *)(iVar15 + (uint)*(ushort *)(iVar12 + local_4c * 2) * 2);
                      lVar5 = (longlong)(int)*(short *)(iVar13 + local_4c * 2) * (longlong)iVar11;
                      local_4c = local_4c + 1;
                      *psVar1 = *psVar1 + (short)((uint)((int)lVar5 + (int)(lVar5 >> 0x3f) + 0x8000)
                                                 >> 0x10);
                    } while (local_4c != local_20);
                  }
LAB_0021e7a8:
                  ft_mem_free(iVar3,iVar12);
                }
                ft_mem_free(iVar3,iVar13);
                in_EDX[8] = (iVar4 - iVar9) + *in_EDX;
              }
            }
            else if (((uVar7 & 0x4000) != 0) && ((*puVar2 & 0x7fffffff) != 0)) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                FT_Stream_GetUShort();
              } while (uVar14 < *puVar2 * 2);
            }
            local_54 = local_54 + (uVar10 & 0xffff);
            local_5c = local_5c + 1;
          } while (local_5c != (uVar6 & 0xfff) + 1);
        }
      }
    }
    else {
      local_28[0] = 0;
      local_74 = 0;
      local_78 = 0;
      local_7c = 0;
    }
    FT_Stream_ExitFrame();
  }
  ft_mem_free(iVar3,local_7c);
  ft_mem_free(iVar3,local_78);
  ft_mem_free(iVar3,local_74);
  return local_28[0];
}



/* 0x0020e850 FUN_0021e850 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0021e850(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int in_EAX;
  undefined4 uVar3;
  int in_EDX;
  undefined2 *puVar4;
  int local_24;
  uint local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x21e85d;
  uVar3 = *(undefined4 *)(in_EDX + 0x1c);
  local_24 = (**(code **)(in_EAX + 0x1fc))();
  if (local_24 == 0) {
    *(uint *)(in_EAX + 0x29c) = local_20 >> 1;
    uVar3 = ft_mem_realloc(uVar3,2,0,local_20 >> 1,0,&local_24);
    *(undefined4 *)(in_EAX + 0x2a0) = uVar3;
    if ((local_24 == 0) && (local_24 = FT_Stream_EnterFrame(), local_24 == 0)) {
      puVar4 = *(undefined2 **)(in_EAX + 0x2a0);
      puVar1 = puVar4 + *(int *)(in_EAX + 0x29c);
      for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
        uVar2 = FT_Stream_GetUShort();
        *puVar4 = uVar2;
      }
      FT_Stream_ExitFrame();
      if (*(char *)(in_EAX + 0x2c4) != '\0') {
        local_24 = FUN_0021e350();
      }
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x29c) = 0;
    local_24 = 0;
    *(undefined4 *)(in_EAX + 0x2a0) = 0;
  }
  return local_24;
}



/* 0x0020fab0 FUN_0021fab0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0021fab0(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *__dest;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__dest_00;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  ushort local_2c;
  ushort local_2a;
  int local_28;
  ushort local_24;
  byte local_22;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x21fab9;
  local_3c = 0;
  piVar11 = *(int **)(param_1 + 0x2c8);
  uVar1 = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)(param_1 + 0x2c4) = 0;
  if (piVar11 == (int *)0x0) {
    iVar5 = FUN_0021cad0(param_1,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    piVar11 = *(int **)(param_1 + 0x2c8);
  }
  local_3c = 0;
  iVar5 = *(int *)piVar11[2];
  if (iVar5 != param_2) {
    return 6;
  }
  if (param_2 != 0) {
    if (0x20000 < *param_3 + 0x10000U) {
      return 6;
    }
    iVar4 = 0;
    while (iVar4 = iVar4 + 1, iVar4 != iVar5) {
      if (0x20000 < param_3[iVar4] + 0x10000U) {
        return 6;
      }
    }
  }
  if (piVar11[9] == 0) {
    iVar4 = *(int *)(param_1 + 0x68);
    uVar2 = *(undefined4 *)(iVar4 + 0x1c);
    local_38 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,iVar4,local_34);
    if (local_38 != 0) {
      return local_38;
    }
    iVar6 = FT_Stream_Pos(iVar4);
    local_38 = FT_Stream_ReadFields(iVar4,&DAT_002d77e0,&local_30);
    if (local_38 != 0) {
      return local_38;
    }
    piVar11[6] = (uint)local_2a;
    piVar11[8] = (uint)local_24;
    if (local_30 != 0x10000) {
      return 8;
    }
    if (local_2c != *(ushort *)piVar11[2]) {
      return 8;
    }
    iVar7 = ft_mem_realloc(uVar2,4,0,local_24 + 1,0,&local_38);
    piVar11[9] = iVar7;
    if (local_38 != 0) {
      return local_38;
    }
    if ((local_22 & 1) == 0) {
      iVar7 = FT_Stream_EnterFrame(iVar4,piVar11[8] * 2 + 2);
      if (iVar7 != 0) {
        return iVar7;
      }
      uVar10 = 0;
      local_38 = 0;
      do {
        iVar7 = piVar11[9];
        uVar12 = FT_Stream_GetUShort(iVar4);
        *(uint *)(iVar7 + uVar10 * 4) = local_20 + iVar6 + (uVar12 & 0xffff) * 2;
        uVar10 = uVar10 + 1;
      } while (uVar10 <= (uint)piVar11[8]);
    }
    else {
      iVar7 = FT_Stream_EnterFrame(iVar4,piVar11[8] * 4 + 4);
      if (iVar7 != 0) {
        return iVar7;
      }
      uVar10 = 0;
      local_38 = 0;
      do {
        iVar7 = piVar11[9];
        iVar8 = FT_Stream_GetULong(iVar4);
        *(int *)(iVar7 + uVar10 * 4) = iVar8 + local_20 + iVar6;
        uVar10 = uVar10 + 1;
      } while (uVar10 <= (uint)piVar11[8]);
    }
    FT_Stream_ExitFrame(iVar4);
    if (piVar11[6] != 0) {
      iVar7 = ft_mem_realloc(uVar2,4,0,(uint)local_2c * piVar11[6],0,&local_38);
      piVar11[7] = iVar7;
      if (local_38 != 0) {
        return local_38;
      }
      local_38 = FT_Stream_Seek(iVar4,iVar6 + local_28);
      if (local_38 != 0) {
        return local_38;
      }
      iVar6 = FT_Stream_EnterFrame(iVar4,piVar11[6] * 2 * (uint)local_2c);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_38 = 0;
      for (uVar10 = 0; uVar10 < (uint)piVar11[6]; uVar10 = uVar10 + 1) {
        for (uVar12 = 0; uVar9 = (uint)local_2c, uVar12 < uVar9; uVar12 = uVar12 + 1) {
          iVar6 = piVar11[7];
          sVar3 = FT_Stream_GetUShort(iVar4);
          *(int *)(iVar6 + (uVar12 + uVar9 * uVar10) * 4) = (int)sVar3 << 2;
        }
      }
      FT_Stream_ExitFrame(iVar4);
    }
    local_3c = local_38;
    if (local_38 != 0) {
      return local_38;
    }
  }
  __dest = (int *)piVar11[1];
  if (__dest == (int *)0x0) {
    __dest_00 = (void *)ft_mem_realloc(uVar1,4,0,iVar5,0,&local_3c);
    piVar11[1] = (int)__dest_00;
    if (local_3c != 0) {
      return local_3c;
    }
    *piVar11 = iVar5;
    memcpy(__dest_00,param_3,iVar5 << 2);
    *(undefined1 *)(param_1 + 0x2c4) = 1;
    if (*(int *)(param_1 + 0x2a0) != 0) {
      FUN_0021e350();
      return local_3c;
    }
  }
  else if (iVar5 == 0) {
LAB_0021fb8b:
    *piVar11 = iVar5;
    memcpy(__dest,param_3,iVar5 << 2);
    *(undefined1 *)(param_1 + 0x2c4) = 1;
  }
  else {
    if (*__dest == *param_3) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar5) goto LAB_0021fb8b;
      } while (__dest[iVar4] == param_3[iVar4]);
    }
    *piVar11 = iVar5;
    memcpy(__dest,param_3,iVar5 << 2);
    *(undefined1 *)(param_1 + 0x2c4) = 1;
    if (*(int *)(param_1 + 0x2a0) != 0) {
      ft_mem_free(uVar1,*(int *)(param_1 + 0x2a0));
      *(undefined4 *)(param_1 + 0x2a0) = 0;
      FUN_0021e850();
      return local_3c;
    }
  }
  return local_3c;
}



/* 0x002106c0 FUN_002206c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_002206c0(undefined2 *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int in_EDX;
  int iVar5;
  bool bVar6;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2206d2;
  if ((in_EAX + 0xffffU < 0x1ffff) && (in_EDX + 0xffffU < 0x1ffff)) {
    local_24 = in_EAX << 8;
    local_20 = in_EDX << 8;
    iVar3 = FT_Vector_Length(&local_24);
    if (iVar3 != 0) {
      uVar2 = FT_MulDiv(in_EAX << 8,0x4000,iVar3);
      *param_1 = uVar2;
      uVar2 = FT_MulDiv(in_EDX << 8,0x4000,iVar3);
      param_1[1] = uVar2;
    }
  }
  else {
    FT_Vector_Length(&local_24);
    iVar3 = FT_MulDiv();
    iVar4 = FT_MulDiv();
    iVar5 = iVar4 * iVar4 + iVar3 * iVar3;
    bVar6 = iVar3 < 0;
    if (bVar6) {
      iVar3 = -iVar3;
    }
    bVar1 = false;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      bVar1 = true;
    }
    while (iVar5 < 0x10000000) {
      if (iVar3 < iVar4) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar4 * iVar4 + iVar3 * iVar3;
    }
    while (0x10003fff < iVar5) {
      if (iVar3 < iVar4) {
        iVar3 = iVar3 + -1;
      }
      else {
        iVar4 = iVar4 + -1;
      }
      iVar5 = iVar4 * iVar4 + iVar3 * iVar3;
    }
    if (bVar6) {
      iVar3 = -iVar3;
    }
    *param_1 = (short)iVar3;
    if (bVar1) {
      iVar4 = -iVar4;
    }
    param_1[1] = (short)iVar4;
  }
  return 0;
}



/* 0x002133e0 FUN_002233e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002233e0(int param_1,uint param_2,char param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  byte bVar7;
  short sVar8;
  int *in_EAX;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *in_EDX;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  byte bVar19;
  int local_3c;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  bVar19 = 0;
  uStack_14 = 0x2233ed;
  bVar18 = ((uint)in_EAX & 1) != 0;
  uVar14 = 0xd0;
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar3 + 0x68);
  piVar16 = in_EAX;
  if (bVar18) {
    uVar14 = 0xcf;
    *(undefined1 *)in_EAX = 0;
    piVar16 = (int *)((int)in_EAX + 1);
  }
  if (((uint)piVar16 & 2) != 0) {
    *(undefined2 *)piVar16 = 0;
    uVar14 = uVar14 - 2;
    piVar16 = (int *)((int)piVar16 + 2);
  }
  for (uVar12 = uVar14 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *piVar16 = 0;
    piVar16 = piVar16 + 1;
  }
  if ((uVar14 & 2) != 0) {
    *(undefined2 *)piVar16 = 0;
    piVar16 = (int *)((int)piVar16 + 2);
  }
  if (bVar18) {
    *(undefined1 *)piVar16 = 0;
  }
  if (((param_2 & 2) != 0) || (param_3 != '\0')) goto LAB_0022345e;
  bVar7 = (byte)param_2 & 0x80;
  if (*(char *)((int)in_EDX + 0x12d) == '\0') {
    if ((char)in_EDX[0x4b] == '\0') {
      iVar10 = *in_EDX;
      iVar13 = *(int *)(iVar10 + 100);
      *(undefined1 *)(in_EDX + 0x4b) = 1;
      *(undefined1 *)((int)in_EDX + 0x12d) = 0;
      uVar1 = *(ushort *)(iVar10 + 0x118);
      in_EDX[0x21] = (uint)*(ushort *)(iVar10 + 0x11a);
      iVar11 = *(int *)(iVar10 + 0x29c);
      in_EDX[0x1e] = (uint)uVar1;
      in_EDX[0x1d] = 0;
      in_EDX[0x3c] = iVar11;
      uVar2 = *(undefined2 *)(iVar10 + 0x116);
      in_EDX[0x20] = 0;
      in_EDX[0x23] = 0;
      in_EDX[0x24] = 0;
      *(undefined2 *)(in_EDX + 0x3e) = uVar2;
      *(undefined1 *)((int)in_EDX + 0x6d) = 0;
      *(undefined1 *)((int)in_EDX + 0x6e) = 0;
      in_EDX[0x17] = 0;
      in_EDX[0x18] = 0;
      in_EDX[0x19] = 0;
      in_EDX[0x1a] = 0;
      iVar11 = ft_mem_realloc(iVar13,0x10,0,(uint)uVar1,0,&local_24);
      in_EDX[0x1f] = iVar11;
      if (local_24 == 0) {
        iVar11 = ft_mem_realloc(iVar13,0x10,0,in_EDX[0x21],0,&local_24);
        in_EDX[0x22] = iVar11;
        if (local_24 != 0) goto LAB_002238d4;
        iVar11 = ft_mem_realloc(iVar13,4,0,in_EDX[0x3c],0,&local_24);
        in_EDX[0x3d] = iVar11;
        if (local_24 != 0) goto LAB_002238d4;
        iVar11 = ft_mem_realloc(iVar13,4,0,(short)in_EDX[0x3e],0,&local_24);
        in_EDX[0x3f] = iVar11;
        if (local_24 != 0) goto LAB_002238d4;
        uVar14 = 0x24;
        sVar8 = *(short *)(iVar10 + 0x114) + 4;
        piVar17 = in_EDX + 0x40;
        bVar18 = ((uint)piVar17 & 1) != 0;
        piVar16 = piVar17;
        if (bVar18) {
          piVar16 = (int *)((int)in_EDX + (uint)bVar19 * -2 + 0x101);
          *(undefined1 *)piVar17 = 0;
          uVar14 = 0x23;
        }
        piVar17 = piVar16;
        if (((uint)piVar16 & 2) != 0) {
          piVar17 = (int *)((int)piVar16 + (uint)bVar19 * -4 + 2);
          *(undefined2 *)piVar16 = 0;
          uVar14 = uVar14 - 2;
        }
        for (uVar12 = uVar14 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
          *piVar17 = 0;
          piVar17 = piVar17 + (uint)bVar19 * -2 + 1;
        }
        piVar16 = piVar17;
        if ((uVar14 & 2) != 0) {
          piVar16 = (int *)((int)piVar17 + (uint)bVar19 * -4 + 2);
          *(undefined2 *)piVar17 = 0;
        }
        if (bVar18) {
          *(undefined1 *)piVar16 = 0;
        }
        in_EDX[0x40] = iVar13;
        iVar11 = ft_mem_realloc(iVar13,8,0,sVar8,0,local_20);
        in_EDX[0x43] = iVar11;
        if (local_20[0] == 0) {
          iVar11 = ft_mem_realloc(iVar13,8,0,sVar8,0,local_20);
          in_EDX[0x44] = iVar11;
          if (local_20[0] != 0) goto LAB_00223acc;
          iVar11 = ft_mem_realloc(iVar13,8,0,sVar8,0,local_20);
          in_EDX[0x45] = iVar11;
          if (local_20[0] != 0) goto LAB_00223acc;
          iVar11 = ft_mem_realloc(iVar13,1,0,sVar8,0,local_20);
          in_EDX[0x46] = iVar11;
          if (local_20[0] != 0) goto LAB_00223acc;
          iVar13 = ft_mem_realloc(iVar13,2,0,0,0,local_20);
          in_EDX[0x47] = iVar13;
          if (local_20[0] != 0) goto LAB_00223acc;
          *(undefined2 *)((int)in_EDX + 0x106) = 0;
          *(short *)(in_EDX + 0x41) = sVar8;
        }
        else {
LAB_00223acc:
          FUN_0021bc90();
        }
        local_24 = local_20[0];
        if (local_20[0] != 0) goto LAB_002238d4;
        *(short *)(in_EDX + 0x42) = sVar8;
        piVar16 = &tt_default_graphics_state;
        piVar17 = in_EDX + 0x2b;
        for (iVar13 = 0x11; iVar13 != 0; iVar13 = iVar13 + -1) {
          *piVar17 = *piVar16;
          piVar16 = piVar16 + (uint)bVar19 * -2 + 1;
          piVar17 = piVar17 + (uint)bVar19 * -2 + 1;
        }
        iVar13 = *(int *)(*(int *)(*(int *)(iVar10 + 0x60) + 4) + 0xb4);
        *(int *)(iVar10 + 0x2b0) = iVar13;
        if (iVar13 == 0) {
          *(code **)(iVar10 + 0x2b0) = TT_RunIns;
        }
        iVar10 = *in_EDX;
        if ((char)in_EDX[0x49] == '\0') {
          iVar13 = *(int *)(*(int *)(iVar10 + 0x60) + 0x28);
        }
        else {
          iVar13 = in_EDX[0x4a];
        }
        if (iVar13 == 0) {
          iVar10 = 0x99;
LAB_00223db1:
          local_24 = iVar10;
          goto LAB_002238d4;
        }
        FUN_0021b6d0(in_EDX);
        *(undefined1 *)(iVar13 + 0x1e8) = 0;
        *(undefined4 *)(iVar13 + 0x1ac) = 0;
        *(byte *)(iVar13 + 0x231) = bVar7;
        iVar11 = *(int *)(iVar10 + 0x28c);
        uVar5 = *(undefined4 *)(iVar10 + 0x290);
        *(undefined4 *)(iVar13 + 0x10) = 0;
        *(undefined4 *)(iVar13 + 0x1dc) = 0x40;
        *(undefined4 *)(iVar13 + 0x1e0) = 0;
        *(undefined4 *)(iVar13 + 0x1e4) = 0;
        *(undefined4 *)(iVar13 + 0x234) = 0x10000;
        *(undefined2 *)(iVar13 + 0xd8) = 0;
        *(undefined2 *)(iVar13 + 0xda) = 0;
        *(undefined4 *)(iVar13 + 0xdc) = 0;
        *(undefined4 *)(iVar13 + 0xe0) = 0;
        *(undefined2 *)(iVar13 + 0xfc) = 0;
        *(undefined4 *)(iVar13 + 0x104) = 0;
        *(undefined4 *)(iVar13 + 0x100) = 0x10000;
        *(undefined4 *)(iVar13 + 0x1bc) = uVar5;
        *(int *)(iVar13 + 0x1c0) = iVar11;
        *(undefined4 *)(iVar13 + 0x1c4) = 0;
        *(undefined4 *)(iVar13 + 0x1c8) = 0;
        *(undefined4 *)(iVar13 + 0x1cc) = 0;
        *(undefined4 *)(iVar13 + 0x1d0) = 0;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar13 + 0x164) = uVar5;
          *(int *)(iVar13 + 0x16c) = iVar11;
          *(undefined4 *)(iVar13 + 0x168) = 0;
          *(undefined4 *)(iVar13 + 0x160) = 1;
          iVar10 = (**(code **)(iVar10 + 0x2b0))(iVar13);
          if (iVar10 != 0) goto LAB_00223db1;
        }
        in_EDX[0x1d] = *(int *)(iVar13 + 0x18c);
        in_EDX[0x20] = *(int *)(iVar13 + 0x198);
        in_EDX[0x23] = *(int *)(iVar13 + 0x1a4);
        in_EDX[0x24] = *(int *)(iVar13 + 0x1a8);
        iVar10 = 0;
        do {
          iVar11 = *(int *)(iVar13 + 0x1c0 + iVar10 * 8);
          in_EDX[iVar10 * 2 + 0x25] = *(int *)(iVar13 + 0x1bc + iVar10 * 8);
          in_EDX[iVar10 * 2 + 0x26] = iVar11;
          iVar10 = iVar10 + 1;
        } while (iVar10 != 3);
      }
      else {
LAB_002238d4:
        FUN_0021bd50();
        if (local_24 != 0) {
          return local_24;
        }
      }
      if (*(char *)((int)in_EDX + 0x12d) != '\0') goto LAB_002234d5;
    }
    if (in_EDX[0x3c] != 0) {
      iVar10 = *(int *)(*in_EDX + 0x2a0);
      iVar13 = in_EDX[0x3d];
      uVar14 = 0;
      do {
        lVar6 = (longlong)(int)*(short *)(iVar10 + uVar14 * 2) * (longlong)in_EDX[0x16];
        lVar6 = lVar6 + (ulonglong)((int)(lVar6 >> 0x3f) + 0x8000);
        *(uint *)(iVar13 + uVar14 * 4) =
             ((uint)lVar6 >> 0x10) + (int)((ulonglong)lVar6 >> 0x20) * 0x10000;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)in_EDX[0x3c]);
    }
    uVar1 = *(ushort *)(in_EDX + 0x42);
    if (uVar1 != 0) {
      uVar14 = 0;
      puVar9 = (undefined4 *)in_EDX[0x44];
      puVar15 = (undefined4 *)in_EDX[0x43];
      do {
        uVar14 = uVar14 + 1;
        *puVar15 = 0;
        puVar15[1] = 0;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9 = puVar9 + 2;
        puVar15 = puVar15 + 2;
      } while (uVar14 < uVar1);
    }
    uVar1 = *(ushort *)(in_EDX + 0x3e);
    if (uVar1 != 0) {
      iVar10 = in_EDX[0x3f];
      uVar14 = 0;
      do {
        *(undefined4 *)(iVar10 + uVar14 * 4) = 0;
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar1);
    }
    piVar16 = &tt_default_graphics_state;
    piVar17 = in_EDX + 0x2b;
    for (iVar10 = 0x11; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar17 = *piVar16;
      piVar16 = piVar16 + (uint)bVar19 * -2 + 1;
      piVar17 = piVar17 + (uint)bVar19 * -2 + 1;
    }
    iVar10 = FUN_0021bb30();
    if (iVar10 != 0) {
      return iVar10;
    }
    *(undefined1 *)((int)in_EDX + 0x12d) = 1;
  }
LAB_002234d5:
  if ((char)in_EDX[0x49] == '\0') {
    local_3c = *(int *)(*(int *)(iVar3 + 0x60) + 0x28);
  }
  else {
    local_3c = in_EDX[0x4a];
  }
  if (local_3c == 0) {
    return 0x99;
  }
  bVar18 = ((int)param_2 >> 0x10 & 0xfU) != 2;
  FUN_0021b6d0(in_EDX);
  if ((bool)*(char *)(local_3c + 0x25c) != bVar18) {
    *(bool *)(local_3c + 0x25c) = bVar18;
    if (in_EDX[0x3c] != 0) {
      iVar10 = in_EDX[0x3d];
      iVar13 = *(int *)(iVar3 + 0x2a0);
      uVar14 = 0;
      do {
        lVar6 = (longlong)(int)*(short *)(iVar13 + uVar14 * 2) * (longlong)in_EDX[0x16];
        lVar6 = lVar6 + (ulonglong)((int)(lVar6 >> 0x3f) + 0x8000);
        *(uint *)(iVar10 + uVar14 * 4) =
             ((uint)lVar6 >> 0x10) + (int)((ulonglong)lVar6 >> 0x20) * 0x10000;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)in_EDX[0x3c]);
    }
    FUN_0021bb30();
  }
  if ((*(byte *)(local_3c + 0x150) & 1) != 0) {
    param_2 = param_2 | 2;
    bVar7 = (byte)param_2 & 0x80;
  }
  if ((*(byte *)(local_3c + 0x150) & 2) != 0) {
    puVar9 = &tt_default_graphics_state;
    puVar15 = (undefined4 *)(local_3c + 0x11c);
    for (iVar10 = 0x11; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar15 = *puVar9;
      puVar9 = puVar9 + (uint)bVar19 * -2 + 1;
      puVar15 = puVar15 + (uint)bVar19 * -2 + 1;
    }
  }
  *(byte *)(local_3c + 0x231) = bVar7;
  iVar10 = *(int *)(local_3c + 0x188);
  in_EAX[0x28] = local_3c;
  in_EAX[0x29] = iVar10;
LAB_0022345e:
  if ((*(int *)(*(int *)(iVar3 + 0x80) + 0x34) == 0) &&
     (iVar10 = (**(code **)(iVar3 + 0x1fc))(iVar3,0x676c7966,iVar4,0), iVar10 != 0x8e)) {
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FT_Stream_Pos(iVar4);
    in_EAX[0x15] = iVar10;
  }
  else {
    in_EAX[0x15] = 0;
  }
  if (param_3 == '\0') {
    iVar10 = **(int **)(param_1 + 0x9c);
    FT_GlyphLoader_Rewind(iVar10);
    in_EAX[3] = iVar10;
  }
  in_EAX[4] = param_2;
  *in_EAX = iVar3;
  in_EAX[1] = (int)in_EDX;
  in_EAX[2] = param_1;
  in_EAX[6] = iVar4;
  return 0;
}



/* 0x00213f20 FUN_00223f20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */

int FUN_00223f20(uint param_1,char param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  void *__dest;
  void *__src;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  ushort uVar12;
  bool bVar13;
  ushort uVar14;
  int *in_EAX;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  int *piVar23;
  int iVar24;
  uint in_EDX;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  byte bVar32;
  uint *puVar33;
  int local_d8;
  uint local_d4;
  uint local_c4;
  int local_c0;
  uint local_ac;
  int *local_74;
  uint local_70;
  uint local_6c;
  int *local_68;
  uint local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  ushort local_44 [24];
  undefined4 uStack_14;
  
  bVar32 = 0;
  uStack_14 = 0x223f2b;
  iVar4 = *in_EAX;
  iVar5 = in_EAX[3];
  local_74 = (int *)0x0;
  if ((1 < param_1) && (*(ushort *)(iVar4 + 0x122) < param_1)) {
    return 0x15;
  }
  if (*(uint *)(iVar4 + 0x10) <= in_EDX) {
    return 0x10;
  }
  in_EAX[5] = in_EDX;
  if ((*(byte *)(in_EAX + 4) & 1) == 0) {
    local_c4 = *(int *)(in_EAX[1] + 0x30);
    local_c0 = *(int *)(in_EAX[1] + 0x34);
  }
  else {
    local_c0 = 0x10000;
    local_c4 = 0x10000;
  }
  local_70 = local_70 & 0xffff0000;
  local_6c = local_6c & 0xffff0000;
  local_64 = local_64 & 0xffff0000;
  local_44[0] = 0;
  puVar33 = &local_70;
  puVar15 = &local_64;
  (**(code **)(*(int *)(iVar4 + 0x214) + 0x9c))(iVar4,0);
  if (*(char *)(iVar4 + 0x128) == '\0') {
    local_6c = local_6c & 0xffff0000;
    iVar31 = 0;
    local_44[0] = *(ushort *)(iVar4 + 0x44);
  }
  else {
    puVar15 = (uint *)local_44;
    puVar33 = &local_6c;
    (**(code **)(*(int *)(iVar4 + 0x214) + 0x9c))(iVar4,1,in_EDX,puVar33,puVar15);
    iVar31 = (int)(short)local_6c;
  }
  in_EAX[0x2c] = iVar31;
  in_EAX[0x2d] = (uint)local_44[0];
  in_EAX[0xd] = (int)(short)local_70;
  in_EAX[0xe] = local_64 & 0xffff;
  if ((char)in_EAX[0x10] == '\0') {
    *(undefined1 *)(in_EAX + 0x10) = 1;
    in_EAX[0xf] = local_64 & 0xffff;
  }
  puVar6 = *(undefined4 **)(*(int *)(iVar4 + 0x80) + 0x34);
  if (puVar6 == (undefined4 *)0x0) {
    piVar23 = in_EAX + 7;
    iVar31 = FUN_0021a700(iVar4,in_EDX,piVar23,puVar33,puVar15);
    bVar13 = false;
  }
  else {
    iVar31 = (**(code **)*puVar6)(puVar6[1],in_EDX,&local_6c);
    if (iVar31 != 0) {
      return iVar31;
    }
    in_EAX[7] = (int)local_68;
    puVar15 = (uint *)local_44;
    for (iVar31 = 10; iVar31 != 0; iVar31 = iVar31 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + (uint)bVar32 * -2 + 1;
    }
    iVar31 = 0;
    FT_Stream_OpenMemory(local_44,local_6c,local_68);
    bVar13 = true;
    in_EAX[6] = (int)local_44;
    piVar23 = local_68;
  }
  puVar15 = (uint *)in_EAX[7];
  if ((int)puVar15 < 1) {
    bVar11 = false;
LAB_00224225:
    if ((puVar15 == (uint *)0x0) || ((short)in_EAX[8] == 0)) {
      in_EAX[9] = 0;
      in_EAX[0xb] = 0;
      in_EAX[10] = 0;
      in_EAX[0xc] = 0;
      if (param_2 == '\0') {
        in_EAX[0x12] = 0;
        in_EAX[0x14] = 0;
        in_EAX[0x2e] = 0;
        in_EAX[0x30] = 0;
        in_EAX[0x11] = -in_EAX[0xd];
        in_EAX[0x13] = in_EAX[0xe] - in_EAX[0xd];
        in_EAX[0x2f] = in_EAX[0x2c];
        in_EAX[0x31] = in_EAX[0x2c] - in_EAX[0x2d];
        FUN_0021a810();
        if (*(char *)(*in_EAX + 0x2c4) != '\0') {
          uVar7 = *(undefined4 *)(*in_EAX + 100);
          local_d8 = FUN_0021dd20(&local_74,4,piVar23,puVar33);
          if (local_d8 != 0) goto LAB_0022425f;
          in_EAX[0x11] = in_EAX[0x11] + *local_74;
          in_EAX[0x12] = in_EAX[0x12] + local_74[1];
          in_EAX[0x13] = in_EAX[0x13] + local_74[2];
          in_EAX[0x14] = in_EAX[0x14] + local_74[3];
          in_EAX[0x2e] = in_EAX[0x2e] + local_74[4];
          in_EAX[0x2f] = in_EAX[0x2f] + local_74[5];
          in_EAX[0x30] = in_EAX[0x30] + local_74[6];
          in_EAX[0x31] = in_EAX[0x31] + local_74[7];
          ft_mem_free(uVar7,local_74);
          local_74 = (int *)0x0;
        }
        if ((*(byte *)(in_EAX + 4) & 1) == 0) {
          lVar10 = (longlong)in_EAX[0x11] * (longlong)(int)local_c4 +
                   (ulonglong)
                   ((int)((longlong)in_EAX[0x11] * (longlong)(int)local_c4 >> 0x3f) + 0x8000);
          in_EAX[0x11] = ((uint)lVar10 >> 0x10) + (int)((ulonglong)lVar10 >> 0x20) * 0x10000;
          lVar10 = (longlong)in_EAX[0x13] * (longlong)(int)local_c4 +
                   (ulonglong)
                   ((int)((longlong)in_EAX[0x13] * (longlong)(int)local_c4 >> 0x3f) + 0x8000);
          in_EAX[0x13] = ((uint)lVar10 >> 0x10) + (int)((ulonglong)lVar10 >> 0x20) * 0x10000;
          lVar10 = (longlong)in_EAX[0x2f] * (longlong)local_c0 +
                   (ulonglong)((int)((longlong)in_EAX[0x2f] * (longlong)local_c0 >> 0x3f) + 0x8000);
          in_EAX[0x2f] = ((uint)lVar10 >> 0x10) + (int)((ulonglong)lVar10 >> 0x20) * 0x10000;
          lVar9 = (longlong)in_EAX[0x31] * (longlong)local_c0 +
                  (ulonglong)((int)((longlong)in_EAX[0x31] * (longlong)local_c0 >> 0x3f) + 0x8000);
          in_EAX[0x31] = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
          local_d8 = 0;
          goto LAB_0022425f;
        }
      }
      local_d8 = 0;
    }
    else {
      in_EAX[0x12] = 0;
      in_EAX[0x14] = 0;
      in_EAX[0x2e] = 0;
      in_EAX[0x30] = 0;
      in_EAX[0x11] = in_EAX[9] - in_EAX[0xd];
      in_EAX[0x13] = (in_EAX[9] - in_EAX[0xd]) + in_EAX[0xe];
      in_EAX[0x2f] = in_EAX[0x2c] + in_EAX[0xc];
      in_EAX[0x31] = (in_EAX[0x2c] + in_EAX[0xc]) - in_EAX[0x2d];
      FUN_0021a810();
      if ((short)in_EAX[8] < 1) {
        local_d8 = 0x14;
        if ((short)in_EAX[8] == -1) {
          sVar1 = *(short *)(iVar5 + 0x16);
          sVar2 = *(short *)(iVar5 + 0x14);
          local_d8 = (**(code **)(iVar4 + 0x210))();
          if (local_d8 == 0) {
            iVar31 = in_EAX[0x2a];
            (**(code **)(iVar4 + 0x204))();
            if (*(char *)(iVar4 + 0x2c4) != '\0') {
              uVar7 = *(undefined4 *)(iVar4 + 100);
              iVar20 = FUN_0021dd20(&local_74,*(int *)(iVar5 + 0x54) + 4);
              if (iVar20 != 0) goto LAB_0022483c;
              iVar21 = *(int *)(iVar5 + 0x54);
              iVar20 = *(int *)(iVar5 + 0x30) * 0x20 + *(int *)(iVar5 + 0x58);
              for (iVar24 = 0; iVar24 < iVar21; iVar24 = iVar24 + 1) {
                if ((*(byte *)(iVar20 + 4) & 2) != 0) {
                  *(int *)(iVar20 + 8) = *(int *)(iVar20 + 8) + (int)(short)local_74[iVar24 * 2];
                  *(int *)(iVar20 + 0xc) =
                       *(int *)(iVar20 + 0xc) + (int)(short)local_74[iVar24 * 2 + 1];
                }
                iVar20 = iVar20 + 0x20;
              }
              iVar20 = 0;
              if (-1 < iVar21) {
                iVar20 = iVar21;
              }
              iVar21 = (local_74 + iVar20 * 2)[1];
              in_EAX[0x11] = in_EAX[0x11] + local_74[iVar20 * 2];
              in_EAX[0x12] = in_EAX[0x12] + iVar21;
              iVar21 = (local_74 + iVar20 * 2 + 2)[1];
              in_EAX[0x13] = in_EAX[0x13] + local_74[iVar20 * 2 + 2];
              in_EAX[0x14] = in_EAX[0x14] + iVar21;
              iVar21 = (local_74 + iVar20 * 2 + 4)[1];
              in_EAX[0x2e] = in_EAX[0x2e] + local_74[iVar20 * 2 + 4];
              in_EAX[0x2f] = in_EAX[0x2f] + iVar21;
              iVar21 = local_74[iVar20 * 2 + 7];
              in_EAX[0x30] = in_EAX[0x30] + local_74[iVar20 * 2 + 6];
              in_EAX[0x31] = in_EAX[0x31] + iVar21;
              ft_mem_free(uVar7,local_74);
              local_74 = (int *)0x0;
            }
            if ((in_EAX[4] & 1U) == 0) {
              lVar9 = (longlong)in_EAX[0x11] * (longlong)(int)local_c4 +
                      (ulonglong)
                      ((int)((longlong)in_EAX[0x11] * (longlong)(int)local_c4 >> 0x3f) + 0x8000);
              in_EAX[0x11] = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
              lVar9 = (longlong)in_EAX[0x13] * (longlong)(int)local_c4 +
                      (ulonglong)
                      ((int)((longlong)in_EAX[0x13] * (longlong)(int)local_c4 >> 0x3f) + 0x8000);
              in_EAX[0x13] = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
              lVar9 = (longlong)in_EAX[0x2f] * (longlong)local_c0 +
                      (ulonglong)
                      ((int)((longlong)in_EAX[0x2f] * (longlong)local_c0 >> 0x3f) + 0x8000);
              in_EAX[0x2f] = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
              lVar10 = (longlong)in_EAX[0x31] * (longlong)local_c0 +
                       (ulonglong)
                       ((int)((longlong)in_EAX[0x31] * (longlong)local_c0 >> 0x3f) + 0x8000);
              in_EAX[0x31] = ((uint)lVar10 >> 0x10) + (int)((ulonglong)lVar10 >> 0x20) * 0x10000;
            }
            if ((in_EAX[4] & 0x400U) == 0) {
              uVar16 = (uint)sVar1;
              iVar21 = *(int *)(iVar5 + 0x54);
              iVar20 = *(int *)(iVar5 + 0x30);
              iVar24 = in_EAX[6];
              iVar25 = in_EAX[7];
              FT_GlyphLoader_Add(iVar5);
              iVar30 = 0;
              local_ac = uVar16;
              for (local_c0 = 0; local_c0 != iVar21; local_c0 = local_c0 + 1) {
                local_64 = in_EAX[0x11];
                local_60 = in_EAX[0x12];
                local_5c = in_EAX[0x13];
                local_58 = in_EAX[0x14];
                local_54 = in_EAX[0x2e];
                local_50 = in_EAX[0x2f];
                local_4c = in_EAX[0x30];
                uVar27 = (uint)*(short *)(iVar5 + 0x16);
                local_48 = in_EAX[0x31];
                iVar30 = FUN_00223f20(param_1 + 1,0);
                if (iVar30 != 0) {
                  local_d8 = iVar30;
                  goto LAB_00224150;
                }
                iVar30 = (local_c0 + iVar20) * 0x20 + *(int *)(iVar5 + 0x34);
                uVar14 = *(ushort *)(iVar30 + 4);
                if ((uVar14 & 0x200) == 0) {
                  in_EAX[0x11] = local_64;
                  in_EAX[0x12] = local_60;
                  in_EAX[0x13] = local_5c;
                  in_EAX[0x14] = local_58;
                  in_EAX[0x2e] = local_54;
                  in_EAX[0x2f] = local_50;
                  in_EAX[0x30] = local_4c;
                  in_EAX[0x31] = local_48;
                }
                local_ac = (uint)*(short *)(iVar5 + 0x16);
                if (local_ac != uVar27) {
                  iVar19 = in_EAX[3];
                  uVar12 = uVar14 & 200;
                  iVar8 = *(int *)(iVar19 + 0x18);
                  uVar28 = (uint)*(short *)(iVar19 + 0x16);
                  if ((uVar14 & 200) != 0) {
                    for (iVar18 = 0; uVar27 + iVar18 < uVar28; iVar18 = iVar18 + 1) {
                      FT_Vector_Transform(iVar8 + (uVar27 + iVar18) * 8,iVar30 + 0x10);
                    }
                    uVar14 = *(ushort *)(iVar30 + 4);
                  }
                  if ((uVar14 & 2) == 0) {
                    uVar17 = uVar27 + *(int *)(iVar30 + 0xc);
                    uVar26 = uVar16 + *(int *)(iVar30 + 8);
                    if ((uVar17 < uVar28) && (uVar26 < uVar27)) {
                      piVar23 = (int *)(*(int *)(iVar19 + 0x18) + uVar26 * 8);
                      piVar29 = (int *)(*(int *)(iVar19 + 0x18) + uVar17 * 8);
                      local_d4 = *piVar23 - *piVar29;
                      uVar17 = piVar23[1] - piVar29[1];
LAB_00224aea:
                      if (local_d4 != 0 || uVar17 != 0) {
                        iVar8 = iVar8 + uVar27 * 8;
                        if (local_d4 != 0) {
                          for (iVar19 = 0; iVar19 != uVar28 - uVar27; iVar19 = iVar19 + 1) {
                            piVar23 = (int *)(iVar8 + iVar19 * 8);
                            *piVar23 = *piVar23 + local_d4;
                          }
                        }
                        iVar19 = 0;
                        if (uVar17 != 0) {
                          for (; iVar19 != uVar28 - uVar27; iVar19 = iVar19 + 1) {
                            piVar23 = (int *)(iVar8 + 4 + iVar19 * 8);
                            *piVar23 = *piVar23 + uVar17;
                          }
                        }
                      }
                    }
                  }
                  else {
                    local_d4 = *(uint *)(iVar30 + 8);
                    uVar17 = *(uint *)(iVar30 + 0xc);
                    if (local_d4 != 0 || uVar17 != 0) {
                      if ((uVar12 != 0) && ((uVar14 & 0x800) != 0)) {
                        lVar9 = (longlong)*(int *)(iVar30 + 0x10) *
                                (longlong)*(int *)(iVar30 + 0x10);
                        lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
                        lVar10 = (longlong)*(int *)(iVar30 + 0x14) *
                                 (longlong)*(int *)(iVar30 + 0x14);
                        lVar10 = lVar10 + (ulonglong)((int)(lVar10 >> 0x3f) + 0x8000);
                        iVar19 = FT_SqrtFixed(((uint)lVar10 >> 0x10) +
                                              (int)((ulonglong)lVar10 >> 0x20) * 0x10000 +
                                              ((uint)lVar9 >> 0x10) +
                                              (int)((ulonglong)lVar9 >> 0x20) * 0x10000);
                        lVar9 = (longlong)*(int *)(iVar30 + 0x1c) *
                                (longlong)*(int *)(iVar30 + 0x1c);
                        lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
                        lVar10 = (longlong)*(int *)(iVar30 + 0x18) *
                                 (longlong)*(int *)(iVar30 + 0x18);
                        lVar10 = lVar10 + (ulonglong)((int)(lVar10 >> 0x3f) + 0x8000);
                        iVar18 = FT_SqrtFixed(((uint)lVar10 >> 0x10) +
                                              (int)((ulonglong)lVar10 >> 0x20) * 0x10000 +
                                              ((uint)lVar9 >> 0x10) +
                                              (int)((ulonglong)lVar9 >> 0x20) * 0x10000);
                        lVar9 = (longlong)(int)local_d4 * (longlong)iVar19 +
                                (ulonglong)
                                ((int)((longlong)(int)local_d4 * (longlong)iVar19 >> 0x3f) + 0x8000)
                        ;
                        local_d4 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000
                        ;
                        lVar9 = (longlong)(int)uVar17 * (longlong)iVar18 +
                                (ulonglong)
                                ((int)((longlong)(int)uVar17 * (longlong)iVar18 >> 0x3f) + 0x8000);
                        uVar17 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
                      }
                      if ((*(byte *)(in_EAX + 4) & 1) == 0) {
                        lVar9 = (longlong)(int)local_d4 * (longlong)*(int *)(in_EAX[1] + 0x30);
                        lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
                        local_d4 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000
                        ;
                        lVar9 = (longlong)(int)uVar17 * (longlong)*(int *)(in_EAX[1] + 0x34);
                        lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
                        uVar17 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
                        if ((*(byte *)(iVar30 + 4) & 4) != 0) {
                          local_d4 = local_d4 + 0x20 & 0xffffffc0;
                          uVar17 = uVar17 + 0x20 & 0xffffffc0;
                        }
                      }
                      goto LAB_00224aea;
                    }
                  }
                }
              }
              in_EAX[6] = iVar24;
              in_EAX[7] = iVar25;
              in_EAX[0x2a] = iVar31;
              if ((((*(byte *)(in_EAX + 4) & 2) == 0) && ((*(byte *)(iVar30 + 5) & 1) != 0)) &&
                 (uVar16 < local_ac)) {
                iVar5 = in_EAX[3];
                sVar3 = *(short *)(iVar5 + 0x16);
                if (((sVar3 == -4) ||
                    ((uint)(*(short *)(iVar5 + 0x3a) + 4 + sVar3 * 2) <= *(uint *)(iVar5 + 4))) ||
                   (local_70 = FT_GlyphLoader_CheckPoints(iVar5,sVar3 + 4,0), local_70 == 0)) {
                  local_70 = 0;
                  iVar24 = (int)*(short *)(iVar5 + 0x16);
                  iVar21 = *(int *)(iVar5 + 0x18);
                  iVar31 = iVar24 * 8;
                  iVar20 = in_EAX[0x12];
                  *(int *)(iVar21 + iVar24 * 8) = in_EAX[0x11];
                  *(int *)(iVar21 + 4 + iVar24 * 8) = iVar20;
                  iVar20 = in_EAX[0x14];
                  *(int *)(iVar21 + 8 + iVar31) = in_EAX[0x13];
                  *(int *)(iVar21 + 0xc + iVar31) = iVar20;
                  iVar20 = in_EAX[0x2f];
                  *(int *)(iVar21 + 0x10 + iVar31) = in_EAX[0x2e];
                  *(int *)(iVar21 + 0x14 + iVar31) = iVar20;
                  iVar20 = in_EAX[0x31];
                  *(int *)(iVar21 + 0x18 + iVar31) = in_EAX[0x30];
                  *(int *)(iVar21 + 0x1c + iVar31) = iVar20;
                  *(undefined1 *)(*(int *)(iVar5 + 0x1c) + iVar24) = 0;
                  *(undefined1 *)(*(int *)(iVar5 + 0x1c) + 1 + (int)*(short *)(iVar5 + 0x16)) = 0;
                  *(undefined1 *)(*(int *)(iVar5 + 0x1c) + 2 + (int)*(short *)(iVar5 + 0x16)) = 0;
                  *(undefined1 *)(*(int *)(iVar5 + 0x1c) + 3 + (int)*(short *)(iVar5 + 0x16)) = 0;
                  iVar5 = in_EAX[6];
                  local_70 = FT_Stream_Seek(iVar5,in_EAX[0x2a]);
                  if ((local_70 == 0) &&
                     (uVar14 = FT_Stream_ReadUShort(iVar5,&local_70), local_70 == 0)) {
                    if (*(ushort *)(*in_EAX + 0x11e) < uVar14) {
                      if (in_EAX[7] < (int)(uint)uVar14) goto LAB_00224150;
                      local_64 = *(uint *)(in_EAX[0x28] + 0x184);
                      local_70 = FUN_0021b650(1,in_EAX[0x28] + 0x188,(uint)uVar14);
                      iVar31 = in_EAX[0x28];
                      *(uint *)(iVar31 + 0x184) = local_64 & 0xffff;
                      if (local_70 != 0) goto LAB_00224150;
                    }
                    else {
                      if (uVar14 == 0) goto LAB_00224150;
                      iVar31 = in_EAX[0x28];
                    }
                    local_d4 = (uint)uVar14;
                    local_70 = FT_Stream_Read(iVar5,*(undefined4 *)(iVar31 + 0x188),local_d4);
                    if (local_70 == 0) {
                      iVar5 = in_EAX[3];
                      iVar31 = in_EAX[2];
                      *(undefined4 *)(iVar31 + 0x88) = *(undefined4 *)(in_EAX[0x28] + 0x188);
                      *(uint *)(iVar31 + 0x8c) = local_d4;
                      iVar31 = *(int *)(iVar5 + 0x28);
                      *(short *)(in_EAX + 0x21) = *(short *)(iVar5 + 0x16) - sVar1;
                      *(short *)((int)in_EAX + 0x86) = *(short *)(iVar5 + 0x14) - sVar2;
                      iVar21 = uVar16 * 8;
                      in_EAX[0x22] = iVar31 + iVar21;
                      iVar31 = *(int *)(iVar5 + 0x2c);
                      in_EAX[0x23] = *(int *)(iVar5 + 0x18) + iVar21;
                      in_EAX[0x24] = iVar21 + iVar31;
                      in_EAX[0x25] = uVar16 + *(int *)(iVar5 + 0x1c);
                      iVar31 = 0;
                      in_EAX[0x26] = *(int *)(iVar5 + 0x20) + sVar2 * 2;
                      *(short *)(in_EAX + 0x27) = sVar1;
                      while( true ) {
                        uVar27 = uVar16 + iVar31;
                        iVar31 = iVar31 + 1;
                        if (*(ushort *)(in_EAX + 0x21) <= uVar27) break;
                        pbVar22 = (byte *)(in_EAX[0x25] + uVar27);
                        *pbVar22 = *pbVar22 & 0xe7;
                      }
                      *(ushort *)(in_EAX + 0x21) = *(ushort *)(in_EAX + 0x21) + 4;
                      FUN_00074d38();
                    }
                  }
                }
              }
            }
            else {
              FT_GlyphLoader_Add(iVar5);
              *(undefined4 *)(in_EAX[2] + 0x48) = 0x636f6d70;
            }
            goto LAB_00224150;
          }
        }
      }
      else {
        local_d8 = (**(code **)(iVar4 + 0x20c))();
        if (local_d8 == 0) {
          (**(code **)(iVar4 + 0x204))();
          iVar21 = in_EAX[3];
          iVar25 = (int)*(short *)(iVar21 + 0x3a);
          iVar20 = *(int *)(iVar21 + 0x3c);
          iVar31 = iVar25 * 8;
          iVar24 = in_EAX[0x11];
          *(int *)(iVar20 + 4 + iVar25 * 8) = in_EAX[0x12];
          *(int *)(iVar20 + iVar25 * 8) = iVar24;
          iVar24 = in_EAX[0x14];
          *(int *)(iVar20 + 8 + iVar31) = in_EAX[0x13];
          *(int *)(iVar20 + 0xc + iVar31) = iVar24;
          iVar24 = in_EAX[0x2f];
          *(int *)(iVar20 + 0x10 + iVar31) = in_EAX[0x2e];
          *(int *)(iVar20 + 0x14 + iVar31) = iVar24;
          iVar24 = in_EAX[0x31];
          *(int *)(iVar20 + 0x18 + iVar31) = in_EAX[0x30];
          *(int *)(iVar20 + 0x1c + iVar31) = iVar24;
          *(undefined1 *)(*(int *)(iVar21 + 0x40) + iVar25) = 0;
          *(undefined1 *)(*(int *)(iVar21 + 0x40) + 1 + iVar25) = 0;
          *(undefined1 *)(*(int *)(iVar21 + 0x40) + 2 + iVar25) = 0;
          *(undefined1 *)(*(int *)(iVar21 + 0x40) + 3 + iVar25) = 0;
          iVar31 = iVar25 + 4;
          if (*(char *)(*in_EAX + 0x2c4) == '\0') {
LAB_0022460a:
            local_c4 = in_EAX[4];
            if ((local_c4 & 2) == 0) {
              uVar14 = *(ushort *)(iVar21 + 0x3a);
              __dest = *(void **)(iVar21 + 0x50);
              *(undefined2 *)((int)in_EAX + 0x86) = *(undefined2 *)(iVar21 + 0x38);
              iVar31 = *(int *)(iVar21 + 0x4c);
              *(ushort *)(in_EAX + 0x21) = uVar14;
              in_EAX[0x22] = iVar31;
              __src = *(void **)(iVar21 + 0x3c);
              in_EAX[0x24] = (int)__dest;
              iVar31 = *(int *)(iVar21 + 0x40);
              in_EAX[0x23] = (int)__src;
              in_EAX[0x25] = iVar31;
              iVar31 = *(int *)(iVar21 + 0x44);
              *(undefined2 *)(in_EAX + 0x27) = 0;
              in_EAX[0x26] = iVar31;
              memcpy(__dest,__src,(uint)uVar14 * 8 + 0x20);
              local_c4 = in_EAX[4];
            }
            if ((local_c4 & 1) == 0) {
              piVar23 = *(int **)(iVar21 + 0x3c);
              iVar31 = *(int *)(in_EAX[1] + 0x30);
              iVar21 = *(int *)(in_EAX[1] + 0x34);
              if (piVar23 < piVar23 + iVar25 * 2 + 8) {
                piVar29 = piVar23;
                do {
                  lVar9 = (longlong)*piVar29 * (longlong)iVar31;
                  lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
                  *piVar29 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
                  lVar9 = (longlong)piVar29[1] * (longlong)iVar21;
                  lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
                  piVar29[1] = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
                  piVar29 = piVar29 + 2;
                } while (piVar29 < piVar23 + iVar25 * 2 + 8);
              }
              iVar31 = piVar23[iVar25 * 2];
              in_EAX[0x12] = piVar23[iVar25 * 2 + 1];
              in_EAX[0x11] = iVar31;
              iVar31 = piVar23[iVar25 * 2 + 2];
              in_EAX[0x14] = piVar23[iVar25 * 2 + 3];
              in_EAX[0x13] = iVar31;
              iVar31 = piVar23[iVar25 * 2 + 4];
              in_EAX[0x2f] = piVar23[iVar25 * 2 + 5];
              in_EAX[0x2e] = iVar31;
              iVar31 = piVar23[iVar25 * 2 + 6];
              in_EAX[0x31] = piVar23[iVar25 * 2 + 7];
              in_EAX[0x30] = iVar31;
            }
            if ((local_c4 & 2) == 0) {
              *(short *)(in_EAX + 0x21) = (short)in_EAX[0x21] + 4;
              iVar20 = FUN_00074d38();
              if (iVar20 != 0) goto LAB_0022483c;
            }
            FT_GlyphLoader_Add(iVar5);
          }
          else {
            uVar7 = *(undefined4 *)(*in_EAX + 100);
            iVar20 = FUN_0021dd20(&local_64,iVar31);
            if (iVar20 == 0) {
              if (0 < iVar31) {
                iVar20 = *(int *)(iVar21 + 0x3c);
                iVar24 = 0;
                do {
                  piVar23 = (int *)(iVar20 + iVar24 * 8);
                  *piVar23 = *piVar23 + *(int *)(local_64 + iVar24 * 8);
                  piVar23 = (int *)(iVar20 + 4 + iVar24 * 8);
                  *piVar23 = *piVar23 + *(int *)(local_64 + 4 + iVar24 * 8);
                  iVar24 = iVar24 + 1;
                } while (iVar24 < iVar31);
              }
              ft_mem_free(uVar7,local_64);
              goto LAB_0022460a;
            }
LAB_0022483c:
            local_d8 = iVar20;
          }
          goto LAB_00224150;
        }
      }
    }
LAB_0022425f:
    if (!bVar11) goto LAB_00224150;
  }
  else {
    if ((in_EAX[0x15] == 0) && (local_d8 = 8, *(int *)(*(int *)(iVar4 + 0x80) + 0x34) == 0))
    goto LAB_00224150;
    piVar23 = (int *)(in_EAX[0x15] + iVar31);
    local_d8 = (**(code **)(iVar4 + 0x200))();
    if (local_d8 != 0) {
      goto LAB_00224150;
    }
    puVar33 = puVar15;
    local_d8 = (**(code **)(iVar4 + 0x208))();
    if ((local_d8 == 0) && (param_2 == '\0')) {
      puVar15 = (uint *)in_EAX[7];
      bVar11 = true;
      goto LAB_00224225;
    }
  }
  (**(code **)(iVar4 + 0x204))();
LAB_00224150:
  if (bVar13) {
    piVar23 = *(int **)(*(int *)(iVar4 + 0x80) + 0x34);
    (**(code **)(*piVar23 + 4))(piVar23[1],&local_6c);
    return local_d8;
  }
  return local_d8;
}



/* 0x00215970 FUN_00225970 */

void FUN_00225970(void)

{
  uint in_EAX;
  int iVar1;
  int *in_EDX;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint local_18;
  int *local_14;
  
  if (1 < in_EAX) {
    local_18 = 1;
    do {
      local_14 = in_EDX + 1;
      iVar2 = *local_14;
      iVar1 = *in_EDX;
      if (iVar2 <= iVar1) {
        uVar4 = local_18;
        piVar5 = local_14;
        do {
          piVar3 = in_EDX;
          *piVar5 = iVar1;
          uVar4 = uVar4 - 1;
          *piVar3 = iVar2;
          if (uVar4 == 0) break;
          iVar2 = *piVar3;
          iVar1 = piVar3[-1];
          in_EDX = piVar3 + -1;
          piVar5 = piVar3;
        } while (iVar2 <= iVar1);
      }
      local_18 = local_18 + 1;
      in_EDX = local_14;
    } while (local_18 != in_EAX);
  }
  return;
}



/* 0x002159f0 FUN_002259f0 */

void FUN_002259f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  int iVar4;
  int *in_EDX;
  int *piVar5;
  int *local_20;
  uint local_1c;
  uint local_18;
  
  if (in_EAX < 2) {
    return;
  }
  local_18 = 1;
  do {
    iVar4 = in_EDX[3];
    if (iVar4 <= *in_EDX) {
      local_1c = local_18;
      piVar5 = in_EDX + 3;
      local_20 = in_EDX;
      do {
        local_1c = local_1c - 1;
        iVar2 = piVar5[1];
        iVar3 = piVar5[2];
        *piVar5 = *local_20;
        piVar5[1] = local_20[1];
        piVar5[2] = local_20[2];
        *local_20 = iVar4;
        local_20[1] = iVar2;
        local_20[2] = iVar3;
        if (local_1c == 0) break;
        iVar4 = *local_20;
        piVar1 = local_20 + -3;
        piVar5 = local_20;
        local_20 = piVar1;
      } while (iVar4 <= *piVar1);
    }
    local_18 = local_18 + 1;
    if (local_18 == in_EAX) {
      return;
    }
    in_EDX = in_EDX + 3;
  } while( true );
}



/* 0x00215ac0 FUN_00225ac0 */

void FUN_00225ac0(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int in_EDX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar1 = in_EAX + 0x20 + in_EDX * 0x1c;
  uVar9 = *(uint *)(iVar1 + 0x14);
  iVar4 = *(int *)(*(int *)(in_EAX + 0x6c) + 0x24);
  uVar2 = uVar9 + *(int *)(iVar1 + 0xc) * 0x30;
  iVar6 = iVar4 + 0xff;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  iVar6 = iVar6 >> 8;
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  iVar4 = iVar4 * 6000;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0x7ff;
  }
  if (uVar9 < uVar2) {
    iVar1 = *(int *)(iVar1 + 0x24);
    uVar8 = uVar9;
    do {
      while ((iVar1 != *(char *)(uVar8 + 1) || (*(int *)(uVar8 + 0x28) == *(int *)(uVar8 + 0x2c))))
      {
        uVar8 = uVar8 + 0x30;
        if (uVar2 <= uVar8) goto LAB_00225c00;
      }
      sVar3 = *(short *)(uVar8 + 2);
      uVar7 = uVar9;
      do {
        if ((*(char *)(uVar7 + 1) + iVar1 == 0) && ((int)sVar3 < (int)*(short *)(uVar7 + 2))) {
          iVar10 = (int)*(short *)(uVar8 + 6);
          if ((int)*(short *)(uVar7 + 6) <= (int)*(short *)(uVar8 + 6)) {
            iVar10 = (int)*(short *)(uVar7 + 6);
          }
          iVar5 = (int)*(short *)(uVar8 + 4);
          if ((int)*(short *)(uVar8 + 4) <= (int)*(short *)(uVar7 + 4)) {
            iVar5 = (int)*(short *)(uVar7 + 4);
          }
          if (iVar6 <= iVar10 - iVar5) {
            iVar10 = ((int)*(short *)(uVar7 + 2) - (int)sVar3) + (iVar4 >> 0xb) / (iVar10 - iVar5);
            if (iVar10 < *(int *)(uVar8 + 0x20)) {
              *(int *)(uVar8 + 0x20) = iVar10;
              *(uint *)(uVar8 + 0x14) = uVar7;
            }
            if (iVar10 < *(int *)(uVar7 + 0x20)) {
              *(int *)(uVar7 + 0x20) = iVar10;
              *(uint *)(uVar7 + 0x14) = uVar8;
            }
          }
        }
        uVar7 = uVar7 + 0x30;
      } while (uVar7 < uVar2);
      uVar8 = uVar8 + 0x30;
    } while (uVar8 < uVar2);
LAB_00225c00:
    do {
      iVar1 = *(int *)(uVar9 + 0x14);
      if ((iVar1 != 0) && (*(uint *)(iVar1 + 0x14) != uVar9)) {
        *(undefined4 *)(uVar9 + 0x14) = 0;
        *(undefined4 *)(uVar9 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
      }
      uVar9 = uVar9 + 0x30;
    } while (uVar9 < uVar2);
  }
  return;
}



/* 0x00215cd0 FUN_00225cd0 */

void FUN_00225cd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int in_EAX;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int in_EDX;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  short *local_2c;
  int local_28;
  int *local_1c;
  
  iVar5 = in_EAX + param_1 * 0x1c;
  local_2c = *(short **)(iVar5 + 0x40);
  psVar6 = local_2c + *(int *)(iVar5 + 0x38) * 0x18;
  iVar1 = in_EDX + 0x20 + param_1 * 0x154;
  iVar2 = *(int *)(iVar1 + 8);
  lVar4 = (longlong)(int)(*(uint *)(in_EDX + 0x24) / 0x28) * (longlong)iVar2;
  lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
  iVar7 = ((uint)lVar4 >> 0x10) + (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
  if (0x20 < iVar7) {
    iVar7 = 0x20;
  }
  if (local_2c < psVar6) {
    iVar3 = *(int *)(iVar1 + 0xe0);
    do {
      if (iVar3 != 0) {
        iVar13 = 0;
        local_1c = (int *)0x0;
        piVar14 = (int *)(iVar1 + 0xe4);
        local_28 = iVar7;
        do {
          if ((piVar14[6] & 1U) != 0) {
            if (((piVar14[6] & 6U) != 0) !=
                ((int)*(char *)((int)local_2c + 0xd) == *(int *)(iVar5 + 0x44))) {
              uVar11 = (int)*local_2c - piVar14[3];
              uVar8 = (int)*local_2c - *piVar14;
              uVar10 = (int)uVar8 >> 0x1f;
              iVar9 = (uVar8 ^ uVar10) - uVar10;
              uVar8 = (int)uVar11 >> 0x1f;
              iVar12 = (uVar11 ^ uVar8) - uVar8;
              piVar15 = piVar14;
              if (iVar12 < iVar9) {
                piVar15 = piVar14 + 3;
                iVar9 = iVar12;
              }
              lVar4 = (longlong)iVar9 * (longlong)iVar2;
              lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
              iVar9 = ((uint)lVar4 >> 0x10) + (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
              if (iVar9 < local_28) {
                local_28 = iVar9;
                local_1c = piVar15;
              }
            }
          }
          iVar13 = iVar13 + 1;
          piVar14 = piVar14 + 7;
        } while (iVar13 != iVar3);
        if (local_1c != (int *)0x0) {
          *(int **)(local_2c + 10) = local_1c;
        }
      }
      local_2c = local_2c + 0x18;
    } while (local_2c < psVar6);
  }
  return;
}



/* 0x00215ef0 FUN_00225ef0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00225ef0(void)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  ushort uVar8;
  undefined4 *in_EAX;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  short sVar16;
  short *in_EDX;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  short *psVar23;
  ushort *puVar24;
  char cVar25;
  uint uVar26;
  ushort *local_64;
  byte *local_60;
  char local_59;
  ushort *local_54;
  uint local_50;
  uint local_4c;
  ushort *local_40;
  int local_38;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x225efb;
  iVar14 = in_EAX[1];
  sVar16 = *in_EDX;
  iVar13 = in_EAX[3];
  uVar10 = *in_EAX;
  iVar17 = in_EAX[2];
  local_20[0] = 0;
  in_EAX[6] = 0;
  iVar2 = in_EAX[4];
  in_EAX[9] = 0;
  in_EAX[0xb] = 0;
  in_EAX[0xe] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x15] = 0;
  if ((uint)in_EAX[8] < (uint)(int)sVar16) {
    uVar21 = (int)sVar16 + 3U & 0xfffffffc;
    uVar15 = ft_mem_realloc(uVar10,4,in_EAX[8],uVar21,in_EAX[10],local_20);
    in_EAX[10] = uVar15;
    if (local_20[0] != 0) {
      return local_20[0];
    }
    in_EAX[8] = uVar21;
  }
  iVar9 = (int)in_EDX[1];
  if ((uint)in_EAX[5] < iVar9 + 2U) {
    uVar21 = iVar9 + 0xbU & 0xfffffff8;
    uVar10 = ft_mem_realloc(uVar10,0x28,in_EAX[5],uVar21,in_EAX[7],local_20);
    in_EAX[7] = uVar10;
    if (local_20[0] != 0) {
      return local_20[0];
    }
    in_EAX[5] = uVar21;
    iVar9 = (int)in_EDX[1];
  }
  in_EAX[6] = iVar9;
  sVar16 = *in_EDX;
  in_EAX[0x11] = 2;
  in_EAX[0x18] = 0xffffffff;
  in_EAX[9] = (int)sVar16;
  iVar9 = FT_Outline_Get_Orientation(in_EDX);
  if (iVar9 == 1) {
    in_EAX[0x11] = 0xfffffffe;
    in_EAX[0x18] = 1;
  }
  in_EAX[0x1c] = 0;
  in_EAX[0x1d] = 0;
  in_EAX[1] = iVar14;
  in_EAX[3] = iVar13;
  in_EAX[2] = iVar17;
  in_EAX[4] = iVar2;
  puVar24 = (ushort *)in_EAX[7];
  if (in_EAX[6] != 0) {
    local_38 = 0;
    puVar1 = puVar24 + in_EAX[6] * 0x14;
    piVar18 = *(int **)(in_EDX + 2);
    local_60 = *(byte **)(in_EDX + 4);
    psVar23 = *(short **)(in_EDX + 6);
    local_64 = puVar24 + *psVar23 * 0x14;
    if (puVar24 < puVar1) {
      puVar22 = puVar24;
      local_40 = local_64;
      do {
        iVar9 = *piVar18;
        puVar22[6] = (ushort)iVar9;
        iVar3 = piVar18[1];
        puVar22[7] = (ushort)iVar3;
        lVar5 = (longlong)iVar9 * (longlong)iVar14;
        lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
        iVar9 = ((uint)lVar5 >> 0x10) + (int)((ulonglong)lVar5 >> 0x20) * 0x10000 + iVar17;
        *(int *)(puVar22 + 8) = iVar9;
        *(int *)(puVar22 + 2) = iVar9;
        lVar5 = (longlong)iVar3 * (longlong)iVar13;
        lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
        iVar9 = iVar2 + ((uint)lVar5 >> 0x10) + (int)((ulonglong)lVar5 >> 0x20) * 0x10000;
        *(int *)(puVar22 + 10) = iVar9;
        *(int *)(puVar22 + 4) = iVar9;
        if ((*local_60 & 3) == 0) {
          *puVar22 = 1;
        }
        else {
          *puVar22 = (ushort)((*local_60 & 3) == 2) * 2;
        }
        *(ushort **)(puVar22 + 0x12) = local_64;
        *(ushort **)(local_64 + 0x10) = puVar22;
        local_64 = puVar22;
        if (puVar22 == local_40) {
          local_38 = local_38 + 1;
          if (local_38 < *in_EDX) {
            local_64 = puVar24 + psVar23[local_38] * 0x14;
            local_40 = puVar24 + psVar23[local_38] * 0x14;
          }
          else {
            local_40 = puVar22;
          }
        }
        puVar22 = puVar22 + 0x14;
        piVar18 = piVar18 + 2;
        local_60 = local_60 + 1;
      } while (puVar22 < puVar1);
    }
    puVar4 = (undefined4 *)in_EAX[10];
    iVar14 = in_EAX[9];
    sVar16 = 0;
    if (puVar4 < puVar4 + iVar14) {
      puVar11 = puVar4;
      do {
        puVar12 = puVar11 + 1;
        *puVar11 = puVar24 + sVar16 * 0x14;
        sVar16 = *psVar23 + 1;
        puVar11 = puVar12;
        psVar23 = psVar23 + 1;
      } while (puVar12 < puVar4 + iVar14);
    }
    if (puVar24 < puVar1) {
      uVar21 = 0;
      uVar19 = 0;
      local_54 = puVar24;
      local_59 = '\x04';
      do {
        if (puVar24 == local_54) {
          iVar14 = *(int *)(puVar24 + 0x12);
          iVar17 = (int)(short)puVar24[6];
          local_4c = iVar17 - *(short *)(iVar14 + 0xc);
          iVar13 = (int)(short)puVar24[7];
          local_50 = iVar13 - *(short *)(iVar14 + 0xe);
          uVar21 = local_4c;
          uVar19 = local_50;
          if ((int)local_50 < (int)local_4c) {
            if ((int)local_50 < (int)-local_4c) {
              local_60._0_1_ = -2;
            }
            else {
              local_60._0_1_ = '\x01';
              uVar21 = local_50;
              uVar19 = local_4c;
            }
          }
          else if ((int)local_50 < (int)-local_4c) {
            local_60._0_1_ = -1;
            uVar21 = local_50;
            uVar19 = -local_4c;
          }
          else {
            local_60._0_1_ = '\x02';
          }
          uVar20 = (int)(uVar21 * 0xe) >> 0x1f;
          local_59 = (char)local_60;
          if ((int)((uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f)) <=
              (int)((uVar21 * 0xe ^ uVar20) - uVar20)) {
            local_59 = '\x04';
          }
          local_54 = (ushort *)(iVar14 + 0x28);
        }
        else {
          iVar17 = (int)(short)puVar24[6];
          iVar13 = (int)(short)puVar24[7];
          local_50 = uVar21;
          local_4c = uVar19;
        }
        *(char *)(puVar24 + 1) = local_59;
        uVar19 = *(short *)(*(int *)(puVar24 + 0x10) + 0xc) - iVar17;
        uVar21 = *(short *)(*(int *)(puVar24 + 0x10) + 0xe) - iVar13;
        uVar20 = uVar19;
        if ((int)uVar21 < (int)uVar19) {
          if ((int)uVar21 < (int)-uVar19) {
            cVar6 = -2;
            uVar26 = uVar21;
          }
          else {
            cVar6 = '\x01';
            uVar20 = uVar21;
            uVar26 = uVar19;
          }
        }
        else {
          uVar26 = -uVar19;
          if ((int)uVar21 < (int)uVar26) {
            cVar6 = -1;
            uVar20 = uVar21;
          }
          else {
            cVar6 = '\x02';
            uVar26 = uVar21;
          }
        }
        iVar13 = (uVar26 ^ (int)uVar26 >> 0x1f) - ((int)uVar26 >> 0x1f);
        uVar26 = (int)(uVar20 * 0xe) >> 0x1f;
        iVar14 = (uVar20 * 0xe ^ uVar26) - uVar26;
        cVar25 = '\x04';
        if (iVar14 < iVar13) {
          cVar25 = cVar6;
        }
        cVar7 = '\x04';
        if (iVar14 < iVar13) {
          cVar7 = cVar6;
        }
        *(char *)((int)puVar24 + 3) = cVar25;
        uVar8 = *puVar24;
        if ((uVar8 & 3) == 0) {
          if (cVar25 == local_59) {
            if (local_59 == '\x04') {
              iVar14 = ft_corner_is_flat(local_4c,local_50,uVar19,uVar21);
              if (iVar14 == 0) goto LAB_00226282;
              uVar8 = *puVar24;
            }
            goto LAB_00226330;
          }
          if ((int)local_59 + (int)cVar25 == 0) goto LAB_00226330;
        }
        else {
LAB_00226330:
          *puVar24 = uVar8 | 0x100;
        }
LAB_00226282:
        puVar24 = puVar24 + 0x14;
        local_59 = cVar7;
      } while (puVar24 < puVar1);
    }
  }
  return local_20[0];
}



/* 0x002164b0 FUN_002264b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002264b0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  undefined4 *in_EAX;
  uint uVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  ushort *puVar15;
  int in_EDX;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  ushort *local_84;
  uint local_7c;
  undefined4 *local_70;
  int local_50;
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2264c5;
  uVar6 = *in_EAX;
  piVar1 = in_EAX + in_EDX * 7 + 0xb;
  local_70 = (undefined4 *)in_EAX[10];
  puVar2 = local_70 + in_EAX[9];
  puVar18 = local_4c;
  for (iVar14 = 0xc; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar18 = 0;
    puVar18 = puVar18 + 1;
  }
  local_2c = 32000;
  iVar14 = in_EAX[6];
  uVar17 = (in_EAX[in_EDX * 7 + 0x11] ^ (int)in_EAX[in_EDX * 7 + 0x11] >> 0x1f) -
           ((int)in_EAX[in_EDX * 7 + 0x11] >> 0x1f);
  in_EAX[in_EDX * 7 + 0xb] = 0;
  uVar11 = in_EAX[7];
  uVar16 = uVar11 + iVar14 * 0x28;
  if (in_EDX == 0) {
    for (; uVar11 < uVar16; uVar11 = uVar11 + 0x28) {
      *(int *)(uVar11 + 0x18) = (int)*(short *)(uVar11 + 0xc);
      *(int *)(uVar11 + 0x1c) = (int)*(short *)(uVar11 + 0xe);
    }
  }
  else {
    for (; uVar11 < uVar16; uVar11 = uVar11 + 0x28) {
      *(int *)(uVar11 + 0x18) = (int)*(short *)(uVar11 + 0xe);
      *(int *)(uVar11 + 0x1c) = (int)*(short *)(uVar11 + 0xc);
    }
  }
  pbVar19 = (byte *)0x0;
  local_7c = uVar17;
  if (puVar2 <= local_70) {
    return 0;
  }
  do {
    local_84 = (ushort *)*local_70;
    puVar15 = *(ushort **)(local_84 + 0x12);
    if (local_84 != puVar15) {
      cVar3 = *(char *)((int)puVar15 + 3);
      uVar16 = (int)cVar3 >> 0x1f;
      if ((((int)cVar3 ^ uVar16) - uVar16 == uVar17) &&
         (uVar16 = (int)*(char *)((int)local_84 + 3) >> 0x1f,
         ((int)*(char *)((int)local_84 + 3) ^ uVar16) - uVar16 == uVar17)) {
        while (uVar16 = (int)cVar3 >> 0x1f, ((int)cVar3 ^ uVar16) - uVar16 == uVar17) {
          if (local_84 == puVar15) goto LAB_002265b8;
          puVar15 = *(ushort **)(puVar15 + 0x12);
          cVar3 = *(char *)((int)puVar15 + 3);
        }
        local_84 = *(ushort **)(puVar15 + 0x10);
      }
LAB_002265b8:
      iVar14 = -32000;
      bVar10 = false;
      iVar12 = 32000;
      bVar9 = false;
      puVar15 = local_84;
      do {
        if (bVar9) {
          iVar7 = *(int *)(puVar15 + 0xc);
          if (iVar7 < iVar12) {
            iVar12 = iVar7;
          }
          if (iVar14 < iVar7) {
            iVar14 = iVar7;
          }
          if (((int)*(char *)((int)puVar15 + 3) != local_7c) || (local_84 == puVar15)) {
            *(ushort **)(pbVar19 + 0x2c) = puVar15;
            uVar5 = *puVar15;
            *(short *)(pbVar19 + 2) = (short)(iVar12 + iVar14 >> 1);
            if (((uVar5 | **(ushort **)(pbVar19 + 0x28)) & 3) != 0) {
              *pbVar19 = *pbVar19 | 1;
            }
            iVar14 = *(int *)(puVar15 + 0xe);
            iVar7 = *(int *)(*(ushort **)(pbVar19 + 0x28) + 0xe);
            if (iVar7 < iVar14) {
              sVar13 = (short)iVar14 - (short)iVar7;
              iVar12 = iVar7;
            }
            else {
              iVar12 = iVar14;
              if (iVar14 < iVar7) {
                sVar13 = (short)iVar7 - (short)iVar14;
                iVar14 = iVar7;
              }
              else {
                sVar13 = 0;
              }
            }
            *(short *)(pbVar19 + 4) = (short)iVar12;
            *(short *)(pbVar19 + 6) = (short)iVar14;
            *(short *)(pbVar19 + 8) = sVar13;
            pbVar19 = (byte *)0x0;
            goto LAB_002265e2;
          }
        }
        else {
LAB_002265e2:
          if (local_84 == puVar15) {
            if (bVar10) break;
            bVar10 = true;
          }
          bVar4 = *(byte *)((int)puVar15 + 3);
          uVar16 = (uint)(char)bVar4;
          if (((int)uVar16 >> 0x1f ^ uVar16) - ((int)uVar16 >> 0x1f) == uVar17) {
            local_50 = 0;
            iVar14 = *piVar1;
            iVar12 = in_EAX[in_EDX * 7 + 0xc];
            if (iVar14 < iVar12) {
              iVar12 = in_EAX[in_EDX * 7 + 0xd];
            }
            else {
              if (0x2aaaaa9 < iVar12) {
                return 0x40;
              }
              iVar14 = iVar12 + 4 + (iVar12 >> 2);
              if ((0x2aaaaaa < iVar14) || (iVar14 < iVar12)) {
                iVar14 = 0x2aaaaaa;
              }
              iVar12 = ft_mem_realloc(uVar6,0x30,iVar12,iVar14,in_EAX[in_EDX * 7 + 0xd],&local_50);
              in_EAX[in_EDX * 7 + 0xd] = iVar12;
              if (local_50 != 0) {
                return local_50;
              }
              in_EAX[in_EDX * 7 + 0xc] = iVar14;
              iVar14 = *piVar1;
            }
            bVar9 = true;
            *piVar1 = iVar14 + 1;
            pbVar19 = (byte *)(iVar14 * 0x30 + iVar12);
            *(undefined4 *)pbVar19 = local_4c[0];
            *(undefined4 *)(pbVar19 + 4) = local_4c[1];
            *(undefined4 *)(pbVar19 + 8) = local_4c[2];
            *(undefined4 *)(pbVar19 + 0xc) = local_4c[3];
            *(undefined4 *)(pbVar19 + 0x10) = local_3c;
            *(undefined4 *)(pbVar19 + 0x14) = local_38;
            *(undefined4 *)(pbVar19 + 0x18) = local_34;
            *(undefined4 *)(pbVar19 + 0x1c) = local_30;
            *(undefined4 *)(pbVar19 + 0x20) = local_2c;
            *(undefined4 *)(pbVar19 + 0x24) = local_28;
            *(undefined4 *)(pbVar19 + 0x28) = local_24;
            *(undefined4 *)(pbVar19 + 0x2c) = local_20;
            pbVar19[1] = bVar4;
            iVar12 = *(int *)(puVar15 + 0xc);
            *(ushort **)(pbVar19 + 0x28) = puVar15;
            *(ushort **)(pbVar19 + 0x2c) = puVar15;
            iVar14 = iVar12;
            local_7c = uVar16;
          }
          else {
            bVar9 = false;
          }
        }
        puVar15 = *(ushort **)(puVar15 + 0x10);
      } while( true );
    }
    local_70 = local_70 + 1;
  } while (local_70 < puVar2);
  uVar16 = in_EAX[in_EDX * 7 + 0xd];
  uVar17 = in_EAX[in_EDX * 7 + 0xb] * 0x30 + uVar16;
joined_r0x002267fc:
  if (uVar17 <= uVar16) {
    return 0;
  }
  do {
    iVar14 = *(int *)(uVar16 + 0x28);
    iVar12 = *(int *)(uVar16 + 0x2c);
    iVar7 = *(int *)(iVar14 + 0x1c);
    iVar8 = *(int *)(iVar12 + 0x1c);
    if (iVar14 != iVar12) {
      iVar14 = *(int *)(*(int *)(iVar14 + 0x24) + 0x1c);
      if (iVar7 < iVar8) {
        if (iVar14 < iVar7) {
          *(short *)(uVar16 + 8) = *(short *)(uVar16 + 8) + (short)(iVar7 - iVar14 >> 1);
        }
        iVar14 = *(int *)(*(int *)(iVar12 + 0x20) + 0x1c);
        if (iVar8 < iVar14) {
          *(short *)(uVar16 + 8) = *(short *)(uVar16 + 8) + (short)(iVar14 - iVar8 >> 1);
        }
      }
      else {
        if (iVar7 < iVar14) {
          *(short *)(uVar16 + 8) = *(short *)(uVar16 + 8) + (short)(iVar14 - iVar7 >> 1);
        }
        iVar14 = *(int *)(*(int *)(iVar12 + 0x20) + 0x1c);
        if (iVar14 < iVar8) break;
      }
    }
    uVar16 = uVar16 + 0x30;
    if (uVar17 <= uVar16) {
      return 0;
    }
  } while( true );
  *(short *)(uVar16 + 8) = *(short *)(uVar16 + 8) + (short)(iVar8 - iVar14 >> 1);
  uVar16 = uVar16 + 0x30;
  goto joined_r0x002267fc;
}



/* 0x00216920 FUN_00226920 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00226920(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int in_EDX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  byte bVar9;
  int local_20 [3];
  undefined4 uStack_14;
  
  bVar9 = 0;
  uStack_14 = 0x22692b;
  iVar6 = *(int *)(in_EAX + 0xc);
  iVar1 = *(int *)(in_EAX + 0x10);
  local_20[0] = 0;
  if (iVar6 < iVar1) {
    puVar7 = *(undefined4 **)(in_EAX + 0x14);
  }
  else {
    if (0x2aaaaa9 < iVar1) {
      *param_3 = 0;
      return 0x40;
    }
    iVar6 = iVar1 + 4 + (iVar1 >> 2);
    if ((0x2aaaaaa < iVar6) || (iVar6 < iVar1)) {
      iVar6 = 0x2aaaaaa;
    }
    puVar7 = (undefined4 *)
             ft_mem_realloc(param_2,0x30,iVar1,iVar6,*(undefined4 *)(in_EAX + 0x14),local_20);
    *(undefined4 **)(in_EAX + 0x14) = puVar7;
    if (local_20[0] != 0) {
      *param_3 = 0;
      return local_20[0];
    }
    *(int *)(in_EAX + 0x10) = iVar6;
    iVar6 = *(int *)(in_EAX + 0xc);
  }
  puVar4 = puVar7 + iVar6 * 0xc;
  puVar5 = puVar4;
  if ((puVar7 < puVar4) && (iVar1 = (int)*(short *)(puVar4 + -0xc), in_EDX <= iVar1)) {
    while ((iVar1 != in_EDX || (puVar5 = puVar4, *(int *)(in_EAX + 0x18) != param_1))) {
      puVar5 = puVar4 + -0xc;
      *puVar4 = puVar4[-0xc];
      puVar4[1] = puVar4[-0xb];
      puVar4[2] = puVar4[-10];
      puVar4[3] = puVar4[-9];
      puVar4[4] = puVar4[-8];
      puVar4[5] = puVar4[-7];
      puVar4[6] = puVar4[-6];
      puVar4[7] = puVar4[-5];
      puVar4[8] = puVar4[-4];
      puVar4[9] = puVar4[-3];
      puVar4[10] = puVar4[-2];
      puVar4[0xb] = puVar4[-1];
      if ((puVar5 <= puVar7) ||
         (iVar1 = (int)*(short *)(puVar4 + -0x18), puVar4 = puVar5, iVar1 < in_EDX)) break;
    }
    iVar6 = *(int *)(in_EAX + 0xc);
  }
  bVar8 = ((uint)puVar5 & 1) != 0;
  *(int *)(in_EAX + 0xc) = iVar6 + 1;
  uVar3 = 0x30;
  puVar7 = puVar5;
  if (bVar8) {
    *(undefined1 *)puVar5 = 0;
    puVar7 = (undefined4 *)((int)puVar5 + 1);
    uVar3 = 0x2f;
  }
  if (((uint)puVar7 & 2) != 0) {
    *(undefined2 *)puVar7 = 0;
    uVar3 = uVar3 - 2;
    puVar7 = (undefined4 *)((int)puVar7 + 2);
  }
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + (uint)bVar9 * -2 + 1;
  }
  if ((uVar3 & 2) != 0) {
    *(undefined2 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 2);
  }
  if (bVar8) {
    *(undefined1 *)puVar7 = 0;
  }
  *(short *)puVar5 = (short)in_EDX;
  *(undefined1 *)((int)puVar5 + 0xd) = (undefined1)param_1;
  *param_3 = puVar5;
  return local_20[0];
}



/* 0x00216b20 FUN_00226b20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00226b20(int param_1)

{
  int iVar1;
  longlong lVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EDX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  iVar3 = in_EAX + param_1 * 0x154;
  iVar6 = *(int *)(in_EDX + 8);
  iVar9 = iVar3 + 0x28;
  iVar1 = *(int *)(in_EDX + 0x10);
  if (param_1 == 0) {
    iVar6 = *(int *)(in_EDX + 4);
    iVar1 = *(int *)(in_EDX + 0xc);
  }
  if ((*(int *)(iVar3 + 0x174) != iVar6) || (*(int *)(iVar3 + 0x178) != iVar1)) {
    *(int *)(iVar3 + 0x174) = iVar6;
    *(int *)(iVar3 + 0x178) = iVar1;
    *(int *)(iVar3 + 0x28) = iVar6;
    *(int *)(iVar3 + 0x2c) = iVar1;
    if (*(int *)(iVar3 + 0x100) != 0) {
      uVar10 = 0;
      do {
        lVar2 = (longlong)*(int *)(iVar9 + 0xdc) * (longlong)iVar6;
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
        iVar5 = iVar1 + ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        *(int *)(iVar9 + 0xe0) = iVar5;
        *(int *)(iVar9 + 0xe4) = iVar5;
        lVar2 = (longlong)*(int *)(iVar9 + 0xe8) * (longlong)iVar6;
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
        iVar4 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + iVar1;
        *(uint *)(iVar9 + 0xf4) = *(uint *)(iVar9 + 0xf4) & 0xfffffffe;
        *(int *)(iVar9 + 0xec) = iVar4;
        *(int *)(iVar9 + 0xf0) = iVar4;
        lVar2 = (longlong)(*(int *)(iVar9 + 0xdc) - *(int *)(iVar9 + 0xe8)) * (longlong)iVar6;
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
        if (((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + 0x30 < 0x61) {
          uVar7 = iVar5 + 0x20U & 0xffffffc0;
          *(uint *)(iVar9 + 0xe4) = uVar7;
          iVar5 = FT_DivFix(uVar7,iVar6);
          uVar8 = iVar5 - *(int *)(iVar9 + 0xe8);
          lVar2 = (longlong)(int)(((int)uVar8 >> 0x1f ^ uVar8) - ((int)uVar8 >> 0x1f)) *
                  (longlong)iVar6;
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          iVar5 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
          uVar7 = 0;
          if (0x1f < iVar5) {
            uVar7 = iVar5 + 0x20U & 0xffffffc0;
          }
          if ((int)uVar8 < 0) {
            uVar7 = -uVar7;
          }
          *(uint *)(iVar9 + 0xf4) = *(uint *)(iVar9 + 0xf4) | 1;
          *(uint *)(iVar9 + 0xf0) = *(int *)(iVar9 + 0xe4) - uVar7;
        }
        uVar10 = uVar10 + 1;
        iVar9 = iVar9 + 0x1c;
      } while (uVar10 < *(uint *)(iVar3 + 0x100));
    }
  }
  return;
}



/* 0x00216d80 FUN_00226d80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00226d80(int param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_EDX;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int local_2c;
  int local_24;
  
  iVar2 = *(int *)(in_EDX + 8);
  iVar4 = *(int *)(in_EDX + 0x10);
  if (param_1 == 0) {
    iVar4 = *(int *)(in_EDX + 0xc);
  }
  local_2c = *(int *)(in_EDX + 4);
  if (param_1 != 0) {
    local_2c = iVar2;
  }
  iVar1 = in_EAX + 0x20 + param_1 * 0x18c;
  iVar11 = iVar1 + 8;
  if ((*(int *)(iVar1 + 0x18c) == local_2c) && (*(int *)(iVar1 + 400) == iVar4)) {
    return;
  }
  iVar8 = *(int *)(in_EAX + 0x28c);
  *(int *)(iVar1 + 0x18c) = local_2c;
  *(int *)(iVar1 + 400) = iVar4;
  if (iVar8 == 0) {
LAB_00226e2d:
    *(int *)(iVar1 + 8) = local_2c;
    *(int *)(iVar1 + 0xc) = iVar4;
    if (param_1 == 0) {
      *(int *)(in_EAX + 8) = local_2c;
      *(int *)(in_EAX + 0x10) = iVar4;
      goto LAB_00226e51;
    }
  }
  else {
    iVar5 = 0;
    puVar9 = (uint *)(in_EAX + 0x2c4);
    if ((*(byte *)(in_EAX + 0x2a8) & 4) == 0) {
      do {
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar8) goto LAB_00226e2d;
        uVar7 = *puVar9;
        puVar9 = puVar9 + 7;
      } while ((uVar7 & 4) == 0);
    }
    else {
      iVar5 = 0;
    }
    lVar3 = (longlong)*(int *)(in_EAX + 0x29c + iVar5 * 0x1c) * (longlong)iVar2;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    uVar7 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    uVar10 = uVar7 + 0x28 & 0xffffffc0;
    if ((uVar10 == uVar7) || (param_1 != 1)) goto LAB_00226e2d;
    local_2c = FT_MulDiv(local_2c,uVar10,uVar7);
    *(int *)(iVar1 + 8) = local_2c;
    *(int *)(iVar1 + 0xc) = iVar4;
  }
  *(int *)(in_EAX + 0xc) = local_2c;
  *(int *)(in_EAX + 0x14) = iVar4;
LAB_00226e51:
  iVar5 = 0;
  iVar2 = *(int *)(iVar1 + 0x10);
  iVar8 = iVar11;
  if (iVar2 != 0) {
    do {
      lVar3 = (longlong)*(int *)(iVar8 + 0xc) * (longlong)local_2c;
      lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
      iVar6 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
      iVar5 = iVar5 + 1;
      *(int *)(iVar8 + 0x10) = iVar6;
      *(int *)(iVar8 + 0x14) = iVar6;
      iVar8 = iVar8 + 0xc;
    } while (iVar5 != iVar2);
  }
  lVar3 = (longlong)*(int *)(iVar1 + 0xd8) * (longlong)local_2c;
  lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
  *(bool *)(iVar1 + 0xdc) =
       (int)(((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) < 0x28;
  if ((param_1 != 1) || (iVar2 = *(int *)(iVar1 + 0xe0), iVar2 == 0)) {
    return;
  }
  local_24 = 0;
  do {
    lVar3 = (longlong)*(int *)(iVar11 + 0xdc) * (longlong)local_2c;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    iVar1 = iVar4 + ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    *(int *)(iVar11 + 0xe0) = iVar1;
    *(int *)(iVar11 + 0xe4) = iVar1;
    lVar3 = (longlong)*(int *)(iVar11 + 0xe8) * (longlong)local_2c;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    iVar8 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar4;
    *(int *)(iVar11 + 0xec) = iVar8;
    *(int *)(iVar11 + 0xf0) = iVar8;
    uVar10 = *(uint *)(iVar11 + 0xf4) & 0xfffffffe;
    *(uint *)(iVar11 + 0xf4) = uVar10;
    lVar3 = (longlong)(*(int *)(iVar11 + 0xdc) - *(int *)(iVar11 + 0xe8)) * (longlong)local_2c;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    uVar7 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    if (uVar7 + 0x30 < 0x61) {
      iVar8 = 0;
      if ((0x1f < (int)(((int)uVar7 >> 0x1f ^ uVar7) - ((int)uVar7 >> 0x1f))) &&
         (iVar8 = 0x20, 0x2f < iVar4)) {
        iVar8 = 0x40;
      }
      if ((int)uVar7 < 0) {
        iVar8 = -iVar8;
      }
      uVar7 = iVar1 + 0x20U & 0xffffffc0;
      *(uint *)(iVar11 + 0xe4) = uVar7;
      *(uint *)(iVar11 + 0xf4) = uVar10 | 1;
      *(uint *)(iVar11 + 0xf0) = uVar7 - iVar8;
    }
    local_24 = local_24 + 1;
    iVar11 = iVar11 + 0x1c;
  } while (local_24 != iVar2);
  return;
}



/* 0x00217100 FUN_00227100 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00227100(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  
  if ((in_EAX != (int *)0x0) && (iVar1 = *in_EAX, iVar1 != 0)) {
    iVar2 = 0;
    piVar3 = in_EAX;
    do {
      piVar3[0xb] = 0;
      piVar3[0xc] = 0;
      ft_mem_free(iVar1,piVar3[0xd]);
      piVar3[0xd] = 0;
      piVar3[0xe] = 0;
      piVar3[0xf] = 0;
      ft_mem_free(iVar1,piVar3[0x10]);
      piVar3[0x10] = 0;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 7;
    } while (iVar2 != 2);
    ft_mem_free(iVar1,in_EAX[10]);
    in_EAX[10] = 0;
    in_EAX[8] = 0;
    in_EAX[9] = 0;
    ft_mem_free(iVar1,in_EAX[7]);
    in_EAX[7] = 0;
    in_EAX[6] = 0;
    in_EAX[5] = 0;
    *in_EAX = 0;
  }
  return;
}



/* 0x00217270 FUN_00227270 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00227270(uint param_1,int *param_2,int param_3)

{
  uint uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  int *in_EAX;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  ushort uVar17;
  int in_EDX;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  uint local_7c;
  int local_74;
  int local_6c;
  int local_68;
  int local_38;
  int local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22727b;
  piVar3 = (int *)in_EAX[0x21];
  iVar4 = in_EAX[2];
  iVar5 = *(int *)(*in_EAX + 0x54);
  piVar6 = *(int **)(iVar5 + 0x9c);
  piVar16 = param_2;
  iVar11 = FT_Load_Glyph(*in_EAX,param_1,param_2);
  if (iVar11 != 0) {
    return iVar11;
  }
  iVar11 = piVar6[2];
  *(char *)(in_EAX + 0x22) = (char)iVar11;
  if ((char)iVar11 != '\0') {
    local_24 = piVar6[6];
    local_28 = piVar6[5];
    local_30 = piVar6[3];
    local_2c = piVar6[4];
    in_EAX[0x26] = local_24;
    iVar11 = piVar6[8];
    iVar20 = piVar6[7];
    in_EAX[0x25] = local_28;
    in_EAX[0x27] = iVar20;
    in_EAX[0x23] = local_30;
    in_EAX[0x24] = local_2c;
    in_EAX[0x28] = iVar11;
    FT_Matrix_Invert(&local_30);
    FT_Vector_Transform(in_EAX + 0x27,&local_30);
  }
  *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar5 + 0x34);
  local_6c = 0;
  if (*(int *)(iVar5 + 0x48) == 0x636f6d70) {
    sVar2 = *(short *)(iVar4 + 0x16);
    iVar11 = *(int *)(iVar5 + 0x80);
    iVar20 = FT_GlyphLoader_CheckSubGlyphs(iVar4,iVar11);
    if (iVar20 != 0) {
      return iVar20;
    }
    piVar16 = (int *)(iVar11 << 5);
    memcpy(*(void **)(iVar4 + 0x58),*(void **)(iVar5 + 0x84),(size_t)piVar16);
    *(int *)(iVar4 + 0x54) = iVar11;
    if (iVar11 != 0) {
      local_74 = *(int *)(iVar4 + 0x30) << 5;
      local_68 = 0;
      do {
        iVar20 = in_EAX[0x2a];
        iVar15 = in_EAX[0x29];
        iVar12 = in_EAX[0x2b];
        iVar13 = in_EAX[0x2c];
        uVar21 = (uint)*(short *)(iVar4 + 0x16);
        iVar19 = FUN_00227270(*(undefined4 *)(*(int *)(iVar4 + 0x34) + local_74),param_2,param_3 + 1
                             );
        if (iVar19 != 0) {
          return iVar19;
        }
        iVar19 = local_74 + *(int *)(iVar4 + 0x34);
        uVar17 = *(ushort *)(iVar19 + 4);
        if ((uVar17 & 0x200) == 0) {
          in_EAX[0x29] = iVar15;
          in_EAX[0x2a] = iVar20;
          in_EAX[0x2b] = iVar12;
          in_EAX[0x2c] = iVar13;
          uVar17 = *(ushort *)(iVar19 + 4);
        }
        uVar14 = (int)*(short *)(iVar4 + 0x16) - uVar21;
        if ((uVar17 & 200) != 0) {
          uVar18 = *(int *)(iVar4 + 0x18) + uVar21 * 8;
          uVar1 = uVar18 + uVar14 * 8;
          if (uVar18 < uVar1) {
            do {
              uVar22 = uVar18 + 8;
              FT_Vector_Transform(uVar18,iVar19 + 0x10);
              uVar18 = uVar22;
            } while (uVar22 < uVar1);
            uVar17 = *(ushort *)(iVar19 + 4);
          }
        }
        if ((uVar17 & 2) == 0) {
          uVar18 = *(int *)(iVar19 + 8) + (int)sVar2;
          if ((uVar21 <= uVar18) || (uVar14 <= *(uint *)(iVar19 + 0xc))) {
            return 0x15;
          }
          piVar16 = (int *)(*(int *)(iVar4 + 0x18) + uVar18 * 8);
          piVar23 = (int *)(*(int *)(iVar4 + 0x18) +
                           (*(uint *)(iVar19 + 0xc) + uVar21 + (int)sVar2) * 8);
          uVar18 = *piVar16 - *piVar23;
          piVar16 = (int *)(piVar16[1] - piVar23[1]);
        }
        else {
          lVar9 = (longlong)*(int *)(iVar19 + 8) * (longlong)in_EAX[4];
          lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
          lVar10 = (longlong)*(int *)(iVar19 + 0xc) * (longlong)in_EAX[6];
          lVar10 = lVar10 + (ulonglong)((int)(lVar10 >> 0x3f) + 0x8000);
          uVar18 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000 + in_EAX[5] +
                   0x20 & 0xffffffc0;
          piVar16 = (int *)(((uint)lVar10 >> 0x10) + (int)((ulonglong)lVar10 >> 0x20) * 0x10000 +
                            in_EAX[7] + 0x20 & 0xffffffc0);
        }
        local_7c._0_2_ = (undefined2)uVar14;
        local_28 = *(int *)(iVar4 + 0x1c);
        local_24 = *(int *)(iVar4 + 0x20);
        local_20 = *(undefined4 *)(iVar4 + 0x24);
        local_30 = CONCAT22((undefined2)local_7c,(short)*(undefined4 *)(iVar4 + 0x14));
        local_2c = *(int *)(iVar4 + 0x18) + uVar21 * 8;
        FT_Outline_Translate(&local_30,uVar18,piVar16);
        local_68 = local_68 + 1;
        local_74 = local_74 + 0x20;
      } while (local_68 != iVar11);
    }
    goto LAB_002275f0;
  }
  if (*(int *)(iVar5 + 0x48) != 0x6f75746c) {
    local_6c = 7;
    goto LAB_002275f0;
  }
  if ((char)in_EAX[0x22] != '\0') {
    FT_Outline_Translate(iVar5 + 0x6c,in_EAX[0x27],in_EAX[0x28]);
  }
  iVar11 = (int)*(short *)(iVar5 + 0x6e);
  if (*(short *)(iVar5 + 0x6e) == -4) {
    iVar11 = -4;
LAB_002278bb:
    iVar20 = (int)*(short *)(iVar5 + 0x6c);
    if ((*(short *)(iVar5 + 0x6c) != 0) &&
       (*(uint *)(iVar4 + 8) <
        (uint)((int)*(short *)(iVar4 + 0x38) + (int)*(short *)(iVar4 + 0x14) + iVar20)))
    goto LAB_00227349;
  }
  else {
    if ((int)*(short *)(iVar4 + 0x3a) + (int)*(short *)(iVar4 + 0x16) + iVar11 + 4U <=
        *(uint *)(iVar4 + 4)) goto LAB_002278bb;
    iVar20 = (int)*(short *)(iVar5 + 0x6c);
LAB_00227349:
    iVar11 = FT_GlyphLoader_CheckPoints(iVar4,iVar11 + 4,iVar20);
    if (iVar11 != 0) {
      return iVar11;
    }
    iVar11 = (int)*(short *)(iVar5 + 0x6e);
  }
  memcpy(*(void **)(iVar4 + 0x3c),*(void **)(iVar5 + 0x70),iVar11 << 3);
  memcpy(*(void **)(iVar4 + 0x44),*(void **)(iVar5 + 0x78),*(short *)(iVar5 + 0x6c) * 2);
  piVar16 = (int *)(int)*(short *)(iVar5 + 0x6e);
  memcpy(*(void **)(iVar4 + 0x40),*(void **)(iVar5 + 0x74),(size_t)piVar16);
  iVar11 = in_EAX[4];
  sVar2 = *(short *)(iVar5 + 0x6e);
  *(undefined2 *)(iVar4 + 0x38) = *(undefined2 *)(iVar5 + 0x6c);
  iVar20 = in_EAX[5];
  *(short *)(iVar4 + 0x3a) = sVar2;
  in_EAX[0x29] = iVar20;
  in_EAX[0x2a] = in_EAX[7];
  lVar9 = (longlong)*(int *)(iVar5 + 0x28) * (longlong)iVar11;
  lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
  iVar11 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000 + in_EAX[5];
  in_EAX[0x2b] = iVar11;
  in_EAX[0x2c] = in_EAX[7];
  if (sVar2 == 0) goto LAB_002275f0;
  if (*(code **)(*piVar3 + 0x1c) != (code *)0x0) {
    piVar16 = piVar3;
    (**(code **)(*piVar3 + 0x1c))(in_EAX + 3,iVar4 + 0x38,piVar3);
    iVar11 = in_EAX[0x2b];
  }
  if (*(int *)(in_EDX + 0x14) == 1) {
    iVar20 = in_EAX[0x29];
    iVar15 = in_EAX[0x20] + iVar11;
    uVar21 = in_EAX[0x1f] + iVar20 + 0x20U & 0xffffffc0;
    in_EAX[0x29] = uVar21;
LAB_00227b98:
    uVar14 = iVar15 + 0x20U & 0xffffffc0;
    in_EAX[0x2b] = uVar14;
    *(uint *)(iVar5 + 0x90) = uVar21 - iVar20;
    *(uint *)(iVar5 + 0x94) = uVar14 - iVar11;
  }
  else {
    iVar20 = in_EAX[0x13];
    if ((in_EAX[0x11] < 2) || ((*(byte *)(in_EAX + 0x1c) & 4) != 0)) {
      iVar20 = in_EAX[0x29];
      uVar21 = iVar20 + 0x20U & 0xffffffc0;
      in_EAX[0x29] = uVar21;
      iVar15 = iVar11;
      goto LAB_00227b98;
    }
    iVar15 = *(int *)(iVar20 + 4);
    iVar12 = in_EAX[0x11] * 0x30 + iVar20;
    iVar11 = iVar11 - *(int *)(iVar12 + -0x2c);
    iVar20 = *(int *)(iVar20 + 8);
    iVar12 = *(int *)(iVar12 + -0x28);
    iVar19 = iVar20 - iVar15;
    iVar13 = iVar12 + iVar11;
    if (iVar15 < 0x18) {
      iVar19 = iVar19 + -8;
    }
    if (iVar11 < 0x18) {
      iVar13 = iVar13 + 8;
    }
    local_7c = iVar19 + 0x20U & 0xffffffc0;
    in_EAX[0x29] = local_7c;
    uVar21 = iVar13 + 0x20U & 0xffffffc0;
    in_EAX[0x2b] = uVar21;
    if ((iVar20 <= (int)local_7c) && (0 < iVar15)) {
      local_7c = local_7c - 0x40;
      in_EAX[0x29] = local_7c;
    }
    if (((int)uVar21 <= iVar12) && (0 < iVar11)) {
      uVar21 = uVar21 + 0x40;
      in_EAX[0x2b] = uVar21;
    }
    *(uint *)(iVar5 + 0x90) = local_7c - iVar19;
    *(uint *)(iVar5 + 0x94) = uVar21 - iVar13;
  }
  FT_GlyphLoader_Add(iVar4);
LAB_002275f0:
  if (param_3 == 0) {
    lVar9 = (longlong)(*(int *)(iVar5 + 0x2c) - *(int *)(iVar5 + 0x20)) * (longlong)piVar3[2];
    lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
    local_38 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
    lVar9 = (longlong)(*(int *)(iVar5 + 0x30) - *(int *)(iVar5 + 0x24)) * (longlong)piVar3[3];
    lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
    local_34 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
    if ((char)in_EAX[0x22] != '\0') {
      piVar23 = in_EAX + 0x23;
      FT_Outline_Transform(iVar4 + 0x14,piVar23,piVar16,piVar23);
      FT_Vector_Transform(&local_38,piVar23);
    }
    if (in_EAX[0x29] != 0) {
      FT_Outline_Translate(iVar4 + 0x14,-in_EAX[0x29],0);
    }
    FT_Outline_Get_CBox(iVar4 + 0x14,&local_30);
    local_30 = local_30 & 0xffffffc0;
    local_28 = local_28 + 0x3f & 0xffffffc0;
    local_2c = local_2c & 0xffffffc0;
    local_24 = local_24 + 0x3f & 0xffffffc0;
    *(uint *)(iVar5 + 0x18) = local_28 - local_30;
    *(uint *)(iVar5 + 0x20) = local_30;
    *(uint *)(iVar5 + 0x1c) = local_24 - local_2c;
    *(uint *)(iVar5 + 0x2c) = local_30 + local_38 & 0xffffffc0;
    *(uint *)(iVar5 + 0x24) = local_24;
    *(uint *)(iVar5 + 0x30) = local_34 + local_24 & 0xffffffc0;
    if (((*(byte *)(*(int *)(iVar5 + 4) + 8) & 4) == 0) &&
       (((*(uint *)(in_EAX[1] + 4) <= param_1 || (-1 < *(char *)(*(int *)(in_EAX[1] + 8) + param_1))
         ) || ((char)piVar3[8] == '\0')))) {
      iVar11 = 0;
      if (*(int *)(iVar5 + 0x28) != 0) {
        iVar11 = in_EAX[0x2b] - in_EAX[0x29];
      }
    }
    else {
      lVar9 = (longlong)*(int *)(iVar5 + 0x28) * (longlong)piVar3[2];
      lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
      iVar11 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
      *(undefined4 *)(iVar5 + 0x90) = 0;
      *(undefined4 *)(iVar5 + 0x94) = 0;
    }
    lVar9 = (longlong)*(int *)(iVar5 + 0x34) * (longlong)piVar3[3];
    lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
    *(uint *)(iVar5 + 0x28) = iVar11 + 0x20U & 0xffffffc0;
    *(uint *)(iVar5 + 0x34) =
         ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000 + 0x20 & 0xffffffc0;
    FT_GlyphLoader_Rewind(*piVar6);
    local_6c = FT_GlyphLoader_CopyPoints(*piVar6,iVar4);
    if (local_6c == 0) {
      iVar4 = *piVar6;
      *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(iVar5 + 0x74) = *(undefined4 *)(iVar4 + 0x1c);
      uVar7 = *(undefined4 *)(iVar4 + 0x20);
      uVar8 = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(iVar5 + 0x48) = 0x6f75746c;
      *(undefined4 *)(iVar5 + 0x78) = uVar7;
      *(undefined4 *)(iVar5 + 0x7c) = uVar8;
    }
  }
  return local_6c;
}



/* 0x00217d50 FUN_00227d50 */

void FUN_00227d50(undefined4 *param_1,char *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int in_EAX;
  ushort *in_EDX;
  
  puVar1 = in_EDX + in_EAX * 0x14;
  do {
    if (puVar1 <= in_EDX) {
      return;
    }
    while( true ) {
      *param_1 = *(undefined4 *)(in_EDX + 8);
      param_1[1] = *(undefined4 *)(in_EDX + 10);
      uVar2 = *in_EDX;
      if ((uVar2 & 1) != 0) break;
      in_EDX = in_EDX + 0x14;
      param_1 = param_1 + 2;
      *param_2 = '\x02' - ((uVar2 & 2) == 0);
      param_2 = param_2 + 1;
      if (puVar1 <= in_EDX) {
        return;
      }
    }
    in_EDX = in_EDX + 0x14;
    param_1 = param_1 + 2;
    *param_2 = '\0';
    param_2 = param_2 + 1;
  } while( true );
}



/* 0x00217dc0 FUN_00227dc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00227dc0(void)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  byte *pbVar4;
  longlong lVar5;
  bool bVar6;
  undefined4 *in_EAX;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int in_EDX;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  short *psVar16;
  bool bVar17;
  byte bVar18;
  short *local_5c;
  char local_55;
  int local_50;
  int local_4c;
  int local_30;
  short *local_20 [3];
  undefined4 uStack_14;
  
  bVar18 = 0;
  uStack_14 = 0x227dcd;
  iVar7 = FUN_002264b0();
  if (iVar7 == 0) {
    FUN_00225ac0();
    iVar10 = in_EAX[0x1b];
    uVar3 = *in_EAX;
    uVar11 = in_EAX[in_EDX * 7 + 0xd];
    in_EAX[in_EDX * 7 + 0xe] = 0;
    uVar8 = in_EAX[in_EDX * 7 + 0xb] * 0x30 + uVar11;
    if (in_EDX == 0) {
      local_30 = in_EAX[1];
      local_50 = FT_DivFix(0x40,in_EAX[3]);
    }
    else {
      local_30 = in_EAX[3];
      local_50 = 0;
    }
    lVar5 = (longlong)*(int *)(in_EDX * 0x18c + iVar10 + 0xf4) * (longlong)local_30;
    lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
    iVar9 = ((uint)lVar5 >> 0x10) + (int)((ulonglong)lVar5 >> 0x20) * 0x10000;
    iVar10 = 0x10;
    if (iVar9 < 0x11) {
      iVar10 = iVar9;
    }
    iVar10 = FT_DivFix(iVar10,local_30);
    local_4c = in_EAX[in_EDX * 7 + 0xe];
    if (uVar11 < uVar8) {
      do {
        if ((local_50 <= *(short *)(uVar11 + 8)) &&
           ((*(int *)(uVar11 + 0x18) == 0 || (local_50 * 3 <= *(short *)(uVar11 + 8) * 2)))) {
          if (local_4c < 1) {
            local_55 = *(char *)(uVar11 + 1);
          }
          else {
            local_55 = *(char *)(uVar11 + 1);
            iVar9 = 0;
            psVar16 = (short *)in_EAX[in_EDX * 7 + 0x10];
            do {
              uVar13 = (int)*(short *)(uVar11 + 2) - (int)*psVar16;
              uVar14 = (int)uVar13 >> 0x1f;
              if (((int)((uVar13 ^ uVar14) - uVar14) < iVar10) &&
                 (*(char *)((int)psVar16 + 0xd) == local_55)) {
                *(undefined4 *)(uVar11 + 0x10) = *(undefined4 *)(psVar16 + 0x14);
                *(uint *)(*(int *)(psVar16 + 0x16) + 0x10) = uVar11;
                *(uint *)(psVar16 + 0x16) = uVar11;
                goto joined_r0x0022821a;
              }
              iVar9 = iVar9 + 1;
              psVar16 = psVar16 + 0x18;
            } while (iVar9 != local_4c);
          }
          iVar9 = FUN_00226920((int)local_55,uVar3,local_20);
          if (iVar9 != 0) {
            return iVar9;
          }
          uVar13 = 0x30;
          bVar17 = ((uint)local_20[0] & 1) != 0;
          psVar16 = local_20[0];
          if (bVar17) {
            *(undefined1 *)local_20[0] = 0;
            uVar13 = 0x2f;
            psVar16 = (short *)((int)local_20[0] + 1);
          }
          if (((uint)psVar16 & 2) != 0) {
            *psVar16 = 0;
            uVar13 = uVar13 - 2;
            psVar16 = psVar16 + 1;
          }
          for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            psVar16[0] = 0;
            psVar16[1] = 0;
            psVar16 = psVar16 + (uint)bVar18 * -4 + 2;
          }
          if ((uVar13 & 2) != 0) {
            *psVar16 = 0;
            psVar16 = psVar16 + 1;
          }
          if (bVar17) {
            *(undefined1 *)psVar16 = 0;
          }
          *(uint *)(local_20[0] + 0x14) = uVar11;
          *(uint *)(local_20[0] + 0x16) = uVar11;
          *(undefined1 *)((int)local_20[0] + 0xd) = *(undefined1 *)(uVar11 + 1);
          sVar2 = *(short *)(uVar11 + 2);
          *local_20[0] = sVar2;
          lVar5 = (longlong)(int)sVar2 * (longlong)local_30;
          lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
          iVar9 = ((uint)lVar5 >> 0x10) + (int)((ulonglong)lVar5 >> 0x20) * 0x10000;
          *(int *)(local_20[0] + 2) = iVar9;
          *(int *)(local_20[0] + 4) = iVar9;
          *(uint *)(uVar11 + 0x10) = uVar11;
          local_4c = in_EAX[in_EDX * 7 + 0xe];
        }
joined_r0x0022821a:
        uVar11 = uVar11 + 0x30;
      } while (uVar11 < uVar8);
    }
    local_5c = (short *)in_EAX[in_EDX * 7 + 0x10];
    psVar12 = local_5c + local_4c * 0x18;
    psVar16 = local_5c;
    if (local_5c < psVar12) {
      do {
        iVar7 = *(int *)(psVar16 + 0x14);
        iVar10 = iVar7;
        if (iVar7 != 0) {
          do {
            *(short **)(iVar10 + 0xc) = psVar16;
            piVar1 = (int *)(iVar10 + 0x10);
            iVar10 = *piVar1;
          } while (iVar7 != *piVar1);
        }
        psVar16 = psVar16 + 0x18;
      } while (psVar16 < psVar12);
      do {
        local_4c = 0;
        local_50 = 0;
        pbVar4 = *(byte **)(local_5c + 0x14);
        pbVar15 = pbVar4;
LAB_00228152:
        do {
          if ((*pbVar15 & 1) == 0) {
            iVar7 = *(int *)(pbVar15 + 0x18);
            local_4c = local_4c + 1;
            if (iVar7 != 0) goto LAB_002280c8;
LAB_0022816b:
            iVar10 = *(int *)(pbVar15 + 0x14);
            bVar17 = false;
            if (iVar10 == 0) goto LAB_00228180;
LAB_002280e7:
            if (*(int *)(iVar10 + 0xc) == 0) goto LAB_00228180;
            psVar16 = *(short **)(local_5c + 0xc);
            bVar6 = bVar17;
            if (bVar17) goto LAB_00228187;
LAB_00228104:
            if ((psVar16 == (short *)0x0) ||
               (uVar11 = (int)*(short *)(pbVar15 + 2) - (int)*(short *)(iVar10 + 2),
               uVar8 = (int)*local_5c - (int)*psVar16 >> 0x1f, uVar13 = (int)uVar11 >> 0x1f,
               (int)((uVar11 ^ uVar13) - uVar13) <
               (int)(((int)*local_5c - (int)*psVar16 ^ uVar8) - uVar8))) {
              psVar16 = *(short **)(iVar10 + 0xc);
            }
            if (!bVar17) {
              *(short **)(local_5c + 0xc) = psVar16;
              pbVar15 = *(byte **)(pbVar15 + 0x10);
              if (pbVar4 == pbVar15) break;
              goto LAB_00228152;
            }
            *(short **)(local_5c + 0xe) = psVar16;
            *(byte *)(psVar16 + 6) = *(byte *)(psVar16 + 6) | 2;
          }
          else {
            iVar7 = *(int *)(pbVar15 + 0x18);
            local_50 = local_50 + 1;
            if (iVar7 == 0) goto LAB_0022816b;
LAB_002280c8:
            if (*(short **)(iVar7 + 0xc) == (short *)0x0) goto LAB_0022816b;
            iVar10 = *(int *)(pbVar15 + 0x14);
            bVar17 = local_5c != *(short **)(iVar7 + 0xc);
            if (iVar10 != 0) goto LAB_002280e7;
LAB_00228180:
            bVar6 = true;
            if (bVar17) {
LAB_00228187:
              bVar17 = bVar6;
              psVar16 = *(short **)(local_5c + 0xe);
              iVar10 = iVar7;
              goto LAB_00228104;
            }
          }
          pbVar15 = *(byte **)(pbVar15 + 0x10);
        } while (pbVar4 != pbVar15);
        if ((local_50 < local_4c) || (local_50 < 1)) {
          *(undefined1 *)(local_5c + 6) = 0;
        }
        else {
          *(undefined1 *)(local_5c + 6) = 1;
        }
        if ((*(int *)(local_5c + 0xe) != 0) && (*(int *)(local_5c + 0xc) != 0)) {
          local_5c[0xe] = 0;
          local_5c[0xf] = 0;
        }
        local_5c = local_5c + 0x18;
        if (psVar12 <= local_5c) {
          return 0;
        }
      } while( true );
    }
  }
  return iVar7;
}



/* 0x00218270 FUN_00228270 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00228270(void)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  longlong lVar9;
  bool bVar10;
  undefined4 *in_EAX;
  int iVar11;
  byte *pbVar12;
  ushort *puVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  short *psVar19;
  int iVar20;
  int iVar21;
  int in_EDX;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  short *psVar29;
  bool bVar30;
  byte bVar31;
  int local_68;
  uint local_58;
  int local_54;
  short *local_50;
  int local_48;
  int local_38;
  short *local_20 [3];
  undefined4 uStack_14;
  
  bVar31 = 0;
  uStack_14 = 0x22827b;
  pbVar23 = (byte *)in_EAX[in_EDX * 7 + 0xd];
  iVar20 = in_EAX[in_EDX * 7 + 0xb];
  iVar11 = FUN_002264b0();
  if (iVar11 == 0) {
    pbVar12 = pbVar23 + iVar20 * 0x30;
    for (; pbVar23 < pbVar12; pbVar23 = pbVar23 + 0x30) {
      puVar13 = *(ushort **)(pbVar23 + 0x28);
      uVar3 = *puVar13;
      bVar2 = *pbVar23;
      *pbVar23 = bVar2 & 0xfe;
      if (puVar13 != *(ushort **)(pbVar23 + 0x2c)) {
        puVar13 = *(ushort **)(puVar13 + 0x10);
        uVar4 = *puVar13;
        if (((uVar4 | uVar3) & 3) != 0) {
          do {
            uVar3 = uVar4 & 3;
            if (*(ushort **)(pbVar23 + 0x2c) == puVar13) {
              *pbVar23 = bVar2 & 0xfe | 1;
              break;
            }
            puVar13 = *(ushort **)(puVar13 + 0x10);
            uVar4 = *puVar13;
          } while (!(uVar3 == 0 && (uVar4 & 3) == 0));
        }
      }
    }
    uVar25 = in_EAX[in_EDX * 7 + 0xd];
    iVar20 = in_EAX[in_EDX * 7 + 0x11];
    iVar26 = *(int *)(in_EAX[0x1b] + 0x24);
    if (in_EDX == 0) {
      uVar14 = in_EAX[1];
    }
    else {
      uVar14 = in_EAX[3];
    }
    uVar17 = uVar25 + in_EAX[in_EDX * 7 + 0xb] * 0x30;
    iVar15 = FT_DivFix(0xc0,uVar14);
    if (uVar25 < uVar17) {
      if (iVar26 < 0) {
        iVar26 = iVar26 + 0xff;
      }
      uVar24 = uVar25;
      do {
        while ((*(int *)(uVar24 + 0x28) != *(int *)(uVar24 + 0x2c) &&
               (iVar20 == *(char *)(uVar24 + 1)))) {
          uVar22 = uVar25;
          do {
            if (((uVar24 != uVar22) && (*(char *)(uVar22 + 1) + iVar20 == 0)) &&
               (iVar21 = (int)*(short *)(uVar22 + 2) - (int)*(short *)(uVar24 + 2), -1 < iVar21)) {
              iVar16 = (int)*(short *)(uVar24 + 6);
              if ((int)*(short *)(uVar22 + 6) <= (int)*(short *)(uVar24 + 6)) {
                iVar16 = (int)*(short *)(uVar22 + 6);
              }
              iVar27 = (int)*(short *)(uVar24 + 4);
              if ((int)*(short *)(uVar24 + 4) <= (int)*(short *)(uVar22 + 4)) {
                iVar27 = (int)*(short *)(uVar22 + 4);
              }
              iVar16 = iVar16 - iVar27;
              if (iVar26 >> 8 <= iVar16) {
                iVar27 = iVar21 * 8;
                if ((iVar27 < *(int *)(uVar24 + 0x20) * 9) &&
                   ((iVar27 < *(int *)(uVar24 + 0x20) * 7 || (*(int *)(uVar24 + 0x24) < iVar16)))) {
                  *(int *)(uVar24 + 0x24) = iVar16;
                  *(uint *)(uVar24 + 0x14) = uVar22;
                  *(int *)(uVar24 + 0x20) = iVar21;
                }
                if ((iVar27 < *(int *)(uVar22 + 0x20) * 9) &&
                   ((iVar27 < *(int *)(uVar22 + 0x20) * 7 || (*(int *)(uVar22 + 0x24) < iVar16)))) {
                  *(int *)(uVar22 + 0x24) = iVar16;
                  *(uint *)(uVar22 + 0x14) = uVar24;
                  *(int *)(uVar22 + 0x20) = iVar21;
                }
              }
            }
            uVar22 = uVar22 + 0x30;
          } while (uVar22 < uVar17);
          uVar24 = uVar24 + 0x30;
          if (uVar17 <= uVar24) goto LAB_002284aa;
        }
        uVar24 = uVar24 + 0x30;
      } while (uVar24 < uVar17);
LAB_002284aa:
      uVar24 = uVar25;
      do {
        iVar20 = *(int *)(uVar24 + 0x14);
        if ((iVar20 != 0) && (uVar24 == *(uint *)(iVar20 + 0x14))) {
          sVar5 = *(short *)(iVar20 + 2);
          sVar6 = *(short *)(uVar24 + 2);
          if ((sVar6 < sVar5) && (iVar26 = *(int *)(uVar24 + 0x20), iVar26 < iVar15)) {
            uVar22 = uVar25;
            do {
              if ((((((*(short *)(uVar22 + 2) <= sVar6) && (uVar24 != uVar22)) &&
                    (uVar8 = *(uint *)(uVar22 + 0x14), uVar8 != 0)) &&
                   ((uVar22 == *(uint *)(uVar8 + 0x14) && (sVar5 <= *(short *)(uVar8 + 2))))) &&
                  ((sVar6 != *(short *)(uVar22 + 2) || (sVar5 != *(short *)(uVar8 + 2))))) &&
                 ((iVar26 < *(int *)(uVar22 + 0x20) && (*(int *)(uVar22 + 0x20) < iVar26 << 2)))) {
                if (*(int *)(uVar24 + 0x24) < *(int *)(uVar22 + 0x24) * 3) {
                  *(undefined4 *)(iVar20 + 0x14) = 0;
                  *(undefined4 *)(uVar24 + 0x14) = 0;
                  break;
                }
                uVar28 = uVar25;
                do {
                  if (uVar22 == *(uint *)(uVar28 + 0x14)) {
                    *(undefined4 *)(uVar28 + 0x14) = 0;
                    *(int *)(uVar28 + 0x18) = iVar20;
                  }
                  else if (uVar8 == *(uint *)(uVar28 + 0x14)) {
                    *(undefined4 *)(uVar28 + 0x14) = 0;
                    *(uint *)(uVar28 + 0x18) = uVar24;
                  }
                  uVar28 = uVar28 + 0x30;
                } while (uVar28 < uVar17);
              }
              uVar22 = uVar22 + 0x30;
            } while (uVar22 < uVar17);
          }
        }
        uVar24 = uVar24 + 0x30;
      } while (uVar24 < uVar17);
      do {
        iVar20 = *(int *)(uVar25 + 0x14);
        if (iVar20 != 0) {
          iVar26 = *(int *)(iVar20 + 0x1c);
          *(int *)(iVar20 + 0x1c) = iVar26 + 1;
          if (uVar25 != *(uint *)(iVar20 + 0x14)) {
            *(undefined4 *)(uVar25 + 0x14) = 0;
            if ((*(int *)(iVar20 + 0x20) < iVar15) ||
               (*(int *)(uVar25 + 0x20) < *(int *)(iVar20 + 0x20) * 4)) {
              *(undefined4 *)(uVar25 + 0x18) = *(undefined4 *)(iVar20 + 0x14);
            }
            else {
              *(int *)(iVar20 + 0x1c) = iVar26;
            }
          }
        }
        uVar25 = uVar25 + 0x30;
      } while (uVar25 < uVar17);
    }
    uVar14 = *in_EAX;
    iVar20 = in_EAX[0x1b];
    local_58 = in_EAX[in_EDX * 7 + 0xd];
    in_EAX[in_EDX * 7 + 0xe] = 0;
    uVar25 = in_EAX[in_EDX * 7 + 0xb] * 0x30 + local_58;
    if (in_EDX == 0) {
      local_38 = in_EAX[1];
    }
    else {
      local_38 = in_EAX[3];
    }
    local_68 = *(int *)(iVar20 + in_EDX * 0x154 + 0xf4);
    lVar9 = (longlong)local_68 * (longlong)local_38 +
            (ulonglong)((int)((longlong)local_68 * (longlong)local_38 >> 0x3f) + 0x8000);
    local_48 = 0;
    if (0x10 < (int)(((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000)) {
      local_68 = FT_DivFix(0x10,local_38);
      local_48 = in_EAX[in_EDX * 7 + 0xe];
    }
    if (local_58 < uVar25) {
      do {
        if (local_48 < 1) {
LAB_00228979:
          iVar20 = FUN_00226920((int)*(char *)(local_58 + 1),uVar14,local_20);
          if (iVar20 != 0) {
            return iVar20;
          }
          uVar17 = 0x30;
          bVar30 = ((uint)local_20[0] & 1) != 0;
          psVar29 = local_20[0];
          if (bVar30) {
            *(undefined1 *)local_20[0] = 0;
            uVar17 = 0x2f;
            psVar29 = (short *)((int)local_20[0] + 1);
          }
          if (((uint)psVar29 & 2) != 0) {
            *psVar29 = 0;
            uVar17 = uVar17 - 2;
            psVar29 = psVar29 + 1;
          }
          for (uVar24 = uVar17 >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
            psVar29[0] = 0;
            psVar29[1] = 0;
            psVar29 = psVar29 + (uint)bVar31 * -4 + 2;
          }
          if ((uVar17 & 2) != 0) {
            *psVar29 = 0;
            psVar29 = psVar29 + 1;
          }
          if (bVar30) {
            *(undefined1 *)psVar29 = 0;
          }
          *(uint *)(local_20[0] + 0x14) = local_58;
          *(uint *)(local_20[0] + 0x16) = local_58;
          sVar5 = *(short *)(local_58 + 2);
          *local_20[0] = sVar5;
          lVar9 = (longlong)(int)sVar5 * (longlong)local_38;
          lVar9 = lVar9 + (ulonglong)((int)(lVar9 >> 0x3f) + 0x8000);
          iVar20 = ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
          *(int *)(local_20[0] + 4) = iVar20;
          *(int *)(local_20[0] + 2) = iVar20;
          *(uint *)(local_58 + 0x10) = local_58;
          *(undefined1 *)((int)local_20[0] + 0xd) = *(undefined1 *)(local_58 + 1);
          local_48 = in_EAX[in_EDX * 7 + 0xe];
        }
        else {
          local_50 = (short *)0x0;
          local_54 = 0xffff;
          psVar29 = (short *)in_EAX[in_EDX * 7 + 0x10];
          psVar19 = psVar29 + local_48 * 0x18;
          do {
            iVar20 = local_54;
            psVar18 = local_50;
            if (((*(char *)(local_58 + 1) == *(char *)((int)psVar29 + 0xd)) &&
                (uVar24 = (int)*(short *)(local_58 + 2) - (int)*psVar29,
                uVar17 = (int)uVar24 >> 0x1f, iVar26 = (uVar24 ^ uVar17) - uVar17, iVar26 < local_54
                )) && (iVar26 < local_68)) {
              iVar20 = iVar26;
              psVar18 = psVar29;
              if (*(int *)(local_58 + 0x14) != 0) {
                iVar21 = 0;
                iVar15 = *(int *)(psVar29 + 0x14);
                do {
                  if (*(int *)(iVar15 + 0x14) != 0) {
                    sVar5 = *(short *)(*(int *)(local_58 + 0x14) + 2);
                    sVar6 = *(short *)(*(int *)(iVar15 + 0x14) + 2);
                    if (sVar6 < sVar5) {
                      iVar21 = (int)sVar5 - (int)sVar6;
                    }
                    else {
                      iVar21 = (int)sVar6 - (int)sVar5;
                    }
                    iVar20 = local_54;
                    psVar18 = local_50;
                    if (local_68 <= iVar21) goto joined_r0x00228758;
                  }
                  iVar15 = *(int *)(iVar15 + 0x10);
                } while (*(int *)(psVar29 + 0x14) != iVar15);
                iVar20 = local_54;
                psVar18 = local_50;
                if (iVar21 < local_68) {
                  iVar20 = iVar26;
                  psVar18 = psVar29;
                }
              }
            }
joined_r0x00228758:
            local_50 = psVar18;
            local_54 = iVar20;
            psVar29 = psVar29 + 0x18;
          } while (psVar29 != psVar19);
          if (local_50 == (short *)0x0) goto LAB_00228979;
          *(undefined4 *)(local_58 + 0x10) = *(undefined4 *)(local_50 + 0x14);
          *(uint *)(*(int *)(local_50 + 0x16) + 0x10) = local_58;
          *(uint *)(local_50 + 0x16) = local_58;
        }
        local_58 = local_58 + 0x30;
      } while (local_58 < uVar25);
    }
    psVar29 = (short *)in_EAX[in_EDX * 7 + 0x10];
    psVar18 = psVar29 + local_48 * 0x18;
    psVar19 = psVar29;
    if (psVar29 < psVar18) {
      do {
        iVar20 = *(int *)(psVar19 + 0x14);
        iVar11 = iVar20;
        if (iVar20 != 0) {
          do {
            *(short **)(iVar11 + 0xc) = psVar19;
            piVar1 = (int *)(iVar11 + 0x10);
            iVar11 = *piVar1;
          } while (iVar20 != *piVar1);
        }
        psVar19 = psVar19 + 0x18;
      } while (psVar19 < psVar18);
      do {
        pbVar23 = *(byte **)(psVar29 + 0x14);
        local_54 = 0;
        local_58 = 0;
        pbVar12 = pbVar23;
        do {
          while ((*pbVar12 & 1) != 0) {
            iVar20 = *(int *)(pbVar12 + 0x18);
            local_58 = local_58 + 1;
            if (iVar20 != 0) goto LAB_00228820;
LAB_002288b2:
            if (*(int *)(pbVar12 + 0x14) != 0) {
              psVar19 = *(short **)(psVar29 + 0xc);
              bVar10 = false;
              iVar11 = *(int *)(pbVar12 + 0x14);
              goto LAB_00228841;
            }
LAB_0022888f:
            pbVar12 = *(byte **)(pbVar12 + 0x10);
            if (pbVar23 == pbVar12) goto LAB_002288ec;
          }
          iVar20 = *(int *)(pbVar12 + 0x18);
          local_54 = local_54 + 1;
          if (iVar20 == 0) goto LAB_002288b2;
LAB_00228820:
          bVar30 = psVar29 != *(short **)(iVar20 + 0xc);
          if (*(int *)(pbVar12 + 0x14) == 0) {
            if (!bVar30) goto LAB_0022888f;
LAB_002288d0:
            psVar19 = *(short **)(psVar29 + 0xe);
            bVar10 = true;
            iVar11 = iVar20;
          }
          else {
            psVar19 = *(short **)(psVar29 + 0xc);
            bVar10 = false;
            iVar11 = *(int *)(pbVar12 + 0x14);
            if (bVar30) goto LAB_002288d0;
          }
LAB_00228841:
          if (psVar19 == (short *)0x0) {
LAB_0022887e:
            psVar19 = *(short **)(iVar11 + 0xc);
          }
          else {
            uVar25 = (int)*psVar29 - (int)*psVar19 >> 0x1f;
            sVar6 = *(short *)(iVar11 + 2);
            sVar5 = *(short *)(pbVar12 + 2);
            sVar7 = sVar5;
            if (sVar5 <= sVar6) {
              sVar7 = sVar6;
              sVar6 = sVar5;
            }
            if ((int)sVar7 - (int)sVar6 < (int)(((int)*psVar29 - (int)*psVar19 ^ uVar25) - uVar25))
            goto LAB_0022887e;
          }
          if (bVar10) {
            *(short **)(psVar29 + 0xe) = psVar19;
            *(byte *)(psVar19 + 6) = *(byte *)(psVar19 + 6) | 2;
            goto LAB_0022888f;
          }
          *(short **)(psVar29 + 0xc) = psVar19;
          pbVar12 = *(byte **)(pbVar12 + 0x10);
        } while (pbVar23 != pbVar12);
LAB_002288ec:
        if (((int)local_58 < local_54) || ((int)local_58 < 1)) {
          *(undefined1 *)(psVar29 + 6) = 0;
        }
        else {
          *(undefined1 *)(psVar29 + 6) = 1;
        }
        if ((*(int *)(psVar29 + 0xe) != 0) && (*(int *)(psVar29 + 0xc) != 0)) {
          psVar29[0xe] = 0;
          psVar29[0xf] = 0;
        }
        psVar29 = psVar29 + 0x18;
        if (psVar18 <= psVar29) {
          return 0;
        }
      } while( true );
    }
  }
  return iVar11;
}



/* 0x00219cb0 FUN_00229cb0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00229cb0(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *in_EAX;
  int iVar3;
  int iVar4;
  int local_34;
  int local_20;
  
  iVar4 = 0x30;
  local_34 = 0;
  bVar1 = false;
  do {
    while ((iVar3 = FT_Get_Char_Index(), iVar3 == 0 || (iVar3 = FT_Get_Advance(), iVar3 != 0))) {
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x3a) goto LAB_00229d40;
    }
    if (bVar1) {
      if (local_20 != local_34) {
        uVar2 = 0;
        goto LAB_00229d45;
      }
    }
    else {
      local_34 = local_20;
    }
    bVar1 = true;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x3a);
LAB_00229d40:
  uVar2 = 1;
LAB_00229d45:
  *in_EAX = uVar2;
  return;
}



/* 0x00219d70 FUN_00229d70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00229d70(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_EDX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte bVar13;
  int local_380;
  int local_378;
  undefined4 local_364 [25];
  undefined4 local_300;
  undefined4 *local_2f8;
  undefined4 local_2ec [2];
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2c8;
  undefined4 uStack_14;
  
  bVar13 = 0;
  uStack_14 = 0x229d84;
  uVar2 = *(undefined4 *)(in_EDX + 100);
  puVar10 = local_364;
  puVar11 = puVar10;
  for (iVar4 = 0x1e; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(in_EAX + 0x30) = 0;
  *(undefined4 *)(in_EAX + 0x184) = 0;
  local_364[0] = uVar2;
  iVar4 = FT_Get_Char_Index();
  if (((iVar4 != 0) && (iVar4 = FT_Load_Glyph(), iVar4 == 0)) &&
     (0 < *(short *)(*(int *)(in_EDX + 0x54) + 0x6e))) {
    local_2f8 = local_2ec;
    puVar11 = local_2f8;
    for (iVar4 = 0xb4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
    }
    local_2c8 = *(undefined4 *)(in_EAX + 0x24);
    local_2e4 = 0x10000;
    local_2e0 = 0x10000;
    local_300 = 0;
    iVar4 = FUN_00225ef0();
    if (iVar4 == 0) {
      local_380 = 0;
      local_378 = in_EAX + 0x28;
      do {
        iVar4 = FUN_002264b0();
        if (iVar4 != 0) break;
        FUN_00225ac0();
        uVar3 = puVar10[0xd];
        uVar7 = puVar10[0xb] * 0x30 + uVar3;
        uVar6 = 0;
        for (; uVar3 < uVar7; uVar3 = uVar3 + 0x30) {
          uVar12 = *(uint *)(uVar3 + 0x14);
          uVar8 = uVar6;
          if (((uVar12 != 0) && (uVar3 == *(uint *)(uVar12 + 0x14))) && (uVar3 < uVar12)) {
            if (uVar6 < 0x10) {
              uVar12 = (int)*(short *)(uVar3 + 2) - (int)*(short *)(uVar12 + 2);
              uVar8 = uVar6 + 1;
              iVar4 = local_378 + uVar6 * 0xc;
              uVar6 = (int)uVar12 >> 0x1f;
              *(uint *)(iVar4 + 0xc) = uVar12 ^ uVar6;
              piVar1 = (int *)(iVar4 + 0xc);
              *piVar1 = *piVar1 - uVar6;
            }
          }
          uVar6 = uVar8;
        }
        puVar10 = puVar10 + 7;
        FUN_002259f0();
        local_380 = local_380 + 1;
        *(uint *)(local_378 + 8) = uVar6;
        local_378 = local_378 + 0x154;
      } while (local_380 != 2);
    }
  }
  iVar4 = in_EAX;
  do {
    if (*(int *)(iVar4 + 0x30) == 0) {
      iVar5 = *(int *)(in_EAX + 0x24) * 0x32;
      iVar9 = iVar5 + 0x7ff;
      if (-1 < iVar5) {
        iVar9 = iVar5;
      }
      iVar9 = iVar9 >> 0xb;
    }
    else {
      iVar9 = *(int *)(iVar4 + 0x34);
    }
    iVar5 = iVar4 + 0x154;
    *(int *)(iVar4 + 0xf8) = iVar9;
    *(undefined1 *)(iVar4 + 0xfc) = 0;
    *(int *)(iVar4 + 0xf4) = iVar9 / 5;
    iVar4 = iVar5;
  } while (iVar5 != in_EAX + 0x2a8);
  FUN_00227100();
  return;
}



/* 0x0021a4d0 FUN_0022a4d0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0022a4d0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_EDX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte bVar13;
  int local_3f0;
  int local_3e8;
  undefined4 local_3d4 [25];
  undefined4 local_370;
  undefined4 *local_368;
  undefined4 local_35c [2];
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_338;
  undefined4 uStack_14;
  
  bVar13 = 0;
  uStack_14 = 0x22a4e4;
  uVar2 = *(undefined4 *)(in_EDX + 100);
  puVar10 = local_3d4;
  puVar11 = puVar10;
  for (iVar4 = 0x1e; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(in_EAX + 0x30) = 0;
  *(undefined4 *)(in_EAX + 0x1bc) = 0;
  local_3d4[0] = uVar2;
  iVar4 = FT_Get_Char_Index();
  if (((iVar4 != 0) && (iVar4 = FT_Load_Glyph(), iVar4 == 0)) &&
     (0 < *(short *)(*(int *)(in_EDX + 0x54) + 0x6e))) {
    local_368 = local_35c;
    puVar11 = local_368;
    for (iVar4 = 0xd0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
    }
    local_338 = *(undefined4 *)(in_EAX + 0x24);
    local_354 = 0x10000;
    local_350 = 0x10000;
    local_370 = 0;
    iVar4 = FUN_00225ef0();
    if (iVar4 == 0) {
      local_3f0 = 0;
      local_3e8 = in_EAX + 0x28;
      do {
        iVar4 = FUN_002264b0();
        if (iVar4 != 0) break;
        FUN_00225ac0();
        uVar3 = puVar10[0xd];
        uVar7 = puVar10[0xb] * 0x30 + uVar3;
        uVar6 = 0;
        for (; uVar3 < uVar7; uVar3 = uVar3 + 0x30) {
          uVar12 = *(uint *)(uVar3 + 0x14);
          uVar8 = uVar6;
          if (((uVar12 != 0) && (uVar3 == *(uint *)(uVar12 + 0x14))) && (uVar3 < uVar12)) {
            if (uVar6 < 0x10) {
              uVar12 = (int)*(short *)(uVar3 + 2) - (int)*(short *)(uVar12 + 2);
              uVar8 = uVar6 + 1;
              iVar4 = local_3e8 + uVar6 * 0xc;
              uVar6 = (int)uVar12 >> 0x1f;
              *(uint *)(iVar4 + 0xc) = uVar12 ^ uVar6;
              piVar1 = (int *)(iVar4 + 0xc);
              *piVar1 = *piVar1 - uVar6;
            }
          }
          uVar6 = uVar8;
        }
        puVar10 = puVar10 + 7;
        FUN_002259f0();
        local_3f0 = local_3f0 + 1;
        *(uint *)(local_3e8 + 8) = uVar6;
        local_3e8 = local_3e8 + 0x18c;
      } while (local_3f0 != 2);
    }
  }
  iVar4 = in_EAX;
  do {
    if (*(int *)(iVar4 + 0x30) == 0) {
      iVar5 = *(int *)(in_EAX + 0x24) * 0x32;
      iVar9 = iVar5 + 0x7ff;
      if (-1 < iVar5) {
        iVar9 = iVar5;
      }
      iVar9 = iVar9 >> 0xb;
    }
    else {
      iVar9 = *(int *)(iVar4 + 0x34);
    }
    iVar5 = iVar4 + 0x18c;
    *(int *)(iVar4 + 0xf8) = iVar9;
    *(undefined1 *)(iVar4 + 0xfc) = 0;
    *(int *)(iVar4 + 0xf4) = iVar9 / 5;
    iVar4 = iVar5;
  } while (iVar5 != in_EAX + 0x318);
  FUN_00227100();
  return;
}



/* 0x0021c080 FUN_0022c080 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0022c080(undefined4 param_1,int param_2,FILE *param_3)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  uint *puVar5;
  size_t __n;
  code *in_EDX;
  int iVar6;
  undefined4 local_4060;
  undefined4 local_405c;
  undefined1 *local_4058;
  int local_4054;
  undefined1 *local_404c;
  int local_4048;
  undefined4 local_4038;
  undefined4 local_4034;
  undefined4 local_4030;
  undefined1 local_4020 [8192];
  undefined1 local_2020 [8192];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22c08b;
  *(undefined2 *)(param_2 + 0x18) = 8;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  local_20 = ___stack_chk_guard;
  uVar1 = crc32(0,0,0);
  *(undefined4 *)(param_2 + 8) = uVar1;
  local_4038 = 0;
  local_4034 = 0;
  local_4030 = 0;
  local_4054 = 0;
  local_4048 = 0;
  iVar2 = zip_get_archive_flag();
  iVar6 = 0;
  deflateInit2_(&local_4058,9,8,0xfffffff1,~-(uint)(iVar2 == 0) + 9,0,"1.2.3",0x38);
  local_4048 = 0x2000;
  local_4058 = (undefined1 *)0x0;
  local_4054 = 0;
  local_404c = local_2020;
  do {
    if ((local_4054 == 0) && (iVar6 == 0)) {
      iVar2 = (*in_EDX)(param_1,local_4020,0x2000,1);
      if (iVar2 < 0) {
        iVar2 = (*in_EDX)(param_1,&local_4060,8,4);
        if (iVar2 < 8) {
          *(undefined4 *)(in_EAX + 8) = 0x14;
          *(undefined4 *)(in_EAX + 0xc) = 0;
        }
        else {
          *(undefined4 *)(in_EAX + 8) = local_4060;
          *(undefined4 *)(in_EAX + 0xc) = local_405c;
        }
        deflateEnd(&local_4058);
        uVar1 = 0xffffffff;
        goto LAB_0022c2ba;
      }
      if (iVar2 == 0) {
        iVar6 = 4;
      }
      else {
        *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + iVar2;
        local_4058 = local_4020;
        local_4054 = iVar2;
        uVar1 = crc32(*(undefined4 *)(param_2 + 8),local_4020,iVar2);
        *(undefined4 *)(param_2 + 8) = uVar1;
      }
    }
    uVar3 = deflate(&local_4058,iVar6);
    if (1 < uVar3) {
      uVar1 = 0xd;
LAB_0022c2fc:
      _zip_error_set(in_EAX + 8,uVar1,uVar3);
      uVar1 = 0xffffffff;
      goto LAB_0022c2ba;
    }
    if (local_4048 != 0x2000) {
      __n = 0x2000 - local_4048;
      sVar4 = fwrite(local_2020,1,__n,param_3);
      if (sVar4 != __n) {
        puVar5 = (uint *)__errno();
        uVar3 = *puVar5;
        uVar1 = 6;
        goto LAB_0022c2fc;
      }
      *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + sVar4;
      local_4048 = 0x2000;
      local_404c = local_2020;
    }
  } while (uVar3 != 1);
  deflateEnd(&local_4058);
  uVar1 = 0;
LAB_0022c2ba:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar1;
}



/* 0x0021c3a0 FUN_0022c3a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0022c3a0(FILE *param_1,undefined4 param_2)

{
  FILE *in_EAX;
  size_t sVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint in_EDX;
  undefined1 local_2020 [8192];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22c3ab;
  local_20 = ___stack_chk_guard;
  do {
    if ((int)in_EDX < 1) {
      uVar4 = 0;
LAB_0022c474:
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return uVar4;
    }
    sVar2 = 0x2000;
    if (in_EDX < 0x2001) {
      sVar2 = in_EDX;
    }
    sVar2 = fread(local_2020,1,sVar2,in_EAX);
    if ((int)sVar2 < 0) {
      puVar3 = (undefined4 *)__errno();
      _zip_error_set(param_2,5,*puVar3);
      uVar4 = 0xffffffff;
      goto LAB_0022c474;
    }
    if (sVar2 == 0) {
      _zip_error_set(param_2,0x11,0);
      uVar4 = 0xffffffff;
      goto LAB_0022c474;
    }
    sVar1 = fwrite(local_2020,1,sVar2,param_1);
    if (sVar2 != sVar1) {
      puVar3 = (undefined4 *)__errno();
      _zip_error_set(param_2,6,*puVar3);
      uVar4 = 0xffffffff;
      goto LAB_0022c474;
    }
    in_EDX = in_EDX - sVar2;
  } while( true );
}



/* 0x0021c500 FUN_0022c500 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0022c500(int *param_1,FILE *param_2,undefined4 *param_3)

{
  code *in_EAX;
  size_t sVar1;
  size_t __n;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 in_EDX;
  undefined4 local_2028;
  undefined4 local_2024;
  undefined1 local_2020 [8192];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22c509;
  local_20 = ___stack_chk_guard;
  *param_1 = 0;
  do {
    __n = (*in_EAX)(in_EDX,local_2020,0x2000,1);
    if ((int)__n < 1) {
      if (__n == 0) {
        uVar2 = 0;
      }
      else {
        iVar4 = (*in_EAX)(in_EDX,&local_2028,8,4);
        if (iVar4 < 8) {
          *param_3 = 0x14;
          param_3[1] = 0;
        }
        else {
          *param_3 = local_2028;
          param_3[1] = local_2024;
        }
        uVar2 = 0xffffffff;
      }
LAB_0022c5a6:
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return uVar2;
    }
    sVar1 = fwrite(local_2020,1,__n,param_2);
    if (__n != sVar1) {
      puVar3 = (undefined4 *)__errno();
      _zip_error_set(param_3,6,*puVar3);
      uVar2 = 0xffffffff;
      goto LAB_0022c5a6;
    }
    *param_1 = *param_1 + __n;
  } while( true );
}



/* 0x0021d5e0 FUN_0022d5e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0022d5e0(void)

{
  uint in_EAX;
  FILE *in_EDX;
  
  putc(in_EAX & 0xff,in_EDX);
  putc(in_EAX >> 8 & 0xff,in_EDX);
  putc(in_EAX >> 0x10 & 0xff,in_EDX);
  putc(in_EAX >> 0x18,in_EDX);
  return;
}



/* 0x0021d650 FUN_0022d650 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0022d650(void)

{
  uint in_EAX;
  FILE *in_EDX;
  
  putc(in_EAX & 0xff,in_EDX);
  putc(in_EAX >> 8,in_EDX);
  return;
}



/* 0x0021d690 FUN_0022d690 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

char * FUN_0022d690(int param_1,undefined4 param_2)

{
  char *pcVar1;
  FILE *in_EAX;
  char *__ptr;
  size_t sVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint in_EDX;
  
  __ptr = malloc((in_EDX + 1) - (uint)(param_1 == 0));
  if (__ptr == (char *)0x0) {
    _zip_error_set(param_2,0xe,0);
    __ptr = (char *)0x0;
  }
  else {
    sVar2 = fread(__ptr,1,in_EDX,in_EAX);
    if (sVar2 < in_EDX) {
      free(__ptr);
      puVar3 = (undefined4 *)__errno();
      _zip_error_set(param_2,5,*puVar3);
      __ptr = (char *)0x0;
    }
    else if (param_1 != 0) {
      pcVar1 = __ptr + in_EDX;
      *pcVar1 = '\0';
      if (__ptr < pcVar1) {
        pcVar4 = __ptr;
        do {
          if (*pcVar4 == '\0') {
            *pcVar4 = ' ';
          }
          pcVar4 = pcVar4 + 1;
        } while (pcVar4 != pcVar1);
      }
    }
  }
  return __ptr;
}



/* 0x0021d770 FUN_0022d770 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

char * FUN_0022d770(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int *in_EAX;
  char *__dest;
  char *pcVar2;
  size_t in_EDX;
  
  __dest = malloc((in_EDX + 1) - (uint)(param_1 == 0));
  if (__dest == (char *)0x0) {
    _zip_error_set(param_2,0xe,0);
    __dest = (char *)0x0;
  }
  else {
    memcpy(__dest,(void *)*in_EAX,in_EDX);
    *in_EAX = *in_EAX + in_EDX;
    if (param_1 != 0) {
      pcVar1 = __dest + in_EDX;
      *pcVar1 = '\0';
      if (__dest < pcVar1) {
        pcVar2 = __dest;
        do {
          if (*pcVar2 == '\0') {
            *pcVar2 = ' ';
          }
          pcVar2 = pcVar2 + 1;
        } while (pcVar2 != pcVar1);
      }
    }
  }
  return __dest;
}



/* 0x0021f4a0 FUN_0022f4a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0022f4a0(undefined4 param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int in_EDX;
  undefined4 *puVar3;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x22f4a9;
  if (in_EDX != 0) {
    puVar2 = &local_10;
    puVar3 = &param_1;
    _zip_error_get();
    iVar1 = zip_error_get_sys_type(param_1,puVar3,puVar2);
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)__errno();
      *puVar2 = local_10;
    }
  }
  if (in_EAX != (undefined4 *)0x0) {
    *in_EAX = param_1;
  }
  return;
}



/* 0x0021f510 FUN_0022f510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0022f510(undefined4 param_1)

{
  FILE *in_EAX;
  uint __off;
  int iVar1;
  int *in_EDX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_68;
  uint local_64;
  undefined1 local_58 [2];
  short local_56;
  byte local_54;
  short local_52;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  char *local_40;
  short local_3c;
  undefined4 uStack_14;
  
  uStack_14 = 0x22f51b;
  if (in_EDX[1] != 0) {
    iVar4 = *in_EDX;
    __off = *(uint *)(iVar4 + 0x38);
    if (0 < in_EDX[1]) {
      if (__off <= (uint)in_EDX[3]) {
        local_64 = (uint)*(ushort *)(iVar4 + 0x1c) + *(int *)(iVar4 + 0x10) + __off + 0x1e;
        if (local_64 < __off) {
          local_64 = __off;
        }
        if (local_64 <= (uint)in_EDX[3]) {
          local_68 = 0;
          iVar4 = 0;
          uVar3 = __off;
          do {
            iVar1 = fseek(in_EAX,__off,0);
            if (iVar1 != 0) {
              _zip_error_set(param_1,4,0);
              return -1;
            }
            iVar1 = _zip_dirent_read(local_58,in_EAX,0,0,1,param_1);
            if (iVar1 == -1) {
              return -1;
            }
            iVar4 = iVar4 + *in_EDX;
            if ((((*(short *)(iVar4 + 2) != local_56) || (*(short *)(iVar4 + 6) != local_52)) ||
                (*(int *)(iVar4 + 8) != local_50)) ||
               (((*(short *)(iVar4 + 0x1c) != local_3c || (*(char **)(iVar4 + 0x18) == (char *)0x0))
                || ((local_40 == (char *)0x0 ||
                    (iVar1 = strcmp(*(char **)(iVar4 + 0x18),local_40), iVar1 != 0)))))) {
LAB_0022f6f0:
              _zip_error_set(param_1,0x15,0);
              _zip_dirent_finalize(local_58);
              return -1;
            }
            if ((local_54 & 8) == 0) {
              if (((*(int *)(iVar4 + 0xc) != local_4c) || (*(int *)(iVar4 + 0x10) != local_48)) ||
                 (*(int *)(iVar4 + 0x14) != local_44)) goto LAB_0022f6f0;
            }
            else if (((local_4c != 0) || (local_48 != 0)) || (local_44 != 0)) goto LAB_0022f6f0;
            _zip_dirent_finalize(local_58);
            local_68 = local_68 + 1;
            if (in_EDX[1] <= local_68) {
              return local_64 - uVar3;
            }
            iVar4 = local_68 * 0x3c;
            iVar1 = *in_EDX + iVar4;
            __off = *(uint *)(iVar1 + 0x38);
            if (__off < uVar3) {
              uVar3 = __off;
            }
            if ((uint)in_EDX[3] < uVar3) break;
            uVar2 = (uint)*(ushort *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x10) + __off + 0x1e;
            if (uVar2 <= local_64) {
              uVar2 = local_64;
            }
            local_64 = uVar2;
          } while (uVar2 <= (uint)in_EDX[3]);
        }
      }
      _zip_error_set(param_1,0x13,0);
      return -1;
    }
  }
  return 0;
}



/* 0x0021f7a0 FUN_0022f7a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * FUN_0022f7a0(void)

{
  char *in_EAX;
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *in_EDX;
  undefined1 local_28 [20];
  undefined4 uStack_14;
  
  uStack_14 = 0x22f7ab;
  puVar1 = (undefined4 *)_zip_new(local_28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0022f4a0(0);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    pcVar2 = strdup(in_EAX);
    *puVar1 = pcVar2;
    if (pcVar2 == (char *)0x0) {
      _zip_free(puVar1);
      if (in_EDX == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *in_EDX = 0xe;
        puVar1 = (undefined4 *)0x0;
      }
    }
  }
  return puVar1;
}



/* 0x00221ac0 FUN_00231ac0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00231ac0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int in_EDX;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = 0;
  do {
    iVar6 = iVar6 + 1;
    bVar3 = *(byte *)(in_EAX + 0x103 + iVar6);
    uVar5 = (uint)bVar3;
    if ((uVar5 - 0x5b < 6) || (0x39 < uVar5 - 0x41)) {
      *(undefined1 *)(in_EDX + iVar4) = 0x5b;
      *(char *)(in_EDX + 1 + iVar4) = "0123456789ABCDEF"[(int)(uVar5 & 0xf0) >> 4];
      iVar1 = iVar4 + 3;
      *(char *)(in_EDX + 2 + iVar4) = "0123456789ABCDEF"[bVar3 & 0xf];
      iVar4 = iVar4 + 4;
      *(undefined1 *)(in_EDX + iVar1) = 0x5d;
    }
    else {
      *(byte *)(in_EDX + iVar4) = bVar3;
      iVar4 = iVar4 + 1;
    }
  } while (iVar6 != 4);
  if (param_1 == (undefined4 *)0x0) {
    *(undefined1 *)(in_EDX + iVar4) = 0;
    return;
  }
  *(undefined1 *)(in_EDX + iVar4) = 0x3a;
  *(undefined1 *)(in_EDX + 1 + iVar4) = 0x20;
  puVar2 = (undefined4 *)(in_EDX + iVar4 + 2);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  puVar2[7] = param_1[7];
  puVar2[8] = param_1[8];
  puVar2[9] = param_1[9];
  puVar2[10] = param_1[10];
  puVar2[0xb] = param_1[0xb];
  puVar2[0xc] = param_1[0xc];
  puVar2[0xd] = param_1[0xd];
  puVar2[0xe] = param_1[0xe];
  puVar2[0xf] = param_1[0xf];
  *(undefined1 *)(in_EDX + 0x3f + iVar4 + 2) = 0;
  return;
}



/* 0x00232e50 FUN_00242e50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00242e50(void)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  int *in_EDX;
  
  uVar1 = 0x2b;
  if (in_EAX != 0) {
    if (*(char *)(in_EAX + 0x281) == '\0') {
      Curl_failf();
      return 1;
    }
    iVar2 = Curl_getconnectinfo();
    *in_EDX = iVar2;
    uVar1 = 0;
    if (iVar2 == -1) {
      Curl_failf();
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* 0x00235460 FUN_00245460 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00245460(byte *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  undefined4 in_EAX;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  code *in_EDX;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  char *pcVar20;
  undefined4 uVar21;
  char *pcVar22;
  int iVar23;
  bool bVar24;
  byte bVar25;
  longlong lVar26;
  char *local_f8c;
  uint uStack_f88;
  int local_f80;
  int local_f7c;
  char *local_f78;
  int local_f74;
  int *local_f70;
  int *local_f6c;
  uint local_f64;
  char *local_f5c;
  int *piStack_f50;
  byte *local_f44;
  int local_f40 [128];
  undefined4 local_d40;
  byte abStack_d3b [3];
  uint local_d38 [765];
  char acStack_143 [3];
  uint auStack_140 [8];
  char acStack_120 [255];
  undefined1 uStack_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  bVar25 = 0;
  uStack_14 = 0x245469;
  local_f80 = 0;
  local_f78 = (char *)0x0;
  local_f44 = param_1;
  local_20[0] = ___stack_chk_guard;
  local_f6c = local_f40;
  local_f70 = local_f6c;
  while (*local_f44 != 0) {
    pbVar14 = local_f44 + 1;
    if (*local_f44 == 0x25) {
      bVar5 = local_f44[1];
      if (bVar5 == 0x25) {
        local_f44 = local_f44 + 2;
      }
      else {
        local_f78 = (char *)((int)local_f78 + 1);
        if (bVar5 - 0x30 < 10) {
          iVar15 = 0;
          pbVar12 = pbVar14;
          bVar1 = bVar5;
          while( true ) {
            iVar15 = (char)bVar1 + -0x30 + iVar15 * 10;
            bVar1 = pbVar12[1];
            if (9 < bVar1 - 0x30) break;
            pbVar12 = pbVar12 + 1;
          }
          if ((iVar15 == 0) || (bVar1 != 0x24)) goto LAB_00245835;
          local_f44 = pbVar12 + 2;
          bVar5 = pbVar12[2];
        }
        else {
LAB_00245835:
          iVar15 = (int)local_f78;
          local_f44 = pbVar14;
        }
        uVar16 = (uint)bVar5;
        local_f8c = (char *)0x0;
        local_f74 = 0;
        local_f7c = 0;
        if (local_f80 < iVar15) {
          local_f80 = iVar15;
        }
code_r0x00245860:
        pbVar14 = local_f44;
        switch(uVar16 - 0x20 & 0xff) {
        case 0:
        case 3:
        case 10:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x2c:
        case 0x2f:
        case 0x48:
        case 0x4c:
        case 0x51:
        case 0x5a:
          pbVar12 = local_f44 + 1;
          switch(*local_f44) {
          case 0x20:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c | 1);
            local_f44 = pbVar12;
            break;
          default:
            uVar16 = (uint)local_f44[1];
            local_f44 = pbVar12;
            break;
          case 0x23:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c | 8);
            local_f44 = pbVar12;
            break;
          case 0x2a:
            bVar5 = local_f44[1];
            uVar16 = (uint)bVar5;
            local_f8c = (char *)((uint)local_f8c | 0x4000);
            local_f78 = (char *)((int)local_f78 + 1);
            if (uVar16 - 0x30 < 10) {
              local_f7c = 0;
              pbVar14 = pbVar12;
              while( true ) {
                local_f7c = (char)bVar5 + -0x30 + local_f7c * 10;
                bVar5 = pbVar14[1];
                if (9 < bVar5 - 0x30) break;
                pbVar14 = pbVar14 + 1;
              }
              if ((local_f7c == 0) || (bVar5 != 0x24)) goto code_r0x00245f3b;
              local_f44 = pbVar14 + 2;
              uVar16 = (uint)pbVar14[2];
            }
            else {
code_r0x00245f3b:
              local_f7c = (int)local_f78;
              local_f44 = pbVar12;
            }
            if (local_f80 < local_f7c) {
              local_f80 = local_f7c;
            }
            break;
          case 0x2b:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c | 2);
            local_f44 = pbVar12;
            break;
          case 0x2d:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c & 0xfffffeff | 4);
            local_f44 = pbVar12;
            break;
          case 0x2e:
            if (local_f44[1] == 0x2a) {
              local_f8c = (char *)((uint)local_f8c | 0x18000);
              local_f78 = (char *)((int)local_f78 + 1);
              bVar5 = local_f44[2];
              uVar16 = (uint)bVar5;
              if (uVar16 - 0x30 < 10) {
                local_f74 = 0;
                pbVar14 = local_f44 + 2;
                while( true ) {
                  local_f74 = (char)bVar5 + -0x30 + local_f74 * 10;
                  bVar5 = pbVar14[1];
                  if (9 < bVar5 - 0x30) break;
                  pbVar14 = pbVar14 + 1;
                }
                if ((local_f74 == 0) || (bVar5 != 0x24)) goto code_r0x00245e7f;
                local_f44 = pbVar14 + 2;
                uVar16 = (uint)pbVar14[2];
              }
              else {
code_r0x00245e7f:
                local_f74 = (int)local_f78;
                local_f44 = local_f44 + 2;
              }
              if (local_f80 < local_f74) {
                local_f80 = local_f74;
              }
            }
            else {
              local_f8c = (char *)((uint)local_f8c | 0x8000);
              local_f44 = pbVar12;
              local_f74 = strtol((char *)pbVar12,(char **)&local_f44,10);
              uVar16 = (uint)*local_f44;
            }
            break;
          case 0x30:
            pcVar22 = (char *)((uint)local_f8c | 0x100);
            if (((uint)local_f8c & 4) != 0) {
              pcVar22 = local_f8c;
            }
            local_f8c = pcVar22;
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            local_f8c = (char *)((uint)local_f8c | 0x2000);
            local_f44 = pbVar12;
            local_f7c = strtol((char *)pbVar14,(char **)&local_f44,10);
            uVar16 = (uint)*local_f44;
            break;
          case 0x4c:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c | 0x80);
            local_f44 = pbVar12;
            break;
          case 0x68:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c | 0x10);
            local_f44 = pbVar12;
            break;
          case 0x6c:
            if (((uint)local_f8c & 0x20) == 0) goto code_r0x00245918;
          case 0x4f:
          case 0x71:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c | 0x40);
            local_f44 = pbVar12;
            break;
          case 0x7a:
code_r0x00245918:
            uVar16 = (uint)local_f44[1];
            local_f8c = (char *)((uint)local_f8c | 0x20);
            local_f44 = pbVar12;
          }
          goto code_r0x00245860;
        default:
          iVar15 = iVar15 + -1;
          switch((char)uVar16) {
          case 'E':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x41000);
            *piVar19 = 7;
            break;
          default:
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            *piVar19 = 0;
            break;
          case 'G':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x81000);
            *piVar19 = 7;
            break;
          case 'S':
            local_f8c = (char *)((uint)local_f8c | 8);
          case 's':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            *piVar19 = 1;
            break;
          case 'X':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x1800);
            *piVar19 = 3;
            break;
          case 'c':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x20000);
            *piVar19 = 3;
            break;
          case 'd':
          case 'i':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            *piVar19 = 3;
            break;
          case 'e':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x40000);
            *piVar19 = 7;
            break;
          case 'f':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            *piVar19 = 7;
            break;
          case 'g':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x80000);
            *piVar19 = 7;
            break;
          case 'n':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            *piVar19 = 4;
            break;
          case 'o':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x400);
            *piVar19 = 3;
            break;
          case 'p':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            *piVar19 = 2;
            break;
          case 'u':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x200);
            *piVar19 = 3;
            break;
          case 'x':
            piVar19 = local_f40 + iVar15 * 6 + 0x80;
            local_f8c = (char *)((uint)local_f8c | 0x800);
            *piVar19 = 3;
          }
          piVar19[2] = local_f7c;
          piVar19[1] = (int)local_f8c;
          piVar19[3] = local_f74;
          if (((uint)local_f8c & 0x4000) != 0) {
            iVar15 = local_f7c + -1;
            piVar19[2] = iVar15;
            local_f40[iVar15 * 6 + 0x80] = 9;
            local_d38[iVar15 * 6 + -1] = 0;
            local_d38[iVar15 * 6] = 0;
            local_d38[iVar15 * 6 + 1] = 0;
          }
          if (((uint)local_f8c & 0x10000) != 0) {
            uVar16 = local_f74 - 1;
            local_d38[iVar15 * 6 + 1] = uVar16;
            local_f40[uVar16 * 6 + 0x80] = 9;
            local_d38[uVar16 * 6 + -1] = 0;
            local_d38[uVar16 * 6] = 0;
            local_d38[uVar16 * 6 + 1] = 0;
          }
          *local_f70 = (int)(local_f44 + 1);
          local_f70 = local_f70 + 1;
        }
      }
    }
    else {
      local_f44 = pbVar14;
    }
  }
  iVar15 = 0;
  puVar7 = &local_d40;
  if (0 < local_f80) {
    do {
      iVar15 = iVar15 + 1;
      piVar19 = param_2;
      if ((iVar15 < local_f80) && (puVar7[6] == 9)) {
        iVar9 = *param_2;
        piVar19 = param_2 + 1;
        puVar7[10] = iVar9;
        puVar7[0xb] = iVar9 >> 0x1f;
      }
      param_2 = piVar19;
      switch(*puVar7) {
      case 0:
      case 1:
      case 2:
      case 4:
        param_2 = piVar19 + 1;
        puVar7[4] = *piVar19;
        break;
      case 3:
        uVar16 = puVar7[1];
        if (((uVar16 & 0x240) == 0x240) || ((uVar16 & 0x40) != 0)) {
          param_2 = piVar19 + 2;
          iVar9 = piVar19[1];
          puVar7[4] = *piVar19;
          puVar7[5] = iVar9;
        }
        else if (((uVar16 & 0x220) == 0x220) || (((uVar16 & 0x20) == 0 && ((uVar16 & 0x200) != 0))))
        {
          iVar9 = *piVar19;
          param_2 = piVar19 + 1;
          puVar7[5] = 0;
          puVar7[4] = iVar9;
        }
        else {
          iVar9 = *piVar19;
          param_2 = piVar19 + 1;
          puVar7[4] = iVar9;
          puVar7[5] = iVar9 >> 0x1f;
        }
        break;
      case 7:
        param_2 = piVar19 + 2;
        *(undefined8 *)(puVar7 + 4) = *(undefined8 *)piVar19;
        break;
      case 9:
        *puVar7 = 3;
      }
      puVar7 = puVar7 + 6;
    } while (local_f80 != iVar15);
  }
  local_f5c = "0123456789abcdefghijklmnopqrstuvwxyz";
  local_f78 = "0123456789abcdefghijklmnopqrstuvwxyz";
  local_f74 = 0;
  local_f80 = 0;
  bVar5 = *param_1;
  while (bVar5 != 0) {
    pbVar14 = param_1;
    if (bVar5 != 0x25) {
      do {
        iVar15 = (*in_EDX)(bVar5,in_EAX);
        if (iVar15 == -1) goto LAB_002455af;
        param_1 = param_1 + 1;
        local_f80 = local_f80 + 1;
        bVar5 = *param_1;
        if (bVar5 == 0) goto LAB_002455af;
        pbVar14 = param_1;
      } while (bVar5 != 0x25);
    }
    bVar5 = pbVar14[1];
    pbVar12 = pbVar14 + 1;
    if (bVar5 == 0x25) {
      param_1 = pbVar14 + 2;
      iVar15 = (*in_EDX)(0x25,in_EAX);
      if (iVar15 == -1) break;
      bVar5 = pbVar14[2];
      local_f80 = local_f80 + 1;
    }
    else {
      iVar15 = 0;
      iVar9 = local_f74;
      if (bVar5 - 0x30 < 10) {
        do {
          pbVar12 = pbVar12 + 1;
          iVar15 = (char)bVar5 + -0x30 + iVar15 * 10;
          bVar5 = *pbVar12;
        } while (bVar5 - 0x30 < 10);
        if ((iVar15 != 0) && (iVar9 = iVar15 + -1, bVar5 != 0x24)) {
          iVar9 = local_f74;
        }
      }
      iVar15 = local_f74 + 1;
      uVar17 = local_d38[iVar9 * 6 + -1];
      uVar16 = local_d38[iVar9 * 6];
      if ((uVar17 & 0x4000) == 0) {
        local_f64 = uVar16;
      }
      else {
        local_f64 = local_d38[uVar16 * 6 + 2];
      }
      if ((uVar17 & 0x10000) == 0) {
        local_f70 = (int *)0xffffffff;
        local_f74 = iVar15;
        if ((uVar17 & 0x8000) != 0) {
          local_f70 = (int *)local_d38[iVar9 * 6 + 1];
        }
      }
      else {
        local_f70 = (int *)local_d38[local_d38[iVar9 * 6 + 1] * 6 + 2];
        local_f74 = local_f74 + 2;
      }
      uVar18 = uVar17 & 8;
      bVar24 = uVar18 != 0;
      iVar15 = local_f80;
      switch(local_f40[iVar9 * 6 + 0x80]) {
      case 1:
        local_f8c = (char *)local_d38[iVar9 * 6 + 2];
        if (local_f8c == (char *)0x0) {
          if ((4 < (int)local_f70) || (local_f70 == (int *)0xffffffff)) {
            uVar17 = uVar17 & 0xfffffff7;
            uVar18 = 0;
            local_f8c = "(nil)";
            local_d38[iVar9 * 6 + -1] = uVar17;
            uVar16 = 5;
            goto code_r0x00245d77;
          }
          local_f70 = (int *)0x0;
          local_f8c = "";
        }
        else {
          uVar16 = strlen(local_f8c);
code_r0x00245d77:
          if ((uVar16 <= local_f70) || (local_f70 == (int *)0xffffffff)) {
            local_f70 = (int *)uVar16;
          }
        }
        iVar15 = local_f64 - (int)local_f70;
        if (uVar18 != 0) {
          iVar13 = (*in_EDX)(0x22,in_EAX);
          if (iVar13 == -1) goto LAB_002455af;
          local_f80 = local_f80 + 1;
          uVar17 = local_d38[iVar9 * 6 + -1];
        }
        iVar13 = iVar15;
        if ((uVar17 & 4) == 0) {
          iVar13 = iVar15 + -1;
          if (0 < iVar15) {
            iVar15 = local_f80;
            do {
              iVar23 = (*in_EDX)(0x20,in_EAX);
              if (iVar23 == -1) goto code_r0x002455b3;
              iVar13 = iVar13 + -1;
              iVar15 = iVar15 + 1;
            } while (iVar13 != -1);
            iVar13 = -1;
            local_f80 = iVar15;
          }
        }
        iVar15 = local_f80;
        if (local_f70 != (int *)0x0) {
          do {
            iVar23 = (*in_EDX)(local_f8c[iVar15 - local_f80],in_EAX);
            if (iVar23 == -1) goto code_r0x002455b3;
            iVar15 = iVar15 + 1;
            local_f70 = (int *)((int)local_f70 - 1);
          } while (local_f70 != (int *)0x0);
        }
        uVar16 = local_d38[iVar9 * 6 + -1];
        if (((uVar16 & 4) == 0) || (iVar13 < 1)) {
          local_f80 = iVar15;
        }
        else {
          iVar13 = iVar13 + iVar15;
          do {
            iVar23 = (*in_EDX)(0x20,in_EAX);
            if (iVar23 == -1) goto code_r0x002455b3;
            iVar15 = iVar15 + 1;
          } while (iVar15 != iVar13);
          uVar16 = local_d38[iVar9 * 6 + -1];
          local_f80 = iVar15;
        }
        iVar15 = local_f80;
        if ((uVar16 & 8) != 0) {
          iVar9 = (*in_EDX)(0x22,in_EAX);
          if (iVar9 == -1) goto code_r0x002455b3;
          iVar15 = local_f80 + 1;
        }
        break;
      case 2:
        local_f8c = (char *)local_d38[iVar9 * 6 + 2];
        if (local_f8c != (char *)0x0) {
          uVar21 = 0x10;
          uStack_f88 = 0;
          local_f78 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
          if ((uVar17 & 0x1000) == 0) {
            local_f78 = local_f5c;
          }
          bVar3 = true;
          bVar2 = false;
          bVar4 = false;
          goto code_r0x00245c11;
        }
        iVar13 = local_f64 - 5;
        if (((uVar17 & 4) != 0) && (iVar13 = local_f64 - 6, 0 < (int)(local_f64 - 5))) {
          do {
            iVar23 = (*in_EDX)(0x20,in_EAX);
            if (iVar23 == -1) goto code_r0x002455b3;
            iVar13 = iVar13 + -1;
            iVar15 = iVar15 + 1;
          } while (iVar13 != -1);
          iVar13 = -1;
          local_f80 = iVar15;
        }
        cVar6 = '(';
        iVar15 = local_f80;
        do {
          iVar23 = (*in_EDX)(cVar6,in_EAX);
          if (iVar23 == -1) goto code_r0x002455b3;
          iVar15 = iVar15 + 1;
          cVar6 = (&UNK_002d8df0)[iVar15 - local_f80];
        } while (cVar6 != '\0');
        if (((local_d38[iVar9 * 6 + -1] & 4) == 0) && (0 < iVar13)) {
          iVar13 = iVar13 + iVar15;
          do {
            iVar9 = (*in_EDX)(0x20,in_EAX);
            if (iVar9 == -1) goto code_r0x002455b3;
            iVar15 = iVar15 + 1;
          } while (iVar15 != iVar13);
        }
        break;
      case 3:
        uStack_f88 = local_d38[iVar9 * 6 + 3];
        local_f8c = (char *)local_d38[iVar9 * 6 + 2];
        if ((uVar17 & 0x20000) == 0) {
          if ((uVar17 & 0x200) == 0) {
            if ((uVar17 & 0x400) == 0) {
              if ((uVar17 & 0x800) == 0) {
                if (-1 < (int)uStack_f88) goto code_r0x002463c0;
                bVar24 = local_f8c != (char *)0x0;
                local_f8c = (char *)-(int)local_f8c;
                uVar21 = 10;
                bVar3 = false;
                bVar4 = true;
                uStack_f88 = -(uStack_f88 + bVar24);
                bVar2 = false;
              }
              else {
                bVar4 = false;
                uVar21 = 0x10;
                bVar2 = false;
                bVar3 = bVar24;
                if ((uVar17 & 0x1000) == 0) {
                  local_f78 = "0123456789abcdefghijklmnopqrstuvwxyz";
                }
                else {
                  local_f78 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
                }
              }
            }
            else {
              bVar3 = false;
              uVar21 = 8;
              bVar4 = false;
              bVar2 = bVar24;
            }
          }
          else {
code_r0x002463c0:
            bVar3 = false;
            uVar21 = 10;
            bVar4 = false;
            bVar2 = false;
          }
code_r0x00245c11:
          lVar26 = CONCAT44(uStack_f88,local_f8c);
          piVar19 = (int *)1;
          if (local_f70 != (int *)0xffffffff) {
            piVar19 = local_f70;
          }
          if (uStack_f88 == 0 && local_f8c == (char *)0x0) {
            pcVar22 = &uStack_21;
            iVar15 = 0;
          }
          else {
            pcVar20 = &uStack_21;
            do {
              pcVar22 = pcVar20 + -1;
              iVar15 = __umoddi3(lVar26,uVar21);
              *pcVar20 = local_f78[iVar15];
              lVar26 = __udivdi3(lVar26);
              pcVar20 = pcVar22;
            } while (lVar26 != 0);
            iVar15 = (int)pcVar22 - (int)&uStack_21;
          }
          piStack_f50 = (int *)&uStack_21;
          iVar13 = local_f64 + iVar15;
          iVar15 = iVar15 + (int)piVar19;
          pcVar20 = pcVar22;
          if (bVar2) {
            if (0 < iVar15) goto code_r0x00245cc5;
            pcVar20 = pcVar22 + -1;
            iVar13 = iVar13 + -1;
            *pcVar22 = '0';
          }
          else if (0 < iVar15) {
code_r0x00245cc5:
            iVar13 = iVar13 - iVar15;
            do {
              *pcVar20 = '0';
              pcVar20 = pcVar20 + -1;
            } while (0 < (int)(pcVar20 + (iVar15 - (int)pcVar22)));
          }
          if (bVar3) {
            iVar13 = iVar13 + -2;
          }
          if ((bVar4) || ((local_d38[iVar9 * 6 + -1] & 3) != 0)) {
            iVar13 = iVar13 + -1;
          }
          iVar23 = iVar13;
          if (((local_d38[iVar9 * 6 + -1] & 0x104) == 0) && (iVar23 = iVar13 + -1, 0 < iVar13)) {
            do {
              iVar15 = (*in_EDX)(0x20,in_EAX);
              if (iVar15 == -1) {
                iVar15 = local_f80;
                goto code_r0x002455b3;
              }
              iVar23 = iVar23 + -1;
              local_f80 = local_f80 + 1;
            } while (iVar23 != -1);
            iVar23 = -1;
          }
          if (bVar4) {
            iVar15 = (*in_EDX)(0x2d,in_EAX);
            if (iVar15 == -1) goto LAB_002455af;
code_r0x0024635c:
            local_f80 = local_f80 + 1;
          }
          else {
            if ((local_d38[iVar9 * 6 + -1] & 2) != 0) {
              iVar15 = (*in_EDX)(0x2b,in_EAX);
joined_r0x0024656d:
              if (iVar15 != -1) goto code_r0x0024635c;
              goto LAB_002455af;
            }
            if ((local_d38[iVar9 * 6 + -1] & 1) != 0) {
              iVar15 = (*in_EDX)(0x20,in_EAX);
              goto joined_r0x0024656d;
            }
          }
          if (bVar3) {
            iVar13 = (*in_EDX)(0x30,in_EAX);
            iVar15 = local_f80;
            if (iVar13 == -1) goto code_r0x002455b3;
            iVar15 = local_f80 + 1;
            if ((*(byte *)((int)local_d38 + iVar9 * 0x18 + -3) & 0x10) == 0) {
              iVar13 = (*in_EDX)(0x78,in_EAX);
            }
            else {
              iVar13 = (*in_EDX)(0x58);
            }
            if (iVar13 == -1) goto code_r0x002455b3;
            local_f80 = local_f80 + 2;
          }
          iVar13 = iVar23;
          if (((local_d38[iVar9 * 6 + -1] & 0x104) == 0x100) && (iVar13 = iVar23 + -1, 0 < iVar23))
          {
            do {
              iVar15 = (*in_EDX)(0x30,in_EAX);
              if (iVar15 == -1) {
                iVar15 = local_f80;
                goto code_r0x002455b3;
              }
              iVar13 = iVar13 + -1;
              local_f80 = local_f80 + 1;
            } while (iVar13 != -1);
            iVar13 = -1;
          }
          piVar19 = (int *)(pcVar20 + 1);
          if (piVar19 <= piStack_f50) {
            do {
              iVar15 = (*in_EDX)((char)*piVar19,in_EAX);
              if (iVar15 == -1) goto code_r0x00245bba;
              piVar19 = (int *)((int)piVar19 + 1);
              local_f80 = local_f80 + 1;
            } while (piVar19 != local_20);
          }
          iVar15 = local_f80;
          if (((local_d38[iVar9 * 6 + -1] & 4) != 0) && (0 < iVar13)) {
            do {
              iVar9 = (*in_EDX)(0x20,in_EAX);
              if (iVar9 == -1) {
                goto code_r0x002455b3;
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 != iVar13 + local_f80);
            goto code_r0x00246280;
          }
        }
        else {
          if (((uVar17 & 4) == 0) && (local_f64 = local_f64 - 1, 0 < (int)local_f64)) {
            do {
              iVar15 = (*in_EDX)(0x20,in_EAX);
              if (iVar15 == -1) goto code_r0x00245bba;
              local_f80 = local_f80 + 1;
              local_f64 = local_f64 - 1;
            } while (local_f64 != 0);
            local_f64 = 0;
          }
          iVar15 = (*in_EDX)((uint)local_f8c & 0xff,in_EAX);
          if (iVar15 == -1) goto LAB_002455af;
          iVar15 = local_f80 + 1;
          if (((local_d38[iVar9 * 6 + -1] & 4) != 0) && (1 < (int)local_f64)) {
            do {
              iVar9 = (*in_EDX)(0x20,in_EAX);
              if (iVar9 == -1) {
                goto code_r0x002455b3;
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 != local_f80 + local_f64);
          }
        }
        break;
      case 4:
        piVar19 = (int *)local_d38[iVar9 * 6 + 2];
        if ((uVar17 & 0x40) == 0) {
          if (((uVar17 & 0x20) == 0) && ((uVar17 & 0x10) != 0)) {
            *(undefined2 *)piVar19 = (undefined2)local_f80;
          }
          else {
            *piVar19 = local_f80;
          }
        }
        else {
          *piVar19 = local_f80;
          piVar19[1] = local_f80 >> 0x1f;
        }
        break;
      case 7:
        auStack_140[0] = 0x25;
        puVar11 = auStack_140 + 1;
        for (iVar13 = 7; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar11 = 0;
          puVar11 = puVar11 + (uint)bVar25 * -2 + 1;
        }
        puVar11 = auStack_140;
        do {
          puVar10 = puVar11;
          uVar8 = *puVar10 + 0xfefefeff & ~*puVar10;
          uVar18 = uVar8 & 0x80808080;
          puVar11 = puVar10 + 1;
        } while (uVar18 == 0);
        if ((uVar8 & 0x8080) == 0) {
          puVar11 = (uint *)((int)puVar10 + 6);
          uVar18 = uVar18 >> 0x10;
        }
        pcVar22 = (char *)((int)puVar11 +
                          ((-3 - (uint)CARRY1((byte)uVar18,(byte)uVar18)) - (int)auStack_140));
        local_f70 = (int *)(0x20 - (int)pcVar22);
        uVar18 = uVar16;
        if (((uVar17 & 0x2000) == 0) && (uVar18 = 0xffffffff, (uVar17 & 0x4000) != 0)) {
          uVar18 = local_d38[uVar16 * 6 + 2];
        }
        if ((uVar17 & 0x8000) == 0) {
          local_f8c = (char *)0xffffffff;
          if ((uVar17 & 0x10000) != 0) {
            local_f8c = (char *)local_d38[local_d38[iVar9 * 6 + 1] * 6 + 2];
          }
        }
        else {
          local_f8c = (char *)local_d38[iVar9 * 6 + 1];
        }
        if ((uVar17 & 4) != 0) {
          pcVar22 = (char *)((int)auStack_140 + (int)pcVar22);
          pcVar22[0] = '-';
          pcVar22[1] = '\0';
          puVar11 = auStack_140;
          do {
            puVar10 = puVar11;
            uVar8 = *puVar10 + 0xfefefeff & ~*puVar10;
            uVar16 = uVar8 & 0x80808080;
            puVar11 = puVar10 + 1;
          } while (uVar16 == 0);
          if ((uVar8 & 0x8080) == 0) {
            puVar11 = (uint *)((int)puVar10 + 6);
            uVar16 = uVar16 >> 0x10;
          }
          pcVar22 = (char *)((int)puVar11 +
                            ((-3 - (uint)CARRY1((byte)uVar16,(byte)uVar16)) - (int)auStack_140));
        }
        if ((uVar17 & 2) != 0) {
          pcVar22 = (char *)((int)auStack_140 + (int)pcVar22);
          pcVar22[0] = '+';
          pcVar22[1] = '\0';
          puVar11 = auStack_140;
          do {
            puVar10 = puVar11;
            uVar8 = *puVar10 + 0xfefefeff & ~*puVar10;
            uVar16 = uVar8 & 0x80808080;
            puVar11 = puVar10 + 1;
          } while (uVar16 == 0);
          if ((uVar8 & 0x8080) == 0) {
            puVar11 = (uint *)((int)puVar10 + 6);
            uVar16 = uVar16 >> 0x10;
          }
          pcVar22 = (char *)((int)puVar11 +
                            ((-3 - (uint)CARRY1((byte)uVar16,(byte)uVar16)) - (int)auStack_140));
        }
        if ((uVar17 & 1) != 0) {
          pcVar22 = (char *)((int)auStack_140 + (int)pcVar22);
          pcVar22[0] = ' ';
          pcVar22[1] = '\0';
          puVar11 = auStack_140;
          do {
            puVar10 = puVar11;
            uVar17 = *puVar10 + 0xfefefeff & ~*puVar10;
            uVar16 = uVar17 & 0x80808080;
            puVar11 = puVar10 + 1;
          } while (uVar16 == 0);
          if ((uVar17 & 0x8080) == 0) {
            puVar11 = (uint *)((int)puVar10 + 6);
            uVar16 = uVar16 >> 0x10;
          }
          pcVar22 = (char *)((int)puVar11 +
                            ((-3 - (uint)CARRY1((byte)uVar16,(byte)uVar16)) - (int)auStack_140));
        }
        if (bVar24) {
          pcVar22 = (char *)((int)auStack_140 + (int)pcVar22);
          pcVar22[0] = '#';
          pcVar22[1] = '\0';
          puVar11 = auStack_140;
          do {
            puVar10 = puVar11;
            uVar17 = *puVar10 + 0xfefefeff & ~*puVar10;
            uVar16 = uVar17 & 0x80808080;
            puVar11 = puVar10 + 1;
          } while (uVar16 == 0);
          if ((uVar17 & 0x8080) == 0) {
            puVar11 = (uint *)((int)puVar10 + 6);
            uVar16 = uVar16 >> 0x10;
          }
          pcVar22 = (char *)((int)puVar11 +
                            ((-3 - (uint)CARRY1((byte)uVar16,(byte)uVar16)) - (int)auStack_140));
        }
        pcVar22 = (char *)((int)auStack_140 + (int)pcVar22);
        if (-1 < (int)uVar18) {
          iVar13 = curl_msnprintf(pcVar22,local_f70,&DAT_002bddfa,uVar18);
          pcVar22 = pcVar22 + iVar13;
          local_f70 = (int *)((int)local_f70 - iVar13);
        }
        if (-1 < (int)local_f8c) {
          iVar13 = curl_msnprintf(pcVar22,local_f70,&DAT_002bddfe,local_f8c);
          pcVar22 = pcVar22 + iVar13;
        }
        uVar16 = local_d38[iVar9 * 6 + -1];
        pcVar20 = pcVar22;
        if ((uVar16 & 0x20) != 0) {
          pcVar20 = pcVar22 + 1;
          *pcVar22 = 'l';
          uVar16 = local_d38[iVar9 * 6 + -1];
        }
        if ((uVar16 & 0x40000) == 0) {
          if ((uVar16 & 0x80000) == 0) {
            *pcVar20 = 'f';
          }
          else {
            *pcVar20 = (-((uVar16 & 0x1000) == 0) & 0x20U) + 0x47;
          }
        }
        else {
          *pcVar20 = (-((uVar16 & 0x1000) == 0) & 0x20U) + 0x45;
        }
        pcVar20[1] = '\0';
        sprintf(acStack_120,(char *)auStack_140);
        if (acStack_120[0] != '\0') {
          cVar6 = acStack_120[0];
          do {
            iVar9 = (*in_EDX)(cVar6,in_EAX);
            if (iVar9 == -1) {
              goto code_r0x002455b3;
            }
            iVar15 = iVar15 + 1;
            cVar6 = acStack_120[iVar15 - local_f80];
          } while (cVar6 != '\0');
        }
code_r0x00246280:
      }
      local_f80 = iVar15;
      param_1 = (byte *)*local_f6c;
      local_f6c = local_f6c + 1;
      bVar5 = *param_1;
    }
  }
LAB_002455af:
  iVar15 = local_f80;
code_r0x002455b3:
  if (local_20[0] != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar15;
code_r0x00245bba:
  iVar15 = local_f80;
  goto code_r0x002455b3;
}



/* 0x00236e30 FUN_00246e30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00246e30(void)

{
  int *in_EAX;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_EDX;
  int *piVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)(*(code *)Curl_cmalloc)(8);
  uVar2 = 3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *in_EDX;
    puVar1[1] = in_EDX[1];
    piVar5 = (int *)0x0;
    iVar3 = Curl_llist_count();
    if ((iVar3 != 0) && (piVar4 = (int *)*in_EAX, (int *)*in_EAX != (int *)0x0)) {
      while ((iVar3 = curlx_tvdiff(*(undefined4 *)*piVar4,((undefined4 *)*piVar4)[1],*puVar1,
                                   puVar1[1]), iVar3 < 1 &&
             (piVar5 = piVar4, (int *)piVar4[2] != (int *)0x0))) {
        piVar4 = (int *)piVar4[2];
      }
    }
    iVar3 = Curl_llist_insert_next(in_EAX,piVar5,puVar1);
    uVar2 = 0;
    if (iVar3 == 0) {
      (*(code *)Curl_cfree)(puVar1);
      return 3;
    }
  }
  return uVar2;
}



/* 0x00236f10 FUN_00246f10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00246f10(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *in_EDX;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x246f20;
  curlx_tvnow(&local_24);
  iVar1 = Curl_splay(0,0,*in_EAX);
  *in_EAX = iVar1;
  if ((*(int *)(iVar1 + 0xc) < local_24) ||
     ((*(int *)(iVar1 + 0xc) <= local_24 && (*(int *)(iVar1 + 0x10) <= local_20)))) {
    *in_EDX = 0;
    return;
  }
  iVar2 = curlx_tvdiff(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),local_24,local_20)
  ;
  iVar1 = 1;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  *in_EDX = iVar1;
  return;
}



/* 0x00236fc0 FUN_00246fc0 */

undefined4 FUN_00246fc0(void)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int local_10;
  
  if (*(int *)(in_EAX + 0x70) != 0) {
    if ((*(int *)(in_EAX + 0x58) == 0) || (FUN_00246f10(), local_10 < 0)) {
      if ((*(int *)(in_EAX + 0x78) != 0) || (*(int *)(in_EAX + 0x7c) != 0)) {
        *(undefined4 *)(in_EAX + 0x78) = 0;
        *(undefined4 *)(in_EAX + 0x7c) = 0;
        uVar2 = (**(code **)(in_EAX + 0x70))();
        return uVar2;
      }
    }
    else {
      iVar1 = *(int *)(in_EAX + 0x58);
      if ((*(int *)(iVar1 + 0xc) != *(int *)(in_EAX + 0x78)) ||
         (*(int *)(iVar1 + 0x10) != *(int *)(in_EAX + 0x7c))) {
        uVar2 = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(in_EAX + 0x78) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(in_EAX + 0x7c) = uVar2;
        uVar2 = (**(code **)(in_EAX + 0x70))();
        return uVar2;
      }
    }
  }
  return 0;
}



/* 0x00237080 FUN_00247080 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00247080(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 in_EAX;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_EDX;
  int *piVar6;
  
  piVar1 = *(int **)(param_2 + 0x854c);
  piVar6 = (int *)*piVar1;
  if ((int *)*piVar1 != (int *)0x0) {
    while( true ) {
      piVar2 = (int *)piVar6[2];
      iVar4 = curlx_tvdiff(*(undefined4 *)*piVar6,((undefined4 *)*piVar6)[1],in_EAX,in_EDX);
      if ((0 < iVar4) || (Curl_llist_remove(piVar1,piVar6,0), piVar2 == (int *)0x0)) break;
      piVar6 = piVar2;
    }
  }
  if (piVar1[3] == 0) {
    *(undefined4 *)(param_2 + 0x852c) = 0;
    *(undefined4 *)(param_2 + 0x8530) = 0;
    return 0;
  }
  piVar6 = (int *)*piVar1;
  puVar3 = (undefined4 *)*piVar6;
  *(undefined4 *)(param_2 + 0x852c) = *puVar3;
  *(undefined4 *)(param_2 + 0x8530) = puVar3[1];
  Curl_llist_remove(piVar1,piVar6,0);
  uVar5 = Curl_splayinsert(*(undefined4 *)(param_2 + 0x852c),*(undefined4 *)(param_2 + 0x8530),
                           *param_1,param_2 + 0x8534);
  *param_1 = uVar5;
  return 0;
}



/* 0x002371a0 FUN_002471a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002471a0(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *in_EDX;
  
  if (*(char *)(*(int *)(in_EAX + 8) + 0x855d) != '\0') {
    return 0;
  }
  if (*(int **)(in_EAX + 0xc) == (int *)0x0) {
LAB_002472a0:
    return 0;
  }
  iVar1 = *(int *)(in_EAX + 0x10);
  if (iVar1 - 2U < 0xd) {
    **(int **)(in_EAX + 0xc) = *(int *)(in_EAX + 8);
    iVar1 = *(int *)(in_EAX + 0x10);
  }
  switch(iVar1) {
  case 3:
  case 4:
    iVar1 = *(int *)(in_EAX + 0xc);
    *in_EDX = *(undefined4 *)(iVar1 + 0x130);
    iVar1 = (-(uint)(*(char *)(iVar1 + 0x1a1) == '\0') & 0xffff) + 1;
    break;
  case 5:
    iVar1 = Curl_protocol_getsock(*(undefined4 *)(in_EAX + 0xc));
    break;
  default:
    goto LAB_002472a0;
  case 7:
  case 8:
    iVar1 = Curl_doing_getsock(*(undefined4 *)(in_EAX + 0xc));
    break;
  case 9:
    *in_EDX = *(undefined4 *)(*(int *)(in_EAX + 0xc) + 0x134);
    iVar1 = 0x10000;
    break;
  case 10:
  case 0xb:
  case 0xc:
    iVar1 = Curl_single_getsock(*(undefined4 *)(in_EAX + 0xc));
  }
  return iVar1;
}



/* 0x002372b0 FUN_002472b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002472b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int in_EAX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int in_EDX;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  size_t local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [7];
  undefined4 uStack_14;
  
  iVar11 = 0;
  uStack_14 = 0x2472bf;
  local_30[0] = -1;
  local_30[1] = 0xffffffff;
  local_30[2] = 0xffffffff;
  local_30[3] = 0xffffffff;
  local_30[4] = 0xffffffff;
  uVar5 = FUN_002471a0();
  do {
    uVar12 = 1 << ((byte)iVar11 & 0x1f);
    uVar6 = 1 << ((byte)iVar11 + 0x10 & 0x1f);
    if ((uVar5 & (uVar6 | uVar12)) == 0) {
      local_40 = iVar11 * 4;
      goto LAB_002473ce;
    }
    local_3c = local_30[iVar11];
    puVar7 = (undefined4 *)Curl_hash_pick(*(undefined4 *)(in_EAX + 0x5c),&local_3c,4);
    uVar12 = (uint)((uVar5 & uVar12) != 0);
    if ((uVar5 & uVar6) != 0) {
      uVar12 = uVar12 | 2;
    }
    if (puVar7 == (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(in_EDX + 8);
      uVar3 = *(undefined4 *)(in_EAX + 0x5c);
      local_38 = local_3c;
      puVar7 = (undefined4 *)Curl_hash_pick(uVar3,&local_38,4);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(*(code *)Curl_ccalloc)(1,0x14);
        if (puVar7 == (undefined4 *)0x0) {
          return;
        }
        *puVar7 = uVar2;
        puVar7[3] = local_38;
        iVar13 = Curl_hash_add(uVar3,&local_38,4,puVar7);
        if (iVar13 == 0) {
          (*(code *)Curl_cfree)(puVar7);
          return;
        }
      }
LAB_00247382:
      (**(code **)(in_EAX + 0x4c))
                (*(undefined4 *)(in_EDX + 8),local_3c,uVar12,*(undefined4 *)(in_EAX + 0x50),
                 puVar7[4]);
      puVar7[2] = uVar12;
    }
    else if (puVar7[2] != uVar12) goto LAB_00247382;
    iVar11 = iVar11 + 1;
  } while (iVar11 != 5);
  local_40 = 0x14;
LAB_002473ce:
  if (0 < *(int *)(in_EDX + 0x38)) {
    iVar13 = 0;
    do {
      local_3c = *(int *)(in_EDX + 0x24 + iVar13 * 4);
      if (iVar11 == 0) {
LAB_0024743c:
        if ((local_3c != -1) &&
           (piVar9 = (int *)Curl_hash_pick(*(undefined4 *)(in_EAX + 0x5c),&local_3c,4),
           piVar9 != (int *)0x0)) {
          iVar10 = *piVar9;
          iVar8 = *(int *)(*(int *)(iVar10 + 0xc) + 0xc);
          if (iVar8 == 0) {
LAB_00247517:
            (**(code **)(in_EAX + 0x4c))
                      (*(undefined4 *)(in_EDX + 8),local_3c,4,*(undefined4 *)(in_EAX + 0x50),
                       piVar9[4]);
            uVar2 = *(undefined4 *)(in_EAX + 0x5c);
            local_34 = local_3c;
            iVar10 = Curl_hash_pick(uVar2,&local_34,4);
            if (iVar10 != 0) {
              Curl_hash_delete(uVar2,&local_34,4);
            }
          }
          else {
            piVar1 = *(int **)(iVar8 + 0x208);
            bVar4 = true;
            if (((piVar1 != (int *)0x0) && (1 < (uint)piVar1[3])) &&
               (bVar4 = false, iVar10 == *(int *)(in_EDX + 8))) {
              piVar1 = (int *)*piVar1;
              if (piVar1 == (int *)0x0) {
                iVar14 = _DAT_00000000;
              }
              else {
                iVar14 = *piVar1;
                if (iVar10 == *piVar1) {
                  *piVar9 = *(int *)piVar1[2];
                  goto LAB_0024749f;
                }
              }
              *piVar9 = iVar14;
              bVar4 = false;
            }
LAB_0024749f:
            piVar1 = *(int **)(iVar8 + 0x204);
            if ((piVar1 == (int *)0x0) || ((uint)piVar1[3] < 2)) {
              if (bVar4) goto LAB_00247517;
            }
            else if (*piVar9 == *(int *)(in_EDX + 8)) {
              piVar1 = (int *)*piVar1;
              if (piVar1 == (int *)0x0) {
                iVar10 = _DAT_00000000;
              }
              else {
                iVar10 = *piVar1;
                if (*piVar9 == *piVar1) {
                  *piVar9 = *(int *)piVar1[2];
                  goto LAB_002474c0;
                }
              }
              *piVar9 = iVar10;
            }
          }
        }
      }
      else {
        iVar8 = 0;
        iVar10 = local_30[0];
        while (local_3c != iVar10) {
          iVar8 = iVar8 + 1;
          if (iVar8 == iVar11) goto LAB_0024743c;
          iVar10 = local_30[iVar8];
        }
        local_3c = -1;
      }
LAB_002474c0:
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(in_EDX + 0x38));
  }
  memcpy((void *)(in_EDX + 0x24),local_30,local_40);
  *(int *)(in_EDX + 0x38) = iVar11;
  return;
}



/* 0x002385f0 FUN_002485f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_002485f0(void)

{
  uint uVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2485fd;
  piVar4 = *(int **)(in_EAX + 0x204);
  iVar2 = *piVar4;
  uVar1 = *(int *)(*(int *)(in_EAX + 0x208) + 0xc) + piVar4[3];
  if (*(char *)(in_EAX + 0x202) == '\0') {
    if (uVar1 != 0) {
      return 0;
    }
    puVar3 = *(undefined4 **)(in_EAX + 0x20c);
    local_30 = 1;
    puVar5 = (undefined4 *)*puVar3;
  }
  else {
    puVar3 = *(undefined4 **)(in_EAX + 0x20c);
    local_30 = 5;
    puVar5 = (undefined4 *)*puVar3;
  }
  iVar6 = 0;
  if ((uVar1 < local_30) && (puVar5 != (undefined4 *)0x0)) {
    while( true ) {
      iVar6 = iVar6 + 1;
      Curl_llist_move(puVar3,puVar5,piVar4,piVar4[1]);
      Curl_pgrsTime(*puVar5,4);
      puVar3 = *(undefined4 **)(in_EAX + 0x20c);
      puVar5 = (undefined4 *)*puVar3;
      if ((local_30 <= uVar1 + iVar6) || (puVar5 == (undefined4 *)0x0)) break;
      piVar4 = *(int **)(in_EAX + 0x204);
    }
    curlx_tvnow(&local_24);
    *(undefined4 *)(in_EAX + 0x120) = local_24;
    *(undefined4 *)(in_EAX + 0x124) = local_20;
    if (**(int **)(in_EAX + 0x204) != iVar2) {
      *(undefined1 *)(in_EAX + 0x201) = 0;
      Curl_expire(*(undefined4 *)**(int **)(in_EAX + 0x204),1);
      return iVar6;
    }
  }
  return iVar6;
}



/* 0x00238740 FUN_00248740 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_00248740(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char cVar8;
  int in_EAX;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  undefined4 uVar17;
  char cStack_24;
  char local_23;
  char cStack_22;
  char local_21;
  int aiStack_20 [3];
  undefined4 uStack_14;
  
  iVar7 = param_3;
  uStack_14 = 0x248749;
  local_23 = '\0';
  local_21 = '\0';
  puVar1 = *(undefined4 **)(param_3 + 8);
  if (puVar1[0x2197] != -0x3f212453) {
    return 2;
  }
  if (*(char *)((int)puVar1 + 0x855d) != '\0') {
    uVar15 = 0;
    Curl_infof(puVar1,"Pipe broke: handle 0x%p, url = %s\n",param_3,puVar1[0x215d]);
    if (*(uint *)(iVar7 + 0x10) < 0xf) {
      if (*(uint *)(iVar7 + 0x10) != 1) {
        *(undefined4 *)(iVar7 + 0x10) = 1;
      }
      *(undefined4 *)(iVar7 + 0x14) = 0;
      uVar15 = 0xffffffff;
    }
    *(undefined1 *)((int)puVar1 + 0x855d) = 0;
    uVar11 = *(uint *)(iVar7 + 0x10);
    *(undefined4 *)(iVar7 + 0xc) = 0;
    goto LAB_002488c0;
  }
  uVar11 = *(uint *)(param_3 + 0x10);
  if (*(undefined4 **)(param_3 + 0xc) != (undefined4 *)0x0) {
    if (uVar11 - 2 < 0xd) {
      **(undefined4 **)(param_3 + 0xc) = puVar1;
      uVar11 = *(uint *)(param_3 + 0x10);
      if (*(int *)(param_3 + 0xc) == 0) goto LAB_00248920;
    }
    if (uVar11 != 0) {
      if (uVar11 < 0xf) {
        iVar9 = Curl_timeleft(puVar1,&param_1,uVar11 < 7);
        uVar11 = *(uint *)(iVar7 + 0x10);
        if (iVar9 < 0) {
          if (uVar11 == 2) {
            uVar13 = curlx_tvdiff(param_1,param_2,puVar1[0xff],puVar1[0x100]);
            Curl_failf(puVar1,"Resolving timed out after %ld milliseconds",uVar13);
          }
          else if (uVar11 == 3) {
            uVar13 = curlx_tvdiff(param_1,param_2,puVar1[0xff],puVar1[0x100]);
            Curl_failf(puVar1,"Connection timed out after %ld milliseconds",uVar13);
          }
          else {
            uVar13 = puVar1[5];
            uVar17 = puVar1[6];
            uVar2 = puVar1[0xb];
            uVar3 = puVar1[0xc];
            uVar10 = curlx_tvdiff(param_1,param_2,puVar1[0xff],puVar1[0x100]);
            Curl_failf(puVar1,
                       "Operation timed out after %ld milliseconds with %lld out of %lld bytes received"
                       ,uVar10,uVar2,uVar3,uVar13,uVar17);
          }
          *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0x194) = 1;
          *(undefined4 *)(iVar7 + 0x14) = 0x1c;
          if (*(int *)(iVar7 + 0x10) == 0xf) goto LAB_002488cb;
          *(undefined4 *)(iVar7 + 0x10) = 0xf;
          uVar15 = 0;
          piVar14 = (int *)(*(int *)(*(int *)(iVar7 + 8) + 8) + 0x44);
          *piVar14 = *piVar14 + -1;
          uVar11 = *(uint *)(iVar7 + 0x10);
          goto LAB_002488c0;
        }
      }
      goto LAB_00248920;
    }
LAB_00248938:
    iVar9 = Curl_pretransfer(puVar1);
    *(int *)(iVar7 + 0x14) = iVar9;
    if (iVar9 != 0) goto LAB_00248d30;
    if (*(int *)(iVar7 + 0x10) != 1) {
      *(undefined4 *)(iVar7 + 0x10) = 1;
    }
    puVar1[0x11a] = 2;
    uVar15 = 0xffffffff;
    bVar16 = false;
    uVar11 = *(uint *)(iVar7 + 0x10);
    goto LAB_00248980;
  }
LAB_00248920:
  switch(uVar11) {
  case 0:
    goto LAB_00248938;
  case 1:
    Curl_pgrsTime(puVar1,7);
    iVar9 = Curl_connect(puVar1,iVar7 + 0xc,aiStack_20,&local_23);
    *(int *)(iVar7 + 0x14) = iVar9;
    if (iVar9 == 0) {
      iVar9 = *(int *)(iVar7 + 0xc);
      iVar12 = (*(int **)(iVar9 + 0x204))[3];
      iVar4 = *(int *)(*(int *)(iVar9 + 0x208) + 0xc);
      iVar5 = **(int **)(iVar9 + 0x204);
      cVar8 = Curl_isPipeliningEnabled(puVar1);
      if (((cVar8 == '\0') || (uVar15 = iVar4 + iVar12, uVar15 == 0)) ||
         ((*(char *)(iVar9 + 0x202) != '\0' && (uVar15 < 5)))) {
        piVar14 = *(int **)(iVar9 + 0x204);
      }
      else {
        piVar14 = *(int **)(iVar9 + 0x20c);
      }
      iVar12 = Curl_addHandleToPipeline(puVar1,piVar14);
      if ((piVar14 == *(int **)(iVar9 + 0x204)) && (iVar5 != *piVar14)) {
        *(undefined1 *)(iVar9 + 0x201) = 0;
        Curl_expire(*(undefined4 *)*piVar14,1);
      }
      *(int *)(iVar7 + 0x14) = iVar12;
      if (iVar12 == 0) {
        if ((char)aiStack_20[0] != '\0') {
          if (*(int *)(iVar7 + 0x10) == 2) goto code_r0x0024912c;
          *(undefined4 *)(iVar7 + 0x10) = 2;
          uVar15 = 0;
          bVar16 = false;
          break;
        }
        if (local_23 != '\0') goto code_r0x002492cf;
        if (*(char *)(*(int *)(iVar7 + 0xc) + 0x1a1) == '\0') {
          if (*(int *)(iVar7 + 0x10) == 3) goto code_r0x0024915f;
          *(undefined4 *)(iVar7 + 0x10) = 3;
          uVar15 = 0xffffffff;
          bVar16 = false;
          break;
        }
code_r0x00249644:
        if (*(int *)(iVar7 + 0x10) == 4) goto code_r0x0024915f;
        *(undefined4 *)(iVar7 + 0x10) = 4;
        uVar15 = 0xffffffff;
        bVar16 = false;
        break;
      }
    }
    goto LAB_00248d30;
  case 2:
    *(undefined4 *)(iVar7 + 0x14) = 6;
    uVar15 = 0;
    bVar16 = true;
    break;
  case 3:
    iVar9 = Curl_is_connected(*(undefined4 *)(iVar7 + 0xc),0,&cStack_24);
    *(int *)(iVar7 + 0x14) = iVar9;
    if (cStack_24 == '\0') {
code_r0x002491b3:
      if (iVar9 == 0) {
        if (cStack_24 == '\0') goto LAB_00248d30;
        if (local_23 != '\0') goto code_r0x002492cf;
        if (*(char *)(*(int *)(iVar7 + 0xc) + 0x1a1) != '\0') goto code_r0x00249644;
        if (*(int *)(iVar7 + 0x10) == 5) goto code_r0x0024915f;
        *(undefined4 *)(iVar7 + 0x10) = 5;
        uVar15 = 0xffffffff;
        bVar16 = false;
        break;
      }
    }
    else if (iVar9 == 0) {
      iVar9 = Curl_protocol_connect(*(undefined4 *)(iVar7 + 0xc),&local_23);
      *(int *)(iVar7 + 0x14) = iVar9;
      goto code_r0x002491b3;
    }
    uVar11 = *(uint *)(iVar7 + 0x10);
    uVar15 = 0;
    bVar16 = true;
    goto LAB_00248980;
  case 4:
    iVar9 = Curl_http_connect(*(undefined4 *)(iVar7 + 0xc),&local_23);
    *(int *)(iVar7 + 0x14) = iVar9;
    if (*(char *)(*(int *)(iVar7 + 0xc) + 0x1aa) == '\0') {
      if ((iVar9 != 0) || (*(char *)(*(int *)(iVar7 + 0xc) + 0x1a1) != '\0')) goto LAB_00248d30;
      if (*(int *)(iVar7 + 0x10) == 3) goto code_r0x0024912c;
      *(undefined4 *)(iVar7 + 0x10) = 3;
      uVar15 = 0;
      bVar16 = false;
    }
    else {
      if ((undefined1 *)puVar1[0x34] != (undefined1 *)0x0) {
        *(undefined1 *)puVar1[0x34] = 0;
      }
      *(undefined1 *)(puVar1 + 0x212c) = 0;
      *(undefined4 *)(iVar7 + 0x14) = 0;
      if (*(int *)(iVar7 + 0x10) == 1) goto code_r0x0024915f;
      *(undefined4 *)(iVar7 + 0x10) = 1;
      uVar15 = 0xffffffff;
      bVar16 = false;
    }
    break;
  case 5:
    iVar9 = Curl_protocol_connecting(*(undefined4 *)(iVar7 + 0xc),&local_23);
    *(int *)(iVar7 + 0x14) = iVar9;
    if (iVar9 != 0) {
      Curl_posttransfer(puVar1);
      uVar13 = 1;
code_r0x00248c63:
      uVar17 = *(undefined4 *)(iVar7 + 0x14);
code_r0x00248c70:
      Curl_done(iVar7 + 0xc,uVar17,uVar13);
      uVar11 = *(uint *)(iVar7 + 0x10);
      uVar15 = 0;
      bVar16 = true;
      goto LAB_00248980;
    }
    if (local_23 == '\0') goto LAB_00248d30;
code_r0x002492cf:
    iVar9 = ~-(uint)(*(char *)(in_EAX + 0x60) == '\0') + 7;
    if (iVar9 == *(int *)(iVar7 + 0x10)) goto code_r0x0024915f;
    *(int *)(iVar7 + 0x10) = iVar9;
    uVar15 = 0xffffffff;
    bVar16 = false;
    break;
  case 6:
    iVar9 = *(int *)(iVar7 + 0xc);
    if (((*(char *)(iVar9 + 0x201) == '\0') &&
        ((undefined4 *)**(undefined4 **)(iVar9 + 0x204) != (undefined4 *)0x0)) &&
       (puVar1 == *(undefined4 **)**(undefined4 **)(iVar9 + 0x204))) {
      *(undefined1 *)(iVar9 + 0x201) = 1;
      if (*(int *)(iVar7 + 0x10) == 7) goto code_r0x0024915f;
      *(undefined4 *)(iVar7 + 0x10) = 7;
      uVar15 = 0xffffffff;
      bVar16 = false;
    }
    else {
code_r0x0024912c:
      bVar16 = false;
      uVar15 = 0;
    }
    break;
  case 7:
    if (*(char *)((int)puVar1 + 0x281) == '\0') {
      iVar9 = iVar7 + 0xc;
      iVar12 = Curl_do(iVar9,&cStack_22);
      *(int *)(iVar7 + 0x14) = iVar12;
      if (iVar12 != 0) {
        if ((iVar12 != 0x37) || (*(char *)(*(int *)(iVar7 + 0xc) + 0x195) == '\0')) {
          Curl_posttransfer(puVar1);
          uVar13 = 0;
          uVar17 = *(undefined4 *)(iVar7 + 0x14);
          goto code_r0x00248c70;
        }
        aiStack_20[0] = 0;
        iVar12 = Curl_retry_request(*(int *)(iVar7 + 0xc),aiStack_20);
        if (iVar12 == 0) {
          if (aiStack_20[0] == 0) goto code_r0x0024977c;
          Curl_posttransfer(puVar1);
          iVar9 = Curl_done(iVar9,*(undefined4 *)(iVar7 + 0x14),0);
          if (((iVar9 == 0x37) || (iVar9 == 0)) &&
             (iVar9 = Curl_follow(puVar1,aiStack_20[0],2), iVar9 == 0)) {
            if (*(int *)(iVar7 + 0x10) != 1) {
              *(undefined4 *)(iVar7 + 0x10) = 1;
            }
            *(undefined4 *)(iVar7 + 0x14) = 0;
            uVar15 = 0xffffffff;
            bVar16 = false;
          }
          else {
            *(int *)(iVar7 + 0x14) = iVar9;
            uVar15 = 0;
            (*(code *)Curl_cfree)(aiStack_20[0]);
            bVar16 = false;
          }
        }
        else {
          *(int *)(iVar7 + 0x14) = iVar12;
code_r0x0024977c:
          Curl_posttransfer(puVar1);
          uVar15 = 0;
          Curl_done(iVar9,*(undefined4 *)(iVar7 + 0x14),0);
          bVar16 = true;
        }
        uVar11 = *(uint *)(iVar7 + 0x10);
        goto LAB_00248980;
      }
      if (cStack_22 != '\0') goto code_r0x00248d6c;
      if ((*(char *)(puVar1 + 0xd1) == '\0') || ((puVar1[0x2168] & 0xfffffffd) != 4)) {
        if (*(int *)(iVar7 + 0x10) == 8) goto code_r0x0024912c;
        *(undefined4 *)(iVar7 + 0x10) = 8;
        uVar15 = 0;
        bVar16 = false;
      }
      else {
        Curl_done(iVar9,0,0);
        if (*(int *)(iVar7 + 0x10) == 0xe) goto code_r0x0024915f;
        *(undefined4 *)(iVar7 + 0x10) = 0xe;
        uVar15 = 0xffffffff;
        bVar16 = false;
      }
    }
    else {
      *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0x194) = 0;
      if (*(int *)(iVar7 + 0x10) != 0xe) {
        *(undefined4 *)(iVar7 + 0x10) = 0xe;
      }
      *(undefined4 *)(iVar7 + 0x14) = 0;
      uVar15 = 0;
      bVar16 = false;
    }
    break;
  case 8:
    iVar9 = Curl_protocol_doing(*(undefined4 *)(iVar7 + 0xc),&cStack_22);
    *(int *)(iVar7 + 0x14) = iVar9;
    if (iVar9 != 0) {
code_r0x0024932f:
      Curl_posttransfer(puVar1);
      uVar13 = 0;
      goto code_r0x00248c63;
    }
    if (cStack_22 == '\0') goto LAB_00248d30;
code_r0x00248d6c:
    if (*(char *)(*(int *)(iVar7 + 0xc) + 0x19c) == '\0') goto code_r0x0024930f;
    if (*(int *)(iVar7 + 0x10) == 9) goto code_r0x0024912c;
    *(undefined4 *)(iVar7 + 0x10) = 9;
    uVar15 = 0;
    bVar16 = false;
    break;
  case 9:
    uVar13 = Curl_is_connected(*(undefined4 *)(iVar7 + 0xc),1,&cStack_24);
    *(undefined4 *)(iVar7 + 0x14) = uVar13;
    if (cStack_24 == '\0') goto LAB_00248d30;
    iVar9 = Curl_do_more(*(undefined4 *)(iVar7 + 0xc));
    *(int *)(iVar7 + 0x14) = iVar9;
    if (iVar9 != 0) goto code_r0x0024932f;
code_r0x0024930f:
    if (*(int *)(iVar7 + 0x10) == 10) goto code_r0x0024915f;
    *(undefined4 *)(iVar7 + 0x10) = 10;
    uVar15 = 0xffffffff;
    bVar16 = false;
    break;
  case 10:
    iVar9 = *(int *)(iVar7 + 0xc);
    for (puVar6 = (undefined4 *)**(undefined4 **)(iVar9 + 0x204); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[2]) {
      if (puVar1 == (undefined4 *)*puVar6) {
        Curl_llist_move(*(undefined4 **)(iVar9 + 0x204),puVar6,*(int *)(iVar9 + 0x208),
                        *(undefined4 *)(*(int *)(iVar9 + 0x208) + 4));
        if (**(int **)(iVar9 + 0x204) != 0) {
          *(undefined1 *)(iVar9 + 0x201) = 0;
          Curl_expire(*(undefined4 *)**(int **)(iVar9 + 0x204),1);
        }
        break;
      }
    }
    FUN_002485f0();
    if (*(int *)(iVar7 + 0x10) == 0xb) {
code_r0x0024915f:
      bVar16 = false;
      uVar15 = 0xffffffff;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = 0xb;
      uVar15 = 0xffffffff;
      bVar16 = false;
    }
    break;
  case 0xb:
    iVar9 = *(int *)(iVar7 + 0xc);
    if (((*(char *)(iVar9 + 0x200) != '\0') ||
        ((undefined4 *)**(undefined4 **)(iVar9 + 0x208) == (undefined4 *)0x0)) ||
       (puVar1 != *(undefined4 **)**(undefined4 **)(iVar9 + 0x208))) goto code_r0x0024912c;
    *(undefined1 *)(iVar9 + 0x200) = 1;
    if (*(int *)(iVar7 + 0x10) == 0xc) goto code_r0x0024915f;
    *(undefined4 *)(iVar7 + 0x10) = 0xc;
    uVar15 = 0xffffffff;
    bVar16 = false;
    break;
  case 0xc:
    iVar9 = puVar1[100];
    if ((iVar9 < 0) ||
       ((((iVar9 < 1 && (puVar1[99] == 0)) || ((int)puVar1[0xf0] < iVar9)) ||
        (((int)puVar1[0xf0] <= iVar9 && ((uint)puVar1[0xef] <= (uint)puVar1[99])))))) {
      iVar9 = puVar1[0x66];
      if (((iVar9 < 0) || ((iVar9 < 1 && (puVar1[0x65] == 0)))) ||
         (((int)puVar1[0xee] < iVar9 ||
          (((int)puVar1[0xee] <= iVar9 && ((uint)puVar1[0xed] <= (uint)puVar1[0x65])))))) {
        uVar13 = Curl_readwrite(*(undefined4 *)(iVar7 + 0xc),&local_21);
        *(undefined4 *)(iVar7 + 0x14) = uVar13;
        uVar15 = puVar1[0x2b];
        if ((uVar15 & 1) == 0) {
          *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0x200) = 0;
          uVar15 = puVar1[0x2b];
        }
        if ((uVar15 & 2) == 0) {
          *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0x201) = 0;
        }
        if (*(int *)(iVar7 + 0x14) != 0) {
          if ((*(byte *)(*(int *)(*(int *)(iVar7 + 0xc) + 0x1c0) + 0x3c) & 2) == 0) {
            *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0x194) = 1;
          }
          uVar15 = 0;
          Curl_posttransfer(puVar1);
          Curl_done(iVar7 + 0xc,*(undefined4 *)(iVar7 + 0x14),0);
          uVar11 = *(uint *)(iVar7 + 0x10);
          bVar16 = false;
          goto LAB_00248980;
        }
        if (local_21 == '\0') goto LAB_00248d30;
        aiStack_20[0] = 0;
        iVar12 = Curl_retry_request(*(undefined4 *)(iVar7 + 0xc),aiStack_20);
        *(int *)(iVar7 + 0x14) = iVar12;
        bVar16 = aiStack_20[0] != 0;
        Curl_posttransfer(puVar1);
        iVar9 = *(int *)(iVar7 + 0xc);
        for (puVar6 = (undefined4 *)**(undefined4 **)(iVar9 + 0x208); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[2]) {
          if (puVar1 == (undefined4 *)*puVar6) {
            Curl_llist_move(*(undefined4 **)(iVar9 + 0x208),puVar6,*(int *)(iVar9 + 0x210),
                            *(undefined4 *)(*(int *)(iVar9 + 0x210) + 4));
            iVar9 = *(int *)(iVar7 + 0xc);
            break;
          }
        }
        if ((undefined4 *)**(int **)(iVar9 + 0x208) != (undefined4 *)0x0) {
          Curl_expire(*(undefined4 *)**(int **)(iVar9 + 0x208),1);
        }
        FUN_002485f0();
        iVar9 = puVar1[0x2e];
        if (iVar9 == 0) {
          if (iVar12 == 0 && bVar16) {
            uVar13 = 2;
            goto code_r0x00249565;
          }
          iVar9 = puVar1[0x2d];
          if (iVar9 != 0) {
            puVar1[0x2d] = 0;
            aiStack_20[0] = iVar9;
            iVar9 = Curl_follow(puVar1,iVar9,1);
            *(int *)(iVar7 + 0x14) = iVar9;
            if (iVar9 != 0) {
              (*(code *)Curl_cfree)(aiStack_20[0]);
            }
          }
          if (*(int *)(iVar7 + 0x10) != 0xe) {
            *(undefined4 *)(iVar7 + 0x10) = 0xe;
            uVar15 = 0xffffffff;
            goto code_r0x00249188;
          }
code_r0x0024974d:
          uVar15 = 0xffffffff;
        }
        else {
          uVar13 = 2;
          if (iVar12 != 0 || !bVar16) {
            uVar13 = 3;
            puVar1[0x2e] = 0;
            aiStack_20[0] = iVar9;
          }
code_r0x00249565:
          iVar9 = Curl_done(iVar7 + 0xc,0,0);
          *(int *)(iVar7 + 0x14) = iVar9;
          if (iVar9 == 0) {
            iVar9 = Curl_follow(puVar1,aiStack_20[0],uVar13);
            *(int *)(iVar7 + 0x14) = iVar9;
            if (iVar9 == 0) {
              if (*(int *)(iVar7 + 0x10) != 1) {
                *(undefined4 *)(iVar7 + 0x10) = 1;
              }
              goto code_r0x0024974d;
            }
          }
          if (aiStack_20[0] == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = 0;
            (*(code *)Curl_cfree)(aiStack_20[0]);
          }
        }
        goto code_r0x00249188;
      }
      *(undefined4 *)(iVar7 + 0x10) = 0xd;
      iVar9 = puVar1[0x89];
      if (iVar9 == 0) {
        iVar9 = 0x4000;
      }
      uVar13 = Curl_sleep_time(puVar1[0x65],puVar1[0x66],puVar1[0xed],puVar1[0xee],iVar9);
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = 0xd;
      iVar9 = puVar1[0x89];
      if (iVar9 == 0) {
        iVar9 = 0x4000;
      }
      uVar13 = Curl_sleep_time(puVar1[99],puVar1[100],puVar1[0xef],puVar1[0xf0],iVar9);
    }
    goto code_r0x00248a4a;
  case 0xd:
    Curl_pgrsUpdate(*(undefined4 *)(iVar7 + 0xc));
    iVar9 = puVar1[100];
    if (((iVar9 == 0 && puVar1[99] == 0) || ((int)puVar1[0xf0] < iVar9)) ||
       (((int)puVar1[0xf0] <= iVar9 && ((uint)puVar1[0xef] < (uint)puVar1[99])))) {
      iVar9 = puVar1[0x66];
      if ((iVar9 == 0 && puVar1[0x65] == 0) ||
         (((int)puVar1[0xee] <= iVar9 &&
          (((int)puVar1[0xee] < iVar9 || ((uint)puVar1[0xed] < (uint)puVar1[0x65])))))) {
        if (*(int *)(iVar7 + 0x10) == 0xc) goto code_r0x0024912c;
        *(undefined4 *)(iVar7 + 0x10) = 0xc;
        uVar15 = 0;
        bVar16 = false;
        break;
      }
    }
LAB_00248d30:
    uVar11 = *(uint *)(iVar7 + 0x10);
    uVar15 = 0;
    bVar16 = false;
LAB_00248980:
    if (uVar11 < 0xf) break;
    goto LAB_002488c0;
  case 0xe:
    uVar15 = 0;
    if (*(int *)(iVar7 + 0xc) != 0) {
      Curl_removeHandleFromPipeline(puVar1,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x208));
      Curl_removeHandleFromPipeline(puVar1,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x210));
      FUN_002485f0();
      uVar15 = -(uint)*(byte *)(*(int *)(iVar7 + 0xc) + 0x1a9);
      uVar13 = Curl_done(iVar7 + 0xc,0,0);
      *(undefined4 *)(iVar7 + 0x14) = uVar13;
      if (*(int *)(iVar7 + 0xc) != 0) {
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
      uVar11 = *(uint *)(iVar7 + 0x10);
    }
    if ((*(char *)(puVar1 + 0xd1) == '\0') || (puVar1[0x2168] == 6)) {
      if (uVar11 == 0xf) goto LAB_002488cb;
      *(undefined4 *)(iVar7 + 0x10) = 0xf;
      piVar14 = (int *)(*(int *)(*(int *)(iVar7 + 8) + 8) + 0x44);
      *piVar14 = *piVar14 + -1;
code_r0x00249188:
      uVar11 = *(uint *)(iVar7 + 0x10);
      bVar16 = false;
      goto LAB_00248980;
    }
    if (uVar11 == 0) goto code_r0x0024915f;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    uVar15 = 0xffffffff;
    bVar16 = false;
    break;
  case 0xf:
    *(undefined4 *)(iVar7 + 0xc) = 0;
    uVar13 = 0;
code_r0x00248a4a:
    uVar15 = 0;
    Curl_expire(puVar1,uVar13);
    uVar11 = *(uint *)(iVar7 + 0x10);
    bVar16 = false;
    goto LAB_00248980;
  case 0x10:
    return 0;
  default:
    return 4;
  }
  if (*(int *)(iVar7 + 0x14) == 0) {
    if ((*(int *)(iVar7 + 0xc) != 0) && (iVar9 = Curl_pgrsUpdate(*(int *)(iVar7 + 0xc)), iVar9 != 0)
       ) {
      *(undefined4 *)(iVar7 + 0x14) = 0x2a;
    }
    uVar11 = *(uint *)(iVar7 + 0x10);
  }
  else {
    *(undefined1 *)((int)puVar1 + 0x855d) = 0;
    if (*(int *)(iVar7 + 0xc) != 0) {
      *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0x201) = 0;
      *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0x200) = 0;
      Curl_removeHandleFromPipeline(puVar1,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x204));
      Curl_removeHandleFromPipeline(puVar1,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x208));
      Curl_removeHandleFromPipeline(puVar1,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x210));
      FUN_002485f0();
    }
    if (bVar16) {
      Curl_disconnect(*(undefined4 *)(iVar7 + 0xc),0);
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
    if (*(int *)(iVar7 + 0x10) == 0xf) goto LAB_002488cb;
    *(undefined4 *)(iVar7 + 0x10) = 0xf;
    piVar14 = (int *)(*(int *)(*(int *)(iVar7 + 8) + 8) + 0x44);
    *piVar14 = *piVar14 + -1;
    uVar11 = *(uint *)(iVar7 + 0x10);
  }
LAB_002488c0:
  if (uVar11 != 0xf) {
    return uVar15;
  }
LAB_002488cb:
  if (puVar1[1] == 3) {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *(undefined4 *)(iVar7 + 0x18) = 1;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar7 + 0x14);
  iVar9 = Curl_llist_insert_next
                    (*(int *)(in_EAX + 0x48),*(undefined4 *)(*(int *)(in_EAX + 0x48) + 4),
                     iVar7 + 0x18);
  if (*(int *)(iVar7 + 0x10) != 0x10) {
    *(undefined4 *)(iVar7 + 0x10) = 0x10;
  }
  return -(uint)(iVar9 == 0) & 3;
}



/* 0x00239ac0 FUN_00249ac0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00249ac0(int param_1,uint param_2,undefined4 *param_3)

{
  int in_EAX;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char in_DL;
  int iVar5;
  int local_40;
  int local_3c;
  int local_34;
  int local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x249acd;
  curlx_tvnow(&local_34);
  local_40 = local_34;
  if (in_DL != '\0') {
    iVar4 = curl_multi_perform(in_EAX,param_3);
    piVar1 = *(int **)(in_EAX + 4);
    if ((int *)(in_EAX + 4) != piVar1) {
      do {
        FUN_002472b0();
        piVar1 = (int *)*piVar1;
      } while ((int *)(in_EAX + 4) != piVar1);
    }
    return iVar4;
  }
  if ((param_1 == -1) ||
     (piVar1 = (int *)Curl_hash_pick(*(undefined4 *)(in_EAX + 0x5c),&param_1,4),
     piVar1 == (int *)0x0)) {
    iVar4 = 0;
    goto LAB_00249b52;
  }
  iVar5 = *piVar1;
  if (*(int *)(iVar5 + 0x865c) != -0x3f212453) {
    return 4;
  }
  iVar3 = *(int *)(iVar5 + 0x22c);
  iVar4 = *(int *)(iVar3 + 0xc);
  if (iVar4 != 0) {
    if (((((param_2 & 2) != 0) && (*(int **)(iVar4 + 0x204) != (int *)0x0)) &&
        (piVar1 = (int *)**(int **)(iVar4 + 0x204), piVar1 != (int *)0x0)) ||
       ((((param_2 & 1) != 0 && (*(undefined4 **)(iVar4 + 0x208) != (undefined4 *)0x0)) &&
        (piVar1 = (int *)**(undefined4 **)(iVar4 + 0x208), piVar1 != (int *)0x0)))) {
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 0x22c);
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 == 0) goto LAB_00249cf6;
    }
    if ((*(byte *)(*(int *)(iVar4 + 0x1c0) + 0x3c) & 8) == 0) {
      *(uint *)(iVar4 + 0x3d0) = param_2;
    }
    iVar3 = *(int *)(iVar5 + 0x22c);
  }
LAB_00249cf6:
  while (iVar4 = FUN_00248740(local_34,local_30,iVar3), iVar4 == -1) {
    iVar3 = *(int *)(iVar5 + 0x22c);
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x22c) + 0xc);
  if ((iVar5 != 0) && ((*(byte *)(*(int *)(iVar5 + 0x1c0) + 0x3c) & 8) == 0)) {
    *(undefined4 *)(iVar5 + 0x3d0) = 0;
  }
  if (iVar4 < 1) {
    FUN_002472b0();
  }
LAB_00249b52:
  local_3c = local_30 + 40000;
  if (999999 < local_3c) {
    local_40 = local_34 + 1;
    local_3c = local_30 + -960000;
  }
  while( true ) {
    uVar2 = Curl_splaygetbest(local_40,local_3c,*(undefined4 *)(in_EAX + 0x58),local_20);
    *(undefined4 *)(in_EAX + 0x58) = uVar2;
    if (local_20[0] == 0) break;
    iVar5 = *(int *)(local_20[0] + 0x14);
    FUN_00247080(in_EAX + 0x58,iVar5);
    if (local_20[0] == 0) break;
    if (iVar5 != 0) {
      do {
        iVar4 = FUN_00248740(local_40,local_3c,*(undefined4 *)(iVar5 + 0x22c));
      } while (iVar4 == -1);
      if (iVar4 < 1) {
        FUN_002472b0();
      }
    }
  }
  *param_3 = *(undefined4 *)(in_EAX + 0x44);
  return iVar4;
}



/* 0x00239ee0 FUN_00249ee0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00249fc2) */
/* WARNING: Removing unreachable block (ram,0x0024a06a) */

void FUN_00249ee0(int param_1,int param_2)

{
  longlong lVar1;
  undefined4 *in_EAX;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if ((param_2 < 1) && ((param_2 < 0 || (param_1 == 0)))) {
    *in_EAX = 0x2d3a2d2d;
    in_EAX[1] = 0x2d2d3a2d;
    *(undefined1 *)(in_EAX + 2) = 0;
  }
  else {
    lVar2 = __divdi3(param_1,param_2,0xe10,0);
    if (lVar2 < 100) {
      lVar1 = lVar2 * -0xe10 + CONCAT44(param_2,param_1);
      lVar3 = __divdi3(lVar1,0x3c,0);
      curl_msnprintf(in_EAX,9,"%2lld:%02lld:%02lld",lVar2,lVar3,lVar1 + lVar3 * -0x3c);
      return;
    }
    lVar2 = __divdi3(param_1,param_2,0x15180,0);
    if (lVar2 < 1000) {
      uVar4 = __divdi3(lVar2 * -0x15180 + CONCAT44(param_2,param_1),0xe10,0);
      curl_msnprintf(in_EAX,9,"%3lldd %02lldh",lVar2,uVar4);
      return;
    }
    curl_msnprintf(in_EAX,9,"%7lldd",lVar2);
  }
  return;
}



/* 0x0023a0f0 FUN_0024a0f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0024a0f0(undefined4 param_1)

{
  uint in_EAX;
  int in_EDX;
  undefined8 uVar1;
  
  if (in_EDX < 1) {
    if ((in_EDX < 0) || (in_EAX < 100000)) {
      curl_msnprintf(param_1,6,"%5lld");
      return param_1;
    }
    if (in_EDX < 1) {
      if ((in_EDX < 0) || (in_EAX < 0x9c4000)) {
        curl_msnprintf(param_1,6,"%4lldk",in_EAX >> 10 | in_EDX << 0x16,in_EDX >> 10);
        return param_1;
      }
      if ((in_EDX < 1) && ((in_EDX < 0 || (in_EAX < 0x6400000)))) {
        uVar1 = __divdi3(in_EAX & 0xfffff,0,0x19999,0);
        curl_msnprintf(param_1,6,"%2lld.%0lldM",in_EAX >> 0x14 | in_EDX << 0xc,in_EDX >> 0x14,uVar1)
        ;
        return param_1;
      }
    }
  }
  if ((in_EDX < 3) && ((in_EDX < 2 || (in_EAX < 0x71000000)))) {
    curl_msnprintf(param_1,6,"%4lldM",in_EAX >> 0x14 | in_EDX << 0xc,in_EDX >> 0x14);
    return param_1;
  }
  if (in_EDX < 0x19) {
    uVar1 = __divdi3(in_EAX & 0x3fffffff,0,0x6666666,0);
    curl_msnprintf(param_1,6,"%2lld.%0lldG",in_EAX >> 0x1e | in_EDX << 2,in_EDX >> 0x1e,uVar1);
  }
  else if (in_EDX < 0x9c4) {
    curl_msnprintf(param_1,6,"%4lldG",in_EAX >> 0x1e | in_EDX << 2,in_EDX >> 0x1e);
  }
  else {
    if (0x270fff < in_EDX) {
      curl_msnprintf(param_1,6,"%4lldP",in_EDX >> 0x12,in_EDX >> 0x1f);
      return param_1;
    }
    curl_msnprintf(param_1,6,"%4lldT",in_EDX >> 8,in_EDX >> 0x1f);
  }
  return param_1;
}



/* 0x0023b510 FUN_0024b510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0024b510(void *param_1,size_t param_2)

{
  int in_EAX;
  undefined4 uVar1;
  uint in_EDX;
  
  if (*(code **)(in_EAX + 0x134) == (code *)0x0) {
    uVar1 = 0;
    if (in_EDX < 3) {
      fwrite(&UNK_002d8f00 + in_EDX * 3,2,1,*(FILE **)(in_EAX + 200));
      fwrite(param_1,param_2,1,*(FILE **)(in_EAX + 200));
      return 0;
    }
  }
  else {
    uVar1 = (**(code **)(in_EAX + 0x134))();
  }
  return uVar1;
}



/* 0x0023cfe0 FUN_0024cfe0 */

int FUN_0024cfe0(void)

{
  int iVar1;
  bool bVar2;
  char *in_EAX;
  int iVar3;
  char cVar4;
  
  cVar4 = *in_EAX;
  if (cVar4 == '\0') {
    return 0;
  }
  iVar3 = 0;
  bVar2 = true;
  do {
    while (cVar4 == ' ') {
      iVar1 = iVar3 + 1;
      iVar3 = iVar3 + 3;
      if (!bVar2) {
        iVar3 = iVar1;
      }
      in_EAX = in_EAX + 1;
      cVar4 = *in_EAX;
      if (cVar4 == '\0') {
        return iVar3;
      }
    }
    if (cVar4 == '?') {
      bVar2 = false;
    }
    in_EAX = in_EAX + 1;
    iVar3 = iVar3 + 1;
    cVar4 = *in_EAX;
  } while (cVar4 != '\0');
  return iVar3;
}



/* 0x0023d030 FUN_0024d030 */

void FUN_0024d030(void)

{
  bool bVar1;
  char *in_EAX;
  char *pcVar2;
  char cVar3;
  char *in_EDX;
  
  cVar3 = *in_EDX;
  if (cVar3 == '\0') {
    *in_EAX = '\0';
    return;
  }
  bVar1 = true;
  do {
    while (cVar3 != ' ') {
      *in_EAX = cVar3;
      if (cVar3 == '?') {
        bVar1 = false;
      }
LAB_0024d053:
      in_EAX = in_EAX + 1;
      cVar3 = in_EDX[1];
      in_EDX = in_EDX + 1;
      pcVar2 = in_EAX;
      if (cVar3 == '\0') goto LAB_0024d090;
    }
    if (!bVar1) {
      *in_EAX = '+';
      goto LAB_0024d053;
    }
    *in_EAX = '%';
    in_EDX = in_EDX + 1;
    in_EAX[1] = '2';
    pcVar2 = in_EAX + 3;
    in_EAX[2] = '0';
    cVar3 = *in_EDX;
    in_EAX = pcVar2;
  } while (cVar3 != '\0');
LAB_0024d090:
  *pcVar2 = '\0';
  return;
}



/* 0x0023d0b0 FUN_0024d0b0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0024d0b0(void)

{
  undefined4 *puVar1;
  char *__s;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_224;
  undefined1 local_220 [256];
  undefined1 local_120 [256];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x24d0bb;
  puVar1 = *(undefined4 **)(in_EAX + 0x36c);
  local_20 = ___stack_chk_guard;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)(in_EAX + 0x36c) = 0;
      uVar3 = 0;
LAB_0024d200:
      if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        FUN_000953c0();
      }
      return uVar3;
    }
    __s = (char *)*puVar1;
    if ((__s != (char *)0x0) && (*__s != '-')) {
      iVar2 = sscanf(__s,"%255[^:]:%d:%255s",local_220,&local_224,local_120);
      if (iVar2 == 3) {
        iVar2 = Curl_str2addr(local_120,local_224);
        if (iVar2 == 0) {
          Curl_infof(in_EAX,"Resolve %s found illegal!\n",*puVar1);
        }
        else {
          Curl_infof(in_EAX,"Added %s:%d:%s to DNS cache\n",local_220,local_224,local_120);
          if (*(int *)(in_EAX + 0x10) != 0) {
            Curl_share_lock(in_EAX,3,2);
          }
          iVar2 = Curl_cache_addr(in_EAX,iVar2,local_220,local_224);
          if (*(int *)(in_EAX + 0x10) != 0) {
            Curl_share_unlock(in_EAX,3);
          }
          if (iVar2 == 0) {
            uVar3 = 0x1b;
            goto LAB_0024d200;
          }
        }
      }
    }
    puVar1 = (undefined4 *)puVar1[1];
  } while( true );
}



/* 0x0023f430 FUN_0024f430 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0024f430(void)

{
  bool bVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_5c;
  int local_58;
  char local_26;
  char local_25;
  int *local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x24f439;
  *(undefined4 *)(in_EAX + 0x468) = 1;
  local_24 = (int *)0x0;
  local_20[0] = 0;
  iVar3 = Curl_pretransfer();
  if (iVar3 != 0) {
    return iVar3;
  }
  do {
    local_25 = '\x01';
    Curl_pgrsTime(in_EAX,7);
    iVar3 = Curl_connect(in_EAX,&local_24,&local_26,&local_25);
    if (iVar3 != 0) {
LAB_0024f886:
      if (local_20[0] != 0) {
        (*(code *)Curl_cfree)(local_20[0]);
      }
      if (iVar3 != 0) {
        if (*(char *)(in_EAX + 0x84b0) == '\0') {
          iVar10 = curl_easy_strerror(iVar3);
          if (iVar10 == 0) {
            Curl_failf(in_EAX,"unspecified error %d",iVar3);
          }
          else {
            Curl_failf(in_EAX,&DAT_002bdea0,iVar10);
          }
        }
        Curl_posttransfer(in_EAX);
        return iVar3;
      }
      break;
    }
    if (local_26 != '\0') {
      iVar3 = 6;
      Curl_disconnect(local_24,0);
      goto LAB_0024f886;
    }
    if (*(char *)(in_EAX + 0x281) != '\0') {
LAB_0024fb3c:
      *(undefined1 *)(local_24 + 0x65) = 0;
      iVar3 = Curl_done(&local_24,0,0);
      goto LAB_0024f886;
    }
    iVar3 = Curl_do(&local_24,&local_26);
    piVar2 = local_24;
    if (iVar3 != 0) {
      if (local_24 != (int *)0x0) {
        Curl_done(&local_24,iVar3,0);
      }
      goto LAB_0024f886;
    }
    iVar10 = *local_24;
    if ((*(char *)(iVar10 + 0x344) != '\0') && ((*(uint *)(iVar10 + 0x85a0) & 0xfffffffd) == 4))
    goto LAB_0024fb3c;
    local_25 = '\0';
    local_5c = local_24[0x73];
    if (((local_5c != -1) || (local_24[0x74] != -1)) &&
       ((*(char *)(iVar10 + 0xc6) != '\0' || (*(char *)(iVar10 + 0x25f) == '\0')))) {
      bVar1 = true;
      do {
        local_58 = piVar2[0x74];
        uVar9 = *(uint *)(iVar10 + 0xac);
        if (piVar2[0xf5] != 0) {
          uVar9 = piVar2[0xf5] & 3;
        }
        if ((uVar9 & 2) == 0) {
LAB_0024f7f0:
          if (*(char *)(iVar10 + 0x261) == '\0') {
LAB_0024f840:
            iVar11 = 1000;
          }
          else {
            iVar11 = *(int *)(iVar10 + 400);
            uVar4 = *(uint *)(iVar10 + 0x18c);
            if (iVar11 == 0 && uVar4 == 0) goto LAB_0024f840;
            iVar8 = *(int *)(iVar10 + 0x3c0);
            if ((iVar8 < iVar11) || ((iVar8 <= iVar11 && (*(uint *)(iVar10 + 0x3bc) <= uVar4))))
            goto LAB_0024f840;
            iVar5 = *(int *)(iVar10 + 0x224);
            if (iVar5 == 0) {
              iVar5 = 0x4000;
            }
            iVar11 = Curl_sleep_time(uVar4,iVar11,*(uint *)(iVar10 + 0x3bc),iVar8,iVar5);
            if (999 < iVar11) {
              iVar11 = 1000;
            }
          }
          local_58 = -1;
          if ((uVar9 & 2) != 0) {
            local_58 = -1;
            *(uint *)(iVar10 + 0xac) = *(uint *)(iVar10 + 0xac) | 8;
          }
        }
        else {
          iVar11 = *(int *)(iVar10 + 400);
          if ((iVar11 != 0 || *(uint *)(iVar10 + 0x18c) != 0) &&
             ((iVar11 < *(int *)(iVar10 + 0x3c0) ||
              ((iVar11 <= *(int *)(iVar10 + 0x3c0) &&
               (*(uint *)(iVar10 + 0x18c) <= *(uint *)(iVar10 + 0x3bc))))))) goto LAB_0024f7f0;
          iVar11 = 1000;
          *(uint *)(iVar10 + 0xac) = *(uint *)(iVar10 + 0xac) & 0xfffffff7;
        }
        if ((uVar9 & 1) == 0) {
LAB_0024f760:
          if (*(char *)(iVar10 + 0x261) == '\0') {
            iVar8 = *(int *)(iVar10 + 0x198);
            uVar4 = *(uint *)(iVar10 + 0x194);
            if (iVar8 == 0 && uVar4 == 0) goto LAB_0024f7b0;
            iVar5 = *(int *)(iVar10 + 0x3b8);
            if ((iVar5 < iVar8) || ((iVar5 <= iVar8 && (*(uint *)(iVar10 + 0x3b4) <= uVar4))))
            goto LAB_0024f7b0;
            iVar7 = 0x4000;
            if (*(int *)(iVar10 + 0x224) != 0) {
              iVar7 = *(int *)(iVar10 + 0x224);
            }
            iVar8 = Curl_sleep_time(uVar4,iVar8,*(uint *)(iVar10 + 0x3b4),iVar5,iVar7);
            if (iVar8 < iVar11) {
              iVar11 = iVar8;
            }
            uVar4 = *(uint *)(iVar10 + 0xac);
          }
          else {
LAB_0024f7b0:
            uVar4 = *(uint *)(iVar10 + 0xac);
          }
          if ((uVar9 & 1) != 0) {
            uVar4 = uVar4 | 4;
            *(uint *)(iVar10 + 0xac) = uVar4;
          }
          local_5c = -1;
        }
        else {
          iVar8 = *(int *)(iVar10 + 0x198);
          if ((iVar8 != 0 || *(uint *)(iVar10 + 0x194) != 0) &&
             ((iVar8 < *(int *)(iVar10 + 0x3b8) ||
              ((iVar8 <= *(int *)(iVar10 + 0x3b8) &&
               (*(uint *)(iVar10 + 0x194) <= *(uint *)(iVar10 + 0x3b4))))))) goto LAB_0024f760;
          uVar4 = *(uint *)(iVar10 + 0xac) & 0xfffffffb;
          *(uint *)(iVar10 + 0xac) = uVar4;
        }
        if ((uVar4 & 0x10) != 0) {
          local_5c = -1;
        }
        iVar8 = -1;
        if ((uVar4 & 0x20) == 0) {
          iVar8 = local_58;
        }
        if ((!bVar1) || ((iVar8 == -1 && (local_5c == -1)))) {
          iVar5 = Curl_timeleft(iVar10,iVar10 + 0x4c,0);
          if (iVar5 < 0) {
            iVar11 = 0x1c;
            goto LAB_0024f982;
          }
          if ((iVar5 != 0) && (iVar5 < iVar11)) {
            iVar11 = iVar5;
          }
        }
        else {
          iVar11 = 0;
        }
        iVar11 = Curl_socket_ready(local_5c,iVar8,iVar11);
        if (iVar11 == -1) {
          piVar6 = (int *)__errno();
          if (*piVar6 != 4) goto LAB_0024f686;
        }
        else {
          iVar11 = Curl_readwrite(piVar2,&local_25);
          if (iVar11 != 0) {
            if (iVar11 != 0x38) goto LAB_0024f982;
LAB_0024f686:
            iVar3 = 0x38;
            break;
          }
          bVar1 = false;
        }
        if (local_25 != '\0') break;
        local_5c = piVar2[0x73];
      } while( true );
    }
    iVar11 = Curl_retry_request(local_24,local_20);
    if (iVar11 != 0) {
LAB_0024f982:
      *(undefined1 *)(local_24 + 0x65) = 1;
      if (local_24[0x4d] != -1) {
        Curl_closesocket(local_24,local_24[0x4d]);
        local_24[0x4d] = -1;
      }
      Curl_done(&local_24,iVar11,0);
      iVar3 = iVar11;
      goto LAB_0024f886;
    }
    if (local_20[0] == 0) {
      iVar11 = iVar3;
      if (iVar3 != 0) goto LAB_0024f982;
      if (*(int *)(in_EAX + 0xb8) == 0) {
        if (*(int *)(in_EAX + 0xb4) == 0) {
          iVar10 = 0;
          bVar1 = false;
        }
        else {
          local_20[0] = (*(code *)Curl_cstrdup)(*(int *)(in_EAX + 0xb4));
          if (local_20[0] == 0) goto LAB_0024fbb7;
          bVar1 = true;
          iVar10 = 1;
        }
      }
      else {
        local_20[0] = (*(code *)Curl_cstrdup)(*(int *)(in_EAX + 0xb8));
        if (local_20[0] == 0) {
LAB_0024fbb7:
          iVar11 = 0x1b;
          goto LAB_0024f982;
        }
        bVar1 = true;
        iVar10 = 3;
      }
    }
    else {
      bVar1 = true;
      iVar10 = 2;
    }
    iVar3 = Curl_done(&local_24,0,0);
    if ((iVar3 != 0) || (!bVar1)) {
      goto LAB_0024f886;
    }
    iVar3 = Curl_follow(in_EAX,local_20[0],iVar10);
    if (iVar3 != 0) goto LAB_0024f886;
    local_20[0] = 0;
  } while (iVar10 != 1);
  iVar3 = Curl_posttransfer(in_EAX);
  return iVar3;
}



/* 0x0023fdc0 FUN_0024fdc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0024fdc0(void)

{
  int *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_EDX;
  
  if (*in_EAX != 0) {
    (*(code *)Curl_cfree)(*in_EAX);
    *in_EAX = 0;
  }
  uVar2 = 0;
  if (in_EDX != 0) {
    iVar1 = (*(code *)Curl_cstrdup)();
    uVar2 = 0x1b;
    if (iVar1 != 0) {
      *in_EAX = iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* 0x0023fe30 FUN_0024fe30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0024fe30(void)

{
  int iVar1;
  int *in_EAX;
  char in_DL;
  int *piVar2;
  
  if ((in_EAX != (int *)0x0) && (piVar2 = (int *)*in_EAX, piVar2 != (int *)0x0)) {
    if (in_DL != '\0') {
      do {
        iVar1 = *piVar2;
        piVar2 = (int *)piVar2[2];
        *(undefined1 *)(iVar1 + 0x855d) = 1;
        Curl_multi_handlePipeBreak(iVar1);
        Curl_llist_remove();
      } while (piVar2 != (int *)0x0);
      return;
    }
    do {
      iVar1 = *piVar2;
      piVar2 = (int *)piVar2[2];
      Curl_multi_handlePipeBreak(iVar1);
      Curl_llist_remove();
    } while (piVar2 != (int *)0x0);
  }
  return;
}



/* 0x0023fec0 FUN_0024fec0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0024fec0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_EAX + 0x19c);
  iVar1 = *(int *)(in_EAX + 0x1a0);
  *(int *)(in_EAX + 0x8580) = iVar2;
  *(int *)(in_EAX + 0x8584) = iVar1;
  if ((iVar1 == 0 && iVar2 == 0) && (*(int *)(in_EAX + 0x2dc) == 0)) {
    *(undefined1 *)(in_EAX + 0x8579) = 0;
  }
  else {
    if (*(char *)(in_EAX + 0x857a) != '\0') {
      (*(code *)Curl_cfree)(*(undefined4 *)(in_EAX + 0x857c));
      iVar2 = *(int *)(in_EAX + 0x8580);
      iVar1 = *(int *)(in_EAX + 0x8584);
    }
    if (iVar1 == 0 && iVar2 == 0) {
      iVar2 = (*(code *)Curl_cstrdup)(*(undefined4 *)(in_EAX + 0x2dc));
      *(int *)(in_EAX + 0x857c) = iVar2;
    }
    else {
      iVar2 = curl_maprintf("%llu-",iVar2,iVar1);
      *(int *)(in_EAX + 0x857c) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined1 *)(in_EAX + 0x857a) = 0;
      return 0x1b;
    }
    *(undefined1 *)(in_EAX + 0x857a) = 1;
    *(undefined1 *)(in_EAX + 0x8579) = 1;
  }
  return 0;
}



/* 0x0023ffc0 FUN_0024ffc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0024ffc0(void)

{
  char *in_EAX;
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  char *in_EDX;
  uint uVar6;
  uint uVar7;
  uint local_28;
  
  uVar1 = 0;
  if ((in_EDX != (char *)0x0) && (*in_EDX != '\0')) {
    iVar2 = Curl_raw_equal(&DAT_002be450);
    uVar1 = 1;
    if (iVar2 == 0) {
      sVar3 = strlen(in_EDX);
      pcVar4 = strchr(in_EAX,0x3a);
      if (pcVar4 == (char *)0x0) {
        local_28 = strlen(in_EAX);
      }
      else {
        local_28 = (int)pcVar4 - (int)in_EAX;
      }
      if (sVar3 != 0) {
        uVar6 = 0;
joined_r0x00250058:
        do {
          uVar7 = uVar6;
          if (uVar6 < sVar3) {
            pcVar4 = strchr(", ",(int)in_EDX[uVar6]);
            if (pcVar4 != (char *)0x0) {
              uVar6 = uVar6 + 1;
              goto joined_r0x00250058;
            }
            if (sVar3 == uVar6) {
              return 0;
            }
            if (uVar6 < sVar3) {
              do {
                pcVar4 = strchr(", ",(int)in_EDX[uVar7]);
                if (pcVar4 != (char *)0x0) break;
                uVar7 = uVar7 + 1;
              } while (uVar7 < sVar3);
            }
          }
          else if (sVar3 == uVar6) {
            return 0;
          }
          iVar2 = uVar6 + (in_EDX[uVar6] == '.');
          uVar6 = uVar7 - iVar2;
          if (uVar6 <= local_28) {
            iVar5 = Curl_raw_nequal(in_EDX + iVar2,in_EAX + (local_28 - uVar7) + iVar2,uVar6);
            if ((iVar5 != 0) &&
               ((uVar6 == local_28 || ((in_EAX + (local_28 - uVar7) + iVar2)[-1] == '.')))) {
              return 1;
            }
          }
          uVar6 = uVar7 + 1;
        } while (uVar6 < sVar3);
      }
      return 0;
    }
  }
  return uVar1;
}



/* 0x00240190 FUN_00250190 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00250190(void)

{
  int in_EAX;
  
  if (in_EAX != 0) {
    if (*(int *)(in_EAX + 0x134) != -1) {
      Curl_closesocket();
    }
    if (*(int *)(in_EAX + 0x130) != -1) {
      Curl_closesocket();
    }
    Curl_safefree(*(undefined4 *)(in_EAX + 0x104));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x108));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x10c));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x110));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1d4));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1d8));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1e0));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1dc));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1f8));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1e4));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1e8));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1ec));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x1f0));
    Curl_safefree(*(undefined4 *)(in_EAX + 500));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x350));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x78));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x88));
    Curl_safefree(*(undefined4 *)(in_EAX + 0x214));
    Curl_llist_destroy(*(undefined4 *)(in_EAX + 0x204),0);
    Curl_llist_destroy(*(undefined4 *)(in_EAX + 0x208),0);
    Curl_llist_destroy(*(undefined4 *)(in_EAX + 0x20c),0);
    Curl_llist_destroy(*(undefined4 *)(in_EAX + 0x210),0);
    Curl_safefree(*(undefined4 *)(in_EAX + 0x3e0));
    Curl_free_ssl_config(in_EAX + 0x158);
    (*(code *)Curl_cfree)();
  }
  return;
}



/* 0x00240360 FUN_00250360 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00250360(undefined4 *param_1)

{
  char *in_EAX;
  char *pcVar1;
  size_t __n;
  void *__dest;
  undefined4 uVar2;
  undefined4 *in_EDX;
  
  if (in_EAX == (char *)0x0) {
    Curl_safefree(*in_EDX);
    *in_EDX = 0;
    Curl_safefree(*param_1);
    *param_1 = 0;
    uVar2 = 0;
  }
  else {
    pcVar1 = strchr(in_EAX,0x3a);
    if (pcVar1 == (char *)0x0) {
      uVar2 = FUN_0024fdc0();
      return uVar2;
    }
    __n = (int)pcVar1 - (int)in_EAX;
    __dest = (void *)(*(code *)Curl_cmalloc)(__n + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,in_EAX,__n);
      *(undefined1 *)((int)__dest + __n) = 0;
      Curl_safefree(*in_EDX);
      *in_EDX = __dest;
      uVar2 = FUN_0024fdc0();
      return uVar2;
    }
    uVar2 = 0x1b;
  }
  return uVar2;
}



/* 0x00240ac0 FUN_00250ac0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00250ac0(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x250ad0;
  curlx_tvnow(&local_24);
  piVar1 = *(int **)(in_EAX + 0x46c);
  if (piVar1 == (int *)0x0) {
    local_2c = -1;
  }
  else {
    local_2c = -1;
    if (0 < piVar1[1]) {
      local_28 = -1;
      iVar3 = 0;
      do {
        iVar2 = *(int *)(*piVar1 + iVar3 * 4);
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x30) == '\0')) {
          iVar2 = curlx_tvdiff(local_24,local_20,*(undefined4 *)(iVar2 + 0x120),
                               *(undefined4 *)(iVar2 + 0x124));
          if (local_28 < iVar2) {
            local_2c = iVar3;
            local_28 = iVar2;
          }
          piVar1 = *(int **)(in_EAX + 0x46c);
        }
      } while ((piVar1 != (int *)0x0) && (iVar3 = iVar3 + 1, iVar3 < piVar1[1]));
      if (local_2c != -1) {
        piVar1 = *(int **)(*piVar1 + local_2c * 4);
        *piVar1 = in_EAX;
        Curl_disconnect(piVar1,0);
        *(undefined4 *)(**(int **)(in_EAX + 0x46c) + local_2c * 4) = 0;
      }
    }
  }
  return local_2c;
}



/* 0x00240de0 FUN_00250de0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00250de0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  int *in_EDX;
  int iVar4;
  
  iVar1 = (*(int **)(in_EAX + 0x46c))[1];
  if (iVar1 < 1) {
    if (iVar1 == 0) {
LAB_00250e26:
      iVar4 = FUN_00250ac0();
      if (iVar4 == -1) {
        Curl_infof();
        in_EDX[0xd] = -1;
        *(undefined1 *)(in_EDX + 0xc) = 1;
        return;
      }
      Curl_infof();
      in_EDX[0xd] = iVar4;
      *(undefined1 *)(in_EDX + 0xc) = 1;
    }
    else {
      in_EDX[0xd] = 0;
      iVar4 = 0;
      *(undefined1 *)(in_EDX + 0xc) = 1;
    }
  }
  else {
    piVar2 = (int *)**(int **)(in_EAX + 0x46c);
    iVar4 = 0;
    iVar3 = *piVar2;
    while (iVar3 != 0) {
      iVar4 = iVar4 + 1;
      if (iVar4 == iVar1) goto LAB_00250e26;
      iVar3 = piVar2[iVar4];
    }
    in_EDX[0xd] = iVar4;
    *(undefined1 *)(in_EDX + 0xc) = 1;
    if (iVar4 == -1) {
      return;
    }
  }
  *(int **)(**(int **)(in_EAX + 0x46c) + iVar4 * 4) = in_EDX;
  *in_EDX = in_EAX;
  return;
}



/* 0x00242b20 FUN_00252b20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00252b20(undefined1 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  undefined2 uVar8;
  int in_EAX;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  size_t sVar14;
  size_t sVar15;
  char *pcVar16;
  uint uVar17;
  int *piVar18;
  ulong uVar19;
  long lVar20;
  undefined **ppuVar21;
  uint *puVar22;
  uint *__dest;
  int iVar23;
  int *piVar24;
  int *in_EDX;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined **ppuVar27;
  undefined4 *puVar28;
  byte bVar29;
  undefined1 auStackY_500 [128];
  char *local_450;
  char *local_444;
  int *local_43c;
  int local_434;
  int local_430;
  char local_425;
  char *local_424;
  char local_420 [255];
  undefined1 local_321;
  char local_320 [255];
  undefined1 local_221;
  undefined4 local_220;
  undefined4 local_21c [62];
  undefined1 local_121;
  uint local_120;
  uint local_11c;
  undefined4 local_118;
  undefined1 local_21;
  int local_20;
  undefined4 uStack_14;
  
  bVar29 = 0;
  uStack_14 = 0x252b2d;
  local_20 = ___stack_chk_guard;
  *param_1 = 0;
  iVar9 = 3;
  puVar25 = auStackY_500 + 0x84;
  if (*(int *)(in_EAX + 0x358) == 0) goto LAB_002537f0;
  piVar10 = (int *)(*(code *)Curl_ccalloc)();
  puVar26 = auStackY_500 + 0x84;
  if (piVar10 == (int *)0x0) goto LAB_00253820;
  piVar10[0x4c] = -1;
  piVar10[0x70] = (int)&PTR_s_<no_protocol>_0033bd20;
  piVar10[0x4d] = -1;
  piVar10[0xd] = -1;
  piVar10[0x26] = -1;
  *(undefined1 *)(piVar10 + 0x65) = 1;
  curlx_tvnow();
  piVar10[0x4a] = local_434;
  piVar10[0x4b] = local_430;
  *piVar10 = in_EAX;
  uVar17 = *(uint *)(in_EAX + 0x21c);
  piVar10[0x45] = uVar17;
  if ((*(char **)(in_EAX + 0x2d8) == (char *)0x0) || (**(char **)(in_EAX + 0x2d8) == '\0')) {
    *(undefined1 *)((int)piVar10 + 0x196) = 0;
LAB_00252c3e:
    uVar4 = 0;
  }
  else {
    *(undefined1 *)((int)piVar10 + 0x196) = 1;
    uVar4 = 1;
    if (1 < uVar17) goto LAB_00252c3e;
  }
  *(undefined1 *)((int)piVar10 + 0x197) = uVar4;
  *(bool *)((int)piVar10 + 0x199) = *(int *)(in_EAX + 0x310) != 0;
  *(undefined1 *)(piVar10 + 0x68) = *(undefined1 *)(in_EAX + 0x252);
  *(bool *)(piVar10 + 0x66) = *(int *)(in_EAX + 0x308) != 0;
  *(undefined1 *)(piVar10 + 0x69) = *(undefined1 *)(in_EAX + 0x26c);
  *(undefined1 *)((int)piVar10 + 0x1a5) = *(undefined1 *)(in_EAX + 0x26d);
  piVar10[0xf6] = *(int *)(in_EAX + 0x1e8);
  piVar10[0xf7] = *(int *)(in_EAX + 0x1ec);
  piVar10[0x72] = *(int *)(in_EAX + 0x234);
  if (((*(int *)(in_EAX + 8) == 0) || (cVar5 = Curl_multi_canPipeline(), cVar5 == '\0')) ||
     (piVar10[0x85] != 0)) {
LAB_00252ce2:
    puVar25 = auStackY_500 + 0x80;
    iVar9 = Curl_llist_alloc();
    piVar10[0x81] = iVar9;
    iVar9 = Curl_llist_alloc();
    piVar10[0x82] = iVar9;
    iVar9 = Curl_llist_alloc();
    piVar10[0x83] = iVar9;
    iVar9 = Curl_llist_alloc();
    piVar10[0x84] = iVar9;
    if (((piVar10[0x81] == 0) || (piVar10[0x82] == 0)) || ((piVar10[0x83] == 0 || (iVar9 == 0))))
    goto LAB_002538a0;
    if (*(int *)(in_EAX + 0x2ac) != 0) {
      iVar9 = (*(code *)Curl_cstrdup)();
      piVar10[0xf8] = iVar9;
      if (iVar9 == 0) goto LAB_002538a0;
    }
    piVar10[0xfa] = *(int *)(in_EAX + 0x114);
    *(undefined2 *)(piVar10 + 0xf9) = *(undefined2 *)(in_EAX + 0x110);
    piVar10[10] = *(int *)(in_EAX + 0x14c);
    piVar10[0xb] = *(int *)(in_EAX + 0x150);
    *in_EDX = (int)piVar10;
    strlen(*(char **)(in_EAX + 0x358));
    Curl_safefree();
    iVar9 = (*(code *)Curl_cmalloc)();
    *(int *)(in_EAX + 0x8570) = iVar9;
    puVar26 = auStackY_500 + 0x80;
    if (iVar9 != 0) {
      *(int *)(in_EAX + 0x8574) = iVar9;
      puVar11 = (undefined1 *)(*(code *)Curl_cmalloc)();
      piVar10[0x1e] = (int)puVar11;
      puVar26 = auStackY_500 + 0x80;
      if (puVar11 != (undefined1 *)0x0) {
        piVar10[0x20] = (int)puVar11;
        *puVar11 = 0;
        __dest = &local_120;
        pcVar16 = *(char **)(in_EAX + 0x8574);
        iVar9 = sscanf(*(char **)(in_EAX + 0x358),"%15[^:]:%[^\n]");
        if ((iVar9 == 2) && (iVar9 = Curl_raw_equal(), iVar9 != 0)) {
          if (*pcVar16 == '/') {
            if (pcVar16[1] == '/') {
              uVar17 = 0xffffffff;
              pcVar13 = pcVar16 + 2;
              do {
                if (uVar17 == 0) break;
                uVar17 = uVar17 - 1;
                cVar5 = *pcVar13;
                pcVar13 = pcVar13 + (uint)bVar29 * -2 + 1;
              } while (cVar5 != '\0');
              memmove(pcVar16,pcVar16 + 2,~uVar17);
              if (*pcVar16 != '/') goto LAB_00253977;
            }
          }
          else {
LAB_00253977:
            pcVar13 = strchr(pcVar16,0x2f);
            if (pcVar13 != (char *)0x0) {
              cVar5 = pcVar13[1];
              sVar14 = strlen(pcVar13 + (cVar5 == '/'));
              memmove(pcVar16,pcVar13 + (cVar5 == '/'),sVar14 + 1);
            }
          }
          bVar3 = false;
        }
        else {
          *pcVar16 = '\0';
          iVar9 = sscanf(*(char **)(in_EAX + 0x358),"%15[^\n:]://%[^\n/?]%[^\n]");
          bVar3 = false;
          if (iVar9 < 2) {
            iVar9 = sscanf(*(char **)(in_EAX + 0x358),"%[^\n/?]%[^\n]");
            if (iVar9 < 1) {
              Curl_failf();
              iVar9 = 3;
              goto LAB_002537f0;
            }
            iVar9 = Curl_raw_nequal();
            bVar3 = true;
            if (((iVar9 == 0) && (iVar9 = Curl_raw_nequal(), iVar9 == 0)) &&
               (iVar9 = Curl_raw_nequal(), iVar9 == 0)) {
              Curl_raw_nequal();
            }
          }
        }
        pcVar13 = (char *)piVar10[0x20];
        pcVar12 = strchr(pcVar13,0x40);
        if (pcVar12 == (char *)0x0) {
          pcVar13 = strchr(pcVar13,0x3f);
        }
        else {
          pcVar13 = strchr(pcVar12 + 1,0x3f);
        }
        if (pcVar13 == (char *)0x0) {
          cVar5 = *pcVar16;
          if (cVar5 == '\0') {
            pcVar16[0] = '/';
            pcVar16[1] = '\0';
            cVar5 = '/';
          }
        }
        else {
          sVar14 = strlen(pcVar13);
          sVar15 = strlen(pcVar16);
          memmove(pcVar16 + sVar14 + 1,pcVar16,sVar15 + 1);
          memcpy(pcVar16 + 1,pcVar13,sVar14);
          *pcVar16 = '/';
          *pcVar13 = '\0';
          cVar5 = *pcVar16;
        }
        if (cVar5 == '?') {
          sVar14 = strlen(pcVar16);
          memmove(pcVar16 + 1,pcVar16,sVar14 + 1);
          *pcVar16 = '/';
        }
        if ((*(char *)piVar10[0x20] == '[') &&
           (pcVar13 = strstr((char *)piVar10[0x20],"%25"), pcVar13 != (char *)0x0)) {
          uVar19 = strtoul(pcVar13 + 3,&local_424,10);
          pcVar12 = local_424;
          if (*local_424 == ']') {
            sVar14 = strlen(local_424);
            memmove(pcVar13,pcVar12,sVar14 + 1);
            if (*(char *)(in_EAX + 0x8490) == '\0') {
              piVar10[0x1c] = uVar19;
            }
          }
          else {
            Curl_infof();
          }
        }
        if (*(int *)(in_EAX + 0x32c) != 0) {
          piVar10[0x1c] = *(int *)(in_EAX + 0x32c);
        }
        pcVar16 = strchr(pcVar16,0x23);
        if (pcVar16 != (char *)0x0) {
          *pcVar16 = '\0';
        }
        ppuVar27 = &Curl_handler_http;
        ppuVar21 = &PTR_Curl_handler_http_00340c18;
LAB_00252fde:
        iVar9 = Curl_raw_equal();
        if (iVar9 == 0) goto LAB_00252fd0;
        if (((*(uint *)(in_EAX + 0x330) & (uint)ppuVar27[0xe]) == 0) ||
           ((*(char *)(in_EAX + 0x8490) != '\0' &&
            ((*(uint *)(in_EAX + 0x334) & (uint)ppuVar27[0xe]) == 0)))) goto LAB_00253840;
        piVar10[0x71] = (int)ppuVar27;
        piVar10[0x70] = (int)ppuVar27;
        if (bVar3) {
          iVar9 = curl_maprintf();
          if (iVar9 == 0) {
            Curl_safefree();
            iVar9 = 0x1b;
            puVar25 = auStackY_500 + 0x80;
            goto LAB_002537f0;
          }
          *(int *)(in_EAX + 0x358) = iVar9;
          *(undefined1 *)(in_EAX + 0x35c) = 1;
        }
        pcVar16 = (char *)piVar10[0x20];
        pcVar13 = strchr(pcVar16,0x40);
        local_420[0] = '\0';
        local_320[0] = '\0';
        if (pcVar13 != (char *)0x0) {
          *(undefined1 *)((int)piVar10 + 0x1a7) = 1;
          piVar10[0x20] = (int)(pcVar13 + 1);
          if (*(int *)(in_EAX + 0x264) != 2) {
            *(undefined1 *)(piVar10 + 0x66) = 1;
            if (*pcVar16 == ':') {
              sscanf(pcVar16,":%255[^@]");
            }
            else {
              sscanf(pcVar16,"%255[^:@]:%255[^@]");
            }
            if (local_420[0] != '\0') {
              pcVar16 = (char *)curl_easy_unescape();
              puVar26 = auStackY_500 + 0x80;
              if (pcVar16 == (char *)0x0) goto LAB_00253820;
              sVar14 = strlen(pcVar16);
              if (sVar14 < 0x100) {
                memcpy(local_420,pcVar16,sVar14 + 1);
              }
              (*(code *)Curl_cfree)();
            }
            if (local_320[0] != '\0') {
              pcVar16 = (char *)curl_easy_unescape();
              puVar26 = auStackY_500 + 0x80;
              if (pcVar16 == (char *)0x0) goto LAB_00253820;
              sVar14 = strlen(pcVar16);
              if (sVar14 < 0x100) {
                memcpy(local_320,pcVar16,sVar14 + 1);
              }
              (*(code *)Curl_cfree)();
            }
          }
        }
        if (*(char *)((int)piVar10 + 0x199) == '\0') goto LAB_0025312a;
        puVar28 = local_21c;
        for (iVar9 = 0x3f; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar28 = 0;
          puVar28 = puVar28 + (uint)bVar29 * -2 + 1;
        }
        puVar22 = &local_11c;
        for (iVar9 = 0x3f; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar22 = 0;
          puVar22 = puVar22 + (uint)bVar29 * -2 + 1;
        }
        local_220 = 0;
        local_120 = 0;
        if (*(char **)(in_EAX + 0x310) != (char *)0x0) {
          strncpy((char *)&local_220,*(char **)(in_EAX + 0x310),0x100);
          local_121 = 0;
        }
        if (*(char **)(in_EAX + 0x314) != (char *)0x0) {
          strncpy((char *)__dest,*(char **)(in_EAX + 0x314),0x100);
          local_21 = 0;
        }
        iVar9 = curl_easy_unescape();
        piVar10[0x43] = iVar9;
        puVar26 = auStackY_500 + 0x80;
        if (iVar9 == 0) goto LAB_00253820;
        iVar9 = curl_easy_unescape();
        piVar10[0x44] = iVar9;
        puVar26 = auStackY_500 + 0x80;
        if (iVar9 != 0) {
LAB_0025312a:
          if (*(int *)(in_EAX + 0x2d8) == 0) {
            local_444 = (char *)0x0;
          }
          else {
            local_444 = (char *)(*(code *)Curl_cstrdup)();
            if (local_444 == (char *)0x0) {
              Curl_failf();
              iVar9 = 0x1b;
              puVar25 = auStackY_500 + 0x80;
              goto LAB_002537f0;
            }
          }
          if ((*(int *)(in_EAX + 0x318) == 0) || (cVar5 = FUN_0024ffc0(), cVar5 == '\0')) {
            if (local_444 == (char *)0x0) {
              iVar9 = curl_getenv();
              if (iVar9 == 0) {
                iVar9 = curl_getenv();
              }
              cVar5 = FUN_0024ffc0();
              iVar23 = __tolower_tab_;
              if (cVar5 == '\0') {
                pcVar16 = *(char **)piVar10[0x70];
                cVar5 = *pcVar16;
                if (cVar5 != '\0') {
                  puVar22 = __dest;
                  do {
                    __dest = (uint *)((int)puVar22 + 1);
                    pcVar16 = pcVar16 + 1;
                    if ((uint)(int)cVar5 < 0x100) {
                      cVar5 = (char)*(undefined2 *)(iVar23 + 2 + cVar5 * 2);
                    }
                    *(char *)puVar22 = cVar5;
                    cVar5 = *pcVar16;
                    puVar22 = __dest;
                  } while (cVar5 != '\0');
                }
                *__dest = 0x6f72705f;
                *(undefined2 *)(__dest + 1) = 0x7978;
                *(char *)((int)__dest + 6) = '\0';
                local_444 = (char *)curl_getenv();
                if (local_444 == (char *)0x0) {
                  iVar23 = Curl_raw_equal();
                  if (iVar23 == 0) {
                    Curl_strntoupper();
                    local_444 = (char *)curl_getenv();
                    if (local_444 != (char *)0x0) goto LAB_002544ff;
                  }
                }
                else {
LAB_002544ff:
                  if (*local_444 != '\0') goto LAB_00254526;
                }
                local_444 = (char *)curl_getenv();
                if (local_444 == (char *)0x0) {
                  local_444 = (char *)curl_getenv();
                }
              }
LAB_00254526:
              if (iVar9 != 0) {
                (*(code *)Curl_cfree)();
              }
              if (local_444 == (char *)0x0) goto LAB_00253199;
            }
            if ((*local_444 == '\0') || ((*(byte *)(piVar10[0x70] + 0x3c) & 0x10) != 0)) {
              (*(code *)Curl_cfree)();
              goto LAB_00253199;
            }
            pcVar16 = strstr(local_444,"://");
            if (pcVar16 != (char *)0x0) {
              local_444 = pcVar16 + 3;
              iVar9 = Curl_raw_nequal();
              if (iVar9 == 0) {
                iVar9 = Curl_raw_nequal();
                if (iVar9 == 0) {
                  iVar9 = Curl_raw_nequal();
                  if (iVar9 == 0) {
                    iVar9 = Curl_raw_nequal();
                    if (iVar9 != 0) {
                      piVar10[0x45] = 4;
                    }
                  }
                  else {
                    piVar10[0x45] = 6;
                  }
                }
                else {
                  piVar10[0x45] = 5;
                }
              }
              else {
                piVar10[0x45] = 7;
              }
            }
            pcVar16 = strchr(local_444,0x40);
            if (pcVar16 != (char *)0x0) {
              local_120 = local_120 & 0xffffff00;
              iVar9 = sscanf(local_444,"%255[^:@]:%255[^@]");
              if (0 < iVar9) {
                Curl_safefree();
                iVar9 = curl_easy_unescape();
                piVar10[0x43] = iVar9;
                if (iVar9 != 0) {
                  Curl_safefree();
                  iVar9 = curl_easy_unescape();
                  piVar10[0x44] = iVar9;
                  if (iVar9 != 0) {
                    *(undefined1 *)((int)piVar10 + 0x199) = 1;
                    local_444 = (char *)(*(code *)Curl_cstrdup)();
                    if (local_444 != (char *)0x0) {
                      (*(code *)Curl_cfree)();
                      goto LAB_00253bd9;
                    }
                  }
                }
                (*(code *)Curl_cfree)();
                puVar26 = auStackY_500 + 0x80;
                goto LAB_00253820;
              }
            }
LAB_00253bd9:
            local_450 = local_444;
            if (*local_444 == '[') {
              local_450 = local_444 + 1;
              bVar7 = local_444[1];
              local_444 = local_450;
              if (bVar7 != 0) {
                do {
                  if (((((*(byte *)(__ctype_ + 1 + (uint)bVar7) & 0x44) == 0) && (bVar7 != 0x3a)) &&
                      (bVar7 != 0x25)) && (bVar7 != 0x2e)) {
                    if (bVar7 == 0x5d) {
                      *local_444 = '\0';
                      local_444 = local_444 + 1;
                      goto LAB_00253be8;
                    }
                    break;
                  }
                  bVar7 = local_444[1];
                  local_444 = local_444 + 1;
                } while (bVar7 != 0);
              }
              Curl_infof();
            }
LAB_00253be8:
            pcVar16 = strchr(local_444,0x3a);
            if (pcVar16 == (char *)0x0) {
              pcVar16 = strchr(local_450,0x2f);
              if (pcVar16 != (char *)0x0) {
                *pcVar16 = '\0';
              }
              if (*(int *)(in_EAX + 0xd4) != 0) {
                piVar10[0x26] = *(int *)(in_EAX + 0xd4);
              }
            }
            else {
              *pcVar16 = '\0';
              lVar20 = strtol(pcVar16 + 1,(char **)0x0,10);
              piVar10[0x26] = lVar20;
            }
            iVar9 = (*(code *)Curl_cstrdup)();
            piVar10[0x22] = iVar9;
            piVar10[0x24] = iVar9;
            (*(code *)Curl_cfree)();
            puVar26 = auStackY_500 + 0x80;
            if (piVar10[0x22] == 0) goto LAB_00253820;
            if ((uint)piVar10[0x45] < 2) {
              ppuVar21 = (undefined **)piVar10[0x70];
              if (((uint)ppuVar21[0xe] & 1) == 0) {
                ppuVar21 = &Curl_handler_http;
                piVar10[0x70] = (int)&Curl_handler_http;
              }
              *(undefined1 *)((int)piVar10 + 0x197) = 1;
            }
            else {
              ppuVar21 = (undefined **)piVar10[0x70];
            }
            *(undefined1 *)((int)piVar10 + 0x196) = 1;
          }
          else {
            if (local_444 != (char *)0x0) {
              (*(code *)Curl_cfree)();
            }
LAB_00253199:
            *(undefined1 *)((int)piVar10 + 0x196) = 0;
            *(undefined1 *)((int)piVar10 + 0x197) = 0;
            *(undefined1 *)((int)piVar10 + 0x199) = 0;
            *(undefined1 *)(piVar10 + 0x68) = 0;
            ppuVar21 = (undefined **)piVar10[0x70];
          }
          piVar10[0x1d] = 1;
          if ((code *)ppuVar21[1] != (code *)0x0) {
            iVar9 = (*(code *)ppuVar21[1])();
            if (iVar9 != 0) {
              Curl_safefree();
              puVar25 = auStackY_500 + 0x80;
              goto LAB_002537f0;
            }
            ppuVar21 = (undefined **)piVar10[0x70];
          }
          if (piVar10[0x26] < 0) {
            piVar10[0x26] = (int)ppuVar21[0xd];
          }
          uVar1 = *(undefined4 *)(piVar10[0x71] + 0x34);
          piVar10[0x4e] = (int)Curl_recv_plain;
          piVar10[0x4f] = (int)Curl_recv_plain;
          *(short *)(piVar10 + 0x27) = (short)uVar1;
          piVar10[0x50] = (int)Curl_send_plain;
          piVar10[0x51] = (int)Curl_send_plain;
          if (((uint)ppuVar21[0xf] & 0x10) != 0) {
            iVar9 = (*(code *)ppuVar21[5])();
            if (iVar9 == 0) {
              *(undefined1 *)((int)piVar10 + 0x19d) = 1;
              *piVar10 = in_EAX;
              FUN_00250de0();
              iVar9 = FUN_0024fec0();
              if (iVar9 == 0) {
                Curl_setup_transfer();
                puVar25 = auStackY_500 + 0x80;
              }
              else {
                (**(code **)(piVar10[0x70] + 0xc))();
                puVar25 = auStackY_500 + 0x80;
              }
              goto LAB_002537f0;
            }
LAB_00254152:
            puVar25 = auStackY_500 + 0x80;
            goto LAB_002537f0;
          }
          if (((*(byte *)(piVar10[0x71] + 0x3c) & 1) != 0) &&
             (*(char *)((int)piVar10 + 0x197) != '\0')) {
            *(undefined1 *)(piVar10 + 0x68) = 1;
          }
          iVar9 = sscanf((char *)piVar10[0x20],"[%*45[0123456789abcdefABCDEF:.]%c");
          if ((iVar9 == 1) && (local_425 == ']')) {
            iVar9 = piVar10[0x20];
            *(undefined1 *)((int)piVar10 + 0x19a) = 1;
            piVar10[0x20] = iVar9 + 1;
            pcVar13 = strchr((char *)(iVar9 + 1),0x5d);
            pcVar16 = pcVar13;
            if (pcVar13 != (char *)0x0) {
              *pcVar13 = '\0';
              pcVar16 = (char *)0x0;
              if (pcVar13[1] == ':') {
                pcVar16 = pcVar13 + 1;
              }
            }
          }
          else {
            pcVar16 = strrchr((char *)piVar10[0x20],0x3a);
          }
          if ((*(int *)(in_EAX + 0xe8) == 0) || (*(char *)(in_EAX + 0x84b8) == '\0')) {
            if (pcVar16 != (char *)0x0) {
              uVar19 = strtoul(pcVar16 + 1,&local_424,10);
              if ((pcVar16 + 1 == local_424) || (*local_424 != '\0')) {
                if (uVar19 == 0) {
                  *pcVar16 = '\0';
                }
              }
              else {
                if (0xffff < uVar19) {
                  Curl_failf();
                  iVar9 = 3;
                  puVar25 = auStackY_500 + 0x80;
                  goto LAB_002537f0;
                }
                *pcVar16 = '\0';
                uVar8 = curlx_ultous();
                *(undefined2 *)(piVar10 + 0x27) = uVar8;
              }
            }
          }
          else {
            *(short *)(piVar10 + 0x27) = (short)*(int *)(in_EAX + 0xe8);
            if (pcVar16 != (char *)0x0) {
              *pcVar16 = '\0';
            }
            if (*(char *)((int)piVar10 + 0x197) != '\0') {
              local_120 = 0;
              local_11c = 0;
              local_118 = 0;
              if ((char)piVar10[0x6b] != '\0') {
                curl_msnprintf();
              }
              iVar9 = curl_maprintf();
              puVar26 = auStackY_500 + 0x80;
              if (iVar9 == 0) goto LAB_00253820;
              if (*(char *)(in_EAX + 0x35c) != '\0') {
                (*(code *)Curl_cfree)();
              }
              *(int *)(in_EAX + 0x358) = iVar9;
              *(undefined1 *)(in_EAX + 0x35c) = 1;
            }
          }
          if (*(char **)(in_EAX + 0x308) != (char *)0x0) {
            strncpy(local_420,*(char **)(in_EAX + 0x308),0x100);
            local_321 = 0;
          }
          if (*(char **)(in_EAX + 0x30c) != (char *)0x0) {
            strncpy(local_320,*(char **)(in_EAX + 0x30c),0x100);
            local_221 = 0;
          }
          *(undefined1 *)((int)piVar10 + 0x1a6) = 0;
          if (*(int *)(in_EAX + 0x264) != 0) {
            iVar9 = Curl_parsenetrc();
            if (iVar9 == 0) {
              *(undefined1 *)((int)piVar10 + 0x1a6) = 1;
              *(undefined1 *)(piVar10 + 0x66) = 1;
            }
            else {
              Curl_infof();
            }
          }
          if (((*(byte *)(piVar10[0x70] + 0x3c) & 0x20) == 0) || ((char)piVar10[0x66] != '\0')) {
            iVar9 = (*(code *)Curl_cstrdup)();
            piVar10[0x41] = iVar9;
            if (iVar9 == 0) goto LAB_0025444d;
            iVar9 = (*(code *)Curl_cstrdup)();
            piVar10[0x42] = iVar9;
            iVar9 = piVar10[0x41];
          }
          else {
            iVar9 = (*(code *)Curl_cstrdup)();
            piVar10[0x41] = iVar9;
            if (iVar9 == 0) {
LAB_0025444d:
              piVar10[0x42] = 0;
              puVar26 = auStackY_500 + 0x80;
              goto LAB_00253820;
            }
            iVar9 = (*(code *)Curl_cstrdup)();
            piVar10[0x42] = iVar9;
            iVar9 = piVar10[0x41];
          }
          puVar26 = auStackY_500 + 0x80;
          if ((iVar9 != 0) && (puVar26 = auStackY_500 + 0x80, piVar10[0x42] != 0)) {
            *(undefined4 *)(in_EAX + 0x1f0) = *(undefined4 *)(in_EAX + 0x2e8);
            *(undefined4 *)(in_EAX + 500) = *(undefined4 *)(in_EAX + 0x2ec);
            *(undefined4 *)(in_EAX + 0x1f8) = *(undefined4 *)(in_EAX + 0x300);
            *(undefined4 *)(in_EAX + 0x1fc) = *(undefined4 *)(in_EAX + 0x304);
            *(undefined4 *)(in_EAX + 0x200) = *(undefined4 *)(in_EAX + 0x2f8);
            *(undefined4 *)(in_EAX + 0x204) = *(undefined4 *)(in_EAX + 0x2f4);
            *(undefined4 *)(in_EAX + 0x208) = *(undefined4 *)(in_EAX + 0x2f0);
            cVar5 = Curl_clone_ssl_config();
            puVar26 = auStackY_500 + 0x80;
            if (cVar5 != '\0') {
              if ((*(char *)(in_EAX + 0x26b) == '\0') || (*(char *)(in_EAX + 0x8490) != '\0')) {
                cVar5 = FUN_00075b49();
                piVar18 = *(int **)(in_EAX + 0x46c);
                if (piVar18[1] < 1) goto LAB_00254ad9;
                iVar9 = 0;
                while( true ) {
                  local_43c = *(int **)(*piVar18 + iVar9 * 4);
                  if (local_43c != (int *)0x0) break;
LAB_002536c3:
                  iVar9 = iVar9 + 1;
                  piVar18 = *(int **)(in_EAX + 0x46c);
                  if (piVar18[1] <= iVar9) goto LAB_00254ad9;
                }
                piVar18 = (int *)local_43c[0x82];
                piVar24 = (int *)local_43c[0x81];
                iVar23 = piVar18[3];
                iVar2 = piVar24[3];
                if (local_43c[0xd] == -1) {
                  local_43c[0xd] = iVar9;
                }
                if (iVar23 + iVar2 == 0) {
                  if (((char)local_43c[0xc] == '\0') &&
                     (((*(byte *)(local_43c[0x70] + 0x3a) & 4) != 0 ||
                      (iVar23 = Curl_socket_ready(), iVar23 != 0)))) {
                    *local_43c = in_EAX;
                    Curl_infof();
                    Curl_disconnect();
                    *(undefined4 *)(**(int **)(in_EAX + 0x46c) + iVar9 * 4) = 0;
                  }
                  else {
                    if (cVar5 != '\0') {
                      piVar18 = (int *)local_43c[0x82];
                      piVar24 = (int *)local_43c[0x81];
                      goto LAB_0025364c;
                    }
                    if ((local_43c[0x4c] != -1) && ((char)local_43c[0x65] == '\0'))
                    goto LAB_0025367b;
                    Curl_infof();
                  }
                  goto LAB_002536c3;
                }
                if (cVar5 == '\0') goto LAB_002536c3;
LAB_0025364c:
                if ((int *)*piVar24 == (int *)0x0) {
                  if ((int *)*piVar18 != (int *)0x0) {
                    iVar23 = *(int *)*piVar18;
LAB_002545ae:
                    if (iVar23 != 0) {
                      cVar6 = FUN_00075b49();
                      goto joined_r0x002545c5;
                    }
                  }
                }
                else {
                  iVar2 = *(int *)*piVar24;
                  if ((int *)*piVar18 == (int *)0x0) {
                    if (iVar2 == 0) goto LAB_0025367b;
                  }
                  else {
                    iVar23 = *(int *)*piVar18;
                    if (iVar2 == 0) goto LAB_002545ae;
                  }
                  cVar6 = FUN_00075b49();
joined_r0x002545c5:
                  if (cVar6 == '\0') goto LAB_002536c3;
                }
LAB_0025367b:
                if (((((*(uint *)(local_43c[0x70] + 0x3c) ^ *(uint *)(piVar10[0x70] + 0x3c)) & 1) !=
                      0) || ((((uVar17 = *(uint *)(piVar10[0x70] + 0x3c) & 1, uVar17 != 0 &&
                               ((*(int *)(in_EAX + 0x1e8) != local_43c[0xf6] ||
                                (*(int *)(in_EAX + 0x1ec) != local_43c[0xf7])))) ||
                              (*(char *)((int)piVar10 + 0x196) != *(char *)((int)local_43c + 0x196))
                              ) || ((cVar5 == '\0' && ((char)local_43c[0xc] != '\0')))))) ||
                   (((pcVar16 = (char *)piVar10[0xf8], pcVar16 != (char *)0x0 ||
                     ((short)piVar10[0xf9] != 0)) &&
                    (((((short)local_43c[0xf9] != (short)piVar10[0xf9] ||
                       (local_43c[0xfa] != piVar10[0xfa])) ||
                      ((char *)local_43c[0xf8] == (char *)0x0)) ||
                     ((pcVar16 == (char *)0x0 ||
                      (iVar23 = strcmp((char *)local_43c[0xf8],pcVar16), iVar23 != 0))))))))
                goto LAB_002536c3;
                if ((*(char *)((int)piVar10 + 0x197) == '\0') ||
                   ((uVar17 != 0 ||
                    (((*(char *)((int)local_43c + 0x197) != '\0' && ((char)piVar10[0x68] != '\0'))
                     && (((char)local_43c[0x68] != '\0' &&
                         ((iVar23 = Curl_raw_equal(), iVar23 != 0 &&
                          (piVar10[0x26] == local_43c[0x26])))))))))) {
                  iVar23 = Curl_raw_equal();
                  if ((iVar23 != 0) &&
                     ((iVar23 = Curl_raw_equal(), iVar23 != 0 &&
                      ((short)piVar10[0x27] == (short)local_43c[0x27])))) {
                    iVar23 = piVar10[0x70];
                    if ((*(byte *)(iVar23 + 0x3c) & 1) != 0) {
                      cVar6 = Curl_ssl_config_matches();
                      if ((cVar6 == '\0') || (local_43c[0x53] != 2)) goto LAB_002536c3;
                      iVar23 = piVar10[0x70];
                    }
                    if ((((*(uint *)(iVar23 + 0x38) & 4) == 0) &&
                        (((*(uint *)(iVar23 + 0x38) & 1) == 0 || (*(int *)(in_EAX + 0x8504) != 8))))
                       || ((iVar23 = curl_strequal(), iVar23 != 0 &&
                           (iVar23 = curl_strequal(), iVar23 != 0)))) goto LAB_002547cf;
                  }
                  goto LAB_002536c3;
                }
                if ((((*(char *)((int)local_43c + 0x196) == '\0') ||
                     (piVar10[0x45] != local_43c[0x45])) ||
                    ((char)piVar10[0x68] != (char)local_43c[0x68])) ||
                   ((iVar23 = Curl_raw_equal(), iVar23 == 0 || (piVar10[0x26] != local_43c[0x26]))))
                goto LAB_002536c3;
LAB_002547cf:
                *(undefined1 *)(local_43c + 0xc) = 1;
                if (piVar10[0x22] != 0) {
                  (*(code *)Curl_cfree)();
                }
                Curl_free_ssl_config();
                *local_43c = *piVar10;
                iVar9 = piVar10[0x66];
                *(char *)(local_43c + 0x66) = (char)iVar9;
                if ((char)iVar9 != '\0') {
                  Curl_safefree();
                  Curl_safefree();
                  local_43c[0x41] = piVar10[0x41];
                  local_43c[0x42] = piVar10[0x42];
                  piVar10[0x41] = 0;
                  piVar10[0x42] = 0;
                }
                cVar5 = *(char *)((int)piVar10 + 0x199);
                *(char *)((int)local_43c + 0x199) = cVar5;
                if (cVar5 != '\0') {
                  Curl_safefree();
                  Curl_safefree();
                  local_43c[0x43] = piVar10[0x43];
                  local_43c[0x44] = piVar10[0x44];
                  piVar10[0x43] = 0;
                  piVar10[0x44] = 0;
                }
                if (*(char *)((int)local_43c + 0x196) == '\0') {
                  (*(code *)Curl_cfree)();
                }
                else {
                  (*(code *)Curl_cfree)();
                  piVar10 = piVar10 + 0x1e;
                  piVar18 = local_43c + 0x1e;
                  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *piVar18 = *piVar10;
                    piVar10 = piVar10 + (uint)bVar29 * -2 + 1;
                    piVar18 = piVar18 + (uint)bVar29 * -2 + 1;
                  }
                }
                Curl_persistconninfo();
                *(undefined1 *)((int)local_43c + 0x195) = 1;
                Curl_safefree();
                Curl_safefree();
                Curl_safefree();
                Curl_safefree();
                Curl_llist_destroy();
                Curl_llist_destroy();
                Curl_llist_destroy();
                Curl_llist_destroy();
                Curl_safefree();
                (*(code *)Curl_cfree)();
                *in_EDX = (int)local_43c;
                Curl_infof();
              }
              else {
LAB_00254ad9:
                FUN_00250de0();
                local_43c = piVar10;
              }
              iVar9 = FUN_0024fec0();
              puVar25 = auStackY_500 + 0x80;
              if (iVar9 != 0) goto LAB_002537f0;
              local_43c[0x8a] = *(int *)(in_EAX + 0x124);
              local_43c[0x8b] = *(int *)(in_EAX + 0xdc);
              local_43c[0x88] = *(int *)(in_EAX + 0x104);
              local_43c[0x89] = *(int *)(in_EAX + 0x154);
              Curl_timeleft();
              if (*(char *)((int)local_43c + 0x195) != '\0') {
                *param_1 = 0;
                if (*(char *)((int)local_43c + 0x196) != '\0') {
                  FUN_00075b10();
                  puVar25 = auStackY_500 + 0x80;
                  goto LAB_002537f0;
                }
                goto LAB_00254152;
              }
              FUN_00075b10();
              if (((char *)local_43c[0x24] == (char *)0x0) || (*(char *)local_43c[0x24] == '\0')) {
                local_43c[0x26] = (uint)*(ushort *)(local_43c + 0x27);
                iVar23 = Curl_resolv_timeout();
                if (iVar23 == 1) goto LAB_00254ce7;
                if (iVar23 == -2) goto LAB_00254d87;
                if (local_424 == (char *)0x0) {
                  iVar9 = 6;
                  Curl_failf();
                }
              }
              else {
                FUN_00075b10();
                iVar23 = Curl_resolv_timeout();
                if (iVar23 == 1) {
LAB_00254ce7:
                  *param_1 = 1;
                }
                else if (iVar23 == -2) {
LAB_00254d87:
                  iVar9 = 0x1c;
                }
                else if (local_424 == (char *)0x0) {
                  iVar9 = 5;
                  Curl_failf();
                }
              }
              local_43c[0xe] = (int)local_424;
              puVar25 = auStackY_500 + 0x80;
              goto LAB_002537f0;
            }
          }
        }
      }
    }
  }
  else {
    iVar9 = (*(code *)Curl_ccalloc)();
    piVar10[0x85] = iVar9;
    if (iVar9 != 0) goto LAB_00252ce2;
LAB_002538a0:
    Curl_llist_destroy();
    Curl_llist_destroy();
    Curl_llist_destroy();
    Curl_llist_destroy();
    Curl_safefree();
    Curl_safefree();
    Curl_safefree();
    puVar26 = auStackY_500 + 0x80;
  }
LAB_00253820:
  iVar9 = 0x1b;
  puVar25 = puVar26;
LAB_002537f0:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    *(undefined4 *)(puVar25 + -4) = 0x254623;
    FUN_000953c0();
  }
  return iVar9;
LAB_00252fd0:
  ppuVar27 = (undefined **)ppuVar21[1];
  ppuVar21 = ppuVar21 + 1;
  if (ppuVar27 == (undefined **)0x0) goto LAB_00253840;
  goto LAB_00252fde;
LAB_00253840:
  Curl_failf();
  iVar9 = 1;
  puVar25 = auStackY_500 + 0x80;
  goto LAB_002537f0;
}



/* 0x00245d20 FUN_00255d20 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00255d20(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 in_EDX;
  
  while( true ) {
    iVar2 = 1000;
    if (param_1 < 0x3e9) {
      iVar2 = param_1;
    }
    uVar1 = Curl_socket_ready(0xffffffff,in_EDX,iVar2);
    iVar2 = Curl_pgrsUpdate();
    if (iVar2 != 0) {
      return 3;
    }
    if (uVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    if (uVar1 != 0) break;
    param_1 = param_1 + -1000;
    if (param_1 < 1) {
      return 1;
    }
  }
  if ((uVar1 & 4) == 0) {
    return 0;
  }
  return 2;
}



/* 0x00245dc0 FUN_00255dc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_00255dc0(void)

{
  int in_EAX;
  int iVar1;
  int *in_EDX;
  uint extraout_EDX;
  longlong lVar2;
  int local_14 [3];
  
  local_14[2] = 0x255dc9;
  local_14[0] = 0;
  local_14[1] = 4;
  iVar1 = getsockopt(in_EAX,1,4,local_14,(socklen_t *)(local_14 + 1));
  if (iVar1 == 0) {
    lVar2 = (ulonglong)extraout_EDX << 0x20;
  }
  else {
    lVar2 = __errno();
    local_14[0] = *(int *)lVar2;
  }
  if (in_EDX != (int *)0x0) {
    *in_EDX = local_14[0];
  }
  return CONCAT31((int3)((ulonglong)lVar2 >> 8),local_14[0] == 0x6a) |
         CONCAT31((int3)((ulonglong)lVar2 >> 0x28),local_14[0] == 0);
}



/* 0x00245e40 FUN_00255e40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00255e40(uint *param_1)

{
  short *in_EAX;
  char *pcVar1;
  char *in_EDX;
  
  if (*in_EAX == 1) {
    curl_msnprintf();
    *param_1 = 0;
    return 1;
  }
  if (*in_EAX == 2) {
    pcVar1 = inet_ntop(2,in_EAX + 2,in_EDX,0x2e);
    if (pcVar1 != (char *)0x0) {
      *param_1 = (uint)(ushort)((ushort)in_EAX[1] >> 8 | in_EAX[1] << 8);
      return 1;
    }
  }
  *in_EDX = '\0';
  *param_1 = 0;
  return 0;
}



/* 0x002463e0 FUN_002563e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00256dc5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_002563e0(int param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *in_EAX;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int in_EDX;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  ushort uVar12;
  int iVar13;
  undefined4 uVar14;
  socklen_t __len;
  sockaddr *psVar15;
  byte bVar16;
  undefined4 local_320;
  char local_2ed;
  int local_2d4;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  socklen_t local_2b4;
  sockaddr local_2b0 [8];
  sockaddr local_230 [8];
  int local_1b0;
  int local_1ac;
  int local_1a8;
  size_t local_1a4;
  sockaddr local_1a0 [8];
  char local_120 [4];
  undefined4 local_11c [63];
  int local_20;
  undefined4 uStack_14;
  
  bVar16 = 0;
  iVar8 = 0x11;
  uStack_14 = 0x2563f2;
  local_20 = ___stack_chk_guard;
  iVar1 = *in_EAX;
  *param_2 = -1;
  iVar13 = in_EAX[0x1d];
  iVar5 = *(int *)(in_EDX + 4);
  if (iVar13 != 2) {
    iVar8 = *(int *)(in_EDX + 0xc);
  }
  local_1a4 = *(uint *)(in_EDX + 0x10);
  if (0x80 < local_1a4) {
    local_1a4 = 0x80;
  }
  local_320 = 0x256499;
  local_1b0 = iVar5;
  local_1ac = iVar13;
  local_1a8 = iVar8;
  memcpy(local_1a0,*(void **)(in_EDX + 0x18),local_1a4);
  *param_3 = 0;
  if (*(code **)(iVar1 + 0x144) == (code *)0x0) {
    local_320 = 0x2567a0;
    local_2c8 = socket(iVar5,iVar13,iVar8);
  }
  else {
    local_320 = 0x2564d9;
    local_2c8 = (**(code **)(iVar1 + 0x144))();
  }
  pcVar10 = local_2b0[-7].sa_data + 2;
  pcVar11 = local_2b0[-7].sa_data + 2;
  uVar14 = 0;
  pcVar9 = local_2b0[-7].sa_data + 2;
  if (local_2c8 == -1) goto LAB_002566d0;
  local_320 = 0x25650f;
  local_2ed = FUN_00255e40();
  if (local_2ed == '\0') {
    local_320 = 0x25670d;
    __errno();
    local_320 = 0x256727;
    Curl_strerror();
    local_320 = 0x25674d;
    Curl_failf();
    local_320 = 0x25675f;
    Curl_closesocket();
    pcVar9 = local_2b0[-7].sa_data + 2;
    goto LAB_002566d0;
  }
  in_EAX[0x10] = *(int *)((int)in_EAX + 0x9e);
  in_EAX[0x11] = *(int *)((int)in_EAX + 0xa2);
  in_EAX[0x12] = *(int *)((int)in_EAX + 0xa6);
  in_EAX[0x13] = *(int *)((int)in_EAX + 0xaa);
  in_EAX[0x14] = *(int *)((int)in_EAX + 0xae);
  in_EAX[0x15] = *(int *)((int)in_EAX + 0xb2);
  in_EAX[0x16] = *(int *)((int)in_EAX + 0xb6);
  in_EAX[0x17] = *(int *)((int)in_EAX + 0xba);
  in_EAX[0x18] = *(int *)((int)in_EAX + 0xbe);
  in_EAX[0x19] = *(int *)((int)in_EAX + 0xc2);
  in_EAX[0x1a] = *(int *)((int)in_EAX + 0xc6);
  *(undefined2 *)(in_EAX + 0x1b) = *(undefined2 *)((int)in_EAX + 0xca);
  local_320 = 0x256599;
  Curl_infof();
  local_320 = 0x2565a1;
  Curl_persistconninfo();
  if (*(char *)(iVar1 + 0x27e) != '\0') {
    local_2b4 = (socklen_t)*(byte *)(*in_EAX + 0x27e);
    local_320 = 0x2567f5;
    iVar13 = setsockopt(local_2c8,6,1,&local_2b4,4);
    if (iVar13 < 0) {
      local_320 = 0x256bed;
      __errno();
      local_320 = 0x256c01;
      Curl_strerror();
      local_320 = 0x256c17;
      Curl_infof();
    }
    else {
      local_320 = 0x25680f;
      Curl_infof();
    }
  }
  if (*(code **)(iVar1 + 0x13c) != (code *)0x0) {
    local_320 = 0x2565db;
    local_2bc = (**(code **)(iVar1 + 0x13c))();
    if (local_2bc == 2) {
      bVar2 = true;
      goto LAB_002565f9;
    }
    if (local_2bc == 0) goto LAB_002565f2;
LAB_00256768:
    uVar14 = 0x2a;
    *(int *)((int)pcVar10 + 4) = local_2c8;
    *(int **)pcVar10 = in_EAX;
    *(undefined4 *)((int)pcVar10 + -4) = 0x256785;
    Curl_closesocket();
    pcVar9 = pcVar10;
    goto LAB_002566d0;
  }
LAB_002565f2:
  bVar2 = false;
LAB_002565f9:
  iVar5 = local_1b0;
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  iVar13 = *in_EAX;
  local_2d4 = *(int *)(iVar13 + 0x114);
  uVar12 = *(ushort *)(iVar13 + 0x110);
  pcVar9 = *(char **)(iVar13 + 0x2ac);
  puVar6 = local_11c;
  for (iVar8 = 0x3f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + (uint)bVar16 * -2 + 1;
  }
  if ((uVar12 != 0) || (pcVar9 != (char *)0x0)) {
    psVar15 = local_2b0;
    for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
      psVar15->sa_family = 0;
      psVar15->sa_data[0] = '\0';
      psVar15->sa_data[1] = '\0';
      psVar15 = (sockaddr *)((int)psVar15 + (uint)bVar16 * -8 + 4);
    }
    if (pcVar9 == (char *)0x0) {
LAB_00256850:
      __len = 0;
      if (iVar5 == 2) {
        __len = 0x10;
        local_2b0[0].sa_family = 2;
        local_2b0[0].sa_data._0_2_ = uVar12 >> 8 | uVar12 << 8;
      }
LAB_00256870:
      while( true ) {
        local_320 = 0x25688c;
        iVar5 = bind(local_2c8,local_2b0,__len);
        if (-1 < iVar5) break;
        local_2d4 = local_2d4 + -1;
        if (local_2d4 < 1) {
          local_320 = 0x256a6d;
          puVar6 = (undefined4 *)__errno();
          *(undefined4 *)(iVar13 + 0x84b4) = *puVar6;
          local_320 = 0x256a8d;
          Curl_strerror();
          local_320 = 0x256aa7;
          Curl_failf();
          goto LAB_00256a40;
        }
        uVar12 = uVar12 + 1;
        local_320 = 0x2568cb;
        Curl_infof();
        if (local_2b0[0].sa_family == 2) {
          local_2b0[0].sa_data._0_2_ = uVar12 >> 8 | uVar12 * 0x100;
        }
      }
      psVar15 = local_230;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        psVar15->sa_family = 0;
        psVar15->sa_data[0] = '\0';
        psVar15->sa_data[1] = '\0';
        psVar15 = (sockaddr *)((int)psVar15 + (uint)bVar16 * -8 + 4);
      }
      local_2b4 = 0x80;
      local_320 = 0x2569bf;
      iVar5 = getsockname(local_2c8,local_230,&local_2b4);
      if (-1 < iVar5) {
        local_320 = 0x2569e2;
        Curl_infof();
        *(undefined1 *)((int)in_EAX + 0x1ab) = 1;
        goto LAB_00256660;
      }
      local_320 = 0x2569f9;
      puVar6 = (undefined4 *)__errno();
      *(undefined4 *)(iVar13 + 0x84b4) = *puVar6;
      local_320 = 0x256a19;
      Curl_strerror();
      local_320 = 0x256a33;
      Curl_failf();
    }
    else {
      local_320 = 0x25683f;
      sVar4 = strlen(pcVar9);
      if (0xfe < sVar4) goto LAB_00256850;
      local_320 = 0x256af4;
      iVar8 = Curl_if2ip();
      if (iVar8 != 0) {
        local_320 = 0x256b2c;
        Curl_infof();
        local_320 = 0x256b3a;
        sVar4 = strlen(pcVar9);
        local_320 = 0x256b69;
        iVar8 = setsockopt(local_2c8,1,0x19,pcVar9,sVar4 + 1);
        if (iVar8 != 0) {
          local_320 = 0x256e63;
          __errno();
          local_320 = 0x256e7d;
          Curl_strerror();
          local_320 = 0x256ead;
          Curl_infof();
        }
        if (iVar5 == 2) {
          local_320 = 0x256ba1;
          iVar5 = inet_pton(2,local_120,local_2b0[0].sa_data + 2);
          if (iVar5 < 1) goto LAB_00256b80;
          __len = 0x10;
          local_2b0[0].sa_family = 2;
          local_2b0[0].sa_data._0_2_ = uVar12 >> 8 | uVar12 << 8;
        }
        else {
LAB_00256b80:
          __len = 0;
        }
        goto LAB_00256870;
      }
      iVar1 = in_EAX[0x72];
      if (iVar5 == 2) {
        in_EAX[0x72] = 1;
      }
      local_320 = 0x256da3;
      Curl_resolv();
      in_EAX[0x72] = iVar1;
      local_320 = 0x256e53;
      Curl_failf();
    }
LAB_00256a40:
    uVar14 = 0x2d;
    local_320 = 0x256a5d;
    Curl_closesocket();
    pcVar9 = local_2b0[-7].sa_data + 2;
    goto LAB_002566d0;
  }
LAB_00256660:
  local_320 = 0x256676;
  curlx_nonblock();
  if (!bVar2) {
    iVar13 = 0;
    pcVar11 = local_2b0[-7].sa_data + 2;
    if (in_EAX[0x1d] == 1) {
      local_320 = 0x256c3e;
      iVar13 = connect(local_2c8,local_1a0,local_1a4);
      local_320 = 0x256c4e;
      curlx_tvnow();
      in_EAX[0x6c] = local_2c4;
      in_EAX[0x6d] = local_2c0;
      if (1 < in_EAX[0x6e]) {
        local_320 = iVar1;
        Curl_expire();
      }
      if (iVar13 == -1) {
        piVar7 = (int *)__errno();
        local_2bc = *piVar7;
        if ((local_2bc != 0xb) && (local_2bc != 0x73)) {
          Curl_strerror();
          local_320 = iVar1;
          Curl_failf();
          local_2ed = '\0';
          *(int *)(iVar1 + 0x84b4) = local_2bc;
          pcVar11 = (char *)&local_320;
          goto LAB_0025690a;
        }
        local_320 = param_1;
        iVar13 = FUN_00255d20();
        pcVar10 = (char *)&local_320;
        if (iVar13 == 3) goto LAB_00256768;
      }
      pcVar11 = (char *)&local_320;
      if (iVar13 == 1) {
        local_2ed = '\0';
        pcVar11 = (char *)&local_320;
        if (*(int *)(iVar1 + 0x468) == 2) {
          uVar14 = 0;
          *param_2 = local_2c8;
          pcVar9 = (char *)&local_320;
          goto LAB_002566d0;
        }
      }
      else {
        local_2ed = iVar13 == 0;
      }
    }
LAB_0025690a:
    *(undefined4 *)((int)pcVar11 + -4) = 0x25691b;
    cVar3 = FUN_00255dc0();
    if ((cVar3 == '\0') || (local_2ed == '\0')) {
      if (iVar13 == 1) {
        *(char **)((int)pcVar11 + 4) = "Timeout\n";
        *(int *)pcVar11 = iVar1;
        *(undefined4 *)((int)pcVar11 + -4) = 0x256ac8;
        Curl_infof();
      }
      else {
        *(int *)(iVar1 + 0x84b4) = local_2bc;
        *(int *)((int)pcVar11 + 4) = local_2bc;
        *(int **)pcVar11 = in_EAX;
        *(undefined4 *)((int)pcVar11 + -4) = 0x256950;
        iVar13 = Curl_strerror();
        *(int *)((int)pcVar11 + 8) = iVar13;
        *(int *)pcVar11 = iVar1;
        *(undefined **)((int)pcVar11 + 4) = &DAT_002be6e7;
        *(undefined4 *)((int)pcVar11 + -4) = 0x256966;
        Curl_infof();
      }
      uVar14 = 0;
      *(int *)((int)pcVar11 + 4) = local_2c8;
      *(int **)pcVar11 = in_EAX;
      *(undefined4 *)((int)pcVar11 + -4) = 0x256980;
      Curl_closesocket();
      pcVar9 = pcVar11;
      goto LAB_002566d0;
    }
  }
  *param_3 = 1;
  *(char **)((int)pcVar11 + 4) = "connected\n";
  *(int *)pcVar11 = iVar1;
  *(undefined4 *)((int)pcVar11 + -4) = 0x2566a6;
  Curl_infof();
  *(int *)((int)pcVar11 + 4) = local_2c8;
  *(int **)pcVar11 = in_EAX;
  *(undefined4 *)((int)pcVar11 + -4) = 0x2566be;
  Curl_updateconninfo();
  *param_2 = local_2c8;
  uVar14 = 0;
  pcVar9 = pcVar11;
LAB_002566d0:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    *(undefined4 *)(pcVar9 + -4) = 0x256ec6;
    FUN_000953c0();
  }
  return uVar14;
}



/* 0x002473e0 FUN_002573e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002573e0(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x1c) != 0) {
    (*(code *)Curl_cfree)(*(int *)(in_EAX + 0x1c));
  }
  if (*(int *)(in_EAX + 0x10) != 0) {
    (*(code *)Curl_cfree)(*(int *)(in_EAX + 0x10));
  }
  if (*(int *)(in_EAX + 0xc) != 0) {
    (*(code *)Curl_cfree)(*(int *)(in_EAX + 0xc));
  }
  if (*(int *)(in_EAX + 4) != 0) {
    (*(code *)Curl_cfree)(*(int *)(in_EAX + 4));
  }
  if (*(int *)(in_EAX + 8) != 0) {
    (*(code *)Curl_cfree)(*(int *)(in_EAX + 8));
  }
  if (*(int *)(in_EAX + 0x28) != 0) {
    (*(code *)Curl_cfree)(*(int *)(in_EAX + 0x28));
  }
  if (*(int *)(in_EAX + 0x24) != 0) {
    (*(code *)Curl_cfree)(*(int *)(in_EAX + 0x24));
  }
  (*(code *)Curl_cfree)();
  return;
}



/* 0x002474e0 FUN_002574e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_002574e0(void)

{
  char *in_EAX;
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  char *in_EDX;
  
  sVar1 = strlen(in_EAX);
  sVar2 = strlen(in_EDX);
  if (sVar2 < sVar1) {
    return false;
  }
  iVar3 = Curl_raw_equal();
  return iVar3 != 0;
}



/* 0x00247540 FUN_00257540 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00257540(void)

{
  int in_EAX;
  char *pcVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *local_2c;
  
  pcVar5 = "TRUE";
  puVar3 = &DAT_002ba850;
  if (*(undefined1 **)(in_EAX + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(in_EAX + 8);
  }
  pcVar4 = "FALSE";
  pcVar1 = pcVar5;
  if (*(char *)(in_EAX + 0x2c) == '\0') {
    pcVar1 = pcVar4;
  }
  puVar2 = &DAT_002bac98;
  if (*(undefined **)(in_EAX + 0xc) != (undefined *)0x0) {
    puVar2 = *(undefined **)(in_EAX + 0xc);
  }
  pcVar6 = *(char **)(in_EAX + 0x10);
  if (*(char *)(in_EAX + 0x20) == '\0') {
    if (pcVar6 == (char *)0x0) goto LAB_00257638;
  }
  else {
    pcVar4 = pcVar5;
    if (pcVar6 == (char *)0x0) {
LAB_00257638:
      pcVar6 = "unknown";
    }
    else if (*pcVar6 != '.') {
      local_2c = &DAT_002be781;
      goto LAB_002575d0;
    }
  }
  local_2c = &DAT_002ba850;
LAB_002575d0:
  pcVar5 = "#HttpOnly_";
  if (*(char *)(in_EAX + 0x2e) == '\0') {
    pcVar5 = "";
  }
  curl_maprintf("%s%s%s\t%s\t%s\t%s\t%lld\t%s\t%s",pcVar5,local_2c,pcVar6,pcVar4,puVar2,pcVar1,
                *(undefined4 *)(in_EAX + 0x14),*(undefined4 *)(in_EAX + 0x18),
                *(undefined4 *)(in_EAX + 4),puVar3);
  return;
}



/* 0x00249200 FUN_00259200 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * FUN_00259200(void)

{
  char *__ptr;
  void *pvVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *local_30;
  int local_20;
  
  __ptr = (char *)curl_easy_unescape();
  if ((__ptr == (char *)0x0) || (pvVar1 = malloc(local_20 * 2 + 1), pvVar1 == (void *)0x0)) {
    return (void *)0x0;
  }
  cVar2 = *__ptr;
  if (cVar2 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar3 = 0;
    local_30 = __ptr;
    do {
      if ((((0x5d < (byte)(cVar2 - 0x21U)) || (cVar2 == '\'')) || (cVar2 == '\"')) ||
         (cVar2 == '\\')) {
        *(undefined1 *)((int)pvVar1 + iVar3) = 0x5c;
        iVar3 = iVar3 + 1;
      }
      local_30 = local_30 + 1;
      iVar4 = iVar3 + 1;
      *(char *)((int)pvVar1 + iVar3) = cVar2;
      cVar2 = *local_30;
      iVar3 = iVar4;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)((int)pvVar1 + iVar4) = 0;
  free(__ptr);
  return pvVar1;
}



/* 0x00249a90 FUN_00259a90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00259a90(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x8594);
  Curl_safefree(*(undefined4 *)(iVar1 + 4));
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != -1) {
    close(iVar1);
  }
  return 0;
}



/* 0x0024ab30 FUN_0025ab30 */

undefined4 FUN_0025ab30(void)

{
  uint *in_EAX;
  uint uVar1;
  
  uVar1 = *in_EAX & in_EAX[2];
  if ((uVar1 & 4) != 0) {
    in_EAX[1] = 4;
    in_EAX[2] = 0;
    return 1;
  }
  if ((uVar1 & 2) == 0) {
    if ((uVar1 & 8) != 0) {
      in_EAX[1] = 8;
      in_EAX[2] = 0;
      return 1;
    }
    if ((uVar1 & 1) == 0) {
      in_EAX[1] = 0x40000000;
      in_EAX[2] = 0;
      return 0;
    }
    in_EAX[1] = 1;
  }
  else {
    in_EAX[1] = 2;
  }
  in_EAX[2] = 0;
  return 1;
}



/* 0x0024abc0 FUN_0025abc0 */

undefined1 FUN_0025abc0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  
  iVar2 = *in_EAX;
  iVar3 = *(int *)(iVar2 + 0x84);
  if (*(char *)(iVar2 + 600) == '\0') {
    return 0;
  }
  if (iVar3 < 400) {
    return 0;
  }
  if (((*(int *)(iVar2 + 0x8584) != 0 || *(int *)(iVar2 + 0x8580) != 0) &&
      (*(int *)(iVar2 + 0x1d8) == 1)) && (iVar3 == 0x1a0)) {
    return 0;
  }
  if ((iVar3 != 0x197) && (iVar3 != 0x191)) {
    return 1;
  }
  if (iVar3 == 0x191) {
    cVar1 = (char)in_EAX[0x66];
  }
  else {
    if (iVar3 != 0x197) goto LAB_0025ac18;
    cVar1 = *(char *)((int)in_EAX + 0x199);
  }
  if (cVar1 == '\0') {
    return 1;
  }
LAB_0025ac18:
  return *(undefined1 *)(iVar2 + 0x8524);
}



/* 0x0024ac80 FUN_0025ac80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0025ac80(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *in_EAX;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  
  iVar2 = *in_EAX;
  iVar9 = *(int *)(iVar2 + 0x8594);
  if (iVar9 == 0) {
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 0x1d8);
  if (iVar3 == 1) {
    return 0;
  }
  if (iVar3 == 5) {
    return 0;
  }
  iVar4 = *(int *)(iVar9 + 0x24);
  cVar1 = *(char *)((int)in_EAX + 0x1a2);
  uVar5 = *(uint *)(iVar9 + 0x20);
  if (cVar1 == '\0') {
    if (iVar3 == 3) {
      uVar8 = *(uint *)(iVar9 + 4);
      uVar7 = *(uint *)(iVar9 + 8);
      bVar10 = (uVar8 & uVar7) == 0xffffffff;
      goto LAB_0025ace6;
    }
    if (iVar3 == 4) {
      uVar8 = *(uint *)(iVar2 + 0x17c);
      uVar7 = *(uint *)(iVar2 + 0x180);
      bVar10 = false;
      if ((uVar8 & uVar7) == 0xffffffff) goto LAB_0025ada7;
      goto LAB_0025ace6;
    }
    if (iVar3 == 2) {
      uVar8 = *(uint *)(iVar2 + 0x108);
      uVar7 = *(uint *)(iVar2 + 0x10c);
      bVar10 = false;
      if ((uVar8 & uVar7) == 0xffffffff) {
        if (*(char **)(iVar2 + 0x100) == (char *)0x0) goto LAB_0025ada7;
        uVar8 = strlen(*(char **)(iVar2 + 0x100));
        uVar7 = 0;
        bVar10 = false;
      }
      goto LAB_0025ace6;
    }
LAB_0025ada7:
    *(undefined1 *)((int)in_EAX + 0x1a3) = 0;
    uVar8 = 0xffffffff;
    uVar7 = 0xffffffff;
  }
  else {
    bVar10 = false;
    uVar8 = 0;
    uVar7 = 0;
LAB_0025ace6:
    *(undefined1 *)((int)in_EAX + 0x1a3) = 0;
    if (((int)uVar7 <= iVar4) && ((((int)uVar7 < iVar4 || (uVar8 <= uVar5)) && (!bVar10))))
    goto LAB_0025ad27;
  }
  if ((*(int *)(iVar2 + 0x8518) == 8) || (*(int *)(iVar2 + 0x8508) == 8)) {
    iVar9 = (uVar7 - iVar4) - (uint)(uVar8 < uVar5);
    if ((iVar9 < 0) || (((iVar9 < 1 && (uVar8 - uVar5 < 2000)) || (in_EAX[0x8c] != 0)))) {
      if (cVar1 == '\0') {
        *(undefined1 *)((int)in_EAX + 0x1a3) = 1;
        return 0;
      }
      return 0;
    }
    if ((char)in_EAX[0x65] != '\0') {
      return 0;
    }
    Curl_infof(iVar2,"NTLM send, close instead of sending %lld bytes\n",uVar8 - uVar5,iVar9);
  }
  *(undefined1 *)(in_EAX + 0x65) = 1;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
LAB_0025ad27:
  if (iVar4 == 0 && uVar5 == 0) {
    return 0;
  }
  uVar6 = Curl_readrewind();
  return uVar6;
}



/* 0x0024aea0 FUN_0025aea0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0025aea0(void)

{
  int *in_EAX;
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char in_DL;
  int *piVar6;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x25aea9;
  iVar3 = *in_EAX;
  if (in_DL == '\0') {
    iVar5 = in_EAX[0x41];
    piVar6 = in_EAX + 0x78;
    iVar1 = in_EAX[0x42];
  }
  else {
    iVar5 = in_EAX[0x43];
    piVar6 = in_EAX + 0x75;
    iVar1 = in_EAX[0x44];
  }
  pcVar4 = (char *)(iVar3 + 0x484);
  curl_msnprintf(pcVar4,0x4001,"%s:%s",iVar5,iVar1);
  sVar2 = strlen(pcVar4);
  iVar3 = Curl_base64_encode(iVar3,pcVar4,sVar2,local_20);
  if (iVar3 != 0) {
    if (*piVar6 != 0) {
      (*(code *)Curl_cfree)(*piVar6);
    }
    pcVar4 = "Proxy-";
    if (in_DL == '\0') {
      pcVar4 = "";
    }
    iVar3 = curl_maprintf("%sAuthorization: Basic %s\r\n",pcVar4,local_20[0]);
    *piVar6 = iVar3;
    (*(code *)Curl_cfree)(local_20[0]);
    if (*piVar6 != 0) {
      return 0;
    }
  }
  return 0x1b;
}



/* 0x0024b0e0 FUN_0025b0e0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_0025b0e0(void)

{
  byte bVar1;
  char cVar2;
  char *in_EAX;
  byte *pbVar3;
  void *__dest;
  byte *__s;
  bool bVar4;
  
  cVar2 = *in_EAX;
  if (cVar2 == ':') {
    cVar2 = ':';
  }
  else {
    do {
      bVar4 = cVar2 == '\0';
      cVar2 = '\0';
      if (bVar4) break;
      cVar2 = in_EAX[1];
      in_EAX = in_EAX + 1;
    } while (cVar2 != ':');
  }
  __s = (byte *)(in_EAX + (cVar2 != '\0'));
  bVar1 = *__s;
  if (bVar1 != 0) {
    do {
      if ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) break;
      bVar1 = __s[1];
      __s = __s + 1;
    } while (bVar1 != 0);
  }
  pbVar3 = (byte *)strchr((char *)__s,0xd);
  if (((pbVar3 != (byte *)0x0) || (pbVar3 = (byte *)strchr((char *)__s,10), pbVar3 != (byte *)0x0))
     || (pbVar3 = (byte *)strchr((char *)__s,0), pbVar3 != (byte *)0x0)) {
    if (__s < pbVar3) {
      do {
        if ((*(byte *)(__ctype_ + 1 + (uint)*pbVar3) & 8) == 0) break;
        pbVar3 = pbVar3 + -1;
      } while (pbVar3 != __s);
    }
    __dest = (void *)(*(code *)Curl_cmalloc)(pbVar3 + (2 - (int)__s));
    if (__dest != (void *)0x0) {
      memcpy(__dest,__s,(size_t)(pbVar3 + (1 - (int)__s)));
      pbVar3[(int)__dest + (1 - (int)__s)] = 0;
      return __dest;
    }
  }
  return (void *)0x0;
}



/* 0x0024b3f0 FUN_0025b3f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_0025b3f0(void)

{
  char *__s;
  undefined4 *in_EAX;
  int iVar1;
  
  while( true ) {
    if (in_EAX == (undefined4 *)0x0) {
      iVar1 = Curl_raw_nequal("HTTP/");
      return iVar1 != 0;
    }
    __s = (char *)*in_EAX;
    strlen(__s);
    iVar1 = Curl_raw_nequal(__s);
    if (iVar1 != 0) break;
    in_EAX = (undefined4 *)in_EAX[1];
  }
  return true;
}



/* 0x0024b470 FUN_0025b470 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_0025b470(size_t param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_EAX;
  int iVar4;
  void *__dest;
  undefined1 *puVar5;
  int in_EDX;
  uint uVar6;
  
  uVar6 = *(int *)(in_EDX + 0x50) + param_1;
  if (uVar6 < *(uint *)(in_EAX + 0x480)) {
    __dest = *(void **)(in_EDX + 0x4c);
LAB_0025b51b:
    memcpy(__dest,*(void **)(in_EDX + 0x58),param_1);
    *(int *)(in_EDX + 0x50) = *(int *)(in_EDX + 0x50) + param_1;
    puVar5 = (undefined1 *)(*(int *)(in_EDX + 0x4c) + param_1);
    *(undefined1 **)(in_EDX + 0x4c) = puVar5;
    *puVar5 = 0;
    return 0;
  }
  if (uVar6 < 0x19001) {
    uVar3 = *(uint *)(in_EAX + 0x480) * 2;
    iVar1 = *(int *)(in_EDX + 0x4c);
    uVar6 = uVar6 * 3 >> 1;
    if (uVar6 < uVar3) {
      uVar6 = uVar3;
    }
    iVar2 = *(int *)(in_EAX + 0x47c);
    iVar4 = (*(code *)Curl_crealloc)(iVar2,uVar6);
    if (iVar4 != 0) {
      *(int *)(in_EAX + 0x47c) = iVar4;
      __dest = (void *)(iVar4 + (iVar1 - iVar2));
      *(uint *)(in_EAX + 0x480) = uVar6;
      *(void **)(in_EDX + 0x4c) = __dest;
      goto LAB_0025b51b;
    }
    Curl_failf();
  }
  else {
    Curl_failf();
  }
  return 0x1b;
}



/* 0x0024c160 FUN_0025c160 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_0025c160(undefined4 param_1)

{
  undefined1 uVar1;
  int in_EAX;
  int iVar2;
  int in_EDX;
  
  *(undefined1 *)(in_EAX + 0x855c) = 0;
  if ((*(int *)(in_EAX + 0x1dc) == 2) ||
     ((iVar2 = 0, *(int *)(in_EAX + 0x1dc) != 1 &&
      ((*(int *)(in_EDX + 0x118) == 0xb ||
       ((*(int *)(in_EDX + 0x118) != 10 && (*(int *)(in_EAX + 0x8558) != 10)))))))) {
    iVar2 = Curl_checkheaders();
    if (iVar2 == 0) {
      iVar2 = Curl_add_bufferf(param_1,"Expect: 100-continue\r\n");
      if (iVar2 == 0) {
        *(undefined1 *)(in_EAX + 0x855c) = 1;
      }
    }
    else {
      uVar1 = Curl_compareheader(iVar2,"Expect:","100-continue");
      *(undefined1 *)(in_EAX + 0x855c) = uVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* 0x0024f650 FUN_0025f650 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0025f650(void)

{
  int *in_EAX;
  
  if (*in_EAX != 0) {
    (*(code *)Curl_cfree)(*in_EAX);
  }
  *in_EAX = 0;
  if (in_EAX[1] != 0) {
    (*(code *)Curl_cfree)(in_EAX[1]);
  }
  in_EAX[1] = 0;
  if (in_EAX[2] != 0) {
    (*(code *)Curl_cfree)(in_EAX[2]);
  }
  in_EAX[2] = 0;
  if (in_EAX[5] != 0) {
    (*(code *)Curl_cfree)(in_EAX[5]);
  }
  in_EAX[5] = 0;
  if (in_EAX[6] != 0) {
    (*(code *)Curl_cfree)(in_EAX[6]);
  }
  in_EAX[6] = 0;
  if (in_EAX[7] != 0) {
    (*(code *)Curl_cfree)(in_EAX[7]);
  }
  in_EAX[7] = 0;
  in_EAX[8] = 0;
  in_EAX[3] = 0;
  *(undefined1 *)(in_EAX + 4) = 0;
  return;
}



/* 0x0024f710 FUN_0025f710 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0025f710(void)

{
  undefined1 *puVar1;
  int in_EAX;
  int in_EDX;
  int iVar2;
  
  iVar2 = 0;
  do {
    puVar1 = (undefined1 *)(in_EAX + iVar2);
    iVar2 = iVar2 + 1;
    curl_msnprintf(in_EDX,3,&DAT_002bed47,*puVar1);
    in_EDX = in_EDX + 2;
  } while (iVar2 != 0x10);
  return;
}



/* 0x00251210 FUN_00261210 */

void FUN_00261210(uint param_1)

{
  int in_EAX;
  uint uVar1;
  int in_EDX;
  
  uVar1 = 0;
  if (param_1 != 0) {
    do {
      *(undefined1 *)(in_EAX + uVar1) = *(undefined1 *)(in_EDX + uVar1);
      *(char *)(in_EAX + 1 + uVar1) = (char)((uint)*(undefined4 *)(in_EDX + uVar1) >> 8);
      *(char *)(in_EAX + 2 + uVar1) = (char)((uint)*(undefined4 *)(in_EDX + uVar1) >> 0x10);
      *(char *)(in_EAX + 3 + uVar1) = (char)((uint)*(undefined4 *)(in_EDX + uVar1) >> 0x18);
      uVar1 = uVar1 + 4;
    } while (uVar1 < param_1);
  }
  return;
}



/* 0x00251260 FUN_00261260 */

void FUN_00261260(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *in_EAX;
  int iVar5;
  uint uVar6;
  int in_EDX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_4c [16];
  
  iVar5 = 0;
  iVar1 = *in_EAX;
  uVar2 = in_EAX[1];
  uVar3 = in_EAX[2];
  uVar4 = in_EAX[3];
  do {
    *(uint *)((int)local_4c + iVar5) =
         (uint)*(byte *)(in_EDX + 1 + iVar5) << 8 | (uint)*(byte *)(in_EDX + 2 + iVar5) << 0x10 |
         (uint)*(byte *)(in_EDX + iVar5) | (uint)*(byte *)(in_EDX + 3 + iVar5) << 0x18;
    iVar5 = iVar5 + 4;
  } while (iVar5 != 0x40);
  uVar8 = iVar1 + -0x28955b88 + local_4c[0] + (~uVar2 & uVar4 | uVar3 & uVar2);
  uVar9 = (uVar8 >> 0x19 | uVar8 * 0x80) + uVar2;
  uVar8 = uVar4 + local_4c[1] + -0x173848aa + (~uVar9 & uVar3 | uVar2 & uVar9);
  uVar6 = (uVar8 >> 0x14 | uVar8 * 0x1000) + uVar9;
  uVar8 = uVar3 + local_4c[2] + 0x242070db + (~uVar6 & uVar2 | uVar6 & uVar9);
  uVar7 = (uVar8 >> 0xf | uVar8 * 0x20000) + uVar6;
  uVar8 = (~uVar7 & uVar9 | uVar7 & uVar6) + local_4c[3] + uVar2 + -0x3e423112;
  uVar8 = (uVar8 >> 10 | uVar8 * 0x400000) + uVar7;
  uVar9 = (~uVar8 & uVar6 | uVar8 & uVar7) + local_4c[4] + uVar9 + -0xa83f051;
  uVar9 = (uVar9 >> 0x19 | uVar9 * 0x80) + uVar8;
  uVar6 = (~uVar9 & uVar7 | uVar9 & uVar8) + local_4c[5] + uVar6 + 0x4787c62a;
  uVar6 = (uVar6 >> 0x14 | uVar6 * 0x1000) + uVar9;
  uVar7 = (~uVar6 & uVar8 | uVar6 & uVar9) + local_4c[6] + uVar7 + -0x57cfb9ed;
  uVar7 = (uVar7 >> 0xf | uVar7 * 0x20000) + uVar6;
  uVar8 = (~uVar7 & uVar9 | uVar7 & uVar6) + local_4c[7] + uVar8 + -0x2b96aff;
  uVar8 = (uVar8 >> 10 | uVar8 * 0x400000) + uVar7;
  uVar9 = (~uVar8 & uVar6 | uVar8 & uVar7) + local_4c[8] + uVar9 + 0x698098d8;
  uVar9 = (uVar9 >> 0x19 | uVar9 * 0x80) + uVar8;
  uVar6 = (~uVar9 & uVar7 | uVar9 & uVar8) + local_4c[9] + uVar6 + -0x74bb0851;
  uVar6 = (uVar6 >> 0x14 | uVar6 * 0x1000) + uVar9;
  uVar7 = (~uVar6 & uVar8 | uVar6 & uVar9) + local_4c[10] + uVar7 + -0xa44f;
  uVar7 = (uVar7 >> 0xf | uVar7 * 0x20000) + uVar6;
  uVar8 = (~uVar7 & uVar9 | uVar7 & uVar6) + local_4c[0xb] + uVar8 + -0x76a32842;
  uVar8 = (uVar8 >> 10 | uVar8 * 0x400000) + uVar7;
  uVar9 = (~uVar8 & uVar6 | uVar8 & uVar7) + local_4c[0xc] + uVar9 + 0x6b901122;
  uVar9 = (uVar9 >> 0x19 | uVar9 * 0x80) + uVar8;
  uVar6 = (~uVar9 & uVar7 | uVar9 & uVar8) + local_4c[0xd] + uVar6 + -0x2678e6d;
  uVar6 = (uVar6 >> 0x14 | uVar6 * 0x1000) + uVar9;
  uVar7 = (~uVar6 & uVar8 | uVar6 & uVar9) + local_4c[0xe] + uVar7 + -0x5986bc72;
  uVar7 = (uVar7 >> 0xf | uVar7 * 0x20000) + uVar6;
  uVar8 = (~uVar7 & uVar9 | uVar7 & uVar6) + local_4c[0xf] + uVar8 + 0x49b40821;
  uVar8 = (uVar8 >> 10 | uVar8 * 0x400000) + uVar7;
  uVar9 = (uVar8 & uVar6 | ~uVar6 & uVar7) + local_4c[1] + uVar9 + -0x9e1da9e;
  uVar9 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar8;
  uVar6 = (uVar9 & uVar7 | ~uVar7 & uVar8) + local_4c[6] + uVar6 + -0x3fbf4cc0;
  uVar6 = (uVar6 >> 0x17 | uVar6 * 0x200) + uVar9;
  uVar7 = (uVar6 & uVar8 | ~uVar8 & uVar9) + local_4c[0xb] + 0x265e5a51 + uVar7;
  uVar7 = (uVar7 >> 0x12 | uVar7 * 0x4000) + uVar6;
  uVar8 = (uVar7 & uVar9 | ~uVar9 & uVar6) + local_4c[0] + 0xe9b6c7aa + uVar8;
  uVar8 = (uVar8 >> 0xc | uVar8 * 0x100000) + uVar7;
  uVar9 = (uVar8 & uVar6 | ~uVar6 & uVar7) + local_4c[5] + -0x29d0efa3 + uVar9;
  uVar9 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar8;
  uVar6 = (uVar9 & uVar7 | ~uVar7 & uVar8) + local_4c[10] + 0x2441453 + uVar6;
  uVar6 = (uVar6 >> 0x17 | uVar6 * 0x200) + uVar9;
  uVar7 = (uVar6 & uVar8 | ~uVar8 & uVar9) + local_4c[0xf] + -0x275e197f + uVar7;
  uVar7 = (uVar7 >> 0x12 | uVar7 * 0x4000) + uVar6;
  uVar8 = local_4c[4] + uVar8 + -0x182c0438 + (uVar7 & uVar9 | ~uVar9 & uVar6);
  uVar10 = (uVar8 >> 0xc | uVar8 * 0x100000) + uVar7;
  uVar8 = (uVar10 & uVar6 | ~uVar6 & uVar7) + local_4c[9] + uVar9 + 0x21e1cde6;
  uVar8 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar10;
  uVar6 = (uVar8 & uVar7 | ~uVar7 & uVar10) + local_4c[0xe] + -0x3cc8f82a + uVar6;
  uVar6 = (uVar6 >> 0x17 | uVar6 * 0x200) + uVar8;
  uVar7 = local_4c[3] + uVar7 + -0xb2af279 + (uVar6 & uVar10 | ~uVar10 & uVar8);
  uVar9 = (uVar7 >> 0x12 | uVar7 * 0x4000) + uVar6;
  uVar7 = (uVar9 & uVar8 | ~uVar8 & uVar6) + local_4c[8] + uVar10 + 0x455a14ed;
  uVar7 = (uVar7 >> 0xc | uVar7 * 0x100000) + uVar9;
  uVar8 = (uVar7 & uVar6 | ~uVar6 & uVar9) + local_4c[0xd] + -0x561c16fb + uVar8;
  uVar8 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar7;
  uVar6 = local_4c[2] + uVar6 + -0x3105c08 + (uVar8 & uVar9 | ~uVar9 & uVar7);
  uVar10 = (uVar6 >> 0x17 | uVar6 * 0x200) + uVar8;
  uVar6 = (uVar10 & uVar7 | ~uVar7 & uVar8) + local_4c[7] + 0x676f02d9 + uVar9;
  uVar6 = (uVar6 >> 0x12 | uVar6 * 0x4000) + uVar10;
  uVar7 = (uVar6 & uVar8 | ~uVar8 & uVar10) + local_4c[0xc] + -0x72d5b376 + uVar7;
  uVar7 = (uVar7 >> 0xc | uVar7 * 0x100000) + uVar6;
  uVar8 = (uVar6 ^ uVar10 ^ uVar7) + local_4c[5] + uVar8 + -0x5c6be;
  uVar8 = (uVar8 >> 0x1c | uVar8 * 0x10) + uVar7;
  uVar9 = (uVar7 ^ uVar6 ^ uVar8) + uVar10 + local_4c[8] + -0x788e097f;
  uVar9 = (uVar9 >> 0x15 | uVar9 * 0x800) + uVar8;
  uVar6 = (uVar8 ^ uVar7 ^ uVar9) + local_4c[0xb] + uVar6 + 0x6d9d6122;
  uVar6 = (uVar6 >> 0x10 | uVar6 * 0x10000) + uVar9;
  uVar7 = (uVar9 ^ uVar8 ^ uVar6) + local_4c[0xe] + uVar7 + -0x21ac7f4;
  uVar7 = (uVar7 >> 9 | uVar7 * 0x800000) + uVar6;
  uVar8 = (uVar6 ^ uVar9 ^ uVar7) + local_4c[1] + uVar8 + -0x5b4115bc;
  uVar8 = (uVar8 >> 0x1c | uVar8 * 0x10) + uVar7;
  uVar9 = (uVar7 ^ uVar6 ^ uVar8) + local_4c[4] + uVar9 + 0x4bdecfa9;
  uVar9 = (uVar9 >> 0x15 | uVar9 * 0x800) + uVar8;
  uVar6 = (uVar8 ^ uVar7 ^ uVar9) + local_4c[7] + uVar6 + -0x944b4a0;
  uVar6 = (uVar6 >> 0x10 | uVar6 * 0x10000) + uVar9;
  uVar7 = (uVar9 ^ uVar8 ^ uVar6) + local_4c[10] + uVar7 + -0x41404390;
  uVar7 = (uVar7 >> 9 | uVar7 * 0x800000) + uVar6;
  uVar8 = local_4c[0xd] + uVar8 + 0x289b7ec6 + (uVar6 ^ uVar9 ^ uVar7);
  uVar10 = (uVar8 >> 0x1c | uVar8 * 0x10) + uVar7;
  uVar8 = uVar9 + local_4c[0] + -0x155ed806 + (uVar7 ^ uVar6 ^ uVar10);
  uVar9 = (uVar8 >> 0x15 | uVar8 * 0x800) + uVar10;
  uVar8 = (uVar10 ^ uVar7 ^ uVar9) + uVar6 + local_4c[3] + -0x2b10cf7b;
  uVar8 = (uVar8 >> 0x10 | uVar8 * 0x10000) + uVar9;
  uVar6 = local_4c[6] + uVar7 + 0x4881d05 + (uVar9 ^ uVar10 ^ uVar8);
  uVar6 = (uVar6 >> 9 | uVar6 * 0x800000) + uVar8;
  uVar7 = uVar10 + local_4c[9] + -0x262b2fc7 + (uVar8 ^ uVar9 ^ uVar6);
  uVar10 = (uVar7 >> 0x1c | uVar7 * 0x10) + uVar6;
  uVar7 = (uVar6 ^ uVar8 ^ uVar10) + uVar9 + local_4c[0xc] + -0x1924661b;
  uVar7 = (uVar7 >> 0x15 | uVar7 * 0x800) + uVar10;
  uVar8 = local_4c[0xf] + uVar8 + 0x1fa27cf8 + (uVar10 ^ uVar6 ^ uVar7);
  uVar9 = (uVar8 >> 0x10 | uVar8 * 0x10000) + uVar7;
  uVar8 = uVar6 + local_4c[2] + -0x3b53a99b + (uVar7 ^ uVar10 ^ uVar9);
  uVar6 = (uVar8 >> 9 | uVar8 * 0x800000) + uVar9;
  uVar8 = ((~uVar7 | uVar6) ^ uVar9) + uVar10 + local_4c[0] + -0xbd6ddbc;
  uVar8 = (uVar8 >> 0x1a | uVar8 * 0x40) + uVar6;
  uVar7 = local_4c[7] + uVar7 + 0x432aff97 + ((~uVar9 | uVar8) ^ uVar6);
  uVar10 = (uVar7 >> 0x16 | uVar7 * 0x400) + uVar8;
  uVar7 = uVar9 + local_4c[0xe] + -0x546bdc59 + ((~uVar6 | uVar10) ^ uVar8);
  uVar9 = (uVar7 >> 0x11 | uVar7 * 0x8000) + uVar10;
  uVar6 = ((~uVar8 | uVar9) ^ uVar10) + uVar6 + local_4c[5] + -0x36c5fc7;
  uVar7 = (uVar6 >> 0xb | uVar6 * 0x200000) + uVar9;
  uVar8 = local_4c[0xc] + uVar8 + 0x655b59c3 + ((~uVar10 | uVar7) ^ uVar9);
  uVar6 = (uVar8 >> 0x1a | uVar8 * 0x40) + uVar7;
  uVar8 = uVar10 + local_4c[3] + -0x70f3336e + ((~uVar9 | uVar6) ^ uVar7);
  uVar10 = (uVar8 >> 0x16 | uVar8 * 0x400) + uVar6;
  uVar8 = ((~uVar7 | uVar10) ^ uVar6) + uVar9 + local_4c[10] + -0x100b83;
  uVar8 = (uVar8 >> 0x11 | uVar8 * 0x8000) + uVar10;
  uVar7 = local_4c[1] + uVar7 + -0x7a7ba22f + ((~uVar6 | uVar8) ^ uVar10);
  uVar9 = (uVar7 >> 0xb | uVar7 * 0x200000) + uVar8;
  uVar6 = uVar6 + local_4c[8] + 0x6fa87e4f + ((~uVar10 | uVar9) ^ uVar8);
  uVar6 = (uVar6 >> 0x1a | uVar6 * 0x40) + uVar9;
  uVar7 = ((~uVar8 | uVar6) ^ uVar9) + uVar10 + local_4c[0xf] + -0x1d31920;
  uVar7 = (uVar7 >> 0x16 | uVar7 * 0x400) + uVar6;
  uVar8 = local_4c[6] + uVar8 + -0x5cfebcec + ((~uVar9 | uVar7) ^ uVar6);
  uVar10 = (uVar8 >> 0x11 | uVar8 * 0x8000) + uVar7;
  uVar8 = uVar9 + local_4c[0xd] + 0x4e0811a1 + ((~uVar6 | uVar10) ^ uVar7);
  uVar9 = (uVar8 >> 0xb | uVar8 * 0x200000) + uVar10;
  uVar8 = ((~uVar7 | uVar9) ^ uVar10) + uVar6 + local_4c[4] + -0x8ac817e;
  uVar8 = (uVar8 >> 0x1a | uVar8 * 0x40) + uVar9;
  uVar6 = local_4c[0xb] + uVar7 + -0x42c50dcb + ((~uVar10 | uVar8) ^ uVar9);
  uVar6 = (uVar6 >> 0x16 | uVar6 * 0x400) + uVar8;
  uVar7 = uVar10 + local_4c[2] + 0x2ad7d2bb + ((~uVar9 | uVar6) ^ uVar8);
  uVar7 = (uVar7 >> 0x11 | uVar7 * 0x8000) + uVar6;
  *in_EAX = uVar8 + iVar1;
  uVar8 = ((~uVar8 | uVar7) ^ uVar6) + uVar9 + local_4c[9] + -0x14792c6f;
  in_EAX[1] = (uVar8 >> 0xb | uVar8 * 0x200000) + uVar7 + uVar2;
  in_EAX[2] = uVar7 + uVar3;
  in_EAX[3] = uVar6 + uVar4;
  return;
}



/* 0x00251a50 FUN_00261a50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00261a50(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *__dest;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  uVar2 = uVar2 >> 3 & 0x3f;
  if (uVar1 < param_3 * 8) {
    iVar3 = *(int *)(param_1 + 0x14) + 1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
  }
  uVar1 = 0x40 - uVar2;
  *(uint *)(param_1 + 0x14) = (param_3 >> 0x1d) + iVar3;
  if (param_3 < uVar1) {
    __dest = (void *)(param_1 + 0x18 + uVar2);
    uVar1 = 0;
  }
  else {
    memcpy((void *)(param_1 + 0x18 + uVar2),param_2,uVar1);
    __dest = (void *)(param_1 + 0x18);
    FUN_00261260();
    if (0x7f - uVar2 < param_3) {
      do {
        FUN_00261260();
        uVar2 = uVar1 + 0x7f;
        uVar1 = uVar1 + 0x40;
      } while (uVar2 < param_3);
    }
  }
  memcpy(__dest,(void *)(uVar1 + (int)param_2),param_3 - uVar1);
  return;
}



/* 0x00251b40 FUN_00261b40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00261b40(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  undefined1 local_28 [8];
  int local_20;
  undefined4 uStack_14;
  
  bVar5 = 0;
  uStack_14 = 0x261b49;
  local_20 = ___stack_chk_guard;
  FUN_00261210(8);
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  iVar3 = 0x78 - uVar1;
  if (uVar1 < 0x38) {
    iVar3 = 0x38 - uVar1;
  }
  FUN_00261a50(param_2,&DAT_002d92a0,iVar3);
  FUN_00261a50(param_2,local_28,8);
  FUN_00261210(0x10);
  bVar4 = ((uint)param_2 & 1) != 0;
  uVar1 = 0x58;
  if (bVar4) {
    *(undefined1 *)param_2 = 0;
    param_2 = (undefined4 *)((int)param_2 + 1);
    uVar1 = 0x57;
  }
  if (((uint)param_2 & 2) != 0) {
    *(undefined2 *)param_2 = 0;
    uVar1 = uVar1 - 2;
    param_2 = (undefined4 *)((int)param_2 + 2);
  }
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = 0;
    param_2 = param_2 + (uint)bVar5 * -2 + 1;
  }
  if ((uVar1 & 2) != 0) {
    *(undefined2 *)param_2 = 0;
    param_2 = (undefined4 *)((int)param_2 + 2);
  }
  if (bVar4) {
    *(undefined1 *)param_2 = 0;
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00252b80 FUN_00262b80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FUN_00262b80(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int aiStack_48 [3];
  int *local_3c;
  int local_38 [3];
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x262b8b;
  if (in_EAX == 0) {
    return 0;
  }
  if (in_EAX < 0) {
    aiStack_48[2] = 0x262c5a;
    puVar5 = (undefined4 *)__errno();
    *puVar5 = 0x16;
    return -1;
  }
  local_3c = &local_24;
  aiStack_48[2] = 0x262bb4;
  local_2c = local_3c;
  local_28 = in_EAX;
  curlx_tvnow();
  iVar2 = local_20;
  iVar1 = local_24;
  iVar4 = local_28;
  piVar6 = aiStack_48 + 2;
  while( true ) {
    piVar6[2] = iVar4;
    piVar6[1] = 0;
    *piVar6 = 0;
    piVar6[-1] = 0x262c1f;
    iVar4 = poll((pollfd *)*piVar6,piVar6[1],piVar6[2]);
    if (iVar4 != -1) {
      return -(uint)(iVar4 != 0);
    }
    piVar6[-1] = 0x262bcd;
    puVar3 = (uint *)__errno();
    if ((*puVar3 & 0xfffffffb) != 0) break;
    *piVar6 = (int)local_2c;
    piVar6[-1] = 0x262bdf;
    curlx_tvnow();
    piVar6[1] = iVar1;
    *piVar6 = local_20;
    piVar6[2] = iVar2;
    piVar6[-1] = local_24;
    piVar6[-2] = 0x262bfc;
    iVar4 = curlx_tvdiff();
    iVar4 = local_28 - iVar4;
    piVar6 = piVar6 + -1;
    if (iVar4 < 1) {
      return -1;
    }
  }
  return -1;
}



/* 0x00254250 FUN_00264250 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FUN_00264250(void)

{
  int in_EAX;
  int iVar1;
  int in_EDX;
  
  if ((in_EAX == 0) || (in_EDX == 0)) {
    return in_EAX == 0 && in_EDX == 0;
  }
  iVar1 = Curl_raw_equal();
  return iVar1 != 0;
}



/* 0x00254530 FUN_00264530 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00264530(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 *in_EAX;
  int iVar5;
  int iVar6;
  char *in_EDX;
  uint uVar7;
  
  pcVar1 = in_EDX + 4;
  uVar7 = 0;
  do {
    cVar2 = *in_EDX;
    iVar5 = 0;
    iVar6 = iVar5;
    if (cVar2 != 'A') {
      do {
        iVar5 = iVar6 + 1;
        iVar3 = iVar6 + 1;
        if ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar3] == '\0') {
          if (cVar2 != '\0') {
            if (cVar2 == '=') {
              uVar7 = uVar7 << 6;
            }
            goto LAB_00264582;
          }
          break;
        }
        iVar6 = iVar5;
      } while ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar3] != cVar2);
    }
    uVar7 = uVar7 * 0x40 + iVar5;
LAB_00264582:
    in_EDX = in_EDX + 1;
    if (in_EDX == pcVar1) {
      uVar4 = curlx_ultouc(uVar7);
      in_EAX[2] = uVar4;
      uVar4 = curlx_ultouc(uVar7 >> 8);
      in_EAX[1] = uVar4;
      uVar4 = curlx_ultouc(uVar7 >> 0x10);
      *in_EAX = uVar4;
      return;
    }
  } while( true );
}



/* 0x00254a10 FUN_00264a10 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t FUN_00264a10(uint param_1)

{
  int *in_EAX;
  size_t sVar1;
  FILE *__stream;
  void *in_EDX;
  
  if (*(int *)(*in_EAX + 4) == 2) {
    if ((code *)in_EAX[3] == (code *)0x0) {
      return 0;
    }
    sVar1 = (*(code *)in_EAX[3])();
    if (param_1 < sVar1) goto LAB_00264a85;
  }
  else {
    __stream = (FILE *)in_EAX[2];
    if (__stream == (FILE *)0x0) {
      __stream = fopen(*(char **)(*in_EAX + 8),"rb");
      in_EAX[2] = (int)__stream;
      if (__stream == (FILE *)0x0) {
        return 0xffffffff;
      }
    }
    sVar1 = fread(in_EDX,1,param_1,__stream);
  }
  if (sVar1 != 0) {
    return sVar1;
  }
LAB_00264a85:
  if ((FILE *)in_EAX[2] != (FILE *)0x0) {
    fclose((FILE *)in_EAX[2]);
    in_EAX[2] = 0;
  }
  *in_EAX = *(int *)*in_EAX;
  return 0;
}



/* 0x00254af0 FUN_00264af0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00264af0(void)

{
  undefined *puVar1;
  char *__filename;
  char *pcVar2;
  undefined4 uVar3;
  
  __filename = (char *)(*(code *)Curl_cstrdup)();
  puVar1 = Curl_cstrdup;
  if (__filename == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    pcVar2 = basename(__filename);
    uVar3 = (*(code *)puVar1)(pcVar2);
    (*(code *)Curl_cfree)(__filename);
  }
  return uVar3;
}



/* 0x00254b50 FUN_00264b50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00264b50(char *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  int iVar4;
  void *__dest;
  uint in_EDX;
  stat local_7c;
  undefined4 uStack_14;
  
  uStack_14 = 0x264b5d;
  puVar3 = (undefined4 *)(*(code *)Curl_cmalloc)(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x1b;
  }
  *puVar3 = 0;
  if (in_EDX < 2) {
    if (param_2 == 0) {
      param_2 = strlen(param_1);
    }
    __dest = (void *)(*(code *)Curl_cmalloc)(param_2 + 1);
    puVar3[2] = __dest;
    if (__dest == (void *)0x0) {
      (*(code *)Curl_cfree)(puVar3);
      return 0x1b;
    }
    memcpy(__dest,param_1,param_2);
    puVar3[3] = param_2;
    *(undefined1 *)(puVar3[2] + param_2) = 0;
    puVar3[1] = in_EDX;
    puVar2 = (undefined4 *)*in_EAX;
  }
  else {
    puVar3[1] = in_EDX;
    puVar3[2] = param_1;
    puVar2 = (undefined4 *)*in_EAX;
  }
  if (puVar2 == (undefined4 *)0x0) {
    *in_EAX = puVar3;
  }
  else {
    *puVar2 = puVar3;
    *in_EAX = puVar3;
  }
  if (param_3 != (uint *)0x0) {
    if (in_EDX == 3) {
      iVar4 = curl_strequal(&DAT_002bd034,puVar3[2]);
      if ((iVar4 == 0) && (iVar4 = stat((char *)puVar3[2],&local_7c), iVar4 == 0)) {
        uVar1 = *param_3;
        *param_3 = *param_3 + local_7c.st_size;
        param_3[1] = param_3[1] + local_7c.st_blksize + (uint)CARRY4(uVar1,local_7c.st_size);
        return 0;
      }
    }
    else {
      uVar1 = *param_3;
      *param_3 = *param_3 + param_2;
      param_3[1] = param_3[1] + (uint)CARRY4(uVar1,param_2);
    }
  }
  return 0;
}



/* 0x00254cd0 FUN_00264cd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00264cd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_1020 [4096];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x264cd9;
  local_20 = ___stack_chk_guard;
  curl_mvsnprintf(local_1020,0x1000,param_3,&param_4);
  FUN_00264b50(local_1020,0,param_2);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00254d70 FUN_00264d70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * FUN_00264d70(void)

{
  bool bVar1;
  char *in_EAX;
  int iVar2;
  void *pvVar3;
  size_t in_EDX;
  
  if (in_EDX == 0) {
    if (in_EAX == (char *)0x0) {
      pvVar3 = (void *)(*(code *)Curl_cstrdup)(&DAT_002ba850);
      return pvVar3;
    }
    in_EDX = strlen(in_EAX);
    bVar1 = true;
    iVar2 = 1;
  }
  else {
    bVar1 = false;
    iVar2 = 0;
  }
  pvVar3 = (void *)(*(code *)Curl_cmalloc)(iVar2 + in_EDX);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    memcpy(pvVar3,in_EAX,in_EDX);
    if (bVar1) {
      *(undefined1 *)((int)pvVar3 + in_EDX) = 0;
    }
  }
  return pvVar3;
}



/* 0x00256fb0 FUN_00266fb0 */

void FUN_00266fb0(void)

{
  byte bVar1;
  byte *in_EAX;
  byte bVar2;
  uint uVar3;
  uint *in_EDX;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  do {
    bVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
    bVar2 = (byte)uVar3;
    uVar3 = uVar3 + 7;
    uVar4 = uVar4 | (bVar1 & 0x7f) << (bVar2 & 0x1f);
  } while ((char)bVar1 < '\0');
  if ((uVar3 < 0x20) && ((bVar1 & 0x40) != 0)) {
    uVar4 = uVar4 | -1 << ((byte)uVar3 & 0x1f);
  }
  *in_EDX = uVar4;
  return;
}



/* 0x00256ff0 FUN_00266ff0 */

void FUN_00266ff0(undefined4 *param_1)

{
  char cVar1;
  int *in_EAX;
  int *in_EDX;
  undefined4 *local_10;
  
  local_10 = (undefined4 *)*param_1;
  cVar1 = (**(code **)(*in_EDX + 8))();
  if (cVar1 != '\0') {
    local_10 = (undefined4 *)*local_10;
  }
  cVar1 = (**(code **)(*in_EAX + 0x10))();
  if (cVar1 != '\0') {
    *param_1 = local_10;
  }
  return;
}



/* 0x00257050 FUN_00267050 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */

ushort * FUN_00267050(ushort *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte in_AL;
  ushort *puVar3;
  byte bVar4;
  ushort *in_EDX;
  undefined4 *puVar5;
  byte *pbStack_20;
  
  if (in_AL == 0x50) {
    puVar5 = (undefined4 *)((uint)((int)param_1 + 3U) & 0xfffffffc);
    pbStack_20 = (byte *)*puVar5;
    puVar3 = (ushort *)(puVar5 + 1);
  }
  else {
    switch(in_AL & 0xf) {
    case 0:
    case 3:
    case 0xb:
      pbStack_20 = *(byte **)param_1;
      puVar3 = param_1 + 2;
      break;
    case 1:
      bVar4 = 0;
      pbStack_20 = (byte *)0x0;
      puVar3 = param_1;
      do {
        uVar2 = *puVar3;
        puVar3 = (ushort *)((int)puVar3 + 1);
        bVar1 = bVar4 & 0x1f;
        bVar4 = bVar4 + 7;
        pbStack_20 = (byte *)((uint)pbStack_20 | ((byte)uVar2 & 0x7f) << bVar1);
      } while ((char)(byte)uVar2 < '\0');
      break;
    case 2:
      pbStack_20 = (byte *)(uint)*param_1;
      puVar3 = param_1 + 1;
      break;
    case 4:
    case 0xc:
      pbStack_20 = *(byte **)param_1;
      puVar3 = param_1 + 4;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    case 9:
      puVar3 = (ushort *)FUN_00266fb0();
      break;
    case 10:
      pbStack_20 = (byte *)(int)(short)*param_1;
      puVar3 = param_1 + 1;
    }
    if (pbStack_20 != (byte *)0x0) {
      if ((in_AL & 0x70) == 0x10) {
        in_EDX = param_1;
      }
      pbStack_20 = pbStack_20 + (int)in_EDX;
      if ((char)in_AL < '\0') {
        pbStack_20 = *(byte **)pbStack_20;
      }
    }
  }
  *param_2 = pbStack_20;
  return puVar3;
}



/* 0x00257170 FUN_00267170 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00267170(void)

{
  byte bVar1;
  int in_EAX;
  int in_EDX;
  int iVar2;
  undefined4 local_10;
  
  local_10 = 0x26717a;
  if (*(byte *)(in_EAX + 0x14) == 0xff) {
    iVar2 = 0;
  }
  else {
    bVar1 = *(byte *)(in_EAX + 0x14) & 7;
    if (bVar1 == 2) {
      iVar2 = in_EDX * -2;
    }
    else {
      if (bVar1 < 3) {
        if (bVar1 != 0) {
LAB_002671e0:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else if (bVar1 != 3) {
        iVar2 = in_EDX * -8;
        if (bVar1 != 4) goto LAB_002671e0;
        goto LAB_002671a9;
      }
      iVar2 = in_EDX * -4;
    }
  }
LAB_002671a9:
  FUN_00267050(iVar2 + *(int *)(in_EAX + 0xc),&local_10);
  return local_10;
}



/* 0x00257200 FUN_00267200 */

undefined4 FUN_00267200(undefined1 param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)(~param_2 + *(int *)(in_EAX + 0xc));
  while( true ) {
    bVar4 = 0;
    uVar5 = 0;
    do {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar2 = bVar4 & 0x1f;
      bVar4 = bVar4 + 7;
      uVar5 = uVar5 | (bVar1 & 0x7f) << bVar2;
    } while ((char)bVar1 < '\0');
    if (uVar5 == 0) break;
    FUN_00267170();
    uVar3 = FUN_00266ff0(&param_1);
    if ((char)uVar3 != '\0') {
      return uVar3;
    }
  }
  return 0;
}



/* 0x00257280 FUN_00267280 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FUN_00267280(void)

{
  byte in_AL;
  byte bVar1;
  undefined4 uVar2;
  
  if (in_AL == 0xff) {
    return 0;
  }
  bVar1 = in_AL & 0x70;
  if (bVar1 == 0x20) {
    uVar2 = _Unwind_GetTextRelBase();
    return uVar2;
  }
  if (bVar1 < 0x21) {
    if ((in_AL & 0x70) == 0) {
      return 0;
    }
    if (bVar1 == 0x10) {
      return 0;
    }
  }
  else {
    if (bVar1 == 0x40) {
      uVar2 = _Unwind_GetRegionStart();
      return uVar2;
    }
    if (bVar1 == 0x50) {
      return 0;
    }
    if (bVar1 == 0x30) {
      uVar2 = _Unwind_GetDataRelBase();
      return uVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x002572f0 FUN_002672f0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002672f0(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int in_EAX;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  byte bVar7;
  char *in_EDX;
  byte *pbVar8;
  uint uVar9;
  
  uVar4 = 0;
  if (in_EAX != 0) {
    uVar4 = _Unwind_GetRegionStart();
  }
  *param_1 = uVar4;
  if (*in_EDX == -1) {
    param_1[1] = uVar4;
    pbVar8 = (byte *)(in_EDX + 2);
    cVar1 = in_EDX[1];
    *(char *)(param_1 + 5) = cVar1;
  }
  else {
    FUN_00267280();
    pcVar5 = (char *)FUN_00267050(in_EDX + 1,param_1 + 1);
    cVar1 = *pcVar5;
    pbVar8 = (byte *)(pcVar5 + 1);
    *(char *)(param_1 + 5) = cVar1;
  }
  if (cVar1 == -1) {
    param_1[3] = 0;
  }
  else {
    uVar9 = 0;
    bVar7 = 0;
    do {
      bVar2 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      bVar3 = bVar7 & 0x1f;
      bVar7 = bVar7 + 7;
      uVar9 = uVar9 | (bVar2 & 0x7f) << bVar3;
    } while ((char)bVar2 < '\0');
    param_1[3] = pbVar8 + uVar9;
  }
  pbVar6 = pbVar8 + 1;
  uVar9 = 0;
  bVar7 = 0;
  *(byte *)((int)param_1 + 0x15) = *pbVar8;
  do {
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    bVar3 = bVar7 & 0x1f;
    bVar7 = bVar7 + 7;
    uVar9 = uVar9 | (bVar2 & 0x7f) << bVar3;
  } while ((char)bVar2 < '\0');
  param_1[4] = pbVar6 + uVar9;
  return;
}



/* 0x00257c50 FUN_00267c50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00267c50(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    __cxa_begin_catch(param_1);
    if ((param_1[1] + 0xb8b1aabc + (uint)(0x432b2aff < *param_1) == 0) &&
       (*param_1 + 0xbcd4d500 < 2)) {
                    /* WARNING: Subroutine does not return */
      __cxxabiv1::__terminate((_func_void *)param_1[-9]);
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x002588c0 FUN_002688c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_002688c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR_LAB_00340df0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_00340dcc,&LAB_00268810);
}



/* 0x00258900 FUN_00268900 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00268900(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR_LAB_00340e08;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_00340dd8,&LAB_002687e0);
}



/* 0x00258e60 FUN_00268e60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00268e60(void)

{
  int iVar1;
  uint uVar2;
  int unaff_EBX;
  int iVar3;
  
  while( true ) {
    *(int *)((int)register0x00000010 + -4) = unaff_EBX;
    *(undefined4 *)((int)register0x00000010 + -8) = 0x268e66;
    iVar3 = *(int *)((int)register0x00000010 + -8);
    unaff_EBX = iVar3 + 0xdae36;
    iVar1 = *(int *)((int)register0x00000010 + 4);
    uVar2 = *(uint *)((int)register0x00000010 + 8);
    if (*(int *)(iVar1 + 0x78) == 0) {
      uVar2 = uVar2 | 1;
    }
    *(uint *)(iVar1 + 0x14) = uVar2;
    if ((*(uint *)(iVar1 + 0x10) & uVar2) == 0) break;
    *(char **)((int)register0x00000010 + -0x1c) =
         "_ZN3MsgIN3sys3msg15MsgAdDidDismissEED0Ev" + iVar3 + 0xb;
    *(undefined4 *)((int)register0x00000010 + -0x20) = 0x268ea3;
    FUN_002a2010();
    *(uint *)((int)register0x00000010 + -0x14) =
         *(uint *)((int)register0x00000010 + -0x14) |
         *(uint *)(*(int *)((int)register0x00000010 + -0x18) + 0x14);
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x1c);
  }
  return;
}



/* 0x00259210 FUN_00269210 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00269210(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00271290(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  else {
    uVar2 = FUN_0026f3c0(param_2);
    *(undefined4 *)(param_1 + 0x7c) = uVar2;
  }
  cVar1 = FUN_00271450(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    uVar2 = FUN_00270130(param_2);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
  }
  cVar1 = FUN_002714c0(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  else {
    uVar2 = FUN_002701a0(param_2);
    *(undefined4 *)(param_1 + 0x84) = uVar2;
  }
  return;
}



/* 0x00259370 FUN_00269370 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00269370(int param_1,int param_2)

{
  FUN_00282850(param_1);
  FUN_00269210(param_1,param_1 + 0x6c);
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x78) = param_2;
  *(uint *)(param_1 + 0x14) = (uint)(param_2 == 0);
  return;
}



/* 0x00259720 FUN_00269720 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00269720(void)

{
  int iVar1;
  uint uVar2;
  int unaff_EBX;
  int iVar3;
  
  while( true ) {
    *(int *)((int)register0x00000010 + -4) = unaff_EBX;
    *(undefined4 *)((int)register0x00000010 + -8) = 0x269726;
    iVar3 = *(int *)((int)register0x00000010 + -8);
    unaff_EBX = iVar3 + 0xda576;
    iVar1 = *(int *)((int)register0x00000010 + 4);
    uVar2 = *(uint *)((int)register0x00000010 + 8);
    if (*(int *)(iVar1 + 0x7c) == 0) {
      uVar2 = uVar2 | 1;
    }
    *(uint *)(iVar1 + 0x14) = uVar2;
    if ((*(uint *)(iVar1 + 0x10) & uVar2) == 0) break;
    *(char **)((int)register0x00000010 + -0x1c) = "_ZTIN3sys3msg12MsgTouchDragE" + iVar3 + 0xb;
    *(undefined4 *)((int)register0x00000010 + -0x20) = 0x269763;
    FUN_002a2010();
    *(uint *)((int)register0x00000010 + -0x14) =
         *(uint *)((int)register0x00000010 + -0x14) |
         *(uint *)(*(int *)((int)register0x00000010 + -0x18) + 0x14);
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x1c);
  }
  return;
}



/* 0x00259a60 FUN_00269a60 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00269a60(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_0028da10(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    uVar2 = FUN_0028bd40(param_2);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
  }
  cVar1 = FUN_0028dbd0(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  else {
    uVar2 = FUN_0028c8d0(param_2);
    *(undefined4 *)(param_1 + 0x84) = uVar2;
  }
  cVar1 = FUN_0028dc40(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  else {
    uVar2 = FUN_0028c940(param_2);
    *(undefined4 *)(param_1 + 0x88) = uVar2;
  }
  return;
}



/* 0x00259bd0 FUN_00269bd0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_00269bd0(int param_1,int param_2)

{
  FUN_00282850(param_1);
  FUN_00269a60(param_1,param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x7c) = param_2;
  *(uint *)(param_1 + 0x14) = (uint)(param_2 == 0);
  return;
}



/* 0x00259f10 FUN_00269f10 */

void FUN_00269f10(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int *in_EDX;
  
  iVar1 = *(int *)(in_EAX + 0xc);
  iVar2 = *(int *)(iVar1 + 8);
  *(int *)(in_EAX + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = in_EAX;
  }
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(in_EAX + 4);
  if (*in_EDX == in_EAX) {
    *in_EDX = iVar1;
    *(int *)(iVar1 + 8) = in_EAX;
    *(int *)(in_EAX + 4) = iVar1;
    return;
  }
  iVar2 = *(int *)(in_EAX + 4);
  if (*(int *)(iVar2 + 8) == in_EAX) {
    *(int *)(iVar2 + 8) = iVar1;
  }
  else {
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  *(int *)(iVar1 + 8) = in_EAX;
  *(int *)(in_EAX + 4) = iVar1;
  return;
}



/* 0x00259f60 FUN_00269f60 */

void FUN_00269f60(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int *in_EDX;
  
  iVar1 = *(int *)(in_EAX + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  *(int *)(in_EAX + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = in_EAX;
  }
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(in_EAX + 4);
  if (*in_EDX == in_EAX) {
    *in_EDX = iVar1;
    *(int *)(iVar1 + 0xc) = in_EAX;
    *(int *)(in_EAX + 4) = iVar1;
    return;
  }
  iVar2 = *(int *)(in_EAX + 4);
  if (*(int *)(iVar2 + 0xc) == in_EAX) {
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  else {
    *(int *)(iVar2 + 8) = iVar1;
  }
  *(int *)(iVar1 + 0xc) = in_EAX;
  *(int *)(in_EAX + 4) = iVar1;
  return;
}



/* 0x00259fb0 FUN_00269fb0 */

int FUN_00269fb0(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  
  if ((*in_EAX == 0) && (*(int **)(in_EAX[1] + 4) == in_EAX)) {
    iVar2 = (*(int **)(in_EAX[1] + 4))[3];
  }
  else {
    iVar2 = in_EAX[2];
    if (in_EAX[2] == 0) {
      iVar2 = in_EAX[1];
      if (in_EAX == *(int **)(iVar2 + 8)) {
        while (iVar1 = *(int *)(iVar2 + 4), *(int *)(iVar1 + 8) == iVar2) {
          iVar2 = iVar1;
        }
        return iVar1;
      }
    }
    else {
      for (; *(int *)(iVar2 + 0xc) != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      }
    }
  }
  return iVar2;
}



/* 0x0025a010 FUN_0026a010 */

int FUN_0026a010(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    while (*(int *)(iVar1 + 8) != 0) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (param_1 != *(int *)(iVar1 + 0xc)) {
    return iVar1;
  }
  while (iVar2 = *(int *)(iVar1 + 4), *(int *)(iVar2 + 0xc) == iVar1) {
    iVar1 = iVar2;
  }
  if (iVar2 == *(int *)(iVar1 + 0xc)) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* 0x0025a050 FUN_0026a050 */

int FUN_0026a050(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    while (*(int *)(iVar1 + 8) != 0) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (param_1 != *(int *)(iVar1 + 0xc)) {
    return iVar1;
  }
  while (iVar2 = *(int *)(iVar1 + 4), *(int *)(iVar2 + 0xc) == iVar1) {
    iVar1 = iVar2;
  }
  if (iVar2 == *(int *)(iVar1 + 0xc)) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* 0x0025a090 FUN_0026a090 */

void FUN_0026a090(void)

{
  FUN_00269fb0();
  return;
}



/* 0x0025a0d0 FUN_0026a0d0 */

void FUN_0026a0d0(char param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = param_4 + 4;
  param_2[2] = 0;
  param_2[1] = param_3;
  param_2[3] = 0;
  *param_2 = 0;
  if (param_1 == '\0') {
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
  do {
    piVar4 = *(int **)(param_4 + 4);
    while( true ) {
      while( true ) {
        if ((param_2 == piVar4) || (piVar1 = (int *)param_2[1], *piVar1 != 0)) {
          *piVar4 = 1;
          return;
        }
        piVar2 = (int *)piVar1[1];
        piVar3 = (int *)piVar2[2];
        if (piVar1 != piVar3) break;
        piVar3 = (int *)piVar2[3];
        if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) goto LAB_0026a158;
        piVar4 = piVar1;
        if ((int *)piVar1[3] == param_2) {
          FUN_00269f10(iVar5);
          piVar4 = (int *)piVar1[1];
          param_2 = piVar1;
        }
        *piVar4 = 1;
        *piVar2 = 0;
        FUN_00269f60();
        piVar4 = *(int **)(param_4 + 4);
      }
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) break;
LAB_0026a158:
      *piVar1 = 1;
      *piVar3 = 1;
      *piVar2 = 0;
      param_2 = piVar2;
    }
    piVar4 = piVar1;
    if ((int *)piVar1[2] == param_2) {
      FUN_00269f60();
      piVar4 = (int *)piVar1[1];
      param_2 = piVar1;
    }
    *piVar4 = 1;
    *piVar2 = 0;
    FUN_00269f10(iVar5);
  } while( true );
}



/* 0x0025a230 FUN_0026a230 */

int * FUN_0026a230(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = (int *)param_1[2];
  if (piVar6 == (int *)0x0) {
    piVar3 = (int *)param_1[3];
  }
  else {
    piVar2 = (int *)param_1[3];
    piVar3 = piVar6;
    if (piVar2 != (int *)0x0) {
      for (piVar5 = piVar2; (int *)piVar5[2] != (int *)0x0; piVar5 = (int *)piVar5[2]) {
      }
      piVar3 = (int *)piVar5[3];
      if (piVar5 != param_1) {
        piVar6[1] = (int)piVar5;
        piVar5[2] = (int)piVar6;
        piVar6 = piVar5;
        if (piVar2 != piVar5) {
          piVar6 = (int *)piVar5[1];
          if (piVar3 == (int *)0x0) {
            piVar4 = piVar6;
          }
          else {
            piVar3[1] = (int)piVar6;
            piVar4 = (int *)piVar5[1];
          }
          piVar4[2] = (int)piVar3;
          piVar5[3] = (int)piVar2;
          *(int **)(param_1[3] + 4) = piVar5;
        }
        if (*(int **)(param_2 + 4) == param_1) {
          *(int **)(param_2 + 4) = piVar5;
          iVar1 = param_1[1];
        }
        else {
          iVar1 = param_1[1];
          if (*(int **)(iVar1 + 8) == param_1) {
            *(int **)(iVar1 + 8) = piVar5;
          }
          else {
            *(int **)(iVar1 + 0xc) = piVar5;
          }
        }
        piVar5[1] = iVar1;
        iVar1 = *piVar5;
        *piVar5 = *param_1;
        *param_1 = iVar1;
        goto LAB_0026a2dc;
      }
    }
  }
  piVar6 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = (int)piVar6;
  }
  if (*(int **)(param_2 + 4) == param_1) {
    *(int **)(param_2 + 4) = piVar3;
  }
  else {
    iVar1 = param_1[1];
    if (*(int **)(iVar1 + 8) == param_1) {
      *(int **)(iVar1 + 8) = piVar3;
    }
    else {
      *(int **)(iVar1 + 0xc) = piVar3;
    }
  }
  if (*(int **)(param_2 + 8) == param_1) {
    piVar2 = piVar3;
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
    piVar2 = piVar3;
    if (param_1[2] == 0) {
      *(int *)(param_2 + 0xc) = param_1[1];
      iVar1 = *param_1;
      goto LAB_0026a2dc;
    }
    for (; (int *)piVar2[3] != (int *)0x0; piVar2 = (int *)piVar2[3]) {
    }
    *(int **)(param_2 + 0xc) = piVar2;
  }
  iVar1 = *param_1;
LAB_0026a2dc:
  iVar7 = param_2 + 4;
  if (iVar1 != 0) {
    while (piVar2 = piVar3, *(int **)(param_2 + 4) != piVar3) {
      if ((piVar3 != (int *)0x0) && (*piVar3 != 1)) goto LAB_0026a3c4;
      piVar2 = (int *)piVar6[2];
      if (piVar2 == piVar3) {
        piVar3 = (int *)piVar6[3];
        if (*piVar3 == 0) {
          *piVar3 = 1;
          *piVar6 = 0;
          FUN_00269f10(param_2,iVar7);
          piVar3 = (int *)piVar6[3];
        }
        piVar5 = (int *)piVar3[2];
        if ((piVar5 == (int *)0x0) || (*piVar5 == 1)) {
          piVar4 = (int *)piVar3[3];
          if ((piVar4 == (int *)0x0) || (*piVar4 == 1)) {
            *piVar3 = 0;
            piVar2 = (int *)piVar6[1];
            goto LAB_0026a319;
          }
LAB_0026a573:
          *piVar3 = *piVar6;
          *piVar6 = 1;
LAB_0026a3a0:
          *piVar4 = 1;
        }
        else {
          piVar4 = (int *)piVar3[3];
          if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) goto LAB_0026a573;
          *piVar5 = 1;
          *piVar3 = 0;
          FUN_00269f60();
          piVar4 = (int *)((int *)piVar6[3])[3];
          *(int *)piVar6[3] = *piVar6;
          *piVar6 = 1;
          if (piVar4 != (int *)0x0) goto LAB_0026a3a0;
        }
        FUN_00269f10();
        break;
      }
      if (*piVar2 == 0) {
        *piVar2 = 1;
        *piVar6 = 0;
        FUN_00269f60();
        piVar2 = (int *)piVar6[2];
      }
      piVar5 = (int *)piVar2[3];
      if ((piVar5 != (int *)0x0) && (*piVar5 != 1)) {
        piVar4 = (int *)piVar2[2];
        if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) goto LAB_0026a438;
        *piVar5 = 1;
        *piVar2 = 0;
        FUN_00269f10();
        piVar4 = (int *)((int *)piVar6[2])[2];
        *(int *)piVar6[2] = *piVar6;
        *piVar6 = 1;
        if (piVar4 != (int *)0x0) goto LAB_0026a442;
LAB_0026a448:
        FUN_00269f60();
        piVar2 = piVar3;
        if (piVar3 == (int *)0x0) {
          return param_1;
        }
        goto LAB_0026a3c4;
      }
      piVar4 = (int *)piVar2[2];
      if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) {
LAB_0026a438:
        *piVar2 = *piVar6;
        *piVar6 = 1;
LAB_0026a442:
        *piVar4 = 1;
        goto LAB_0026a448;
      }
      *piVar2 = 0;
      piVar2 = (int *)piVar6[1];
LAB_0026a319:
      piVar3 = piVar6;
      piVar6 = piVar2;
    }
    if (piVar2 != (int *)0x0) {
LAB_0026a3c4:
      *piVar2 = 1;
    }
  }
  return param_1;
}



/* 0x0025a5e0 FUN_0026a5e0 */

void FUN_0026a5e0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == param_1) {
    piVar2 = (int *)*param_2;
    if (piVar2 != param_2) {
      puVar4 = (undefined4 *)param_2[1];
      *piVar1 = (int)piVar2;
      piVar1[1] = (int)puVar4;
      *puVar4 = piVar1;
      piVar2[1] = (int)piVar1;
      param_2[1] = (int)param_2;
      *param_2 = (int)param_2;
      return;
    }
  }
  else {
    piVar2 = (int *)*param_2;
    if (piVar2 == param_2) {
      puVar4 = (undefined4 *)param_1[1];
      *piVar2 = (int)piVar1;
      piVar2[1] = (int)puVar4;
      *puVar4 = piVar2;
      piVar1[1] = (int)piVar2;
      param_1[1] = (int)param_1;
      *param_1 = (int)param_1;
      return;
    }
    *param_1 = (int)piVar2;
    *param_2 = (int)piVar1;
    iVar3 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = iVar3;
    iVar3 = *param_1;
    *(int **)param_1[1] = param_1;
    *(int **)(iVar3 + 4) = param_1;
    iVar3 = *param_2;
    *(int **)param_2[1] = param_2;
    *(int **)(iVar3 + 4) = param_2;
  }
  return;
}



/* 0x0025a660 FUN_0026a660 */

void FUN_0026a660(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_3) {
    piVar1 = *(int **)(param_3 + 4);
    piVar2 = *(int **)(param_2 + 4);
    *piVar1 = param_1;
    *piVar2 = param_3;
    piVar2 = *(int **)(param_1 + 4);
    *piVar2 = param_2;
    *(int **)(param_1 + 4) = piVar1;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
    *(int **)(param_2 + 4) = piVar2;
  }
  return;
}



/* 0x0025a6c0 FUN_0026a6c0 */

void FUN_0026a6c0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  *param_1 = param_2;
  param_1[1] = iVar1;
  **(int **)(param_2 + 4) = (int)param_1;
  *(int **)(param_2 + 4) = param_1;
  return;
}



/* 0x0025a6e0 FUN_0026a6e0 */

void FUN_0026a6e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *piVar2 = iVar1;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}



/* 0x0025b790 FUN_0026b790 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026b790(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00340f10;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 9;
  do {
    *puVar1 = 0;
    puVar2 = puVar1 + 2;
    puVar1[1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0x19);
  param_1[0x1a] = param_1 + 9;
  param_1[0x19] = 8;
  FUN_00284b10(param_1 + 0x1b);
  return;
}



/* 0x0025ba70 FUN_0026ba70 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026ba70(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    do {
                    /* try { // try from 0026baae to 0026bab0 has its CatchHandler @ 0026bac0 */
      (*(code *)piVar1[1])(param_2,param_1,piVar1[2]);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}



/* 0x0025baf0 FUN_0026baf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026baf0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x18);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    while( true ) {
      LOCK();
      piVar2 = piVar3 + 3;
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 != 0) break;
      piVar2 = (int *)*piVar3;
      operator_delete(piVar3);
      if (piVar2 == (int *)0x0) break;
      piVar3 = piVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



/* 0x0025bb40 FUN_0026bb40 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026bb40(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00340f10;
  FUN_0026ba70(param_1,0);
  FUN_0026baf0(param_1);
  puVar1 = (undefined4 *)param_1[0x1a];
  if (puVar1 != param_1 + 9) {
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete__(puVar1);
    }
    param_1[0x1a] = 0;
  }
  FUN_002873f0(param_1 + 0x1b);
  return;
}



/* 0x0025be00 FUN_0026be00 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FUN_0026be00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341238;
  FUN_00286cb0(param_1);
  return;
}



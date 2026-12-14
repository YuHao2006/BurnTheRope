/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001ebdd4 __aeabi_dcmpge */

bool __aeabi_dcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cdrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}



/* 0x001ebde8 __aeabi_dcmpgt */

bool __aeabi_dcmpgt(void)

{
  undefined1 in_CY;
  
  __aeabi_cdrcmple();
  return !(bool)in_CY;
}



/* 0x001ebdfc __fixdfsi */

uint __fixdfsi(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar2) {
      return 0;
    }
    uVar1 = iVar2 >> 0x15;
    uVar3 = -uVar1 - 0x3e1;
    if (uVar1 < 0xfffffc20 && uVar3 != 0) {
      uVar1 = (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar3 & 0xff);
      if ((param_2 & 0x80000000) != 0) {
        uVar1 = -uVar1;
      }
      return uVar1;
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  param_2 = param_2 & 0x80000000;
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  return param_2;
}



/* 0x001ebe58 __fixunsdfsi */

uint __fixunsdfsi(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (SUB41(param_2 >> 0x1f,0)) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}



/* 0x001ebeac __truncdfsf2 */

uint __truncdfsf2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_2 * 2;
  bVar5 = uVar2 < 0x70000000;
  uVar3 = uVar2 + 0x90000000;
  uVar1 = uVar3;
  if (!bVar5) {
    in_r12 = uVar2 + 0x8fe00000;
    uVar1 = in_r12;
  }
  bVar4 = uVar1 == 0;
  if (!bVar5 && uVar3 >= 0x200000) {
    bVar4 = in_r12 == 0x1fc00000;
  }
  if (((bVar5 || uVar3 < 0x200000) || 0x1fc00000 < in_r12) || bVar4) {
    if ((param_2 & 0x40000000) != 0) {
      if (((int)uVar2 >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) {
        return 0x7fc00000;
      }
      return param_2 & 0x80000000 | 0x7f800000;
    }
    if ((int)uVar3 < -0x2e00000) {
      return param_2 & 0x80000000;
    }
    uVar3 = 0x18 - (uVar2 + 0x92e00000 >> 0x15);
    uVar2 = param_1 >> (uVar3 & 0xff);
    if (param_1 << (0x20 - uVar3 & 0xff) != 0) {
      uVar2 = uVar2 | 1;
    }
    uVar1 = param_2 & 0x1fffff | 0x100000;
    param_1 = uVar2 | uVar1 << (0x20 - uVar3 & 0xff);
    uVar3 = (uVar1 >> (uVar3 & 0xff)) << 1;
  }
  uVar2 = (param_2 & 0x80000000 | param_1 >> 0x1d) + uVar3 * 4 + (uint)(0x7fffffff < param_1 * 8);
  if (param_1 * 8 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}



/* 0x001ebf4c __aeabi_frsub */

uint __aeabi_frsub(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  uVar4 = param_1 ^ 0x80000000;
  uVar5 = param_1 << 1;
  bVar10 = uVar5 == 0;
  if (!bVar10) {
    param_4 = param_2 << 1;
    bVar10 = param_4 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar5 == param_4;
  }
  iVar1 = (int)uVar5 >> 0x18;
  if (!bVar10) {
    bVar10 = iVar1 == -1;
  }
  if (!bVar10) {
    bVar10 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar10) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar5 = param_2;
      if (iVar1 == -1) {
        uVar5 = uVar4;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        param_2 = uVar5;
      }
      if (((uVar5 & 0x7fffff) != 0 || (param_2 & 0x7fffff) != 0) || uVar5 != param_2) {
        uVar5 = uVar5 | 0x400000;
      }
      return uVar5;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar5 == 0) {
        uVar4 = param_2;
      }
      return uVar4;
    }
    if (uVar4 != param_2) {
      return 0;
    }
    if ((uVar5 & 0xff000000) == 0) {
      param_1 = param_1 << 1;
      if (SUB41(uVar4 >> 0x1f,0)) {
        param_1 = param_1 | 0x80000000;
      }
      return param_1;
    }
    if (uVar5 < 0xfe000000) {
      return uVar4 + 0x800000;
    }
    uVar4 = uVar4 & 0x80000000;
LAB_001fc0b8:
    return uVar4 | 0x7f800000;
  }
  uVar5 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar9 = param_4 - uVar5;
  uVar6 = param_2;
  uVar8 = uVar5;
  if (uVar9 != 0 && uVar5 <= param_4) {
    uVar8 = uVar5 + uVar9;
    uVar6 = uVar4;
    uVar4 = param_2;
  }
  if (param_4 < uVar5) {
    uVar9 = -uVar9;
  }
  if (0x19 < uVar9) {
    return uVar4;
  }
  uVar5 = uVar4 & 0xffffff | 0x800000;
  if ((uVar4 & 0x80000000) != 0) {
    uVar5 = -uVar5;
  }
  uVar7 = uVar6 & 0xffffff | 0x800000;
  if ((uVar6 & 0x80000000) != 0) {
    uVar7 = -uVar7;
  }
  if (uVar8 == uVar9) {
    uVar7 = uVar7 ^ 0x800000;
    if (uVar8 == 0) {
      uVar5 = uVar5 ^ 0x800000;
      uVar8 = 1;
    }
    else {
      uVar9 = uVar9 - 1;
    }
  }
  uVar5 = uVar5 + ((int)uVar7 >> (uVar9 & 0xff));
  uVar7 = uVar7 << (0x20 - uVar9 & 0xff);
  uVar4 = uVar5 & 0x80000000;
  if ((int)uVar5 < 0) {
    bVar10 = uVar7 != 0;
    uVar7 = -uVar7;
    uVar5 = -(uVar5 + bVar10);
  }
  if (uVar5 < 0x800000) {
    iVar1 = (int)uVar7 >> 0x1f;
    uVar7 = uVar7 << 1;
    uVar5 = uVar5 * 2 - iVar1;
    uVar9 = uVar8 - 2;
    if ((uVar5 & 0x800000) == 0) {
      uVar8 = LZCOUNT(uVar5) - 8;
      uVar5 = uVar5 << (uVar8 & 0xff);
      if ((int)uVar9 < (int)uVar8) {
        uVar5 = uVar5 >> (-(uVar9 - uVar8) & 0xff);
      }
      else {
        uVar5 = uVar5 + (uVar9 - uVar8) * 0x800000;
      }
      return uVar5 | uVar4;
    }
  }
  else {
    uVar9 = uVar8 - 1;
    if (0xffffff < uVar5) {
      bVar3 = (byte)uVar5;
      uVar5 = uVar5 >> 1;
      uVar7 = (uint)(bVar3 & 1) << 0x1f | uVar7 >> 1;
      uVar9 = uVar8;
      if (0xfd < uVar8) goto LAB_001fc0b8;
    }
  }
  uVar5 = uVar5 + uVar9 * 0x800000 + (uint)(0x7fffffff < uVar7);
  if (uVar7 == 0x80000000) {
    uVar5 = uVar5 & 0xfffffffe;
  }
  return uVar5 | uVar4;
}



/* 0x001ebf54 __subsf3 */

uint __subsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar5 = param_2 ^ 0x80000000;
  uVar4 = param_1 << 1;
  bVar9 = uVar4 == 0;
  if (!bVar9) {
    param_4 = param_2 << 1;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar4 == param_4;
  }
  iVar1 = (int)uVar4 >> 0x18;
  if (!bVar9) {
    bVar9 = iVar1 == -1;
  }
  if (!bVar9) {
    bVar9 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar9) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar4 = uVar5;
      if (iVar1 == -1) {
        uVar4 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        uVar5 = uVar4;
      }
      if (((uVar4 & 0x7fffff) != 0 || (uVar5 & 0x7fffff) != 0) || uVar4 != uVar5) {
        uVar4 = uVar4 | 0x400000;
      }
      return uVar4;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar4 == 0) {
        param_1 = uVar5;
      }
      return param_1;
    }
    if (param_1 != uVar5) {
      return 0;
    }
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = param_1 << 1;
      if (SUB41(param_1 >> 0x1f,0)) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
    if (uVar4 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_001fc0b8:
    return param_1 | 0x7f800000;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar8 = param_4 - uVar4;
  uVar6 = uVar5;
  uVar7 = uVar4;
  if (uVar8 != 0 && uVar4 <= param_4) {
    uVar7 = uVar4 + uVar8;
    uVar6 = param_1;
    param_1 = uVar5;
  }
  if (param_4 < uVar4) {
    uVar8 = -uVar8;
  }
  if (0x19 < uVar8) {
    return param_1;
  }
  uVar4 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  uVar5 = uVar6 & 0xffffff | 0x800000;
  if ((uVar6 & 0x80000000) != 0) {
    uVar5 = -uVar5;
  }
  if (uVar7 == uVar8) {
    uVar5 = uVar5 ^ 0x800000;
    if (uVar7 == 0) {
      uVar4 = uVar4 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar8 = uVar8 - 1;
    }
  }
  uVar4 = uVar4 + ((int)uVar5 >> (uVar8 & 0xff));
  uVar5 = uVar5 << (0x20 - uVar8 & 0xff);
  param_1 = uVar4 & 0x80000000;
  if ((int)uVar4 < 0) {
    bVar9 = uVar5 != 0;
    uVar5 = -uVar5;
    uVar4 = -(uVar4 + bVar9);
  }
  if (uVar4 < 0x800000) {
    iVar1 = (int)uVar5 >> 0x1f;
    uVar5 = uVar5 << 1;
    uVar4 = uVar4 * 2 - iVar1;
    uVar8 = uVar7 - 2;
    if ((uVar4 & 0x800000) == 0) {
      uVar5 = LZCOUNT(uVar4) - 8;
      uVar4 = uVar4 << (uVar5 & 0xff);
      if ((int)uVar8 < (int)uVar5) {
        uVar4 = uVar4 >> (-(uVar8 - uVar5) & 0xff);
      }
      else {
        uVar4 = uVar4 + (uVar8 - uVar5) * 0x800000;
      }
      return uVar4 | param_1;
    }
  }
  else {
    uVar8 = uVar7 - 1;
    if (0xffffff < uVar4) {
      bVar3 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      uVar5 = (uint)(bVar3 & 1) << 0x1f | uVar5 >> 1;
      uVar8 = uVar7;
      if (0xfd < uVar7) goto LAB_001fc0b8;
    }
  }
  uVar4 = uVar4 + uVar8 * 0x800000 + (uint)(0x7fffffff < uVar5);
  if (uVar5 == 0x80000000) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  return uVar4 | param_1;
}



/* 0x001ebf58 __addsf3 */

uint __addsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar4 = param_1 << 1;
  bVar9 = uVar4 == 0;
  if (!bVar9) {
    param_4 = param_2 << 1;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar4 == param_4;
  }
  iVar1 = (int)uVar4 >> 0x18;
  if (!bVar9) {
    bVar9 = iVar1 == -1;
  }
  if (!bVar9) {
    bVar9 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar9) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar4 = param_2;
      if (iVar1 == -1) {
        uVar4 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        param_2 = uVar4;
      }
      if (((uVar4 & 0x7fffff) != 0 || (param_2 & 0x7fffff) != 0) || uVar4 != param_2) {
        uVar4 = uVar4 | 0x400000;
      }
      return uVar4;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar4 == 0) {
        param_1 = param_2;
      }
      return param_1;
    }
    if (param_1 != param_2) {
      return 0;
    }
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = param_1 << 1;
      if (SUB41(param_1 >> 0x1f,0)) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
    if (uVar4 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_001fc0b8:
    return param_1 | 0x7f800000;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar8 = param_4 - uVar4;
  uVar5 = param_2;
  uVar7 = uVar4;
  if (uVar8 != 0 && uVar4 <= param_4) {
    uVar7 = uVar4 + uVar8;
    uVar5 = param_1;
    param_1 = param_2;
  }
  if (param_4 < uVar4) {
    uVar8 = -uVar8;
  }
  if (0x19 < uVar8) {
    return param_1;
  }
  uVar4 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  uVar6 = uVar5 & 0xffffff | 0x800000;
  if ((uVar5 & 0x80000000) != 0) {
    uVar6 = -uVar6;
  }
  if (uVar7 == uVar8) {
    uVar6 = uVar6 ^ 0x800000;
    if (uVar7 == 0) {
      uVar4 = uVar4 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar8 = uVar8 - 1;
    }
  }
  uVar4 = uVar4 + ((int)uVar6 >> (uVar8 & 0xff));
  uVar6 = uVar6 << (0x20 - uVar8 & 0xff);
  param_1 = uVar4 & 0x80000000;
  if ((int)uVar4 < 0) {
    bVar9 = uVar6 != 0;
    uVar6 = -uVar6;
    uVar4 = -(uVar4 + bVar9);
  }
  if (uVar4 < 0x800000) {
    iVar1 = (int)uVar6 >> 0x1f;
    uVar6 = uVar6 << 1;
    uVar4 = uVar4 * 2 - iVar1;
    uVar8 = uVar7 - 2;
    if ((uVar4 & 0x800000) == 0) {
      uVar7 = LZCOUNT(uVar4) - 8;
      uVar4 = uVar4 << (uVar7 & 0xff);
      if ((int)uVar8 < (int)uVar7) {
        uVar4 = uVar4 >> (-(uVar8 - uVar7) & 0xff);
      }
      else {
        uVar4 = uVar4 + (uVar8 - uVar7) * 0x800000;
      }
      return uVar4 | param_1;
    }
  }
  else {
    uVar8 = uVar7 - 1;
    if (0xffffff < uVar4) {
      bVar3 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      uVar6 = (uint)(bVar3 & 1) << 0x1f | uVar6 >> 1;
      uVar8 = uVar7;
      if (0xfd < uVar7) goto LAB_001fc0b8;
    }
  }
  uVar4 = uVar4 + uVar8 * 0x800000 + (uint)(0x7fffffff < uVar6);
  if (uVar6 == 0x80000000) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  return uVar4 | param_1;
}



/* 0x001ec0e8 __floatunsisf */

uint __floatunsisf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar3 = uVar2 * -0x800000 + 0x4a800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar1 = (iVar3 + (param_1 >> (0x20 - (uVar1 + 0x18) & 0xff))) - ((int)uVar2 >> 0x1f);
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar2 >> 0x1f);
    }
    return uVar1;
  }
  uVar1 = 0 << (uVar2 & 0xff);
  uVar2 = iVar3 + (param_1 << (uVar2 & 0xff)) + (0U >> (0x20 - uVar2 & 0xff)) +
          (uint)(0x7fffffff < uVar1);
  if (uVar1 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}



/* 0x001ec0f0 __floatsisf */

uint __floatsisf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (uVar1 < 8) {
    uVar3 = param_1 << uVar1 + 0x18;
    uVar1 = (iVar4 + (param_1 >> (0x20 - (uVar1 + 0x18) & 0xff))) - ((int)uVar3 >> 0x1f);
    if ((uVar3 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar3 >> 0x1f);
    }
    return uVar1;
  }
  uVar3 = 0 << (uVar2 & 0xff);
  uVar1 = iVar4 + (param_1 << (uVar2 & 0xff)) + (0U >> (0x20 - uVar2 & 0xff)) +
          (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}



/* 0x001ec110 __aeabi_ul2f */

uint __aeabi_ul2f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar1 = param_1;
  uVar2 = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  iVar5 = 0x5b000000;
  if (param_2 == 0) {
    iVar5 = 0x4b000000;
  }
  uVar3 = LZCOUNT(uVar2);
  uVar4 = uVar3 - 8;
  iVar5 = iVar5 + -0x800000 + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar4 = uVar2 << uVar3 + 0x18;
    uVar2 = (iVar5 + (uVar2 >> (0x20 - (uVar3 + 0x18) & 0xff))) - ((int)uVar4 >> 0x1f);
    if (uVar1 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar2 = uVar2 & ~(uVar4 >> 0x1f);
    }
    return uVar2;
  }
  uVar3 = uVar1 << (uVar4 & 0xff);
  uVar2 = iVar5 + (uVar2 << (uVar4 & 0xff)) + (uVar1 >> (0x20 - uVar4 & 0xff)) +
          (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}



/* 0x001ec120 __aeabi_l2f */

uint __aeabi_l2f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar5 = param_2 & 0x80000000;
  if ((int)uVar5 < 0) {
    bVar7 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar7);
  }
  uVar1 = param_1;
  uVar2 = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  uVar5 = uVar5 | 0x5b000000;
  if (param_2 == 0) {
    uVar5 = uVar5 + 0xf0000000;
  }
  uVar3 = LZCOUNT(uVar2);
  uVar4 = uVar3 - 8;
  iVar6 = (uVar5 - 0x800000) + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar5 = uVar2 << uVar3 + 0x18;
    uVar2 = (iVar6 + (uVar2 >> (0x20 - (uVar3 + 0x18) & 0xff))) - ((int)uVar5 >> 0x1f);
    if (uVar1 == 0 && (uVar5 & 0x7fffffff) == 0) {
      uVar2 = uVar2 & ~(uVar5 >> 0x1f);
    }
    return uVar2;
  }
  uVar5 = uVar1 << (uVar4 & 0xff);
  uVar2 = iVar6 + (uVar2 << (uVar4 & 0xff)) + (uVar1 >> (0x20 - uVar4 & 0xff)) +
          (uint)(0x7fffffff < uVar5);
  if (uVar5 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}



/* 0x001ec19c __mulsf3 */

uint __mulsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  uVar4 = param_1 >> 0x17 & 0xff;
  bVar10 = uVar4 == 0;
  if (!bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar10 = param_4 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar4 == 0xff;
  }
  if (!bVar10) {
    bVar10 = param_4 == 0xff;
  }
  if (bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar4 == 0xff || param_4 == 0xff) {
      uVar3 = param_2;
      if (param_1 != 0 && param_1 != 0x80000000) {
        uVar3 = param_1;
      }
      uVar6 = uVar3;
      if (((((param_1 == 0 || param_1 == 0x80000000) || param_2 == 0) || param_2 == 0x80000000) ||
          ((uVar4 == 0xff && ((uVar3 & 0x7fffff) != 0)))) ||
         ((param_4 == 0xff && (uVar6 = param_2, (param_2 & 0x7fffff) != 0)))) {
        return uVar6 | 0x7fc00000;
      }
      uVar3 = uVar3 ^ param_2;
      goto LAB_001fc318;
    }
    if ((param_1 & 0x7fffffff) == 0 || (param_2 & 0x7fffffff) == 0) {
      return (param_1 ^ param_2) & 0x80000000;
    }
    bVar10 = uVar4 == 0;
    uVar3 = param_1 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_1 = param_1 << 1;
        bVar10 = (param_1 & 0x800000) == 0;
      }
      if (!bVar10) break;
      uVar4 = uVar4 - 1;
    }
    param_1 = param_1 | uVar3;
    bVar10 = param_4 == 0;
    uVar3 = param_2 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_2 = param_2 << 1;
        bVar10 = (param_2 & 0x800000) == 0;
      }
      if (!bVar10) break;
      param_4 = param_4 - 1;
    }
    param_2 = param_2 | uVar3;
  }
  iVar5 = uVar4 + param_4;
  uVar4 = param_1 ^ param_2;
  bVar10 = param_1 << 9 == 0;
  if (!bVar10) {
    param_2 = param_2 << 9;
    bVar10 = param_2 == 0;
  }
  if (bVar10) {
    if (param_1 << 9 == 0) {
      param_2 = param_2 << 9;
    }
    uVar3 = uVar4 & 0x80000000 | param_1 & 0x7fffff | param_2 >> 9;
    bVar11 = SBORROW4(iVar5,0x7f);
    iVar7 = iVar5 + -0x7f;
    bVar10 = iVar7 == 0;
    iVar8 = iVar7;
    if (!bVar10 && 0x7e < iVar5) {
      bVar11 = SBORROW4(0xff,iVar7);
      iVar8 = -iVar7 + 0xff;
      bVar10 = -iVar7 == -0xff;
    }
    if (!bVar10 && iVar8 < 0 == bVar11) {
      return uVar3 | iVar7 * 0x800000;
    }
    uVar3 = uVar3 | 0x800000;
    uVar9 = 0;
    bVar11 = SBORROW4(iVar7,1);
    uVar6 = iVar5 - 0x80;
    bVar10 = uVar6 == 0;
    uVar4 = uVar6;
  }
  else {
    lVar2 = (ulonglong)(param_2 >> 5 | 0x8000000) *
            (ulonglong)((param_1 & 0x7fffff) << 4 | 0x8000000);
    bVar10 = (uint)((ulonglong)lVar2 >> 0x20) < 0x800000;
    if (bVar10) {
      lVar2 = lVar2 * 2;
    }
    uVar9 = (uint)lVar2;
    uVar3 = uVar4 & 0x80000000 | (uint)((ulonglong)lVar2 >> 0x20);
    uVar6 = iVar5 - (bVar10 + 0x7f);
    bVar11 = SBORROW4(uVar6,0xfd);
    bVar10 = uVar6 == 0xfd;
    uVar4 = uVar6 - 0xfd;
    if (uVar6 < 0xfe) {
      uVar4 = uVar3 + uVar6 * 0x800000 + (uint)(0x7fffffff < uVar9);
      if (uVar9 == 0x80000000) {
        uVar4 = uVar4 & 0xfffffffe;
      }
      return uVar4;
    }
  }
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    if ((int)uVar6 < -0x18) {
      return uVar3 & 0x80000000;
    }
    uVar1 = (uVar3 << 1) >> (-uVar6 & 0xff);
    uVar4 = uVar3 << (uVar6 + 0x20 & 0xff);
    uVar3 = (uVar3 & 0x80000000 | uVar1 >> 1) + (uint)((byte)uVar1 & 1);
    if (uVar9 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar4 >> 0x1f);
    }
    return uVar3;
  }
LAB_001fc318:
  return uVar3 & 0x80000000 | 0x7f800000;
}



/* 0x001ec334 __divsf3 */

uint __divsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  uVar2 = param_1 >> 0x17 & 0xff;
  bVar8 = uVar2 == 0;
  if (!bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar2 == 0xff;
  }
  if (!bVar8) {
    bVar8 = param_4 == 0xff;
  }
  if (bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar2 == 0xff) {
      if ((param_1 & 0x7fffff) != 0) {
LAB_001fc328:
        return param_1 | 0x7fc00000;
      }
      if (param_4 == 0xff) {
        param_1 = param_2;
        goto LAB_001fc328;
      }
    }
    else {
      if (param_4 == 0xff) {
        if ((param_2 & 0x7fffff) == 0) {
LAB_001fc2cc:
          return (param_1 ^ param_2) & 0x80000000;
        }
        param_1 = param_2;
        goto LAB_001fc328;
      }
      if ((param_1 & 0x7fffffff) != 0 && (param_2 & 0x7fffffff) != 0) {
        bVar8 = uVar2 == 0;
        uVar7 = param_1 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_1 = param_1 << 1;
            bVar8 = (param_1 & 0x800000) == 0;
          }
          if (!bVar8) break;
          uVar2 = uVar2 - 1;
        }
        param_1 = param_1 | uVar7;
        bVar8 = param_4 == 0;
        uVar7 = param_2 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_2 = param_2 << 1;
            bVar8 = (param_2 & 0x800000) == 0;
          }
          if (!bVar8) break;
          param_4 = param_4 - 1;
        }
        param_2 = param_2 | uVar7;
        goto code_r0x001fc34c;
      }
      if ((param_1 & 0x7fffffff) == 0) {
        if ((param_2 & 0x7fffffff) != 0) goto LAB_001fc2cc;
        goto LAB_001fc328;
      }
    }
    param_1 = param_1 ^ param_2;
  }
  else {
code_r0x001fc34c:
    iVar3 = uVar2 - param_4;
    if ((param_2 & 0x7fffff) == 0) {
      param_1 = (param_1 ^ param_2) & 0x80000000 | param_1 & 0x7fffff;
      bVar9 = SCARRY4(iVar3,0x7f);
      iVar5 = iVar3 + 0x7f;
      bVar8 = iVar5 == 0;
      iVar6 = iVar5;
      if (!bVar8 && -0x80 < iVar3) {
        bVar9 = SBORROW4(0xff,iVar5);
        iVar6 = -iVar5 + 0xff;
        bVar8 = -iVar5 == -0xff;
      }
      if (!bVar8 && iVar6 < 0 == bVar9) {
        return param_1 | iVar5 * 0x800000;
      }
      param_1 = param_1 | 0x800000;
      uVar2 = 0;
      bVar9 = SBORROW4(iVar5,1);
      uVar4 = iVar3 + 0x7e;
      bVar8 = uVar4 == 0;
      uVar7 = uVar4;
    }
    else {
      uVar1 = (param_2 & 0x7fffff) << 5 | 0x10000000;
      uVar2 = (param_1 & 0x7fffff) << 5 | 0x10000000;
      param_1 = (param_1 ^ param_2) & 0x80000000;
      bVar8 = uVar1 <= uVar2;
      if (!bVar8) {
        uVar2 = uVar2 << 1;
      }
      uVar4 = iVar3 + 0x7d + (uint)bVar8;
      uVar7 = 0x800000;
      do {
        if (uVar1 <= uVar2) {
          uVar2 = uVar2 - uVar1;
          param_1 = param_1 | uVar7;
        }
        if (uVar1 >> 1 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 1);
          param_1 = param_1 | uVar7 >> 1;
        }
        if (uVar1 >> 2 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 2);
          param_1 = param_1 | uVar7 >> 2;
        }
        if (uVar1 >> 3 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 3);
          param_1 = param_1 | uVar7 >> 3;
        }
        uVar2 = uVar2 * 0x10;
        bVar8 = uVar2 == 0;
        if (!bVar8) {
          uVar7 = uVar7 >> 4;
          bVar8 = uVar7 == 0;
        }
      } while (!bVar8);
      bVar9 = SBORROW4(uVar4,0xfd);
      bVar8 = uVar4 == 0xfd;
      uVar7 = uVar4 - 0xfd;
      if (uVar4 < 0xfe) {
        uVar7 = param_1 + uVar4 * 0x800000 + (uint)(uVar1 <= uVar2);
        if (uVar2 == uVar1) {
          uVar7 = uVar7 & 0xfffffffe;
        }
        return uVar7;
      }
    }
    if (bVar8 || (int)uVar7 < 0 != bVar9) {
      if ((int)uVar4 < -0x18) {
        return param_1 & 0x80000000;
      }
      uVar1 = (param_1 << 1) >> (-uVar4 & 0xff);
      uVar7 = param_1 << (uVar4 + 0x20 & 0xff);
      uVar4 = (param_1 & 0x80000000 | uVar1 >> 1) + (uint)((byte)uVar1 & 1);
      if (uVar2 == 0 && (uVar7 & 0x7fffffff) == 0) {
        uVar4 = uVar4 & ~(uVar7 >> 0x1f);
      }
      return uVar4;
    }
  }
  return param_1 & 0x80000000 | 0x7f800000;
}



/* 0x001ec494 __gesf2 */

uint __gesf2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar1 = param_1 * 2;
  uVar2 = param_2 * 2;
  if (((int)uVar1 >> 0x18 == -1 || (int)uVar2 >> 0x18 == -1) &&
     ((((int)uVar1 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar2 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 0xffffffff;
  }
  bVar4 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar1 == 0 && bVar4;
  uVar3 = 0;
  if (uVar1 != 0 || !bVar4) {
    uVar3 = param_1 ^ param_2;
    bVar5 = uVar3 == 0;
  }
  bVar4 = -1 < (int)uVar3;
  if (bVar4) {
    param_1 = uVar1 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar4 && uVar1 >= uVar2) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar4 || uVar1 < uVar2) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}



/* 0x001ec49c __lesf2 */

uint __lesf2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar1 = param_1 * 2;
  uVar2 = param_2 * 2;
  if (((int)uVar1 >> 0x18 == -1 || (int)uVar2 >> 0x18 == -1) &&
     ((((int)uVar1 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar2 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 1;
  }
  bVar4 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar1 == 0 && bVar4;
  uVar3 = 0;
  if (uVar1 != 0 || !bVar4) {
    uVar3 = param_1 ^ param_2;
    bVar5 = uVar3 == 0;
  }
  bVar4 = -1 < (int)uVar3;
  if (bVar4) {
    param_1 = uVar1 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar4 && uVar1 >= uVar2) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar4 || uVar1 < uVar2) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}



/* 0x001ec4a4 __eqsf2 */

uint __eqsf2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar1 = param_1 * 2;
  uVar2 = param_2 * 2;
  if (((int)uVar1 >> 0x18 == -1 || (int)uVar2 >> 0x18 == -1) &&
     ((((int)uVar1 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar2 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 1;
  }
  bVar4 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar1 == 0 && bVar4;
  uVar3 = 0;
  if (uVar1 != 0 || !bVar4) {
    uVar3 = param_1 ^ param_2;
    bVar5 = uVar3 == 0;
  }
  bVar4 = -1 < (int)uVar3;
  if (bVar4) {
    param_1 = uVar1 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar4 && uVar1 >= uVar2) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar4 || uVar1 < uVar2) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}



/* 0x001ec508 __aeabi_cfrcmple */

undefined8 __aeabi_cfrcmple(undefined4 param_1,undefined4 param_2)

{
  __eqsf2();
  return CONCAT44(param_1,param_2);
}



/* 0x001ec518 __aeabi_cfcmple */

undefined8 __aeabi_cfcmple(undefined4 param_1,undefined4 param_2)

{
  __eqsf2();
  return CONCAT44(param_2,param_1);
}



/* 0x001ec52c __aeabi_fcmpeq */

undefined1 __aeabi_fcmpeq(void)

{
  undefined1 in_ZR;
  
  __aeabi_cfcmple();
  return in_ZR;
}



/* 0x001ec540 __aeabi_fcmplt */

bool __aeabi_fcmplt(void)

{
  undefined1 in_CY;
  
  __aeabi_cfcmple();
  return !(bool)in_CY;
}



/* 0x001ec554 __aeabi_fcmple */

bool __aeabi_fcmple(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cfcmple();
  return !(bool)in_CY || (bool)in_ZR;
}



/* 0x001ec568 __aeabi_fcmpge */

bool __aeabi_fcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cfrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}



/* 0x001ec57c __aeabi_fcmpgt */

bool __aeabi_fcmpgt(void)

{
  undefined1 in_CY;
  
  __aeabi_cfrcmple();
  return !(bool)in_CY;
}



/* 0x001ec590 __unordsf2 */

undefined4 __unordsf2(uint param_1,uint param_2)

{
  if ((((int)(param_1 << 1) >> 0x18 == -1) && ((param_1 & 0x7fffff) != 0)) ||
     (((int)(param_2 << 1) >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))) {
    return 1;
  }
  return 0;
}



/* 0x001ec5c8 __fixsfsi */

uint __fixsfsi(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 << 1 < 0x7f000000) {
    return 0;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  iVar1 = -uVar2;
  uVar3 = iVar1 + 0x9e;
  if (uVar2 < 0x9f && uVar3 != 0) {
    uVar2 = (param_1 << 8 | 0x80000000) >> (uVar3 & 0xff);
    if ((param_1 & 0x80000000) != 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  if ((iVar1 == -0xff) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  param_1 = param_1 & 0x80000000;
  if (param_1 == 0) {
    param_1 = 0x7fffffff;
  }
  return param_1;
}



/* 0x001ec624 __fixunssfsi */

uint __fixunssfsi(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((SUB41(param_1 >> 0x1f,0)) || (param_1 << 1 < 0x7f000000)) {
    return 0;
  }
  iVar1 = -((param_1 & 0x7fffffff) >> 0x17);
  uVar2 = iVar1 + 0x9e;
  if (-1 < (int)uVar2) {
    return (param_1 << 8 | 0x80000000) >> (uVar2 & 0xff);
  }
  if ((iVar1 == -0xff) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  return 0xffffffff;
}



/* 0x001ec678 __aeabi_uldivmod */

void __aeabi_uldivmod(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 == 0 && param_3 == 0) {
    raise(8);
    return;
  }
  __gnu_uldivmod_helper();
  return;
}



/* 0x001ec6b4 __aeabi_ldiv0 */

void __aeabi_ldiv0(void)

{
  raise(8);
  return;
}



/* 0x001ec6c4 __muldi3 */

undefined8 __muldi3(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (param_3 & 0xffff) * (param_1 & 0xffff);
  uVar2 = (param_3 & 0xffff) * (param_1 >> 0x10);
  iVar1 = (param_3 >> 0x10) * (param_1 >> 0x10);
  uVar3 = (uVar4 >> 0x10) + uVar2 + (param_3 >> 0x10) * (param_1 & 0xffff);
  if (uVar3 < uVar2) {
    iVar1 = iVar1 + 0x10000;
  }
  return CONCAT44(param_4 * param_1 + param_2 * param_3 + iVar1 + (uVar3 >> 0x10),
                  uVar3 * 0x10000 + (uVar4 & 0xffff));
}



/* 0x001ec724 __popcountsi2 */

int __popcountsi2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 8;
    iVar3 = iVar3 + (uint)(byte)__popcount_tab[param_1 >> uVar1 & 0xff];
  } while (uVar2 != 0x20);
  return iVar3;
}



/* 0x001ec74c __gnu_ldivmod_helper */

undefined8
__gnu_ldivmod_helper(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = param_3;
  uVar1 = __divdi3();
  uVar2 = __muldi3(param_3,param_4,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_1,param_2,uVar3)
  ;
  *param_5 = param_1 - (uint)uVar2;
  param_5[1] = (param_2 - (int)((ulonglong)uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
  return uVar1;
}



/* 0x001ec780 __gnu_uldivmod_helper */

undefined8
__gnu_uldivmod_helper(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = param_3;
  uVar1 = __udivdi3();
  uVar2 = __muldi3((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4,param_1,param_2,uVar3)
  ;
  *param_5 = param_1 - (uint)uVar2;
  param_5[1] = (param_2 - (int)((ulonglong)uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
  return uVar1;
}



/* 0x001ed46c _Unwind_GetCFA */

undefined4 _Unwind_GetCFA(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



/* 0x001ed470 __gnu_Unwind_RaiseException */

undefined4 __gnu_Unwind_RaiseException(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_1f8;
  undefined1 auStack_1f4 [60];
  undefined4 local_1b8;
  
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  memcpy(auStack_1f4,(void *)(param_2 + 4),0x40);
  local_1f8 = 0xffffffff;
  do {
    iVar1 = FUN_001fd270(param_1,local_1b8);
    if (iVar1 != 0) {
      return 9;
    }
    iVar1 = (**(code **)(param_1 + 0x10))(0,param_1,&local_1f8);
  } while (iVar1 == 8);
  FUN_001fd310(&local_1f8);
  if (iVar1 == 6) {
    FUN_001fd370(param_1,param_2);
  }
  return 9;
}



/* 0x001ed4be __gnu_Unwind_ForcedUnwind */

void __gnu_Unwind_ForcedUnwind(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_3;
  uVar1 = *(undefined4 *)(param_4 + 0x3c);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_4 + 0x40) = uVar1;
  FUN_001fd3aa(param_1,param_4,0,param_4,param_4);
  return;
}



/* 0x001ed4d2 __gnu_Unwind_Resume */

void __gnu_Unwind_Resume(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1 + 0x10))(2,param_1,param_2);
    if (iVar1 != 7) {
      if (iVar1 != 8) goto LAB_001fd512;
      FUN_001fd370(param_1,param_2);
    }
    FUN_001fd36e(0,*(undefined4 *)(param_2 + 0x40));
    restore_core_regs(param_2 + 4);
  }
  else {
    FUN_001fd3aa(param_1,param_2,1);
  }
LAB_001fd512:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001ed516 __gnu_Unwind_Resume_or_Rethrow */

void __gnu_Unwind_Resume_or_Rethrow(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    __gnu_Unwind_RaiseException();
  }
  else {
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
    FUN_001fd3aa(param_1,param_2,0,*(undefined4 *)(param_2 + 0x3c),param_4);
  }
  return;
}



/* 0x001ed530 _Unwind_Complete */

void _Unwind_Complete(void)

{
  return;
}



/* 0x001ed532 _Unwind_DeleteException */

void _Unwind_DeleteException(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_1 + 8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(1,param_1,param_3,pcVar1,param_4);
  }
  return;
}



/* 0x001ed542 _Unwind_VRS_Get */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001fd54c) */
/* WARNING: Removing unreachable block (ram,0x001fd54c) */

undefined4
_Unwind_VRS_Get(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = 2;
    if ((param_4 == 0) && (param_3 < 0x10)) {
      *param_5 = *(undefined4 *)(param_1 + param_3 * 4 + 4);
      uVar1 = 0;
    }
    break;
  case 1:
  case 3:
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 2;
  }
  return uVar1;
}



/* 0x001ed58c _Unwind_VRS_Set */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001fd596) */
/* WARNING: Removing unreachable block (ram,0x001fd596) */

undefined4
_Unwind_VRS_Set(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = 2;
    if ((param_4 == 0) && (param_3 < 0x10)) {
      *(undefined4 *)(param_1 + param_3 * 4 + 4) = *param_5;
      uVar1 = 0;
    }
    break;
  case 1:
  case 3:
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 2;
  }
  return uVar1;
}



/* 0x001ed5d8 __gnu_Unwind_Backtrace */

int __gnu_Unwind_Backtrace(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_250 [16];
  code *local_240;
  undefined4 local_1f8;
  undefined1 auStack_1f4 [60];
  undefined4 local_1b8;
  
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_3 + 0x3c);
  memcpy(auStack_1f4,(void *)(param_3 + 4),0x40);
  local_1f8 = 0xffffffff;
  do {
    iVar1 = FUN_001fd270(auStack_250,local_1b8);
    if (iVar1 != 0) break;
    FUN_001fd5c0(&local_1f8,0xc,auStack_250);
    iVar1 = (*param_1)(&local_1f8,param_2);
    if (iVar1 != 0) break;
    iVar1 = (*local_240)(8,auStack_250,&local_1f8);
    if (iVar1 == 5) goto LAB_001fd632;
  } while (iVar1 != 9);
  iVar1 = 9;
LAB_001fd632:
  FUN_001fd310(&local_1f8);
  return iVar1;
}



/* 0x001ed8c8 __aeabi_unwind_cpp_pr0 */

void __aeabi_unwind_cpp_pr0(void)

{
  FUN_001fd648();
  return;
}



/* 0x001ed8d2 __aeabi_unwind_cpp_pr1 */

void __aeabi_unwind_cpp_pr1(void)

{
  FUN_001fd648();
  return;
}



/* 0x001ed8dc __aeabi_unwind_cpp_pr2 */

void __aeabi_unwind_cpp_pr2(void)

{
  FUN_001fd648();
  return;
}



/* 0x001ed8e6 _Unwind_VRS_Pop */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x001fd8f8) */
/* WARNING: Removing unreachable block (ram,0x001fd8f8) */

undefined4 _Unwind_VRS_Pop(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  int local_130;
  int local_124;
  undefined4 auStack_120 [32];
  undefined4 local_a0 [35];
  
  switch(param_2) {
  case 0:
    if (param_4 != 0) {
      return 2;
    }
    puVar4 = (uint *)param_1[0xe];
    uVar5 = 0;
    do {
      if ((param_3 & 0xffff & 1 << (uVar5 & 0xff)) != 0) {
        uVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        param_1[uVar5 + 1] = uVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x10);
    if ((int)(param_3 << 0x12) < 0) {
      return 0;
    }
    param_1[0xe] = (uint)puVar4;
    return 0;
  case 1:
    break;
  default:
    return 2;
  case 3:
    if (param_4 != 3) {
      return 2;
    }
    uVar5 = param_3 & 0xffff;
    if (0x10 < uVar5 + (param_3 >> 0x10)) {
      return 2;
    }
    if ((*param_1 & 8) != 0) {
      *param_1 = *param_1 & 0xfffffff7;
      __gnu_Unwind_Save_WMMXD(param_1 + 0x54);
    }
    __gnu_Unwind_Save_WMMXD(local_a0);
    puVar1 = (undefined4 *)param_1[0xe];
    iVar8 = uVar5 * 2;
    puVar2 = puVar1;
    while (bVar9 = iVar8 != 0, iVar8 = iVar8 + -1, bVar9) {
      *(undefined4 *)((int)local_a0 + ((param_3 >> 0x10) * 8 - (int)puVar1) + (int)puVar2) = *puVar2
      ;
      puVar2 = puVar2 + 1;
    }
    param_1[0xe] = (uint)(puVar1 + uVar5 * 2);
    __gnu_Unwind_Restore_WMMXD(local_a0);
    return 0;
  case 4:
    if (param_4 != 0) {
      return 2;
    }
    if (0x10 < param_3) {
      return 2;
    }
    if ((*param_1 & 0x10) != 0) {
      *param_1 = *param_1 & 0xffffffef;
      __gnu_Unwind_Save_WMMXC(param_1 + 0x74);
    }
    __gnu_Unwind_Save_WMMXC(local_a0);
    puVar2 = (undefined4 *)param_1[0xe];
    uVar5 = 0;
    do {
      if ((param_3 & 1 << (uVar5 & 0xff)) != 0) {
        uVar7 = *puVar2;
        puVar2 = puVar2 + 1;
        local_a0[uVar5] = uVar7;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 4);
    param_1[0xe] = (uint)puVar2;
    __gnu_Unwind_Restore_WMMXC(local_a0);
    return 0;
  }
  if ((param_4 & 0xfffffffb) != 1) {
    return 2;
  }
  uVar6 = param_3 >> 0x10;
  param_3 = param_3 & 0xffff;
  uVar5 = param_3 + uVar6;
  if (param_4 == 1) {
    if (0x10 < uVar5) {
      return 2;
    }
    if (0xf < uVar6) {
      return 2;
    }
LAB_001fda02:
    uVar5 = 0;
LAB_001fda04:
    uVar3 = *param_1;
    if ((uVar3 & 1) != 0) {
      *param_1 = uVar3 & 0xfffffffe;
      if (param_4 == 5) {
        *param_1 = uVar3 & 0xfffffffe | 2;
        __gnu_Unwind_Save_VFP_D();
      }
      else {
        *param_1 = uVar3 & 0xfffffffc;
        __gnu_Unwind_Save_VFP(param_1 + 0x12);
      }
    }
  }
  else {
    if (0x20 < uVar5) {
      return 2;
    }
    if (uVar6 < 0x10) {
      if (uVar5 < 0x11) goto LAB_001fda02;
      uVar5 = uVar5 - 0x10;
    }
    else {
      uVar5 = param_3;
      if (param_3 == 0) goto LAB_001fda84;
    }
    if (param_4 != 5) {
      return 2;
    }
    if (uVar6 < 0x10) goto LAB_001fda04;
  }
  if ((uVar5 != 0) && ((*param_1 & 4) != 0)) {
    *param_1 = *param_1 & 0xfffffffb;
    __gnu_Unwind_Save_VFP_D_16_to_31(param_1 + 0x34);
  }
  if (param_4 == 1) {
    __gnu_Unwind_Save_VFP(local_a0);
    if (uVar5 == 0) goto LAB_001fda84;
  }
  else {
    if (uVar6 < 0x10) {
      __gnu_Unwind_Save_VFP_D(local_a0);
    }
    if (uVar5 == 0) goto LAB_001fda84;
    __gnu_Unwind_Save_VFP_D_16_to_31(auStack_120);
  }
  param_3 = 0x10 - uVar6;
LAB_001fda84:
  puVar2 = (undefined4 *)param_1[0xe];
  if (0 < (int)param_3) {
    local_124 = param_3 << 1;
    puVar1 = puVar2;
    while (bVar9 = local_124 != 0, local_124 = local_124 + -1, bVar9) {
      *(undefined4 *)((int)local_a0 + (uVar6 * 8 - (int)puVar2) + (int)puVar1) = *puVar1;
      puVar1 = puVar1 + 1;
    }
    puVar2 = puVar2 + param_3 * 2;
  }
  if (uVar5 != 0) {
    uVar3 = uVar6;
    if (uVar6 < 0x10) {
      uVar3 = 0x10;
    }
    local_130 = 0;
    do {
      auStack_120[(uVar3 - 0x10) * 2 + local_130] = puVar2[local_130];
      local_130 = local_130 + 1;
    } while (local_130 != uVar5 << 1);
    puVar2 = puVar2 + local_130;
  }
  if (param_4 == 1) {
    puVar2 = puVar2 + 1;
  }
  param_1[0xe] = (uint)puVar2;
  if (param_4 == 1) {
    __gnu_Unwind_Restore_VFP(local_a0);
  }
  else {
    if (uVar6 < 0x10) {
      __gnu_Unwind_Restore_VFP_D(local_a0);
    }
    if (uVar5 != 0) {
      __gnu_Unwind_Restore_VFP_D_16_to_31(auStack_120);
    }
  }
  return 0;
}



/* 0x001edb34 restore_core_regs */

undefined8 restore_core_regs(undefined8 *param_1)

{
  return *param_1;
}



/* 0x001edb48 __gnu_Unwind_Restore_VFP */

void __gnu_Unwind_Restore_VFP(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_load(0xb,in_cr0,param_1);
  return;
}



/* 0x001edb50 __gnu_Unwind_Save_VFP */

void __gnu_Unwind_Save_VFP(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_store(0xb,in_cr0,param_1);
  return;
}



/* 0x001edb58 __gnu_Unwind_Restore_VFP_D */

void __gnu_Unwind_Restore_VFP_D(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_load(0xb,in_cr0,param_1);
  return;
}



/* 0x001edb60 __gnu_Unwind_Save_VFP_D */

void __gnu_Unwind_Save_VFP_D(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_store(0xb,in_cr0,param_1);
  return;
}



/* 0x001edb68 __gnu_Unwind_Restore_VFP_D_16_to_31 */

void __gnu_Unwind_Restore_VFP_D_16_to_31(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_loadlong(0xb,in_cr0,param_1);
  return;
}



/* 0x001edb70 __gnu_Unwind_Save_VFP_D_16_to_31 */

void __gnu_Unwind_Save_VFP_D_16_to_31(undefined4 param_1)

{
  undefined4 in_cr0;
  
  coprocessor_storelong(0xb,in_cr0,param_1);
  return;
}



/* 0x001edb78 __gnu_Unwind_Restore_WMMXD */

int __gnu_Unwind_Restore_WMMXD(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_loadlong(1,in_cr0,param_1);
  coprocessor_loadlong(1,in_cr1,param_1 + 8);
  coprocessor_loadlong(1,in_cr2,param_1 + 0x10);
  coprocessor_loadlong(1,in_cr3,param_1 + 0x18);
  coprocessor_loadlong(1,in_cr4,param_1 + 0x20);
  coprocessor_loadlong(1,in_cr5,param_1 + 0x28);
  coprocessor_loadlong(1,in_cr6,param_1 + 0x30);
  coprocessor_loadlong(1,in_cr7,param_1 + 0x38);
  coprocessor_loadlong(1,in_cr8,param_1 + 0x40);
  coprocessor_loadlong(1,in_cr9,param_1 + 0x48);
  coprocessor_loadlong(1,in_cr10,param_1 + 0x50);
  coprocessor_loadlong(1,in_cr11,param_1 + 0x58);
  coprocessor_loadlong(1,in_cr12,param_1 + 0x60);
  coprocessor_loadlong(1,in_cr13,param_1 + 0x68);
  coprocessor_loadlong(1,in_cr14,param_1 + 0x70);
  coprocessor_loadlong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}



/* 0x001edbbc __gnu_Unwind_Save_WMMXD */

int __gnu_Unwind_Save_WMMXD(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_storelong(1,in_cr0,param_1);
  coprocessor_storelong(1,in_cr1,param_1 + 8);
  coprocessor_storelong(1,in_cr2,param_1 + 0x10);
  coprocessor_storelong(1,in_cr3,param_1 + 0x18);
  coprocessor_storelong(1,in_cr4,param_1 + 0x20);
  coprocessor_storelong(1,in_cr5,param_1 + 0x28);
  coprocessor_storelong(1,in_cr6,param_1 + 0x30);
  coprocessor_storelong(1,in_cr7,param_1 + 0x38);
  coprocessor_storelong(1,in_cr8,param_1 + 0x40);
  coprocessor_storelong(1,in_cr9,param_1 + 0x48);
  coprocessor_storelong(1,in_cr10,param_1 + 0x50);
  coprocessor_storelong(1,in_cr11,param_1 + 0x58);
  coprocessor_storelong(1,in_cr12,param_1 + 0x60);
  coprocessor_storelong(1,in_cr13,param_1 + 0x68);
  coprocessor_storelong(1,in_cr14,param_1 + 0x70);
  coprocessor_storelong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}



/* 0x001edc00 __gnu_Unwind_Restore_WMMXC */

int __gnu_Unwind_Restore_WMMXC(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_load2(1,in_cr8,param_1);
  coprocessor_load2(1,in_cr9,param_1 + 4);
  coprocessor_load2(1,in_cr10,param_1 + 8);
  coprocessor_load2(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}



/* 0x001edc14 __gnu_Unwind_Save_WMMXC */

int __gnu_Unwind_Save_WMMXC(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_store2(1,in_cr8,param_1);
  coprocessor_store2(1,in_cr9,param_1 + 4);
  coprocessor_store2(1,in_cr10,param_1 + 8);
  coprocessor_store2(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}



/* 0x001edc28 ___Unwind_RaiseException */

void ___Unwind_RaiseException
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  (*(code *)&LAB_001fdc48)(param_1,&uStack_44,param_3,0,param_3);
  return;
}



/* 0x001edc54 ___Unwind_Resume */

void ___Unwind_Resume(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  (*(code *)&LAB_001fdc74)(param_1,&uStack_44,param_3,0,param_3);
  return;
}



/* 0x001edc80 ___Unwind_Resume_or_Rethrow */

void ___Unwind_Resume_or_Rethrow
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  (*(code *)&LAB_001fdca0)(param_1,&uStack_44,param_3,0,param_3);
  return;
}



/* 0x001edcac _Unwind_ForcedUnwind */

void _Unwind_ForcedUnwind(void)

{
  (*(code *)&LAB_001fdccc)();
  return;
}



/* 0x001edcd8 _Unwind_Backtrace */

void _Unwind_Backtrace(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  (*(code *)&LAB_001fdcf8)(param_1,param_2,&uStack_44,0,param_3);
  return;
}



/* 0x001edd54 __gnu_unwind_execute */

undefined4 __gnu_unwind_execute(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int local_1c [2];
  
  bVar1 = false;
LAB_001fdd60:
  do {
    while( true ) {
      uVar2 = FUN_001fdd04(param_2);
      if (uVar2 == 0xb0) {
        if (!bVar1) {
          _Unwind_VRS_Get(param_1,0,0xe,0,local_1c);
          _Unwind_VRS_Set(param_1,0,0xf,0,local_1c);
          return 0;
        }
        return 0;
      }
      if ((uVar2 & 0x80) != 0) break;
      _Unwind_VRS_Get(param_1,0,0xd,0,local_1c);
      iVar6 = (uVar2 & 0x3f) * 4 + 4;
      if ((int)(uVar2 << 0x19) < 0) {
        iVar6 = -iVar6;
      }
      local_1c[0] = local_1c[0] + iVar6;
LAB_001fde3c:
      _Unwind_VRS_Set(param_1,0,0xd,0,local_1c);
    }
    uVar4 = uVar2 & 0xf0;
    if (uVar4 == 0x80) {
      uVar4 = FUN_001fdd04(param_2);
      uVar4 = uVar2 << 8 | uVar4;
      if (uVar4 == 0x8000) {
        return 9;
      }
      iVar6 = _Unwind_VRS_Pop(param_1,0,(uVar4 & 0xfff) << 4,0);
      if (iVar6 != 0) {
        return 9;
      }
      if ((uVar4 & 0x800) != 0) {
        bVar1 = true;
      }
      goto LAB_001fdd60;
    }
    if (uVar4 == 0x90) {
      if ((uVar2 & 0xd) == 0xd) {
        return 9;
      }
      _Unwind_VRS_Get(param_1,0,uVar2 & 0xf,0,local_1c);
      goto LAB_001fde3c;
    }
    if (uVar4 == 0xa0) {
      uVar4 = 0xff0 >> (~uVar2 & 7) & 0xff0;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x4000;
      }
      uVar3 = 0;
LAB_001fdf6c:
      uVar5 = uVar3;
    }
    else if (uVar4 == 0xb0) {
      if (uVar2 != 0xb1) {
        if (uVar2 == 0xb2) {
          _Unwind_VRS_Get(param_1,0,0xd,0,local_1c);
          uVar2 = FUN_001fdd04(param_2);
          uVar4 = 2;
          while ((uVar2 & 0x80) != 0) {
            local_1c[0] = local_1c[0] + ((uVar2 & 0x7f) << (uVar4 & 0xff));
            uVar4 = uVar4 + 7;
            uVar2 = FUN_001fdd04(param_2);
          }
          local_1c[0] = local_1c[0] + 0x204 + ((uVar2 & 0x7f) << (uVar4 & 0xff));
          goto LAB_001fde3c;
        }
        if (uVar2 == 0xb3) {
          uVar2 = FUN_001fdd04(param_2);
          uVar4 = (uVar2 & 0xf) + 1 | (uVar2 & 0xf0) << 0xc;
        }
        else {
          if ((uVar2 & 0xfc) == 0xb4) {
            return 9;
          }
          uVar4 = (uVar2 & 7) + 1 | 0x80000;
        }
        uVar3 = 1;
        goto LAB_001fdf6c;
      }
      uVar4 = FUN_001fdd04(param_2);
      if (uVar4 == 0) {
        return 9;
      }
      if ((uVar4 & 0xf0) != 0) {
        return 9;
      }
      uVar3 = 0;
      uVar5 = 0;
    }
    else {
      if (uVar4 == 0xc0) {
        if (uVar2 == 0xc6) {
          uVar2 = FUN_001fdd04(param_2);
          uVar4 = (uVar2 & 0xf) + 1 | (uVar2 & 0xf0) << 0xc;
        }
        else {
          if (uVar2 == 199) {
            uVar4 = FUN_001fdd04(param_2);
            if (uVar4 == 0) {
              return 9;
            }
            if ((uVar4 & 0xf0) != 0) {
              return 9;
            }
            uVar3 = 4;
            uVar5 = 0;
            goto LAB_001fdfd2;
          }
          if ((uVar2 & 0xf8) != 0xc0) {
            if (uVar2 == 200) {
              uVar2 = FUN_001fdd04(param_2);
              uVar4 = ((uVar2 & 0xf0) + 0x10) * 0x1000 | (uVar2 & 0xf) + 1;
            }
            else {
              if (uVar2 != 0xc9) {
                return 9;
              }
              uVar2 = FUN_001fdd04(param_2);
              uVar4 = (uVar2 & 0xf) + 1 | (uVar2 & 0xf0) << 0xc;
            }
            goto LAB_001fdfcc;
          }
          uVar4 = (uVar2 & 0xf) + 1 | 0xa0000;
        }
        uVar3 = 3;
        goto LAB_001fdf6c;
      }
      if ((uVar2 & 0xf8) != 0xd0) {
        return 9;
      }
      uVar4 = (uVar2 & 7) + 1 | 0x80000;
LAB_001fdfcc:
      uVar3 = 1;
      uVar5 = 5;
    }
LAB_001fdfd2:
    iVar6 = _Unwind_VRS_Pop(param_1,uVar3,uVar4,uVar5);
    if (iVar6 != 0) {
      return 9;
    }
  } while( true );
}



/* 0x001edfe4 __gnu_unwind_frame */

void __gnu_unwind_frame(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_a;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  local_14 = *(int *)(iVar1 + 4) << 8;
  local_10 = iVar1 + 8;
  uStack_a = (undefined2)((uint)param_4 >> 0x10);
  _local_c = CONCAT11(*(undefined1 *)(iVar1 + 7),3);
  __gnu_unwind_execute(param_2,&local_14,*(undefined1 *)(iVar1 + 7),&local_14,param_1);
  return;
}



/* 0x001ee00a _Unwind_GetRegionStart */

undefined4 _Unwind_GetRegionStart(void)

{
  int iVar1;
  
  iVar1 = FUN_001fdd4c();
  return *(undefined4 *)(iVar1 + 0x48);
}



/* 0x001ee014 _Unwind_GetLanguageSpecificData */

int _Unwind_GetLanguageSpecificData(void)

{
  int iVar1;
  
  iVar1 = FUN_001fdd4c();
  return *(int *)(iVar1 + 0x4c) + 4 + (*(byte *)(*(int *)(iVar1 + 0x4c) + 7) + 1) * 4;
}



/* 0x001ee028 _Unwind_GetDataRelBase */

void _Unwind_GetDataRelBase(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001ee02e _Unwind_GetTextRelBase */

void _Unwind_GetTextRelBase(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001ee034 __divdi3 */

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint local_34;
  uint local_30;
  uint local_28;
  uint local_24;
  
  local_24 = 0;
  local_30 = param_1;
  if ((int)param_2 < 0) {
    local_30 = -param_1;
    param_2 = -(uint)(param_1 != 0) - param_2;
    local_24 = 0xffffffff;
  }
  if ((int)param_4 < 0) {
    bVar12 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar12 - param_4;
    local_24 = ~local_24;
  }
  local_28 = local_30;
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = __udivsi3(1,0);
      }
      uVar11 = __clzsi2(param_3);
      if (uVar11 == 0) {
        iVar3 = param_2 - param_3;
        uVar11 = 1;
      }
      else {
        uVar4 = param_2 >> (0x20 - uVar11 & 0xff);
        param_3 = param_3 << (uVar11 & 0xff);
        uVar6 = local_30 >> (0x20 - uVar11 & 0xff) | param_2 << (uVar11 & 0xff);
        uVar7 = param_3 >> 0x10;
        local_28 = local_30 << (uVar11 & 0xff);
        iVar3 = __udivsi3(uVar4,uVar7);
        uVar2 = iVar3 * (param_3 & 0xffff);
        __aeabi_uidivmod(uVar4,uVar7);
        uVar11 = extraout_r1_01 << 0x10 | uVar6 >> 0x10;
        iVar10 = iVar3;
        if (uVar11 < uVar2) {
          uVar11 = uVar11 + param_3;
          iVar10 = iVar3 + -1;
          if ((param_3 <= uVar11) && (uVar11 < uVar2)) {
            uVar11 = uVar11 + param_3;
            iVar10 = iVar3 + -2;
          }
        }
        uVar4 = __udivsi3(uVar11 - uVar2,uVar7);
        uVar8 = uVar4 * (param_3 & 0xffff);
        __aeabi_uidivmod(uVar11 - uVar2,uVar7);
        uVar6 = extraout_r1_02 << 0x10 | uVar6 & 0xffff;
        uVar11 = uVar4;
        if (uVar6 < uVar8) {
          uVar6 = uVar6 + param_3;
          uVar11 = uVar4 - 1;
          if ((param_3 <= uVar6) && (uVar6 < uVar8)) {
            uVar6 = uVar6 + param_3;
            uVar11 = uVar4 - 2;
          }
        }
        iVar3 = uVar6 - uVar8;
        uVar11 = iVar10 << 0x10 | uVar11;
      }
      uVar2 = param_3 >> 0x10;
      iVar1 = __udivsi3(iVar3,uVar2);
      uVar4 = iVar1 * (param_3 & 0xffff);
      __aeabi_uidivmod(iVar3,uVar2);
      uVar6 = extraout_r1_03 << 0x10 | local_28 >> 0x10;
      iVar10 = iVar1;
      if (uVar6 < uVar4) {
        uVar6 = uVar6 + param_3;
        iVar10 = iVar1 + -1;
        if ((param_3 <= uVar6) && (uVar6 < uVar4)) {
          uVar6 = uVar6 + param_3;
          iVar10 = iVar1 + -2;
        }
      }
      uVar7 = __udivsi3(uVar6 - uVar4,uVar2);
      uVar8 = uVar7 * (param_3 & 0xffff);
      __aeabi_uidivmod(uVar6 - uVar4,uVar2);
      uVar2 = extraout_r1_04 << 0x10 | local_28 & 0xffff;
      uVar6 = uVar7;
      if (uVar2 < uVar8) {
        uVar2 = uVar2 + param_3;
        uVar6 = uVar7 - 1;
        if ((param_3 <= uVar2) && (uVar2 < uVar8)) {
          uVar6 = uVar7 - 2;
        }
      }
      uVar6 = uVar6 | iVar10 << 0x10;
      goto LAB_001fe38a;
    }
    uVar11 = __clzsi2(param_3);
    local_34 = param_2;
    if (uVar11 != 0) {
      local_34 = local_30 >> (0x20 - uVar11 & 0xff) | param_2 << (uVar11 & 0xff);
      param_3 = param_3 << (uVar11 & 0xff);
      local_28 = local_30 << (uVar11 & 0xff);
    }
    uVar2 = param_3 >> 0x10;
    iVar10 = __udivsi3(local_34,uVar2);
    uVar6 = iVar10 * (param_3 & 0xffff);
    __aeabi_uidivmod(local_34,uVar2);
    uVar11 = extraout_r1 << 0x10 | local_28 >> 0x10;
    local_30 = iVar10;
    if (uVar11 < uVar6) {
      local_30 = iVar10 + -1;
      uVar11 = uVar11 + param_3;
      if ((param_3 <= uVar11) && (uVar11 < uVar6)) {
        local_30 = iVar10 + -2;
        uVar11 = uVar11 + param_3;
      }
    }
    uVar4 = __udivsi3(uVar11 - uVar6,uVar2);
    uVar7 = uVar4 * (param_3 & 0xffff);
    __aeabi_uidivmod(uVar11 - uVar6,uVar2);
    uVar11 = extraout_r1_00 << 0x10 | local_28 & 0xffff;
    uVar6 = uVar4;
    if (uVar11 < uVar7) {
      uVar11 = uVar11 + param_3;
      uVar6 = uVar4 - 1;
      if ((param_3 <= uVar11) && (uVar11 < uVar7)) {
        uVar6 = uVar4 - 2;
      }
    }
    uVar6 = uVar6 | local_30 << 0x10;
  }
  else {
    if (param_2 < param_4) {
      uVar11 = 0;
      uVar6 = 0;
      goto LAB_001fe38a;
    }
    uVar2 = __clzsi2(param_4);
    if (uVar2 == 0) {
      uVar11 = 0;
      if (param_4 < param_2) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)(param_3 <= local_30);
      }
      goto LAB_001fe38a;
    }
    uVar11 = 0x20 - uVar2;
    uVar8 = param_4 << (uVar2 & 0xff) | param_3 >> (uVar11 & 0xff);
    param_3 = param_3 << (uVar2 & 0xff);
    uVar9 = param_2 >> (uVar11 & 0xff);
    uVar6 = local_30 >> (uVar11 & 0xff) | param_2 << (uVar2 & 0xff);
    uVar4 = uVar8 >> 0x10;
    iVar3 = __udivsi3(uVar9,uVar4);
    uVar7 = iVar3 * (uVar8 & 0xffff);
    __aeabi_uidivmod(uVar9,uVar4);
    uVar11 = extraout_r1_05 << 0x10 | uVar6 >> 0x10;
    iVar10 = iVar3;
    if (uVar11 < uVar7) {
      uVar11 = uVar11 + uVar8;
      iVar10 = iVar3 + -1;
      if ((uVar8 <= uVar11) && (uVar11 < uVar7)) {
        uVar11 = uVar11 + uVar8;
        iVar10 = iVar3 + -2;
      }
    }
    uVar9 = __udivsi3(uVar11 - uVar7,uVar4);
    uVar5 = uVar9 * (uVar8 & 0xffff);
    __aeabi_uidivmod(uVar11 - uVar7,uVar4);
    uVar4 = extraout_r1_06 << 0x10 | uVar6 & 0xffff;
    uVar11 = uVar9;
    if (uVar4 < uVar5) {
      uVar4 = uVar4 + uVar8;
      uVar11 = uVar9 - 1;
      if ((uVar8 <= uVar4) && (uVar4 < uVar5)) {
        uVar4 = uVar4 + uVar8;
        uVar11 = uVar9 - 2;
      }
    }
    uVar6 = uVar11 | iVar10 << 0x10;
    uVar8 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    uVar7 = (uVar11 & 0xffff) * param_3;
    param_3 = (uVar6 >> 0x10) * param_3;
    iVar10 = (uVar6 >> 0x10) * uVar8;
    uVar8 = param_3 + uVar8 * (uVar11 & 0xffff) + (uVar7 >> 0x10);
    if (uVar8 < param_3) {
      iVar10 = iVar10 + 0x10000;
    }
    uVar9 = iVar10 + (uVar8 >> 0x10);
    if ((uVar9 <= uVar4 - uVar5) &&
       ((uVar11 = 0, uVar9 != uVar4 - uVar5 ||
        (uVar8 * 0x10000 + (uVar7 & 0xffff) <= local_30 << (uVar2 & 0xff))))) goto LAB_001fe38a;
    uVar6 = uVar6 - 1;
  }
  uVar11 = 0;
LAB_001fe38a:
  if (local_24 != 0) {
    bVar12 = uVar6 != 0;
    uVar6 = -uVar6;
    uVar11 = -(uint)bVar12 - uVar11;
  }
  return CONCAT44(uVar11,uVar6);
}



/* 0x001ee3a2 __udivdi3 */

undefined8 __udivdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint local_34;
  int local_30;
  uint local_28;
  
  if (param_4 == 0) {
    local_28 = param_1;
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = __udivsi3(1,0);
      }
      uVar5 = __clzsi2(param_3);
      if (uVar5 == 0) {
        iVar10 = param_2 - param_3;
        uVar5 = 1;
      }
      else {
        uVar3 = param_2 >> (0x20 - uVar5 & 0xff);
        uVar1 = param_1 >> (0x20 - uVar5 & 0xff) | param_2 << (uVar5 & 0xff);
        param_3 = param_3 << (uVar5 & 0xff);
        uVar8 = param_3 >> 0x10;
        local_28 = param_1 << (uVar5 & 0xff);
        iVar10 = __udivsi3(uVar3,uVar8);
        uVar5 = iVar10 * (param_3 & 0xffff);
        __aeabi_uidivmod(uVar3,uVar8);
        uVar3 = extraout_r1_01 << 0x10 | uVar1 >> 0x10;
        local_30 = iVar10;
        if (uVar3 < uVar5) {
          local_30 = iVar10 + -1;
          uVar3 = uVar3 + param_3;
          if ((param_3 <= uVar3) && (uVar3 < uVar5)) {
            local_30 = iVar10 + -2;
            uVar3 = uVar3 + param_3;
          }
        }
        uVar6 = __udivsi3(uVar3 - uVar5,uVar8);
        uVar7 = uVar6 * (param_3 & 0xffff);
        __aeabi_uidivmod(uVar3 - uVar5,uVar8);
        uVar3 = extraout_r1_02 << 0x10 | uVar1 & 0xffff;
        uVar5 = uVar6;
        if (uVar3 < uVar7) {
          uVar3 = uVar3 + param_3;
          uVar5 = uVar6 - 1;
          if ((param_3 <= uVar3) && (uVar3 < uVar7)) {
            uVar5 = uVar6 - 2;
            uVar3 = uVar3 + param_3;
          }
        }
        iVar10 = uVar3 - uVar7;
        uVar5 = local_30 << 0x10 | uVar5;
      }
      uVar8 = param_3 >> 0x10;
      iVar2 = __udivsi3(iVar10,uVar8);
      uVar1 = iVar2 * (param_3 & 0xffff);
      __aeabi_uidivmod(iVar10,uVar8);
      uVar3 = extraout_r1_03 << 0x10 | local_28 >> 0x10;
      iVar10 = iVar2;
      if (uVar3 < uVar1) {
        uVar3 = uVar3 + param_3;
        iVar10 = iVar2 + -1;
        if ((param_3 <= uVar3) && (uVar3 < uVar1)) {
          uVar3 = uVar3 + param_3;
          iVar10 = iVar2 + -2;
        }
      }
      uVar6 = __udivsi3(uVar3 - uVar1,uVar8);
      uVar7 = uVar6 * (param_3 & 0xffff);
      __aeabi_uidivmod(uVar3 - uVar1,uVar8);
      uVar1 = extraout_r1_04 << 0x10 | local_28 & 0xffff;
      uVar3 = uVar6;
      if (uVar1 < uVar7) {
        uVar1 = uVar1 + param_3;
        uVar3 = uVar6 - 1;
        if ((param_3 <= uVar1) && (uVar1 < uVar7)) {
          uVar3 = uVar6 - 2;
        }
      }
      uVar3 = iVar10 << 0x10 | uVar3;
      goto LAB_001fe6da;
    }
    uVar5 = __clzsi2(param_3);
    local_34 = param_2;
    if (uVar5 != 0) {
      local_34 = param_1 >> (0x20 - uVar5 & 0xff) | param_2 << (uVar5 & 0xff);
      param_3 = param_3 << (uVar5 & 0xff);
      local_28 = param_1 << (uVar5 & 0xff);
    }
    uVar1 = param_3 >> 0x10;
    iVar10 = __udivsi3(local_34,uVar1);
    uVar5 = iVar10 * (param_3 & 0xffff);
    __aeabi_uidivmod(local_34,uVar1);
    uVar3 = extraout_r1 << 0x10 | local_28 >> 0x10;
    local_30 = iVar10;
    if (uVar3 < uVar5) {
      local_30 = iVar10 + -1;
      uVar3 = uVar3 + param_3;
      if ((param_3 <= uVar3) && (uVar3 < uVar5)) {
        local_30 = iVar10 + -2;
        uVar3 = uVar3 + param_3;
      }
    }
    uVar8 = __udivsi3(uVar3 - uVar5,uVar1);
    uVar6 = uVar8 * (param_3 & 0xffff);
    __aeabi_uidivmod(uVar3 - uVar5,uVar1);
    uVar5 = extraout_r1_00 << 0x10 | local_28 & 0xffff;
    uVar3 = uVar8;
    if (uVar5 < uVar6) {
      uVar5 = uVar5 + param_3;
      uVar3 = uVar8 - 1;
      if ((param_3 <= uVar5) && (uVar5 < uVar6)) {
        uVar3 = uVar8 - 2;
      }
    }
    uVar3 = local_30 << 0x10 | uVar3;
  }
  else {
    if (param_2 < param_4) {
      uVar5 = 0;
      uVar3 = 0;
      goto LAB_001fe6da;
    }
    uVar1 = __clzsi2(param_4);
    if (uVar1 == 0) {
      uVar5 = 0;
      if (param_4 < param_2) {
        uVar3 = 1;
      }
      else {
        uVar3 = (uint)(param_3 <= param_1);
      }
      goto LAB_001fe6da;
    }
    uVar5 = 0x20 - uVar1;
    uVar8 = param_3 << (uVar1 & 0xff);
    uVar9 = param_2 >> (uVar5 & 0xff);
    uVar11 = param_3 >> (uVar5 & 0xff) | param_4 << (uVar1 & 0xff);
    uVar3 = param_1 >> (uVar5 & 0xff) | param_2 << (uVar1 & 0xff);
    uVar6 = uVar11 >> 0x10;
    iVar2 = __udivsi3(uVar9,uVar6);
    uVar7 = iVar2 * (uVar11 & 0xffff);
    __aeabi_uidivmod(uVar9,uVar6);
    uVar5 = extraout_r1_05 << 0x10 | uVar3 >> 0x10;
    iVar10 = iVar2;
    if (uVar5 < uVar7) {
      uVar5 = uVar5 + uVar11;
      iVar10 = iVar2 + -1;
      if ((uVar11 <= uVar5) && (uVar5 < uVar7)) {
        uVar5 = uVar5 + uVar11;
        iVar10 = iVar2 + -2;
      }
    }
    uVar9 = __udivsi3(uVar5 - uVar7,uVar6);
    uVar4 = uVar9 * (uVar11 & 0xffff);
    __aeabi_uidivmod(uVar5 - uVar7,uVar6);
    uVar6 = extraout_r1_06 << 0x10 | uVar3 & 0xffff;
    uVar5 = uVar9;
    if (uVar6 < uVar4) {
      uVar6 = uVar6 + uVar11;
      uVar5 = uVar9 - 1;
      if ((uVar11 <= uVar6) && (uVar6 < uVar4)) {
        uVar6 = uVar6 + uVar11;
        uVar5 = uVar9 - 2;
      }
    }
    uVar3 = iVar10 << 0x10 | uVar5;
    uVar7 = uVar8 >> 0x10;
    uVar8 = uVar8 & 0xffff;
    uVar9 = (uVar5 & 0xffff) * uVar8;
    uVar8 = (uVar3 >> 0x10) * uVar8;
    iVar10 = uVar7 * (uVar3 >> 0x10);
    uVar7 = uVar8 + uVar7 * (uVar5 & 0xffff) + (uVar9 >> 0x10);
    if (uVar7 < uVar8) {
      iVar10 = iVar10 + 0x10000;
    }
    uVar8 = iVar10 + (uVar7 >> 0x10);
    if ((uVar8 <= uVar6 - uVar4) &&
       ((uVar5 = 0, uVar8 != uVar6 - uVar4 ||
        (uVar7 * 0x10000 + (uVar9 & 0xffff) <= param_1 << (uVar1 & 0xff))))) goto LAB_001fe6da;
    uVar3 = uVar3 - 1;
  }
  uVar5 = 0;
LAB_001fe6da:
  return CONCAT44(uVar5,uVar3);
}



/* 0x001ee6e0 __clzsi2 */

int __clzsi2(undefined4 param_1)

{
  return LZCOUNT(param_1);
}



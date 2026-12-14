/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001f2900 FT_New_Size */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_New_Size(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20290e;
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 == (int *)0x0) {
    return 0x24;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    return 0x22;
  }
  *param_2 = 0;
  uVar1 = *(undefined4 *)(param_1 + 100);
  iVar2 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
  piVar4 = (int *)ft_mem_alloc(uVar1,*(undefined4 *)(iVar2 + 0x28),local_20);
  iVar5 = 0;
  if ((local_20[0] == 0) && (iVar5 = ft_mem_alloc(uVar1,0xc,local_20), local_20[0] == 0)) {
    pcVar3 = *(code **)(iVar2 + 0x38);
    *piVar4 = param_1;
    piVar4[10] = 0;
    if ((pcVar3 == (code *)0x0) || (local_20[0] = (*pcVar3)(piVar4), local_20[0] == 0)) {
      *param_2 = (int)piVar4;
      *(int **)(iVar5 + 8) = piVar4;
      FT_List_Add(param_1 + 0x6c,iVar5);
      if (local_20[0] == 0) {
        return 0;
      }
    }
  }
  ft_mem_free(uVar1,iVar5);
  ft_mem_free(uVar1,piVar4);
  return local_20[0];
}



/* 0x001f2a30 FT_List_Insert */

void FT_List_Insert(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_2 = 0;
  param_2[1] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    param_1[1] = param_2;
    *param_1 = param_2;
    return;
  }
  *puVar1 = param_2;
  *param_1 = param_2;
  return;
}



/* 0x001f2a60 FT_List_Remove */

void FT_List_Remove(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  if (iVar1 == 0) {
    *param_1 = piVar2;
  }
  else {
    *(int **)(iVar1 + 4) = piVar2;
  }
  if (piVar2 == (int *)0x0) {
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  return;
}



/* 0x001f2a90 FT_Done_Size */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Done_Size(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    return 0x24;
  }
  iVar1 = *param_1;
  uVar3 = 0x23;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x60);
    uVar3 = 0x22;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 8);
      iVar4 = FT_List_Find(iVar1 + 0x6c,param_1);
      if (iVar4 == 0) {
        return 0x24;
      }
      FT_List_Remove(iVar1 + 0x6c,iVar4);
      ft_mem_free(uVar3,iVar4);
      if (*(int **)(iVar1 + 0x58) == param_1) {
        *(undefined4 *)(iVar1 + 0x58) = 0;
        if (*(int *)(iVar1 + 0x6c) != 0) {
          *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(*(int *)(iVar1 + 0x6c) + 8);
        }
      }
      FUN_002012f0(uVar3,param_1,iVar2);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* 0x001f2b60 FT_List_Up */

void FT_List_Up(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = piVar2;
    if (piVar2 == (int *)0x0) {
      param_1[1] = iVar1;
    }
    else {
      *piVar2 = iVar1;
    }
    puVar3 = (undefined4 *)*param_1;
    *param_2 = 0;
    param_2[1] = (int)puVar3;
    *puVar3 = param_2;
    *param_1 = param_2;
  }
  return;
}



/* 0x001f2ba0 FT_Set_Renderer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Set_Renderer(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x21;
  if ((param_1 != 0) && (iVar2 = 6, param_2 != 0)) {
    iVar3 = FT_List_Find(param_1 + 0x9c,param_2);
    iVar2 = 6;
    if (iVar3 != 0) {
      FT_List_Up(param_1 + 0x9c,iVar3);
      if (*(int *)(param_2 + 0x18) == 0x6f75746c) {
        *(int *)(param_1 + 0xa4) = param_2;
      }
      if (param_3 != 0) {
        pcVar1 = *(code **)(*(int *)(param_2 + 0x14) + 0x34);
        do {
          iVar2 = (*pcVar1)(param_2,*param_4,param_4[1]);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_4 = param_4 + 2;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* 0x001f2c60 FT_Render_Glyph_Internal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Render_Glyph_Internal(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  iVar3 = 0;
  uStack_14 = 0x202c6b;
  iVar2 = *(int *)(param_2 + 0x48);
  if (iVar2 != 0x62697473) {
    local_20[0] = 0;
    if (iVar2 == 0x6f75746c) {
      iVar2 = *(int *)(param_1 + 0xa4);
      local_20[0] = *(undefined4 *)(param_1 + 0x9c);
    }
    else {
      iVar2 = FT_Lookup_Renderer(param_1,iVar2,local_20);
    }
    if (iVar2 == 0) {
      iVar3 = 7;
    }
    else {
      bVar1 = false;
      while (iVar3 = (**(code **)(iVar2 + 0x44))(iVar2,param_2,param_3,0), iVar3 != 0) {
        if ((char)iVar3 != '\x13') {
          return iVar3;
        }
        iVar2 = FT_Lookup_Renderer(param_1,*(undefined4 *)(param_2 + 0x48),local_20);
        if (iVar2 == 0) {
          return iVar3;
        }
        bVar1 = true;
      }
      iVar3 = 0;
      if (bVar1) {
        FT_Set_Renderer(param_1,iVar2,0,0);
      }
    }
  }
  return iVar3;
}



/* 0x001f2d70 FT_Render_Glyph */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Render_Glyph(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 6;
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    uVar1 = FT_Render_Glyph_Internal
                      (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x60) + 4),param_1,param_2);
  }
  return uVar1;
}



/* 0x001f2dc0 FT_Load_Glyph */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Load_Glyph(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  byte bVar13;
  uint local_2c;
  
  bVar13 = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    return 0x23;
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    return 0x23;
  }
  puVar11 = (undefined4 *)(iVar2 + 0x18);
  ft_glyphslot_free_bitmap(iVar2);
  bVar12 = ((uint)puVar11 & 1) != 0;
  uVar10 = 0x20;
  if (bVar12) {
    *(undefined1 *)(iVar2 + 0x18) = 0;
    puVar11 = (undefined4 *)(iVar2 + 0x19);
    uVar10 = 0x1f;
  }
  if (((uint)puVar11 & 2) != 0) {
    *(undefined2 *)puVar11 = 0;
    uVar10 = uVar10 - 2;
    puVar11 = (undefined4 *)((int)puVar11 + 2);
  }
  for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar11 = 0;
    puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
  }
  if ((uVar10 & 2) != 0) {
    *(undefined2 *)puVar11 = 0;
    puVar11 = (undefined4 *)((int)puVar11 + 2);
  }
  if (bVar12) {
    *(undefined1 *)puVar11 = 0;
  }
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  iVar1 = iVar2 + 0x6c;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  *(undefined1 *)(iVar2 + 0x5e) = 0;
  puVar11 = *(undefined4 **)(param_1 + 0x60);
  *(undefined4 *)(iVar2 + 0x50) = 0;
  iVar5 = puVar11[1];
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  piVar3 = *(int **)(iVar5 + 0xa8);
  *(undefined4 *)(iVar2 + 100) = 0;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined4 *)(iVar2 + 0x80) = 0;
  *(undefined4 *)(iVar2 + 0x84) = 0;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  *(undefined4 *)(iVar2 + 0x8c) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  uVar10 = param_3 | 0x801;
  if ((param_3 & 0x400) == 0) {
    uVar10 = param_3;
  }
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x90) = 0;
  *(undefined4 *)(iVar2 + 0x94) = 0;
  param_3 = uVar10;
  if ((uVar10 & 1) != 0) {
    param_3 = uVar10 & 0xfffffffb | 10;
  }
  if ((((piVar3 == (int *)0x0) || ((param_3 & 0x8002) != 0)) ||
      ((*(uint *)*puVar11 & 0x300) != 0x100)) ||
     (uVar10 = *(uint *)(param_1 + 8), (uVar10 & 0x2000) != 0)) goto LAB_00202f3f;
  if ((param_3 & 0x800) == 0) {
    iVar5 = *(int *)(param_1 + 0x80);
    if (*(int *)(iVar5 + 0xc) == 0) {
      if (*(int *)(iVar5 + 4) != 0) goto LAB_0020308a;
    }
    else if (*(int *)(iVar5 + 4) == 0) goto LAB_0020308a;
LAB_00202f3f:
    iVar5 = (**(code **)(puVar11[5] + 0x50))(iVar2,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (*(int *)(iVar2 + 0x48) == 0x6f75746c) {
      iVar5 = FT_Outline_Check(iVar1);
      if (iVar5 != 0) {
        return iVar5;
      }
      if ((param_3 & 2) == 0) {
        if ((param_3 & 0x10) == 0) {
          uVar10 = *(uint *)(iVar2 + 0x20);
          *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xffffffc0;
          *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xffffffc0;
          iVar5 = *(int *)(iVar2 + 0x24);
          uVar9 = uVar10 & 0xffffffc0;
          *(uint *)(iVar2 + 0x20) = uVar9;
          *(uint *)(iVar2 + 0x18) = (*(int *)(iVar2 + 0x18) + uVar10 + 0x3f & 0xffffffc0) - uVar9;
          uVar10 = *(int *)(iVar2 + 0x24) + 0x3fU & 0xffffffc0;
          *(uint *)(iVar2 + 0x24) = uVar10;
          *(uint *)(iVar2 + 0x1c) = uVar10 - (iVar5 - *(int *)(iVar2 + 0x1c) & 0xffffffc0U);
        }
        else {
          *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xffffffc0;
          *(uint *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 0x3fU & 0xffffffc0;
          iVar5 = *(int *)(iVar2 + 0x2c);
          iVar6 = *(int *)(iVar2 + 0x30);
          uVar10 = *(uint *)(iVar2 + 0x2c) & 0xffffffc0;
          *(uint *)(iVar2 + 0x2c) = uVar10;
          *(uint *)(iVar2 + 0x18) = (iVar5 + *(int *)(iVar2 + 0x18) + 0x3fU & 0xffffffc0) - uVar10;
          uVar10 = *(uint *)(iVar2 + 0x30) & 0xffffffc0;
          *(uint *)(iVar2 + 0x30) = uVar10;
          *(uint *)(iVar2 + 0x1c) = (iVar6 + *(int *)(iVar2 + 0x1c) + 0x3fU & 0xffffffc0) - uVar10;
        }
        *(uint *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 0x20U & 0xffffffc0;
        *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 0x20U & 0xffffffc0;
      }
    }
  }
  else {
LAB_0020308a:
    if (((((param_3 & 0x20) == 0) && ((*(uint *)*puVar11 & 0x400) != 0)) &&
        ((((int)param_3 >> 0x10 & 0xfU) != 1 && (*(char *)(*(int *)(param_1 + 0x80) + 0x38) == '\0')
         ))) && ((((uVar10 & 8) == 0 || (*(int *)(param_1 + 0x2dc) == 0)) ||
                 (*(short *)(param_1 + 0x11e) != 0)))) goto LAB_00202f3f;
    if (((((uVar10 & 2) == 0) || ((param_3 & 8) != 0)) ||
        (iVar5 = (**(code **)(puVar11[5] + 0x50))
                           (iVar2,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
        iVar5 != 0)) || (*(int *)(iVar2 + 0x48) != 0x62697473)) {
      iVar5 = *(int *)(param_1 + 0x80);
      uVar8 = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      iVar6 = (**(code **)(*(int *)(*piVar3 + 0x14) + 0xc))
                        (piVar3,iVar2,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
      *(undefined4 *)(iVar5 + 0x1c) = uVar8;
      goto joined_r0x0020313a;
    }
  }
  iVar6 = 0;
joined_r0x0020313a:
  if ((param_3 & 0x10) == 0) {
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x28);
  }
  else {
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar2 + 0x34);
  }
  local_2c = param_3 & 0x800;
  if (((param_3 & 0x2000) == 0) && ((*(byte *)(param_1 + 8) & 1) != 0)) {
    iVar5 = *(int *)(param_1 + 0x58);
    uVar8 = FT_MulDiv(*(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar5 + 0x10),0x40);
    *(undefined4 *)(iVar2 + 0x38) = uVar8;
    uVar8 = FT_MulDiv(*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar5 + 0x14),0x40);
    *(undefined4 *)(iVar2 + 0x3c) = uVar8;
  }
  if ((local_2c == 0) && (iVar5 = *(int *)(param_1 + 0x80), *(int *)(iVar5 + 0x1c) != 0)) {
    iVar4 = *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x60) + 4);
    iVar7 = *(int *)(iVar4 + 0xa4);
    if (((iVar7 == 0) || (*(int *)(iVar2 + 0x48) != *(int *)(iVar7 + 0x18))) &&
       (iVar7 = FT_Lookup_Renderer(iVar4,*(int *)(iVar2 + 0x48),0), iVar7 == 0)) {
      if (*(int *)(iVar2 + 0x48) == 0x6f75746c) {
        uVar10 = *(uint *)(iVar5 + 0x1c);
        if ((uVar10 & 1) != 0) {
          FT_Outline_Transform(iVar1,iVar5 + 4);
          uVar10 = *(uint *)(iVar5 + 0x1c);
        }
        if ((uVar10 & 2) != 0) {
          FT_Outline_Translate(iVar1,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18));
        }
      }
    }
    else {
      iVar6 = (**(code **)(*(int *)(iVar7 + 0x14) + 0x2c))(iVar7,iVar2,iVar5 + 4,iVar5 + 0x14);
    }
    FT_Vector_Transform(iVar2 + 0x40,iVar5 + 4);
  }
  if ((((iVar6 == 0) && (*(int *)(iVar2 + 0x48) != 0x62697473)) &&
      (*(int *)(iVar2 + 0x48) != 0x636f6d70)) && ((param_3 & 4) != 0)) {
    uVar10 = (int)param_3 >> 0x10 & 0xf;
    if ((uVar10 == 0) && (uVar10 = 2, (param_3 & 0x1000) == 0)) {
      uVar10 = 0;
    }
    iVar6 = FT_Render_Glyph(iVar2,uVar10);
  }
  return iVar6;
}



/* 0x001f33e0 FT_Get_Advances */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Get_Advances(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0x23;
  }
  uVar1 = param_2 + param_3;
  if ((*(uint *)(param_1 + 0x10) <= param_2) || (uVar1 < param_2)) {
    return 0x10;
  }
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    return 0x10;
  }
  if (param_3 == 0) {
    return 0;
  }
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x5c);
  if ((pcVar2 != (code *)0x0) && (((param_4 & 3) != 0 || (((int)param_4 >> 0x10 & 0xfU) == 1)))) {
    iVar3 = (*pcVar2)(param_1,param_2,param_3,param_4,param_5);
    if (iVar3 == 0) goto LAB_002034d4;
    if (iVar3 != 7) {
      return iVar3;
    }
  }
  if ((param_4 & 0x20000000) != 0) {
    return 7;
  }
  uVar4 = param_4 | 0x100;
  param_5 = param_5 + param_2 * -4;
  if ((param_4 & 0x10) == 0) {
    do {
      iVar3 = FT_Load_Glyph(param_1,param_2,uVar4);
      if (iVar3 != 0) {
        return iVar3;
      }
      *(undefined4 *)(param_5 + param_2 * 4) = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x40);
      param_2 = param_2 + 1;
    } while (param_2 != uVar1);
  }
  else {
    do {
      iVar3 = FT_Load_Glyph(param_1,param_2,uVar4);
      if (iVar3 != 0) {
        return iVar3;
      }
      *(undefined4 *)(param_5 + param_2 * 4) = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x44);
      param_2 = param_2 + 1;
    } while (param_2 != uVar1);
  }
  param_4 = uVar4;
LAB_002034d4:
  if ((param_4 & 1) == 0) {
    iVar3 = FUN_001fc230();
    return iVar3;
  }
  return 0;
}



/* 0x001f3580 FT_Get_Advance */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Get_Advance(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0x23;
  }
  iVar2 = 0x10;
  if (param_2 < *(uint *)(param_1 + 0x10)) {
    pcVar1 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x5c);
    if ((pcVar1 == (code *)0x0) || (((param_3 & 3) == 0 && (((int)param_3 >> 0x10 & 0xfU) != 1)))) {
LAB_002035e2:
      iVar2 = FT_Get_Advances(param_1,param_2,1,param_3,param_4);
      return iVar2;
    }
    iVar2 = (*pcVar1)(param_1,param_2,1,param_3,param_4);
    if (iVar2 == 0) {
      if ((param_3 & 1) == 0) {
        iVar2 = FUN_001fc230();
        return iVar2;
      }
    }
    else if (iVar2 == 7) goto LAB_002035e2;
  }
  return iVar2;
}



/* 0x001f3680 FT_Load_Char */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Load_Char(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x23;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x5c) != 0) {
      param_2 = FT_Get_Char_Index(param_1,param_2);
    }
    uVar1 = FT_Load_Glyph(param_1,param_2,param_3);
  }
  return uVar1;
}



/* 0x001f36e0 FT_Outline_Render */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Outline_Render(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  iVar2 = 0x21;
  uStack_14 = 0x2036ee;
  if (param_1 != 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      iVar2 = 6;
    }
    else {
      local_20[0] = *(undefined4 *)(param_1 + 0x9c);
      iVar2 = *(int *)(param_1 + 0xa4);
      *(int *)(param_3 + 4) = param_2;
      if (iVar2 == 0) {
        return 0x13;
      }
      bVar1 = false;
      while (iVar3 = (**(code **)(iVar2 + 0x40))(*(undefined4 *)(iVar2 + 0x3c),param_3), iVar3 != 0)
      {
        if ((char)iVar3 != '\x13') {
          return iVar3;
        }
        iVar2 = FT_Lookup_Renderer(param_1,0x6f75746c,local_20);
        if (iVar2 == 0) {
          return iVar3;
        }
        bVar1 = true;
      }
      if (bVar1) {
        FT_Set_Renderer(param_1,iVar2,0,0);
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



/* 0x001f37e0 FT_Outline_Get_Bitmap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Outline_Get_Bitmap(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_3c [2];
  undefined4 local_34;
  undefined4 uStack_8;
  
  uStack_8 = 0x2037e6;
  uVar1 = 6;
  if (param_3 != 0) {
    local_3c[0] = param_3;
    local_34 = 0;
    if (((byte)(*(char *)(param_3 + 0x12) - 5U) < 2) || (*(char *)(param_3 + 0x12) == '\x02')) {
      local_34 = 1;
    }
    uVar1 = FT_Outline_Render(param_1,param_2,local_3c);
  }
  return uVar1;
}



/* 0x001f3850 FT_List_Iterate */

int FT_List_Iterate(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*param_1 == 0) {
    iVar2 = 0;
  }
  else {
    while( true ) {
      iVar1 = *(int *)(iVar2 + 4);
      iVar2 = (*param_2)(iVar2,param_3);
      if ((iVar2 != 0) || (iVar1 == 0)) break;
      iVar2 = iVar1;
    }
  }
  return iVar2;
}



/* 0x001f38a0 FT_List_Finalize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_List_Finalize(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (param_2 == (code *)0x0) {
      while( true ) {
        iVar1 = *(int *)(iVar2 + 4);
        ft_mem_free(param_3,iVar2);
        if (iVar1 == 0) break;
        iVar2 = iVar1;
      }
    }
    else {
      do {
        iVar1 = *(int *)(iVar2 + 4);
        (*param_2)(param_3,*(undefined4 *)(iVar2 + 8),param_4);
        ft_mem_free(param_3,iVar2);
        iVar2 = iVar1;
      } while (iVar1 != 0);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0x001f3a20 FT_Done_Face */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Done_Face(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x60), iVar1 != 0)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x80) + 0x3c) + -1;
    *(int *)(*(int *)(param_1 + 0x80) + 0x3c) = iVar3;
    if (iVar3 != 0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar1 + 8);
    iVar3 = FT_List_Find(iVar1 + 0x18,param_1);
    if (iVar3 != 0) {
      FT_List_Remove(iVar1 + 0x18,iVar3);
      ft_mem_free(uVar2,iVar3);
      FUN_00203930(uVar2,param_1,iVar1);
      return 0;
    }
  }
  return 0x23;
}



/* 0x001f3af0 FT_Open_Face */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FT_Open_Face(undefined4 *param_1,uint *param_2,int param_3,int *param_4)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint *puVar14;
  bool bVar15;
  byte bVar16;
  char local_15c;
  int local_14c;
  uint local_13c;
  int local_138;
  int local_134;
  undefined4 local_130;
  undefined4 local_12c [3];
  uint local_120;
  uint local_10c [9];
  uint local_e8 [9];
  int local_c4 [9];
  char local_a0;
  byte local_9f;
  char acStack_9e [61];
  char local_61;
  char local_56;
  char local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  int local_20;
  undefined4 uStack_14;
  
  bVar16 = 0;
  uStack_14 = 0x203af9;
  local_138 = 0;
  local_134 = 0;
  local_20 = ___stack_chk_guard;
  if (((param_4 == (int *)0x0) && (uVar8 = 6, -1 < param_3)) || (uVar8 = 6, param_2 == (uint *)0x0))
  goto LAB_00203b6a;
  if ((*param_2 & 2) == 0) {
    local_15c = '\0';
    local_14c = 0;
  }
  else {
    local_15c = (char)-(uint)(param_2[4] == 0);
    local_15c = local_15c + '\x01';
    local_14c = -(uint)(param_2[4] == 0) + 1;
  }
  local_13c = FT_Stream_New(param_1,param_2,&local_138);
  if (local_13c == 0) {
    uVar3 = *param_1;
    if (((*param_2 & 8) == 0) || ((undefined4 *)param_2[5] == (undefined4 *)0x0)) {
      puVar9 = param_1 + 7;
      puVar2 = puVar9 + param_1[6];
      if (puVar9 < puVar2) {
        do {
          if ((**(byte **)*puVar9 & 1) != 0) {
            if ((*param_2 & 0x10) == 0) {
              uVar12 = 0;
              uVar8 = 0;
            }
            else {
              uVar8 = param_2[6];
              uVar12 = param_2[7];
            }
            local_13c = FUN_00200f70(param_3,uVar8,uVar12,&local_134);
            if (local_13c == 0) goto LAB_00203c4c;
            iVar6 = 9;
            uVar8 = local_13c & 0xff;
            bVar15 = false;
            pcVar10 = *(char **)(*(int *)*puVar9 + 8);
            pcVar13 = "truetype";
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              bVar15 = *pcVar10 == *pcVar13;
              pcVar10 = pcVar10 + (uint)bVar16 * -2 + 1;
              pcVar13 = pcVar13 + (uint)bVar16 * -2 + 1;
            } while (bVar15);
            if ((bVar15) && (uVar8 == 0x8e)) {
              iVar6 = FT_Stream_Seek(local_138,0);
              if (iVar6 != 0) break;
              local_13c = FUN_00204510(param_3,param_4);
              if (local_13c == 0) goto LAB_002040d2;
              uVar8 = local_13c & 0xff;
            }
            if (uVar8 != 2) goto LAB_00203d47;
          }
          puVar9 = puVar9 + 1;
        } while (puVar9 < puVar2);
        goto LAB_00203d44;
      }
      goto LAB_00203d5c;
    }
    if ((**(byte **)param_2[5] & 1) == 0) {
      local_13c = 0x20;
      goto LAB_00203d5c;
    }
    if ((*param_2 & 0x10) == 0) {
      uVar12 = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = param_2[6];
      uVar12 = param_2[7];
    }
    local_13c = FUN_00200f70(param_3,uVar8,uVar12,&local_134);
    if (local_13c != 0) goto LAB_00203d5c;
LAB_00203c4c:
    if (local_15c != '\0') {
      *(uint *)(local_134 + 8) = *(uint *)(local_134 + 8) | 0x400;
    }
    iVar6 = ft_mem_alloc(uVar3,0xc,&local_13c);
    if (local_13c != 0) goto LAB_00203d70;
    *(int *)(iVar6 + 8) = local_134;
    FT_List_Add(*(int *)(local_134 + 0x60) + 0x18,iVar6);
    if (-1 < param_3) {
      local_13c = FT_New_GlyphSlot(local_134,0);
      if ((local_13c != 0) || (local_13c = FT_New_Size(local_134,local_c4), local_13c != 0))
      goto LAB_00203d70;
      *(int *)(local_134 + 0x58) = local_c4[0];
    }
    uVar8 = *(uint *)(local_134 + 8);
    if ((uVar8 & 1) != 0) {
      if (*(short *)(local_134 + 0x4a) < 0) {
        *(short *)(local_134 + 0x4a) = -*(short *)(local_134 + 0x4a);
      }
      if ((uVar8 & 0x20) == 0) {
        *(undefined2 *)(local_134 + 0x4e) = *(undefined2 *)(local_134 + 0x4a);
      }
    }
    if (((uVar8 & 2) != 0) && (0 < *(int *)(local_134 + 0x1c))) {
      psVar7 = *(short **)(local_134 + 0x20);
      psVar1 = psVar7 + *(int *)(local_134 + 0x1c) * 8;
      do {
        if (*psVar7 < 0) {
          *psVar7 = -*psVar7;
        }
        if (*(int *)(psVar7 + 4) < 0) {
          *(int *)(psVar7 + 4) = (int)(short)-(short)*(int *)(psVar7 + 4);
        }
        if (*(int *)(psVar7 + 6) < 0) {
          *(int *)(psVar7 + 6) = -*(int *)(psVar7 + 6);
        }
        psVar7 = psVar7 + 8;
      } while (psVar7 != psVar1);
    }
    iVar6 = *(int *)(local_134 + 0x80);
    *(undefined4 *)(iVar6 + 4) = 0x10000;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    *(undefined4 *)(iVar6 + 0x10) = 0x10000;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x3c) = 1;
    if (param_4 == (int *)0x0) {
      FT_Done_Face(local_134);
    }
    else {
      *param_4 = local_134;
    }
  }
  else {
LAB_00203d44:
    uVar8 = local_13c & 0xff;
LAB_00203d47:
    iVar6 = local_138;
    if ((local_13c & 0xfb) != 0x51 && uVar8 != 2) goto LAB_00203d5c;
    if (local_138 == 0) {
      uVar8 = 0x55;
LAB_00203efd:
      if ((*param_2 & 4) != 0) {
        local_130 = 0;
        uVar3 = *param_1;
        puVar14 = local_10c;
        iVar11 = 0;
        FT_Raccess_Guess(param_1,iVar6,param_2[3],puVar14,local_e8,local_c4);
        bVar15 = false;
        iVar6 = 2;
        do {
          if ((&DAT_0033b6c4)[iVar11 * 2] - 3 < 2) {
            if (!bVar15) {
              bVar4 = true;
              bVar5 = true;
              goto LAB_00203fa4;
            }
            bVar15 = true;
          }
          else {
            bVar4 = false;
            bVar5 = false;
LAB_00203fa4:
            if (local_c4[iVar11] == 0) {
              local_12c[0] = 4;
              local_120 = puVar14[iVar11];
              if (local_120 == 0) {
                local_120 = param_2[3];
              }
              iVar6 = FT_Stream_New(param_1,local_12c,&local_130);
              if ((iVar6 != 0x51) || (!bVar4)) {
                if (iVar6 == 0) {
                  iVar6 = FUN_00204890(local_e8[iVar11],param_3,param_4);
                  FT_Stream_Free(local_130,0);
                  if (iVar6 == 0) break;
                  if (bVar5) {
                    bVar15 = true;
                  }
                }
              }
              else {
                bVar15 = true;
                iVar6 = 0x51;
              }
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 9);
        do {
          if (*puVar14 != 0) {
            ft_mem_free(uVar3,*puVar14);
            *puVar14 = 0;
          }
          puVar14 = puVar14 + 1;
        } while (puVar14 != local_e8);
        uVar8 = 0;
        if (iVar6 != 0) {
          uVar8 = 2;
        }
      }
    }
    else {
      uVar8 = FT_Stream_Seek(local_138,0);
      if ((uVar8 == 0) && (uVar8 = FT_Stream_Read(iVar6,&local_a0,0x80), uVar8 == 0)) {
        if ((local_a0 == '\0') &&
           ((((local_56 == '\0' && (local_4e == '\0')) && ((byte)(local_9f - 1) < 0x21)) &&
            ((local_61 == '\0' && (acStack_9e[local_9f] == '\0')))))) {
          uVar8 = FUN_00204890((((uint)local_4d << 0x18 | (uint)local_4c << 0x10 | (uint)local_4a |
                                (uint)local_4b << 8) + 0x7f & 0xffffff80) + 0x80,param_3,param_4);
          goto LAB_00203dae;
        }
LAB_00204122:
        uVar8 = FUN_00204890(0,param_3,param_4);
        uVar12 = uVar8 & 0xff;
      }
      else {
LAB_00203dae:
        uVar12 = uVar8 & 0xff;
        if (uVar12 == 2) goto LAB_00204122;
      }
      if ((uVar12 == 0x55) || (uVar12 == 2)) goto LAB_00203efd;
    }
    local_13c = uVar8;
    if (uVar8 == 0) {
LAB_002040d2:
      FT_Stream_Free(local_138,local_14c);
      uVar8 = local_13c;
      goto LAB_00203b6a;
    }
    if ((char)uVar8 == '\x02') {
      local_13c = 2;
    }
LAB_00203d5c:
    FT_Stream_Free(local_138,local_14c);
LAB_00203d70:
    FT_Done_Face(local_134);
  }
  uVar8 = local_13c;
LAB_00203b6a:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar8;
}



/* 0x001f4300 FT_New_Face */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_New_Face(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_2c [3];
  int local_20;
  undefined4 local_1c;
  undefined4 uStack_8;
  
  uStack_8 = 0x204306;
  uVar1 = 6;
  if (param_2 != 0) {
    local_2c[0] = 4;
    local_20 = param_2;
    local_1c = 0;
    uVar1 = FT_Open_Face(param_1,local_2c,param_3,param_4);
  }
  return uVar1;
}



/* 0x001f4360 FT_New_Memory_Face */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
FT_New_Memory_Face(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 uStack_8;
  
  uStack_8 = 0x204366;
  uVar1 = 6;
  if (param_2 != 0) {
    local_2c = 1;
    local_28 = param_2;
    local_24 = param_3;
    local_1c = 0;
    uVar1 = FT_Open_Face(param_1,&local_2c,param_4,param_5);
  }
  return uVar1;
}



/* 0x001f4f20 FT_Remove_Module */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Remove_Module(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  uVar7 = 0x21;
  if ((param_1 != 0) && (uVar7 = 0x22, param_2 != (int *)0x0)) {
    piVar11 = (int *)(param_1 + 0x1c);
    piVar1 = piVar11 + *(int *)(param_1 + 0x18);
    if (piVar11 < piVar1) {
      piVar2 = *(int **)(param_1 + 0x1c);
      while (param_2 != piVar2) {
        piVar11 = piVar11 + 1;
        if (piVar1 <= piVar11) {
          return 0x22;
        }
        piVar2 = (int *)*piVar11;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      for (; piVar11 < piVar1 + -1; piVar11 = piVar11 + 1) {
        *piVar11 = piVar11[1];
      }
      piVar1[-1] = 0;
      iVar3 = param_2[2];
      puVar4 = (uint *)*param_2;
      iVar10 = param_2[1];
      if ((code *)param_2[4] == (code *)0x0) {
        puVar8 = puVar4;
      }
      else {
        (*(code *)param_2[4])(param_2);
        puVar8 = (uint *)*param_2;
      }
      if ((iVar10 != 0) && (param_2 == *(int **)(iVar10 + 0xa8))) {
        *(undefined4 *)(iVar10 + 0xa8) = 0;
      }
      uVar9 = *puVar8;
      if ((uVar9 & 2) != 0) {
        puVar6 = (undefined4 *)param_2[1];
        uVar7 = *puVar6;
        iVar10 = FT_List_Find(puVar6 + 0x27,param_2);
        if (iVar10 != 0) {
          if ((*(int *)(param_2[5] + 0x24) == 0x6f75746c) && (param_2[0xf] != 0)) {
            (**(code **)(*(int *)(param_2[5] + 0x38) + 0x14))(param_2[0xf]);
          }
          FT_List_Remove(puVar6 + 0x27,iVar10);
          ft_mem_free(uVar7,iVar10);
          uVar7 = FT_Lookup_Renderer(puVar6,0x6f75746c,0);
          puVar6[0x29] = uVar7;
        }
        uVar9 = *(uint *)*param_2;
      }
      if (((uVar9 & 1) != 0) &&
         (FT_List_Finalize(param_2 + 6,FUN_00203930,param_2[2],param_2),
         (*(uint *)*param_2 & 0x200) == 0)) {
        FT_GlyphLoader_Done(param_2[9]);
      }
      pcVar5 = (code *)puVar4[7];
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(param_2);
      }
      ft_mem_free(iVar3,param_2);
      uVar7 = 0;
    }
  }
  return uVar7;
}



/* 0x001f5150 FT_Add_Module */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Add_Module(int *param_1,uint *param_2)

{
  char *__s2;
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x20515e;
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_2 == (uint *)0x0) {
    return 6;
  }
  if (0x20004 < (int)param_2[4]) {
    return 4;
  }
  uVar5 = param_1[6];
  if (uVar5 == 0) {
    iVar10 = *param_1;
  }
  else {
    __s2 = (char *)param_2[2];
    uVar9 = 0;
    do {
      piVar4 = (int *)param_1[uVar9 + 7];
      iVar10 = *piVar4;
      iVar3 = strcmp(*(char **)(iVar10 + 8),__s2);
      if (iVar3 == 0) {
        if ((int)param_2[3] <= *(int *)(iVar10 + 0xc)) {
          return 5;
        }
        FT_Remove_Module(param_1,piVar4);
        uVar9 = param_1[6];
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar5);
    iVar10 = *param_1;
    if (0x1f < uVar9) {
      return 0x30;
    }
  }
  local_24 = 0;
  piVar4 = (int *)ft_mem_alloc(iVar10,param_2[1],&local_24);
  if (local_24 != 0) {
    return local_24;
  }
  piVar4[2] = iVar10;
  piVar4[1] = (int)param_1;
  *piVar4 = (int)param_2;
  uVar5 = *param_2;
  puVar8 = param_2;
  if ((uVar5 & 2) != 0) {
    iVar3 = *param_1;
    iVar6 = ft_mem_alloc(iVar3,0xc,local_20);
    if (local_20[0] != 0) {
      iVar3 = local_20[0];
      goto LAB_002052cf;
    }
    iVar7 = *piVar4;
    iVar1 = *(int *)(iVar7 + 0x24);
    piVar4[5] = iVar7;
    piVar4[6] = iVar1;
    if ((iVar1 == 0x6f75746c) &&
       (pcVar2 = *(code **)(*(int *)(iVar7 + 0x38) + 4), pcVar2 != (code *)0x0)) {
      local_20[0] = (*pcVar2)(iVar3,piVar4 + 0xf);
      if (local_20[0] == 0) {
        piVar4[0x10] = *(int *)(*(int *)(iVar7 + 0x38) + 0x10);
        piVar4[0x11] = *(int *)(iVar7 + 0x28);
        goto LAB_00205399;
      }
    }
    else {
LAB_00205399:
      *(int **)(iVar6 + 8) = piVar4;
      FT_List_Add(param_1 + 0x27,iVar6);
      iVar7 = FT_Lookup_Renderer(param_1,0x6f75746c,0);
      param_1[0x29] = iVar7;
      if (local_20[0] == 0) {
        puVar8 = (uint *)*piVar4;
        local_24 = 0;
        uVar5 = *puVar8;
        goto LAB_00205277;
      }
    }
    ft_mem_free(iVar3,iVar6);
    local_24 = local_20[0];
    iVar3 = local_24;
    if (local_20[0] != 0) goto LAB_002052cf;
    puVar8 = (uint *)*piVar4;
    uVar5 = *puVar8;
  }
LAB_00205277:
  if ((uVar5 & 4) != 0) {
    param_1[0x2a] = (int)piVar4;
  }
  if (((uVar5 & 1) != 0) && (piVar4[5] = (int)puVar8, (uVar5 & 0x200) == 0)) {
    local_24 = FT_GlyphLoader_New(iVar10,piVar4 + 9);
    iVar3 = local_24;
    if (local_24 != 0) goto LAB_002052cf;
  }
  if ((code *)param_2[6] != (code *)0x0) {
    iVar3 = (*(code *)param_2[6])(piVar4);
    local_24 = 0;
    if (iVar3 != 0) {
LAB_002052cf:
      local_24 = iVar3;
      uVar5 = *(uint *)*piVar4;
      if (((uVar5 & 1) != 0) && ((uVar5 & 0x200) == 0)) {
        FT_GlyphLoader_Done(piVar4[9]);
        uVar5 = *(uint *)*piVar4;
      }
      if ((((uVar5 & 2) != 0) && (*(int *)(piVar4[5] + 0x24) == 0x6f75746c)) && (piVar4[0xf] != 0))
      {
        (**(code **)(*(int *)(piVar4[5] + 0x38) + 0x14))(piVar4[0xf]);
      }
      ft_mem_free(iVar10,piVar4);
      return local_24;
    }
  }
  iVar10 = param_1[6];
  param_1[6] = iVar10 + 1;
  param_1[iVar10 + 7] = (int)piVar4;
  return local_24;
}



/* 0x001f5480 FT_Done_Library */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Done_Library(undefined4 *param_1)

{
  char *__s2;
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint local_38;
  int local_34;
  char *local_24 [4];
  undefined4 uStack_14;
  
  uVar3 = 0x21;
  uStack_14 = 0x20548e;
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = param_1[0x31];
    uVar3 = 0;
    param_1[0x31] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      uVar3 = *param_1;
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])(param_1);
      }
      local_24[1] = (char *)0x0;
      local_24[0] = "type42";
      local_38 = param_1[6];
      local_34 = 0;
      do {
        if (local_38 != 0) {
          __s2 = local_24[local_34];
          uVar5 = 0;
          do {
            puVar1 = (undefined4 *)param_1[uVar5 + 7];
            pbVar2 = (byte *)*puVar1;
            if ((((__s2 == (char *)0x0) || (iVar4 = strcmp(*(char **)(pbVar2 + 8),__s2), iVar4 == 0)
                 ) && ((*pbVar2 & 1) != 0)) && (iVar4 = puVar1[6], iVar4 != 0)) {
              do {
                FT_Done_Face(*(undefined4 *)(iVar4 + 8));
                iVar4 = puVar1[6];
              } while (iVar4 != 0);
              local_38 = param_1[6];
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_38);
        }
        local_34 = local_34 + 1;
      } while (local_34 != 2);
      while (local_38 != 0) {
        FT_Remove_Module(param_1,param_1[local_38 + 6]);
        local_38 = param_1[6];
      }
      ft_mem_free(uVar3,param_1[0x2b]);
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      ft_mem_free(uVar3,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* 0x001f5600 ft_highpow2 */

void ft_highpow2(uint param_1)

{
  do {
    param_1 = param_1 - 1 & param_1;
  } while (param_1 != 0);
  return;
}



/* 0x001f5620 FT_Alloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Alloc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x205626;
  uVar1 = ft_mem_alloc(param_1,param_2,local_10);
  *param_3 = uVar1;
  return local_10[0];
}



/* 0x001f5660 FT_QAlloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_QAlloc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x205666;
  uVar1 = ft_mem_qalloc(param_1,param_2,local_10);
  *param_3 = uVar1;
  return local_10[0];
}



/* 0x001f56a0 FT_Realloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Realloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x2056a7;
  uVar1 = ft_mem_realloc(param_1,1,param_2,param_3,*param_4,&local_10);
  *param_4 = uVar1;
  return local_10;
}



/* 0x001f5700 FT_QRealloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_QRealloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x205707;
  uVar1 = ft_mem_qrealloc(param_1,1,param_2,param_3,*param_4,&local_10);
  *param_4 = uVar1;
  return local_10;
}



/* 0x001f5760 FT_Free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Free(undefined4 param_1,int *param_2)

{
  if (*param_2 != 0) {
    ft_mem_free(param_1,*param_2);
    *param_2 = 0;
  }
  return;
}



/* 0x001f5b40 FT_Glyph_Transform */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Glyph_Transform(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 6;
  uVar3 = 0x205b4c;
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x14);
    uVar2 = 0x12;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_2,param_3);
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = 0;
        FT_Vector_Transform(param_1 + 0xc,param_2,param_3,0,uVar3);
      }
    }
  }
  return uVar2;
}



/* 0x001f5bb0 FT_Glyph_Get_CBox */

void FT_Glyph_Get_CBox(int param_1,uint param_2,uint *param_3)

{
  code *pcVar1;
  
  if (param_3 != (uint *)0x0) {
    param_3[3] = 0;
    param_3[2] = 0;
    param_3[1] = 0;
    *param_3 = 0;
    if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
       (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,param_3);
      if ((param_2 & 0xfffffffd) == 1) {
        *param_3 = *param_3 & 0xffffffc0;
        param_3[1] = param_3[1] & 0xffffffc0;
        param_3[2] = param_3[2] + 0x3f & 0xffffffc0;
        param_3[3] = param_3[3] + 0x3f & 0xffffffc0;
      }
      if (param_2 - 2 < 2) {
        *param_3 = (int)*param_3 >> 6;
        param_3[1] = (int)param_3[1] >> 6;
        param_3[2] = (int)param_3[2] >> 6;
        param_3[3] = (int)param_3[3] >> 6;
        return;
      }
    }
  }
  return;
}



/* 0x001f5c50 FT_Done_Glyph */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Done_Glyph(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
    if (*(code **)(param_1[1] + 0xc) != (code *)0x0) {
      (**(code **)(param_1[1] + 0xc))(param_1);
    }
    ft_mem_free(uVar1,param_1);
  }
  return;
}



/* 0x001f5ca0 FT_Glyph_Copy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Glyph_Copy(int param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x205ca9;
  if (((param_2 == (int *)0x0) || (*param_2 = 0, param_1 == 0)) ||
     (iVar4 = *(int *)(param_1 + 4), iVar4 == 0)) {
    iVar3 = 6;
  }
  else {
    iVar3 = FUN_00205a30(local_20);
    if (iVar3 == 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(local_20[0] + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(local_20[0] + 0x10) = uVar1;
      *(undefined4 *)(local_20[0] + 8) = *(undefined4 *)(param_1 + 8);
      pcVar2 = *(code **)(iVar4 + 0x10);
      if ((pcVar2 == (code *)0x0) || (iVar4 = (*pcVar2)(param_1,local_20[0]), iVar4 == 0)) {
        *param_2 = local_20[0];
        return 0;
      }
      FT_Done_Glyph(local_20[0]);
      return iVar4;
    }
  }
  return iVar3;
}



/* 0x001f5d60 FT_Get_Glyph */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Get_Glyph(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int local_20 [3];
  undefined4 uStack_14;
  
  iVar3 = 0x25;
  uStack_14 = 0x205d6e;
  if (param_1 != (undefined4 *)0x0) {
    iVar3 = 6;
    if (param_2 != (int *)0x0) {
      iVar3 = param_1[0x12];
      if (iVar3 == 0x62697473) {
        puVar2 = ft_bitmap_glyph_class;
      }
      else if (iVar3 == 0x6f75746c) {
        puVar2 = ft_outline_glyph_class;
      }
      else {
        iVar3 = FT_Lookup_Renderer(*param_1,iVar3,0,*param_1);
        if (iVar3 == 0) {
          return 0x12;
        }
        puVar2 = (undefined1 *)(iVar3 + 0x1c);
      }
      iVar3 = FUN_00205a30(local_20);
      if (iVar3 == 0) {
        *(undefined4 *)(local_20[0] + 0xc) = param_1[0x10] << 10;
        *(undefined4 *)(local_20[0] + 0x10) = param_1[0x11] << 10;
        iVar1 = (**(code **)(puVar2 + 8))(local_20[0],param_1);
        if (iVar1 == 0) {
          *param_2 = local_20[0];
        }
        else {
          iVar3 = iVar1;
          FT_Done_Glyph(local_20[0]);
        }
      }
    }
  }
  return iVar3;
}



/* 0x001f5e60 FT_Glyph_To_Bitmap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Glyph_To_Bitmap(int *param_1,undefined4 param_2,int *param_3,char param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4 [10];
  undefined4 local_bc [18];
  undefined4 local_74;
  undefined4 *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x205e6e;
  local_f0 = 0;
  if (param_1 == (int *)0x0) {
    return 6;
  }
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    return 6;
  }
  puVar2 = (undefined1 *)puVar1[1];
  if (puVar2 == ft_bitmap_glyph_class) {
LAB_00205fd0:
    iVar4 = 0;
  }
  else {
    if (puVar2 == (undefined1 *)0x0) {
      return 6;
    }
    if (*(int *)(puVar2 + 0x1c) == 0) {
      return 6;
    }
    puVar5 = local_bc;
    for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    puVar5 = local_e4;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_74 = *(undefined4 *)(puVar2 + 4);
    local_bc[0] = *puVar1;
    local_20 = local_e4;
    iVar4 = FUN_00205a30(&local_f0);
    if (iVar4 == 0) {
      if (param_3 != (int *)0x0) {
        FT_Glyph_Transform(puVar1,0,param_3);
      }
      iVar4 = (**(code **)(puVar2 + 0x1c))(puVar1,local_bc);
      if (iVar4 == 0) {
        iVar4 = FT_Render_Glyph_Internal(*puVar1,local_bc,param_2);
      }
      if ((param_3 != (int *)0x0) && (param_4 == '\0')) {
        local_ec = -*param_3;
        local_e8 = -param_3[1];
        FT_Glyph_Transform(puVar1,0,&local_ec);
      }
      if ((iVar4 == 0) && (iVar4 = FUN_00205a90(local_f0,local_bc), iVar4 == 0)) {
        uVar3 = puVar1[4];
        *(undefined4 *)(local_f0 + 0xc) = puVar1[3];
        *(undefined4 *)(local_f0 + 0x10) = uVar3;
        if (param_4 != '\0') {
          FT_Done_Glyph(puVar1);
        }
        *param_1 = local_f0;
        goto LAB_00205fd0;
      }
    }
    if (local_f0 != 0) {
      FT_Done_Glyph(local_f0);
    }
  }
  return iVar4;
}



/* 0x001f6060 FT_Add_Default_Modules */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Add_Default_Modules(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_autofit_module_class_003409a0;
  puVar1 = autofit_module_class;
  do {
    ppuVar2 = ppuVar2 + 1;
    FT_Add_Module(param_1,puVar1);
    puVar1 = *ppuVar2;
  } while (puVar1 != (undefined *)0x0);
  return;
}



/* 0x001f60b0 FT_Init_FreeType */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Init_FreeType(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FT_New_Memory();
  iVar2 = 7;
  if (iVar1 != 0) {
    iVar2 = FT_New_Library(iVar1,param_1);
    if (iVar2 == 0) {
      FT_Add_Default_Modules(*param_1);
      return 0;
    }
    FT_Done_Memory(iVar1);
  }
  return iVar2;
}



/* 0x001f6120 FT_Done_FreeType */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Done_FreeType(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    FT_Done_Library(param_1);
    FT_Done_Memory(uVar1);
  }
  return 0;
}



/* 0x001f6f60 FT_Outline_GetInsideBorder */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FT_Outline_GetInsideBorder(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FT_Outline_Get_Orientation(param_1);
  return iVar1 == 0;
}



/* 0x001f6f90 FT_Outline_GetOutsideBorder */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool FT_Outline_GetOutsideBorder(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FT_Outline_Get_Orientation(param_1);
  return iVar1 != 0;
}



/* 0x001f6fc0 FT_Stroker_New */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stroker_New(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  
  local_10 = 0x206fcd;
  iVar2 = 6;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    iVar2 = ft_mem_alloc(uVar1,0x84,&local_10);
    if (local_10 == 0) {
      *(undefined4 **)(iVar2 + 0x80) = param_1;
      *(undefined4 *)(iVar2 + 0x58) = uVar1;
      *(undefined4 *)(iVar2 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x54) = 0xffffffff;
      *(undefined1 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x78) = uVar1;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      *(undefined4 *)(iVar2 + 0x60) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      *(undefined4 *)(iVar2 + 0x74) = 0xffffffff;
      *(undefined1 *)(iVar2 + 0x7c) = 0;
    }
    *param_2 = iVar2;
    iVar2 = local_10;
  }
  return iVar2;
}



/* 0x001f7080 FT_Stroker_Rewind */

void FT_Stroker_Rewind(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x7c) = 0;
  }
  return;
}



/* 0x001f70b0 FT_Stroker_Set */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stroker_Set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                   )

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  iVar1 = 0x10000;
  if (0xffff < param_5) {
    iVar1 = param_5;
  }
  *(int *)(param_1 + 0x38) = iVar1;
  FT_Stroker_Rewind(param_1);
  return;
}



/* 0x001f7110 FT_Stroker_Done */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stroker_Done(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x58);
    uVar2 = **(undefined4 **)(param_1 + 0x80);
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x4c));
    uVar1 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
    ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    ft_mem_free(uVar2,param_1);
  }
  return;
}



/* 0x001f71f0 FT_Stroker_LineTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stroker_LineTo(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2071f9;
  local_2c = *param_2 - param_1[2];
  local_28 = param_2[1] - param_1[3];
  if ((local_2c != 0) || (local_28 != 0)) {
    iVar2 = FT_Vector_Length(&local_2c);
    iVar3 = FT_Atan2(local_2c,local_28);
    FT_Vector_From_Polar(&local_2c,param_1[0xf],iVar3 + 0x5a0000);
    if ((char)param_1[5] == '\0') {
      param_1[1] = iVar3;
      iVar4 = FUN_00206bd0();
      if (iVar4 != 0) {
        return;
      }
    }
    else {
      iVar4 = FUN_00206e60(iVar2);
      if (iVar4 != 0) {
        return;
      }
    }
    piVar5 = param_1 + 0x10;
    do {
      local_24 = local_2c + *param_2;
      local_20 = local_28 + param_2[1];
      iVar4 = FUN_00206690(1);
      if (iVar4 != 0) {
        return;
      }
      piVar5 = piVar5 + 8;
      local_2c = -local_2c;
      local_28 = -local_28;
    } while (piVar5 != param_1 + 0x20);
    iVar4 = param_2[1];
    iVar1 = *param_2;
    *param_1 = iVar3;
    param_1[2] = iVar1;
    param_1[3] = iVar4;
    param_1[4] = iVar2;
  }
  return;
}



/* 0x001f7330 FT_Stroker_ConicTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stroker_ConicTo(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int local_198;
  int local_190;
  int local_18c;
  int local_188;
  undefined4 local_170;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_3c [10];
  undefined4 uStack_14;
  
  uStack_14 = 0x207339;
  if (((((param_1[2] - *param_2) + 1U < 3) && ((param_1[3] - param_2[1]) + 1U < 3)) &&
      ((*param_2 - *param_3) + 1U < 3)) && ((param_2[1] - param_3[1]) + 1U < 3)) {
LAB_002075d1:
    iVar12 = *param_3;
    param_1[3] = param_3[1];
    param_1[2] = iVar12;
    return 0;
  }
  bVar6 = true;
  local_128 = param_3[1];
  local_12c = *param_3;
  local_124 = *param_2;
  local_120 = param_2[1];
  local_11c = param_1[2];
  local_118 = param_1[3];
  piVar22 = &local_12c;
LAB_002073e0:
  iVar12 = *param_1;
  local_190 = iVar12;
  if (local_3c <= piVar22) {
LAB_002073f3:
    if (bVar6) {
      if ((char)param_1[5] == '\0') {
        param_1[1] = iVar12;
        iVar7 = FUN_00206bd0();
      }
      else {
        iVar7 = FUN_00206e60(0);
      }
    }
    else {
      uVar10 = FT_Angle_Diff(*param_1,iVar12);
      if ((int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) < 0x78001)
      goto LAB_00207420;
      iVar7 = piVar22[4];
      iVar9 = piVar22[5];
      param_1[1] = iVar12;
      param_1[0xc] = 0;
      param_1[2] = iVar7;
      param_1[3] = iVar9;
      iVar7 = FUN_00206bd0();
      param_1[0xc] = param_1[0xd];
    }
    if (iVar7 != 0) {
      return iVar7;
    }
LAB_00207420:
    iVar7 = FT_Angle_Diff(iVar12,local_190);
    uVar8 = FT_Cos(iVar7 / 2);
    uVar8 = FT_DivFix(param_1[0xf],uVar8);
    if ((char)param_1[10] == '\0') {
      local_18c = piVar22[1];
      local_170 = 0;
      local_188 = *piVar22;
    }
    else {
      local_18c = piVar22[1];
      local_188 = *piVar22;
      local_170 = FT_Atan2(local_188 - piVar22[4],local_18c - piVar22[5]);
    }
    piVar21 = param_1 + 0x10;
    local_198 = 0;
    do {
      FT_Vector_From_Polar(&local_154,uVar8,iVar7 / 2 + iVar12 + 0x5a0000 + local_198);
      local_154 = local_154 + piVar22[2];
      local_150 = local_150 + piVar22[3];
      FT_Vector_From_Polar(&local_14c,param_1[0xf],local_190 + 0x5a0000 + local_198);
      local_14c = local_188 + local_14c;
      local_148 = local_18c + local_148;
      if ((char)param_1[10] == '\0') {
LAB_00207574:
        iVar9 = FUN_00206c50(&local_14c);
        if (iVar9 != 0) {
          return iVar9;
        }
      }
      else {
        piVar1 = (int *)(piVar21[2] + -8 + *piVar21 * 8);
        local_144 = *piVar1;
        local_140 = piVar1[1];
        iVar9 = FT_Atan2(local_14c - local_144,local_148 - local_140);
        uVar10 = FT_Angle_Diff(local_170,iVar9);
        if ((int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) < 0x5a0001)
        goto LAB_00207574;
        iVar13 = FT_Atan2(piVar22[4] - local_144,piVar22[5] - local_140);
        iVar14 = FT_Atan2(local_188 - local_14c,local_18c - local_148);
        local_13c = local_14c - local_144;
        local_138 = local_148 - local_140;
        iVar15 = FT_Vector_Length(&local_13c);
        uVar10 = FT_Sin(iVar9 - iVar14);
        uVar16 = FT_Sin(iVar13 - iVar14);
        lVar5 = (longlong)iVar15 *
                (longlong)(int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f));
        lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
        uVar17 = FT_DivFix(((uint)lVar5 >> 0x10) + (int)((ulonglong)lVar5 >> 0x20) * 0x10000,
                           (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f));
        FT_Vector_From_Polar(&local_134,uVar17,iVar13);
        *(undefined1 *)(piVar21 + 4) = 0;
        local_134 = local_134 + local_144;
        local_130 = local_130 + local_140;
        iVar9 = FUN_00206690(0);
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = FUN_00206690(0);
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = FUN_00206c50(&local_144);
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = FUN_00206690(0);
        if (iVar9 != 0) {
          return iVar9;
        }
      }
      local_198 = local_198 + -0xb40000;
      if (local_198 == -0x1680000) goto LAB_002075b8;
      local_188 = *piVar22;
      piVar21 = piVar21 + 8;
      local_18c = piVar22[1];
    } while( true );
  }
  iVar7 = piVar22[2];
  iVar9 = piVar22[4];
  iVar13 = piVar22[5];
  iVar11 = iVar7 - iVar9;
  iVar14 = piVar22[3];
  iVar19 = iVar14 - iVar13;
  iVar15 = *piVar22;
  iVar20 = iVar15 - iVar7;
  iVar2 = piVar22[1];
  iVar18 = iVar2 - iVar14;
  bVar4 = iVar11 + 1U < 3;
  bVar3 = iVar19 + 1U < 3;
  if ((iVar20 + 1U < 3) && (iVar18 + 1U < 3)) {
    if (!bVar4 || !bVar3) {
      iVar12 = FT_Atan2(iVar11,iVar19);
      local_190 = iVar12;
    }
  }
  else if (bVar4 && bVar3) {
    iVar12 = FT_Atan2(iVar20,iVar18);
    local_190 = iVar12;
  }
  else {
    iVar12 = FT_Atan2(iVar11,iVar19);
    local_190 = FT_Atan2(iVar20,iVar18);
  }
  uVar10 = FT_Angle_Diff(iVar12,local_190);
  if ((int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) < 0x1e0000) goto LAB_002073f3;
  if ((char)param_1[5] != '\0') {
    *param_1 = iVar12;
  }
  piVar21 = piVar22 + 4;
  piVar22[8] = iVar9;
  iVar12 = (iVar9 + iVar7) / 2;
  piVar22[6] = iVar12;
  iVar7 = (iVar15 + iVar7) / 2;
  piVar22[2] = iVar7;
  *piVar21 = (iVar7 + iVar12) / 2;
  piVar22[9] = iVar13;
  iVar12 = (iVar13 + iVar14) / 2;
  piVar22[7] = iVar12;
  iVar7 = (iVar2 + iVar14) / 2;
  piVar22[3] = iVar7;
  piVar22[5] = (iVar7 + iVar12) / 2;
  goto LAB_002075c7;
LAB_002075b8:
  piVar21 = piVar22 + -4;
  bVar6 = false;
  *param_1 = local_190;
LAB_002075c7:
  piVar22 = piVar21;
  if (piVar21 < &local_12c) goto LAB_002075d1;
  goto LAB_002073e0;
}



/* 0x001f79e0 FT_Stroker_CubicTo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stroker_CubicTo(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  int *local_1c8;
  int local_1c4;
  int local_1b8;
  int local_1b4;
  undefined4 local_194;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_44 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x2079e9;
  if ((((((param_1[2] - *param_2) + 1U < 3) && ((param_1[3] - param_2[1]) + 1U < 3)) &&
       ((*param_2 - *param_3) + 1U < 3)) &&
      (((param_2[1] - param_3[1]) + 1U < 3 && ((*param_3 - *param_4) + 1U < 3)))) &&
     ((param_3[1] - param_4[1]) + 1U < 3)) {
LAB_00207d92:
    iVar15 = *param_4;
    param_1[3] = param_4[1];
    param_1[2] = iVar15;
    return 0;
  }
  bVar7 = true;
  local_144 = *param_4;
  local_140 = param_4[1];
  local_13c = *param_3;
  local_138 = param_3[1];
  local_130 = param_2[1];
  local_134 = *param_2;
  local_12c = param_1[2];
  local_128 = param_1[3];
  piVar27 = &local_144;
LAB_00207ac0:
  iVar15 = *param_1;
  local_1c8 = (int *)iVar15;
  local_1c4 = iVar15;
  if (local_44 <= piVar27) {
LAB_00207ad7:
    if (bVar7) {
      if ((char)param_1[5] == '\0') {
        param_1[1] = (int)local_1c8;
        iVar8 = FUN_00206bd0();
      }
      else {
        iVar8 = FUN_00206e60(0);
      }
    }
    else {
      uVar14 = FT_Angle_Diff(*param_1,local_1c8);
      if ((int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) < 0x5a001)
      goto LAB_00207b06;
      iVar8 = piVar27[6];
      iVar9 = piVar27[7];
      param_1[0xc] = 0;
      param_1[2] = iVar8;
      param_1[3] = iVar9;
      param_1[1] = (int)local_1c8;
      iVar8 = FUN_00206bd0();
      param_1[0xc] = param_1[0xd];
    }
    if (iVar8 != 0) {
      return iVar8;
    }
LAB_00207b06:
    iVar8 = FT_Angle_Diff(local_1c8,iVar15);
    iVar9 = FT_Angle_Diff(iVar15,local_1c4);
    iVar10 = FT_Angle_Diff(local_1c8,iVar15);
    iVar10 = iVar10 / 2 + (int)local_1c8;
    iVar11 = FT_Angle_Diff(iVar15,local_1c4);
    uVar12 = FT_Cos(iVar8 / 2);
    uVar12 = FT_DivFix(param_1[0xf],uVar12);
    uVar13 = FT_Cos(iVar9 / 2);
    uVar13 = FT_DivFix(param_1[0xf],uVar13);
    if ((char)param_1[10] == '\0') {
      local_1b4 = piVar27[1];
      local_194 = 0;
      local_1b8 = *piVar27;
    }
    else {
      local_1b4 = piVar27[1];
      local_1b8 = *piVar27;
      local_194 = FT_Atan2(local_1b8 - piVar27[6],local_1b4 - piVar27[7]);
    }
    local_1c8 = param_1 + 0x10;
    iVar8 = 0;
    do {
      FT_Vector_From_Polar(&local_174,uVar12,iVar10 + 0x5a0000 + iVar8);
      local_174 = local_174 + piVar27[4];
      local_170 = local_170 + piVar27[5];
      FT_Vector_From_Polar(&local_16c,uVar13,iVar15 + iVar11 / 2 + 0x5a0000 + iVar8);
      local_16c = local_16c + piVar27[2];
      local_168 = local_168 + piVar27[3];
      FT_Vector_From_Polar(&local_164,param_1[0xf],local_1c4 + 0x5a0000 + iVar8);
      local_164 = local_1b8 + local_164;
      local_160 = local_1b4 + local_160;
      if ((char)param_1[10] == '\0') {
LAB_00207d25:
        iVar9 = FUN_002063d0(&local_16c,&local_164);
      }
      else {
        piVar28 = (int *)(local_1c8[2] + -8 + *local_1c8 * 8);
        local_15c = *piVar28;
        local_158 = piVar28[1];
        iVar9 = FT_Atan2(local_164 - local_15c,local_160 - local_158);
        uVar14 = FT_Angle_Diff(local_194,iVar9);
        if ((int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) < 0x5a0001)
        goto LAB_00207d25;
        iVar16 = FT_Atan2(piVar27[6] - local_15c,piVar27[7] - local_158);
        iVar17 = FT_Atan2(local_1b8 - local_164,local_1b4 - local_160);
        local_154 = local_164 - local_15c;
        local_150 = local_160 - local_158;
        iVar18 = FT_Vector_Length(&local_154);
        uVar14 = FT_Sin(iVar9 - iVar17);
        uVar19 = FT_Sin(iVar16 - iVar17);
        lVar4 = (longlong)iVar18 *
                (longlong)(int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f));
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        uVar20 = FT_DivFix(((uint)lVar4 >> 0x10) + (int)((ulonglong)lVar4 >> 0x20) * 0x10000,
                           (uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f));
        FT_Vector_From_Polar(&local_14c,uVar20,iVar16);
        local_14c = local_14c + local_15c;
        local_148 = local_148 + local_158;
        *(undefined1 *)(local_1c8 + 4) = 0;
        iVar9 = FUN_00206690(0);
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = FUN_00206690(0);
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = FUN_002063d0(&local_174,&local_15c);
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = FUN_00206690(0);
      }
      if (iVar9 != 0) {
        return iVar9;
      }
      iVar8 = iVar8 + -0xb40000;
      if (iVar8 == -0x1680000) goto LAB_00207d70;
      local_1b8 = *piVar27;
      local_1c8 = local_1c8 + 8;
      local_1b4 = piVar27[1];
    } while( true );
  }
  iVar8 = piVar27[4];
  iVar9 = piVar27[6];
  iVar25 = iVar8 - iVar9;
  iVar10 = piVar27[7];
  iVar11 = piVar27[5];
  iVar23 = iVar11 - iVar10;
  iVar16 = piVar27[2];
  iVar26 = iVar16 - iVar8;
  iVar17 = piVar27[3];
  iVar21 = iVar17 - iVar11;
  iVar18 = *piVar27;
  iVar22 = iVar18 - iVar16;
  iVar1 = piVar27[1];
  iVar24 = iVar1 - iVar17;
  bVar5 = iVar26 + 1U < 3 && iVar21 + 1U < 3;
  bVar3 = iVar22 + 1U < 3;
  bVar2 = iVar24 + 1U < 3;
  bVar6 = bVar3 && bVar2;
  if (iVar25 + 1U < 3 && iVar23 + 1U < 3) {
    if (bVar5) {
      if (!bVar3 || !bVar2) {
        iVar15 = FT_Atan2(iVar22,iVar24);
        local_1c8 = (int *)iVar15;
        local_1c4 = iVar15;
      }
    }
    else {
      iVar25 = iVar26;
      iVar23 = iVar21;
      if (bVar6) {
LAB_00208378:
        iVar15 = FT_Atan2(iVar25,iVar23);
        local_1c8 = (int *)iVar15;
        local_1c4 = iVar15;
      }
      else {
        iVar15 = FT_Atan2(iVar26,iVar21);
        local_1c4 = FT_Atan2(iVar22,iVar24);
        local_1c8 = (int *)iVar15;
      }
    }
  }
  else if (bVar5) {
    if (bVar6) goto LAB_00208378;
    local_1c8 = (int *)FT_Atan2(iVar25,iVar23);
    local_1c4 = FT_Atan2(iVar22,iVar24);
    iVar15 = FT_Angle_Diff(local_1c8,local_1c4);
    iVar15 = iVar15 / 2 + (int)local_1c8;
  }
  else if (bVar6) {
    local_1c8 = (int *)FT_Atan2(iVar25,iVar23);
    iVar15 = FT_Atan2(iVar26,iVar21);
    local_1c4 = iVar15;
  }
  else {
    local_1c8 = (int *)FT_Atan2(iVar25,iVar23);
    iVar15 = FT_Atan2(iVar26,iVar21);
    local_1c4 = FT_Atan2(iVar22,iVar24);
  }
  uVar14 = FT_Angle_Diff(local_1c8,iVar15);
  uVar19 = FT_Angle_Diff(iVar15,local_1c4);
  if (((int)((uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f)) < 0x168000) &&
     ((int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) < 0x168000)) goto LAB_00207ad7;
  if ((char)param_1[5] != '\0') {
    *param_1 = (int)local_1c8;
  }
  piVar27[0xc] = iVar9;
  iVar18 = (iVar18 + iVar16) / 2;
  iVar9 = (iVar9 + iVar8) / 2;
  piVar27[2] = iVar18;
  piVar27[10] = iVar9;
  iVar15 = (iVar16 + iVar8) / 2;
  iVar8 = (iVar18 + iVar15) / 2;
  iVar15 = (iVar15 + iVar9) / 2;
  piVar27[4] = iVar8;
  piVar27[8] = iVar15;
  piVar27[6] = (iVar8 + iVar15) / 2;
  piVar27[0xd] = iVar10;
  iVar8 = (iVar1 + iVar17) / 2;
  iVar9 = (iVar10 + iVar11) / 2;
  piVar27[3] = iVar8;
  piVar27[0xb] = iVar9;
  piVar28 = piVar27 + 6;
  iVar15 = (iVar17 + iVar11) / 2;
  iVar8 = (iVar8 + iVar15) / 2;
  iVar15 = (iVar15 + iVar9) / 2;
  piVar27[5] = iVar8;
  piVar27[9] = iVar15;
  piVar27[7] = (iVar8 + iVar15) / 2;
  goto LAB_00207d7f;
LAB_00207d70:
  piVar28 = piVar27 + -6;
  bVar7 = false;
  *param_1 = local_1c4;
LAB_00207d7f:
  piVar27 = piVar28;
  if (piVar28 < &local_144) goto LAB_00207d92;
  goto LAB_00207ac0;
}



/* 0x001f83c0 FT_Stroker_BeginSubPath */

undefined4 FT_Stroker_BeginSubPath(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = true;
  *(undefined1 *)(param_1 + 5) = 1;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *(char *)((int)param_1 + 0x15) = param_3;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  if ((param_1[0xc] == 0) && (bVar3 = false, param_3 != '\0')) {
    bVar3 = param_1[0xb] == 0;
  }
  *(bool *)(param_1 + 10) = bVar3;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *param_1 = 0;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  return 0;
}



/* 0x001f8420 FT_Stroker_EndSubPath */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stroker_EndSubPath(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *local_2c;
  byte *local_28;
  
  if (*(char *)((int)param_1 + 0x15) == '\0') {
    if (((param_1[2] == param_1[7]) && (param_1[3] == param_1[8])) ||
       (iVar3 = FT_Stroker_LineTo(param_1,param_1 + 7), iVar3 == 0)) {
      param_1[1] = param_1[6];
      iVar3 = FT_Angle_Diff(*param_1,param_1[6]);
      if ((iVar3 == 0) ||
         ((iVar3 = FUN_00206740(param_1[9]), iVar3 == 0 &&
          (iVar3 = FUN_00206880(param_1[9]), iVar3 == 0)))) {
        FUN_00206160();
        FUN_00206160();
        return 0;
      }
    }
  }
  else {
    iVar3 = FUN_00206ca0();
    if (iVar3 == 0) {
      iVar3 = param_1[0x18];
      iVar1 = param_1[0x1d];
      if (0 < iVar3 - iVar1) {
        iVar4 = FUN_002062f0();
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar7 = param_1[0x10];
        puVar5 = (undefined4 *)(param_1[0x1a] + -8 + param_1[0x18] * 8);
        local_2c = (byte *)(param_1[0x18] + param_1[0x1b]);
        iVar4 = param_1[0x1d];
        if ((undefined4 *)(param_1[0x1a] + iVar4 * 8) <= puVar5) {
          puVar8 = (undefined4 *)(param_1[0x12] + iVar7 * 8);
          local_28 = (byte *)(iVar7 + param_1[0x13]);
          do {
            local_2c = local_2c + -1;
            puVar6 = puVar5 + -2;
            uVar2 = puVar5[1];
            *puVar8 = *puVar5;
            puVar8[1] = uVar2;
            *local_28 = *local_2c & 0xf3;
            iVar4 = param_1[0x1d];
            puVar5 = puVar6;
            puVar8 = puVar8 + 2;
            local_28 = local_28 + 1;
          } while ((undefined4 *)(param_1[0x1a] + iVar4 * 8) <= puVar6);
          iVar7 = param_1[0x10];
        }
        param_1[0x18] = iVar4;
        *(undefined1 *)(param_1 + 0x14) = 0;
        *(undefined1 *)(param_1 + 0x1c) = 0;
        param_1[0x10] = iVar7 + (iVar3 - iVar1);
      }
      param_1[2] = param_1[7];
      param_1[3] = param_1[8];
      iVar3 = FUN_00206ca0();
      if (iVar3 == 0) {
        FUN_00206160();
      }
    }
  }
  return iVar3;
}



/* 0x001f8610 FT_Stroker_GetBorderCounts */

undefined4
FT_Stroker_GetBorderCounts(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  local_c = 0;
  if ((param_1 == 0) || (1 < param_2)) {
    uVar1 = 6;
  }
  else {
    uVar1 = FUN_00206270(&local_c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_c;
  }
  return uVar1;
}



/* 0x001f8680 FT_Stroker_GetCounts */

void FT_Stroker_GetCounts(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar3 = 0;
  iVar1 = FUN_00206270(&local_14);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_00206270(&local_c);
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar3 = local_10 + local_18;
      iVar2 = local_c + local_14;
    }
  }
  *param_2 = iVar3;
  *param_3 = iVar2;
  return;
}



/* 0x001f86f0 FT_Stroker_ExportBorder */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stroker_ExportBorder(int param_1,uint param_2,short *param_3)

{
  byte bVar1;
  byte *pbVar2;
  short sVar3;
  short *psVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  
  if ((1 < param_2) || (piVar8 = (int *)((param_2 + 2) * 0x20 + param_1), (char)piVar8[7] == '\0'))
  {
    return;
  }
  memcpy((void *)(*(int *)(param_3 + 2) + param_3[1] * 8),(void *)piVar8[2],*piVar8 * 8);
  sVar3 = param_3[1];
  pbVar2 = (byte *)piVar8[3];
  if (*piVar8 == 0) {
    iVar7 = 0;
  }
  else {
    pbVar6 = pbVar2 + *piVar8;
    pbVar5 = (byte *)((int)sVar3 + *(int *)(param_3 + 4));
    do {
      while (bVar1 = *pbVar2, (bVar1 & 1) != 0) {
        pbVar2 = pbVar2 + 1;
        *pbVar5 = 1;
        pbVar5 = pbVar5 + 1;
        if (pbVar2 == pbVar6) goto LAB_002087a8;
      }
      pbVar2 = pbVar2 + 1;
      *pbVar5 = ~-((bVar1 & 2) == 0) & 2;
      pbVar5 = pbVar5 + 1;
    } while (pbVar2 != pbVar6);
LAB_002087a8:
    iVar7 = *piVar8;
    pbVar2 = (byte *)piVar8[3];
    psVar4 = (short *)(*(int *)(param_3 + 6) + *param_3 * 2);
    sVar3 = param_3[1];
    if (iVar7 != 0) {
      pbVar5 = pbVar2 + iVar7;
      do {
        if ((*pbVar2 & 8) != 0) {
          *psVar4 = sVar3;
          psVar4 = psVar4 + 1;
          *param_3 = *param_3 + 1;
        }
        pbVar2 = pbVar2 + 1;
        sVar3 = sVar3 + 1;
      } while (pbVar2 != pbVar5);
      sVar3 = param_3[1];
    }
  }
  param_3[1] = (short)iVar7 + sVar3;
  return;
}



/* 0x001f8810 FT_Stroker_Export */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Stroker_Export(undefined4 param_1,undefined4 param_2)

{
  FT_Stroker_ExportBorder(param_1,0,param_2,0x208818);
  FT_Stroker_ExportBorder(param_1,1,param_2);
  return;
}



/* 0x001f8860 FT_Stroker_ParseOutline */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Stroker_ParseOutline(int param_1,short *param_2,undefined1 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  int *local_68;
  int local_60;
  int *local_54;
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
  undefined4 uStack_14;
  
  uStack_14 = 0x208869;
  if ((param_2 == (short *)0x0) || (param_1 == 0)) {
    iVar4 = 6;
  }
  else {
    FT_Stroker_Rewind(param_1);
    if (0 < *param_2) {
      uVar5 = 0;
      local_60 = 0;
      do {
        uVar8 = (uint)*(short *)(*(int *)(param_2 + 6) + local_60 * 2);
        if (uVar5 < uVar8) {
          local_68 = (int *)(*(int *)(param_2 + 2) + uVar8 * 8);
          piVar7 = (int *)(*(int *)(param_2 + 2) + uVar5 * 8);
          local_44 = *piVar7;
          local_40 = piVar7[1];
          local_3c = *local_68;
          local_38 = local_68[1];
          pbVar6 = (byte *)(*(int *)(param_2 + 4) + uVar5);
          if ((*pbVar6 & 3) == 2) {
            return 0x14;
          }
          iVar4 = local_44;
          iVar3 = local_40;
          if ((*pbVar6 & 3) == 0) {
            if ((*(byte *)(*(int *)(param_2 + 4) + uVar8) & 3) == 1) {
              local_68 = local_68 + -2;
            }
            else {
              local_3c = (local_3c + local_44) / 2;
              local_38 = (local_38 + local_40) / 2;
            }
            piVar7 = piVar7 + -2;
            pbVar6 = pbVar6 + -1;
            iVar4 = local_3c;
            iVar3 = local_38;
          }
          local_38 = iVar3;
          local_3c = iVar4;
          iVar4 = FT_Stroker_BeginSubPath(param_1,&local_3c,param_3);
          if (iVar4 != 0) {
            return iVar4;
          }
          if (piVar7 < local_68) {
            do {
              local_54 = piVar7 + 2;
              if ((pbVar6[1] & 3) == 0) {
                local_44 = piVar7[2];
                local_40 = piVar7[3];
                if (local_68 <= local_54) {
LAB_00208b4a:
                  iVar4 = FT_Stroker_ConicTo(param_1,&local_44,&local_3c);
LAB_00208b65:
                  if (iVar4 != 0) {
                    return iVar4;
                  }
                  break;
                }
                pbVar1 = pbVar6 + 2;
                local_54 = piVar7 + 4;
                pbVar2 = pbVar6 + 2;
                local_2c = piVar7[4];
                local_28 = piVar7[5];
                pbVar6 = pbVar1;
                if ((*pbVar2 & 3) != 1) {
                  if ((*pbVar2 & 3) != 0) {
                    return 0x14;
                  }
                  piVar7 = local_54;
                  while( true ) {
                    local_24 = (local_44 + local_2c) / 2;
                    local_20 = (local_40 + local_28) / 2;
                    iVar4 = FT_Stroker_ConicTo(param_1,&local_44,&local_24);
                    if (iVar4 != 0) {
                      return iVar4;
                    }
                    local_44 = local_2c;
                    local_40 = local_28;
                    if (local_68 <= piVar7) goto LAB_00208b4a;
                    pbVar6 = pbVar6 + 1;
                    local_54 = piVar7 + 2;
                    local_2c = *local_54;
                    local_28 = piVar7[3];
                    if ((*pbVar6 & 3) == 1) break;
                    if ((*pbVar6 & 3) != 0) {
                      return 0x14;
                    }
                    piVar7 = local_54;
                  }
                }
                iVar4 = FT_Stroker_ConicTo(param_1,&local_44,&local_2c);
                if (iVar4 != 0) {
                  return iVar4;
                }
              }
              else if ((pbVar6[1] & 3) == 1) {
                local_24 = piVar7[2];
                local_20 = piVar7[3];
                iVar4 = FT_Stroker_LineTo(param_1,&local_24);
                if (iVar4 != 0) {
                  return iVar4;
                }
                pbVar6 = pbVar6 + 1;
              }
              else {
                if (local_68 < piVar7 + 4) {
                  return 0x14;
                }
                if ((pbVar6[2] & 3) != 2) {
                  return 0x14;
                }
                local_34 = piVar7[2];
                local_54 = piVar7 + 6;
                local_30 = piVar7[3];
                local_2c = piVar7[4];
                local_28 = piVar7[5];
                if (local_68 < local_54) {
                  iVar4 = FT_Stroker_CubicTo(param_1,&local_34,&local_2c,&local_3c);
                  goto LAB_00208b65;
                }
                local_24 = piVar7[6];
                local_20 = piVar7[7];
                iVar4 = FT_Stroker_CubicTo(param_1,&local_34,&local_2c,&local_24);
                if (iVar4 != 0) {
                  return iVar4;
                }
                pbVar6 = pbVar6 + 3;
              }
              piVar7 = local_54;
            } while (local_54 < local_68);
          }
          if ((*(char *)(param_1 + 0x14) == '\0') &&
             (iVar4 = FT_Stroker_EndSubPath(param_1), iVar4 != 0)) {
            return iVar4;
          }
        }
        uVar5 = uVar8 + 1;
        local_60 = local_60 + 1;
      } while (local_60 < *param_2);
    }
    iVar4 = 0;
  }
  return iVar4;
}



/* 0x001f8cc0 FT_Glyph_Stroke */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Glyph_Stroke(int *param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 *local_20 [3];
  undefined4 uStack_14;
  
  iVar4 = 6;
  uStack_14 = 0x208cce;
  if (((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) &&
     (*(undefined1 **)(iVar2 + 4) == ft_outline_glyph_class)) {
    iVar4 = FT_Glyph_Copy(iVar2,local_20);
    puVar3 = local_20[0];
    if (iVar4 == 0) {
      puVar1 = local_20[0] + 5;
      iVar4 = FT_Stroker_ParseOutline(param_2,puVar1,0);
      if (iVar4 == 0) {
        FT_Stroker_GetCounts(param_2,&local_24,local_20);
        FT_Outline_Done(*puVar3,puVar1);
        iVar4 = FT_Outline_New(*puVar3,local_24,local_20[0],puVar1);
        if (iVar4 == 0) {
          *(undefined2 *)((int)puVar3 + 0x16) = 0;
          *(undefined2 *)(puVar3 + 5) = 0;
          FT_Stroker_Export(param_2,puVar1);
          if (param_3 != '\0') {
            FT_Done_Glyph(*param_1);
          }
          *param_1 = (int)puVar3;
          return 0;
        }
      }
      FT_Done_Glyph(puVar3);
      if (param_3 == '\0') {
        *param_1 = 0;
      }
    }
  }
  return iVar4;
}



/* 0x001f8e10 FT_Glyph_StrokeBorder */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Glyph_StrokeBorder(int *param_1,undefined4 param_2,char param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_34;
  undefined4 local_24;
  undefined4 *local_20 [3];
  undefined4 uStack_14;
  
  iVar4 = 6;
  uStack_14 = 0x208e1e;
  if (((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) &&
     (*(undefined1 **)(iVar2 + 4) == ft_outline_glyph_class)) {
    iVar4 = FT_Glyph_Copy(iVar2,local_20);
    puVar3 = local_20[0];
    if (iVar4 == 0) {
      puVar1 = local_20[0] + 5;
      local_34 = FT_Outline_GetOutsideBorder(puVar1);
      if (param_3 != '\0') {
        local_34 = (uint)(local_34 == 0);
      }
      iVar4 = FT_Stroker_ParseOutline(param_2,puVar1,0);
      if (iVar4 == 0) {
        FT_Stroker_GetBorderCounts(param_2,local_34,&local_24,local_20);
        FT_Outline_Done(*puVar3,puVar1);
        iVar4 = FT_Outline_New(*puVar3,local_24,local_20[0],puVar1);
        if (iVar4 == 0) {
          *(undefined2 *)((int)puVar3 + 0x16) = 0;
          *(undefined2 *)(puVar3 + 5) = 0;
          FT_Stroker_ExportBorder(param_2,local_34,puVar1);
          if (param_4 == '\0') {
            *param_1 = (int)puVar3;
            return 0;
          }
          FT_Done_Glyph(*param_1);
          *param_1 = (int)puVar3;
          return 0;
        }
      }
      FT_Done_Glyph(puVar3);
      if (param_4 == '\0') {
        *param_1 = 0;
      }
    }
  }
  return iVar4;
}



/* 0x001f90e0 FT_Stream_Open */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Stream_Open(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  FILE *__stream;
  long lVar2;
  
  uVar1 = 0x28;
  if (param_1 != (undefined4 *)0x0) {
    param_1[3] = 0;
    param_1[4] = param_2;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    __stream = fopen(param_2,"rb");
    uVar1 = 1;
    if (__stream != (FILE *)0x0) {
      fseek(__stream,0,2);
      lVar2 = ftell(__stream);
      param_1[1] = lVar2;
      if (lVar2 != 0) {
        fseek(__stream,0,0);
        param_1[3] = __stream;
        param_1[5] = &LAB_00208fe0;
        param_1[6] = &LAB_00208fa0;
        return 0;
      }
      fclose(__stream);
      uVar1 = 0x51;
    }
  }
  return uVar1;
}



/* 0x001f91c0 FT_New_Memory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_New_Memory(void)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = &LAB_00209050;
    puVar1[3] = &LAB_002090b0;
    puVar1[2] = &LAB_00209080;
  }
  return;
}



/* 0x001f9210 FT_Done_Memory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void FT_Done_Memory(void *param_1)

{
  free(param_1);
  return;
}



/* 0x001fb670 ps_hints_apply */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int ps_hints_apply(int param_1,short *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar12;
  int iVar11;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  char cVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int *piVar25;
  uint uVar26;
  int iVar27;
  uint *puVar28;
  uint uVar29;
  int iVar30;
  byte *pbVar31;
  uint local_12c;
  uint *local_128;
  uint local_124;
  int local_120;
  int local_11c;
  int local_118;
  uint local_114;
  uint *local_110;
  uint local_10c;
  uint local_108;
  int *local_104;
  int local_dc [16];
  uint local_9c [2];
  int *local_94;
  uint *local_90;
  undefined4 local_8c;
  short *local_88;
  undefined4 *local_84;
  int local_80 [23];
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x20b67b;
  sVar1 = param_2[1];
  if ((sVar1 == 0) || (*param_2 == 0)) {
    return 0;
  }
  puVar28 = local_9c;
  for (iVar19 = 0x20; iVar19 != 0; iVar19 = iVar19 + -1) {
    *puVar28 = 0;
    puVar28 = puVar28 + 1;
  }
  uVar14 = *param_3;
  local_8c = uVar14;
  local_94 = (int *)ft_mem_realloc(uVar14,0x30,0,(int)sVar1,0,local_dc);
  if (local_dc[0] == 0) {
    local_90 = (uint *)ft_mem_realloc(uVar14,8,0,(int)*param_2,0,local_dc);
    piVar13 = local_94;
    if (local_dc[0] == 0) {
      local_9c[0] = (uint)param_2[1];
      local_9c[1] = (uint)*param_2;
      if (local_9c[1] != 0) {
        local_124 = 0;
        iVar19 = *(int *)(param_2 + 6);
        iVar23 = 0;
        puVar28 = local_90;
        while( true ) {
          iVar30 = *(short *)(iVar19 + local_124 * 2) + 1;
          piVar9 = local_94 + iVar23 * 0xc;
          uVar21 = iVar30 - iVar23;
          *puVar28 = (uint)piVar9;
          puVar28[1] = uVar21;
          if (0 < (int)uVar21) {
            piVar9[2] = (int)puVar28;
            *piVar9 = (int)(local_94 + iVar30 * 0xc + -0xc);
            if (uVar21 == 1) {
              piVar16 = piVar9;
            }
            else {
              piVar16 = piVar9;
              uVar22 = uVar21;
              while( true ) {
                piVar25 = piVar16 + 0xc;
                uVar22 = uVar22 - 1;
                piVar16[1] = (int)piVar25;
                *piVar25 = (int)piVar16;
                piVar16[0xe] = (int)puVar28;
                if (uVar22 == 1) break;
                piVar16 = piVar25;
              }
              piVar16 = piVar9 + uVar21 * 0xc + -0xc;
            }
            piVar16[1] = (int)piVar9;
          }
          local_124 = local_124 + 1;
          puVar28 = puVar28 + 2;
          if (local_9c[1] <= local_124) break;
          iVar23 = iVar30;
        }
      }
      local_12c = 0;
      piVar9 = *(int **)(param_2 + 2);
      if (local_9c[0] != 0) {
        piVar16 = local_94;
        local_128 = (uint *)piVar9;
        do {
          if ((*(byte *)(*(int *)(param_2 + 4) + local_12c) & 1) == 0) {
            piVar16[3] = 1;
            local_10c = 1;
            local_108 = 1;
          }
          else {
            local_108 = piVar16[3];
            local_10c = local_108 & 1;
          }
          uVar21 = *local_128 - piVar9[(*piVar16 - (int)piVar13 >> 4) * 0x15555556];
          uVar22 = local_128[1] - (piVar9 + (*piVar16 - (int)piVar13 >> 4) * 0x15555556)[1];
          iVar23 = (uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f);
          iVar19 = (uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f);
          if (iVar19 * 0xc < iVar23) {
            cVar7 = ((byte)((int)uVar21 >> 0x1f) & 0xfc) + 2;
          }
          else {
            cVar7 = '\x04';
            if (iVar23 * 0xc < iVar19) {
              cVar7 = ((byte)((int)uVar22 >> 0x1f) & 2) - 1;
            }
          }
          *(char *)(piVar16 + 5) = cVar7;
          uVar29 = piVar9[(piVar16[1] - (int)piVar13 >> 4) * 0x15555556] - *local_128;
          uVar24 = (piVar9 + (piVar16[1] - (int)piVar13 >> 4) * 0x15555556)[1] - local_128[1];
          iVar23 = ((int)uVar29 >> 0x1f ^ uVar29) - ((int)uVar29 >> 0x1f);
          iVar19 = ((int)uVar24 >> 0x1f ^ uVar24) - ((int)uVar24 >> 0x1f);
          if (iVar19 * 0xc < iVar23) {
            cVar18 = ((byte)((int)uVar29 >> 0x1f) & 0xfc) + 2;
          }
          else {
            cVar18 = '\x04';
            if (iVar23 * 0xc < iVar19) {
              local_104._0_1_ = (byte)((int)uVar24 >> 0x1f);
              cVar18 = ((byte)local_104 & 2) - 1;
            }
          }
          *(char *)((int)piVar16 + 0x15) = cVar18;
          if (local_10c == 0) {
            if (cVar7 == cVar18) {
              if (cVar7 == '\x04') {
                iVar19 = ft_corner_is_flat(uVar21,uVar22,uVar29,uVar24);
                if (iVar19 == 0) goto LAB_0020b9f7;
                local_108 = piVar16[3];
              }
              goto LAB_0020baa0;
            }
          }
          else {
LAB_0020baa0:
            piVar16[3] = local_108 | 2;
          }
LAB_0020b9f7:
          local_12c = local_12c + 1;
          piVar16 = piVar16 + 0xc;
          local_128 = local_128 + 2;
        } while (local_12c < local_9c[0]);
      }
      local_88 = param_2;
      local_84 = param_3;
      FUN_00209770();
      local_12c = 0;
      if (local_9c[1] != 0) {
        do {
          if (3 < (local_90 + local_12c * 2)[1]) {
            piVar13 = (int *)local_90[local_12c * 2];
            piVar9 = piVar13;
            do {
              piVar9 = (int *)piVar9[1];
              if (piVar13 == piVar9) goto LAB_0020bb7d;
              iVar19 = piVar9[10];
              iVar23 = piVar9[9];
              iVar30 = piVar13[10];
              iVar8 = piVar13[9];
            } while (iVar19 - iVar30 == 0 && iVar23 - iVar8 == 0);
            piVar16 = piVar13;
LAB_0020bfb0:
            piVar25 = (int *)*piVar16;
            if (piVar13 != piVar25) {
              local_11c = piVar16[10] - piVar25[10];
              local_120 = piVar16[9] - piVar25[9];
              if ((local_11c == 0 && local_120 == 0) ||
                 (local_114 = ft_corner_orientation
                                        (iVar23 - iVar8,iVar19 - iVar30,local_120,local_11c),
                 local_114 == 0)) goto LAB_0020bfcc;
              local_110 = (uint *)piVar16;
              while( true ) {
                iVar19 = piVar9[9];
                piVar13 = piVar9;
                iVar23 = piVar9[10];
                bVar3 = false;
                while( true ) {
                  while( true ) {
                    piVar9 = (int *)piVar13[1];
                    bVar4 = true;
                    if (piVar16 != piVar9) {
                      bVar4 = bVar3;
                    }
                    iVar19 = piVar9[9] - iVar19;
                    iVar23 = piVar9[10] - iVar23;
                    bVar3 = bVar4;
                    if (iVar23 != 0 || iVar19 != 0) break;
                    iVar19 = piVar9[9];
                    piVar13 = piVar9;
                    iVar23 = piVar9[10];
                  }
                  uVar21 = ft_corner_orientation(local_120,local_11c,iVar19,iVar23);
                  if (uVar21 != 0) break;
                  iVar19 = piVar9[9];
                  piVar13 = piVar9;
                  iVar23 = piVar9[10];
                }
                if ((int)(local_114 ^ uVar21) < 0) {
                  do {
                    local_110[3] = local_110[3] | 4;
                    local_110 = (uint *)local_110[1];
                  } while ((uint *)piVar13 != local_110);
                  piVar13[3] = piVar13[3] | 4;
                }
                if (bVar4) break;
                local_120 = iVar19;
                local_11c = iVar23;
                local_114 = uVar21;
                local_110 = (uint *)piVar13;
              }
            }
          }
LAB_0020bb7d:
          local_12c = local_12c + 1;
        } while (local_12c < local_9c[1]);
      }
      local_104 = local_80;
      iVar19 = FUN_0020a600(param_1 + 0x18,param_1 + 0x1c,uVar14);
      local_dc[0] = iVar19;
      if ((iVar19 == 0) &&
         (iVar19 = FUN_0020a600(param_1 + 0x3c,param_1 + 0x40,uVar14), iVar19 == 0)) {
        iVar19 = local_84[0x32];
        iVar23 = local_84[0x65];
        lVar2 = (longlong)(int)param_3[0x68] * (longlong)iVar23 +
                (ulonglong)((int)((longlong)(int)param_3[0x68] * (longlong)iVar23 >> 0x3f) + 0x8000)
        ;
        uVar21 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        uVar22 = uVar21 + 0x20 & 0xffffffc0;
        if ((uVar21 == uVar22) || (uVar22 == 0)) {
          bVar3 = false;
        }
        else {
          uVar14 = FT_MulDiv(iVar23,uVar22,uVar21);
          iVar30 = iVar19;
          if ((int)uVar22 < (int)uVar21) {
            iVar30 = iVar19 - iVar19 / 0x32;
          }
          FUN_00209300(local_84,iVar30,uVar14,0,0);
          bVar3 = true;
        }
        local_24 = 1;
        local_23 = 1;
        local_10c = 0;
        local_22 = param_4 - 2U < 2;
        local_21 = param_4 == 4 || param_4 == 2;
        local_20 = param_4 != 1;
        do {
          FUN_00209770();
          local_12c = 0;
          local_128 = local_90;
          if (local_9c[1] != 0) {
            do {
              piVar13 = (int *)*local_128;
              if (local_128[1] != 0) {
                piVar9 = piVar13;
                do {
                  piVar9 = (int *)*piVar9;
                  if (piVar13 == piVar9) goto LAB_0020bd59;
                } while (piVar9[9] == piVar13[9]);
                piVar13 = (int *)piVar9[1];
                piVar16 = piVar13;
                do {
                  piVar25 = piVar16;
                  do {
                    piVar25 = (int *)piVar25[1];
                    if (piVar13 == piVar25) goto LAB_0020c0c1;
                    iVar30 = piVar25[9];
                    iVar8 = piVar16[9];
                  } while (iVar30 == iVar8);
                  if (*(int *)((int)piVar9 + 0x24) < iVar8) {
                    if (iVar30 < iVar8) goto LAB_0020c150;
                  }
                  else if (iVar8 < iVar30) {
LAB_0020c150:
                    do {
                      piVar16[4] = piVar16[4] | 0x40;
                      piVar9 = (int *)piVar16[1];
                      if (piVar25 == piVar9) break;
                      piVar9[4] = piVar9[4] | 0x40;
                      piVar16 = (int *)piVar9[1];
                    } while (piVar25 != piVar16);
                  }
                  piVar9 = (int *)*piVar25;
                  piVar16 = piVar25;
                } while( true );
              }
LAB_0020c0c1:
              local_12c = local_12c + 1;
              local_128 = local_128 + 2;
            } while (local_12c != local_9c[1]);
          }
          for (local_12c = 0; local_12c < local_9c[0]; local_12c = local_12c + 1) {
            piVar13 = local_94 + local_12c * 0xc;
            uVar21 = piVar13[4];
            if ((uVar21 & 0x40) != 0) {
              piVar9 = piVar13;
              do {
                piVar9 = (int *)*piVar9;
                if (piVar13 == piVar9) goto LAB_0020bd59;
                iVar30 = piVar9[10];
                iVar8 = piVar13[10];
              } while (iVar30 == iVar8);
              piVar9 = piVar13;
              do {
                piVar9 = (int *)piVar9[1];
                if (piVar13 == piVar9) goto LAB_0020bd59;
              } while (iVar8 == piVar9[10]);
              if (iVar30 < iVar8) {
                if (iVar8 < piVar9[10]) {
                  piVar13[4] = uVar21 | 0x80;
                }
              }
              else if ((iVar8 < iVar30) && (piVar9[10] < iVar8)) {
                piVar13[4] = uVar21 | 0x100;
              }
            }
LAB_0020bd59:
          }
          iVar30 = *local_104;
          if (iVar30 != 0) {
            do {
              FUN_0020b060(local_10c,local_9c);
              iVar30 = iVar30 + -1;
            } while (iVar30 != 0);
          }
          uVar21 = *(uint *)local_104[8];
          uVar22 = ((uint *)local_104[8])[2];
          iVar30 = 2 - (uint)(local_10c == 0);
          iVar8 = FT_DivFix(0x20,local_84[local_10c * 0x33 + 0x32]);
          if (0x1e < iVar8) {
            iVar8 = 0x1e;
          }
          uVar24 = local_9c[0];
          if (uVar21 < 2) {
            if (uVar21 == 1) goto LAB_0020bea1;
LAB_0020bee3:
            local_12c = local_9c[0];
            if (local_9c[0] != 0) {
              piVar13 = local_94;
              uVar21 = local_9c[0];
              do {
                if ((piVar13[8] != 0) && ((piVar13[4] & 0x10U) == 0)) {
                  piVar13[4] = piVar13[4] | 0x10;
                }
                piVar13 = piVar13 + 0xc;
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
            }
          }
          else {
            if (local_9c[0] != 0) {
              uVar29 = *(uint *)(uVar22 + 0xc);
              if (local_9c[0] < *(uint *)(uVar22 + 0xc)) {
                uVar29 = local_9c[0];
              }
              while( true ) {
                uVar26 = *(uint *)(uVar22 + 0x1c);
                if (uVar24 < *(uint *)(uVar22 + 0x1c)) {
                  uVar26 = uVar24;
                }
                if (0 < (int)(uVar26 - uVar29)) {
                  piVar13 = local_94 + uVar29 * 0xc;
                  FUN_0020a170(*(undefined4 *)(uVar22 + 0x18));
                  FUN_0020a300(piVar13,uVar26 - uVar29,iVar8,iVar30);
                  uVar24 = local_9c[0];
                }
                uVar21 = uVar21 - 1;
                if (uVar21 == 1) break;
                uVar29 = uVar26;
                uVar22 = uVar22 + 0x10;
              }
LAB_0020bea1:
              piVar13 = local_94;
              FUN_0020a170(*(undefined4 *)(*(int *)(local_104[8] + 8) + 8));
              FUN_0020a300(piVar13,uVar24,iVar8,iVar30);
              goto LAB_0020bee3;
            }
            local_12c = 0;
          }
          if (local_10c == 1) {
            piVar13 = local_94;
            for (local_124 = local_12c; local_124 != 0; local_124 = local_124 - 1) {
              if ((((((char)piVar13[5] == -2) || ((char)piVar13[5] == '\x02')) ||
                   (*(char *)((int)piVar13 + 0x15) == -2)) ||
                  (*(char *)((int)piVar13 + 0x15) == '\x02')) &&
                 ((*(byte *)(piVar13 + 4) & 0x10) == 0)) {
                iVar30 = piVar13[9];
                puVar17 = param_3 + 0x68;
                for (iVar8 = param_3[0x67]; iVar8 != 0; iVar8 = iVar8 + -1) {
                  if (iVar30 - puVar17[3] < (int)-param_3[0x26e]) break;
                  if ((iVar30 <= (int)(param_3[0x26e] + puVar17[2])) &&
                     ((*(char *)(param_3 + 0x26f) != '\0' ||
                      (iVar30 - puVar17[3] <= (int)param_3[0x26d])))) {
                    iVar27 = puVar17[6];
                    piVar13[4] = piVar13[4] | 0x30;
                    piVar13[0xb] = iVar27;
                  }
                  puVar17 = puVar17 + 8;
                }
                iVar8 = param_3[0xe8];
                puVar17 = param_3 + (iVar8 + -1) * 8 + 0xe9;
                for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                  if (puVar17[2] - iVar30 < (int)-param_3[0x26e]) break;
                  if (((int)(puVar17[3] - param_3[0x26e]) <= iVar30) &&
                     ((*(char *)(param_3 + 0x26f) != '\0' ||
                      (puVar17[2] - iVar30 < (int)param_3[0x26d])))) {
                    iVar27 = puVar17[7];
                    piVar13[4] = piVar13[4] | 0x30;
                    piVar13[0xb] = iVar27;
                  }
                  puVar17 = puVar17 + -8;
                }
              }
              piVar13 = piVar13 + 0xc;
            }
          }
          puVar17 = local_84 + local_10c * 0x33;
          iVar30 = puVar17[0x32];
          piVar13 = local_94;
          if (local_12c != 0) {
            do {
              piVar9 = (int *)piVar13[8];
              if (piVar9 != (int *)0x0) {
                uVar21 = piVar13[4];
                if ((uVar21 & 0x200) == 0) {
                  if ((uVar21 & 0x400) == 0) {
                    iVar8 = piVar13[9] - *piVar9;
                    if (iVar8 < 1) {
                      lVar2 = (longlong)iVar8 * (longlong)iVar30;
                      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                      piVar13[0xb] = ((uint)lVar2 >> 0x10) +
                                     (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + piVar9[2];
                    }
                    else {
                      iVar27 = piVar9[1];
                      if (iVar8 < iVar27) {
                        iVar15 = piVar9[2];
                        iVar8 = FT_MulDiv(iVar8,piVar9[3],iVar27);
                        piVar13[0xb] = iVar15 + iVar8;
                        uVar21 = piVar13[4];
                      }
                      else {
                        lVar2 = (longlong)(iVar8 - iVar27) * (longlong)iVar30;
                        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                        piVar13[0xb] = ((uint)lVar2 >> 0x10) +
                                       (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + piVar9[2] +
                                       piVar9[3];
                      }
                    }
                  }
                  else {
                    piVar13[0xb] = piVar9[2] + piVar9[3];
                  }
                }
                else {
                  piVar13[0xb] = piVar9[2];
                }
                piVar13[4] = uVar21 | 0x20;
              }
              piVar13 = piVar13 + 0xc;
              local_12c = local_12c - 1;
            } while (local_12c != 0);
            puVar17 = local_84 + local_10c * 0x33;
          }
          uVar14 = local_8c;
          piVar13 = local_94;
          puVar20 = puVar17 + 1;
          iVar30 = puVar17[0x32];
          piVar9 = local_94 + local_9c[0] * 0xc;
          local_124 = iVar30;
          if (local_94 < piVar9) {
            uVar21 = 0;
            piVar16 = local_94;
            do {
              uVar21 = (uVar21 + 1) - (uint)((piVar16[4] & 0x10U) == 0);
              piVar16 = piVar16 + 0xc;
            } while (piVar16 < piVar9);
            if (uVar21 != 0) {
              piVar16 = local_dc;
              if ((uVar21 < 0x11) ||
                 (piVar16 = (int *)ft_mem_realloc(local_8c,4,0,uVar21,0,local_dc), local_dc[0] == 0)
                 ) {
                iVar8 = 0;
                piVar25 = piVar13;
                do {
                  if ((*(byte *)(piVar25 + 4) & 0x10) != 0) {
                    piVar10 = piVar16 + iVar8;
                    if (piVar16 < piVar10) {
                      iVar15 = piVar10[-1];
                      iVar12 = piVar25[9];
                      iVar27 = *(int *)(iVar15 + 0x24);
                      piVar6 = piVar10;
                      while (piVar10 = piVar6, iVar12 < iVar27) {
                        *piVar6 = iVar15;
                        piVar10 = piVar6 + -1;
                        if (piVar10 <= piVar16) break;
                        iVar15 = piVar6[-2];
                        piVar6 = piVar10;
                        iVar27 = *(int *)(iVar15 + 0x24);
                      }
                    }
                    *piVar10 = (int)piVar25;
                    iVar8 = iVar8 + 1;
                  }
                  piVar25 = piVar25 + 0xc;
                } while (piVar25 < piVar9);
                do {
                  uVar21 = piVar13[4];
                  if ((uVar21 & 0x10) == 0) {
                    uVar22 = piVar13[3];
                    if ((uVar22 & 2) != 0) {
                      if ((((char)piVar13[5] == '\x04') ||
                          ((char)piVar13[5] != *(char *)((int)piVar13 + 0x15))) ||
                         (((uVar21 & 0x40) == 0 && ((uVar22 & 4) == 0)))) goto LAB_0020c2b0;
                      piVar13[3] = uVar22 & 0xfffffffd;
                    }
                    iVar27 = *(int *)(*piVar16 + 0x24);
                    if (iVar8 == 0) {
                      local_11c = piVar13[9];
LAB_0020c7f4:
                      lVar2 = (longlong)(local_11c - iVar27) * (longlong)iVar30;
                      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                      piVar13[0xb] = ((uint)lVar2 >> 0x10) +
                                     (int)((ulonglong)lVar2 >> 0x20) * 0x10000 +
                                     *(int *)(*piVar16 + 0x2c);
                    }
                    else {
                      local_11c = piVar13[9];
                      if (local_11c < iVar27) goto LAB_0020c7f4;
                      iVar15 = 0;
                      while (iVar12 = iVar15 + 1, iVar12 != iVar8) {
                        if (local_11c < *(int *)(piVar16[iVar12] + 0x24)) {
                          if (iVar12 == 0) goto LAB_0020c7f4;
                          break;
                        }
                        iVar15 = iVar12;
                      }
                      iVar27 = piVar16[iVar15];
                      iVar15 = *(int *)(piVar16[iVar8 + -1] + 0x24);
                      if (iVar15 < local_11c) {
LAB_0020c901:
                        lVar2 = (longlong)(local_11c - iVar15) * (longlong)iVar30;
                        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                        piVar13[0xb] = ((uint)lVar2 >> 0x10) +
                                       (int)((ulonglong)lVar2 >> 0x20) * 0x10000 +
                                       *(int *)(piVar16[iVar8 + -1] + 0x2c);
                      }
                      else {
                        iVar12 = iVar8;
                        do {
                          iVar11 = iVar12 + -1;
                          if (iVar11 == 0) {
                            local_124 = 0;
                            goto LAB_0020c356;
                          }
                          iVar5 = iVar12 + -2;
                          iVar12 = iVar11;
                        } while (local_11c <= *(int *)(piVar16[iVar5] + 0x24));
                        if (iVar11 == iVar8) goto LAB_0020c901;
                        local_124 = iVar11 * 4;
LAB_0020c356:
                        iVar15 = *(int *)((int)piVar16 + local_124);
                        iVar12 = *(int *)(iVar27 + 0x24);
                        if (local_11c == iVar12) {
                          piVar13[0xb] = *(int *)(iVar27 + 0x2c);
                        }
                        else if (local_11c == *(int *)(iVar15 + 0x24)) {
                          piVar13[0xb] = *(int *)(iVar15 + 0x2c);
                        }
                        else {
                          iVar27 = *(int *)(iVar27 + 0x2c);
                          iVar15 = FT_MulDiv(local_11c - iVar12,*(int *)(iVar15 + 0x2c) - iVar27,
                                             *(int *)(iVar15 + 0x24) - iVar12);
                          piVar13[0xb] = iVar15 + iVar27;
                          uVar21 = piVar13[4];
                        }
                      }
                    }
                    piVar13[4] = uVar21 | 0x20;
                  }
LAB_0020c2b0:
                  piVar13 = piVar13 + 0xc;
                } while (piVar13 < piVar9);
                if (piVar16 != local_dc) {
                  ft_mem_free(uVar14,piVar16);
                }
              }
              puVar20 = local_84 + local_10c * 0x33 + 1;
              local_124 = local_84[local_10c * 0x33 + 0x32];
            }
          }
          local_114 = puVar20[0x32];
          local_110 = local_90;
          local_108 = local_9c[1];
          if (local_9c[1] != 0) {
            do {
              uVar21 = *local_110;
              uVar22 = local_110[1] * 0x30 + uVar21;
              if (uVar21 < uVar22) {
                uVar26 = 0;
                uVar29 = 0;
                uVar24 = uVar21;
                do {
                  if ((*(byte *)(uVar24 + 0x10) & 0x20) != 0) {
                    if (uVar29 == 0) {
                      uVar29 = uVar24;
                    }
                    uVar26 = uVar26 + 1;
                  }
                  uVar24 = uVar24 + 0x30;
                } while (uVar24 < uVar22);
                uVar24 = uVar29;
                if (uVar26 < 2) {
                  if (uVar26 == 1) {
                    lVar2 = (longlong)*(int *)(uVar29 + 0x24) * (longlong)(int)local_124;
                    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                    local_114 = *(int *)(uVar29 + 0x2c) -
                                (((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
                  }
                  do {
                    if (uVar29 != uVar21) {
                      lVar2 = (longlong)*(int *)(uVar21 + 0x24) * (longlong)(int)local_124;
                      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                      *(uint *)(uVar21 + 0x2c) =
                           ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000 +
                           local_114;
                    }
                    uVar21 = uVar21 + 0x30;
                  } while (uVar21 < uVar22);
                }
                else {
                  while (uVar21 = *(uint *)(uVar24 + 4), uVar21 != uVar29) {
                    if ((*(byte *)(uVar21 + 0x10) & 0x20) == 0) {
                      uVar22 = uVar21;
                      do {
                        uVar22 = *(uint *)(uVar22 + 4);
                      } while ((*(byte *)(uVar22 + 0x10) & 0x20) == 0);
                      iVar30 = *(int *)(uVar24 + 0x24);
                      local_128 = *(uint **)(uVar22 + 0x24);
                      if ((int)local_128 < iVar30) {
                        local_120 = *(int *)(uVar22 + 0x2c);
                        iVar27 = iVar30 - (int)local_128;
                        iVar8 = *(int *)(uVar24 + 0x2c) - local_120;
                        if (0 < iVar27) goto LAB_0020c557;
LAB_0020c648:
                        local_118 = 0x10000;
                      }
                      else {
                        local_120 = *(int *)(uVar24 + 0x2c);
                        iVar27 = (int)local_128 - iVar30;
                        iVar8 = *(int *)(uVar22 + 0x2c) - local_120;
                        local_128 = (uint *)iVar30;
                        if (iVar27 < 1) goto LAB_0020c648;
LAB_0020c557:
                        local_118 = FT_DivFix(iVar8,iVar27);
                        uVar21 = *(uint *)(uVar24 + 4);
                      }
                      do {
                        while (iVar30 = *(int *)(uVar21 + 0x24) - (int)local_128, iVar30 < 1) {
                          lVar2 = (longlong)iVar30 * (longlong)(int)local_124 +
                                  (ulonglong)
                                  ((int)((longlong)iVar30 * (longlong)(int)local_124 >> 0x3f) +
                                  0x8000);
                          iVar30 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000
                                   + local_120;
LAB_0020c5a4:
                          *(int *)(uVar21 + 0x2c) = iVar30;
                          uVar21 = *(uint *)(uVar21 + 4);
                          if (uVar22 == uVar21) goto LAB_0020c5e9;
                        }
                        if (iVar27 <= iVar30) {
                          lVar2 = (longlong)(iVar30 - iVar27) * (longlong)(int)local_124;
                          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                          iVar30 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000
                                   + iVar8 + local_120;
                          goto LAB_0020c5a4;
                        }
                        lVar2 = (longlong)iVar30 * (longlong)local_118 +
                                (ulonglong)
                                ((int)((longlong)iVar30 * (longlong)local_118 >> 0x3f) + 0x8000);
                        *(uint *)(uVar21 + 0x2c) =
                             ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000 +
                             local_120;
                        uVar21 = *(uint *)(uVar21 + 4);
                      } while (uVar22 != uVar21);
LAB_0020c5e9:
                      if (uVar22 == uVar29) break;
                      uVar24 = uVar22;
                    }
                    else {
                      uVar24 = uVar21;
                    }
                  }
                }
              }
              local_110 = local_110 + 2;
              local_108 = local_108 - 1;
            } while (local_108 != 0);
          }
          iVar30 = *(int *)(local_88 + 2);
          pbVar31 = *(byte **)(local_88 + 4);
          if (local_9c[0] != 0) {
            uVar21 = 0;
            piVar13 = local_94;
            if (local_10c == 0) {
              do {
                *(int *)(iVar30 + uVar21 * 8) = piVar13[0xb];
                if ((*(byte *)(piVar13 + 4) & 0x10) != 0) {
                  *pbVar31 = *pbVar31 | 0x20;
                }
                uVar21 = uVar21 + 1;
                piVar13 = piVar13 + 0xc;
                pbVar31 = pbVar31 + 1;
              } while (uVar21 < local_9c[0]);
            }
            else {
              do {
                *(int *)(iVar30 + 4 + uVar21 * 8) = piVar13[0xb];
                if ((*(byte *)(piVar13 + 4) & 0x10) != 0) {
                  *pbVar31 = *pbVar31 | 0x40;
                }
                uVar21 = uVar21 + 1;
                piVar13 = piVar13 + 0xc;
                pbVar31 = pbVar31 + 1;
              } while (uVar21 < local_9c[0]);
            }
          }
          if (bVar3) {
            FUN_00209300(local_84,iVar19,iVar23,0,0);
          }
          local_10c = local_10c + 1;
          local_104 = local_104 + 10;
        } while (local_10c != 2);
        iVar19 = 0;
      }
      goto LAB_0020b72d;
    }
  }
  iVar19 = local_dc[0];
LAB_0020b72d:
  uVar14 = local_8c;
  FUN_00209a30();
  FUN_00209a30();
  ft_mem_free(uVar14,local_94);
  local_94 = (int *)0x0;
  ft_mem_free(uVar14,local_90);
  return iVar19;
LAB_0020bfcc:
  piVar16 = piVar25;
  goto LAB_0020bfb0;
}



/* 0x002108d0 TT_RunIns */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 TT_RunIns(int param_1)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  byte bVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  int *piVar21;
  int iVar22;
  byte bVar23;
  undefined4 *puVar24;
  int iVar25;
  ushort uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int *piVar33;
  ushort uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  bool bVar39;
  short sVar40;
  uint local_78;
  int local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  ushort uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_14;
  
  uStack_14 = 0x2208d9;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(short *)(param_1 + 0xd8) == *(short *)(param_1 + 0xda)) {
    *(undefined1 **)(param_1 + 0x250) = &LAB_0021aa40;
    *(undefined1 **)(param_1 + 0x254) = &LAB_0021aa60;
    *(undefined1 **)(param_1 + 600) = &LAB_0021aa80;
  }
  else {
    *(undefined1 **)(param_1 + 0x250) = &LAB_0021d180;
    *(undefined1 **)(param_1 + 0x254) = &LAB_0021d140;
    *(undefined1 **)(param_1 + 600) = &LAB_0021d0f0;
  }
  FUN_0021ad40();
  switch(*(undefined1 *)(param_1 + 0x138)) {
  case 0:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d2a0;
    break;
  case 1:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d260;
    break;
  case 2:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d370;
    break;
  case 3:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d2f0;
    break;
  case 4:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d330;
    break;
  case 5:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021ab20;
    break;
  case 6:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d3b0;
    break;
  case 7:
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d420;
  }
  iVar25 = *(int *)(param_1 + 0x168);
  iVar30 = *(int *)(param_1 + 0x16c);
  local_74 = 0;
LAB_0022097e:
  iVar19 = *(int *)(param_1 + 0x164);
  bVar23 = *(byte *)(iVar19 + iVar25);
  *(byte *)(param_1 + 0x170) = bVar23;
  local_68 = (uint)bVar23;
  iVar27 = (int)(char)(&DAT_002d7a60)[local_68];
  *(int *)(param_1 + 0x174) = iVar27;
  if (iVar27 < 0) {
    if (iVar25 < iVar30) {
      iVar27 = 2 - iVar27 * (uint)*(byte *)(iVar19 + 1 + iVar25);
      *(int *)(param_1 + 0x174) = iVar27;
      goto LAB_002209af;
    }
    goto LAB_00220e3a;
  }
LAB_002209af:
  if (iVar30 < iVar27 + iVar25) goto LAB_00220e3a;
  uVar28 = (uint)(byte)(&DAT_002d7b60)[local_68];
  bVar6 = (byte)(&DAT_002d7b60)[local_68] >> 4;
  local_6c = *(int *)(param_1 + 0x10) - (uint)bVar6;
  *(int *)(param_1 + 0x1c) = local_6c;
  if (local_6c < 0) {
    if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x81;
      goto LAB_00220d49;
    }
    if (bVar6 != 0) {
      iVar25 = *(int *)(param_1 + 0x18);
      uVar26 = 0;
      do {
        uVar28 = (uint)uVar26;
        uVar26 = uVar26 + 1;
        *(undefined4 *)(iVar25 + uVar28 * 4) = 0;
        bVar23 = *(byte *)(param_1 + 0x170);
        local_68 = (uint)bVar23;
      } while (uVar26 < (byte)(&DAT_002d7b60)[local_68] >> 4);
      uVar28 = (uint)(byte)(&DAT_002d7b60)[local_68];
    }
    local_6c = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  uVar10 = *(uint *)(param_1 + 0x14);
  uVar28 = (uVar28 & 0xf) + local_6c;
  *(uint *)(param_1 + 0x20) = uVar28;
  if (uVar10 < uVar28) {
LAB_00220e46:
    *(undefined4 *)(param_1 + 0xc) = 0x82;
    goto LAB_00220d49;
  }
  iVar25 = *(int *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x178) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar1 = (uint *)(iVar25 + local_6c * 4);
  switch(bVar23) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar26 = (bVar23 & 1) << 0xe;
    uVar34 = uVar26 ^ 0x4000;
    if (bVar23 < 4) {
      *(ushort *)(param_1 + 0x126) = uVar26;
      *(ushort *)(param_1 + 0x128) = uVar34;
      *(ushort *)(param_1 + 0x122) = uVar26;
      *(ushort *)(param_1 + 0x124) = uVar34;
    }
    if ((bVar23 & 2) == 0) {
      *(ushort *)(param_1 + 0x12a) = uVar26;
      *(ushort *)(param_1 + 300) = uVar34;
    }
    goto code_r0x00220e95;
  case 6:
  case 7:
    cVar7 = func_0x00220840((short)*puVar1,local_68,param_1 + 0x126);
    if (cVar7 != '\0') goto code_r0x00220cff;
    *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_1 + 0x126);
    FUN_0021ad40();
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 8:
  case 9:
    cVar7 = func_0x00220840((short)*puVar1,local_68,param_1 + 0x12a);
    if (cVar7 != '\0') goto code_r0x00220cff;
    goto code_r0x00220e95;
  case 10:
    FUN_002206c0(param_1 + 0x126);
    *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_1 + 0x126);
    goto code_r0x00220e95;
  case 0xb:
    iVar25 = param_1 + 0x12a;
    goto code_r0x00220e8d;
  case 0xc:
    *puVar1 = (int)*(short *)(param_1 + 0x126);
    puVar1[1] = (int)*(short *)(param_1 + 0x128);
    break;
  case 0xd:
    *puVar1 = (int)*(short *)(param_1 + 0x12a);
    puVar1[1] = (int)*(short *)(param_1 + 300);
    break;
  case 0xe:
    *(undefined4 *)(param_1 + 0x12a) = *(undefined4 *)(param_1 + 0x126);
    goto code_r0x00220e95;
  case 0xf:
    if ((((*(ushort *)(param_1 + 0x2c) <= (ushort)puVar1[3]) ||
         (*(ushort *)(param_1 + 0x2c) <= (ushort)puVar1[4])) ||
        (*(ushort *)(param_1 + 0x50) <= (ushort)puVar1[1])) ||
       ((*(ushort *)(param_1 + 0x50) <= (ushort)puVar1[2] ||
        (local_78._0_2_ = (ushort)*puVar1, *(ushort *)(param_1 + 0x74) <= (ushort)local_78)))) {
code_r0x00220c30:
      if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
      goto code_r0x00220c3d;
    }
    iVar14 = (puVar1[4] & 0xffff) * 8;
    iVar31 = (puVar1[3] & 0xffff) * 8;
    piVar15 = (int *)(iVar14 + *(int *)(param_1 + 0x34));
    piVar21 = (int *)(*(int *)(param_1 + 0x34) + iVar31);
    iVar30 = *piVar21;
    iVar35 = (puVar1[2] & 0xffff) * 8;
    iVar32 = *piVar15 - iVar30;
    iVar19 = piVar21[1];
    piVar21 = (int *)(*(int *)(param_1 + 0x58) + iVar35);
    iVar36 = (puVar1[1] & 0xffff) * 8;
    piVar16 = (int *)(*(int *)(param_1 + 0x58) + iVar36);
    iVar27 = *piVar16;
    iVar2 = piVar16[1];
    iVar25 = *piVar21 - iVar27;
    iVar37 = piVar21[1] - iVar2;
    iVar22 = iVar19 - piVar15[1];
    uVar28 = *puVar1 & 0xffff;
    pbVar20 = (byte *)(uVar28 + *(int *)(param_1 + 0x84));
    *pbVar20 = *pbVar20 | 0x18;
    iVar17 = FT_MulDiv(iVar25,iVar22,0x40);
    iVar18 = FT_MulDiv(iVar37,iVar32,0x40);
    uVar10 = iVar18 + iVar17;
    if ((int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) < 0x40) {
      piVar21 = (int *)(*(int *)(param_1 + 0x7c) + uVar28 * 8);
      piVar15 = (int *)(iVar36 + *(int *)(param_1 + 0x58));
      piVar38 = (int *)(*(int *)(param_1 + 0x58) + iVar35);
      piVar16 = (int *)(iVar14 + *(int *)(param_1 + 0x34));
      piVar33 = (int *)(iVar31 + *(int *)(param_1 + 0x34));
      iVar25 = *piVar15 + *piVar38 + *piVar33 + *piVar16;
      if (iVar25 < 0) {
        iVar25 = iVar25 + 3;
      }
      *piVar21 = iVar25 >> 2;
      iVar25 = piVar15[1] + piVar38[1] + piVar33[1] + piVar16[1];
      if (iVar25 < 0) {
        iVar25 = iVar25 + 3;
      }
      piVar21[1] = iVar25 >> 2;
      iVar25 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar30 = FT_MulDiv(iVar30 - iVar27,iVar22,0x40);
      iVar19 = FT_MulDiv(iVar19 - iVar2,iVar32,0x40);
      iVar27 = FT_MulDiv(iVar30 + iVar19,iVar25,uVar10);
      iVar30 = FT_MulDiv(iVar30 + iVar19,iVar37,uVar10);
      piVar15 = (int *)(iVar36 + *(int *)(param_1 + 0x58));
      iVar25 = piVar15[1];
      piVar21 = (int *)(*(int *)(param_1 + 0x7c) + uVar28 * 8);
      *piVar21 = iVar27 + *piVar15;
      piVar21[1] = iVar30 + iVar25;
      iVar25 = *(int *)(param_1 + 0xc);
    }
    goto LAB_00220d02;
  case 0x10:
    *(short *)(param_1 + 0x11c) = (short)*puVar1;
    break;
  case 0x11:
    *(short *)(param_1 + 0x11e) = (short)*puVar1;
    break;
  case 0x12:
    *(short *)(param_1 + 0x120) = (short)*puVar1;
    break;
  case 0x13:
    uVar10 = *puVar1;
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xbc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xc4);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xd4);
    }
    else {
      if (uVar10 != 1) goto code_r0x00220c30;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x90);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    }
    *(short *)(param_1 + 0x158) = (short)uVar10;
    break;
  case 0x14:
    uVar10 = *puVar1;
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xbc);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xc4);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xd4);
    }
    else {
      if (uVar10 != 1) goto code_r0x00220c30;
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x90);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xb0);
    }
    *(short *)(param_1 + 0x15a) = (short)uVar10;
    break;
  case 0x15:
    uVar10 = *puVar1;
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xbc);
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xc4);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0xd4);
    }
    else {
      if (uVar10 != 1) goto code_r0x00220c30;
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x90);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0xb0);
    }
    goto code_r0x00221011;
  case 0x16:
    uVar10 = *puVar1;
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xbc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xc4);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xd4);
    }
    else {
      if (uVar10 != 1) goto code_r0x00220c30;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x90);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    }
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x40);
    *(short *)(param_1 + 0x158) = (short)uVar10;
    *(short *)(param_1 + 0x15a) = (short)uVar10;
code_r0x00221011:
    *(short *)(param_1 + 0x15c) = (short)uVar10;
    break;
  case 0x17:
    if (-1 < (int)*puVar1) {
      *(uint *)(param_1 + 0x130) = *puVar1;
      break;
    }
    goto LAB_00222875;
  case 0x18:
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d260;
    break;
  case 0x19:
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d2a0;
    break;
  case 0x1a:
    *(uint *)(param_1 + 0x134) = *puVar1;
    break;
  case 0x1b:
    iVar25 = 1;
    do {
      cVar7 = func_0x0021af30();
      if (cVar7 == '\x01') break;
      if (*(char *)(param_1 + 0x170) == 'X') {
        iVar25 = iVar25 + 1;
      }
      else {
        iVar25 = iVar25 - (uint)(*(char *)(param_1 + 0x170) == 'Y');
      }
    } while (iVar25 != 0);
    goto code_r0x00220cff;
  case 0x1c:
    uVar28 = *puVar1;
joined_r0x002216dd:
    if ((uVar28 == 0) && (local_6c == 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0x84;
    }
    piVar21 = (int *)(param_1 + 0x168);
    *piVar21 = *piVar21 + uVar28;
    if (*piVar21 < 0) goto code_r0x0022244b;
    iVar25 = *(int *)(param_1 + 0xc);
    goto code_r0x002216f9;
  case 0x1d:
    *(uint *)(param_1 + 0x140) = *puVar1;
    break;
  case 0x1e:
    *(uint *)(param_1 + 0x144) = *puVar1;
    break;
  case 0x1f:
    *(int *)(param_1 + 0x148) = (int)*puVar1 >> 10;
    break;
  case 0x20:
    puVar1[1] = *puVar1;
    break;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    break;
  case 0x22:
    *(undefined4 *)(param_1 + 0x20) = 0;
    break;
  case 0x23:
    uVar28 = puVar1[1];
    puVar1[1] = *puVar1;
    *puVar1 = uVar28;
    break;
  case 0x24:
    *puVar1 = *(uint *)(param_1 + 0x10);
    break;
  case 0x25:
    uVar28 = *puVar1;
    if (((int)uVar28 < 1) || (local_6c < (int)uVar28)) {
      iVar25 = 0;
      if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
        iVar25 = 0x86;
      }
      *puVar1 = 0;
      goto LAB_00220d02;
    }
    *puVar1 = *(uint *)(iVar25 + (local_6c - uVar28) * 4);
    break;
  case 0x26:
    uVar10 = *puVar1;
    if (((int)uVar10 < 1) || (local_6c < (int)uVar10)) goto code_r0x00220c30;
    iVar30 = (local_6c - uVar10) * 4;
    puVar24 = (undefined4 *)(iVar25 + iVar30);
    uVar13 = *puVar24;
    memmove(puVar24,(void *)(iVar25 + 4 + iVar30),uVar10 * 4 - 4);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + *(int *)(param_1 + 0x1c) * 4) = uVar13;
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x27:
    if ((*(ushort *)(param_1 + 0x50) <= (ushort)*puVar1) ||
       (*(ushort *)(param_1 + 0x2c) <= (ushort)puVar1[1])) goto code_r0x00220c30;
    uVar10 = puVar1[1] & 0xffff;
    uVar28 = *puVar1 & 0xffff;
    piVar21 = (int *)(*(int *)(param_1 + 0x34) + uVar10 * 8);
    piVar15 = (int *)(*(int *)(param_1 + 0x58) + uVar28 * 8);
    iVar25 = (**(code **)(param_1 + 0x23c))(param_1,*piVar21 - *piVar15,piVar21[1] - piVar15[1]);
    iVar25 = iVar25 / 2;
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar28,iVar25,iVar25);
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar10,-iVar25);
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
LAB_00220cf8:
    FUN_0021d7d0();
    goto code_r0x00220cff;
  case 0x29:
    if (*(ushort *)(param_1 + 0x2c) <= (ushort)*puVar1) goto code_r0x00220c30;
    bVar23 = -(*(short *)(param_1 + 0x12a) == 0) | 0xf7;
    if (*(short *)(param_1 + 300) != 0) {
      bVar23 = bVar23 & 0xef;
    }
    pbVar20 = (byte *)((*puVar1 & 0xffff) + *(int *)(param_1 + 0x3c));
    *pbVar20 = *pbVar20 & bVar23;
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x2a:
    uVar29 = puVar1[1];
    uVar10 = *(int *)(param_1 + 0x1a4) + 1;
    if (uVar29 < uVar10) {
      piVar21 = *(int **)(param_1 + 0x194);
      if ((uVar10 != *(uint *)(param_1 + 0x18c)) ||
         (piVar15 = piVar21 + uVar29 * 4, uVar29 != piVar15[2])) {
        for (piVar15 = piVar21;
            (piVar15 < piVar21 + *(uint *)(param_1 + 0x18c) * 4 && (uVar29 != piVar15[2]));
            piVar15 = piVar15 + 4) {
        }
        if (piVar21 + *(uint *)(param_1 + 0x18c) * 4 == piVar15) goto LAB_00220e20;
      }
      if ((char)piVar15[3] == '\0') goto LAB_00220e20;
      iVar25 = *(int *)(param_1 + 0x1ac);
      if (*(int *)(param_1 + 0x1b0) <= iVar25) goto LAB_00220e46;
      if ((int)*puVar1 < 1) goto code_r0x00220c3d;
      puVar24 = (undefined4 *)(iVar25 * 0x10 + *(int *)(param_1 + 0x1b4));
      *puVar24 = *(undefined4 *)(param_1 + 0x160);
      puVar24[1] = *(int *)(param_1 + 0x168) + 1;
      puVar24[2] = *puVar1;
      iVar30 = piVar15[1];
      puVar24[3] = iVar30;
      iVar19 = *piVar15;
      *(int *)(param_1 + 0x1ac) = iVar25 + 1;
      if (2 < iVar19 - 1U) goto code_r0x0022244b;
      FUN_0021d200(iVar30);
      iVar25 = *(int *)(param_1 + 0xc);
      goto code_r0x002216f9;
    }
    goto LAB_00220e20;
  case 0x2b:
    uVar10 = *puVar1;
    uVar28 = *(int *)(param_1 + 0x1a4) + 1;
    if (uVar28 <= uVar10) goto LAB_00220e20;
    piVar21 = *(int **)(param_1 + 0x194);
    if ((uVar28 != *(uint *)(param_1 + 0x18c)) ||
       (piVar15 = piVar21 + uVar10 * 4, uVar10 != piVar15[2])) {
      for (piVar15 = piVar21;
          (piVar15 < piVar21 + *(uint *)(param_1 + 0x18c) * 4 && (uVar10 != piVar15[2]));
          piVar15 = piVar15 + 4) {
      }
      if (piVar21 + *(uint *)(param_1 + 0x18c) * 4 == piVar15) goto LAB_00220e20;
    }
    if ((char)piVar15[3] == '\0') goto LAB_00220e20;
    iVar25 = *(int *)(param_1 + 0x1ac);
    if (*(int *)(param_1 + 0x1b0) <= iVar25) goto LAB_00220e46;
    iVar30 = *(int *)(param_1 + 0x168);
    puVar24 = (undefined4 *)(iVar25 * 0x10 + *(int *)(param_1 + 0x1b4));
    *puVar24 = *(undefined4 *)(param_1 + 0x160);
    puVar24[1] = iVar30 + 1;
    iVar30 = piVar15[1];
    puVar24[2] = 1;
    puVar24[3] = iVar30;
    iVar19 = *piVar15;
    *(int *)(param_1 + 0x1ac) = iVar25 + 1;
    if (iVar19 - 1U < 3) {
      FUN_0021d200(iVar30);
      iVar25 = *(int *)(param_1 + 0xc);
      goto code_r0x002216f9;
    }
code_r0x0022244b:
    *(undefined4 *)(param_1 + 0xc) = 0x84;
    iVar25 = 0x84;
code_r0x002216f9:
    *(undefined1 *)(param_1 + 0x178) = 0;
    goto LAB_00220d02;
  case 0x2c:
    uVar28 = *(uint *)(param_1 + 0x18c);
    puVar24 = *(undefined4 **)(param_1 + 0x194);
    uVar10 = *puVar1;
    puVar12 = puVar24 + uVar28 * 4;
    for (; (puVar24 < puVar12 && (uVar10 != puVar24[2])); puVar24 = puVar24 + 4) {
    }
    if (puVar12 == puVar24) {
      if (uVar28 < *(uint *)(param_1 + 400)) {
        *(uint *)(param_1 + 0x18c) = uVar28 + 1;
        goto code_r0x00222334;
      }
    }
    else {
code_r0x00222334:
      if (uVar10 < 0x10000) {
        uVar13 = *(undefined4 *)(param_1 + 0x160);
        iVar25 = *(int *)(param_1 + 0x168);
        *(undefined1 *)(puVar24 + 3) = 1;
        *puVar24 = uVar13;
        uVar28 = *(uint *)(param_1 + 0x1a4);
        puVar24[2] = uVar10;
        puVar24[1] = iVar25 + 1;
        if (uVar28 < uVar10) {
          *(uint *)(param_1 + 0x1a4) = uVar10;
        }
        while ((cVar7 = func_0x0021af30(), cVar7 == '\0' &&
               (cVar7 = *(char *)(param_1 + 0x170), cVar7 != '-'))) {
          if ((cVar7 == -0x77) || (cVar7 == ',')) goto code_r0x002216a3;
        }
        goto code_r0x00220cff;
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0x8c;
    goto LAB_00220d49;
  case 0x2d:
    iVar25 = *(int *)(param_1 + 0x1ac);
    if (iVar25 < 1) {
      *(undefined4 *)(param_1 + 0xc) = 0x88;
      goto LAB_00220d49;
    }
    *(int *)(param_1 + 0x1ac) = iVar25 + -1;
    piVar21 = (int *)((iVar25 + -1) * 0x10 + *(int *)(param_1 + 0x1b4));
    piVar21[2] = piVar21[2] + -1;
    *(undefined1 *)(param_1 + 0x178) = 0;
    if (piVar21[2] < 1) {
      if (2 < *piVar21 - 1U) goto LAB_00222875;
      FUN_0021d200(piVar21[1]);
      iVar25 = *(int *)(param_1 + 0xc);
      goto LAB_00220d02;
    }
    iVar30 = piVar21[3];
    *(int *)(param_1 + 0x1ac) = iVar25;
    *(int *)(param_1 + 0x168) = iVar30;
    break;
  case 0x2e:
  case 0x2f:
    uVar26 = (ushort)*puVar1;
    if (*(ushort *)(param_1 + 0x2c) <= uVar26) goto code_r0x00220c30;
    iVar25 = 0;
    uVar28 = *puVar1 & 0xffff;
    if ((bVar23 & 1) != 0) {
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0x34) + uVar28 * 8);
      iVar30 = (**(code **)(param_1 + 0x23c))(param_1,*puVar24,puVar24[1]);
      iVar25 = (**(code **)(param_1 + 0x238))(param_1,iVar30,*(undefined4 *)(param_1 + 0x108));
      iVar25 = iVar25 - iVar30;
    }
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar28,iVar25);
    *(ushort *)(param_1 + 0x11c) = uVar26;
    iVar25 = *(int *)(param_1 + 0xc);
    *(ushort *)(param_1 + 0x11e) = uVar26;
    goto LAB_00220d02;
  case 0x30:
  case 0x31:
    if (*(short *)(param_1 + 0x9a) != 0) {
      iStack_40 = *(int *)(param_1 + 0x9c);
      if ((bVar23 & 1) == 0) {
        iStack_40 = iStack_40 + 4;
        bVar23 = 0x10;
        iStack_3c = *(int *)(param_1 + 0xa0) + 4;
        iStack_38 = *(int *)(param_1 + 0xa4) + 4;
      }
      else {
        bVar23 = 8;
        iStack_3c = *(int *)(param_1 + 0xa0);
        iStack_38 = *(int *)(param_1 + 0xa4);
      }
      uVar28 = (uint)*(ushort *)(param_1 + 0x98);
      uVar10 = 0;
      local_78 = 0;
      uStack_34 = uVar28;
      do {
        sVar40 = (short)uVar10;
        uVar29 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + sVar40 * 2) -
                 (uint)*(ushort *)(param_1 + 0xb0);
        if (uVar28 <= uVar29) {
          uVar29 = uVar28 - 1;
        }
        uVar28 = local_78;
        if (uVar29 < local_78) {
code_r0x00221c38:
          local_78 = uVar28;
        }
        else {
          iVar25 = *(int *)(param_1 + 0xa8);
          if ((*(byte *)(iVar25 + local_78) & bVar23) == 0) {
            do {
              uVar28 = uVar28 + 1;
              if (uVar29 < uVar28) goto code_r0x00221c38;
            } while ((*(byte *)(iVar25 + uVar28) & bVar23) == 0);
          }
          uVar11 = uVar28 + 1;
          local_70 = uVar11;
          if (uVar29 < uVar11) {
code_r0x002229a0:
            iVar25 = *(int *)(iStack_3c + uVar28 * 8) - *(int *)(iStack_40 + uVar28 * 8);
            if (iVar25 != 0) {
              piVar21 = (int *)(iStack_3c + local_78 * 8);
              if (local_78 < uVar28) {
                do {
                  *piVar21 = *piVar21 + iVar25;
                  piVar21 = piVar21 + 2;
                } while (piVar21 != (int *)(uVar28 * 8 + iStack_3c));
              }
              if (uVar11 <= uVar29) {
                do {
                  piVar21 = (int *)(iStack_3c + uVar11 * 8);
                  *piVar21 = *piVar21 + iVar25;
                  uVar11 = uVar11 + 1;
                } while (uVar11 <= uVar29);
                local_78 = local_70;
                goto code_r0x00221c3c;
              }
            }
          }
          else {
            uVar9 = uVar28;
            while( true ) {
              if ((*(byte *)(iVar25 + local_70) & bVar23) != 0) {
                func_0x0021f540(local_70 - 1,uVar9,local_70);
                uVar9 = local_70;
              }
              sVar40 = (short)uVar10;
              local_70 = local_70 + 1;
              if (uVar29 < local_70) break;
              iVar25 = *(int *)(param_1 + 0xa8);
            }
            if (uVar28 == uVar9) goto code_r0x002229a0;
            func_0x0021f540(uVar29,uVar9,uVar28);
            if (uVar28 != 0) {
              func_0x0021f540(uVar28 - 1,uVar9,uVar28);
              local_78 = local_70;
              goto code_r0x00221c3c;
            }
          }
          local_78 = local_70;
        }
code_r0x00221c3c:
        uVar10 = (uint)(ushort)(sVar40 + 1U);
        if (*(short *)(param_1 + 0x9a) <= (short)(sVar40 + 1U)) goto code_r0x00222a92;
        uVar28 = (uint)*(ushort *)(param_1 + 0x98);
      } while( true );
    }
    break;
  case 0x32:
  case 0x33:
    if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x130)) {
      iVar25 = 0;
      if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
        iVar25 = 0x86;
      }
    }
    else {
      cVar7 = func_0x0021b460(&uStack_44,&iStack_40,&uStack_4a);
      if (cVar7 != '\0') goto code_r0x00220cff;
      iVar25 = *(int *)(param_1 + 0x130);
      local_6c = *(int *)(param_1 + 0x1c);
      while (0 < iVar25) {
        local_6c = local_6c + -1;
        *(int *)(param_1 + 0x1c) = local_6c;
        if ((ushort)*(undefined4 *)(*(int *)(param_1 + 0x18) + local_6c * 4) <
            *(ushort *)(param_1 + 0x74)) {
          func_0x0021d4a0(uStack_48,uStack_44,1);
          local_6c = *(int *)(param_1 + 0x1c);
        }
        else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
        iVar25 = *(int *)(param_1 + 0x130) + -1;
        *(int *)(param_1 + 0x130) = iVar25;
      }
      iVar25 = *(int *)(param_1 + 0xc);
    }
    *(undefined4 *)(param_1 + 0x130) = 1;
    *(int *)(param_1 + 0x20) = local_6c;
    goto LAB_00220d02;
  case 0x34:
  case 0x35:
    uVar28 = *puVar1;
    uVar26 = (ushort)uVar28;
    if (uVar26 < *(ushort *)(param_1 + 0x9a)) {
      cVar7 = func_0x0021b460(&uStack_44,&iStack_40,&uStack_4a);
      if (cVar7 == '\0') {
        if (uVar26 == 0) {
          sVar40 = *(short *)(param_1 + 0xb0);
          iVar25 = 0;
        }
        else {
          sVar40 = *(short *)(param_1 + 0xb0);
          iVar25 = (int)(short)uVar26;
          uVar28 = (uint)(ushort)((1 - sVar40) +
                                 *(short *)(*(int *)(param_1 + 0xac) + -2 + iVar25 * 2));
        }
        uVar26 = *(ushort *)(param_1 + 0x74);
        uVar34 = *(short *)(*(int *)(param_1 + 0xac) + iVar25 * 2) - sVar40;
        if (uVar26 <= uVar34) {
          uVar34 = 0;
          if (uVar26 != 0) {
            uVar34 = uVar26 - 1;
          }
        }
        uVar26 = (ushort)uVar28;
        while (uVar26 <= uVar34) {
          if ((iStack_30 != *(int *)(param_1 + 0x7c)) || (uStack_4a != (ushort)uVar28)) {
            func_0x0021d4a0(uStack_48,uStack_44,1);
          }
          uVar28 = uVar28 + 1;
          uVar26 = (ushort)uVar28;
        }
      }
      goto code_r0x00220cff;
    }
code_r0x00221f89:
    if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
    break;
  case 0x36:
  case 0x37:
    if (1 < *puVar1) goto code_r0x00221f89;
    cVar7 = func_0x0021b460(&uStack_44,&iStack_40,&uStack_4a);
    if (cVar7 == '\0') {
      if (*(short *)(param_1 + 0x15c) == 0) {
        uVar26 = *(short *)(param_1 + 0x74) - 1;
        if (*(short *)(param_1 + 0x74) == 0) {
          uVar26 = 0;
        }
      }
      else {
        uVar26 = 0;
        if (((*(short *)(param_1 + 0x15c) == 1) && (0 < *(short *)(param_1 + 0x76))) &&
           (uVar26 = *(ushort *)(*(int *)(param_1 + 0x88) + -2 + *(short *)(param_1 + 0x76) * 2),
           *(ushort *)(param_1 + 0x74) <= uVar26)) {
          if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
          goto code_r0x00220cff;
        }
      }
      uVar34 = 0;
      do {
        if ((iStack_30 != *(int *)(param_1 + 0x7c)) || (uStack_4a != uVar34)) {
          func_0x0021d4a0(uStack_48,uStack_44,0);
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 <= uVar26);
    }
    goto code_r0x00220cff;
  case 0x38:
    iVar30 = *(int *)(param_1 + 0x130);
    if (iVar30 < *(int *)(param_1 + 0x10)) {
      uVar13 = FUN_0021a950();
      uVar8 = FUN_0021a950();
      if (0 < iVar30) {
        while( true ) {
          local_6c = local_6c + -1;
          *(int *)(param_1 + 0x1c) = local_6c;
          if ((ushort)*(undefined4 *)(iVar25 + local_6c * 4) < *(ushort *)(param_1 + 0x74)) {
            func_0x0021d4a0(uVar13,uVar8,1);
            local_6c = *(int *)(param_1 + 0x1c);
          }
          else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
          iVar25 = *(int *)(param_1 + 0x130) + -1;
          *(int *)(param_1 + 0x130) = iVar25;
          if (iVar25 < 1) break;
          iVar25 = *(int *)(param_1 + 0x18);
        }
        goto code_r0x00222a24;
      }
code_r0x002231a4:
      iVar25 = 0;
    }
    else {
code_r0x002228f6:
      iVar25 = 0;
      if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
        iVar25 = 0x86;
      }
    }
    goto code_r0x0022290a;
  case 0x39:
    func_0x0021f740();
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x3a:
  case 0x3b:
    uVar10 = *puVar1;
    uVar26 = (ushort)uVar10;
    if ((*(ushort *)(param_1 + 0x50) <= uVar26) ||
       (uVar29 = (uint)*(ushort *)(param_1 + 0x11c),
       *(ushort *)(param_1 + 0x2c) <= *(ushort *)(param_1 + 0x11c))) goto code_r0x00220c30;
    if (*(short *)(param_1 + 0x15a) == 0) {
      uVar28 = uVar10 & 0xffff;
      iVar30 = *(int *)(param_1 + 0x54);
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0x30) + uVar29 * 8);
      uVar13 = puVar24[1];
      *(undefined4 *)(iVar30 + uVar28 * 8) = *puVar24;
      iVar25 = param_1 + 0x48;
      *(undefined4 *)(iVar30 + 4 + uVar28 * 8) = uVar13;
      (**(code **)(param_1 + 0x24c))(param_1,iVar25,uVar28,puVar1[1],iVar25);
      iVar30 = *(int *)(*(int *)(param_1 + 0x54) + uVar28 * 8);
      piVar21 = (int *)(uVar28 * 8 + *(int *)(param_1 + 0x58));
      piVar21[1] = *(int *)(*(int *)(param_1 + 0x54) + 4 + uVar28 * 8);
      *piVar21 = iVar30;
      uVar29 = (uint)*(ushort *)(param_1 + 0x11c);
    }
    else {
      iVar25 = param_1 + 0x48;
      piVar21 = (int *)(*(int *)(param_1 + 0x58) + (uVar10 & 0xffff) * 8);
    }
    piVar15 = (int *)(*(int *)(param_1 + 0x34) + uVar29 * 8);
    iVar30 = (**(code **)(param_1 + 0x23c))(param_1,*piVar21 - *piVar15,piVar21[1] - piVar15[1]);
    (**(code **)(param_1 + 0x248))(param_1,iVar25,uVar10 & 0xffff,puVar1[1] - iVar30);
    *(ushort *)(param_1 + 0x120) = uVar26;
    *(undefined2 *)(param_1 + 0x11e) = *(undefined2 *)(param_1 + 0x11c);
    if ((*(byte *)(param_1 + 0x170) & 1) == 0) goto code_r0x00220cff;
    *(ushort *)(param_1 + 0x11c) = uVar26;
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x3c:
    if ((*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x130)) ||
       (*(ushort *)(param_1 + 0x2c) <= *(ushort *)(param_1 + 0x11c))) goto code_r0x002228f6;
    iVar30 = param_1 + 0x48;
    if (*(int *)(param_1 + 0x130) < 1) goto code_r0x002231a4;
    while( true ) {
      local_6c = local_6c + -1;
      *(int *)(param_1 + 0x1c) = local_6c;
      uVar28 = *(uint *)(iVar25 + local_6c * 4);
      if ((ushort)uVar28 < *(ushort *)(param_1 + 0x50)) {
        uVar28 = uVar28 & 0xffff;
        piVar21 = (int *)(*(int *)(param_1 + 0x58) + uVar28 * 8);
        piVar15 = (int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x11c) * 8);
        iVar25 = (**(code **)(param_1 + 0x23c))(param_1,*piVar21 - *piVar15,piVar21[1] - piVar15[1])
        ;
        (**(code **)(param_1 + 0x248))(param_1,iVar30,uVar28,-iVar25);
        local_6c = *(int *)(param_1 + 0x1c);
      }
      else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
      iVar25 = *(int *)(param_1 + 0x130) + -1;
      *(int *)(param_1 + 0x130) = iVar25;
      if (iVar25 < 1) break;
      iVar25 = *(int *)(param_1 + 0x18);
    }
code_r0x00222a24:
    iVar25 = *(int *)(param_1 + 0xc);
    goto code_r0x0022290a;
  case 0x3d:
    *(undefined4 *)(param_1 + 0x138) = 2;
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d370;
    break;
  case 0x3e:
  case 0x3f:
    uVar28 = *puVar1;
    uVar26 = (ushort)uVar28;
    if ((uVar26 < *(ushort *)(param_1 + 0x2c)) && (puVar1[1] < *(uint *)(param_1 + 0x17c))) {
      iVar25 = (**(code **)(param_1 + 0x250))(param_1,puVar1[1]);
      uVar28 = uVar28 & 0xffff;
      if (*(short *)(param_1 + 0x158) == 0) {
        iVar30 = uVar28 * 8;
        puVar12 = (undefined4 *)(iVar30 + *(int *)(param_1 + 0x30));
        uVar13 = FUN_0021a950();
        *puVar12 = uVar13;
        uVar13 = FUN_0021a950();
        puVar12[1] = uVar13;
        puVar24 = (undefined4 *)(iVar30 + *(int *)(param_1 + 0x34));
        uVar13 = puVar12[1];
        *puVar24 = *puVar12;
        puVar24[1] = uVar13;
      }
      else {
        puVar24 = (undefined4 *)(*(int *)(param_1 + 0x34) + uVar28 * 8);
      }
      iVar30 = (**(code **)(param_1 + 0x23c))(param_1,*puVar24,puVar24[1]);
      if ((*(byte *)(param_1 + 0x170) & 1) != 0) {
        uVar10 = iVar25 - iVar30 >> 0x1f;
        if (*(int *)(param_1 + 0x140) < (int)((iVar25 - iVar30 ^ uVar10) - uVar10)) {
          iVar25 = iVar30;
        }
        iVar25 = (**(code **)(param_1 + 0x238))(param_1,iVar25,*(undefined4 *)(param_1 + 0x108));
      }
      (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar28,iVar25 - iVar30);
      iVar25 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar25 = 0;
      if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
        iVar25 = 0x86;
      }
    }
    *(ushort *)(param_1 + 0x11c) = uVar26;
    *(ushort *)(param_1 + 0x11e) = uVar26;
    goto LAB_00220d02;
  case 0x40:
    iVar25 = *(int *)(param_1 + 0x168);
    bVar23 = *(byte *)(iVar19 + 1 + iVar25);
    if ((uVar10 + 1) - *(int *)(param_1 + 0x10) <= (uint)bVar23) goto LAB_00220e46;
    uVar26 = 1;
    if (bVar23 != 0) {
      while( true ) {
        uVar10 = (uint)uVar26;
        uVar26 = uVar26 + 1;
        puVar1[uVar10 - 1] = (uint)*(byte *)(uVar10 + 1 + iVar25 + iVar19);
        if (bVar23 < uVar26) break;
        iVar25 = *(int *)(param_1 + 0x168);
      }
    }
    *(uint *)(param_1 + 0x20) = bVar23 + uVar28;
    break;
  case 0x41:
    bVar23 = *(byte *)(iVar19 + 1 + *(int *)(param_1 + 0x168));
    uVar29 = (uint)bVar23;
    if ((uVar10 + 1) - *(int *)(param_1 + 0x10) <= uVar29) goto LAB_00220e46;
    iVar25 = *(int *)(param_1 + 0x168) + 2;
    *(int *)(param_1 + 0x168) = iVar25;
    if (bVar23 != 0) {
      iVar30 = 0;
      while( true ) {
        iVar25 = iVar25 + 2;
        *(int *)(param_1 + 0x168) = iVar25;
        *(int *)((int)puVar1 + iVar30) =
             (int)CONCAT11(*(undefined1 *)(*(int *)(param_1 + 0x164) + -2 + iVar25),
                           *(undefined1 *)(*(int *)(param_1 + 0x164) + -1 + iVar25));
        iVar30 = iVar30 + 4;
        if (iVar30 == (uVar29 - 1 & 0xffff) * 4 + 4) break;
        iVar25 = *(int *)(param_1 + 0x168);
      }
    }
    *(undefined1 *)(param_1 + 0x178) = 0;
    *(uint *)(param_1 + 0x20) = uVar29 + uVar28;
    break;
  case 0x42:
    if ((uint)*(ushort *)(param_1 + 0x1d4) <= *puVar1) goto code_r0x00220c30;
    *(uint *)(*(int *)(param_1 + 0x1d8) + *puVar1 * 4) = puVar1[1];
    break;
  case 0x43:
    if (*puVar1 < (uint)*(ushort *)(param_1 + 0x1d4)) {
      *puVar1 = *(uint *)(*(int *)(param_1 + 0x1d8) + *puVar1 * 4);
    }
    else {
code_r0x002222ae:
      if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
      *puVar1 = 0;
    }
    break;
  case 0x44:
    if (*(uint *)(param_1 + 0x17c) <= *puVar1) goto code_r0x00220c30;
    (**(code **)(param_1 + 0x254))(param_1,*puVar1,puVar1[1]);
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x45:
    if (*(uint *)(param_1 + 0x17c) <= *puVar1) goto code_r0x002222ae;
    uVar28 = (**(code **)(param_1 + 0x250))(param_1,*puVar1);
    iVar25 = *(int *)(param_1 + 0xc);
    *puVar1 = uVar28;
    goto LAB_00220d02;
  case 0x46:
  case 0x47:
    uVar28 = *puVar1;
    if (uVar28 < *(ushort *)(param_1 + 0x74)) {
      if ((bVar23 & 1) == 0) {
        puVar24 = (undefined4 *)(*(int *)(param_1 + 0x7c) + uVar28 * 8);
        uVar28 = (**(code **)(param_1 + 0x23c))(param_1,*puVar24,puVar24[1]);
        iVar25 = *(int *)(param_1 + 0xc);
      }
      else {
        puVar24 = (undefined4 *)(*(int *)(param_1 + 0x78) + uVar28 * 8);
        uVar28 = (**(code **)(param_1 + 0x240))(param_1,*puVar24,puVar24[1]);
        iVar25 = *(int *)(param_1 + 0xc);
      }
    }
    else {
code_r0x002228d6:
      if (*(char *)(param_1 + 0x231) == '\0') {
        iVar25 = 0;
        uVar28 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
        iVar25 = 0x86;
        uVar28 = 0;
      }
    }
    goto code_r0x00222291;
  case 0x48:
    if (*(ushort *)(param_1 + 0x74) <= (ushort)*puVar1) goto code_r0x00220c30;
    uVar28 = *puVar1 & 0xffff;
    puVar24 = (undefined4 *)(*(int *)(param_1 + 0x7c) + uVar28 * 8);
    iVar25 = (**(code **)(param_1 + 0x23c))(param_1,*puVar24,puVar24[1]);
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x6c,uVar28,puVar1[1] - iVar25);
    if (*(short *)(param_1 + 0x15c) != 0) goto code_r0x00220cff;
    iVar25 = *(int *)(param_1 + 0x78);
    uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + uVar28 * 8);
    *(undefined4 *)(iVar25 + 4 + uVar28 * 8) =
         *(undefined4 *)(*(int *)(param_1 + 0x7c) + 4 + uVar28 * 8);
    *(undefined4 *)(iVar25 + uVar28 * 8) = uVar13;
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x49:
  case 0x4a:
    uVar28 = puVar1[1];
    if ((*(ushort *)(param_1 + 0x2c) <= (ushort)*puVar1) ||
       (*(ushort *)(param_1 + 0x50) <= (ushort)uVar28)) goto code_r0x002228d6;
    uVar10 = *puVar1 & 0xffff;
    if ((bVar23 & 1) == 0) {
      if ((*(short *)(param_1 + 0x158) == 0) || (*(short *)(param_1 + 0x15a) == 0)) {
        piVar21 = (int *)(*(int *)(param_1 + 0x30) + uVar10 * 8);
        piVar15 = (int *)(*(int *)(param_1 + 0x54) + (uVar28 & 0xffff) * 8);
        uVar28 = (**(code **)(param_1 + 0x240))(param_1,*piVar21 - *piVar15,piVar21[1] - piVar15[1])
        ;
        iVar25 = *(int *)(param_1 + 0xc);
      }
      else {
        piVar21 = (int *)(*(int *)(param_1 + 0x38) + uVar10 * 8);
        piVar15 = (int *)(*(int *)(param_1 + 0x5c) + (uVar28 & 0xffff) * 8);
        if (*(int *)(param_1 + 0xdc) == *(int *)(param_1 + 0xe0)) {
          iVar25 = (**(code **)(param_1 + 0x240))
                             (param_1,*piVar21 - *piVar15,piVar21[1] - piVar15[1]);
          lVar3 = (longlong)iVar25 * (longlong)*(int *)(param_1 + 0xdc);
          lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
          uVar28 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
          iVar25 = *(int *)(param_1 + 0xc);
        }
        else {
          lVar3 = (longlong)(*piVar21 - *piVar15) * (longlong)*(int *)(param_1 + 0xdc);
          lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
          lVar4 = (longlong)(piVar21[1] - piVar15[1]) * (longlong)*(int *)(param_1 + 0xe0);
          lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
          uVar28 = (**(code **)(param_1 + 0x240))
                             (param_1,((uint)lVar3 >> 0x10) +
                                      (int)((ulonglong)lVar3 >> 0x20) * 0x10000,
                              ((uint)lVar4 >> 0x10) + (int)((ulonglong)lVar4 >> 0x20) * 0x10000);
          iVar25 = *(int *)(param_1 + 0xc);
        }
      }
    }
    else {
      piVar21 = (int *)(*(int *)(param_1 + 0x34) + uVar10 * 8);
      piVar15 = (int *)(*(int *)(param_1 + 0x58) + (uVar28 & 0xffff) * 8);
      uVar28 = (**(code **)(param_1 + 0x23c))(param_1,*piVar21 - *piVar15,piVar21[1] - piVar15[1]);
      iVar25 = *(int *)(param_1 + 0xc);
    }
code_r0x00222291:
    *puVar1 = uVar28;
    goto LAB_00220d02;
  case 0x4b:
  case 0x4c:
    uVar28 = FUN_0021d1c0();
    iVar25 = *(int *)(param_1 + 0xc);
    *puVar1 = uVar28;
    goto LAB_00220d02;
  case 0x4d:
    *(undefined1 *)(param_1 + 0x13c) = 1;
    break;
  case 0x4e:
    *(undefined1 *)(param_1 + 0x13c) = 0;
    break;
  case 0x4f:
    *(undefined4 *)(param_1 + 0xc) = 0x87;
    goto LAB_00220d49;
  case 0x50:
    *puVar1 = (uint)((int)*puVar1 < (int)puVar1[1]);
    break;
  case 0x51:
    *puVar1 = (uint)((int)*puVar1 <= (int)puVar1[1]);
    break;
  case 0x52:
    *puVar1 = (uint)((int)puVar1[1] < (int)*puVar1);
    break;
  case 0x53:
    *puVar1 = (uint)((int)puVar1[1] <= (int)*puVar1);
    break;
  case 0x54:
    *puVar1 = (uint)(*puVar1 == puVar1[1]);
    break;
  case 0x55:
    *puVar1 = (uint)(*puVar1 != puVar1[1]);
    break;
  case 0x56:
    uVar28 = (**(code **)(param_1 + 0x238))(param_1,*puVar1,0);
    iVar25 = *(int *)(param_1 + 0xc);
    *puVar1 = (uint)((uVar28 & 0x7f) == 0x40);
    goto LAB_00220d02;
  case 0x57:
    uVar28 = (**(code **)(param_1 + 0x238))(param_1,*puVar1,0);
    iVar25 = *(int *)(param_1 + 0xc);
    *puVar1 = (uint)((uVar28 & 0x7f) == 0);
    goto LAB_00220d02;
  case 0x58:
    if (*puVar1 != 0) goto code_r0x00220c3d;
    iVar25 = 1;
code_r0x00221210:
    do {
      while( true ) {
        cVar7 = func_0x0021af30();
        if (cVar7 == '\x01') goto code_r0x00220cff;
        cVar7 = *(char *)(param_1 + 0x170);
        if (cVar7 != 'X') break;
        iVar25 = iVar25 + 1;
      }
      if (cVar7 == 'Y') {
        iVar25 = iVar25 + -1;
        bVar39 = iVar25 == 0;
      }
      else {
        if (cVar7 != '\x1b') goto code_r0x00221210;
        bVar39 = iVar25 == 1;
      }
    } while (!bVar39);
    goto code_r0x00220cff;
  case 0x5a:
    uVar10 = 0;
    if (*puVar1 != 0) {
code_r0x002211c3:
      uVar10 = (uint)(puVar1[1] != 0);
    }
    goto code_r0x002211ce;
  case 0x5b:
    uVar10 = 1;
    if (*puVar1 == 0) goto code_r0x002211c3;
    goto code_r0x002211ce;
  case 0x5c:
    *puVar1 = (uint)(*puVar1 == 0);
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    func_0x00220570();
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x5e:
    *(short *)(param_1 + 0x14c) = (short)*puVar1;
    break;
  case 0x5f:
    *(short *)(param_1 + 0x14e) = (short)*puVar1;
    break;
  case 0x60:
    *puVar1 = *puVar1 + puVar1[1];
    break;
  case 0x61:
    *puVar1 = *puVar1 - puVar1[1];
    break;
  case 0x62:
    if (puVar1[1] == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0x85;
      goto LAB_00220d49;
    }
    uVar28 = FT_MulDiv_No_Round(*puVar1,0x40,puVar1[1]);
    iVar25 = *(int *)(param_1 + 0xc);
    *puVar1 = uVar28;
    goto LAB_00220d02;
  case 99:
    uVar28 = FT_MulDiv(*puVar1,puVar1[1],0x40);
    iVar25 = *(int *)(param_1 + 0xc);
    *puVar1 = uVar28;
    goto LAB_00220d02;
  case 100:
    uVar28 = *puVar1;
    *puVar1 = *puVar1 ^ (int)uVar28 >> 0x1f;
    *puVar1 = *puVar1 - ((int)uVar28 >> 0x1f);
    break;
  case 0x65:
    *puVar1 = -*puVar1;
    break;
  case 0x66:
    *puVar1 = *puVar1 & 0xffffffc0;
    break;
  case 0x67:
    *puVar1 = *puVar1 + 0x3f & 0xffffffc0;
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar28 = (**(code **)(param_1 + 0x238))
                       (param_1,*puVar1,*(undefined4 *)(param_1 + -0x98 + local_68 * 4));
    iVar25 = *(int *)(param_1 + 0xc);
    *puVar1 = uVar28;
    goto LAB_00220d02;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar28 = *puVar1;
    iVar25 = *(int *)(param_1 + -0xa8 + local_68 * 4);
    if ((int)uVar28 < 0) {
      uVar28 = uVar28 - iVar25;
      uVar10 = 0;
      if ((int)uVar28 < 1) {
        uVar10 = uVar28;
      }
    }
    else {
      uVar10 = iVar25 + uVar28;
      if (((int)uVar10 < 0) && (uVar28 != 0)) {
        uVar10 = 0;
      }
    }
    goto code_r0x002211ce;
  case 0x70:
    if (*(uint *)(param_1 + 0x17c) <= *puVar1) goto code_r0x00220c30;
    lVar3 = (longlong)(int)puVar1[1] * (longlong)*(int *)(param_1 + 0x104);
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    *(uint *)(*(int *)(param_1 + 0x180) + *puVar1 * 4) =
         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    uVar28 = *puVar1;
    if (uVar28 == 0) {
      iVar25 = 0;
    }
    else {
      uVar10 = 1;
      iVar30 = local_6c;
      if (1 < local_6c) {
        while( true ) {
          local_6c = iVar30 + -2;
          *(int *)(param_1 + 0x1c) = local_6c;
          uVar29 = *(uint *)(iVar25 + (iVar30 + -1) * 4);
          uVar11 = *(uint *)(iVar25 + -4 + (iVar30 + -1) * 4);
          if (uVar29 < *(uint *)(param_1 + 0x17c)) {
            uVar9 = (uVar11 & 0xf0) >> 4;
            if (*(char *)(param_1 + 0x170) == 't') {
              uVar9 = uVar9 + 0x10;
            }
            else if (*(char *)(param_1 + 0x170) == 'u') {
              uVar9 = uVar9 + 0x20;
            }
            sVar40 = *(short *)(param_1 + 0x14c);
            iVar25 = FUN_0021d1c0();
            if (iVar25 == (int)sVar40 + uVar9) {
              iVar30 = (uVar11 & 0xf) - 8;
              iVar25 = (uVar11 & 0xf) - 7;
              if (iVar30 < 0) {
                iVar25 = iVar30;
              }
              (**(code **)(param_1 + 600))
                        (param_1,uVar29,
                         (iVar25 << 6) / (1 << ((byte)*(undefined2 *)(param_1 + 0x14e) & 0x1f)));
            }
            local_6c = *(int *)(param_1 + 0x1c);
          }
          else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
          uVar10 = uVar10 + 1;
          if (uVar28 < uVar10) {
            iVar25 = *(int *)(param_1 + 0xc);
            goto code_r0x00222c62;
          }
          if (local_6c < 2) break;
          iVar25 = *(int *)(param_1 + 0x18);
          iVar30 = local_6c;
        }
      }
      if (*(char *)(param_1 + 0x231) == '\0') {
        iVar25 = *(int *)(param_1 + 0xc);
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = 0x81;
        iVar25 = 0x81;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      local_6c = 0;
    }
code_r0x00222c62:
    *(int *)(param_1 + 0x20) = local_6c;
    goto LAB_00220d02;
  case 0x76:
    func_0x0021ab60(*puVar1);
    *(undefined4 *)(param_1 + 0x138) = 6;
    iVar25 = *(int *)(param_1 + 0xc);
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d3b0;
    goto LAB_00220d02;
  case 0x77:
    func_0x0021ab60(*puVar1);
    *(undefined4 *)(param_1 + 0x138) = 7;
    iVar25 = *(int *)(param_1 + 0xc);
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d420;
    goto LAB_00220d02;
  case 0x78:
    if (puVar1[1] != 0) {
code_r0x002216d9:
      uVar28 = *puVar1;
      goto joined_r0x002216dd;
    }
    goto code_r0x00220c3d;
  case 0x79:
    if (puVar1[1] == 0) goto code_r0x002216d9;
code_r0x00220c3d:
    *(uint *)(param_1 + 0x10) = uVar28;
    goto LAB_00220c40;
  case 0x7a:
    *(undefined4 *)(param_1 + 0x138) = 5;
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021ab20;
    break;
  case 0x7c:
    *(undefined4 *)(param_1 + 0x138) = 4;
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d330;
    break;
  case 0x7d:
    *(undefined4 *)(param_1 + 0x138) = 3;
    *(undefined1 **)(param_1 + 0x238) = &LAB_0021d2f0;
    break;
  case 0x80:
    if (*(int *)(param_1 + 0x130) <= *(int *)(param_1 + 0x10)) {
      if (*(int *)(param_1 + 0x130) < 1) goto code_r0x002231a4;
      while( true ) {
        local_6c = local_6c + -1;
        *(int *)(param_1 + 0x1c) = local_6c;
        uVar28 = *(uint *)(iVar25 + local_6c * 4);
        if ((ushort)uVar28 < *(ushort *)(param_1 + 0x98)) {
          pbVar20 = (byte *)((uVar28 & 0xffff) + *(int *)(param_1 + 0xa8));
          *pbVar20 = *pbVar20 ^ 1;
          local_6c = *(int *)(param_1 + 0x1c);
        }
        else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_00220e20;
        iVar25 = *(int *)(param_1 + 0x130) + -1;
        *(int *)(param_1 + 0x130) = iVar25;
        if (iVar25 < 1) break;
        iVar25 = *(int *)(param_1 + 0x18);
      }
      goto code_r0x00222a24;
    }
    iVar25 = 0;
    if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x81;
      iVar25 = 0x81;
    }
code_r0x0022290a:
    *(undefined4 *)(param_1 + 0x130) = 1;
    *(int *)(param_1 + 0x20) = local_6c;
    goto LAB_00220d02;
  case 0x81:
    uVar10 = *puVar1;
    uVar26 = (ushort)puVar1[1];
    if ((*(ushort *)(param_1 + 0x98) <= uVar26) || (*(ushort *)(param_1 + 0x98) <= (ushort)uVar10))
    goto code_r0x00220c30;
    if (uVar26 < (ushort)uVar10) goto code_r0x00220c3d;
    do {
      uVar28 = uVar10 & 0xffff;
      uVar10 = uVar10 + 1;
      pbVar20 = (byte *)(uVar28 + *(int *)(param_1 + 0xa8));
      *pbVar20 = *pbVar20 | 1;
    } while ((ushort)uVar10 <= uVar26);
    goto code_r0x00220cff;
  case 0x82:
    uVar10 = *puVar1;
    uVar26 = (ushort)puVar1[1];
    if ((*(ushort *)(param_1 + 0x98) <= uVar26) || (*(ushort *)(param_1 + 0x98) <= (ushort)uVar10))
    goto code_r0x00220c30;
    if (uVar26 < (ushort)uVar10) goto code_r0x00220c3d;
    do {
      uVar28 = uVar10 & 0xffff;
      uVar10 = uVar10 + 1;
      pbVar20 = (byte *)(uVar28 + *(int *)(param_1 + 0xa8));
      *pbVar20 = *pbVar20 & 0xfe;
    } while ((ushort)uVar10 <= uVar26);
code_r0x00220cff:
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x85:
    uVar28 = *puVar1;
    uVar10 = uVar28 & 0xff;
    if (uVar10 == 0xff) {
      *(undefined1 *)(param_1 + 0x151) = 1;
    }
    else {
      if (uVar10 != 0) {
        if (((uVar28 & 0x100) != 0) && (*(ushort *)(param_1 + 0xfc) <= uVar10)) {
          *(undefined1 *)(param_1 + 0x151) = 1;
          uVar28 = *puVar1;
        }
        if (((uVar28 & 0x200) != 0) && (*(char *)(param_1 + 0x119) != '\0')) {
          *(undefined1 *)(param_1 + 0x151) = 1;
          uVar28 = *puVar1;
        }
        if (((uVar28 & 0x400) != 0) && (*(char *)(param_1 + 0x11a) != '\0')) {
          *(undefined1 *)(param_1 + 0x151) = 1;
          uVar28 = *puVar1;
        }
        if (((uVar28 & 0x800) != 0) && (uVar10 < *(ushort *)(param_1 + 0xfc))) {
          *(undefined1 *)(param_1 + 0x151) = 0;
          uVar28 = *puVar1;
        }
        if (((uVar28 & 0x1000) != 0) && (*(char *)(param_1 + 0x119) != '\0')) {
          *(undefined1 *)(param_1 + 0x151) = 0;
          uVar28 = *puVar1;
        }
        if (((uVar28 & 0x2000) == 0) || (*(char *)(param_1 + 0x11a) == '\0')) break;
      }
      *(undefined1 *)(param_1 + 0x151) = 0;
    }
    break;
  case 0x86:
  case 0x87:
    if ((*(ushort *)(param_1 + 0x50) <= (ushort)*puVar1) ||
       (*(ushort *)(param_1 + 0x74) <= (ushort)puVar1[1])) goto code_r0x00220c30;
    FUN_002206c0(param_1 + 0x122);
    iVar25 = param_1 + 0x126;
code_r0x00220e8d:
    FUN_002206c0(iVar25);
code_r0x00220e95:
    FUN_0021ad40();
    iVar25 = *(int *)(param_1 + 0xc);
    goto LAB_00220d02;
  case 0x88:
    uVar28 = *puVar1;
    uVar10 = -(uVar28 & 1) & 0x23;
    if ((uVar28 & 2) != 0) {
      if (*(char *)(param_1 + 0x119) != '\0') {
        uVar10 = (uint)(byte)((byte)uVar10 | 0x80);
      }
    }
    if ((uVar28 & 4) != 0) {
      if (*(char *)(param_1 + 0x11a) != '\0') {
        uVar10 = (uint)CONCAT11(1,(char)uVar10);
      }
    }
    if ((uVar28 & 0x20) != 0) {
      if (*(char *)(param_1 + 0x25c) != '\0') {
        uVar10 = uVar10 | 0x1000;
      }
    }
code_r0x002211ce:
    *puVar1 = uVar10;
    break;
  case 0x89:
    uVar28 = *(uint *)(param_1 + 0x198);
    puVar24 = *(undefined4 **)(param_1 + 0x1a0);
    puVar12 = puVar24 + uVar28 * 4;
    if (puVar24 < puVar12) {
      uVar10 = puVar24[2];
      puVar5 = puVar24;
      while (puVar24 = puVar5, uVar10 != *puVar1) {
        puVar24 = puVar5 + 4;
        if (puVar12 <= puVar24) break;
        uVar10 = puVar5[6];
        puVar5 = puVar24;
      }
    }
    if (puVar12 == puVar24) {
      if (uVar28 < *(uint *)(param_1 + 0x19c)) {
        *(uint *)(param_1 + 0x198) = uVar28 + 1;
        goto code_r0x00221634;
      }
    }
    else {
code_r0x00221634:
      if (*puVar1 < 0x100) {
        iVar25 = *(int *)(param_1 + 0x168);
        puVar24[2] = *puVar1;
        puVar24[1] = iVar25 + 1;
        uVar13 = *(undefined4 *)(param_1 + 0x160);
        *(undefined1 *)(puVar24 + 3) = 1;
        *puVar24 = uVar13;
        if (*(uint *)(param_1 + 0x1a8) < *puVar1) {
          *(uint *)(param_1 + 0x1a8) = *puVar1 & 0xff;
        }
        while ((cVar7 = func_0x0021af30(), cVar7 == '\0' &&
               (cVar7 = *(char *)(param_1 + 0x170), cVar7 != '-'))) {
          if ((cVar7 == -0x77) || (cVar7 == ',')) goto code_r0x002216a3;
        }
        goto code_r0x00220cff;
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0x8d;
    goto LAB_00220d49;
  case 0x8a:
    uVar28 = puVar1[1];
    uVar10 = *puVar1;
    puVar1[1] = puVar1[2];
    *puVar1 = uVar28;
    puVar1[2] = uVar10;
    break;
  case 0x8b:
    if ((int)puVar1[1] <= (int)*puVar1) goto code_r0x00220c3d;
    *puVar1 = puVar1[1];
    break;
  case 0x8c:
    if ((int)*puVar1 <= (int)puVar1[1]) goto code_r0x00220c3d;
    *puVar1 = puVar1[1];
    break;
  case 0x8d:
    if ((int)*puVar1 < 0) goto code_r0x00220c3d;
    *(uint *)(param_1 + 0x154) = *puVar1;
    break;
  case 0x8e:
    uVar10 = puVar1[1];
    if (1 < uVar10 - 1) goto code_r0x00220c30;
    uVar28 = 0;
    if (*puVar1 != 0) {
      uVar28 = uVar10;
    }
    *(byte *)(param_1 + 0x150) = ~(byte)uVar10 & *(byte *)(param_1 + 0x150) | (byte)uVar28;
    break;
  default:
    if (bVar23 < 0xe0) {
      if (bVar23 < 0xc0) {
        if (bVar23 < 0xb8) {
          if (bVar23 < 0xb0) goto LAB_00220cf8;
          if ((uVar10 + 1) - *(int *)(param_1 + 0x10) <= (uint)(ushort)(bVar23 - 0xaf))
          goto LAB_00220e46;
          uVar26 = 1;
          do {
            uVar28 = (uint)uVar26;
            uVar26 = uVar26 + 1;
            puVar1[uVar28 - 1] = (uint)*(byte *)(iVar19 + *(int *)(param_1 + 0x168) + uVar28);
          } while (uVar26 <= (ushort)(bVar23 - 0xaf));
        }
        else {
          if ((uVar10 + 1) - *(int *)(param_1 + 0x10) <= (bVar23 - 0xb7 & 0xffff))
          goto LAB_00220e46;
          iVar30 = 0;
          iVar25 = *(int *)(param_1 + 0x168) + 1;
          *(int *)(param_1 + 0x168) = iVar25;
          while( true ) {
            iVar25 = iVar25 + 2;
            *(int *)(param_1 + 0x168) = iVar25;
            *(int *)((int)puVar1 + iVar30) =
                 (int)CONCAT11(*(undefined1 *)(*(int *)(param_1 + 0x164) + -2 + iVar25),
                               *(undefined1 *)(*(int *)(param_1 + 0x164) + -1 + iVar25));
            iVar30 = iVar30 + 4;
            if (iVar30 == (bVar23 - 0xb8 & 0xffff) * 4 + 4) break;
            iVar25 = *(int *)(param_1 + 0x168);
          }
          *(undefined1 *)(param_1 + 0x178) = 0;
        }
        break;
      }
      FUN_0021d500();
      iVar25 = *(int *)(param_1 + 0xc);
    }
    else {
      FUN_0021afc0();
      iVar25 = *(int *)(param_1 + 0xc);
    }
    goto LAB_00220d02;
  }
  goto LAB_00220af0;
code_r0x002216a3:
  *(undefined4 *)(param_1 + 0xc) = 0x89;
  goto LAB_00220d49;
code_r0x00222a92:
  iVar25 = *(int *)(param_1 + 0xc);
LAB_00220d02:
  if (iVar25 == 0) {
LAB_00220af0:
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x178) != '\0') {
LAB_00220c40:
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x174);
    }
    local_74 = local_74 + 1;
    if (1000000 < local_74) {
      return 0x8b;
    }
  }
  else {
    if (iVar25 != 0x80) goto LAB_00220d49;
    piVar21 = *(int **)(param_1 + 0x1a0);
    piVar15 = piVar21 + *(int *)(param_1 + 0x198) * 4;
    while( true ) {
      if (piVar15 <= piVar21) goto LAB_00220d49;
      if (((char)piVar21[3] != '\0') && (*(char *)(param_1 + 0x170) == (char)piVar21[2])) break;
      piVar21 = piVar21 + 4;
    }
    if (*(int *)(param_1 + 0x1b0) <= *(int *)(param_1 + 0x1ac)) {
LAB_00220e20:
      *(undefined4 *)(param_1 + 0xc) = 0x86;
      goto LAB_00220d49;
    }
    puVar24 = (undefined4 *)(*(int *)(param_1 + 0x1ac) * 0x10 + *(int *)(param_1 + 0x1b4));
    iVar25 = *(int *)(param_1 + 0x168);
    *puVar24 = *(undefined4 *)(param_1 + 0x160);
    puVar24[2] = 1;
    puVar24[1] = iVar25 + 1;
    puVar24[3] = piVar21[1];
    if (2 < *piVar21 - 1U) {
LAB_00222875:
      *(undefined4 *)(param_1 + 0xc) = 0x84;
      goto LAB_00220d49;
    }
    cVar7 = FUN_0021d200(piVar21[1]);
    if (cVar7 == '\x01') {
      if (*(int *)(param_1 + 0xc) == 0) {
        return 0;
      }
      goto LAB_00220d49;
    }
  }
  iVar25 = *(int *)(param_1 + 0x168);
  iVar30 = *(int *)(param_1 + 0x16c);
  if (iVar25 < iVar30) {
    if (*(char *)(param_1 + 0x1e8) != '\0') {
      return 0;
    }
    goto LAB_0022097e;
  }
  if (*(int *)(param_1 + 0x1ac) < 1) {
    return 0;
  }
LAB_00220e3a:
  *(undefined4 *)(param_1 + 0xc) = 0x83;
LAB_00220d49:
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x12d) = 0;
  }
  return *(undefined4 *)(param_1 + 0xc);
}



/* 0x00215830 TT_New_Context */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * TT_New_Context(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x225839;
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    return *(undefined4 **)(param_1 + 0x28);
  }
  puVar1 = (undefined4 *)ft_mem_alloc(uVar2,0x260,&local_24);
  if (local_24 == 0) {
    puVar1[2] = uVar2;
    puVar1[0x6c] = 0x20;
    uVar2 = ft_mem_realloc(uVar2,0x10,0,0x20,0,local_20);
    puVar1[0x6d] = uVar2;
    if (local_20[0] == 0) {
      *(undefined2 *)(puVar1 + 0x6e) = 0;
      *(undefined2 *)((int)puVar1 + 0x1ba) = 0;
      puVar1[5] = 0;
      puVar1[0x61] = 0;
      puVar1[6] = 0;
      puVar1[0x62] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
    }
    else {
      FUN_0021be90();
      if (local_20[0] != 0) goto LAB_0022592f;
    }
    *(undefined4 **)(param_1 + 0x28) = puVar1;
  }
  else {
LAB_0022592f:
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}



/* 0x0021b100 af_glyph_hints_dump_points */

void af_glyph_hints_dump_points(void)

{
  return;
}



/* 0x0021b110 af_glyph_hints_dump_segments */

void af_glyph_hints_dump_segments(void)

{
  return;
}



/* 0x0021b120 af_glyph_hints_get_num_segments */

undefined4 af_glyph_hints_get_num_segments(void)

{
  return 0;
}



/* 0x0021b130 af_glyph_hints_get_segment_offset */

undefined4 af_glyph_hints_get_segment_offset(void)

{
  return 0;
}



/* 0x0021b140 af_glyph_hints_dump_edges */

void af_glyph_hints_dump_edges(void)

{
  return;
}



/* 0x0021b150 FT_Bitmap_New */

void FT_Bitmap_New(undefined4 *param_1)

{
  int iVar1;
  
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}



/* 0x0021b160 FT_Bitmap_Copy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Bitmap_Copy(undefined4 *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  void *__dest;
  size_t __n;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x22b169;
  local_20[0] = 0;
  if (param_2 == param_3) {
    return 0;
  }
  if (param_2[3] == 0) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
    param_3[4] = param_2[4];
    param_3[5] = param_2[5];
    local_20[0] = 0;
  }
  else {
    __dest = (void *)param_3[3];
    uVar1 = param_2[2] >> 0x1f;
    __n = ((param_2[2] ^ uVar1) - uVar1) * *param_2;
    if (__dest == (void *)0x0) {
      iVar3 = ft_mem_qalloc(*param_1,__n,local_20);
      param_3[3] = iVar3;
    }
    else {
      uVar1 = param_3[2] >> 0x1f;
      sVar2 = ((param_3[2] ^ uVar1) - uVar1) * *param_3;
      if (sVar2 == __n) goto LAB_0022b210;
      iVar3 = ft_mem_qrealloc(*param_1,1,sVar2,__n,__dest,local_20);
      param_3[3] = iVar3;
    }
    if (local_20[0] == 0) {
      __dest = (void *)param_3[3];
LAB_0022b210:
      *param_3 = *param_2;
      param_3[1] = param_2[1];
      param_3[2] = param_2[2];
      param_3[3] = param_2[3];
      param_3[4] = param_2[4];
      iVar3 = param_2[5];
      param_3[3] = (int)__dest;
      param_3[5] = iVar3;
      memcpy(__dest,(void *)param_2[3],__n);
      return local_20[0];
    }
  }
  return local_20[0];
}



/* 0x0021b2c0 FT_Bitmap_Convert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Bitmap_Convert(undefined4 *param_1,uint *param_2,uint *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  size_t __n;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  void *__src;
  int iVar15;
  uint uVar16;
  uint uVar17;
  void *__dest;
  byte *local_3c;
  byte *local_38;
  uint uStack_34;
  uint uStack_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x22b2ce;
  local_20[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  uVar3 = *param_1;
  cVar1 = *(char *)((int)param_2 + 0x12);
  if ((byte)(cVar1 - 1U) < 6) {
    uVar9 = *param_3;
    uVar10 = param_3[2];
    *(undefined1 *)((int)param_3 + 0x12) = 2;
    uVar17 = *param_2;
    *param_3 = uVar17;
    param_3[1] = param_2[1];
    iVar15 = 0;
    if (0 < param_4) {
      iVar11 = (int)param_2[1] % param_4;
      iVar15 = 0;
      if (iVar11 != 0) {
        iVar15 = param_4 - iVar11;
      }
    }
    uVar16 = param_2[1] + iVar15;
    param_3[2] = uVar16;
    if ((0 < (int)uVar16) && ((uint)(0xffffffff / (ulonglong)uVar16) < uVar17)) {
      return 6;
    }
    uVar8 = (int)(uVar9 * uVar10) >> 0x1f;
    iVar15 = (uVar9 * uVar10 ^ uVar8) - uVar8;
    if (iVar15 < (int)(uVar17 * uVar16)) {
      uVar9 = ft_mem_qrealloc(uVar3,1,iVar15,uVar17 * uVar16,param_3[3],local_20);
      param_3[3] = uVar9;
      if (local_20[0] != 0) {
        return local_20[0];
      }
    }
    cVar1 = *(char *)((int)param_2 + 0x12);
  }
  else {
    local_20[0] = 6;
  }
  switch(cVar1) {
  case '\x01':
    local_38 = (byte *)param_2[3];
    puVar14 = (undefined1 *)param_3[3];
    *(undefined2 *)(param_3 + 4) = 2;
    uStack_30 = *param_2;
    if (0 < (int)uStack_30) {
      do {
        uVar9 = param_2[1];
        iVar15 = (int)uVar9 >> 3;
        if (iVar15 < 1) {
          puVar5 = puVar14;
          pbVar13 = local_38;
        }
        else {
          local_3c = local_38;
          puVar5 = puVar14;
          do {
            pbVar13 = local_3c + 1;
            bVar2 = *local_3c;
            *puVar5 = (char)((int)(uint)bVar2 >> 7);
            puVar5[1] = bVar2 >> 6 & 1;
            puVar5[2] = bVar2 >> 5 & 1;
            puVar5[3] = bVar2 >> 4 & 1;
            puVar5[4] = bVar2 >> 3 & 1;
            puVar5[5] = bVar2 >> 2 & 1;
            puVar5[7] = bVar2 & 1;
            puVar5[6] = bVar2 >> 1 & 1;
            puVar5 = puVar5 + 8;
            local_3c = pbVar13;
          } while (pbVar13 != local_38 + iVar15);
          uVar9 = param_2[1];
          puVar5 = puVar14 + iVar15 * 8;
          pbVar13 = local_38 + iVar15;
        }
        if ((uVar9 & 7) != 0) {
          uVar10 = (uint)*pbVar13;
          puVar6 = puVar5;
          do {
            puVar7 = puVar6 + 1;
            uVar17 = uVar10 & 0x80;
            uVar10 = uVar10 * 2;
            *puVar6 = (char)((int)uVar17 >> 7);
            puVar6 = puVar7;
          } while (puVar7 != puVar5 + (uVar9 & 7));
        }
        local_38 = local_38 + param_2[2];
        puVar14 = puVar14 + param_3[2];
        uStack_30 = uStack_30 - 1;
      } while (uStack_30 != 0);
    }
    break;
  case '\x02':
  case '\x05':
  case '\x06':
    __n = param_2[1];
    __src = (void *)param_2[3];
    __dest = (void *)param_3[3];
    uVar9 = param_2[2];
    uVar10 = param_3[2];
    *(undefined2 *)(param_3 + 4) = 0x100;
    uVar17 = *param_2;
    if (0 < (int)uVar17) {
      do {
        memcpy(__dest,__src,__n);
        __src = (void *)((int)__src + uVar9);
        __dest = (void *)((int)__dest + uVar10);
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case '\x03':
    local_38 = (byte *)param_2[3];
    puVar14 = (undefined1 *)param_3[3];
    *(undefined2 *)(param_3 + 4) = 4;
    uStack_30 = *param_2;
    if (0 < (int)uStack_30) {
      do {
        uVar9 = param_2[1];
        iVar15 = (int)uVar9 >> 2;
        if (iVar15 < 1) {
          puVar5 = puVar14;
          pbVar13 = local_38;
        }
        else {
          local_3c = local_38;
          puVar5 = puVar14;
          do {
            pbVar13 = local_3c + 1;
            bVar2 = *local_3c;
            uVar9 = (uint)bVar2;
            *puVar5 = (char)((int)(uVar9 & 0xc0) >> 6);
            puVar5[1] = (char)((int)(uVar9 & 0x30) >> 4);
            puVar5[3] = bVar2 & 3;
            puVar5[2] = (char)((int)(uVar9 & 0xc) >> 2);
            puVar5 = puVar5 + 4;
            local_3c = pbVar13;
          } while (pbVar13 != local_38 + iVar15);
          uVar9 = param_2[1];
          puVar5 = puVar14 + iVar15 * 4;
          pbVar13 = local_38 + iVar15;
        }
        if ((uVar9 & 3) != 0) {
          puVar6 = puVar5;
          uVar10 = (uint)*pbVar13;
          do {
            puVar7 = puVar6 + 1;
            *puVar6 = (char)((int)(uVar10 & 0xc0) >> 6);
            puVar6 = puVar7;
            uVar10 = uVar10 << 2;
          } while (puVar7 != puVar5 + (uVar9 & 3));
        }
        local_38 = local_38 + param_2[2];
        puVar14 = puVar14 + param_3[2];
        uStack_30 = uStack_30 - 1;
      } while (uStack_30 != 0);
    }
    break;
  case '\x04':
    local_3c = (byte *)param_2[3];
    pbVar13 = (byte *)param_3[3];
    *(undefined2 *)(param_3 + 4) = 0x10;
    uStack_34 = *param_2;
    if (0 < (int)uStack_34) {
      do {
        uVar9 = param_2[1];
        iVar15 = (int)uVar9 >> 1;
        if (iVar15 < 1) {
          pbVar4 = pbVar13;
          pbVar12 = local_3c;
        }
        else {
          pbVar4 = local_3c;
          pbVar12 = pbVar13;
          do {
            bVar2 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            *pbVar12 = (byte)((int)(bVar2 & 0xf0) >> 4);
            pbVar12[1] = bVar2 & 0xf;
            pbVar12 = pbVar12 + 2;
          } while (pbVar4 != local_3c + iVar15);
          uVar9 = param_2[1];
          pbVar4 = pbVar13 + iVar15 * 2;
          pbVar12 = local_3c + iVar15;
        }
        if ((uVar9 & 1) != 0) {
          *pbVar4 = *pbVar12 >> 4;
        }
        local_3c = local_3c + param_2[2];
        pbVar13 = pbVar13 + param_3[2];
        uStack_34 = uStack_34 - 1;
      } while (uStack_34 != 0);
    }
  }
  return local_20[0];
}



/* 0x0021b7c0 FT_GlyphSlot_Own_Bitmap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_GlyphSlot_Own_Bitmap(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  iVar2 = 0;
  uStack_14 = 0x22b7cb;
  iVar1 = iVar2;
  if (((param_1 != (undefined4 *)0x0) && (param_1[0x12] == 0x62697473)) &&
     ((*(byte *)(param_1[0x27] + 4) & 1) == 0)) {
    FT_Bitmap_New(&local_34);
    iVar1 = FT_Bitmap_Copy(*param_1,param_1 + 0x13,&local_34);
    if (iVar1 == 0) {
      param_1[0x13] = local_34;
      param_1[0x14] = local_30;
      param_1[0x15] = local_2c;
      param_1[0x16] = local_28;
      param_1[0x17] = local_24;
      param_1[0x18] = local_20;
      *(uint *)(param_1[0x27] + 4) = *(uint *)(param_1[0x27] + 4) | 1;
      iVar1 = iVar2;
    }
  }
  return iVar1;
}



/* 0x0021b870 FT_Bitmap_Done */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 FT_Bitmap_Done(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  
  bVar3 = 0;
  uVar2 = 0x21;
  if ((param_1 != (undefined4 *)0x0) && (uVar2 = 6, param_2 != (undefined4 *)0x0)) {
    ft_mem_free(*param_1,param_2[3]);
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = 0;
      param_2 = param_2 + (uint)bVar3 * -2 + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x0021b8d0 FT_Bitmap_Embolden */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int FT_Bitmap_Embolden(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  void *__s;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  int local_68;
  void *local_64;
  int local_60;
  int local_5c;
  uint local_58;
  int iStack_50;
  int local_48;
  uint uStack_44;
  int iStack_40;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22b8de;
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  if (param_2[3] == 0) {
    return 6;
  }
  iVar8 = param_3 + 0x20 >> 6;
  local_48 = param_4 + 0x20 >> 6;
  if (iVar8 == 0 && local_48 == 0) {
    return 0;
  }
  if ((iVar8 < 0) || (local_48 < 0)) {
    return 6;
  }
  cVar3 = *(char *)((int)param_2 + 0x12);
  local_60 = iVar8;
  switch(cVar3) {
  case '\x01':
    iVar12 = param_2[1];
    local_60 = 8;
    if (iVar8 < 9) {
      local_60 = iVar8;
    }
    local_5c = *param_1;
    local_64 = (void *)*param_2;
    local_58 = param_2[2];
    iVar11 = (local_58 ^ (int)local_58 >> 0x1f) - ((int)local_58 >> 0x1f);
    goto code_r0x0022bb5c;
  case '\x03':
  case '\x04':
    if (cVar3 == '\x03') {
      iVar12 = iVar8 + param_2[1] + 3;
      if (iVar12 < 0) {
        iVar12 = iVar8 + param_2[1] + 6;
      }
      iVar12 = iVar12 >> 2;
    }
    else {
      iVar12 = (iVar8 + param_2[1] + 1) / 2;
    }
    FT_Bitmap_New(&iStack_34);
    iVar12 = FT_Bitmap_Convert(param_1,param_2,&iStack_34,iVar12);
    if (iVar12 != 0) {
      return iVar12;
    }
    FT_Bitmap_Done(param_1,param_2);
    *param_2 = iStack_34;
    param_2[5] = iStack_20;
    param_2[1] = iStack_30;
    param_2[2] = iStack_2c;
    param_2[3] = iStack_28;
    param_2[4] = iStack_24;
    cVar3 = (char)((uint)iStack_24 >> 0x10);
    break;
  case '\x05':
    local_60 = iVar8 * 3;
    goto code_r0x0022b988;
  case '\x06':
    local_48 = local_48 * 3;
code_r0x0022b988:
    local_5c = *param_1;
    iVar12 = param_2[1];
    local_64 = (void *)*param_2;
    local_58 = param_2[2];
    iVar11 = (local_58 ^ (int)local_58 >> 0x1f) - ((int)local_58 >> 0x1f);
    goto code_r0x0022b9ac;
  }
  local_5c = *param_1;
  iVar12 = param_2[1];
  local_64 = (void *)*param_2;
  local_58 = param_2[2];
  iVar11 = (local_58 ^ (int)local_58 >> 0x1f) - ((int)local_58 >> 0x1f);
  switch(cVar3) {
  default:
    return 0x12;
  case '\x01':
code_r0x0022bb5c:
    iVar6 = 1;
    uStack_44 = (uint)(local_60 + 7 + iVar12) >> 3;
    break;
  case '\x02':
  case '\x05':
  case '\x06':
code_r0x0022b9ac:
    iVar6 = 8;
    uStack_44 = iVar12 + local_60;
    break;
  case '\x03':
    iVar6 = 2;
    uStack_44 = (uint)(iVar8 + 3 + iVar12) >> 2;
    break;
  case '\x04':
    iVar6 = 4;
    uStack_44 = (uint)(iVar8 + 1 + iVar12) >> 1;
  }
  if ((iVar11 < (int)uStack_44) || (local_48 != 0)) {
    pvVar10 = (void *)ft_mem_qrealloc(local_5c,(int)local_64 + local_48,0,uStack_44,0,&iStack_34);
    if (iStack_34 != 0) {
      return iStack_34;
    }
    if (param_2[2] < 1) {
      if (0 < *param_2) {
        iVar8 = 0;
        local_58 = 0;
        pvVar13 = pvVar10;
        do {
          memcpy(pvVar13,(void *)(iVar8 + param_2[3]),iVar6 * iVar12 + 7U >> 3);
          local_58 = local_58 + 1;
          iVar8 = iVar8 + iVar11;
          pvVar13 = (void *)((int)pvVar13 + uStack_44);
        } while ((int)local_58 < *param_2);
      }
    }
    else if (0 < *param_2) {
      iVar7 = 0;
      iVar8 = 0;
      local_64 = (void *)(local_48 * uStack_44 + (int)pvVar10);
      do {
        memcpy(local_64,(void *)(iVar7 + param_2[3]),iVar6 * iVar12 + 7U >> 3);
        local_64 = (void *)((int)local_64 + uStack_44);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + iVar11;
      } while (iVar8 < *param_2);
    }
    ft_mem_free(local_5c,param_2[3]);
    param_2[3] = (int)pvVar10;
    if (param_2[2] < 0) {
      uStack_44 = -uStack_44;
    }
    local_68 = *param_2;
    param_2[2] = uStack_44;
  }
  else {
    uVar5 = (iVar12 + local_60) * iVar6;
    pvVar10 = (void *)param_2[3];
    if ((int)uVar5 < iVar11 * 8) {
      pvVar13 = (void *)((int)pvVar10 + iVar11);
      __s = (void *)(((int)uVar5 >> 3) + (int)pvVar10);
      if (0 < (int)local_64) {
        pvVar10 = (void *)((int)__s + 1);
        if ((uVar5 & 7) == 0) {
          do {
            if (__s < pvVar13) {
              memset(__s,0,(int)pvVar13 - (int)__s);
            }
            __s = (void *)((int)__s + iVar11);
            pvVar13 = (void *)((int)pvVar13 + iVar11);
            local_64 = (void *)((int)local_64 + -1);
          } while (local_64 != (void *)0x0);
        }
        else {
          do {
            local_5c._0_1_ = (byte)(0xff00 >> (sbyte)(uVar5 & 7));
            *(byte *)((int)pvVar10 + -1) = *(byte *)((int)pvVar10 + -1) & (byte)local_5c;
            if (pvVar10 < pvVar13) {
              memset(pvVar10,0,(int)pvVar13 - (int)pvVar10);
            }
            pvVar13 = (void *)((int)pvVar13 + iVar11);
            pvVar10 = (void *)((int)pvVar10 + iVar11);
            local_64 = (void *)((int)local_64 + -1);
          } while (local_64 != (void *)0x0);
        }
        uStack_44 = param_2[2];
        pvVar10 = (void *)param_2[3];
        local_68 = *param_2;
        goto code_r0x0022bbb2;
      }
    }
    uStack_44 = local_58;
    local_68 = (int)local_64;
  }
code_r0x0022bbb2:
  if ((int)uStack_44 < 1) {
    uStack_44 = -uStack_44;
    local_5c = (local_68 + -1) * uStack_44;
  }
  else {
    local_5c = local_48 * uStack_44;
  }
  local_5c = local_5c + (int)pvVar10;
  if (0 < local_68) {
    iStack_40 = 0;
    do {
      iStack_50 = uStack_44 - 2;
      iVar8 = local_5c + uStack_44;
      if (uStack_44 != 0) {
code_r0x0022bc20:
        bVar2 = *(byte *)(iVar8 + -1);
        if (local_60 != 0) {
          if (iStack_50 == -1) {
            iVar12 = -1;
            local_68 = 1;
            do {
              if (*(char *)((int)param_2 + 0x12) == '\x01') {
                *(byte *)(iVar8 + -1) =
                     *(byte *)(iVar8 + -1) | (byte)((int)(uint)bVar2 >> ((byte)local_68 & 0x1f));
              }
              else {
                if (iVar12 < 0) break;
                sVar9 = (short)param_2[4];
                if ((int)sVar9 <=
                    (int)((uint)*(byte *)(iVar8 + -1) + (uint)*(byte *)(local_5c + iVar12)))
                goto code_r0x0022bdbf;
                bVar4 = *(byte *)(local_5c + iVar12) + *(byte *)(iVar8 + -1);
                *(byte *)(iVar8 + -1) = bVar4;
                if ((uint)bVar4 == (int)(short)param_2[4] - 1U) break;
              }
              local_68 = local_68 + 1;
              iVar12 = iVar12 + -1;
            } while (local_68 <= local_60);
          }
          else {
            iVar11 = 1;
            iVar12 = iStack_50;
            do {
              while (*(char *)((int)param_2 + 0x12) != '\x01') {
                if (iVar12 < 0) goto code_r0x0022bd02;
                sVar9 = (short)param_2[4];
                if ((int)sVar9 <=
                    (int)((uint)*(byte *)(iVar8 + -1) + (uint)*(byte *)(local_5c + iVar12)))
                goto code_r0x0022bdbf;
                bVar4 = *(byte *)(iVar8 + -1) + *(byte *)(local_5c + iVar12);
                *(byte *)(iVar8 + -1) = bVar4;
                if ((uint)bVar4 == (int)(short)param_2[4] - 1U) goto code_r0x0022bd02;
                iVar11 = iVar11 + 1;
                iVar12 = iVar12 + -1;
                if (local_60 < iVar11) goto code_r0x0022bd02;
              }
              iVar12 = iVar12 + -1;
              bVar4 = (byte)iVar11;
              iVar11 = iVar11 + 1;
              *(byte *)(iVar8 + -1) =
                   (byte)((int)(uint)bVar2 >> (bVar4 & 0x1f)) | *(byte *)(iVar8 + -1) |
                   *(char *)(iVar8 + -2) << (8 - bVar4 & 0x1f);
            } while (iVar11 <= local_60);
          }
        }
        goto code_r0x0022bd02;
      }
code_r0x0022bd1c:
      if (local_48 == 0) {
        local_68 = param_2[2];
      }
      else {
        local_68 = param_2[2];
        iVar8 = 1;
        do {
          if (uStack_44 != 0) {
            uVar5 = 0;
            do {
              pbVar1 = (byte *)((local_5c - local_68 * iVar8) + uVar5);
              *pbVar1 = *pbVar1 | *(byte *)(local_5c + uVar5);
              uVar5 = uVar5 + 1;
            } while (uVar5 != uStack_44);
            local_68 = param_2[2];
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != local_48 + 1);
      }
      local_5c = local_5c + local_68;
      iStack_40 = iStack_40 + 1;
      local_68 = *param_2;
    } while (iStack_40 < local_68);
  }
  *param_2 = local_68 + local_48;
  param_2[1] = param_2[1] + local_60;
  return 0;
code_r0x0022bdbf:
  *(char *)(iVar8 + -1) = (char)sVar9 + -1;
code_r0x0022bd02:
  iStack_50 = iStack_50 + -1;
  iVar8 = iVar8 + -1;
  if (iStack_50 == -2) goto code_r0x0022bd1c;
  goto code_r0x0022bc20;
}



/* 0x0021c650 zip_close */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 zip_close(undefined4 *param_1)

{
  ushort *puVar1;
  char *__s;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  void *__ptr;
  int *piVar5;
  size_t sVar6;
  char *param0;
  FILE *pFVar7;
  int iVar8;
  long __off;
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  int iVar12;
  __mode_t _Var13;
  undefined4 *puVar14;
  short sVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  size_t sVar22;
  undefined4 uVar23;
  bool bVar24;
  int local_b4;
  undefined4 local_8c;
  undefined4 local_88;
  ulong local_84 [2];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  short local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char local_29 [9];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22c659;
  local_20 = ___stack_chk_guard;
  if (param_1 == (undefined4 *)0x0) {
LAB_0022c7fb:
    uVar23 = 0xffffffff;
  }
  else {
    if ((param_1[9] == -1) && (param_1[6] == param_1[5])) {
      iVar4 = param_1[10];
      bVar24 = false;
      if (0 < iVar4) {
LAB_0022c69a:
        piVar3 = (int *)param_1[0xc];
        sVar22 = 0;
        piVar5 = piVar3 + iVar4 * 5;
        do {
          while (*piVar3 == 0) {
            if (piVar3[4] != -1) {
              bVar24 = true;
            }
LAB_0022c6b1:
            piVar3 = piVar3 + 5;
            sVar22 = sVar22 + 1;
            if (piVar3 == piVar5) goto LAB_0022c6d2;
          }
          bVar24 = true;
          if (*piVar3 != 1) goto LAB_0022c6b1;
          piVar3 = piVar3 + 5;
        } while (piVar3 != piVar5);
LAB_0022c6d2:
        if (bVar24) {
          if (sVar22 == 0) goto LAB_0022c6e6;
          __ptr = malloc(sVar22 << 3);
          if (__ptr == (void *)0x0) goto LAB_0022c7fb;
          puVar14 = param_1 + 2;
          piVar5 = (int *)_zip_cdir_new(sVar22,puVar14);
          if (piVar5 != (int *)0x0) {
            iVar4 = 0;
            do {
              iVar19 = iVar4 * 0x3c;
              iVar4 = iVar4 + 1;
              _zip_dirent_init(iVar19 + *piVar5);
            } while (iVar4 < (int)sVar22);
            iVar4 = zip_get_archive_flag(param_1,1,0);
            if (iVar4 == 0) {
              iVar4 = zip_get_archive_flag(param_1,1,8);
              if (iVar4 != 0) goto LAB_0022c8a9;
              if (param_1[9] == -1) {
                iVar4 = param_1[7];
                if ((iVar4 != 0) && (*(int *)(iVar4 + 0x10) != 0)) {
                  iVar4 = _zip_memdup(*(int *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x14),puVar14);
                  piVar5[4] = iVar4;
                  if (iVar4 == 0) goto LAB_0022d4c3;
                  *(undefined2 *)(piVar5 + 5) = *(undefined2 *)(param_1[7] + 0x14);
                }
                goto LAB_0022c8a9;
              }
              iVar4 = _zip_memdup(param_1[8],param_1[9],puVar14);
              piVar5[4] = iVar4;
              if (iVar4 != 0) {
                *(short *)(piVar5 + 5) = (short)param_1[9];
                goto LAB_0022c8a9;
              }
            }
            else {
              iVar4 = _zip_memdup("TORRENTZIPPED-XXXXXXXX",0x16,puVar14);
              piVar5[4] = iVar4;
              if (iVar4 == 0) goto LAB_0022d4c3;
              *(undefined2 *)(piVar5 + 5) = 0x16;
LAB_0022c8a9:
              __s = (char *)*param_1;
              sVar6 = strlen(__s);
              param0 = malloc(sVar6 + 8);
              if (param0 == (char *)0x0) {
                _zip_error_set(puVar14,0xe,0);
              }
              else {
                sprintf(param0,"%s.XXXXXX",__s);
                iVar4 = mkstemp(param0);
                if (iVar4 == -1) {
                  puVar11 = (undefined4 *)__errno();
                  _zip_error_set(puVar14,0xc,*puVar11);
                  free(param0);
                }
                else {
                  pFVar7 = fdopen(iVar4,"r+b");
                  if (pFVar7 != (FILE *)0x0) {
                    if (0 < (int)param_1[10]) {
                      iVar4 = 0;
                      iVar19 = 0;
                      do {
                        if (*(int *)(param_1[0xc] + iVar19 * 0x14) != 1) {
                          piVar3 = (int *)((int)__ptr + iVar4 * 8);
                          iVar4 = iVar4 + 1;
                          *piVar3 = iVar19;
                          iVar8 = zip_get_name(param_1,iVar19,0);
                          piVar3[1] = iVar8;
                        }
                        iVar19 = iVar19 + 1;
                      } while (iVar19 < (int)param_1[10]);
                    }
                    iVar4 = zip_get_archive_flag(param_1,1,0);
                    if (iVar4 != 0) {
                      qsort(__ptr,sVar22,8,(__compar_fn_t)&LAB_0022c050);
                    }
                    iVar4 = zip_get_archive_flag(param_1,1,0);
                    bVar24 = false;
                    if (iVar4 == 1) {
                      iVar4 = zip_get_archive_flag(param_1,1,8);
                      bVar24 = iVar4 == 0;
                    }
                    iVar4 = 0;
                    local_b4 = 0;
                    do {
                      iVar8 = *(int *)((int)__ptr + local_b4 * 8);
                      iVar19 = iVar8 * 0x14;
                      if ((1 < *(int *)(param_1[0xc] + iVar8 * 0x14) - 2U) && (!bVar24)) {
                        iVar9 = iVar8 * 0x3c;
                        iVar12 = fseek((FILE *)param_1[1],
                                       *(long *)(*(int *)param_1[7] + 0x38 + iVar9),0);
                        if (iVar12 == 0) {
                          iVar12 = _zip_dirent_read(&local_68,param_1[1],0,0,1,puVar14);
                          if (iVar12 == 0) {
                            puVar11 = (undefined4 *)(*piVar5 + iVar4);
                            puVar18 = (undefined4 *)(*(int *)param_1[7] + iVar9);
                            *puVar11 = *puVar18;
                            puVar11[1] = puVar18[1];
                            puVar11[2] = puVar18[2];
                            puVar11[3] = puVar18[3];
                            puVar11[4] = puVar18[4];
                            puVar11[5] = puVar18[5];
                            puVar11[6] = puVar18[6];
                            puVar11[7] = puVar18[7];
                            puVar11[8] = puVar18[8];
                            puVar11[9] = puVar18[9];
                            puVar11[10] = puVar18[10];
                            puVar11[0xb] = puVar18[0xb];
                            puVar11[0xc] = puVar18[0xc];
                            puVar11[0xd] = puVar18[0xd];
                            puVar11[0xe] = puVar18[0xe];
                            if ((local_64 & 8) != 0) {
                              piVar3 = (int *)param_1[7];
                              local_5c = *(undefined4 *)(*piVar3 + 0xc + iVar9);
                              local_58 = *(undefined4 *)(*piVar3 + 0x10 + iVar9);
                              local_64 = local_64 & 0xfffffff7;
                              local_54 = *(undefined4 *)(*piVar3 + 0x14 + iVar9);
                              puVar1 = (ushort *)(*piVar5 + iVar4 + 4);
                              *puVar1 = *puVar1 & 0xfff7;
                            }
                            goto LAB_0022cffd;
                          }
                          goto LAB_0022c7b4;
                        }
                        goto LAB_0022d2e1;
                      }
                      _zip_dirent_init(&local_68);
                      iVar9 = zip_get_archive_flag(param_1,1,0);
                      if (iVar9 != 0) {
                        _zip_dirent_torrent_normalize(&local_68);
                      }
                      iVar9 = *piVar5;
                      *(undefined4 *)(iVar9 + iVar4) = local_68;
                      *(uint *)(iVar9 + 4 + iVar4) = local_64;
                      *(undefined4 *)(iVar9 + 8 + iVar4) = local_60;
                      *(undefined4 *)(iVar9 + 0xc + iVar4) = local_5c;
                      *(undefined4 *)(iVar9 + 0x10 + iVar4) = local_58;
                      *(undefined4 *)(iVar9 + 0x14 + iVar4) = local_54;
                      *(uint **)(iVar9 + 0x18 + iVar4) = local_50;
                      *(undefined4 *)(iVar9 + 0x1c + iVar4) = local_4c;
                      *(undefined4 *)(iVar9 + 0x20 + iVar4) = local_48;
                      *(undefined4 *)(iVar9 + 0x24 + iVar4) = local_44;
                      *(undefined4 *)(iVar9 + 0x28 + iVar4) = local_40;
                      *(undefined4 *)(iVar9 + 0x2c + iVar4) = local_3c;
                      *(undefined4 *)(iVar9 + 0x30 + iVar4) = local_38;
                      *(undefined4 *)(iVar9 + 0x34 + iVar4) = local_34;
                      *(undefined4 *)(iVar9 + 0x38 + iVar4) = local_30;
                      if (((int *)(iVar19 + param_1[0xc]))[2] == 0) {
                        if (*(int *)(iVar19 + param_1[0xc]) == 3) {
                          local_50 = (uint *)strdup("-");
                          local_4c = CONCAT22(local_4c._2_2_,1);
                          *(undefined **)(*piVar5 + 0x18 + iVar4) = &DAT_002bd034;
                          *(undefined2 *)(*piVar5 + 0x1c + iVar4) = 1;
                        }
                        else {
                          piVar3 = (int *)param_1[7];
                          local_50 = (uint *)strdup(*(char **)(*piVar3 + 0x18 + iVar8 * 0x3c));
                          puVar17 = local_50;
                          do {
                            puVar16 = puVar17;
                            uVar20 = *puVar16 + 0xfefefeff & ~*puVar16;
                            uVar21 = uVar20 & 0x80808080;
                            puVar17 = puVar16 + 1;
                          } while (uVar21 == 0);
                          if ((uVar20 & 0x8080) == 0) {
                            puVar17 = (uint *)((int)puVar16 + 6);
                            uVar21 = uVar21 >> 0x10;
                          }
                          sVar15 = (((short)puVar17 + -3) -
                                   (ushort)CARRY1((byte)uVar21,(byte)uVar21)) - (short)local_50;
                          local_4c = CONCAT22(local_4c._2_2_,sVar15);
                          *(undefined4 *)(*piVar5 + 0x18 + iVar4) =
                               *(undefined4 *)(*piVar3 + 0x18 + iVar8 * 0x3c);
                          *(short *)(*piVar5 + 0x1c + iVar4) = sVar15;
                        }
LAB_0022cffd:
                        if (*(int *)(param_1[0xc] + 8 + iVar19) != 0) goto LAB_0022cc8b;
                      }
                      else {
LAB_0022cc8b:
                        free(local_50);
                        iVar9 = param_1[0xc];
                        local_50 = (uint *)strdup(*(char **)(iVar19 + iVar9 + 8));
                        if (local_50 == (uint *)0x0) goto LAB_0022c7b4;
                        puVar17 = local_50;
                        do {
                          puVar16 = puVar17;
                          uVar20 = *puVar16 + 0xfefefeff & ~*puVar16;
                          uVar21 = uVar20 & 0x80808080;
                          puVar17 = puVar16 + 1;
                        } while (uVar21 == 0);
                        if ((uVar20 & 0x8080) == 0) {
                          puVar17 = (uint *)((int)puVar16 + 6);
                          uVar21 = uVar21 >> 0x10;
                        }
                        sVar15 = (((short)puVar17 + -3) - (ushort)CARRY1((byte)uVar21,(byte)uVar21))
                                 - (short)local_50;
                        local_4c = CONCAT22(local_4c._2_2_,sVar15);
                        *(undefined4 *)(*piVar5 + 0x18 + iVar4) =
                             *(undefined4 *)(iVar19 + iVar9 + 8);
                        *(short *)(*piVar5 + 0x1c + iVar4) = sVar15;
                      }
                      iVar9 = zip_get_archive_flag(param_1,1,0);
                      if ((iVar9 == 0) && (*(int *)(param_1[0xc] + iVar19 + 0x10) != -1)) {
                        *(undefined4 *)(*piVar5 + 0x28 + iVar4) =
                             *(undefined4 *)(param_1[0xc] + iVar19 + 0xc);
                        *(short *)(*piVar5 + 0x2c + iVar4) =
                             (short)*(undefined4 *)(param_1[0xc] + 0x10 + iVar19);
                      }
                      iVar9 = *piVar5;
                      lVar10 = ftell(pFVar7);
                      *(long *)(iVar9 + iVar4 + 0x38) = lVar10;
                      if (*(int *)(iVar19 + param_1[0xc]) - 2U < 2) {
                        puVar11 = (undefined4 *)((int *)(iVar19 + param_1[0xc]))[1];
LAB_0022cdcd:
                        pcVar2 = (code *)*puVar11;
                        uVar23 = puVar11[1];
                        iVar19 = (*pcVar2)(uVar23,local_84,0x1c,3);
                        if ((iVar19 < 0x1c) || (iVar19 = (*pcVar2)(uVar23,0,0,0), iVar19 < 0)) {
LAB_0022d0fe:
                          iVar4 = (*pcVar2)(uVar23,&local_8c,8,4);
                          if (iVar4 < 8) {
                            param_1[2] = 0x14;
                            param_1[3] = 0;
                          }
                          else {
                            param_1[2] = local_8c;
                            param_1[3] = local_88;
                          }
                        }
                        else {
                          lVar10 = ftell(pFVar7);
                          iVar19 = _zip_dirent_write(&local_68,pFVar7,1,puVar14);
                          if (-1 < iVar19) {
                            if (local_6c == 0) {
                              iVar19 = FUN_0022c080(uVar23,local_84,pFVar7);
                            }
                            else {
                              iVar19 = FUN_0022c500(&local_70,pFVar7,puVar14);
                            }
                            if (-1 < iVar19) {
                              iVar19 = (*pcVar2)(uVar23,0,0,2);
                              if (iVar19 < 0) goto LAB_0022d0fe;
                              __off = ftell(pFVar7);
                              iVar19 = fseek(pFVar7,lVar10,0);
                              if (-1 < iVar19) {
                                local_60 = local_78;
                                local_64 = CONCAT22(local_6c,(undefined2)local_64);
                                local_5c = local_7c;
                                local_54 = local_74;
                                local_58 = local_70;
                                iVar19 = zip_get_archive_flag(param_1,1,0);
                                if (iVar19 != 0) {
                                  _zip_dirent_torrent_normalize(&local_68);
                                }
                                iVar19 = _zip_dirent_write(&local_68,pFVar7,1,puVar14);
                                if (iVar19 < 0) goto LAB_0022c7b4;
                                iVar19 = fseek(pFVar7,__off,0);
                                if (-1 < iVar19) {
                                  *(undefined4 *)(*piVar5 + 8 + iVar4) = local_60;
                                  *(undefined2 *)(*piVar5 + 6 + iVar4) = local_64._2_2_;
                                  *(undefined4 *)(*piVar5 + 0x10 + iVar4) = local_58;
                                  *(undefined4 *)(*piVar5 + 0x14 + iVar4) = local_54;
                                  *(undefined4 *)(*piVar5 + 0xc + iVar4) = local_5c;
                                  goto LAB_0022cb4d;
                                }
                              }
LAB_0022d2e1:
                              puVar11 = (undefined4 *)__errno();
                              _zip_error_set(puVar14,4,*puVar11);
                            }
                          }
                        }
LAB_0022c7b4:
                        free(__ptr);
                        goto LAB_0022c7c0;
                      }
                      if (bVar24) {
                        puVar11 = (undefined4 *)
                                  zip_source_zip(param_1,param_1,iVar8,0x10,0,0xffffffff);
                        if (puVar11 != (undefined4 *)0x0) goto LAB_0022cdcd;
                        goto LAB_0022c7b4;
                      }
                      iVar19 = _zip_dirent_write(&local_68,pFVar7,1,puVar14);
                      if ((iVar19 < 0) || (iVar19 = FUN_0022c3a0(pFVar7,puVar14), iVar19 < 0))
                      goto LAB_0022c7b4;
LAB_0022cb4d:
                      iVar4 = iVar4 + 0x3c;
                      _zip_dirent_finalize(&local_68);
                      local_b4 = local_b4 + 1;
                    } while (local_b4 < (int)sVar22);
                    free(__ptr);
                    iVar4 = _zip_cdir_write(piVar5,pFVar7,puVar14);
                    if (iVar4 < 0) {
LAB_0022c7c0:
                      piVar5[1] = 0;
                      _zip_cdir_free(piVar5);
                      _zip_dirent_finalize(&local_68);
                      fclose(pFVar7);
                    }
                    else {
                      iVar4 = zip_get_archive_flag(param_1,1,0);
                      if (iVar4 != 0) {
                        lVar10 = ftell(pFVar7);
                        iVar4 = _zip_filerange_crc(pFVar7,piVar5[3],piVar5[2],local_84,puVar14);
                        if (-1 < iVar4) {
                          snprintf(local_29,9,"%08lX",local_84[0]);
                          iVar4 = fseek(pFVar7,lVar10 + -8,0);
                          if (iVar4 < 0) {
                            puVar11 = (undefined4 *)__errno();
                            _zip_error_set(puVar14,4,*puVar11);
                          }
                          else {
                            sVar22 = fwrite(local_29,8,1,pFVar7);
                            if (sVar22 == 1) goto LAB_0022d1e2;
                            puVar11 = (undefined4 *)__errno();
                            _zip_error_set(puVar14,6,*puVar11);
                          }
                        }
                        goto LAB_0022c7c0;
                      }
LAB_0022d1e2:
                      piVar5[1] = 0;
                      _zip_cdir_free(piVar5);
                      iVar4 = fclose(pFVar7);
                      if (iVar4 == 0) {
                        pFVar7 = (FILE *)param_1[1];
                        if (pFVar7 != (FILE *)0x0) {
                          fclose(pFVar7);
                          param_1[1] = 0;
                        }
                        iVar4 = rename(param0,(char *)*param_1);
                        if (iVar4 == 0) {
                          _Var13 = umask(0);
                          umask(_Var13 & 0xffff);
                          chmod((char *)*param_1,~_Var13 & 0x1b6);
                          _zip_free(param_1);
                          free(param0);
                          uVar23 = 0;
                          goto LAB_0022c70d;
                        }
                        puVar11 = (undefined4 *)__errno();
                        _zip_error_set(puVar14,2,*puVar11);
                        remove(param0);
                        free(param0);
                        if (pFVar7 != (FILE *)0x0) {
                          uVar23 = 0xffffffff;
                          pFVar7 = fopen((char *)*param_1,"rb");
                          param_1[1] = pFVar7;
                          goto LAB_0022c70d;
                        }
                        goto LAB_0022c7fb;
                      }
                      puVar11 = (undefined4 *)__errno();
                      _zip_error_set(puVar14,3,*puVar11);
                    }
                    remove(param0);
                    free(param0);
                    goto LAB_0022c7fb;
                  }
                  puVar11 = (undefined4 *)__errno();
                  _zip_error_set(puVar14,0xc,*puVar11);
                  close(iVar4);
                  remove(param0);
                  free(param0);
                }
              }
            }
LAB_0022d4c3:
            _zip_cdir_free(piVar5);
          }
          uVar23 = 0xffffffff;
          free(__ptr);
          goto LAB_0022c70d;
        }
      }
    }
    else {
      iVar4 = param_1[10];
      bVar24 = true;
      if (0 < iVar4) goto LAB_0022c69a;
LAB_0022c6e6:
      if ((((char *)*param_1 != (char *)0x0) && (param_1[1] != 0)) &&
         (iVar4 = remove((char *)*param_1), iVar4 != 0)) {
        puVar14 = (undefined4 *)__errno();
        uVar23 = 0xffffffff;
        _zip_error_set(param_1 + 2,0x16,*puVar14);
        goto LAB_0022c70d;
      }
    }
    uVar23 = 0;
    _zip_free(param_1);
  }
LAB_0022c70d:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar23;
}



/* 0x0021d810 _zip_cdir_grow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 _zip_cdir_grow(undefined4 *param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0x22d818;
  if (param_2 < (int)param_1[1]) {
    _zip_error_set(param_3,0x14,0,0x22d818);
    uVar2 = 0xffffffff;
  }
  else {
    pvVar1 = realloc((void *)*param_1,param_2 * 0x3c);
    if (pvVar1 == (void *)0x0) {
      _zip_error_set(param_3,0xe,0,uVar2);
      uVar2 = 0xffffffff;
    }
    else {
      *param_1 = pvVar1;
      uVar2 = 0;
      param_1[1] = param_2;
    }
  }
  return uVar2;
}



/* 0x0021d8a0 _zip_cdir_new */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * _zip_cdir_new(int param_1,undefined4 param_2)

{
  undefined4 *__ptr;
  void *pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0x22d8a8;
  __ptr = malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    _zip_error_set(param_2,0xe,0,uVar2);
    __ptr = (undefined4 *)0x0;
  }
  else {
    pvVar1 = malloc(param_1 * 0x3c);
    *__ptr = pvVar1;
    if (pvVar1 == (void *)0x0) {
      _zip_error_set(param_2,0xe,0,uVar2);
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      __ptr[1] = param_1;
      __ptr[3] = 0;
      __ptr[2] = 0;
      __ptr[4] = 0;
      *(undefined2 *)(__ptr + 5) = 0;
    }
  }
  return __ptr;
}



/* 0x0021d950 _zip_dirent_finalize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_dirent_finalize(int param_1)

{
  free(*(void **)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  free(*(void **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  free(*(void **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



/* 0x0021d9b0 _zip_cdir_free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_cdir_free(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    if (0 < param_1[1]) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar2 = iVar2 + 1;
        iVar1 = *param_1 + iVar3;
        iVar3 = iVar3 + 0x3c;
        _zip_dirent_finalize(iVar1);
      } while (iVar2 < param_1[1]);
    }
    free((void *)param_1[4]);
    free((void *)*param_1);
    free(param_1);
  }
  return;
}



/* 0x0021da20 _zip_dirent_init */

void _zip_dirent_init(undefined2 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0x14;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* 0x0021daa0 _zip_dirent_torrent_normalize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_dirent_torrent_normalize(undefined2 *param_1)

{
  tm *ptVar1;
  time_t local_10;
  
  local_10 = 0x22daa8;
  if (DAT_00344e8c == 0) {
    DAT_00344e60 = 0;
    DAT_00344e64 = 0x20;
    DAT_00344e68 = 0x17;
    DAT_00344e6c = 0x18;
    DAT_00344e70 = 0xb;
    DAT_00344e74 = 0x60;
    DAT_00344e78 = 0;
    DAT_00344e7c = 0;
    DAT_00344e80 = 0;
    time(&local_10);
    ptVar1 = localtime(&local_10);
    DAT_00344e84 = ptVar1->tm_gmtoff;
    DAT_00344e88 = ptVar1->tm_zone;
    DAT_00344e8c = mktime((tm *)&DAT_00344e60);
  }
  *(int *)(param_1 + 4) = DAT_00344e8c;
  *param_1 = 0;
  param_1[1] = 0x14;
  param_1[2] = 2;
  param_1[3] = 8;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  free(*(void **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  free(*(void **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  return;
}



/* 0x0021dbd0 _zip_dirent_write */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 _zip_dirent_write(int param_1,FILE *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  time_t local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x22dbd9;
  if (param_3 == 0) {
    fwrite(&DAT_002bd041,1,4,param_2);
    FUN_0022d650();
  }
  else {
    fwrite(&DAT_002bd03c,1,4,param_2);
  }
  FUN_0022d650();
  FUN_0022d650();
  FUN_0022d650();
  local_20[0] = *(time_t *)(param_1 + 8);
  localtime(local_20);
  FUN_0022d650();
  FUN_0022d650();
  FUN_0022d5e0();
  FUN_0022d5e0();
  FUN_0022d5e0();
  FUN_0022d650();
  FUN_0022d650();
  if (param_3 == 0) {
    FUN_0022d650();
    FUN_0022d650();
    FUN_0022d650();
    FUN_0022d5e0();
    FUN_0022d5e0();
  }
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    fwrite(*(void **)(param_1 + 0x18),1,(uint)*(ushort *)(param_1 + 0x1c),param_2);
  }
  if (*(ushort *)(param_1 + 0x24) != 0) {
    fwrite(*(void **)(param_1 + 0x20),1,(uint)*(ushort *)(param_1 + 0x24),param_2);
  }
  if ((param_3 == 0) && (*(ushort *)(param_1 + 0x2c) != 0)) {
    fwrite(*(void **)(param_1 + 0x28),1,(uint)*(ushort *)(param_1 + 0x2c),param_2);
  }
  if (((uint)param_2->_IO_read_base & 0x40) == 0) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)__errno();
    _zip_error_set(param_4,6,*puVar2);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* 0x0021de20 _zip_cdir_write */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 _zip_cdir_write(int *param_1,FILE *param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  lVar1 = ftell(param_2);
  param_1[3] = lVar1;
  if (0 < param_1[1]) {
    do {
      iVar2 = _zip_dirent_write(iVar5 * 0x3c + *param_1,param_2,0,param_3);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[1]);
  }
  lVar1 = ftell(param_2);
  param_1[2] = lVar1 - param_1[3];
  fwrite(&DAT_002bd046,1,4,param_2);
  FUN_0022d5e0();
  FUN_0022d650();
  FUN_0022d650();
  FUN_0022d5e0();
  FUN_0022d5e0();
  FUN_0022d650();
  fwrite((void *)param_1[4],1,(uint)*(ushort *)(param_1 + 5),param_2);
  if (((uint)param_2->_IO_read_base & 0x40) == 0) {
    uVar3 = 0;
  }
  else {
    puVar4 = (undefined4 *)__errno();
    _zip_error_set(param_3,6,*puVar4);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* 0x0021df60 _zip_read2 */

undefined2 _zip_read2(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  return uVar1;
}



/* 0x0021df80 _zip_read4 */

undefined4 _zip_read4(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  return uVar1;
}



/* 0x0021dfb0 _zip_dirent_read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
_zip_dirent_read(undefined2 *param_1,FILE *param_2,undefined4 *param_3,uint *param_4,int param_5,
                undefined4 param_6)

{
  ushort uVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined *__s2;
  int iVar6;
  uint uVar7;
  uint uVar8;
  time_t tVar9;
  undefined4 uVar10;
  size_t sVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 local_98;
  undefined1 *local_80;
  tm local_7c;
  undefined1 local_4e [46];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22dfb9;
  local_20 = ___stack_chk_guard;
  uVar13 = (-(uint)(param_5 == 0) & 0x10) + 0x1e;
  if ((param_4 == (uint *)0x0) || (uVar13 <= *param_4)) {
    if (param_3 == (undefined4 *)0x0) {
      sVar11 = fread(local_4e,1,uVar13,param_2);
      if (sVar11 < uVar13) {
        puVar12 = (undefined4 *)__errno();
        _zip_error_set(param_6,5,*puVar12);
        local_98 = 0xffffffff;
        goto LAB_0022e214;
      }
      local_80 = local_4e;
    }
    else {
      local_80 = (undefined1 *)*param_3;
    }
    puVar3 = local_80;
    __s2 = &DAT_002bd03c;
    if (param_5 == 0) {
      __s2 = &DAT_002bd041;
    }
    iVar6 = memcmp(local_80,__s2,4);
    if (iVar6 == 0) {
      local_80 = puVar3 + 4;
      if (param_5 == 0) {
        uVar4 = _zip_read2(&local_80);
        *param_1 = uVar4;
      }
      else {
        *param_1 = 0;
      }
      uVar4 = _zip_read2(&local_80);
      param_1[1] = uVar4;
      uVar4 = _zip_read2(&local_80);
      param_1[2] = uVar4;
      uVar4 = _zip_read2(&local_80);
      param_1[3] = uVar4;
      uVar7 = _zip_read2(&local_80);
      uVar8 = _zip_read2(&local_80);
      uVar7 = uVar7 & 0xffff;
      local_7c.tm_mday = uVar8 & 0x1f;
      local_7c.tm_hour = (int)uVar7 >> 0xb;
      local_7c.tm_min = (int)uVar7 >> 5 & 0x3f;
      local_7c.tm_sec = uVar7 * 2 & 0x3e;
      local_7c.tm_mon = ((int)(uVar8 & 0xffff) >> 5 & 0xfU) - 1;
      local_7c.tm_year = ((int)(uVar8 & 0xffff) >> 9) + 0x50;
      local_7c.tm_isdst = -1;
      tVar9 = mktime(&local_7c);
      *(time_t *)(param_1 + 4) = tVar9;
      uVar10 = _zip_read4(&local_80);
      *(undefined4 *)(param_1 + 6) = uVar10;
      uVar10 = _zip_read4(&local_80);
      *(undefined4 *)(param_1 + 8) = uVar10;
      uVar10 = _zip_read4(&local_80);
      *(undefined4 *)(param_1 + 10) = uVar10;
      uVar4 = _zip_read2(&local_80);
      param_1[0xe] = uVar4;
      uVar5 = _zip_read2(&local_80);
      param_1[0x12] = uVar5;
      if (param_5 == 0) {
        uVar4 = _zip_read2(&local_80);
        param_1[0x16] = uVar4;
        uVar4 = _zip_read2(&local_80);
        param_1[0x17] = uVar4;
        uVar4 = _zip_read2(&local_80);
        param_1[0x18] = uVar4;
        uVar10 = _zip_read4(&local_80);
        *(undefined4 *)(param_1 + 0x1a) = uVar10;
        uVar10 = _zip_read4(&local_80);
        uVar7 = (uint)(ushort)param_1[0x16];
        *(undefined4 *)(param_1 + 0x1c) = uVar10;
        uVar5 = param_1[0x12];
      }
      else {
        param_1[0x16] = 0;
        uVar7 = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        *(undefined4 *)(param_1 + 0x1a) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      uVar1 = param_1[0xe];
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar13 = (uint)uVar5 + (uint)uVar1 + uVar7 + uVar13;
      if ((param_4 == (uint *)0x0) || (uVar13 <= *param_4)) {
        if (param_3 == (undefined4 *)0x0) {
          if (uVar1 != 0) {
            iVar6 = FUN_0022d690(1,param_6);
            *(int *)(param_1 + 0xc) = iVar6;
            if (iVar6 == 0) goto LAB_0022e376;
            uVar5 = param_1[0x12];
          }
          if (uVar5 != 0) {
            iVar6 = FUN_0022d690(0,param_6);
            *(int *)(param_1 + 0x10) = iVar6;
            if (iVar6 == 0) goto LAB_0022e376;
          }
          if (param_1[0x16] != 0) {
            iVar6 = FUN_0022d690(0,param_6);
            *(int *)(param_1 + 0x14) = iVar6;
            if (iVar6 == 0) goto LAB_0022e376;
          }
        }
        else {
          if (uVar1 != 0) {
            iVar6 = FUN_0022d770(1,param_6);
            *(int *)(param_1 + 0xc) = iVar6;
            if (iVar6 != 0) {
              uVar5 = param_1[0x12];
              goto joined_r0x0022e2d4;
            }
LAB_0022e376:
            local_98 = 0xffffffff;
            goto LAB_0022e214;
          }
joined_r0x0022e2d4:
          if (uVar5 == 0) {
            sVar2 = param_1[0x16];
          }
          else {
            iVar6 = FUN_0022d770(0,param_6);
            *(int *)(param_1 + 0x10) = iVar6;
            if (iVar6 == 0) goto LAB_0022e376;
            sVar2 = param_1[0x16];
          }
          if (sVar2 != 0) {
            iVar6 = FUN_0022d770(0,param_6);
            *(int *)(param_1 + 0x14) = iVar6;
            if (iVar6 == 0) goto LAB_0022e376;
          }
          *param_3 = local_80;
        }
        local_98 = 0;
        if (param_4 != (uint *)0x0) {
          *param_4 = *param_4 - uVar13;
        }
        goto LAB_0022e214;
      }
    }
  }
  _zip_error_set(param_6,0x13,0);
  local_98 = 0xffffffff;
LAB_0022e214:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return local_98;
}



/* 0x0021e490 _zip_error_clear */

void _zip_error_clear(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0x0021e4b0 _zip_error_copy */

void _zip_error_copy(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



/* 0x0021e4d0 _zip_error_fini */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_error_fini(int param_1)

{
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* 0x0021e500 _zip_error_get */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_error_get(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *param_1;
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = zip_error_get_sys_type(*param_1);
    if (iVar1 != 0) {
      *param_3 = param_1[1];
      return;
    }
    *param_3 = 0;
  }
  return;
}



/* 0x0021e560 _zip_error_init */

void _zip_error_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* 0x0021e580 _zip_error_set */

void _zip_error_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  return;
}



/* 0x0021e5a0 zip_error_get_sys_type */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 zip_error_get_sys_type(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((-1 < param_1) && (param_1 < 0x18)) {
    uVar1 = *(undefined4 *)(_zip_err_type + param_1 * 4);
  }
  return uVar1;
}



/* 0x0021e5d0 zip_fclose */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int zip_fclose(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1[0xc] != 0) {
    inflateEnd(param_1[0xc]);
  }
  free((void *)param_1[0xb]);
  free((void *)param_1[0xc]);
  iVar3 = *(int *)(*param_1 + 0x34);
  if (0 < iVar3) {
    puVar1 = *(undefined4 **)(*param_1 + 0x3c);
    iVar2 = 0;
    puVar4 = puVar1;
    if ((int *)*puVar1 != param_1) {
      do {
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar3) goto LAB_0022e639;
      } while ((int *)*puVar4 != param_1);
    }
    *puVar4 = puVar1[iVar3 + -1];
    *(int *)(*param_1 + 0x34) = *(int *)(*param_1 + 0x34) + -1;
  }
LAB_0022e639:
  iVar3 = param_1[1];
  if (((iVar3 == 0) && ((param_1[4] & 5U) == 5)) && (param_1[10] != param_1[9])) {
    iVar3 = 7;
  }
  free(param_1);
  return iVar3;
}



/* 0x0021e690 _zip_filerange_crc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
_zip_filerange_crc(FILE *param_1,long param_2,size_t param_3,undefined4 *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 local_2034;
  undefined1 local_2020 [8192];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x22e699;
  local_20 = ___stack_chk_guard;
  uVar1 = crc32(0,0,0);
  *param_4 = uVar1;
  iVar2 = fseek(param_1,param_2,0);
  if (iVar2 == 0) {
    local_2034 = 0;
    for (; 0 < (int)param_3; param_3 = param_3 - sVar3) {
      sVar3 = 0x2000;
      if ((int)param_3 < 0x2001) {
        sVar3 = param_3;
      }
      sVar3 = fread(local_2020,1,sVar3,param_1);
      if (sVar3 == 0) {
        puVar4 = (undefined4 *)__errno();
        _zip_error_set(param_5,5,*puVar4);
        local_2034 = 0xffffffff;
        break;
      }
      uVar1 = crc32(*param_4,local_2020,sVar3);
      *param_4 = uVar1;
    }
  }
  else {
    puVar4 = (undefined4 *)__errno();
    _zip_error_set(param_5,4,*puVar4);
    local_2034 = 0xffffffff;
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return local_2034;
}



/* 0x0021e800 zip_fopen */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 zip_fopen(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = zip_name_locate(param_1,param_2,param_3,0x22e808);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = zip_fopen_index(param_1,iVar1,param_3);
  }
  return uVar2;
}



/* 0x0021e860 _zip_file_fillbuf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t _zip_file_fillbuf(void *param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint __n;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar4 = 0x22e868;
  if (param_3[1] == 0) {
    if ((param_3[4] & 1U) != 0) {
      return 0;
    }
    sVar2 = 0;
    if ((param_3[8] != 0) && (param_2 != 0)) {
      iVar1 = fseek(*(FILE **)(*param_3 + 4),param_3[6],0);
      if (iVar1 < 0) {
        puVar3 = (undefined4 *)__errno();
        _zip_error_set(param_3 + 1,4,*puVar3,uVar4);
        sVar2 = 0xffffffff;
      }
      else {
        __n = param_3[8];
        if (param_2 < (uint)param_3[8]) {
          __n = param_2;
        }
        sVar2 = fread(param_1,1,__n,*(FILE **)(*param_3 + 4));
        if (sVar2 == 0) {
          _zip_error_set(param_3 + 1,0x11,0);
          sVar2 = 0xffffffff;
        }
        else if ((int)sVar2 < 0) {
          puVar3 = (undefined4 *)__errno();
          _zip_error_set(param_3 + 1,5,*puVar3);
        }
        else {
          param_3[6] = param_3[6] + sVar2;
          param_3[8] = param_3[8] - sVar2;
        }
      }
    }
  }
  else {
    sVar2 = 0xffffffff;
  }
  return sVar2;
}



/* 0x0021e9a0 zip_fopen_index */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * zip_fopen_index(int param_1,int param_2,uint param_3)

{
  short sVar1;
  int *__ptr;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_24;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x28) <= param_2)) {
LAB_0022ec88:
    _zip_error_set(param_1 + 8,0x12,0);
    return (int *)0x0;
  }
  if (((param_3 & 8) == 0) && (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14) - 2U < 2)) {
    _zip_error_set(param_1 + 8,0xf,0);
    return (int *)0x0;
  }
  if ((*(int **)(param_1 + 0x1c))[1] <= param_2) goto LAB_0022ec88;
  iVar5 = param_2 * 0x3c;
  sVar1 = *(short *)(**(int **)(param_1 + 0x1c) + 6 + iVar5);
  if (sVar1 == 0) {
    local_24 = 4;
  }
  else if (sVar1 == 8) {
    local_24 = -(uint)((param_3 & 4) == 0) & 6;
  }
  else {
    local_24 = 0;
    if ((param_3 & 4) == 0) {
      _zip_error_set(param_1 + 8,0x10,0);
      return (int *)0x0;
    }
  }
  __ptr = malloc(0x34);
  if (__ptr == (int *)0x0) {
    _zip_error_set(param_1 + 8,0xe,0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 < *(int *)(param_1 + 0x38) + -1) {
      pvVar3 = *(void **)(param_1 + 0x3c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38) + 10;
      pvVar3 = realloc(*(void **)(param_1 + 0x3c),iVar2 * 4);
      if (pvVar3 == (void *)0x0) {
        _zip_error_set(param_1 + 8,0xe,0);
        free(__ptr);
        __ptr = (int *)0x0;
        goto LAB_0022eab4;
      }
      *(int *)(param_1 + 0x38) = iVar2;
      *(void **)(param_1 + 0x3c) = pvVar3;
      iVar2 = *(int *)(param_1 + 0x34);
    }
    *(int *)(param_1 + 0x34) = iVar2 + 1;
    *(int **)((int)pvVar3 + iVar2 * 4) = __ptr;
    *__ptr = param_1;
    _zip_error_init(__ptr + 1);
    __ptr[4] = 0;
    iVar2 = crc32(0,0,0);
    __ptr[9] = iVar2;
    __ptr[10] = 0;
    __ptr[5] = -1;
    __ptr[8] = 0;
    __ptr[7] = 0;
    __ptr[6] = 0;
    __ptr[0xb] = 0;
    __ptr[0xc] = 0;
  }
LAB_0022eab4:
  __ptr[4] = local_24;
  __ptr[5] = (uint)*(ushort *)(**(int **)(param_1 + 0x1c) + 6 + iVar5);
  __ptr[7] = *(int *)(**(int **)(param_1 + 0x1c) + 0x14 + iVar5);
  __ptr[8] = *(int *)(**(int **)(param_1 + 0x1c) + 0x10 + iVar5);
  __ptr[10] = *(int *)(**(int **)(param_1 + 0x1c) + 0xc + iVar5);
  iVar5 = _zip_file_get_offset(param_1,param_2);
  __ptr[6] = iVar5;
  if (iVar5 == 0) goto LAB_0022ec74;
  if ((*(byte *)(__ptr + 4) & 2) == 0) {
    __ptr[7] = __ptr[8];
    return __ptr;
  }
  pvVar3 = malloc(0x2000);
  __ptr[0xb] = (int)pvVar3;
  if (pvVar3 == (void *)0x0) {
LAB_0022ecf3:
    iVar5 = 0;
    uVar6 = 0xe;
  }
  else {
    iVar5 = _zip_file_fillbuf(pvVar3,0x2000,__ptr);
    if (iVar5 < 1) {
      _zip_error_copy(param_1 + 8,__ptr + 1);
      zip_fclose(__ptr);
      return (int *)0x0;
    }
    piVar4 = malloc(0x38);
    __ptr[0xc] = (int)piVar4;
    if (piVar4 == (int *)0x0) goto LAB_0022ecf3;
    piVar4[8] = 0;
    piVar4[9] = 0;
    piVar4[10] = 0;
    iVar2 = __ptr[0xb];
    piVar4[1] = iVar5;
    *piVar4 = iVar2;
    iVar5 = inflateInit2_(piVar4,0xfffffff1,"1.2.3",0x38);
    if (iVar5 == 0) {
      return __ptr;
    }
    uVar6 = 0xd;
  }
  _zip_error_set(param_1 + 8,uVar6,iVar5);
LAB_0022ec74:
  zip_fclose(__ptr);
  return (int *)0x0;
}



/* 0x0021ed60 zip_fread */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint zip_fread(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 0)) {
    return 0xffffffff;
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  if (((uVar4 & 1) == 0) && (param_3 != 0)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      if ((uVar4 & 2) == 0) {
        uVar4 = _zip_file_fillbuf(param_2,param_3,param_1);
        if ((int)uVar4 < 1) {
          return uVar4;
        }
        if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
          uVar2 = crc32(*(undefined4 *)(param_1 + 0x24),param_2,uVar4);
          *(undefined4 *)(param_1 + 0x24) = uVar2;
        }
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - uVar4;
        return uVar4;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc) = param_2;
      *(uint *)(*(int *)(param_1 + 0x30) + 0x10) = param_3;
      iVar3 = *(int *)(param_1 + 0x30);
      iVar1 = *(int *)(iVar3 + 0x14);
LAB_0022edc2:
      do {
        uVar2 = inflate(iVar3,2);
        switch(uVar2) {
        case 0:
          iVar3 = *(int *)(param_1 + 0x30);
          iVar5 = *(int *)(iVar3 + 0x14);
          break;
        case 1:
          iVar3 = *(int *)(param_1 + 0x30);
          iVar5 = *(int *)(iVar3 + 0x14);
          if (iVar5 == iVar1) goto code_r0x0022edfc;
          break;
        case 0xfffffffb:
          if (*(int *)(*(int *)(param_1 + 0x30) + 4) != 0) goto code_r0x0022ee20;
          iVar3 = _zip_file_fillbuf(*(undefined4 *)(param_1 + 0x2c),0x2000,param_1);
          if (iVar3 == 0) {
            _zip_error_set(param_1 + 4,0x15,0);
            return 0xffffffff;
          }
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          **(undefined4 **)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x2c);
          *(int *)(*(int *)(param_1 + 0x30) + 4) = iVar3;
          iVar3 = *(int *)(param_1 + 0x30);
          goto LAB_0022edc2;
        case 0xfffffffc:
        case 0xfffffffd:
        case 0xfffffffe:
        case 2:
code_r0x0022ee20:
          _zip_error_set(param_1 + 4,0xd,uVar2);
          return 0xffffffff;
        default:
          iVar3 = *(int *)(param_1 + 0x30);
          goto LAB_0022edc2;
        }
        uVar4 = *(uint *)(param_1 + 0x1c);
        uVar6 = iVar5 - iVar1;
        if ((uVar4 <= uVar6) || (param_3 <= uVar6)) {
          if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
            uVar2 = crc32(*(undefined4 *)(param_1 + 0x24),param_2,uVar6);
            *(undefined4 *)(param_1 + 0x24) = uVar2;
            uVar4 = *(uint *)(param_1 + 0x1c);
          }
          *(uint *)(param_1 + 0x1c) = uVar4 - uVar6;
          return uVar6;
        }
      } while( true );
    }
    *(uint *)(param_1 + 0x10) = uVar4 | 1;
    if ((uVar4 & 4) != 0) {
code_r0x0022edfc:
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
        _zip_error_set(param_1 + 4,7,0);
        return 0xffffffff;
      }
    }
  }
  return 0;
}



/* 0x0021ef90 _zip_free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_free(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
    }
    if ((FILE *)param_1[1] != (FILE *)0x0) {
      fclose((FILE *)param_1[1]);
    }
    _zip_cdir_free(param_1[7]);
    pvVar1 = (void *)param_1[0xc];
    if (pvVar1 != (void *)0x0) {
      if (0 < (int)param_1[10]) {
        iVar3 = 0;
        do {
          iVar2 = iVar3 + 1;
          _zip_entry_free((void *)((int)pvVar1 + iVar3 * 0x14));
          pvVar1 = (void *)param_1[0xc];
          iVar3 = iVar2;
        } while (iVar2 < (int)param_1[10]);
      }
      free(pvVar1);
    }
    pvVar1 = (void *)param_1[0xf];
    if (0 < (int)param_1[0xd]) {
      iVar3 = 0;
      do {
        while (iVar2 = *(int *)((int)pvVar1 + iVar3 * 4), *(int *)(iVar2 + 4) == 0) {
          _zip_error_set(iVar2 + 4,8,0);
          iVar2 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          **(undefined4 **)(param_1[0xf] + iVar2) = 0;
          pvVar1 = (void *)param_1[0xf];
          if ((int)param_1[0xd] <= iVar3) goto LAB_0022f064;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_1[0xd]);
    }
LAB_0022f064:
    free(pvVar1);
    free(param_1);
  }
  return;
}



/* 0x0021f080 zip_get_archive_flag */

bool zip_get_archive_flag(int param_1,uint param_2,byte param_3)

{
  if ((param_3 & 8) == 0) {
    return (param_2 & *(uint *)(param_1 + 0x18)) != 0;
  }
  return (param_2 & *(uint *)(param_1 + 0x14)) != 0;
}



/* 0x0021f0b0 zip_get_num_files */

undefined4 zip_get_num_files(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x28);
}



/* 0x0021f0d0 _zip_get_name */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int _zip_get_name(int param_1,int param_2,byte param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    if ((param_3 & 8) == 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14);
      if (*piVar1 == 1) {
        _zip_error_set(param_4,0x17,0);
        return 0;
      }
      iVar2 = piVar1[2];
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if ((piVar1 != (int *)0x0) && (param_2 < piVar1[1])) {
      return *(int *)(param_2 * 0x3c + *piVar1 + 0x18);
    }
  }
  _zip_error_set(param_4,0x12,0);
  return 0;
}



/* 0x0021f180 zip_get_name */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void zip_get_name(int param_1,undefined4 param_2,undefined4 param_3)

{
  _zip_get_name(param_1,param_2,param_3,param_1 + 8);
  return;
}



/* 0x0021f1c0 _zip_memdup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * _zip_memdup(void *param_1,size_t param_2,undefined4 param_3)

{
  void *__dest;
  undefined4 uVar1;
  
  uVar1 = 0x22f1c8;
  __dest = malloc(param_2);
  if (__dest == (void *)0x0) {
    _zip_error_set(param_3,0xe,0,uVar1);
    __dest = (void *)0x0;
  }
  else {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}



/* 0x0021f230 _zip_name_locate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int _zip_name_locate(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    _zip_error_set(param_4,0x12,0);
    return -1;
  }
  if ((param_3 & 1) == 0) {
    pcVar1 = strcmp;
  }
  else {
    pcVar1 = strcasecmp;
  }
  if ((param_3 & 8) == 0) {
    iVar5 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
  }
  if (0 < iVar5) {
    iVar6 = 0;
    if ((param_3 & 8) == 0) {
      if ((param_3 & 2) == 0) {
        iVar6 = 0;
        do {
          iVar3 = _zip_get_name(param_1,iVar6,param_3,param_4);
          if ((iVar3 != 0) && (iVar3 = (*pcVar1)(param_2,iVar3), iVar3 == 0)) {
            return iVar6;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar5);
      }
      else {
        do {
          pcVar4 = (char *)_zip_get_name(param_1,iVar6,param_3,param_4);
          if (pcVar4 != (char *)0x0) {
            pcVar2 = strrchr(pcVar4,0x2f);
            if (pcVar2 != (char *)0x0) {
              pcVar4 = pcVar2 + 1;
            }
            iVar3 = (*pcVar1)(param_2,pcVar4);
            if (iVar3 == 0) {
              return iVar6;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar5);
      }
    }
    else if ((param_3 & 2) == 0) {
      do {
        iVar3 = *(int *)(iVar6 * 0x3c + **(int **)(param_1 + 0x1c) + 0x18);
        if ((iVar3 != 0) && (iVar3 = (*pcVar1)(param_2,iVar3), iVar3 == 0)) {
          return iVar6;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar5);
    }
    else {
      do {
        pcVar4 = *(char **)(iVar6 * 0x3c + **(int **)(param_1 + 0x1c) + 0x18);
        if (pcVar4 != (char *)0x0) {
          pcVar2 = strrchr(pcVar4,0x2f);
          if (pcVar2 != (char *)0x0) {
            pcVar4 = pcVar2 + 1;
          }
          iVar3 = (*pcVar1)(param_2,pcVar4);
          if (iVar3 == 0) {
            return iVar6;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar5);
    }
  }
  _zip_error_set(param_4,9,0);
  return -1;
}



/* 0x0021f460 zip_name_locate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void zip_name_locate(int param_1,undefined4 param_2,undefined4 param_3)

{
  _zip_name_locate(param_1,param_2,param_3,param_1 + 8);
  return;
}



/* 0x0021f820 zip_open */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zip_open(char *param_1,uint param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  FILE *__stream;
  long lVar5;
  void *pvVar6;
  size_t sVar7;
  void *__s1;
  uint uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  void *__s;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  bool bVar17;
  byte bVar18;
  undefined4 uVar19;
  int *local_d0;
  void *local_cc;
  int local_b8;
  int *local_ac;
  int local_94;
  uint local_90;
  char *local_8c [24];
  undefined4 local_29;
  undefined4 local_25;
  undefined1 local_21;
  int local_20;
  undefined4 uStack_14;
  
  bVar18 = 0;
  uStack_14 = 0x22f829;
  local_20 = ___stack_chk_guard;
  if (param_1 == (char *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0x12;
      iVar4 = 0;
      goto LAB_0022f89c;
    }
  }
  else {
    iVar4 = stat(param_1,(stat *)local_8c);
    if (iVar4 == 0) {
      if ((param_2 & 2) == 0) {
        __stream = fopen(param_1,"rb");
        if (__stream != (FILE *)0x0) {
          fseek(__stream,0,2);
          lVar5 = ftell(__stream);
          if (lVar5 == 0) {
            iVar4 = FUN_0022f7a0();
            if (iVar4 != 0) {
              *(FILE **)(iVar4 + 4) = __stream;
              goto LAB_0022f89c;
            }
          }
          else {
            iVar4 = 0x10016;
            if (lVar5 < 0x10017) {
              iVar4 = lVar5;
            }
            iVar4 = fseek(__stream,-iVar4,2);
            if ((iVar4 == -1) && (piVar12 = (int *)__errno(), *piVar12 != 0x1b)) {
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = 4;
              }
            }
            else {
              pvVar6 = malloc(0x10016);
              if (pvVar6 == (void *)0x0) {
                if (param_3 != (undefined4 *)0x0) {
                  *param_3 = 0xe;
                }
              }
              else {
                clearerr(__stream);
                sVar7 = fread(pvVar6,1,0x10016,__stream);
                if (((uint)__stream->_IO_read_base & 0x40) == 0) {
                  _zip_error_set((stat *)local_8c,0x13,0);
                  local_b8 = -1;
                  local_ac = (int *)0x0;
                  local_cc = pvVar6;
LAB_0022f9f0:
                  iVar4 = (int)pvVar6 + ((sVar7 - 0x12) - (int)local_cc);
                  if (3 < iVar4) {
                    __s = local_cc;
                    do {
                      __s1 = memchr(__s,0x50,(int)local_cc + (iVar4 - (int)__s) + -3);
                      if (__s1 == (void *)0x0) goto LAB_0022fa64;
                      __s = (void *)((int)__s1 + 1);
                      iVar14 = memcmp(__s,&DAT_002bd047,3);
                    } while (iVar14 != 0);
                    uVar11 = (int)pvVar6 + (sVar7 - (int)__s1) + -0x16;
                    local_cc = __s;
                    if (((int)uVar11 < 0) || (iVar4 = memcmp(__s1,&DAT_002bd046,4), iVar4 != 0)) {
                      _zip_error_set((stat *)local_8c,0x13,0);
                      goto LAB_0022f9f0;
                    }
                    iVar4 = memcmp((void *)((int)__s1 + 4),&DAT_002d83c4,4);
                    if (iVar4 == 0) {
                      local_d0 = &local_94;
                      local_94 = (int)__s1 + 8;
                      uVar8 = _zip_read2(local_d0);
                      uVar2 = _zip_read2(local_d0);
                      piVar12 = (int *)_zip_cdir_new(uVar2,(stat *)local_8c);
                      if (piVar12 != (int *)0x0) {
                        iVar4 = _zip_read4(local_d0);
                        piVar12[2] = iVar4;
                        iVar4 = _zip_read4(local_d0);
                        piVar12[3] = iVar4;
                        piVar12[4] = 0;
                        uVar3 = _zip_read2(local_d0);
                        *(ushort *)(piVar12 + 5) = uVar3;
                        uVar13 = (uint)uVar3;
                        if (((int)uVar11 < (int)uVar13) || ((uVar8 & 0xffff) != piVar12[1])) {
                          uVar19 = 0x13;
LAB_0022fd60:
                          _zip_error_set((stat *)local_8c,uVar19,0);
                        }
                        else {
                          if (((param_2 & 4) != 0) && (uVar11 != uVar13)) {
                            uVar19 = 0x15;
                            goto LAB_0022fd60;
                          }
                          if (uVar3 == 0) {
LAB_0022fc46:
                            uVar11 = piVar12[2];
                            if (uVar11 < (uint)((int)__s1 - (int)pvVar6)) {
                              local_94 = (int)__s1 - uVar11;
LAB_0022fc63:
                              iVar14 = 0;
                              iVar4 = piVar12[1];
                              local_90 = uVar11;
                              do {
                                if ((iVar4 == iVar14) && (local_90 != 0)) {
                                  _zip_cdir_grow(piVar12,iVar14 + 0x10000,(stat *)local_8c);
                                }
                                iVar4 = _zip_dirent_read(iVar14 * 0x3c + *piVar12,__stream,local_d0,
                                                         &local_90,0,(stat *)local_8c);
                                if (iVar4 < 0) {
                                  piVar12[1] = iVar14;
                                  _zip_cdir_free(piVar12);
                                  goto LAB_0022f9f0;
                                }
                                iVar4 = piVar12[1];
                                iVar14 = iVar14 + 1;
                              } while (iVar14 < iVar4);
                              if (local_ac == (int *)0x0) {
                                local_b8 = 0;
                                local_ac = piVar12;
                                if ((param_2 & 4) != 0) {
                                  local_b8 = FUN_0022f510((stat *)local_8c);
                                }
                              }
                              else {
                                if (local_b8 < 1) {
                                  local_b8 = FUN_0022f510((stat *)local_8c);
                                }
                                iVar4 = FUN_0022f510((stat *)local_8c);
                                if (local_b8 < iVar4) {
                                  _zip_cdir_free(local_ac);
                                  local_b8 = iVar4;
                                  local_ac = piVar12;
                                }
                                else {
                                  _zip_cdir_free(piVar12);
                                }
                              }
                              goto LAB_0022f9f0;
                            }
                            clearerr(__stream);
                            fseek(__stream,piVar12[3],0);
                            if (((uint)__stream->_IO_read_base & 0x40) == 0) {
                              lVar5 = ftell(__stream);
                              if (lVar5 == piVar12[3]) {
                                uVar11 = piVar12[2];
                                local_d0 = (int *)0x0;
                                goto LAB_0022fc63;
                              }
                              if (((uint)__stream->_IO_read_base & 0x40) == 0) {
                                _zip_error_set((stat *)local_8c,0x13,0);
                                goto LAB_0022fd6c;
                              }
                            }
                            puVar9 = (undefined4 *)__errno();
                            _zip_error_set((stat *)local_8c,4,*puVar9);
                          }
                          else {
                            iVar4 = _zip_memdup((int)__s1 + 0x16,uVar13,(stat *)local_8c);
                            piVar12[4] = iVar4;
                            if (iVar4 != 0) goto LAB_0022fc46;
                          }
                        }
LAB_0022fd6c:
                        free(piVar12);
                      }
                    }
                    else {
                      _zip_error_set((stat *)local_8c,1,0);
                    }
                    goto LAB_0022f9f0;
                  }
LAB_0022fa64:
                  free(pvVar6);
                  if (local_b8 < 0) {
                    FUN_0022f4a0(0);
                    _zip_cdir_free(local_ac);
                  }
                  else if (local_ac != (int *)0x0) {
                    iVar4 = FUN_0022f7a0();
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 0x1c) = local_ac;
                      *(FILE **)(iVar4 + 4) = __stream;
                      pvVar6 = malloc(local_ac[1] * 0x14);
                      *(void **)(iVar4 + 0x30) = pvVar6;
                      if (pvVar6 == (void *)0x0) {
                        if (param_3 != (undefined4 *)0x0) {
                          *param_3 = 0xe;
                        }
                        _zip_free(iVar4);
                        iVar4 = 0;
                        goto LAB_0022f89c;
                      }
                      if (local_ac[1] < 1) {
LAB_0022faf7:
                        iVar14 = *(int *)(iVar4 + 0x1c);
                        if ((iVar14 == 0) || (bVar17 = *(short *)(iVar14 + 0x14) == 0x16, !bVar17))
                        goto LAB_0022fb09;
                        pcVar1 = *(char **)(iVar14 + 0x10);
                        iVar14 = 0xe;
                        pcVar15 = pcVar1;
                        pcVar16 = "TORRENTZIPPED-";
                        do {
                          if (iVar14 == 0) break;
                          iVar14 = iVar14 + -1;
                          bVar17 = *pcVar15 == *pcVar16;
                          pcVar15 = pcVar15 + (uint)bVar18 * -2 + 1;
                          pcVar16 = pcVar16 + (uint)bVar18 * -2 + 1;
                        } while (bVar17);
                        if (!bVar17) goto LAB_0022fb09;
                        local_29 = *(undefined4 *)(pcVar1 + 0xe);
                        local_25 = *(undefined4 *)(pcVar1 + 0x12);
                        local_21 = 0;
                        puVar9 = (undefined4 *)__errno();
                        *puVar9 = 0;
                        uVar10 = strtoul((char *)&local_29,local_8c,0x10);
                        if ((((uVar10 == 0xffffffff) && (piVar12 = (int *)__errno(), *piVar12 != 0))
                            || ((local_8c[0] != (char *)0x0 && (*local_8c[0] != '\0')))) ||
                           (iVar14 = _zip_filerange_crc(*(undefined4 *)(iVar4 + 4),
                                                        *(undefined4 *)
                                                         (*(int *)(iVar4 + 0x1c) + 0xc),
                                                        *(undefined4 *)(*(int *)(iVar4 + 0x1c) + 8),
                                                        &local_90,0), iVar14 < 0))
                        goto LAB_0022fb09;
                        uVar11 = *(uint *)(iVar4 + 0x14);
                        if (uVar10 == local_90) {
                          uVar11 = uVar11 | 1;
                          *(uint *)(iVar4 + 0x14) = uVar11;
                        }
                      }
                      else {
                        iVar14 = 0;
                        do {
                          iVar14 = iVar14 + 1;
                          _zip_entry_new(iVar4);
                        } while (iVar14 < local_ac[1]);
                        if (*(int *)(iVar4 + 4) != 0) goto LAB_0022faf7;
LAB_0022fb09:
                        uVar11 = *(uint *)(iVar4 + 0x14);
                      }
                      *(uint *)(iVar4 + 0x18) = uVar11;
                      goto LAB_0022f89c;
                    }
                    _zip_cdir_free(local_ac);
                  }
                }
                else {
                  if (param_3 != (undefined4 *)0x0) {
                    *param_3 = 5;
                  }
                  free(pvVar6);
                }
              }
            }
          }
          fclose(__stream);
          iVar4 = 0;
          goto LAB_0022f89c;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 0xb;
          iVar4 = 0;
          goto LAB_0022f89c;
        }
      }
      else if (param_3 != (undefined4 *)0x0) {
        *param_3 = 10;
        iVar4 = 0;
        goto LAB_0022f89c;
      }
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar4 = FUN_0022f7a0();
        goto LAB_0022f89c;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0xb;
      }
    }
  }
  iVar4 = 0;
LAB_0022f89c:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar4;
}



/* 0x002202b0 zip_source_zip */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int zip_source_zip(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int *__ptr;
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  uint local_38;
  undefined1 local_28 [20];
  undefined4 uStack_14;
  
  iVar2 = param_6;
  uStack_14 = 0x2302b9;
  if (param_1 == 0) {
    return 0;
  }
  if ((((param_2 == 0) || (param_5 < 0)) || (param_6 < -1)) ||
     ((param_3 < 0 || (*(int *)(param_2 + 0x28) <= param_3)))) {
    uVar4 = 0x12;
  }
  else if (((param_4 & 8) == 0) && (*(int *)(*(int *)(param_2 + 0x30) + param_3 * 0x14) - 2U < 2)) {
    uVar4 = 0xf;
  }
  else {
    bVar3 = param_6 == 0;
    if (bVar3) {
      param_6 = -1;
    }
    if (((param_5 == 0) && (bVar3 || iVar2 == -1)) && ((param_4 & 0x10) == 0)) {
      local_38 = param_4 | 4;
    }
    else {
      local_38 = param_4 & 0xfffffffb;
    }
    __ptr = malloc(0x28);
    if (__ptr != (int *)0x0) {
      iVar2 = param_2 + 8;
      _zip_error_copy(local_28,iVar2);
      iVar1 = zip_stat_index(param_2,param_3,local_38,__ptr + 1);
      if (-1 < iVar1) {
        iVar1 = zip_fopen_index(param_2,param_3,local_38);
        *__ptr = iVar1;
        if (iVar1 != 0) {
          __ptr[8] = param_5;
          __ptr[9] = param_6;
          if ((local_38 & 4) == 0) {
            __ptr[6] = param_6;
            __ptr[5] = param_6;
            *(undefined2 *)(__ptr + 7) = 0;
            __ptr[3] = 0;
          }
          iVar2 = zip_source_function(param_1,&LAB_002300f0,__ptr);
          if (iVar2 == 0) {
            free(__ptr);
            return 0;
          }
          return iVar2;
        }
      }
      free(__ptr);
      _zip_error_copy(param_1 + 8,iVar2);
      _zip_error_copy(iVar2,local_28);
      return 0;
    }
    uVar4 = 0xe;
  }
  _zip_error_set(param_1 + 8,uVar4,0);
  return 0;
}



/* 0x00220500 zip_stat */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 zip_stat(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = zip_name_locate(param_1,param_2,param_3,0x230508);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = zip_stat_index(param_1,iVar1,param_3,param_4);
  }
  return uVar2;
}



/* 0x00220560 zip_stat_index */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 zip_stat_index(int param_1,int param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x28) <= param_2)) {
LAB_002306c8:
    _zip_error_set(param_1 + 8,0x12,0);
    return 0xffffffff;
  }
  iVar4 = zip_get_name(param_1,param_2,param_3);
  if (iVar4 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    if (((param_3 & 8) == 0) &&
       (piVar2 = (int *)(*(int *)(param_1 + 0x30) + param_2 * 0x14), *piVar2 - 2U < 2)) {
      puVar3 = (undefined4 *)piVar2[1];
      iVar5 = (*(code *)*puVar3)(puVar3[1],param_4,0x1c,3);
      if (iVar5 < 0) {
        _zip_error_set(param_1 + 8,0xf,0);
        return 0xffffffff;
      }
    }
    else {
      piVar2 = *(int **)(param_1 + 0x1c);
      if ((piVar2 == (int *)0x0) || (piVar2[1] <= param_2)) goto LAB_002306c8;
      iVar5 = param_2 * 0x3c;
      param_4[2] = *(int *)(*piVar2 + 0xc + iVar5);
      param_4[4] = *(int *)(**(int **)(param_1 + 0x1c) + 0x14 + iVar5);
      param_4[3] = *(int *)(**(int **)(param_1 + 0x1c) + 8 + iVar5);
      param_4[5] = *(int *)(**(int **)(param_1 + 0x1c) + 0x10 + iVar5);
      *(undefined2 *)(param_4 + 6) = *(undefined2 *)(**(int **)(param_1 + 0x1c) + 6 + iVar5);
      uVar1 = *(ushort *)(**(int **)(param_1 + 0x1c) + 4 + iVar5);
      if ((uVar1 & 1) == 0) {
        *(undefined2 *)((int)param_4 + 0x1a) = 0;
      }
      else {
        *(ushort *)((int)param_4 + 0x1a) = (-(ushort)((uVar1 & 0x40) == 0) & 2) - 1;
      }
    }
    param_4[1] = param_2;
    uVar6 = 0;
    *param_4 = iVar4;
  }
  return uVar6;
}



/* 0x00220700 zip_stat_init */

void zip_stat_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  return;
}



/* 0x00220740 zip_strerror */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void zip_strerror(int param_1)

{
  _zip_error_strerror(param_1 + 8);
  return;
}



/* 0x00220770 _zip_entry_free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_entry_free(int param_1)

{
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  free(*(void **)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  _zip_unchange_data(param_1);
  return;
}



/* 0x002207c0 _zip_entry_new */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * _zip_entry_new(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = malloc(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      _zip_error_set(8,0xe,0);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0xffffffff;
      puVar3[1] = 0;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 < *(int *)(param_1 + 0x2c) + -1) {
      pvVar2 = *(void **)(param_1 + 0x30);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x2c) + 0x10;
      *(int *)(param_1 + 0x2c) = iVar1;
      pvVar2 = realloc(*(void **)(param_1 + 0x30),iVar1 * 0x14);
      *(void **)(param_1 + 0x30) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        _zip_error_set(param_1 + 8,0xe,0);
        return (undefined4 *)0x0;
      }
      iVar1 = *(int *)(param_1 + 0x28);
    }
    puVar3 = (undefined4 *)((int)pvVar2 + iVar1 * 0x14);
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0xffffffff;
    puVar3[1] = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  return puVar3;
}



/* 0x002208d0 _zip_error_strerror */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * _zip_error_strerror(int *param_1)

{
  int param2;
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  char *param3;
  char *__s;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  char *param2_00;
  uint *local_b4;
  uint local_a0 [32];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2308d9;
  local_20 = ___stack_chk_guard;
  _zip_error_fini(param_1);
  param2 = *param_1;
  if ((param2 < 0) || (0x17 < param2)) {
    local_b4 = local_a0;
    sprintf((char *)local_b4,"Unknown error %d",param2);
    puVar5 = local_b4;
    do {
      puVar4 = puVar5;
      uVar1 = *puVar4 + 0xfefefeff & ~*puVar4;
      uVar2 = uVar1 & 0x80808080;
      puVar5 = puVar4 + 1;
    } while (uVar2 == 0);
    if ((uVar1 & 0x8080) == 0) {
      puVar5 = (uint *)((int)puVar4 + 6);
      uVar2 = uVar2 >> 0x10;
    }
    pcVar6 = (char *)((int)puVar5 + ((-3 - (uint)CARRY1((byte)uVar2,(byte)uVar2)) - (int)local_b4));
LAB_00230964:
    pcVar6 = malloc((size_t)(pcVar6 + 1));
    if (pcVar6 == (char *)0x0) {
LAB_00230a70:
      __s = "Malloc failure";
      goto LAB_00230a30;
    }
    param3 = "";
    param2_00 = param3;
  }
  else {
    __s = (&_zip_err_str)[param2];
    if (*(int *)(_zip_err_type + param2 * 4) == 1) {
      local_b4 = (uint *)strerror(param_1[1]);
    }
    else {
      if (*(int *)(_zip_err_type + param2 * 4) != 2) goto LAB_00230a30;
      local_b4 = (uint *)zError(param_1[1]);
    }
    if (local_b4 == (uint *)0x0) goto LAB_00230a30;
    pcVar6 = (char *)strlen((char *)local_b4);
    if (__s == (char *)0x0) goto LAB_00230964;
    sVar3 = strlen(__s);
    pcVar6 = malloc((size_t)(pcVar6 + sVar3 + 3));
    param3 = ": ";
    param2_00 = __s;
    if (pcVar6 == (char *)0x0) goto LAB_00230a70;
  }
  __s = pcVar6;
  sprintf(__s,"%s%s%s",param2_00,param3,(char *)local_b4);
  param_1[2] = (int)__s;
LAB_00230a30:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return __s;
}



/* 0x00220a80 zip_file_error_get */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void zip_file_error_get(int param_1,undefined4 param_2,undefined4 param_3)

{
  _zip_error_get(param_1 + 4,param_2,param_3);
  return;
}



/* 0x00220ac0 _zip_file_get_offset */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int _zip_file_get_offset(int param_1,int param_2)

{
  int __off;
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_48 [28];
  ushort local_2c;
  ushort local_24;
  undefined4 uStack_10;
  
  uStack_10 = 0x230ac8;
  __off = *(int *)(param_2 * 0x3c + **(int **)(param_1 + 0x1c) + 0x38);
  iVar1 = fseek(*(FILE **)(param_1 + 4),__off,0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__errno();
    _zip_error_set(param_1 + 8,4,*puVar2);
    return 0;
  }
  iVar1 = _zip_dirent_read(local_48,*(undefined4 *)(param_1 + 4),0,0,1,param_1 + 8);
  if (iVar1 == 0) {
    _zip_dirent_finalize(local_48);
    return __off + (uint)local_2c + (uint)local_24 + 0x1e;
  }
  return 0;
}



/* 0x00220ba0 _zip_new */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * _zip_new(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    _zip_error_set(param_1,0xe,0);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    _zip_error_init(puVar1 + 2);
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    puVar1[0xe] = 0;
    puVar1[0xd] = 0;
    puVar1[0xf] = 0;
    puVar1[6] = 0;
    puVar1[5] = 0;
  }
  return puVar1;
}



/* 0x00220c60 zip_source_function */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * zip_source_function(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = malloc(8);
    if (puVar1 == (undefined4 *)0x0) {
      _zip_error_set(param_1 + 8,0xe,0);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = param_2;
      puVar1[1] = param_3;
    }
  }
  return puVar1;
}



/* 0x00220cd0 _zip_unchange_data */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void _zip_unchange_data(uint *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    (*(code *)*puVar1)(puVar1[1],0,0,5,0x230cd7);
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  *param_1 = ~-(uint)(param_1[2] == 0) & 4;
  return;
}



/* 0x00220d40 png_set_sig_bytes */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_sig_bytes(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 9) {
    iVar1 = 0;
    if (param_2 < 0) goto LAB_00230d6b;
  }
  else {
    png_error(param_1,"Too many bytes for PNG signature.");
  }
  iVar1 = param_2;
LAB_00230d6b:
  *(char *)(param_1 + 0x114) = (char)iVar1;
  return;
}



/* 0x00220da0 png_sig_cmp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int png_sig_cmp(int param_1,uint param_2,size_t param_3)

{
  int iVar1;
  undefined1 local_18 [8];
  int local_10;
  
  local_10 = ___stack_chk_guard;
  local_18[0] = 0x89;
  local_18[1] = 0x50;
  local_18[2] = 0x4e;
  local_18[3] = 0x47;
  local_18[4] = 0xd;
  local_18[5] = 10;
  local_18[6] = 0x1a;
  local_18[7] = 10;
  if (param_3 < 9) {
    if (param_3 != 0) goto LAB_00230dfb;
  }
  else {
    param_3 = 8;
LAB_00230dfb:
    if (param_2 < 8) {
      if (8 < param_3 + param_2) {
        param_3 = 8 - param_2;
      }
      iVar1 = memcmp((void *)(param_2 + param_1),local_18 + param_2,param_3);
      goto LAB_00230e1e;
    }
  }
  iVar1 = -1;
LAB_00230e1e:
  if (local_10 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar1;
}



/* 0x00220e60 png_check_sig */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool png_check_sig(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = png_sig_cmp(param_1,0,param_2);
  return iVar1 == 0;
}



/* 0x00220ea0 png_zalloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 png_zalloc(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if ((uint)(0xffffffff / (ulonglong)param_3) < param_2) {
    png_warning(param_1,"Potential overflow in png_zalloc()");
    uVar2 = 0;
  }
  else {
    *(uint *)(param_1 + 0x54) = uVar1 | 0x100000;
    uVar2 = png_malloc(param_1,param_3 * param_2);
    *(uint *)(param_1 + 0x54) = uVar1;
  }
  return uVar2;
}



/* 0x00220f10 png_zfree */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_zfree(undefined4 param_1,undefined4 param_2)

{
  png_free(param_1,param_2);
  return;
}



/* 0x00220f40 png_reset_crc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_reset_crc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = crc32(0,0,0);
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  return;
}



/* 0x00220f80 png_calculate_crc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_calculate_crc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x104) & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x55) & 8) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x54) & 0x300) == 0x300) {
    return;
  }
  uVar1 = crc32(*(undefined4 *)(param_1 + 0xf8),param_2,param_3);
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  return;
}



/* 0x00220ff0 png_info_init_3 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_info_init_3(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    if (param_2 < 0x120) {
      png_destroy_struct(puVar3);
      puVar3 = (undefined4 *)png_create_struct(2);
      *param_1 = puVar3;
    }
    bVar4 = ((uint)puVar3 & 1) != 0;
    uVar2 = 0x120;
    if (bVar4) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      uVar2 = 0x11f;
    }
    if (((uint)puVar3 & 2) != 0) {
      *(undefined2 *)puVar3 = 0;
      uVar2 = uVar2 - 2;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
    }
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    }
    if ((uVar2 & 2) != 0) {
      *(undefined2 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
    }
    if (bVar4) {
      *(undefined1 *)puVar3 = 0;
      return;
    }
  }
  return;
}



/* 0x002210a0 png_create_info_struct */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int png_create_info_struct(int param_1)

{
  int iVar1;
  int local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x2310a6;
  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    iVar1 = png_create_struct_2(2,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x22c))
    ;
    local_10[0] = 0;
    if (iVar1 != 0) {
      local_10[0] = iVar1;
      png_info_init_3(local_10,0x120);
    }
  }
  return local_10[0];
}



/* 0x00221110 png_info_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_info_init(undefined1 param_1)

{
  png_info_init_3(&param_1,0);
  return;
}



/* 0x00221140 png_data_freer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_data_freer(int param_1,int param_2,int param_3,uint param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 == 1) {
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | param_4;
      return;
    }
    if (param_3 == 2) {
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & ~param_4;
      return;
    }
    png_warning(param_1,"Unknown freer parameter in png_data_freer.");
  }
  return;
}



/* 0x002211b0 png_free_data */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */

void png_free_data(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_2 + 0xb8);
  if ((param_3 & uVar2 & 0x4000) != 0) {
    if (param_4 == -1) {
      iVar3 = 0;
      if (0 < *(int *)(param_2 + 0x30)) {
        do {
          iVar4 = iVar3 + 1;
          png_free_data(param_1,param_2,0x4000,iVar3);
          iVar3 = iVar4;
        } while (iVar4 < *(int *)(param_2 + 0x30));
      }
      png_free(param_1,*(undefined4 *)(param_2 + 0x38));
      *(undefined4 *)(param_2 + 0x38) = 0;
      uVar2 = *(uint *)(param_2 + 0xb8);
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
    else if (*(int *)(param_2 + 0x38) != 0) {
      iVar3 = *(int *)(*(int *)(param_2 + 0x38) + 4 + param_4 * 0x10);
      if (iVar3 != 0) {
        png_free(param_1,iVar3);
        *(undefined4 *)(*(int *)(param_2 + 0x38) + 4 + param_4 * 0x10) = 0;
        uVar2 = *(uint *)(param_2 + 0xb8);
      }
    }
  }
  if ((param_3 & 0x2000 & uVar2) != 0) {
    png_free(param_1,*(undefined4 *)(param_2 + 0x4c));
    uVar2 = *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  if ((param_3 & uVar2 & 0x100) != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
  }
  if ((param_3 & uVar2 & 0x80) == 0) {
    uVar1 = param_3 & 0x10 & uVar2;
  }
  else {
    png_free(param_1,*(undefined4 *)(param_2 + 0xa0));
    png_free(param_1,*(undefined4 *)(param_2 + 0xac));
    iVar3 = *(int *)(param_2 + 0xb0);
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xac) = 0;
    if (iVar3 != 0) {
      if (*(char *)(param_2 + 0xb5) != '\0') {
        iVar4 = 0;
        do {
          png_free(param_1,*(undefined4 *)(iVar3 + iVar4 * 4));
          *(undefined4 *)(*(int *)(param_2 + 0xb0) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
          iVar3 = *(int *)(param_2 + 0xb0);
        } while (iVar4 < (int)(uint)*(byte *)(param_2 + 0xb5));
      }
      png_free(param_1,iVar3);
      *(undefined4 *)(param_2 + 0xb0) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    uVar2 = *(uint *)(param_2 + 0xb8);
    uVar1 = param_3 & 0x10 & uVar2;
  }
  if (uVar1 == 0) {
    uVar2 = param_3 & 0x20 & uVar2;
  }
  else {
    png_free(param_1,*(undefined4 *)(param_2 + 0xc4));
    png_free(param_1,*(undefined4 *)(param_2 + 200));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
    *(undefined4 *)(param_2 + 0xc4) = 0;
    *(undefined4 *)(param_2 + 200) = 0;
    uVar2 = param_3 & 0x20 & *(uint *)(param_2 + 0xb8);
  }
  if (uVar2 != 0) {
    if (param_4 == -1) {
      if (*(int *)(param_2 + 0xd8) != 0) {
        iVar3 = 0;
        if (0 < *(int *)(param_2 + 0xd8)) {
          do {
            iVar4 = iVar3 + 1;
            png_free_data(param_1,param_2,0x20,iVar3);
            iVar3 = iVar4;
          } while (iVar4 < *(int *)(param_2 + 0xd8));
        }
        png_free(param_1,*(undefined4 *)(param_2 + 0xd4));
        *(undefined4 *)(param_2 + 0xd4) = 0;
        *(undefined4 *)(param_2 + 0xd8) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
    }
    else if (*(int *)(param_2 + 0xd4) != 0) {
      iVar3 = param_4 * 0x10;
      png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xd4) + iVar3));
      png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xd4) + 8 + iVar3));
      *(undefined4 *)(*(int *)(param_2 + 0xd4) + iVar3) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0xd4) + 8 + iVar3) = 0;
    }
  }
  if (*(int *)(param_1 + 0x25c) != 0) {
    png_free(param_1,*(int *)(param_1 + 0x25c));
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  uVar2 = *(uint *)(param_2 + 0xb8);
  if ((param_3 & uVar2 & 0x200) != 0) {
    if (param_4 == -1) {
      if (*(int *)(param_2 + 0xc0) != 0) {
        iVar3 = 0;
        if (0 < *(int *)(param_2 + 0xc0)) {
          do {
            iVar4 = iVar3 + 1;
            png_free_data(param_1,param_2,0x200,iVar3);
            iVar3 = iVar4;
          } while (iVar4 < *(int *)(param_2 + 0xc0));
        }
        png_free(param_1,*(undefined4 *)(param_2 + 0xbc));
        *(undefined4 *)(param_2 + 0xbc) = 0;
        uVar2 = *(uint *)(param_2 + 0xb8);
        *(undefined4 *)(param_2 + 0xc0) = 0;
      }
    }
    else if (*(int *)(param_2 + 0xbc) != 0) {
      png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xbc) + 8 + param_4 * 0x14));
      *(undefined4 *)(*(int *)(param_2 + 0xbc) + 8 + param_4 * 0x14) = 0;
      uVar2 = *(uint *)(param_2 + 0xb8);
    }
  }
  if ((param_3 & 8 & uVar2) == 0) {
    uVar1 = param_3 & 0x1000 & uVar2;
  }
  else {
    png_free(param_1,*(undefined4 *)(param_2 + 0x7c));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
    uVar2 = *(uint *)(param_2 + 0xb8);
    *(undefined4 *)(param_2 + 0x7c) = 0;
    uVar1 = param_3 & 0x1000 & uVar2;
  }
  if (uVar1 == 0) {
    uVar1 = param_3 & 0x40 & uVar2;
  }
  else {
    png_zfree(param_1,*(undefined4 *)(param_2 + 0x10));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
    uVar2 = *(uint *)(param_2 + 0xb8);
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined2 *)(param_2 + 0x14) = 0;
    uVar1 = param_3 & 0x40 & uVar2;
  }
  if (uVar1 != 0) {
    iVar3 = *(int *)(param_2 + 0xf8);
    if (iVar3 != 0) {
      if (0 < *(int *)(param_2 + 4)) {
        iVar4 = 0;
        do {
          png_free(param_1,*(undefined4 *)(iVar3 + iVar4 * 4));
          *(undefined4 *)(*(int *)(param_2 + 0xf8) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
          iVar3 = *(int *)(param_2 + 0xf8);
        } while (iVar4 < *(int *)(param_2 + 4));
      }
      png_free(param_1,iVar3);
      uVar2 = *(uint *)(param_2 + 0xb8);
      *(undefined4 *)(param_2 + 0xf8) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
  }
  if (param_4 != -1) {
    param_3 = param_3 & 0xffffbddf;
  }
  *(uint *)(param_2 + 0xb8) = ~param_3 & uVar2;
  return;
}



/* 0x00221710 png_info_destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_info_destroy(int param_1,undefined4 param_2)

{
  png_free_data(param_1,param_2,0x7fff,0xffffffff,0x231717);
  if (*(int *)(param_1 + 0x208) != 0) {
    png_free(param_1,*(undefined4 *)(param_1 + 0x20c));
    *(undefined4 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  png_info_init_3(&param_2,0x120);
  return;
}



/* 0x00221790 png_destroy_info_struct */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_destroy_info_struct(int param_1,int *param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (iVar1 = *param_2, iVar1 != 0)) {
    png_info_destroy(param_1,iVar1);
    png_destroy_struct_2(iVar1,*(undefined4 *)(param_1 + 0x234),*(undefined4 *)(param_1 + 0x22c));
    *param_2 = 0;
  }
  return;
}



/* 0x002217f0 png_get_io_ptr */

undefined4 png_get_io_ptr(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x3c);
}



/* 0x00221810 png_init_io */

void png_init_io(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = param_2;
  }
  return;
}



/* 0x00221820 png_convert_to_rfc1123 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 png_convert_to_rfc1123(int param_1,ushort *param_2)

{
  byte bVar1;
  char cVar2;
  char *param0;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    param0 = *(char **)(param_1 + 0x1f8);
    if (param0 == (char *)0x0) {
      param0 = (char *)png_malloc(param_1,0x1d);
      *(char **)(param_1 + 0x1f8) = param0;
    }
    bVar1 = (byte)param_2[3];
    cVar2 = (char)((uint)bVar1 * 0xd >> 8);
    snprintf(param0,0x1d,"%d %s %d %02d:%02d:%02d +0000",*(byte *)((int)param_2 + 3) & 0x1f,
             &UNK_002d8480 + ((int)((byte)param_2[1] - 1) % 0xc) * 4,(uint)*param_2,
             (uint)(byte)param_2[2] % 0x18,(uint)*(byte *)((int)param_2 + 5) % 0x3c,
             (uint)bVar1 + (uint)((byte)(cVar2 + ((byte)(bVar1 - cVar2) >> 1)) >> 5) * -0x3d & 0xff)
    ;
    uVar3 = *(undefined4 *)(param_1 + 0x1f8);
  }
  return uVar3;
}



/* 0x00221960 png_get_copyright */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

char * png_get_copyright(void)

{
  return 
  "\n libpng version 1.2.24 - December 14, 2007\n   Copyright (c) 1998-2007 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n"
  ;
}



/* 0x00221980 png_get_libpng_ver */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

char * png_get_libpng_ver(void)

{
  return "1.2.24";
}



/* 0x002219a0 png_get_header_ver */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

char * png_get_header_ver(void)

{
  return "1.2.24";
}



/* 0x002219c0 png_get_header_version */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

char * png_get_header_version(void)

{
  return " libpng version 1.2.24 - December 14, 2007\n\n";
}



/* 0x002219e0 png_handle_as_unknown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined1 png_handle_as_unknown(int param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s2;
  
  if (((param_1 != 0) && (param_2 != (void *)0x0)) && (iVar1 = *(int *)(param_1 + 0x208), 0 < iVar1)
     ) {
    __s2 = (void *)(*(int *)(param_1 + 0x20c) + -5 + iVar1 * 5);
    pvVar2 = (void *)((int)__s2 + iVar1 * -5);
    do {
      iVar1 = memcmp(param_2,__s2,4);
      if (iVar1 == 0) {
        return *(undefined1 *)((int)__s2 + 4);
      }
      __s2 = (void *)((int)__s2 + -5);
    } while (__s2 != pvVar2);
  }
  return 0;
}



/* 0x00221a60 png_reset_zstream */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 png_reset_zstream(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = inflateReset(param_1 + 0x5c);
  }
  return uVar1;
}



/* 0x00221aa0 png_access_version_number */

undefined4 png_access_version_number(void)

{
  return 0x27f0;
}



/* 0x00221ab0 png_mmx_support */

undefined4 png_mmx_support(void)

{
  return 0xffffffff;
}



/* 0x00221c00 png_error */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_error(__jmp_buf_tag *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  char *pcVar4;
  char *__format;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char local_40 [15];
  char acStack_31 [17];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x231c09;
  local_20 = ___stack_chk_guard;
  if (param_1 != (__jmp_buf_tag *)0x0) {
    uVar2 = (param_1->__saved_mask).__val[0xe];
    if ((uVar2 & 0xc0000) != 0) {
      if (*param_2 == '#') {
        iVar6 = 1;
        do {
          if (param_2[iVar6] == ' ') break;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0xf);
        if ((uVar2 & 0x80000) == 0) {
          param_2 = param_2 + iVar6;
        }
        else {
          if (iVar6 == 1) {
            iVar6 = 0;
          }
          else {
            iVar6 = iVar6 + -1;
            iVar5 = 0;
            do {
              local_40[iVar5] = param_2[iVar5 + 1];
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar6);
          }
          param_2 = local_40;
          param_2[iVar6] = '\0';
        }
      }
      else if ((uVar2 & 0x80000) != 0) {
        local_40[0] = '0';
        param_2 = local_40;
        local_40[1] = 0;
      }
    }
    pcVar3 = (code *)(param_1->__saved_mask).__val[3];
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1,param_2);
    }
  }
  if (*param_2 == '#') {
    pcVar8 = acStack_31 + 1;
    pcVar4 = (char *)0x0;
    pcVar7 = param_2;
    do {
      cVar1 = *pcVar7;
      pcVar8[(int)pcVar4] = pcVar7[1];
      if (cVar1 == ' ') {
        if (pcVar4 + -2 < (char *)0xd) {
          acStack_31[(int)pcVar4] = '\0';
          __format = "libpng error no. %s: %s\n";
          goto LAB_00231ced;
        }
        break;
      }
      pcVar4 = pcVar4 + 1;
      pcVar7 = pcVar7 + 1;
    } while (pcVar4 != (char *)0xf);
    __format = "libpng error: %s, offset=%d\n";
    pcVar8 = param_2;
    pcVar7 = pcVar4;
LAB_00231ced:
    fprintf((FILE *)pthread_key_delete,__format,pcVar8,pcVar7);
  }
  else {
    fprintf((FILE *)pthread_key_delete,"libpng error: %s\n",param_2);
  }
  if (param_1 != (__jmp_buf_tag *)0x0) {
                    /* WARNING: Subroutine does not return */
    longjmp(param_1,1);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00221dd0 png_warning */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_warning(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *param3;
  char acStack_31 [17];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x231dd9;
  local_20 = ___stack_chk_guard;
  if (param_1 == 0) {
    if (*param_2 == '#') {
      iVar2 = 0;
      param3 = param_2;
      do {
        cVar1 = *param3;
        (acStack_31 + 1)[iVar2] = param3[1];
        if (cVar1 == ' ') {
          if (iVar2 - 2U < 0xd) {
            acStack_31[iVar2] = '\0';
            fprintf((FILE *)pthread_key_delete,"libpng warning no. %s: %s\n",acStack_31 + 1,param3);
            goto LAB_00231e18;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        param3 = param3 + 1;
      } while (iVar2 != 0xf);
    }
    fprintf((FILE *)pthread_key_delete,"libpng warning: %s\n",param_2);
  }
  else {
    iVar2 = 0;
    if (((*(uint *)(param_1 + 0x54) & 0xc0000) != 0) && (*param_2 == '#')) {
      iVar2 = 1;
      do {
        if (param_2[iVar2] == ' ') break;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xf);
    }
    if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
      (**(code **)(param_1 + 0x2c))(param_1,param_2 + iVar2);
    }
  }
LAB_00231e18:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00221ee0 png_chunk_error */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_chunk_error(int param_1,undefined4 param_2)

{
  undefined1 local_72 [82];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x231ee9;
  local_20 = ___stack_chk_guard;
  if (param_1 == 0) {
    png_error(0,param_2);
  }
  else {
    FUN_00231ac0(param_2);
    png_error(param_1,local_72);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00221f60 png_chunk_warning */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_chunk_warning(int param_1,undefined4 param_2)

{
  undefined1 local_72 [82];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x231f69;
  local_20 = ___stack_chk_guard;
  if (param_1 == 0) {
    png_warning(0,param_2);
  }
  else {
    FUN_00231ac0(param_2);
    png_warning(param_1,local_72);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00221fe0 png_set_error_fn */

void png_set_error_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined4 *)(param_1 + 0x28) = param_3;
    *(undefined4 *)(param_1 + 0x2c) = param_4;
  }
  return;
}



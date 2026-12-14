/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0024afc0 FUN_0025afc0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint FUN_0025afc0(void *param_1,int param_2,int param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = *(int *)(*param_4 + 0x8594);
  if (*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 4) != 0) {
    uVar4 = param_2 * param_3;
    *(bool *)(*param_4 + 199) = *(int *)(iVar3 + 0x4c) == 1;
    if ((*(int *)(iVar3 + 8) < 1) && ((*(int *)(iVar3 + 8) < 0 || (*(uint *)(iVar3 + 4) <= uVar4))))
    {
      memcpy(param_1,*(void **)(iVar3 + 0xc),*(uint *)(iVar3 + 4));
      uVar4 = *(uint *)(iVar3 + 4);
      if (*(int *)(iVar3 + 0x48) == 0 && *(int *)(iVar3 + 0x44) == 0) {
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        return uVar4;
      }
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 0x44);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x40);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 0x48);
      param_4[0x8a] = *(int *)(iVar3 + 0x38);
      param_4[0x8b] = *(int *)(iVar3 + 0x3c);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) + 1;
      *(undefined4 *)(iVar3 + 0x48) = 0;
      return uVar4;
    }
    memcpy(param_1,*(void **)(iVar3 + 0xc),uVar4);
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + uVar4;
    puVar1 = (uint *)(iVar3 + 4);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - uVar4;
    *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) - (uint)(uVar2 < uVar4);
  }
  return uVar4;
}



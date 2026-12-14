/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000a0514 store::StoreInventory::getCurrencyInternal */

/* store::StoreInventory::getCurrencyInternal(std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getCurrencyInternal(StoreInventory *this,string *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  size_t sVar6;
  int iVar7;
  size_t __n;
  undefined4 *puVar8;
  void *__s2;
  uint uVar9;
  
  puVar4 = *(undefined4 **)(this + 4);
  iVar7 = *(int *)(this + 8) - (int)puVar4 >> 4;
  if (iVar7 != 0) {
    __s2 = *(void **)param_1;
    uVar5 = iVar7 - 1U & 3;
    __n = *(size_t *)((int)__s2 + -0xc);
    uVar9 = *(uint *)((int)*puVar4 + -0xc);
    sVar6 = __n;
    if (uVar9 < __n) {
      sVar6 = uVar9;
    }
    iVar1 = memcmp((void *)*puVar4,__s2,sVar6);
    if ((iVar1 == 0) && (uVar9 == __n)) {
      return puVar4;
    }
    iVar1 = 1;
    puVar8 = puVar4 + 4;
    if (iVar7 != 1) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            uVar5 = *(uint *)((int)*puVar8 + -0xc);
            sVar6 = __n;
            if (uVar5 < __n) {
              sVar6 = uVar5;
            }
            iVar1 = memcmp((void *)*puVar8,__s2,sVar6);
            if ((iVar1 == 0) && (uVar5 == __n)) {
              return puVar8;
            }
            iVar1 = 2;
            puVar8 = puVar4 + 8;
          }
          uVar5 = *(uint *)((int)*puVar8 + -0xc);
          sVar6 = __n;
          if (uVar5 < __n) {
            sVar6 = uVar5;
          }
          iVar2 = memcmp((void *)*puVar8,__s2,sVar6);
          if ((iVar2 == 0) && (uVar5 == __n)) {
            return puVar8;
          }
          iVar1 = iVar1 + 1;
          puVar8 = puVar8 + 4;
        }
        pvVar3 = (void *)*puVar8;
        sVar6 = *(size_t *)((int)pvVar3 + -0xc);
        if (sVar6 < __n) {
          iVar2 = memcmp(pvVar3,__s2,sVar6);
        }
        else {
          iVar2 = memcmp(pvVar3,__s2,__n);
        }
        if ((iVar2 == 0) && (sVar6 == __n)) {
          return puVar8;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 4;
        if (iVar1 == iVar7) {
          return (undefined4 *)0x0;
        }
      }
      do {
        uVar5 = *(uint *)((int)*puVar8 + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp((void *)*puVar8,__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8;
        }
        pvVar3 = (void *)puVar8[4];
        uVar5 = *(uint *)((int)pvVar3 + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp(pvVar3,__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8 + 4;
        }
        uVar5 = *(uint *)((int)puVar8[8] + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp((void *)puVar8[8],__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8 + 8;
        }
        uVar5 = *(uint *)((int)puVar8[0xc] + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp((void *)puVar8[0xc],__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8 + 0xc;
        }
        iVar1 = iVar1 + 4;
        puVar8 = puVar8 + 0x10;
      } while (iVar1 != iVar7);
    }
  }
  return (undefined4 *)0x0;
}



/* 0x000a06b4 store::StoreInventory::HasCurrency */

/* store::StoreInventory::HasCurrency(std::string const&) */

bool __thiscall store::StoreInventory::HasCurrency(StoreInventory *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getCurrencyInternal(this,param_1);
  return iVar1 != 0;
}



/* 0x000a06c0 store::StoreInventory::GetCurrency */

/* store::StoreInventory::GetCurrency(std::string const&) */

void __thiscall store::StoreInventory::GetCurrency(StoreInventory *this,string *param_1)

{
  getCurrencyInternal(this,param_1);
  return;
}



/* 0x000a06c8 store::StoreInventory::getGroupInternal */

/* store::StoreInventory::getGroupInternal(std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getGroupInternal(StoreInventory *this,string *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  size_t sVar6;
  int iVar7;
  size_t __n;
  undefined4 *puVar8;
  void *__s2;
  uint uVar9;
  
  puVar4 = *(undefined4 **)(this + 0x10);
  iVar7 = *(int *)(this + 0x14) - (int)puVar4 >> 5;
  if (iVar7 != 0) {
    __s2 = *(void **)param_1;
    uVar5 = iVar7 - 1U & 3;
    __n = *(size_t *)((int)__s2 + -0xc);
    uVar9 = *(uint *)((int)*puVar4 + -0xc);
    sVar6 = __n;
    if (uVar9 < __n) {
      sVar6 = uVar9;
    }
    iVar1 = memcmp((void *)*puVar4,__s2,sVar6);
    if ((iVar1 == 0) && (uVar9 == __n)) {
      return puVar4;
    }
    iVar1 = 1;
    puVar8 = puVar4 + 8;
    if (iVar7 != 1) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            uVar5 = *(uint *)((int)*puVar8 + -0xc);
            sVar6 = __n;
            if (uVar5 < __n) {
              sVar6 = uVar5;
            }
            iVar1 = memcmp((void *)*puVar8,__s2,sVar6);
            if ((iVar1 == 0) && (uVar5 == __n)) {
              return puVar8;
            }
            iVar1 = 2;
            puVar8 = puVar4 + 0x10;
          }
          uVar5 = *(uint *)((int)*puVar8 + -0xc);
          sVar6 = __n;
          if (uVar5 < __n) {
            sVar6 = uVar5;
          }
          iVar2 = memcmp((void *)*puVar8,__s2,sVar6);
          if ((iVar2 == 0) && (uVar5 == __n)) {
            return puVar8;
          }
          iVar1 = iVar1 + 1;
          puVar8 = puVar8 + 8;
        }
        pvVar3 = (void *)*puVar8;
        sVar6 = *(size_t *)((int)pvVar3 + -0xc);
        if (sVar6 < __n) {
          iVar2 = memcmp(pvVar3,__s2,sVar6);
        }
        else {
          iVar2 = memcmp(pvVar3,__s2,__n);
        }
        if ((iVar2 == 0) && (sVar6 == __n)) {
          return puVar8;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 8;
        if (iVar1 == iVar7) {
          return (undefined4 *)0x0;
        }
      }
      do {
        uVar5 = *(uint *)((int)*puVar8 + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp((void *)*puVar8,__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8;
        }
        pvVar3 = (void *)puVar8[8];
        uVar5 = *(uint *)((int)pvVar3 + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp(pvVar3,__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8 + 8;
        }
        uVar5 = *(uint *)((int)puVar8[0x10] + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp((void *)puVar8[0x10],__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8 + 0x10;
        }
        uVar5 = *(uint *)((int)puVar8[0x18] + -0xc);
        sVar6 = __n;
        if (uVar5 < __n) {
          sVar6 = uVar5;
        }
        iVar2 = memcmp((void *)puVar8[0x18],__s2,sVar6);
        if ((iVar2 == 0) && (uVar5 == __n)) {
          return puVar8 + 0x18;
        }
        iVar1 = iVar1 + 4;
        puVar8 = puVar8 + 0x20;
      } while (iVar1 != iVar7);
    }
  }
  return (undefined4 *)0x0;
}



/* 0x000a0868 store::StoreInventory::GetGroup */

/* store::StoreInventory::GetGroup(std::string const&) */

void __thiscall store::StoreInventory::GetGroup(StoreInventory *this,string *param_1)

{
  getGroupInternal(this,param_1);
  return;
}



/* 0x000a0870 std::vector<StoreItem,std::allocator<StoreItem>>::~vector */

/* std::vector<StoreItem, std::allocator<StoreItem> >::~vector() */

vector<StoreItem,std::allocator<StoreItem>> * __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::~vector
          (vector<StoreItem,std::allocator<StoreItem>> *this)

{
  StoreItem *this_00;
  StoreItem *this_01;
  StoreItem *pSVar1;
  uint uVar2;
  
  this_00 = *(StoreItem **)this;
  pSVar1 = *(StoreItem **)(this + 4);
  if (this_00 == pSVar1) goto LAB_000b0934;
  uVar2 = ((uint)(pSVar1 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
  StoreItem::~StoreItem(this_00);
  this_01 = this_00 + 0x40;
  if (pSVar1 != this_01) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  StoreItem::~StoreItem(this_01);
                  this_01 = this_00 + 0x80;
                }
                StoreItem::~StoreItem(this_01);
                this_01 = this_01 + 0x40;
              }
              StoreItem::~StoreItem(this_01);
              this_01 = this_01 + 0x40;
            }
            StoreItem::~StoreItem(this_01);
            this_01 = this_01 + 0x40;
          }
          StoreItem::~StoreItem(this_01);
          this_01 = this_01 + 0x40;
        }
        StoreItem::~StoreItem(this_01);
        this_01 = this_01 + 0x40;
      }
      StoreItem::~StoreItem(this_01);
      this_01 = this_01 + 0x40;
      if (pSVar1 == this_01) goto LAB_000b0932;
    }
    do {
      StoreItem::~StoreItem(this_01);
      StoreItem::~StoreItem(this_01 + 0x40);
      StoreItem::~StoreItem(this_01 + 0x80);
      StoreItem::~StoreItem(this_01 + 0xc0);
      StoreItem::~StoreItem(this_01 + 0x100);
      StoreItem::~StoreItem(this_01 + 0x140);
      StoreItem::~StoreItem(this_01 + 0x180);
      StoreItem::~StoreItem(this_01 + 0x1c0);
      this_01 = this_01 + 0x200;
    } while (pSVar1 != this_01);
  }
LAB_000b0932:
  this_00 = *(StoreItem **)this;
LAB_000b0934:
  if (this_00 != (StoreItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  return this;
}



/* 0x000a0954 VirtualCurrency::~VirtualCurrency */

/* VirtualCurrency::~VirtualCurrency() */

VirtualCurrency * __thiscall VirtualCurrency::~VirtualCurrency(VirtualCurrency *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar1 < 1))
  {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x000a09d0 store::StoreInventory::clear */

/* store::StoreInventory::clear() */

void __thiscall store::StoreInventory::clear(StoreInventory *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  ItemGroup *pIVar6;
  ItemGroup *this_00;
  int *piVar7;
  ItemGroup *this_01;
  int *piVar8;
  ItemGroup *pIVar9;
  int *piVar10;
  uint uVar11;
  undefined1 auStack_2c [8];
  
  piVar3 = *(int **)(this + 8);
  piVar8 = *(int **)(this + 4);
  if (piVar8 != piVar3) {
    piVar5 = piVar8 + 2;
    uVar11 = ((int)piVar3 + (-0x10 - (int)piVar8) & 0x3fU) >> 4;
    puVar4 = (undefined4 *)(*piVar5 + -0xc);
    piVar10 = piVar8 + 1;
    if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar2 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
    puVar4 = (undefined4 *)(*piVar10 + -0xc);
    if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar10 + -4,0xffffffff), iVar2 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
    puVar4 = (undefined4 *)(*piVar8 + -0xc);
    if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar2 < 1)) {
      FUN_001ee4cc(puVar4,auStack_2c);
    }
    piVar7 = piVar8 + 4;
    if (piVar3 != piVar7) {
      if (uVar11 != 0) {
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar5);
            puVar4 = (undefined4 *)(iVar2 + -0xc);
            if ((puVar4 != &DAT_0024ba20) &&
               (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ee4cc(puVar4,auStack_2c);
            }
            iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar10);
            puVar4 = (undefined4 *)(iVar2 + -0xc);
            if ((puVar4 != &DAT_0024ba20) &&
               (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ee4cc(puVar4,auStack_2c);
            }
            puVar4 = (undefined4 *)(*piVar7 + -0xc);
            if ((puVar4 != &DAT_0024ba20) &&
               (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ee4cc(puVar4,auStack_2c);
            }
            piVar7 = piVar8 + 8;
          }
          iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar5);
          puVar4 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar10);
          puVar4 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(*piVar7 + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          piVar7 = piVar7 + 4;
        }
        iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar5);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar10);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(*piVar7 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        piVar7 = piVar7 + 4;
        if (piVar3 == piVar7) goto LAB_000b0bea;
      }
      do {
        iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar5);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar10);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(*piVar7 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar2 = (int)(piVar7 + 4) - (int)piVar8;
        iVar1 = *(int *)(iVar2 + (int)piVar5);
        puVar4 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar2 = *(int *)(iVar2 + (int)piVar10);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar2 = piVar7[4];
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar1 = (int)piVar7 + (0x20 - (int)piVar8);
        iVar2 = *(int *)(iVar1 + (int)piVar5);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar2 = *(int *)(iVar1 + (int)piVar10);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar7[8] + -0xc);
        if ((puVar4 != &DAT_0024ba20) &&
           (iVar2 = FUN_001fc7b0(piVar7[8] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar1 = (int)piVar7 + (0x30 - (int)piVar8);
        iVar2 = *(int *)(iVar1 + (int)piVar5);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        iVar2 = *(int *)(iVar1 + (int)piVar10);
        puVar4 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(piVar7[0xc] + -0xc);
        if ((puVar4 != &DAT_0024ba20) &&
           (iVar2 = FUN_001fc7b0(piVar7[0xc] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        piVar7 = piVar7 + 0x10;
      } while (piVar3 != piVar7);
    }
  }
LAB_000b0bea:
  *(int **)(this + 8) = piVar8;
  this_01 = *(ItemGroup **)(this + 0x10);
  pIVar9 = *(ItemGroup **)(this + 0x14);
  if (this_01 != pIVar9) {
    uVar11 = ((uint)(pIVar9 + (-0x20 - (int)this_01)) & 0xff) >> 5;
    pIVar6 = this_01 + 0x20;
    ItemGroup::~ItemGroup(this_01);
    if (pIVar9 != pIVar6) {
      this_00 = pIVar6;
      if (uVar11 != 0) {
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            if (uVar11 != 3) {
              if (uVar11 != 4) {
                if (uVar11 != 5) {
                  if (uVar11 != 6) {
                    ItemGroup::~ItemGroup(pIVar6);
                    pIVar6 = this_01 + 0x40;
                  }
                  ItemGroup::~ItemGroup(pIVar6);
                  pIVar6 = pIVar6 + 0x20;
                }
                ItemGroup::~ItemGroup(pIVar6);
                pIVar6 = pIVar6 + 0x20;
              }
              ItemGroup::~ItemGroup(pIVar6);
              pIVar6 = pIVar6 + 0x20;
            }
            ItemGroup::~ItemGroup(pIVar6);
            pIVar6 = pIVar6 + 0x20;
          }
          ItemGroup::~ItemGroup(pIVar6);
          pIVar6 = pIVar6 + 0x20;
        }
        this_00 = pIVar6 + 0x20;
        ItemGroup::~ItemGroup(pIVar6);
        if (pIVar9 == this_00) goto LAB_000b0cac;
      }
      do {
        ItemGroup::~ItemGroup(this_00);
        ItemGroup::~ItemGroup(this_00 + 0x20);
        ItemGroup::~ItemGroup(this_00 + 0x40);
        ItemGroup::~ItemGroup(this_00 + 0x60);
        ItemGroup::~ItemGroup(this_00 + 0x80);
        ItemGroup::~ItemGroup(this_00 + 0xa0);
        ItemGroup::~ItemGroup(this_00 + 0xc0);
        pIVar6 = this_00 + 0xe0;
        this_00 = this_00 + 0x100;
        ItemGroup::~ItemGroup(pIVar6);
      } while (pIVar9 != this_00);
    }
  }
LAB_000b0cac:
  *(ItemGroup **)(this + 0x14) = this_01;
  return;
}



/* 0x000a0f34 store::StoreInventory::StoreInventory */

/* store::StoreInventory::StoreInventory() */

StoreInventory * __thiscall store::StoreInventory::StoreInventory(StoreInventory *this)

{
  *(undefined1 **)this = &DAT_0024ba2c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined1 **)(this + 0x1c) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x20) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x24) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x28) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x34) = &DAT_0024ba2c;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  setupDefaultItem();
  return this;
}



/* 0x000a0f90 std::vector<StorePlatform,std::allocator<StorePlatform>>::operator= */

/* WARNING: Removing unreachable block (ram,0x000b1582) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<StorePlatform, std::allocator<StorePlatform>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<StorePlatform, std::allocator<StorePlatform> > const&) */

vector<StorePlatform,std::allocator<StorePlatform>> * __thiscall
std::vector<StorePlatform,std::allocator<StorePlatform>>::operator=
          (vector<StorePlatform,std::allocator<StorePlatform>> *this,vector *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  void *pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined1 auStack_2c [8];
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar1 = *(undefined4 **)param_1;
  puVar3 = *(undefined4 **)(param_1 + 4);
  puVar6 = *(undefined4 **)this;
  uVar9 = (int)puVar3 - (int)puVar1 >> 3;
  if (uVar9 <= (uint)(*(int *)(this + 8) - (int)puVar6 >> 3)) {
    puVar11 = *(undefined4 **)(this + 4);
    uVar5 = (int)puVar11 - (int)puVar6 >> 3;
    if (uVar9 <= uVar5) {
      if ((int)uVar9 < 1) {
        FUN_000b18e6();
      }
      *puVar6 = *puVar1;
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(puVar6 + 1,puVar1 + 1,3);
    }
    puVar4 = puVar1 + uVar5 * 2;
    if (0 < (int)(uVar5 * 8) >> 3) {
      *puVar6 = *puVar1;
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(puVar6 + 1,puVar1 + 1);
    }
    if (puVar4 == puVar3) {
      *(undefined4 **)(this + 4) = puVar6 + uVar9 * 2;
      return this;
    }
    uVar5 = ((int)puVar3 + (-8 - (int)puVar4) & 0x3fU) >> 3;
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = *puVar4;
      FUN_001ef088(puVar11 + 1,puVar4 + 1);
    }
    puVar6 = puVar4 + 2;
    puVar1 = puVar11 + 2;
    if (puVar3 != puVar6) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    if (puVar1 != (undefined4 *)0x0) {
                      *puVar1 = *puVar6;
                      FUN_001ef088(puVar11 + 3,puVar4 + 3);
                    }
                    puVar6 = puVar4 + 4;
                    puVar1 = puVar11 + 4;
                  }
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = *puVar6;
                    FUN_001ef088(puVar1 + 1,puVar6 + 1);
                  }
                  puVar6 = puVar6 + 2;
                  puVar1 = puVar1 + 2;
                }
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *puVar6;
                  FUN_001ef088(puVar1 + 1,puVar6 + 1);
                }
                puVar6 = puVar6 + 2;
                puVar1 = puVar1 + 2;
              }
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *puVar6;
                FUN_001ef088(puVar1 + 1,puVar6 + 1);
              }
              puVar6 = puVar6 + 2;
              puVar1 = puVar1 + 2;
            }
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar6;
              FUN_001ef088(puVar1 + 1,puVar6 + 1);
            }
            puVar6 = puVar6 + 2;
            puVar1 = puVar1 + 2;
          }
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar6;
            FUN_001ef088(puVar1 + 1,puVar6 + 1);
          }
          puVar6 = puVar6 + 2;
          puVar1 = puVar1 + 2;
        }
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar6;
          FUN_001ef088(puVar1 + 1,puVar6 + 1);
        }
        puVar6 = puVar6 + 2;
        puVar1 = puVar1 + 2;
        if (puVar3 == puVar6) goto LAB_000b1546;
      }
      do {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar6;
          FUN_001ef088(puVar1 + 1,puVar6 + 1);
        }
        if (puVar1 + 2 != (undefined4 *)0x0) {
          puVar1[2] = puVar6[2];
          FUN_001ef088(puVar1 + 3,puVar6 + 3);
        }
        if (puVar1 != (undefined4 *)0xfffffff0) {
          puVar1[4] = puVar6[4];
          FUN_001ef088(puVar1 + 5,puVar6 + 5);
        }
        if (puVar1 != (undefined4 *)0xffffffe8) {
          puVar1[6] = puVar6[6];
          FUN_001ef088(puVar1 + 7,puVar6 + 7);
        }
        if (puVar1 != (undefined4 *)0xffffffe0) {
          puVar1[8] = puVar6[8];
          FUN_001ef088(puVar1 + 9,puVar6 + 9);
        }
        if (puVar1 != (undefined4 *)0xffffffd8) {
          puVar1[10] = puVar6[10];
          FUN_001ef088(puVar1 + 0xb,puVar6 + 0xb);
        }
        if (puVar1 != (undefined4 *)0xffffffd0) {
          puVar1[0xc] = puVar6[0xc];
          FUN_001ef088(puVar1 + 0xd,puVar6 + 0xd);
        }
        if (puVar1 != (undefined4 *)0xffffffc8) {
          puVar1[0xe] = puVar6[0xe];
          FUN_001ef088(puVar1 + 0xf,puVar6 + 0xf);
        }
        puVar6 = puVar6 + 0x10;
        puVar1 = puVar1 + 0x10;
      } while (puVar3 != puVar6);
    }
LAB_000b1546:
    *(uint *)(this + 4) = *(int *)this + uVar9 * 8;
    return this;
  }
  if (uVar9 != 0) {
    if (uVar9 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar9 << 3);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (puVar1 != puVar3) {
    uVar9 = ((int)puVar3 + (-8 - (int)puVar1) & 0x3fU) >> 3;
    puVar11 = puVar1 + 2;
    puVar6 = (undefined4 *)&DAT_00000008;
    if (puVar3 != puVar11) {
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  if (uVar9 != 6) {
                    _DAT_00000008 = *puVar11;
                    FUN_001ef088(0xc,puVar1 + 3);
                    puVar11 = puVar1 + 4;
                    puVar6 = (undefined4 *)&DAT_00000010;
                  }
                  if (puVar6 != (undefined4 *)0x0) {
                    *puVar6 = *puVar11;
                    FUN_001ef088(puVar6 + 1,puVar11 + 1);
                  }
                  puVar11 = puVar11 + 2;
                  puVar6 = puVar6 + 2;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  *puVar6 = *puVar11;
                  FUN_001ef088(puVar6 + 1,puVar11 + 1);
                }
                puVar11 = puVar11 + 2;
                puVar6 = puVar6 + 2;
              }
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar11;
                FUN_001ef088(puVar6 + 1,puVar11 + 1);
              }
              puVar11 = puVar11 + 2;
              puVar6 = puVar6 + 2;
            }
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar11;
              FUN_001ef088(puVar6 + 1,puVar11 + 1);
            }
            puVar11 = puVar11 + 2;
            puVar6 = puVar6 + 2;
          }
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar11;
            FUN_001ef088(puVar6 + 1,puVar11 + 1);
          }
          puVar11 = puVar11 + 2;
          puVar6 = puVar6 + 2;
        }
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar11;
          FUN_001ef088(puVar6 + 1,puVar11 + 1);
        }
        puVar11 = puVar11 + 2;
        puVar6 = puVar6 + 2;
        if (puVar3 == puVar11) goto LAB_000b171e;
      }
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar11;
          FUN_001ef088(puVar6 + 1,puVar11 + 1);
        }
        if (puVar6 + 2 != (undefined4 *)0x0) {
          puVar6[2] = puVar11[2];
          FUN_001ef088(puVar6 + 3,puVar11 + 3);
        }
        if (puVar6 != (undefined4 *)0xfffffff0) {
          puVar6[4] = puVar11[4];
          FUN_001ef088(puVar6 + 5,puVar11 + 5);
        }
        if (puVar6 != (undefined4 *)0xffffffe8) {
          puVar6[6] = puVar11[6];
          FUN_001ef088(puVar6 + 7,puVar11 + 7);
        }
        if (puVar6 != (undefined4 *)0xffffffe0) {
          puVar6[8] = puVar11[8];
          FUN_001ef088(puVar6 + 9,puVar11 + 9);
        }
        if (puVar6 != (undefined4 *)0xffffffd8) {
          puVar6[10] = puVar11[10];
          FUN_001ef088(puVar6 + 0xb,puVar11 + 0xb);
        }
        if (puVar6 != (undefined4 *)0xffffffd0) {
          puVar6[0xc] = puVar11[0xc];
          FUN_001ef088(puVar6 + 0xd,puVar11 + 0xd);
        }
        if (puVar6 != (undefined4 *)0xffffffc8) {
          puVar6[0xe] = puVar11[0xe];
          FUN_001ef088(puVar6 + 0xf,puVar11 + 0xf);
        }
        puVar11 = puVar11 + 0x10;
        puVar6 = puVar6 + 0x10;
      } while (puVar3 != puVar11);
    }
  }
LAB_000b171e:
  pvVar10 = *(void **)this;
  pvVar7 = *(void **)(this + 4);
  if (pvVar10 == pvVar7) goto LAB_000b18c6;
  piVar12 = (int *)((int)pvVar10 + 4);
  uVar9 = ((int)pvVar7 + (-8 - (int)pvVar10) & 0x3fU) >> 3;
  puVar1 = (undefined4 *)(*piVar12 + -0xc);
  if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar1,auStack_2c);
  }
  pvVar8 = (void *)((int)pvVar10 + 8);
  if (pvVar7 != pvVar8) {
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
                  puVar1 = (undefined4 *)(iVar2 + -0xc);
                  if ((puVar1 != &DAT_0024ba20) &&
                     (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
                    FUN_001ee4cc(puVar1,auStack_2c);
                  }
                  pvVar8 = (void *)((int)pvVar10 + 0x10);
                }
                iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
                puVar1 = (undefined4 *)(iVar2 + -0xc);
                if ((puVar1 != &DAT_0024ba20) &&
                   (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
                  FUN_001ee4cc(puVar1,auStack_2c);
                }
                pvVar8 = (void *)((int)pvVar8 + 8);
              }
              iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
              puVar1 = (undefined4 *)(iVar2 + -0xc);
              if ((puVar1 != &DAT_0024ba20) &&
                 (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
                FUN_001ee4cc(puVar1,auStack_2c);
              }
              pvVar8 = (void *)((int)pvVar8 + 8);
            }
            iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
            puVar1 = (undefined4 *)(iVar2 + -0xc);
            if ((puVar1 != &DAT_0024ba20) &&
               (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ee4cc(puVar1,auStack_2c);
            }
            pvVar8 = (void *)((int)pvVar8 + 8);
          }
          iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
          puVar1 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar1,auStack_2c);
          }
          pvVar8 = (void *)((int)pvVar8 + 8);
        }
        iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
        puVar1 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar1,auStack_2c);
        }
        pvVar8 = (void *)((int)pvVar8 + 8);
      }
      iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      pvVar8 = (void *)((int)pvVar8 + 8);
      if (pvVar7 == pvVar8) goto LAB_000b18c4;
    }
    do {
      iVar2 = *(int *)((int)piVar12 + ((int)pvVar8 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      iVar2 = *(int *)((int)piVar12 + (int)pvVar8 + (8 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      iVar2 = *(int *)((int)piVar12 + (int)pvVar8 + (0x10 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      iVar2 = *(int *)((int)piVar12 + (int)pvVar8 + (0x18 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      iVar2 = *(int *)((int)piVar12 + (int)pvVar8 + (0x20 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      iVar2 = *(int *)((int)piVar12 + (int)pvVar8 + (0x28 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      iVar2 = *(int *)((int)piVar12 + (int)pvVar8 + (0x30 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      iVar2 = *(int *)((int)piVar12 + (int)pvVar8 + (0x38 - (int)pvVar10));
      puVar1 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar1 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar1,auStack_2c);
      }
      pvVar8 = (void *)((int)pvVar8 + 0x40);
    } while (pvVar7 != pvVar8);
  }
LAB_000b18c4:
  pvVar10 = *(void **)this;
LAB_000b18c6:
  if (pvVar10 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar10);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  return this;
}



/* 0x000a1cec StoreItem::StoreItem */

/* WARNING: Removing unreachable block (ram,0x000b1d9a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* StoreItem::StoreItem(StoreItem const&) */

StoreItem * __thiscall StoreItem::StoreItem(StoreItem *this,StoreItem *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  FUN_001ef088();
  FUN_001ef088(this + 4,param_1 + 4);
  FUN_001ef088(this + 8,param_1 + 8);
  FUN_001ef088(this + 0xc,param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_001ef088(this + 0x18,param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  std::vector<StoreItem,std::allocator<StoreItem>>::vector
            ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x28),(vector *)(param_1 + 0x28)
            );
  uVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 3;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if (uVar3 != 0) {
    if (uVar3 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar3 * 8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  puVar4 = *(undefined4 **)(param_1 + 0x34);
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  puVar2 = (undefined4 *)0x0;
  if (puVar4 != puVar1) {
    uVar3 = ((int)puVar1 + (-8 - (int)puVar4) & 0x3fU) >> 3;
    puVar5 = puVar4 + 2;
    puVar2 = (undefined4 *)&DAT_00000008;
    if (puVar1 != puVar5) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    _DAT_00000008 = *puVar5;
                    FUN_001ef088(0xc,puVar4 + 3);
                    puVar2 = (undefined4 *)&DAT_00000010;
                    puVar5 = puVar4 + 4;
                  }
                  if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = *puVar5;
                    FUN_001ef088(puVar2 + 1,puVar5 + 1);
                  }
                  puVar2 = puVar2 + 2;
                  puVar5 = puVar5 + 2;
                }
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = *puVar5;
                  FUN_001ef088(puVar2 + 1,puVar5 + 1);
                }
                puVar2 = puVar2 + 2;
                puVar5 = puVar5 + 2;
              }
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = *puVar5;
                FUN_001ef088(puVar2 + 1,puVar5 + 1);
              }
              puVar2 = puVar2 + 2;
              puVar5 = puVar5 + 2;
            }
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar5;
              FUN_001ef088(puVar2 + 1,puVar5 + 1);
            }
            puVar2 = puVar2 + 2;
            puVar5 = puVar5 + 2;
          }
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar5;
            FUN_001ef088(puVar2 + 1,puVar5 + 1);
          }
          puVar2 = puVar2 + 2;
          puVar5 = puVar5 + 2;
        }
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar5;
          FUN_001ef088(puVar2 + 1,puVar5 + 1);
        }
        puVar5 = puVar5 + 2;
        puVar2 = puVar2 + 2;
        if (puVar1 == puVar5) goto LAB_000b1f2a;
      }
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar5;
          FUN_001ef088(puVar2 + 1,puVar5 + 1);
        }
        if (puVar2 + 2 != (undefined4 *)0x0) {
          puVar2[2] = puVar5[2];
          FUN_001ef088(puVar2 + 3,puVar5 + 3);
        }
        if (puVar2 != (undefined4 *)0xfffffff0) {
          puVar2[4] = puVar5[4];
          FUN_001ef088(puVar2 + 5,puVar5 + 5);
        }
        if (puVar2 != (undefined4 *)0xffffffe8) {
          puVar2[6] = puVar5[6];
          FUN_001ef088(puVar2 + 7,puVar5 + 7);
        }
        if (puVar2 != (undefined4 *)0xffffffe0) {
          puVar2[8] = puVar5[8];
          FUN_001ef088(puVar2 + 9,puVar5 + 9);
        }
        if (puVar2 != (undefined4 *)0xffffffd8) {
          puVar2[10] = puVar5[10];
          FUN_001ef088(puVar2 + 0xb,puVar5 + 0xb);
        }
        if (puVar2 != (undefined4 *)0xffffffd0) {
          puVar2[0xc] = puVar5[0xc];
          FUN_001ef088(puVar2 + 0xd,puVar5 + 0xd);
        }
        if (puVar2 != (undefined4 *)0xffffffc8) {
          puVar2[0xe] = puVar5[0xe];
          FUN_001ef088(puVar2 + 0xf,puVar5 + 0xf);
        }
        puVar5 = puVar5 + 0x10;
        puVar2 = puVar2 + 0x10;
      } while (puVar1 != puVar5);
    }
  }
LAB_000b1f2a:
  *(undefined4 **)(this + 0x38) = puVar2;
  return this;
}



/* 0x000a2128 std::vector<StoreItem,std::allocator<StoreItem>>::vector */

/* WARNING: Removing unreachable block (ram,0x000b2172) */
/* std::vector<StoreItem, std::allocator<StoreItem> >::vector(std::vector<StoreItem,
   std::allocator<StoreItem> > const&) */

vector<StoreItem,std::allocator<StoreItem>> * __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::vector
          (vector<StoreItem,std::allocator<StoreItem>> *this,vector *param_1)

{
  uint uVar1;
  StoreItem *pSVar2;
  StoreItem *this_00;
  StoreItem *pSVar3;
  StoreItem *pSVar4;
  
  uVar1 = *(int *)(param_1 + 4) - *(int *)param_1 >> 6;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x4000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar1 * 0x40);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  pSVar3 = *(StoreItem **)param_1;
  pSVar2 = *(StoreItem **)(param_1 + 4);
  this_00 = (StoreItem *)0x0;
  if (pSVar3 != pSVar2) {
    uVar1 = ((uint)(pSVar2 + (-0x40 - (int)pSVar3)) & 0x1ff) >> 6;
    pSVar4 = pSVar3 + 0x40;
    this_00 = (StoreItem *)&DAT_00000040;
    if (pSVar2 != pSVar4) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    StoreItem::StoreItem((StoreItem *)&DAT_00000040,pSVar4);
                    this_00 = (StoreItem *)&DAT_00000080;
                    pSVar4 = pSVar3 + 0x80;
                  }
                  if (this_00 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(this_00,pSVar4);
                  }
                  this_00 = this_00 + 0x40;
                  pSVar4 = pSVar4 + 0x40;
                }
                if (this_00 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(this_00,pSVar4);
                }
                this_00 = this_00 + 0x40;
                pSVar4 = pSVar4 + 0x40;
              }
              if (this_00 != (StoreItem *)0x0) {
                StoreItem::StoreItem(this_00,pSVar4);
              }
              this_00 = this_00 + 0x40;
              pSVar4 = pSVar4 + 0x40;
            }
            if (this_00 != (StoreItem *)0x0) {
              StoreItem::StoreItem(this_00,pSVar4);
            }
            this_00 = this_00 + 0x40;
            pSVar4 = pSVar4 + 0x40;
          }
          if (this_00 != (StoreItem *)0x0) {
            StoreItem::StoreItem(this_00,pSVar4);
          }
          this_00 = this_00 + 0x40;
          pSVar4 = pSVar4 + 0x40;
        }
        if (this_00 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00,pSVar4);
        }
        pSVar4 = pSVar4 + 0x40;
        this_00 = this_00 + 0x40;
        if (pSVar2 == pSVar4) goto LAB_000b22ac;
      }
      do {
        if (this_00 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00,pSVar4);
        }
        if (this_00 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x40,pSVar4 + 0x40);
        }
        if (this_00 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x80,pSVar4 + 0x80);
        }
        if (this_00 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0xc0,pSVar4 + 0xc0);
        }
        if (this_00 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x100,pSVar4 + 0x100);
        }
        if (this_00 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x140,pSVar4 + 0x140);
        }
        if (this_00 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x180,pSVar4 + 0x180);
        }
        if (this_00 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x1c0,pSVar4 + 0x1c0);
        }
        pSVar4 = pSVar4 + 0x200;
        this_00 = this_00 + 0x200;
      } while (pSVar2 != pSVar4);
    }
  }
LAB_000b22ac:
  *(StoreItem **)(this + 4) = this_00;
  return this;
}



/* 0x000a23ac ItemGroup::ItemGroup */

/* ItemGroup::ItemGroup(ItemGroup const&) */

ItemGroup * __thiscall ItemGroup::ItemGroup(ItemGroup *this,ItemGroup *param_1)

{
  FUN_001ef088();
  FUN_001ef088(this + 4,param_1 + 4);
  FUN_001ef088(this + 8,param_1 + 8);
  FUN_001ef088(this + 0xc,param_1 + 0xc);
  FUN_001ef088(this + 0x10,param_1 + 0x10);
  std::vector<StoreItem,std::allocator<StoreItem>>::vector
            ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x14),(vector *)(param_1 + 0x14)
            );
  return this;
}



/* 0x000a2440 std::vector<StoreItem,std::allocator<StoreItem>>::operator= */

/* WARNING: Removing unreachable block (ram,0x000b27f6) */
/* std::vector<StoreItem, std::allocator<StoreItem>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<StoreItem, std::allocator<StoreItem> > const&) */

vector<StoreItem,std::allocator<StoreItem>> * __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::operator=
          (vector<StoreItem,std::allocator<StoreItem>> *this,vector *param_1)

{
  StoreItem *pSVar1;
  StoreItem *pSVar2;
  uint uVar3;
  StoreItem *pSVar4;
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pSVar1 = *(StoreItem **)(param_1 + 4);
  pSVar4 = *(StoreItem **)param_1;
  pSVar6 = *(StoreItem **)this;
  uVar8 = (int)pSVar1 - (int)pSVar4 >> 6;
  if (uVar8 <= (uint)(*(int *)(this + 8) - (int)pSVar6 >> 6)) {
    pSVar5 = *(StoreItem **)(this + 4);
    uVar3 = (int)pSVar5 - (int)pSVar6 >> 6;
    if (uVar8 <= uVar3) {
      if (0 < (int)uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pSVar6,pSVar4);
      }
      if (pSVar6 != pSVar5) {
        uVar3 = ((uint)(pSVar5 + (-0x40 - (int)pSVar6)) & 0x1ff) >> 6;
        pSVar1 = pSVar6 + 0x40;
        StoreItem::~StoreItem(pSVar6);
        if (pSVar5 != pSVar1) {
          pSVar4 = pSVar1;
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        StoreItem::~StoreItem(pSVar1);
                        pSVar1 = pSVar6 + 0x80;
                      }
                      StoreItem::~StoreItem(pSVar1);
                      pSVar1 = pSVar1 + 0x40;
                    }
                    StoreItem::~StoreItem(pSVar1);
                    pSVar1 = pSVar1 + 0x40;
                  }
                  StoreItem::~StoreItem(pSVar1);
                  pSVar1 = pSVar1 + 0x40;
                }
                StoreItem::~StoreItem(pSVar1);
                pSVar1 = pSVar1 + 0x40;
              }
              StoreItem::~StoreItem(pSVar1);
              pSVar1 = pSVar1 + 0x40;
            }
            pSVar4 = pSVar1 + 0x40;
            StoreItem::~StoreItem(pSVar1);
            if (pSVar5 == pSVar4) goto LAB_000b25bc;
          }
          do {
            StoreItem::~StoreItem(pSVar4);
            StoreItem::~StoreItem(pSVar4 + 0x40);
            StoreItem::~StoreItem(pSVar4 + 0x80);
            StoreItem::~StoreItem(pSVar4 + 0xc0);
            StoreItem::~StoreItem(pSVar4 + 0x100);
            StoreItem::~StoreItem(pSVar4 + 0x140);
            StoreItem::~StoreItem(pSVar4 + 0x180);
            StoreItem::~StoreItem(pSVar4 + 0x1c0);
            pSVar4 = pSVar4 + 0x200;
          } while (pSVar5 != pSVar4);
        }
LAB_000b25bc:
        *(uint *)(this + 4) = *(int *)this + uVar8 * 0x40;
        return this;
      }
      pSVar6 = (StoreItem *)(*(int *)this + uVar8 * 0x40);
      goto LAB_000b27c4;
    }
    iVar7 = uVar3 * 0x40;
    pSVar2 = pSVar4 + iVar7;
    if (0 < iVar7 >> 6) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pSVar6,pSVar4);
    }
    pSVar6 = pSVar6 + uVar8 * 0x40;
    if (pSVar1 == pSVar2) goto LAB_000b27c4;
    uVar3 = ((uint)(pSVar1 + (-0x40 - (int)pSVar2)) & 0x1ff) >> 6;
    if (pSVar5 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar5,pSVar2);
    }
    pSVar6 = pSVar2 + 0x40;
    pSVar4 = pSVar5 + 0x40;
    if (pSVar6 != pSVar1) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar6);
                    }
                    pSVar6 = pSVar2 + 0x80;
                    pSVar4 = pSVar5 + 0x80;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar6);
                  }
                  pSVar6 = pSVar6 + 0x40;
                  pSVar4 = pSVar4 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar6);
                }
                pSVar6 = pSVar6 + 0x40;
                pSVar4 = pSVar4 + 0x40;
              }
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar6);
              }
              pSVar6 = pSVar6 + 0x40;
              pSVar4 = pSVar4 + 0x40;
            }
            if (pSVar4 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4,pSVar6);
            }
            pSVar6 = pSVar6 + 0x40;
            pSVar4 = pSVar4 + 0x40;
          }
          if (pSVar4 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar4,pSVar6);
          }
          pSVar6 = pSVar6 + 0x40;
          pSVar4 = pSVar4 + 0x40;
        }
        if (pSVar4 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4,pSVar6);
        }
        pSVar6 = pSVar6 + 0x40;
        pSVar4 = pSVar4 + 0x40;
        if (pSVar6 == pSVar1) goto LAB_000b27bc;
      }
      do {
        if (pSVar4 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4,pSVar6);
        }
        if (pSVar4 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x40,pSVar6 + 0x40);
        }
        if (pSVar4 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x80,pSVar6 + 0x80);
        }
        if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0xc0,pSVar6 + 0xc0);
        }
        if (pSVar4 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x100,pSVar6 + 0x100);
        }
        if (pSVar4 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x140,pSVar6 + 0x140);
        }
        if (pSVar4 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x180,pSVar6 + 0x180);
        }
        if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar6 + 0x1c0);
        }
        pSVar6 = pSVar6 + 0x200;
        pSVar4 = pSVar4 + 0x200;
      } while (pSVar6 != pSVar1);
    }
LAB_000b27bc:
    pSVar6 = (StoreItem *)(*(int *)this + uVar8 * 0x40);
    goto LAB_000b27c4;
  }
  if (uVar8 != 0) {
    if (uVar8 < 0x4000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar8 << 6);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (pSVar4 != pSVar1) {
    uVar8 = ((uint)(pSVar1 + (-0x40 - (int)pSVar4)) & 0x1ff) >> 6;
    pSVar6 = pSVar4 + 0x40;
    pSVar5 = (StoreItem *)&DAT_00000040;
    if (pSVar1 != pSVar6) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    StoreItem::StoreItem((StoreItem *)&DAT_00000040,pSVar6);
                    pSVar6 = pSVar4 + 0x80;
                    pSVar5 = (StoreItem *)&DAT_00000080;
                  }
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,pSVar6);
                  }
                  pSVar6 = pSVar6 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,pSVar6);
                }
                pSVar6 = pSVar6 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,pSVar6);
              }
              pSVar6 = pSVar6 + 0x40;
              pSVar5 = pSVar5 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar6);
            }
            pSVar6 = pSVar6 + 0x40;
            pSVar5 = pSVar5 + 0x40;
          }
          if (pSVar5 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5,pSVar6);
          }
          pSVar6 = pSVar6 + 0x40;
          pSVar5 = pSVar5 + 0x40;
        }
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar6);
        }
        pSVar6 = pSVar6 + 0x40;
        pSVar5 = pSVar5 + 0x40;
        if (pSVar1 == pSVar6) goto LAB_000b2930;
      }
      do {
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar6);
        }
        if (pSVar5 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x40,pSVar6 + 0x40);
        }
        if (pSVar5 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x80,pSVar6 + 0x80);
        }
        if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0xc0,pSVar6 + 0xc0);
        }
        if (pSVar5 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x100,pSVar6 + 0x100);
        }
        if (pSVar5 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x140,pSVar6 + 0x140);
        }
        if (pSVar5 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x180,pSVar6 + 0x180);
        }
        if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x1c0,pSVar6 + 0x1c0);
        }
        pSVar6 = pSVar6 + 0x200;
        pSVar5 = pSVar5 + 0x200;
      } while (pSVar1 != pSVar6);
    }
  }
LAB_000b2930:
  pSVar1 = *(StoreItem **)this;
  pSVar4 = *(StoreItem **)(this + 4);
  if (pSVar1 != pSVar4) {
    pSVar6 = pSVar1 + 0x40;
    uVar8 = ((uint)(pSVar4 + (-0x40 - (int)pSVar1)) & 0x1ff) >> 6;
    StoreItem::~StoreItem(pSVar1);
    if (pSVar4 != pSVar6) {
      pSVar5 = pSVar6;
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    StoreItem::~StoreItem(pSVar6);
                    pSVar6 = pSVar1 + 0x80;
                  }
                  StoreItem::~StoreItem(pSVar6);
                  pSVar6 = pSVar6 + 0x40;
                }
                StoreItem::~StoreItem(pSVar6);
                pSVar6 = pSVar6 + 0x40;
              }
              StoreItem::~StoreItem(pSVar6);
              pSVar6 = pSVar6 + 0x40;
            }
            StoreItem::~StoreItem(pSVar6);
            pSVar6 = pSVar6 + 0x40;
          }
          StoreItem::~StoreItem(pSVar6);
          pSVar6 = pSVar6 + 0x40;
        }
        pSVar5 = pSVar6 + 0x40;
        StoreItem::~StoreItem(pSVar6);
        if (pSVar4 == pSVar5) goto LAB_000b29f8;
      }
      do {
        StoreItem::~StoreItem(pSVar5);
        StoreItem::~StoreItem(pSVar5 + 0x40);
        StoreItem::~StoreItem(pSVar5 + 0x80);
        StoreItem::~StoreItem(pSVar5 + 0xc0);
        StoreItem::~StoreItem(pSVar5 + 0x100);
        StoreItem::~StoreItem(pSVar5 + 0x140);
        StoreItem::~StoreItem(pSVar5 + 0x180);
        StoreItem::~StoreItem(pSVar5 + 0x1c0);
        pSVar5 = pSVar5 + 0x200;
      } while (pSVar4 != pSVar5);
    }
LAB_000b29f8:
    pSVar1 = *(StoreItem **)this;
  }
  if (pSVar1 != (StoreItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pSVar1);
  }
  pSVar6 = (StoreItem *)0x0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
LAB_000b27c4:
  *(StoreItem **)(this + 4) = pSVar6;
  return this;
}



/* 0x000a2a90 store::StoreInventory::getItemInternal */

/* store::StoreInventory::getItemInternal(ItemGroup&, std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getItemInternal(StoreInventory *this,ItemGroup *param_1,string *param_2)

{
  int iVar1;
  void *__s2;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint local_30;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar8 = *(int *)(param_1 + 0x14);
  local_30 = 0;
  if (iVar3 - iVar8 >> 6 != 0) {
    do {
      __s2 = *(void **)param_2;
      puVar6 = (undefined4 *)(iVar8 + local_30 * 0x40);
      uVar4 = *(uint *)((int)*puVar6 + -0xc);
      uVar7 = *(uint *)((int)__s2 + -0xc);
      uVar2 = uVar7;
      if (uVar4 < uVar7) {
        uVar2 = uVar4;
      }
      iVar1 = memcmp((void *)*puVar6,__s2,uVar2);
      if ((iVar1 == 0) && (uVar4 == uVar7)) {
        return puVar6;
      }
      puVar5 = (undefined4 *)puVar6[10];
      if (puVar5 != (undefined4 *)puVar6[0xb]) {
        uVar4 = *(uint *)((int)*puVar5 + -0xc);
        uVar2 = uVar7;
        if (uVar4 < uVar7) {
          uVar2 = uVar4;
        }
        iVar3 = memcmp((void *)*puVar5,__s2,uVar2);
        if ((iVar3 != 0) || (uVar4 != uVar7)) {
                    /* WARNING: Subroutine does not return */
          FUN_001ef0c4(puVar6,puVar5);
        }
        return puVar5;
      }
      local_30 = local_30 + 1;
    } while (local_30 < (uint)(iVar3 - iVar8 >> 6));
  }
  return (undefined4 *)0x0;
}



/* 0x000a2bbc store::StoreInventory::GetItem */

/* store::StoreInventory::GetItem(std::string const&, std::string const&) */

undefined4 __thiscall
store::StoreInventory::GetItem(StoreInventory *this,string *param_1,string *param_2)

{
  ItemGroup *pIVar1;
  undefined4 uVar2;
  
  pIVar1 = (ItemGroup *)getGroupInternal(this,param_1);
  if (pIVar1 == (ItemGroup *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = getItemInternal(this,pIVar1,param_2);
  }
  return uVar2;
}



/* 0x000a2bd8 std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x000b2d5e) */
/* std::vector<StoreItem, std::allocator<StoreItem>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<StoreItem*, std::vector<StoreItem,
   std::allocator<StoreItem> > >, StoreItem const&) */

void __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux
          (vector<StoreItem,std::allocator<StoreItem>> *this,StoreItem *param_2,StoreItem *param_3)

{
  StoreItem *pSVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  StoreItem *pSVar7;
  StoreItem aSStack_68 [68];
  
  pSVar1 = *(StoreItem **)(this + 4);
  if (pSVar1 != *(StoreItem **)(this + 8)) {
    if (pSVar1 == (StoreItem *)0x0) {
      iVar3 = 0;
    }
    else {
      StoreItem::StoreItem(pSVar1,pSVar1 + -0x40);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 0x40;
    StoreItem::StoreItem(aSStack_68,param_3);
    iVar3 = *(int *)(this + 4);
    if ((iVar3 + -0x80) - (int)param_2 >> 6 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,aSStack_68);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(iVar3 + -0x80,iVar3 + -0xc0);
  }
  uVar2 = (int)pSVar1 - *(int *)this >> 6;
  if (uVar2 == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = uVar2 * 2;
    if ((uVar4 < uVar2) || (0x3ffffff < uVar4)) {
      uVar4 = 0xffffffc0;
      goto LAB_000b2d2e;
    }
    pSVar1 = (StoreItem *)0x0;
    if (uVar4 == 0) {
      pSVar5 = (StoreItem *)(((int)param_2 - *(int *)this >> 6) * 0x40);
      if (pSVar5 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5,param_3);
      }
      pSVar5 = *(StoreItem **)this;
      if (pSVar5 != param_2) {
        uVar2 = ((uint)(param_2 + (-0x40 - (int)pSVar5)) & 0x1ff) >> 6;
        pSVar7 = pSVar5 + 0x40;
        pSVar1 = (StoreItem *)&DAT_00000040;
        if (pSVar7 != param_2) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        StoreItem::StoreItem((StoreItem *)&DAT_00000040,pSVar7);
                        pSVar7 = pSVar5 + 0x80;
                        pSVar1 = (StoreItem *)&DAT_00000080;
                      }
                      if (pSVar1 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar1,pSVar7);
                      }
                      pSVar7 = pSVar7 + 0x40;
                      pSVar1 = pSVar1 + 0x40;
                    }
                    if (pSVar1 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar1,pSVar7);
                    }
                    pSVar7 = pSVar7 + 0x40;
                    pSVar1 = pSVar1 + 0x40;
                  }
                  if (pSVar1 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar1,pSVar7);
                  }
                  pSVar7 = pSVar7 + 0x40;
                  pSVar1 = pSVar1 + 0x40;
                }
                if (pSVar1 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar1,pSVar7);
                }
                pSVar7 = pSVar7 + 0x40;
                pSVar1 = pSVar1 + 0x40;
              }
              if (pSVar1 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar1,pSVar7);
              }
              pSVar7 = pSVar7 + 0x40;
              pSVar1 = pSVar1 + 0x40;
            }
            if (pSVar1 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1,pSVar7);
            }
            pSVar7 = pSVar7 + 0x40;
            pSVar1 = pSVar1 + 0x40;
            if (pSVar7 == param_2) goto LAB_000b2ea2;
          }
          do {
            if (pSVar1 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1,pSVar7);
            }
            if (pSVar1 + 0x40 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x40,pSVar7 + 0x40);
            }
            if (pSVar1 + 0x80 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x80,pSVar7 + 0x80);
            }
            if (pSVar1 + 0xc0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0xc0,pSVar7 + 0xc0);
            }
            if (pSVar1 + 0x100 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x100,pSVar7 + 0x100);
            }
            if (pSVar1 + 0x140 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x140,pSVar7 + 0x140);
            }
            if (pSVar1 + 0x180 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x180,pSVar7 + 0x180);
            }
            if (pSVar1 + 0x1c0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x1c0,pSVar7 + 0x1c0);
            }
            pSVar7 = pSVar7 + 0x200;
            pSVar1 = pSVar1 + 0x200;
          } while (pSVar7 != param_2);
        }
      }
LAB_000b2ea2:
      pSVar7 = *(StoreItem **)(this + 4);
      pSVar5 = pSVar1 + 0x40;
      if (pSVar7 != param_2) {
        uVar2 = ((uint)(pSVar7 + (-0x40 - (int)param_2)) & 0x1ff) >> 6;
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,param_2);
        }
        pSVar6 = param_2 + 0x40;
        pSVar5 = pSVar1 + 0x80;
        if (pSVar7 != pSVar6) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        if (pSVar5 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar5,pSVar6);
                        }
                        pSVar5 = pSVar1 + 0xc0;
                        pSVar6 = param_2 + 0x80;
                      }
                      if (pSVar5 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar5,pSVar6);
                      }
                      pSVar5 = pSVar5 + 0x40;
                      pSVar6 = pSVar6 + 0x40;
                    }
                    if (pSVar5 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar5,pSVar6);
                    }
                    pSVar5 = pSVar5 + 0x40;
                    pSVar6 = pSVar6 + 0x40;
                  }
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,pSVar6);
                  }
                  pSVar5 = pSVar5 + 0x40;
                  pSVar6 = pSVar6 + 0x40;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,pSVar6);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar6 = pSVar6 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,pSVar6);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar6 = pSVar6 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar6);
            }
            pSVar6 = pSVar6 + 0x40;
            pSVar5 = pSVar5 + 0x40;
            if (pSVar7 == pSVar6) goto LAB_000b2ffa;
          }
          do {
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar6);
            }
            if (pSVar5 + 0x40 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x40,pSVar6 + 0x40);
            }
            if (pSVar5 + 0x80 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x80,pSVar6 + 0x80);
            }
            if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0xc0,pSVar6 + 0xc0);
            }
            if (pSVar5 + 0x100 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x100,pSVar6 + 0x100);
            }
            if (pSVar5 + 0x140 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x140,pSVar6 + 0x140);
            }
            if (pSVar5 + 0x180 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x180,pSVar6 + 0x180);
            }
            if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x1c0,pSVar6 + 0x1c0);
            }
            pSVar6 = pSVar6 + 0x200;
            pSVar5 = pSVar5 + 0x200;
          } while (pSVar7 != pSVar6);
        }
LAB_000b2ffa:
        param_2 = *(StoreItem **)(this + 4);
      }
      pSVar1 = *(StoreItem **)this;
      if (pSVar1 == param_2) goto LAB_000b30c8;
      uVar2 = ((uint)(param_2 + (-0x40 - (int)pSVar1)) & 0x1ff) >> 6;
      pSVar7 = pSVar1 + 0x40;
      StoreItem::~StoreItem(pSVar1);
      if (pSVar7 != param_2) {
        pSVar6 = pSVar7;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      StoreItem::~StoreItem(pSVar7);
                      pSVar7 = pSVar1 + 0x80;
                    }
                    StoreItem::~StoreItem(pSVar7);
                    pSVar7 = pSVar7 + 0x40;
                  }
                  StoreItem::~StoreItem(pSVar7);
                  pSVar7 = pSVar7 + 0x40;
                }
                StoreItem::~StoreItem(pSVar7);
                pSVar7 = pSVar7 + 0x40;
              }
              StoreItem::~StoreItem(pSVar7);
              pSVar7 = pSVar7 + 0x40;
            }
            StoreItem::~StoreItem(pSVar7);
            pSVar7 = pSVar7 + 0x40;
          }
          pSVar6 = pSVar7 + 0x40;
          StoreItem::~StoreItem(pSVar7);
          if (pSVar6 == param_2) goto LAB_000b30c6;
        }
        do {
          StoreItem::~StoreItem(pSVar6);
          StoreItem::~StoreItem(pSVar6 + 0x40);
          StoreItem::~StoreItem(pSVar6 + 0x80);
          StoreItem::~StoreItem(pSVar6 + 0xc0);
          StoreItem::~StoreItem(pSVar6 + 0x100);
          StoreItem::~StoreItem(pSVar6 + 0x140);
          StoreItem::~StoreItem(pSVar6 + 0x180);
          StoreItem::~StoreItem(pSVar6 + 0x1c0);
          pSVar6 = pSVar6 + 0x200;
        } while (pSVar6 != param_2);
      }
LAB_000b30c6:
      param_2 = *(StoreItem **)this;
LAB_000b30c8:
      if (param_2 != (StoreItem *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(param_2);
      }
      *(StoreItem **)(this + 4) = pSVar5;
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
  }
  uVar4 = uVar4 << 6;
LAB_000b2d2e:
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000a33b0 store::StoreInventory::AddItem */

/* store::StoreInventory::AddItem(StoreItem const&, std::string const&) */

void __thiscall
store::StoreInventory::AddItem(StoreInventory *this,StoreItem *param_1,string *param_2)

{
  ItemGroup *pIVar1;
  int iVar2;
  StoreItem *this_00;
  
  pIVar1 = (ItemGroup *)getGroupInternal(this,param_2);
  getItemInternal(this,pIVar1,(string *)param_1);
  this_00 = *(StoreItem **)(pIVar1 + 0x18);
  if (this_00 == *(StoreItem **)(pIVar1 + 0x1c)) {
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux
              ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar1 + 0x14),this_00,param_1);
  }
  else {
    if (this_00 == (StoreItem *)0x0) {
      iVar2 = 0;
    }
    else {
      StoreItem::StoreItem(this_00,param_1);
      iVar2 = *(int *)(pIVar1 + 0x18);
    }
    *(int *)(pIVar1 + 0x18) = iVar2 + 0x40;
  }
  return;
}



/* 0x000a33f4 std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x000b35d0) */
/* std::vector<ItemGroup, std::allocator<ItemGroup>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<ItemGroup*, std::vector<ItemGroup,
   std::allocator<ItemGroup> > >, ItemGroup const&) */

void __thiscall
std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux
          (vector<ItemGroup,std::allocator<ItemGroup>> *this,ItemGroup *param_2,ItemGroup *param_3)

{
  ItemGroup *pIVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ItemGroup *pIVar5;
  ItemGroup *pIVar6;
  ItemGroup *pIVar7;
  ItemGroup aIStack_48 [36];
  
  pIVar1 = *(ItemGroup **)(this + 4);
  if (pIVar1 != *(ItemGroup **)(this + 8)) {
    if (pIVar1 == (ItemGroup *)0x0) {
      iVar3 = 0;
    }
    else {
      ItemGroup::ItemGroup(pIVar1,pIVar1 + -0x20);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 0x20;
    ItemGroup::ItemGroup(aIStack_48,param_3);
    iVar3 = *(int *)(this + 4);
    if ((iVar3 + -0x40) - (int)param_2 >> 5 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,aIStack_48);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(iVar3 + -0x40,iVar3 + -0x60);
  }
  uVar2 = (int)pIVar1 - *(int *)this >> 5;
  if (uVar2 == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = uVar2 * 2;
    if ((uVar4 < uVar2) || (0x7ffffff < uVar4)) {
      uVar4 = 0xffffffe0;
      goto LAB_000b35a0;
    }
    pIVar1 = (ItemGroup *)0x0;
    if (uVar4 == 0) {
      pIVar5 = (ItemGroup *)(((int)param_2 - *(int *)this >> 5) * 0x20);
      if (pIVar5 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5,param_3);
      }
      pIVar5 = *(ItemGroup **)this;
      if (pIVar5 != param_2) {
        uVar2 = ((uint)(param_2 + (-0x20 - (int)pIVar5)) & 0xff) >> 5;
        pIVar7 = pIVar5 + 0x20;
        pIVar1 = (ItemGroup *)&DAT_00000020;
        if (pIVar7 != param_2) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        ItemGroup::ItemGroup((ItemGroup *)&DAT_00000020,pIVar7);
                        pIVar7 = pIVar5 + 0x40;
                        pIVar1 = (ItemGroup *)&DAT_00000040;
                      }
                      if (pIVar1 != (ItemGroup *)0x0) {
                        ItemGroup::ItemGroup(pIVar1,pIVar7);
                      }
                      pIVar7 = pIVar7 + 0x20;
                      pIVar1 = pIVar1 + 0x20;
                    }
                    if (pIVar1 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar1,pIVar7);
                    }
                    pIVar7 = pIVar7 + 0x20;
                    pIVar1 = pIVar1 + 0x20;
                  }
                  if (pIVar1 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar1,pIVar7);
                  }
                  pIVar7 = pIVar7 + 0x20;
                  pIVar1 = pIVar1 + 0x20;
                }
                if (pIVar1 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar1,pIVar7);
                }
                pIVar7 = pIVar7 + 0x20;
                pIVar1 = pIVar1 + 0x20;
              }
              if (pIVar1 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar1,pIVar7);
              }
              pIVar7 = pIVar7 + 0x20;
              pIVar1 = pIVar1 + 0x20;
            }
            if (pIVar1 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1,pIVar7);
            }
            pIVar7 = pIVar7 + 0x20;
            pIVar1 = pIVar1 + 0x20;
            if (pIVar7 == param_2) goto LAB_000b370a;
          }
          do {
            if (pIVar1 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1,pIVar7);
            }
            if (pIVar1 + 0x20 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1 + 0x20,pIVar7 + 0x20);
            }
            if (pIVar1 + 0x40 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1 + 0x40,pIVar7 + 0x40);
            }
            if (pIVar1 + 0x60 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1 + 0x60,pIVar7 + 0x60);
            }
            if (pIVar1 + 0x80 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1 + 0x80,pIVar7 + 0x80);
            }
            if (pIVar1 + 0xa0 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1 + 0xa0,pIVar7 + 0xa0);
            }
            if (pIVar1 + 0xc0 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1 + 0xc0,pIVar7 + 0xc0);
            }
            if (pIVar1 + 0xe0 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar1 + 0xe0,pIVar7 + 0xe0);
            }
            pIVar7 = pIVar7 + 0x100;
            pIVar1 = pIVar1 + 0x100;
          } while (pIVar7 != param_2);
        }
      }
LAB_000b370a:
      pIVar7 = *(ItemGroup **)(this + 4);
      pIVar5 = pIVar1 + 0x20;
      if (pIVar7 != param_2) {
        uVar2 = ((uint)(pIVar7 + (-0x20 - (int)param_2)) & 0xff) >> 5;
        if (pIVar5 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5,param_2);
        }
        pIVar6 = param_2 + 0x20;
        pIVar5 = pIVar1 + 0x40;
        if (pIVar7 != pIVar6) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        if (pIVar5 != (ItemGroup *)0x0) {
                          ItemGroup::ItemGroup(pIVar5,pIVar6);
                        }
                        pIVar5 = pIVar1 + 0x60;
                        pIVar6 = param_2 + 0x40;
                      }
                      if (pIVar5 != (ItemGroup *)0x0) {
                        ItemGroup::ItemGroup(pIVar5,pIVar6);
                      }
                      pIVar5 = pIVar5 + 0x20;
                      pIVar6 = pIVar6 + 0x20;
                    }
                    if (pIVar5 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar5,pIVar6);
                    }
                    pIVar5 = pIVar5 + 0x20;
                    pIVar6 = pIVar6 + 0x20;
                  }
                  if (pIVar5 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar5,pIVar6);
                  }
                  pIVar5 = pIVar5 + 0x20;
                  pIVar6 = pIVar6 + 0x20;
                }
                if (pIVar5 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar5,pIVar6);
                }
                pIVar5 = pIVar5 + 0x20;
                pIVar6 = pIVar6 + 0x20;
              }
              if (pIVar5 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar5,pIVar6);
              }
              pIVar5 = pIVar5 + 0x20;
              pIVar6 = pIVar6 + 0x20;
            }
            if (pIVar5 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5,pIVar6);
            }
            pIVar6 = pIVar6 + 0x20;
            pIVar5 = pIVar5 + 0x20;
            if (pIVar7 == pIVar6) goto LAB_000b3860;
          }
          do {
            if (pIVar5 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5,pIVar6);
            }
            if (pIVar5 + 0x20 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5 + 0x20,pIVar6 + 0x20);
            }
            if (pIVar5 + 0x40 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5 + 0x40,pIVar6 + 0x40);
            }
            if (pIVar5 + 0x60 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5 + 0x60,pIVar6 + 0x60);
            }
            if (pIVar5 + 0x80 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5 + 0x80,pIVar6 + 0x80);
            }
            if (pIVar5 + 0xa0 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5 + 0xa0,pIVar6 + 0xa0);
            }
            if (pIVar5 + 0xc0 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5 + 0xc0,pIVar6 + 0xc0);
            }
            if (pIVar5 + 0xe0 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5 + 0xe0,pIVar6 + 0xe0);
            }
            pIVar6 = pIVar6 + 0x100;
            pIVar5 = pIVar5 + 0x100;
          } while (pIVar7 != pIVar6);
        }
LAB_000b3860:
        param_2 = *(ItemGroup **)(this + 4);
      }
      pIVar1 = *(ItemGroup **)this;
      if (pIVar1 == param_2) goto LAB_000b3926;
      uVar2 = ((uint)(param_2 + (-0x20 - (int)pIVar1)) & 0xff) >> 5;
      pIVar7 = pIVar1 + 0x20;
      ItemGroup::~ItemGroup(pIVar1);
      if (pIVar7 != param_2) {
        pIVar6 = pIVar7;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      ItemGroup::~ItemGroup(pIVar7);
                      pIVar7 = pIVar1 + 0x40;
                    }
                    ItemGroup::~ItemGroup(pIVar7);
                    pIVar7 = pIVar7 + 0x20;
                  }
                  ItemGroup::~ItemGroup(pIVar7);
                  pIVar7 = pIVar7 + 0x20;
                }
                ItemGroup::~ItemGroup(pIVar7);
                pIVar7 = pIVar7 + 0x20;
              }
              ItemGroup::~ItemGroup(pIVar7);
              pIVar7 = pIVar7 + 0x20;
            }
            ItemGroup::~ItemGroup(pIVar7);
            pIVar7 = pIVar7 + 0x20;
          }
          pIVar6 = pIVar7 + 0x20;
          ItemGroup::~ItemGroup(pIVar7);
          if (pIVar6 == param_2) goto LAB_000b3924;
        }
        do {
          ItemGroup::~ItemGroup(pIVar6);
          ItemGroup::~ItemGroup(pIVar6 + 0x20);
          ItemGroup::~ItemGroup(pIVar6 + 0x40);
          ItemGroup::~ItemGroup(pIVar6 + 0x60);
          ItemGroup::~ItemGroup(pIVar6 + 0x80);
          ItemGroup::~ItemGroup(pIVar6 + 0xa0);
          ItemGroup::~ItemGroup(pIVar6 + 0xc0);
          pIVar1 = pIVar6 + 0xe0;
          pIVar6 = pIVar6 + 0x100;
          ItemGroup::~ItemGroup(pIVar1);
        } while (pIVar6 != param_2);
      }
LAB_000b3924:
      param_2 = *(ItemGroup **)this;
LAB_000b3926:
      if (param_2 != (ItemGroup *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(param_2);
      }
      *(ItemGroup **)(this + 4) = pIVar5;
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
  }
  uVar4 = uVar4 << 5;
LAB_000b35a0:
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000a3bfc store::StoreInventory::AddGroup */

/* store::StoreInventory::AddGroup(ItemGroup const&) */

void store::StoreInventory::AddGroup(ItemGroup *param_1)

{
  int iVar1;
  string *in_r1;
  ItemGroup *this;
  
  getGroupInternal((StoreInventory *)param_1,in_r1);
  this = *(ItemGroup **)(param_1 + 0x14);
  if (this == *(ItemGroup **)(param_1 + 0x18)) {
    std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux
              ((vector<ItemGroup,std::allocator<ItemGroup>> *)(param_1 + 0x10),this,in_r1);
  }
  else {
    if (this == (ItemGroup *)0x0) {
      iVar1 = 0;
    }
    else {
      ItemGroup::ItemGroup(this,(ItemGroup *)in_r1);
      iVar1 = *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x14) = iVar1 + 0x20;
  }
  return;
}



/* 0x000a3c34 std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert */

/* std::vector<ItemGroup, std::allocator<ItemGroup>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<ItemGroup*, std::vector<ItemGroup,
   std::allocator<ItemGroup> > >, unsigned int, ItemGroup const&) */

void __thiscall
std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert
          (vector<ItemGroup,std::allocator<ItemGroup>> *this,ItemGroup *param_2,uint param_3,
          ItemGroup *param_4)

{
  int iVar1;
  int iVar2;
  ItemGroup *pIVar3;
  ItemGroup *pIVar4;
  uint uVar5;
  uint uVar6;
  ItemGroup *pIVar7;
  ItemGroup *this_00;
  ItemGroup aIStack_48 [36];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 5) < param_3) {
    uVar5 = *(int *)(this + 4) - *(int *)this >> 5;
    if (0x7ffffff - uVar5 < param_3) {
      FUN_000b49e2();
    }
    if (uVar5 < param_3) {
      FUN_000b4552();
    }
    if (uVar5 <= uVar5 * 2) {
      FUN_000b4564();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffffe0);
  }
  ItemGroup::ItemGroup(aIStack_48,param_4);
  this_00 = *(ItemGroup **)(this + 4);
  uVar5 = (int)this_00 - (int)param_2 >> 5;
  if (param_3 < uVar5) {
    pIVar3 = this_00 + param_3 * -0x20;
    if (pIVar3 == this_00) {
      pIVar4 = pIVar3;
    }
    else {
      uVar5 = ((uint)(this_00 + (-0x20 - (int)pIVar3)) & 0xff) >> 5;
      if (this_00 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(this_00,pIVar3);
      }
      pIVar4 = pIVar3 + 0x20;
      pIVar7 = this_00 + 0x20;
      if (this_00 != pIVar4) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      if (pIVar7 != (ItemGroup *)0x0) {
                        ItemGroup::ItemGroup(pIVar7,pIVar4);
                      }
                      pIVar4 = pIVar3 + 0x40;
                      pIVar7 = this_00 + 0x40;
                    }
                    if (pIVar7 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar7,pIVar4);
                    }
                    pIVar4 = pIVar4 + 0x20;
                    pIVar7 = pIVar7 + 0x20;
                  }
                  if (pIVar7 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar7,pIVar4);
                  }
                  pIVar4 = pIVar4 + 0x20;
                  pIVar7 = pIVar7 + 0x20;
                }
                if (pIVar7 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar7,pIVar4);
                }
                pIVar4 = pIVar4 + 0x20;
                pIVar7 = pIVar7 + 0x20;
              }
              if (pIVar7 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar7,pIVar4);
              }
              pIVar4 = pIVar4 + 0x20;
              pIVar7 = pIVar7 + 0x20;
            }
            if (pIVar7 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar7,pIVar4);
            }
            pIVar4 = pIVar4 + 0x20;
            pIVar7 = pIVar7 + 0x20;
          }
          if (pIVar7 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7,pIVar4);
          }
          pIVar4 = pIVar4 + 0x20;
          pIVar7 = pIVar7 + 0x20;
          if (this_00 == pIVar4) goto LAB_000b4300;
        }
        do {
          if (pIVar7 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7,pIVar4);
          }
          if (pIVar7 + 0x20 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7 + 0x20,pIVar4 + 0x20);
          }
          if (pIVar7 + 0x40 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7 + 0x40,pIVar4 + 0x40);
          }
          if (pIVar7 + 0x60 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7 + 0x60,pIVar4 + 0x60);
          }
          if (pIVar7 + 0x80 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7 + 0x80,pIVar4 + 0x80);
          }
          if (pIVar7 + 0xa0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7 + 0xa0,pIVar4 + 0xa0);
          }
          if (pIVar7 + 0xc0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7 + 0xc0,pIVar4 + 0xc0);
          }
          if (pIVar7 + 0xe0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7 + 0xe0,pIVar4 + 0xe0);
          }
          pIVar4 = pIVar4 + 0x100;
          pIVar7 = pIVar7 + 0x100;
        } while (this_00 != pIVar4);
      }
LAB_000b4300:
      pIVar4 = *(ItemGroup **)(this + 4);
    }
    iVar1 = (int)pIVar3 - (int)param_2 >> 5;
    *(ItemGroup **)(this + 4) = pIVar4 + param_3 * 0x20;
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(this_00 + -0x20,pIVar3 + -0x20,iVar1 - 1U & 1);
    }
    if (param_2 + param_3 * 0x20 != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,aIStack_48,
                   (int)(param_2 + param_3 * 0x20 + (-0x20 - (int)param_2)) * 0x4000000);
    }
    goto LAB_000b454a;
  }
  iVar1 = param_3 - uVar5;
  if (iVar1 == 0) {
    pIVar3 = this_00;
  }
  else {
    uVar6 = iVar1 - 1U & 7;
    if (this_00 != (ItemGroup *)0x0) {
      ItemGroup::ItemGroup(this_00,aIStack_48);
    }
    pIVar3 = this_00 + 0x20;
    iVar2 = iVar1 + -1;
    if (iVar2 != 0) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    if (pIVar3 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar3,aIStack_48);
                    }
                    iVar2 = iVar1 + -2;
                    pIVar3 = this_00 + 0x40;
                  }
                  if (pIVar3 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar3,aIStack_48);
                  }
                  iVar2 = iVar2 + -1;
                  pIVar3 = pIVar3 + 0x20;
                }
                if (pIVar3 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar3,aIStack_48);
                }
                iVar2 = iVar2 + -1;
                pIVar3 = pIVar3 + 0x20;
              }
              if (pIVar3 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar3,aIStack_48);
              }
              iVar2 = iVar2 + -1;
              pIVar3 = pIVar3 + 0x20;
            }
            if (pIVar3 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar3,aIStack_48);
            }
            iVar2 = iVar2 + -1;
            pIVar3 = pIVar3 + 0x20;
          }
          if (pIVar3 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar3,aIStack_48);
          }
          iVar2 = iVar2 + -1;
          pIVar3 = pIVar3 + 0x20;
        }
        if (pIVar3 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar3,aIStack_48);
        }
        iVar2 = iVar2 + -1;
        pIVar3 = pIVar3 + 0x20;
        if (iVar2 == 0) goto LAB_000b46fa;
      }
      do {
        if (pIVar3 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar3,aIStack_48);
        }
        if (pIVar3 + 0x20 == (ItemGroup *)0x0) {
          pIVar4 = (ItemGroup *)&DAT_00000020;
LAB_000b4692:
          ItemGroup::ItemGroup(pIVar4,aIStack_48);
        }
        else {
          ItemGroup::ItemGroup(pIVar3 + 0x20,aIStack_48);
          pIVar4 = pIVar3 + 0x40;
          if (pIVar4 != (ItemGroup *)0x0) goto LAB_000b4692;
        }
        if (pIVar3 + 0x60 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar3 + 0x60,aIStack_48);
        }
        if (pIVar3 + 0x80 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar3 + 0x80,aIStack_48);
        }
        if (pIVar3 + 0xa0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar3 + 0xa0,aIStack_48);
        }
        if (pIVar3 + 0xc0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar3 + 0xc0,aIStack_48);
        }
        if (pIVar3 + 0xe0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar3 + 0xe0,aIStack_48);
        }
        iVar2 = iVar2 + -8;
        pIVar3 = pIVar3 + 0x100;
      } while (iVar2 != 0);
    }
LAB_000b46fa:
    pIVar3 = *(ItemGroup **)(this + 4);
  }
  pIVar3 = pIVar3 + iVar1 * 0x20;
  *(ItemGroup **)(this + 4) = pIVar3;
  if (this_00 == param_2) {
    *(ItemGroup **)(this + 4) = pIVar3 + uVar5 * 0x20;
LAB_000b454a:
    ItemGroup::~ItemGroup(aIStack_48);
    return;
  }
  uVar6 = ((uint)(this_00 + (-0x20 - (int)param_2)) & 0xff) >> 5;
  if (pIVar3 != (ItemGroup *)0x0) {
    ItemGroup::ItemGroup(pIVar3,param_2);
  }
  pIVar4 = param_2 + 0x20;
  pIVar7 = pIVar3 + 0x20;
  if (this_00 != pIVar4) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  if (pIVar7 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar7,pIVar4);
                  }
                  pIVar7 = pIVar3 + 0x40;
                  pIVar4 = param_2 + 0x40;
                }
                if (pIVar7 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar7,pIVar4);
                }
                pIVar7 = pIVar7 + 0x20;
                pIVar4 = pIVar4 + 0x20;
              }
              if (pIVar7 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar7,pIVar4);
              }
              pIVar7 = pIVar7 + 0x20;
              pIVar4 = pIVar4 + 0x20;
            }
            if (pIVar7 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar7,pIVar4);
            }
            pIVar7 = pIVar7 + 0x20;
            pIVar4 = pIVar4 + 0x20;
          }
          if (pIVar7 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7,pIVar4);
          }
          pIVar7 = pIVar7 + 0x20;
          pIVar4 = pIVar4 + 0x20;
        }
        if (pIVar7 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7,pIVar4);
        }
        pIVar7 = pIVar7 + 0x20;
        pIVar4 = pIVar4 + 0x20;
      }
      if (pIVar7 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7,pIVar4);
      }
      pIVar4 = pIVar4 + 0x20;
      pIVar7 = pIVar7 + 0x20;
      if (this_00 == pIVar4) goto LAB_000b486e;
    }
    do {
      if (pIVar7 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7,pIVar4);
      }
      if (pIVar7 + 0x20 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7 + 0x20,pIVar4 + 0x20);
      }
      if (pIVar7 + 0x40 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7 + 0x40,pIVar4 + 0x40);
      }
      if (pIVar7 + 0x60 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7 + 0x60,pIVar4 + 0x60);
      }
      if (pIVar7 + 0x80 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7 + 0x80,pIVar4 + 0x80);
      }
      if (pIVar7 + 0xa0 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7 + 0xa0,pIVar4 + 0xa0);
      }
      if (pIVar7 + 0xc0 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7 + 0xc0,pIVar4 + 0xc0);
      }
      if (pIVar7 + 0xe0 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar7 + 0xe0,pIVar4 + 0xe0);
      }
      pIVar4 = pIVar4 + 0x100;
      pIVar7 = pIVar7 + 0x100;
    } while (this_00 != pIVar4);
  }
LAB_000b486e:
  *(uint *)(this + 4) = *(int *)(this + 4) + uVar5 * 0x20;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_2,aIStack_48,(int)(this_00 + (-0x20 - (int)param_2)) * 0x4000000,
               ((uint)(this_00 + (-0x20 - (int)param_2)) & 0x3f) >> 5);
}



/* 0x000a4a9c std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert */

/* WARNING: Removing unreachable block (ram,0x000b4c66) */
/* std::vector<StoreItem, std::allocator<StoreItem>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<StoreItem*, std::vector<StoreItem,
   std::allocator<StoreItem> > >, unsigned int, StoreItem const&) */

void __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
          (vector<StoreItem,std::allocator<StoreItem>> *this,StoreItem *param_2,uint param_3,
          StoreItem *param_4)

{
  uint uVar1;
  StoreItem *pSVar2;
  StoreItem *pSVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  StoreItem *pSVar7;
  StoreItem *pSVar8;
  StoreItem aSStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [56];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 6)) {
    StoreItem::StoreItem(aSStack_68,param_4);
    pSVar7 = *(StoreItem **)(this + 4);
    uVar1 = (int)pSVar7 - (int)param_2 >> 6;
    if (param_3 < uVar1) {
      pSVar2 = pSVar7 + param_3 * -0x40;
      if (pSVar2 == pSVar7) {
        pSVar3 = pSVar2;
      }
      else {
        uVar1 = ((uint)(pSVar7 + (-0x40 - (int)pSVar2)) & 0x1ff) >> 6;
        if (pSVar7 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7,pSVar2);
        }
        pSVar8 = pSVar2 + 0x40;
        pSVar3 = pSVar7 + 0x40;
        if (pSVar7 != pSVar8) {
          if (uVar1 != 0) {
            if (uVar1 != 1) {
              if (uVar1 != 2) {
                if (uVar1 != 3) {
                  if (uVar1 != 4) {
                    if (uVar1 != 5) {
                      if (uVar1 != 6) {
                        if (pSVar3 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar3,pSVar8);
                        }
                        pSVar8 = pSVar2 + 0x80;
                        pSVar3 = pSVar7 + 0x80;
                      }
                      if (pSVar3 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar3,pSVar8);
                      }
                      pSVar8 = pSVar8 + 0x40;
                      pSVar3 = pSVar3 + 0x40;
                    }
                    if (pSVar3 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar3,pSVar8);
                    }
                    pSVar8 = pSVar8 + 0x40;
                    pSVar3 = pSVar3 + 0x40;
                  }
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,pSVar8);
                  }
                  pSVar8 = pSVar8 + 0x40;
                  pSVar3 = pSVar3 + 0x40;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,pSVar8);
                }
                pSVar8 = pSVar8 + 0x40;
                pSVar3 = pSVar3 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar8);
              }
              pSVar8 = pSVar8 + 0x40;
              pSVar3 = pSVar3 + 0x40;
            }
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,pSVar8);
            }
            pSVar8 = pSVar8 + 0x40;
            pSVar3 = pSVar3 + 0x40;
            if (pSVar7 == pSVar8) goto LAB_000b51ac;
          }
          do {
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,pSVar8);
            }
            if (pSVar3 + 0x40 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x40,pSVar8 + 0x40);
            }
            if (pSVar3 + 0x80 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x80,pSVar8 + 0x80);
            }
            if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0xc0,pSVar8 + 0xc0);
            }
            if (pSVar3 + 0x100 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x100,pSVar8 + 0x100);
            }
            if (pSVar3 + 0x140 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x140,pSVar8 + 0x140);
            }
            if (pSVar3 + 0x180 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x180,pSVar8 + 0x180);
            }
            if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x1c0,pSVar8 + 0x1c0);
            }
            pSVar3 = pSVar3 + 0x200;
            pSVar8 = pSVar8 + 0x200;
          } while (pSVar7 != pSVar8);
        }
LAB_000b51ac:
        pSVar3 = *(StoreItem **)(this + 4);
      }
      *(StoreItem **)(this + 4) = pSVar3 + param_3 * 0x40;
      if (0 < (int)pSVar2 - (int)param_2 >> 6) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pSVar7 + -0x40,pSVar2 + -0x40);
      }
      if (param_3 * 0x40 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,aSStack_68,auStack_60,auStack_64);
      }
      goto LAB_000b529e;
    }
    iVar4 = param_3 - uVar1;
    if (iVar4 == 0) {
      pSVar2 = pSVar7;
    }
    else {
      uVar6 = iVar4 - 1U & 7;
      if (pSVar7 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar7,aSStack_68);
      }
      pSVar2 = pSVar7 + 0x40;
      iVar5 = iVar4 + -1;
      if (iVar5 != 0) {
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      if (pSVar2 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar2,aSStack_68);
                      }
                      iVar5 = iVar4 + -2;
                      pSVar2 = pSVar7 + 0x80;
                    }
                    if (pSVar2 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar2,aSStack_68);
                    }
                    iVar5 = iVar5 + -1;
                    pSVar2 = pSVar2 + 0x40;
                  }
                  if (pSVar2 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar2,aSStack_68);
                  }
                  iVar5 = iVar5 + -1;
                  pSVar2 = pSVar2 + 0x40;
                }
                if (pSVar2 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar2,aSStack_68);
                }
                iVar5 = iVar5 + -1;
                pSVar2 = pSVar2 + 0x40;
              }
              if (pSVar2 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar2,aSStack_68);
              }
              iVar5 = iVar5 + -1;
              pSVar2 = pSVar2 + 0x40;
            }
            if (pSVar2 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar2,aSStack_68);
            }
            iVar5 = iVar5 + -1;
            pSVar2 = pSVar2 + 0x40;
          }
          if (pSVar2 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2,aSStack_68);
          }
          iVar5 = iVar5 + -1;
          pSVar2 = pSVar2 + 0x40;
          if (iVar5 == 0) goto LAB_000b5452;
        }
        do {
          if (pSVar2 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2,aSStack_68);
          }
          if (pSVar2 + 0x40 == (StoreItem *)0x0) {
            pSVar3 = (StoreItem *)&DAT_00000040;
LAB_000b53e2:
            StoreItem::StoreItem(pSVar3,aSStack_68);
          }
          else {
            StoreItem::StoreItem(pSVar2 + 0x40,aSStack_68);
            pSVar3 = pSVar2 + 0x80;
            if (pSVar3 != (StoreItem *)0x0) goto LAB_000b53e2;
          }
          if (pSVar2 + 0xc0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0xc0,aSStack_68);
          }
          if (pSVar2 + 0x100 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x100,aSStack_68);
          }
          if (pSVar2 + 0x140 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x140,aSStack_68);
          }
          if (pSVar2 + 0x180 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x180,aSStack_68);
          }
          if (pSVar2 + 0x1c0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x1c0,aSStack_68);
          }
          iVar5 = iVar5 + -8;
          pSVar2 = pSVar2 + 0x200;
        } while (iVar5 != 0);
      }
LAB_000b5452:
      pSVar2 = *(StoreItem **)(this + 4);
    }
    pSVar2 = pSVar2 + iVar4 * 0x40;
    *(StoreItem **)(this + 4) = pSVar2;
    if (pSVar7 == param_2) {
      *(StoreItem **)(this + 4) = pSVar2 + uVar1 * 0x40;
LAB_000b529e:
      StoreItem::~StoreItem(aSStack_68);
      return;
    }
    uVar6 = ((uint)(pSVar7 + (-0x40 - (int)param_2)) & 0x1ff) >> 6;
    if (pSVar2 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar2,param_2);
    }
    pSVar3 = param_2 + 0x40;
    pSVar8 = pSVar2 + 0x40;
    if (pSVar7 != pSVar3) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    if (pSVar8 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar8,pSVar3);
                    }
                    pSVar8 = pSVar2 + 0x80;
                    pSVar3 = param_2 + 0x80;
                  }
                  if (pSVar8 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar8,pSVar3);
                  }
                  pSVar8 = pSVar8 + 0x40;
                  pSVar3 = pSVar3 + 0x40;
                }
                if (pSVar8 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar8,pSVar3);
                }
                pSVar8 = pSVar8 + 0x40;
                pSVar3 = pSVar3 + 0x40;
              }
              if (pSVar8 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar8,pSVar3);
              }
              pSVar8 = pSVar8 + 0x40;
              pSVar3 = pSVar3 + 0x40;
            }
            if (pSVar8 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar8,pSVar3);
            }
            pSVar8 = pSVar8 + 0x40;
            pSVar3 = pSVar3 + 0x40;
          }
          if (pSVar8 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8,pSVar3);
          }
          pSVar8 = pSVar8 + 0x40;
          pSVar3 = pSVar3 + 0x40;
        }
        if (pSVar8 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8,pSVar3);
        }
        pSVar3 = pSVar3 + 0x40;
        pSVar8 = pSVar8 + 0x40;
        if (pSVar7 == pSVar3) goto LAB_000b55d4;
      }
      do {
        if (pSVar8 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8,pSVar3);
        }
        if (pSVar8 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8 + 0x40,pSVar3 + 0x40);
        }
        if (pSVar8 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8 + 0x80,pSVar3 + 0x80);
        }
        if (pSVar8 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8 + 0xc0,pSVar3 + 0xc0);
        }
        if (pSVar8 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8 + 0x100,pSVar3 + 0x100);
        }
        if (pSVar8 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8 + 0x140,pSVar3 + 0x140);
        }
        if (pSVar8 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8 + 0x180,pSVar3 + 0x180);
        }
        if (pSVar8 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar8 + 0x1c0,pSVar3 + 0x1c0);
        }
        pSVar3 = pSVar3 + 0x200;
        pSVar8 = pSVar8 + 0x200;
      } while (pSVar7 != pSVar3);
    }
LAB_000b55d4:
    iVar4 = *(int *)(this + 4) + uVar1 * 0x40;
    *(int *)(this + 4) = iVar4;
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,aSStack_68,iVar4,auStack_5c);
  }
  iVar4 = *(int *)this;
  uVar1 = *(int *)(this + 4) - iVar4 >> 6;
  if (0x3ffffff - uVar1 < param_3) {
    FUN_000b56de();
  }
  if (uVar1 < param_3) {
    uVar6 = param_3 + uVar1;
  }
  else {
    uVar6 = uVar1 * 2;
  }
  if ((uVar6 < uVar1) || (0x3ffffff < uVar6)) {
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffffc0);
  }
  pSVar7 = (StoreItem *)0x0;
  if (uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(uVar6 << 6);
  }
  pSVar2 = (StoreItem *)(((int)param_2 - iVar4 >> 6) * 0x40);
  uVar1 = param_3 - 1 & 7;
  if (pSVar2 != (StoreItem *)0x0) {
    StoreItem::StoreItem(pSVar2,param_4);
  }
  iVar4 = param_3 - 1;
  pSVar3 = pSVar2 + 0x40;
  if (iVar4 != 0) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,param_4);
                  }
                  iVar4 = param_3 - 2;
                  pSVar3 = pSVar2 + 0x80;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,param_4);
                }
                iVar4 = iVar4 + -1;
                pSVar3 = pSVar3 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,param_4);
              }
              iVar4 = iVar4 + -1;
              pSVar3 = pSVar3 + 0x40;
            }
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,param_4);
            }
            iVar4 = iVar4 + -1;
            pSVar3 = pSVar3 + 0x40;
          }
          if (pSVar3 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar3,param_4);
          }
          iVar4 = iVar4 + -1;
          pSVar3 = pSVar3 + 0x40;
        }
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,param_4);
        }
        iVar4 = iVar4 + -1;
        pSVar3 = pSVar3 + 0x40;
      }
      if (pSVar3 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3,param_4);
      }
      iVar4 = iVar4 + -1;
      pSVar3 = pSVar3 + 0x40;
      if (iVar4 == 0) goto LAB_000b4c4e;
    }
    do {
      if (pSVar3 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3,param_4);
      }
      if (pSVar3 + 0x40 == (StoreItem *)0x0) {
        FUN_000b56a4();
      }
      StoreItem::StoreItem(pSVar3 + 0x40,param_4);
      if (pSVar3 + 0x80 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3 + 0x80,param_4);
      }
      if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3 + 0xc0,param_4);
      }
      if (pSVar3 + 0x100 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3 + 0x100,param_4);
      }
      if (pSVar3 + 0x140 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3 + 0x140,param_4);
      }
      if (pSVar3 + 0x180 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3 + 0x180,param_4);
      }
      if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar3 + 0x1c0,param_4);
      }
      iVar4 = iVar4 + -8;
      pSVar3 = pSVar3 + 0x200;
    } while (iVar4 != 0);
  }
LAB_000b4c4e:
  pSVar2 = *(StoreItem **)this;
  if (pSVar2 != param_2) {
    uVar1 = ((uint)(param_2 + (-0x40 - (int)pSVar2)) & 0x1ff) >> 6;
    pSVar3 = pSVar2 + 0x40;
    pSVar7 = (StoreItem *)&DAT_00000040;
    if (pSVar3 != param_2) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    StoreItem::StoreItem((StoreItem *)&DAT_00000040,pSVar3);
                    pSVar3 = pSVar2 + 0x80;
                    pSVar7 = (StoreItem *)&DAT_00000080;
                  }
                  if (pSVar7 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar7,pSVar3);
                  }
                  pSVar3 = pSVar3 + 0x40;
                  pSVar7 = pSVar7 + 0x40;
                }
                if (pSVar7 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar7,pSVar3);
                }
                pSVar3 = pSVar3 + 0x40;
                pSVar7 = pSVar7 + 0x40;
              }
              if (pSVar7 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar7,pSVar3);
              }
              pSVar3 = pSVar3 + 0x40;
              pSVar7 = pSVar7 + 0x40;
            }
            if (pSVar7 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar7,pSVar3);
            }
            pSVar3 = pSVar3 + 0x40;
            pSVar7 = pSVar7 + 0x40;
          }
          if (pSVar7 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar7,pSVar3);
          }
          pSVar3 = pSVar3 + 0x40;
          pSVar7 = pSVar7 + 0x40;
        }
        if (pSVar7 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7,pSVar3);
        }
        pSVar3 = pSVar3 + 0x40;
        pSVar7 = pSVar7 + 0x40;
        if (pSVar3 == param_2) goto LAB_000b4da8;
      }
      do {
        if (pSVar7 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7,pSVar3);
        }
        if (pSVar7 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x40,pSVar3 + 0x40);
        }
        if (pSVar7 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x80,pSVar3 + 0x80);
        }
        if (pSVar7 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0xc0,pSVar3 + 0xc0);
        }
        if (pSVar7 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x100,pSVar3 + 0x100);
        }
        if (pSVar7 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x140,pSVar3 + 0x140);
        }
        if (pSVar7 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x180,pSVar3 + 0x180);
        }
        if (pSVar7 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x1c0,pSVar3 + 0x1c0);
        }
        pSVar3 = pSVar3 + 0x200;
        pSVar7 = pSVar7 + 0x200;
      } while (pSVar3 != param_2);
    }
  }
LAB_000b4da8:
  pSVar2 = *(StoreItem **)(this + 4);
  pSVar7 = pSVar7 + param_3 * 0x40;
  if (pSVar2 != param_2) {
    uVar1 = ((uint)(pSVar2 + (-0x40 - (int)param_2)) & 0x1ff) >> 6;
    if (pSVar7 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar7,param_2);
    }
    pSVar8 = param_2 + 0x40;
    pSVar3 = pSVar7 + 0x40;
    if (pSVar2 != pSVar8) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (pSVar3 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar3,pSVar8);
                    }
                    pSVar3 = pSVar7 + 0x80;
                    pSVar8 = param_2 + 0x80;
                  }
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,pSVar8);
                  }
                  pSVar3 = pSVar3 + 0x40;
                  pSVar8 = pSVar8 + 0x40;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,pSVar8);
                }
                pSVar3 = pSVar3 + 0x40;
                pSVar8 = pSVar8 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar8);
              }
              pSVar3 = pSVar3 + 0x40;
              pSVar8 = pSVar8 + 0x40;
            }
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,pSVar8);
            }
            pSVar3 = pSVar3 + 0x40;
            pSVar8 = pSVar8 + 0x40;
          }
          if (pSVar3 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar3,pSVar8);
          }
          pSVar3 = pSVar3 + 0x40;
          pSVar8 = pSVar8 + 0x40;
        }
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,pSVar8);
        }
        pSVar8 = pSVar8 + 0x40;
        pSVar3 = pSVar3 + 0x40;
        if (pSVar2 == pSVar8) goto LAB_000b4f06;
      }
      do {
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,pSVar8);
        }
        if (pSVar3 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x40,pSVar8 + 0x40);
        }
        if (pSVar3 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x80,pSVar8 + 0x80);
        }
        if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0xc0,pSVar8 + 0xc0);
        }
        if (pSVar3 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x100,pSVar8 + 0x100);
        }
        if (pSVar3 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x140,pSVar8 + 0x140);
        }
        if (pSVar3 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x180,pSVar8 + 0x180);
        }
        if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x1c0,pSVar8 + 0x1c0);
        }
        pSVar8 = pSVar8 + 0x200;
        pSVar3 = pSVar3 + 0x200;
      } while (pSVar2 != pSVar8);
    }
LAB_000b4f06:
    param_2 = *(StoreItem **)(this + 4);
    pSVar7 = pSVar3;
  }
  pSVar2 = *(StoreItem **)this;
  if (pSVar2 == param_2) goto LAB_000b4fd4;
  uVar1 = ((uint)(param_2 + (-0x40 - (int)pSVar2)) & 0x1ff) >> 6;
  pSVar3 = pSVar2 + 0x40;
  StoreItem::~StoreItem(pSVar2);
  if (pSVar3 != param_2) {
    pSVar8 = pSVar3;
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  StoreItem::~StoreItem(pSVar3);
                  pSVar3 = pSVar2 + 0x80;
                }
                StoreItem::~StoreItem(pSVar3);
                pSVar3 = pSVar3 + 0x40;
              }
              StoreItem::~StoreItem(pSVar3);
              pSVar3 = pSVar3 + 0x40;
            }
            StoreItem::~StoreItem(pSVar3);
            pSVar3 = pSVar3 + 0x40;
          }
          StoreItem::~StoreItem(pSVar3);
          pSVar3 = pSVar3 + 0x40;
        }
        StoreItem::~StoreItem(pSVar3);
        pSVar3 = pSVar3 + 0x40;
      }
      pSVar8 = pSVar3 + 0x40;
      StoreItem::~StoreItem(pSVar3);
      if (pSVar8 == param_2) goto LAB_000b4fd2;
    }
    do {
      StoreItem::~StoreItem(pSVar8);
      StoreItem::~StoreItem(pSVar8 + 0x40);
      StoreItem::~StoreItem(pSVar8 + 0x80);
      StoreItem::~StoreItem(pSVar8 + 0xc0);
      StoreItem::~StoreItem(pSVar8 + 0x100);
      StoreItem::~StoreItem(pSVar8 + 0x140);
      StoreItem::~StoreItem(pSVar8 + 0x180);
      StoreItem::~StoreItem(pSVar8 + 0x1c0);
      pSVar8 = pSVar8 + 0x200;
    } while (pSVar8 != param_2);
  }
LAB_000b4fd2:
  param_2 = *(StoreItem **)this;
LAB_000b4fd4:
  if (param_2 != (StoreItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(param_2);
  }
  *(StoreItem **)(this + 4) = pSVar7;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x000a579c std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert */

/* std::vector<StorePlatform, std::allocator<StorePlatform>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<StorePlatform*, std::vector<StorePlatform,
   std::allocator<StorePlatform> > >, unsigned int, StorePlatform const&) */

void __thiscall
std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert
          (vector<StorePlatform,std::allocator<StorePlatform>> *this,undefined4 *param_2,
          uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  int local_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 3) < param_3) {
    uVar7 = *(int *)(this + 4) - *(int *)this >> 3;
    if (0x1fffffff - uVar7 < param_3) {
      FUN_000b6a28();
    }
    uVar4 = uVar7;
    if (uVar7 < param_3) {
      FUN_000b66a8();
    }
    if (uVar4 <= uVar7 + uVar4) {
      FUN_000b66b4();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xfffffff8);
  }
  local_30 = *param_4;
  FUN_001ef088(local_2c,param_4 + 1);
  puVar2 = *(undefined4 **)(this + 4);
  uVar7 = (int)puVar2 - (int)param_2 >> 3;
  if (uVar7 <= param_3) {
    iVar6 = param_3 - uVar7;
    if (iVar6 == 0) {
      puVar8 = puVar2;
    }
    else {
      uVar4 = iVar6 - 1U & 7;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_30;
        FUN_001ef088(puVar2 + 1,local_2c);
      }
      iVar3 = iVar6 + -1;
      puVar8 = puVar2 + 2;
      if (iVar3 != 0) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      if (puVar8 != (undefined4 *)0x0) {
                        *puVar8 = local_30;
                        FUN_001ef088(puVar2 + 3,local_2c);
                      }
                      iVar3 = iVar6 + -2;
                      puVar8 = puVar2 + 4;
                    }
                    if (puVar8 != (undefined4 *)0x0) {
                      *puVar8 = local_30;
                      FUN_001ef088(puVar8 + 1,local_2c);
                    }
                    iVar3 = iVar3 + -1;
                    puVar8 = puVar8 + 2;
                  }
                  if (puVar8 != (undefined4 *)0x0) {
                    *puVar8 = local_30;
                    FUN_001ef088(puVar8 + 1,local_2c);
                  }
                  iVar3 = iVar3 + -1;
                  puVar8 = puVar8 + 2;
                }
                if (puVar8 != (undefined4 *)0x0) {
                  *puVar8 = local_30;
                  FUN_001ef088(puVar8 + 1,local_2c);
                }
                iVar3 = iVar3 + -1;
                puVar8 = puVar8 + 2;
              }
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = local_30;
                FUN_001ef088(puVar8 + 1,local_2c);
              }
              iVar3 = iVar3 + -1;
              puVar8 = puVar8 + 2;
            }
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = local_30;
              FUN_001ef088(puVar8 + 1,local_2c);
            }
            iVar3 = iVar3 + -1;
            puVar8 = puVar8 + 2;
          }
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = local_30;
            FUN_001ef088(puVar8 + 1,local_2c);
          }
          iVar3 = iVar3 + -1;
          puVar8 = puVar8 + 2;
          if (iVar3 == 0) goto LAB_000b6106;
        }
        do {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = local_30;
            FUN_001ef088(puVar8 + 1,local_2c);
          }
          if (puVar8 + 2 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)&DAT_00000008;
LAB_000b607c:
            *puVar5 = local_30;
            FUN_001ef088(puVar5 + 1,local_2c);
          }
          else {
            puVar8[2] = local_30;
            FUN_001ef088(puVar8 + 3,local_2c);
            puVar5 = puVar8 + 4;
            if (puVar5 != (undefined4 *)0x0) goto LAB_000b607c;
          }
          if (puVar8 != (undefined4 *)0xffffffe8) {
            puVar8[6] = local_30;
            FUN_001ef088(puVar8 + 7,local_2c);
          }
          if (puVar8 != (undefined4 *)0xffffffe0) {
            puVar8[8] = local_30;
            FUN_001ef088(puVar8 + 9,local_2c);
          }
          if (puVar8 != (undefined4 *)0xffffffd8) {
            puVar8[10] = local_30;
            FUN_001ef088(puVar8 + 0xb,local_2c);
          }
          if (puVar8 != (undefined4 *)0xffffffd0) {
            puVar8[0xc] = local_30;
            FUN_001ef088(puVar8 + 0xd,local_2c);
          }
          if (puVar8 != (undefined4 *)0xffffffc8) {
            puVar8[0xe] = local_30;
            FUN_001ef088(puVar8 + 0xf,local_2c);
          }
          iVar3 = iVar3 + -8;
          puVar8 = puVar8 + 0x10;
        } while (iVar3 != 0);
      }
LAB_000b6106:
      puVar8 = *(undefined4 **)(this + 4);
    }
    puVar8 = puVar8 + iVar6 * 2;
    *(undefined4 **)(this + 4) = puVar8;
    if (puVar2 != param_2) {
      uVar4 = ((int)puVar2 + (-8 - (int)param_2) & 0x1fU) >> 3;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *param_2;
        FUN_001ef088(puVar8 + 1,param_2 + 1);
      }
      puVar9 = param_2 + 2;
      puVar5 = puVar8 + 2;
      if (puVar2 != puVar9) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar9;
                FUN_001ef088(puVar8 + 3,param_2 + 3);
              }
              puVar5 = puVar8 + 4;
              puVar9 = param_2 + 4;
            }
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar9;
              FUN_001ef088(puVar5 + 1,puVar9 + 1);
            }
            puVar5 = puVar5 + 2;
            puVar9 = puVar9 + 2;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar9;
            FUN_001ef088(puVar5 + 1,puVar9 + 1);
          }
          puVar9 = puVar9 + 2;
          puVar5 = puVar5 + 2;
          if (puVar2 == puVar9) goto LAB_000b620a;
        }
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar9;
            FUN_001ef088(puVar5 + 1,puVar9 + 1);
          }
          if (puVar5 + 2 != (undefined4 *)0x0) {
            puVar5[2] = puVar9[2];
            FUN_001ef088(puVar5 + 3,puVar9 + 3);
          }
          if (puVar5 != (undefined4 *)0xfffffff0) {
            puVar5[4] = puVar9[4];
            FUN_001ef088(puVar5 + 5,puVar9 + 5);
          }
          if (puVar5 != (undefined4 *)0xffffffe8) {
            puVar5[6] = puVar9[6];
            FUN_001ef088(puVar5 + 7,puVar9 + 7);
          }
          puVar9 = puVar9 + 8;
          puVar5 = puVar5 + 8;
        } while (puVar2 != puVar9);
      }
LAB_000b620a:
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar7 * 8;
      *param_2 = local_30;
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2 + 1,local_2c);
    }
    *(undefined4 **)(this + 4) = puVar8 + uVar7 * 2;
    goto LAB_000b6334;
  }
  puVar8 = puVar2 + param_3 * -2;
  if (puVar8 == puVar2) {
    puVar5 = puVar8;
  }
  else {
    uVar7 = ((int)puVar2 + (-8 - (int)puVar8) & 0x1fU) >> 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar8;
      FUN_001ef088(puVar2 + 1,puVar8 + 1);
    }
    puVar9 = puVar8 + 2;
    puVar5 = puVar2 + 2;
    if (puVar2 != puVar9) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar9;
              FUN_001ef088(puVar2 + 3,puVar8 + 3);
            }
            puVar9 = puVar8 + 4;
            puVar5 = puVar2 + 4;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar9;
            FUN_001ef088(puVar5 + 1,puVar9 + 1);
          }
          puVar9 = puVar9 + 2;
          puVar5 = puVar5 + 2;
        }
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar9;
          FUN_001ef088(puVar5 + 1,puVar9 + 1);
        }
        puVar9 = puVar9 + 2;
        puVar5 = puVar5 + 2;
        if (puVar2 == puVar9) goto LAB_000b644c;
      }
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar9;
          FUN_001ef088(puVar5 + 1,puVar9 + 1);
        }
        if (puVar5 + 2 != (undefined4 *)0x0) {
          puVar5[2] = puVar9[2];
          FUN_001ef088(puVar5 + 3,puVar9 + 3);
        }
        if (puVar5 != (undefined4 *)0xfffffff0) {
          puVar5[4] = puVar9[4];
          FUN_001ef088(puVar5 + 5,puVar9 + 5);
        }
        if (puVar5 != (undefined4 *)0xffffffe8) {
          puVar5[6] = puVar9[6];
          FUN_001ef088(puVar5 + 7,puVar9 + 7);
        }
        puVar9 = puVar9 + 8;
        puVar5 = puVar5 + 8;
      } while (puVar2 != puVar9);
    }
LAB_000b644c:
    puVar5 = *(undefined4 **)(this + 4);
  }
  iVar6 = (int)puVar8 - (int)param_2 >> 3;
  *(undefined4 **)(this + 4) = puVar5 + param_3 * 2;
  if (0 < iVar6) {
    uVar1 = puVar8[-2];
    puVar2[-2] = uVar1;
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(puVar2 + -1,puVar8 + -1,uVar1,iVar6 - 1U & 3);
  }
  if (param_2 + param_3 * 2 != param_2) {
    *param_2 = local_30;
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2 + 1,local_2c,
                 ((int)(param_2 + param_3 * 2) + (-8 - (int)param_2)) * 0x4000000);
  }
LAB_000b6334:
  if (((undefined4 *)(local_2c[0] + -0xc) != &DAT_0024ba20) &&
     (iVar6 = FUN_001fc7b0(local_2c[0] + -4,0xffffffff), iVar6 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_2c[0] + -0xc),auStack_34);
  }
  return;
}



/* 0x000a6a48 StoreItem::read<FS::ReaderFile> */

/* void StoreItem::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall StoreItem::read<FS::ReaderFile>(StoreItem *this,ReaderFile *param_1)

{
  StoreItem *pSVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  StoreItem *this_00;
  StoreItem *this_01;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_70 [4];
  uint local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_50;
  
  readString((string *)this,(Reader *)param_1);
  readString((string *)(this + 4),(Reader *)param_1);
  readString((string *)(this + 8),(Reader *)param_1);
  readString((string *)(this + 0xc),(Reader *)param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0x10,8);
  readString((string *)(this + 0x18),(Reader *)param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0x1c,0xc);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_6c,4);
  uVar7 = local_6c;
  memset((StoreItem *)&local_68,0,0x40);
  pSVar1 = *(StoreItem **)(this + 0x2c);
  local_68 = &DAT_0024ba2c;
  local_64 = &DAT_0024ba2c;
  local_60 = &DAT_0024ba2c;
  local_5c = &DAT_0024ba2c;
  local_50 = &DAT_0024ba2c;
  uVar6 = (int)pSVar1 - *(int *)(this + 0x28) >> 6;
  if (uVar6 < uVar7) {
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
              ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x28),pSVar1,uVar7 - uVar6,
               (StoreItem *)&local_68);
  }
  else if (uVar7 < uVar6) {
    this_00 = (StoreItem *)(*(int *)(this + 0x28) + uVar7 * 0x40);
    if (pSVar1 != this_00) {
      uVar7 = ((uint)(pSVar1 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
      ~StoreItem(this_00);
      this_01 = this_00 + 0x40;
      if (pSVar1 != this_01) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      ~StoreItem(this_01);
                      this_01 = this_00 + 0x80;
                    }
                    ~StoreItem(this_01);
                    this_01 = this_01 + 0x40;
                  }
                  ~StoreItem(this_01);
                  this_01 = this_01 + 0x40;
                }
                ~StoreItem(this_01);
                this_01 = this_01 + 0x40;
              }
              ~StoreItem(this_01);
              this_01 = this_01 + 0x40;
            }
            ~StoreItem(this_01);
            this_01 = this_01 + 0x40;
          }
          ~StoreItem(this_01);
          this_01 = this_01 + 0x40;
          if (pSVar1 == this_01) goto LAB_000b6bae;
        }
        do {
          ~StoreItem(this_01);
          ~StoreItem(this_01 + 0x40);
          ~StoreItem(this_01 + 0x80);
          ~StoreItem(this_01 + 0xc0);
          ~StoreItem(this_01 + 0x100);
          ~StoreItem(this_01 + 0x140);
          ~StoreItem(this_01 + 0x180);
          ~StoreItem(this_01 + 0x1c0);
          this_01 = this_01 + 0x200;
        } while (pSVar1 != this_01);
      }
    }
LAB_000b6bae:
    *(StoreItem **)(this + 0x2c) = this_00;
  }
  ~StoreItem((StoreItem *)&local_68);
  uVar7 = 0;
  if (local_6c != 0) {
    do {
      read<FS::ReaderFile>((StoreItem *)(*(int *)(this + 0x28) + uVar7 * 0x40),param_1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_6c);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_6c,4);
  iVar2 = *(int *)(this + 0x38);
  local_68 = (undefined1 *)0x0;
  local_64 = &DAT_0024ba2c;
  uVar7 = iVar2 - *(int *)(this + 0x34) >> 3;
  if (uVar7 < local_6c) {
    std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert
              ((vector<StorePlatform,std::allocator<StorePlatform>> *)(this + 0x34),iVar2,
               local_6c - uVar7,(StoreItem *)&local_68);
    goto LAB_000b6dc0;
  }
  if (uVar7 <= local_6c) goto LAB_000b6dc0;
  iVar8 = *(int *)(this + 0x34) + local_6c * 8;
  if (iVar2 != iVar8) {
    piVar3 = (int *)(iVar8 + 4);
    uVar7 = ((iVar2 - iVar8) - 8U & 0x3f) >> 3;
    puVar9 = (undefined4 *)(*piVar3 + -0xc);
    if ((puVar9 != &DAT_0024ba20) && (iVar5 = FUN_001fc7b0(*piVar3 + -4,0xffffffff), iVar5 < 1)) {
      FUN_001ee4cc(puVar9,auStack_70);
    }
    iVar5 = iVar8 + 8;
    if (iVar2 != iVar5) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    iVar5 = *(int *)((int)piVar3 + (iVar5 - iVar8));
                    puVar9 = (undefined4 *)(iVar5 + -0xc);
                    if ((puVar9 != &DAT_0024ba20) &&
                       (iVar5 = FUN_001fc7b0(iVar5 + -4,0xffffffff), iVar5 < 1)) {
                      FUN_001ee4cc(puVar9,auStack_70);
                    }
                    iVar5 = iVar8 + 0x10;
                  }
                  iVar4 = *(int *)((int)piVar3 + (iVar5 - iVar8));
                  puVar9 = (undefined4 *)(iVar4 + -0xc);
                  if ((puVar9 != &DAT_0024ba20) &&
                     (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
                    FUN_001ee4cc(puVar9,auStack_70);
                  }
                  iVar5 = iVar5 + 8;
                }
                iVar4 = *(int *)((int)piVar3 + (iVar5 - iVar8));
                puVar9 = (undefined4 *)(iVar4 + -0xc);
                if ((puVar9 != &DAT_0024ba20) &&
                   (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
                  FUN_001ee4cc(puVar9,auStack_70);
                }
                iVar5 = iVar5 + 8;
              }
              iVar4 = *(int *)((int)piVar3 + (iVar5 - iVar8));
              puVar9 = (undefined4 *)(iVar4 + -0xc);
              if ((puVar9 != &DAT_0024ba20) &&
                 (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
                FUN_001ee4cc(puVar9,auStack_70);
              }
              iVar5 = iVar5 + 8;
            }
            iVar4 = *(int *)((int)piVar3 + (iVar5 - iVar8));
            puVar9 = (undefined4 *)(iVar4 + -0xc);
            if ((puVar9 != &DAT_0024ba20) &&
               (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
              FUN_001ee4cc(puVar9,auStack_70);
            }
            iVar5 = iVar5 + 8;
          }
          iVar4 = *(int *)((int)piVar3 + (iVar5 - iVar8));
          puVar9 = (undefined4 *)(iVar4 + -0xc);
          if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1))
          {
            FUN_001ee4cc(puVar9,auStack_70);
          }
          iVar5 = iVar5 + 8;
        }
        iVar4 = *(int *)((int)piVar3 + (iVar5 - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar5 = iVar5 + 8;
        if (iVar2 == iVar5) goto LAB_000b6dbc;
      }
      do {
        iVar4 = *(int *)((int)piVar3 + (iVar5 - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar4 = *(int *)((int)piVar3 + ((iVar5 + 8) - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar4 = *(int *)((int)piVar3 + ((iVar5 + 0x10) - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar4 = *(int *)((int)piVar3 + ((iVar5 + 0x18) - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar4 = *(int *)((int)piVar3 + ((iVar5 + 0x20) - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar4 = *(int *)((int)piVar3 + ((iVar5 + 0x28) - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar4 = *(int *)((int)piVar3 + ((iVar5 + 0x30) - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar4 = *(int *)((int)piVar3 + ((iVar5 + 0x38) - iVar8));
        puVar9 = (undefined4 *)(iVar4 + -0xc);
        if ((puVar9 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(iVar4 + -4,0xffffffff), iVar4 < 1)) {
          FUN_001ee4cc(puVar9,auStack_70);
        }
        iVar5 = iVar5 + 0x40;
      } while (iVar2 != iVar5);
    }
  }
LAB_000b6dbc:
  *(int *)(this + 0x38) = iVar8;
LAB_000b6dc0:
  puVar9 = (undefined4 *)(local_64 + -0xc);
  if ((puVar9 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(local_64 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar9,auStack_70);
  }
  uVar7 = 0;
  if (local_6c != 0) {
    do {
      iVar2 = *(int *)(this + 0x34) + uVar7 * 8;
      (**(code **)(*(int *)param_1 + 0x28))(param_1,iVar2,4);
      readString((string *)(iVar2 + 4),(Reader *)param_1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_6c);
  }
  return;
}



/* 0x000a7004 ItemGroup::read<FS::ReaderFile> */

/* void ItemGroup::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall ItemGroup::read<FS::ReaderFile>(ItemGroup *this,ReaderFile *param_1)

{
  uint uVar1;
  int iVar2;
  StoreItem *pSVar3;
  StoreItem *this_00;
  StoreItem *this_01;
  uint uVar4;
  uint local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_48;
  
  readString((string *)this,(Reader *)param_1);
  readString((string *)(this + 4),(Reader *)param_1);
  readString((string *)(this + 8),(Reader *)param_1);
  readString((string *)(this + 0xc),(Reader *)param_1);
  readString((string *)(this + 0x10),(Reader *)param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_64,4);
  uVar4 = local_64;
  memset((StoreItem *)&local_60,0,0x40);
  local_60 = &DAT_0024ba2c;
  local_5c = &DAT_0024ba2c;
  local_58 = &DAT_0024ba2c;
  local_54 = &DAT_0024ba2c;
  local_48 = &DAT_0024ba2c;
  pSVar3 = *(StoreItem **)(this + 0x18);
  uVar1 = (int)pSVar3 - *(int *)(this + 0x14) >> 6;
  if (uVar1 < uVar4) {
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
              ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x14),pSVar3,uVar4 - uVar1,
               (StoreItem *)&local_60);
    goto LAB_000b714a;
  }
  if (uVar1 <= uVar4) goto LAB_000b714a;
  this_00 = (StoreItem *)(*(int *)(this + 0x14) + uVar4 * 0x40);
  if (pSVar3 != this_00) {
    uVar4 = ((uint)(pSVar3 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
    StoreItem::~StoreItem(this_00);
    this_01 = this_00 + 0x40;
    if (pSVar3 != this_01) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    StoreItem::~StoreItem(this_01);
                    this_01 = this_00 + 0x80;
                  }
                  StoreItem::~StoreItem(this_01);
                  this_01 = this_01 + 0x40;
                }
                StoreItem::~StoreItem(this_01);
                this_01 = this_01 + 0x40;
              }
              StoreItem::~StoreItem(this_01);
              this_01 = this_01 + 0x40;
            }
            StoreItem::~StoreItem(this_01);
            this_01 = this_01 + 0x40;
          }
          StoreItem::~StoreItem(this_01);
          this_01 = this_01 + 0x40;
        }
        StoreItem::~StoreItem(this_01);
        this_01 = this_01 + 0x40;
        if (pSVar3 == this_01) goto LAB_000b7146;
      }
      do {
        StoreItem::~StoreItem(this_01);
        StoreItem::~StoreItem(this_01 + 0x40);
        StoreItem::~StoreItem(this_01 + 0x80);
        StoreItem::~StoreItem(this_01 + 0xc0);
        StoreItem::~StoreItem(this_01 + 0x100);
        StoreItem::~StoreItem(this_01 + 0x140);
        StoreItem::~StoreItem(this_01 + 0x180);
        StoreItem::~StoreItem(this_01 + 0x1c0);
        this_01 = this_01 + 0x200;
      } while (pSVar3 != this_01);
    }
  }
LAB_000b7146:
  *(StoreItem **)(this + 0x18) = this_00;
LAB_000b714a:
  StoreItem::~StoreItem((StoreItem *)&local_60);
  uVar4 = 0;
  if (local_64 != 0) {
    do {
      iVar2 = uVar4 * 0x40;
      uVar4 = uVar4 + 1;
      StoreItem::read<FS::ReaderFile>((StoreItem *)(*(int *)(this + 0x14) + iVar2),param_1);
    } while (uVar4 < local_64);
  }
  return;
}



/* 0x000a7194 std::__uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*> */

/* VirtualCurrency* std::__uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,
   VirtualCurrency*>(VirtualCurrency*, VirtualCurrency*, VirtualCurrency*) */

VirtualCurrency *
std::__uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
          (VirtualCurrency *param_1,VirtualCurrency *param_2,VirtualCurrency *param_3)

{
  uint uVar1;
  VirtualCurrency *pVVar2;
  VirtualCurrency *pVVar3;
  VirtualCurrency *pVVar4;
  VirtualCurrency *pVVar5;
  
  if (param_1 == param_2) {
    pVVar2 = param_3;
  }
  else {
    uVar1 = ((uint)(param_2 + (-0x10 - (int)param_1)) & 0x3f) >> 4;
    if (param_3 != (VirtualCurrency *)0x0) {
      FUN_001ef088(param_3,param_1);
      FUN_001ef088(param_3 + 4,param_1 + 4);
      FUN_001ef088(param_3 + 8,param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    pVVar5 = param_1 + 0x10;
    pVVar2 = param_3 + 0x10;
    pVVar4 = param_3 + 0x18;
    pVVar3 = param_1 + 0x18;
    if (param_2 != pVVar5) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (pVVar2 != (VirtualCurrency *)0x0) {
              FUN_001ef088(pVVar2,pVVar5);
              FUN_001ef088(param_3 + 0x14,param_1 + 0x14);
              FUN_001ef088(pVVar4,pVVar3);
              *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
            }
            pVVar5 = param_1 + 0x20;
            pVVar2 = param_3 + 0x20;
            pVVar4 = param_3 + 0x28;
            pVVar3 = param_1 + 0x28;
          }
          if (pVVar2 != (VirtualCurrency *)0x0) {
            FUN_001ef088(pVVar2,pVVar5);
            FUN_001ef088(pVVar2 + 4,pVVar5 + 4);
            FUN_001ef088(pVVar4,pVVar3);
            *(undefined4 *)(pVVar4 + 4) = *(undefined4 *)(pVVar3 + 4);
          }
          pVVar5 = pVVar5 + 0x10;
          pVVar2 = pVVar2 + 0x10;
          pVVar4 = pVVar4 + 0x10;
          pVVar3 = pVVar3 + 0x10;
        }
        if (pVVar2 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar2,pVVar5);
          FUN_001ef088(pVVar2 + 4,pVVar5 + 4);
          FUN_001ef088(pVVar4,pVVar3);
          *(undefined4 *)(pVVar4 + 4) = *(undefined4 *)(pVVar3 + 4);
        }
        pVVar5 = pVVar5 + 0x10;
        pVVar2 = pVVar2 + 0x10;
        pVVar4 = pVVar4 + 0x10;
        pVVar3 = pVVar3 + 0x10;
        if (param_2 == pVVar5) {
          return pVVar2;
        }
      }
      do {
        if (pVVar2 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar2,pVVar5);
          FUN_001ef088(pVVar2 + 4,pVVar5 + 4);
          FUN_001ef088(pVVar4,pVVar3);
          *(undefined4 *)(pVVar4 + 4) = *(undefined4 *)(pVVar3 + 4);
        }
        if (pVVar2 + 0x10 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar2 + 0x10,pVVar5 + 0x10);
          FUN_001ef088(pVVar2 + 0x14,pVVar5 + 0x14);
          FUN_001ef088(pVVar4 + 0x10,pVVar3 + 0x10);
          *(undefined4 *)(pVVar4 + 0x14) = *(undefined4 *)(pVVar3 + 0x14);
        }
        if (pVVar2 + 0x20 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar2 + 0x20,pVVar5 + 0x20);
          FUN_001ef088(pVVar2 + 0x24,pVVar5 + 0x24);
          FUN_001ef088(pVVar4 + 0x20,pVVar3 + 0x20);
          *(undefined4 *)(pVVar4 + 0x24) = *(undefined4 *)(pVVar3 + 0x24);
        }
        if (pVVar2 + 0x30 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar2 + 0x30,pVVar5 + 0x30);
          FUN_001ef088(pVVar2 + 0x34,pVVar5 + 0x34);
          FUN_001ef088(pVVar4 + 0x30,pVVar3 + 0x30);
          *(undefined4 *)(pVVar4 + 0x34) = *(undefined4 *)(pVVar3 + 0x34);
        }
        pVVar5 = pVVar5 + 0x40;
        pVVar2 = pVVar2 + 0x40;
        pVVar4 = pVVar4 + 0x40;
        pVVar3 = pVVar3 + 0x40;
      } while (param_2 != pVVar5);
    }
  }
  return pVVar2;
}



/* 0x000a7454 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux */

/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<VirtualCurrency*, std::vector<VirtualCurrency,
   std::allocator<VirtualCurrency> > >, VirtualCurrency const&) */

void __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this,VirtualCurrency *param_2,
          int param_3)

{
  uint uVar1;
  VirtualCurrency *pVVar2;
  uint uVar3;
  int iVar4;
  VirtualCurrency *pVVar5;
  VirtualCurrency *this_00;
  VirtualCurrency *this_01;
  VirtualCurrency *pVVar6;
  int iVar7;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  iVar4 = *(int *)(this + 4);
  if (iVar4 != *(int *)(this + 8)) {
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_001ef088(iVar4,iVar4 + -0x10);
      FUN_001ef088(iVar4 + 4,iVar4 + -0xc);
      FUN_001ef088(iVar4 + 8,iVar4 + -8);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + -4);
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 0x10;
    FUN_001ef088(auStack_38,param_3);
    FUN_001ef088(auStack_34,param_3 + 4);
    FUN_001ef088(auStack_30,param_3 + 8);
    local_2c = *(undefined4 *)(param_3 + 0xc);
    iVar4 = *(int *)(this + 4) + -0x20;
    iVar7 = iVar4 - (int)param_2 >> 4;
    if (iVar7 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,auStack_38);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(iVar4,*(int *)(this + 4) + -0x30,iVar7 - 1U & 3);
  }
  uVar1 = iVar4 - *(int *)this >> 4;
  if (uVar1 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = uVar1 * 2;
    if ((uVar3 < uVar1) || (0xfffffff < uVar3)) {
      uVar3 = 0xfffffff0;
      goto LAB_000b76aa;
    }
    if (uVar3 == 0) {
      iVar4 = ((int)param_2 - *(int *)this >> 4) * 0x10;
      if (iVar4 != 0) {
        FUN_001ef088(iVar4,param_3);
        FUN_001ef088(iVar4 + 4,param_3 + 4);
        FUN_001ef088(iVar4 + 8,param_3 + 8);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      }
      pVVar2 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                         (*(VirtualCurrency **)this,param_2,(VirtualCurrency *)0x0);
      pVVar2 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                         (param_2,*(VirtualCurrency **)(this + 4),pVVar2 + 0x10);
      pVVar5 = *(VirtualCurrency **)this;
      pVVar6 = *(VirtualCurrency **)(this + 4);
      if (pVVar5 == pVVar6) goto LAB_000b77b4;
      uVar1 = ((uint)(pVVar6 + (-0x10 - (int)pVVar5)) & 0x7f) >> 4;
      this_00 = pVVar5 + 0x10;
      VirtualCurrency::~VirtualCurrency(pVVar5);
      if (pVVar6 != this_00) {
        this_01 = this_00;
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      VirtualCurrency::~VirtualCurrency(this_00);
                      this_00 = pVVar5 + 0x20;
                    }
                    VirtualCurrency::~VirtualCurrency(this_00);
                    this_00 = this_00 + 0x10;
                  }
                  VirtualCurrency::~VirtualCurrency(this_00);
                  this_00 = this_00 + 0x10;
                }
                VirtualCurrency::~VirtualCurrency(this_00);
                this_00 = this_00 + 0x10;
              }
              VirtualCurrency::~VirtualCurrency(this_00);
              this_00 = this_00 + 0x10;
            }
            VirtualCurrency::~VirtualCurrency(this_00);
            this_00 = this_00 + 0x10;
          }
          this_01 = this_00 + 0x10;
          VirtualCurrency::~VirtualCurrency(this_00);
          if (pVVar6 == this_01) goto LAB_000b77b2;
        }
        do {
          VirtualCurrency::~VirtualCurrency(this_01);
          VirtualCurrency::~VirtualCurrency(this_01 + 0x10);
          VirtualCurrency::~VirtualCurrency(this_01 + 0x20);
          VirtualCurrency::~VirtualCurrency(this_01 + 0x30);
          VirtualCurrency::~VirtualCurrency(this_01 + 0x40);
          VirtualCurrency::~VirtualCurrency(this_01 + 0x50);
          VirtualCurrency::~VirtualCurrency(this_01 + 0x60);
          pVVar5 = this_01 + 0x70;
          this_01 = this_01 + 0x80;
          VirtualCurrency::~VirtualCurrency(pVVar5);
        } while (pVVar6 != this_01);
      }
LAB_000b77b2:
      pVVar5 = *(VirtualCurrency **)this;
LAB_000b77b4:
      if (pVVar5 != (VirtualCurrency *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pVVar5);
      }
      *(undefined4 *)this = 0;
      *(VirtualCurrency **)(this + 4) = pVVar2;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
  }
  uVar3 = uVar3 << 4;
LAB_000b76aa:
                    /* WARNING: Subroutine does not return */
  operator_new(uVar3);
}



/* 0x000a7960 store::StoreInventory::AddCurrency */

/* store::StoreInventory::AddCurrency(VirtualCurrency const&) */

void __thiscall store::StoreInventory::AddCurrency(StoreInventory *this,VirtualCurrency *param_1)

{
  int iVar1;
  
  getCurrencyInternal(this,(string *)param_1);
  iVar1 = *(int *)(this + 8);
  if (iVar1 == *(int *)(this + 0xc)) {
    std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux
              ((vector<VirtualCurrency,std::allocator<VirtualCurrency>> *)(this + 4),iVar1,param_1);
  }
  else {
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_001ef088(iVar1,param_1);
      FUN_001ef088(iVar1 + 4,param_1 + 4);
      FUN_001ef088(iVar1 + 8,param_1 + 8);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      iVar1 = *(int *)(this + 8);
    }
    *(int *)(this + 8) = iVar1 + 0x10;
  }
  return;
}



/* 0x000a79d0 std::__uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*, unsigned int,
   VirtualCurrency>(VirtualCurrency*, unsigned int, VirtualCurrency const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency>
               (VirtualCurrency *param_1,uint param_2,VirtualCurrency *param_3)

{
  VirtualCurrency *pVVar1;
  VirtualCurrency *pVVar2;
  VirtualCurrency *pVVar3;
  VirtualCurrency *pVVar4;
  uint uVar5;
  int iVar6;
  
  if (param_2 != 0) {
    pVVar2 = param_3 + 4;
    pVVar1 = param_3 + 8;
    uVar5 = param_2 - 1 & 3;
    if (param_1 != (VirtualCurrency *)0x0) {
      FUN_001ef088(param_1,param_3);
      FUN_001ef088(param_1 + 4,pVVar2);
      FUN_001ef088(param_1 + 8,pVVar1);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    iVar6 = param_2 - 1;
    pVVar3 = param_1 + 0x10;
    pVVar4 = param_1 + 0x18;
    if (iVar6 != 0) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (pVVar3 != (VirtualCurrency *)0x0) {
              FUN_001ef088(pVVar3,param_3);
              FUN_001ef088(param_1 + 0x14,pVVar2);
              FUN_001ef088(pVVar4,pVVar1);
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0xc);
            }
            iVar6 = param_2 - 2;
            pVVar3 = param_1 + 0x20;
            pVVar4 = param_1 + 0x28;
          }
          if (pVVar3 != (VirtualCurrency *)0x0) {
            FUN_001ef088(pVVar3,param_3);
            FUN_001ef088(pVVar3 + 4,pVVar2);
            FUN_001ef088(pVVar4,pVVar1);
            *(undefined4 *)(pVVar4 + 4) = *(undefined4 *)(param_3 + 0xc);
          }
          iVar6 = iVar6 + -1;
          pVVar3 = pVVar3 + 0x10;
          pVVar4 = pVVar4 + 0x10;
        }
        if (pVVar3 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar3,param_3);
          FUN_001ef088(pVVar3 + 4,pVVar2);
          FUN_001ef088(pVVar4,pVVar1);
          *(undefined4 *)(pVVar4 + 4) = *(undefined4 *)(param_3 + 0xc);
        }
        iVar6 = iVar6 + -1;
        pVVar3 = pVVar3 + 0x10;
        pVVar4 = pVVar4 + 0x10;
        if (iVar6 == 0) {
          return;
        }
      }
      do {
        if (pVVar3 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar3,param_3);
          FUN_001ef088(pVVar3 + 4,pVVar2);
          FUN_001ef088(pVVar4,pVVar1);
          *(undefined4 *)(pVVar4 + 4) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pVVar3 + 0x10 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar3 + 0x10,param_3);
          FUN_001ef088(pVVar3 + 0x14,pVVar2);
          FUN_001ef088(pVVar4 + 0x10,pVVar1);
          *(undefined4 *)(pVVar4 + 0x14) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pVVar3 + 0x20 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar3 + 0x20,param_3);
          FUN_001ef088(pVVar3 + 0x24,pVVar2);
          FUN_001ef088(pVVar4 + 0x20,pVVar1);
          *(undefined4 *)(pVVar4 + 0x24) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pVVar3 + 0x30 != (VirtualCurrency *)0x0) {
          FUN_001ef088(pVVar3 + 0x30,param_3);
          FUN_001ef088(pVVar3 + 0x34,pVVar2);
          FUN_001ef088(pVVar4 + 0x30,pVVar1);
          *(undefined4 *)(pVVar4 + 0x34) = *(undefined4 *)(param_3 + 0xc);
        }
        iVar6 = iVar6 + -4;
        pVVar3 = pVVar3 + 0x40;
        pVVar4 = pVVar4 + 0x40;
      } while (iVar6 != 0);
    }
  }
  return;
}



/* 0x000a7c78 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert */

/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<VirtualCurrency*, std::vector<VirtualCurrency,
   std::allocator<VirtualCurrency> > >, unsigned int, VirtualCurrency const&) */

void __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this,VirtualCurrency *param_2,
          uint param_3,VirtualCurrency *param_4)

{
  VirtualCurrency *pVVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  VirtualCurrency *pVVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  VirtualCurrency aVStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4)) {
    FUN_001ef088(aVStack_38,param_4);
    FUN_001ef088(auStack_34,param_4 + 4);
    FUN_001ef088(auStack_30,param_4 + 8);
    local_2c = *(undefined4 *)(param_4 + 0xc);
    pVVar1 = *(VirtualCurrency **)(this + 4);
    uVar6 = (int)pVVar1 - (int)param_2 >> 4;
    if (param_3 < uVar6) {
      pVVar5 = pVVar1 + param_3 * -0x10;
      __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                (pVVar5,pVVar1,pVVar1);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
      if (0 < (int)pVVar5 - (int)param_2 >> 4) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pVVar1 + -0x10,pVVar5 + -0x10);
      }
      if (param_2 + param_3 * 0x10 != param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,aVStack_38,param_2,
                     (int)(param_2 + param_3 * 0x10 + (-0x10 - (int)param_2)) * 0x4000000);
      }
    }
    else {
      __uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency>
                (pVVar1,param_3 - uVar6,aVStack_38);
      pVVar5 = (VirtualCurrency *)(*(int *)(this + 4) + (param_3 - uVar6) * 0x10);
      *(VirtualCurrency **)(this + 4) = pVVar5;
      __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                (param_2,pVVar1,pVVar5);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar6 * 0x10;
      if (pVVar1 != param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,aVStack_38,((uint)(pVVar1 + (-0x10 - (int)param_2)) & 0x3f) >> 4);
      }
    }
    VirtualCurrency::~VirtualCurrency(aVStack_38);
    return;
  }
  iVar10 = *(int *)this;
  uVar6 = *(int *)(this + 4) - iVar10 >> 4;
  if (0xfffffff - uVar6 < param_3) {
    FUN_000b87a2();
  }
  if (uVar6 < param_3) {
    uVar9 = param_3 + uVar6;
  }
  else {
    uVar9 = uVar6 * 2;
  }
  if ((uVar9 < uVar6) || (0xfffffff < uVar9)) {
    uVar9 = 0xfffffff0;
LAB_000b7ebe:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar9);
  }
  if (uVar9 != 0) {
    uVar9 = uVar9 << 4;
    goto LAB_000b7ebe;
  }
  __uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency>
            ((VirtualCurrency *)(((int)param_2 - iVar10 >> 4) * 0x10),param_3,param_4);
  pVVar1 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                     (*(VirtualCurrency **)this,param_2,(VirtualCurrency *)0x0);
  pVVar1 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                     (param_2,*(VirtualCurrency **)(this + 4),pVVar1 + param_3 * 0x10);
  piVar7 = *(int **)(this + 4);
  piVar11 = *(int **)this;
  if (piVar11 == piVar7) goto LAB_000b811a;
  piVar4 = piVar11 + 2;
  uVar6 = ((int)piVar7 + (-0x10 - (int)piVar11) & 0x3fU) >> 4;
  puVar3 = (undefined4 *)(*piVar4 + -0xc);
  piVar12 = piVar11 + 1;
  if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar10 < 1)) {
    FUN_001ee4cc(puVar3,aVStack_38);
  }
  if ((undefined1 *)*piVar12 != &DAT_0024ba2c) {
                    /* WARNING: Subroutine does not return */
    FUN_000b874c();
  }
  if ((undefined1 *)*piVar11 != &DAT_0024ba2c) {
                    /* WARNING: Subroutine does not return */
    FUN_000b876a();
  }
  piVar8 = piVar11 + 4;
  if (piVar7 != piVar8) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar4);
          puVar3 = (undefined4 *)(iVar10 + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1)) {
            FUN_001ee4cc(puVar3,aVStack_38);
          }
          iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar12);
          puVar3 = (undefined4 *)(iVar10 + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1)) {
            FUN_001ee4cc(puVar3,aVStack_38);
          }
          puVar3 = (undefined4 *)(*piVar8 + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar10 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar10 < 1)) {
            FUN_001ee4cc(puVar3,aVStack_38);
          }
          piVar8 = piVar11 + 8;
        }
        iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar4);
        puVar3 = (undefined4 *)(iVar10 + -0xc);
        if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1)
           ) {
          FUN_001ee4cc(puVar3,aVStack_38);
        }
        iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar12);
        puVar3 = (undefined4 *)(iVar10 + -0xc);
        if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1)
           ) {
          FUN_001ee4cc(puVar3,aVStack_38);
        }
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if ((puVar3 != &DAT_0024ba20) &&
           (iVar10 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar10 < 1)) {
          FUN_001ee4cc(puVar3,aVStack_38);
        }
        piVar8 = piVar8 + 4;
      }
      iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar4);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar12);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      puVar3 = (undefined4 *)(*piVar8 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      piVar8 = piVar8 + 4;
      if (piVar7 == piVar8) goto LAB_000b8116;
    }
    do {
      iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar4);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar10 = *(int *)(((int)piVar8 - (int)piVar11) + (int)piVar12);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      puVar3 = (undefined4 *)(*piVar8 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar10 = (int)(piVar8 + 4) - (int)piVar11;
      iVar2 = *(int *)(iVar10 + (int)piVar4);
      puVar3 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar10 = *(int *)(iVar10 + (int)piVar12);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar10 = piVar8[4];
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar2 = (int)piVar8 + (0x20 - (int)piVar11);
      iVar10 = *(int *)(iVar2 + (int)piVar4);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar10 = *(int *)(iVar2 + (int)piVar12);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      puVar3 = (undefined4 *)(piVar8[8] + -0xc);
      if ((puVar3 != &DAT_0024ba20) &&
         (iVar10 = FUN_001fc7b0(piVar8[8] + -4,0xffffffff), iVar10 < 1)) {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar2 = (int)piVar8 + (0x30 - (int)piVar11);
      iVar10 = *(int *)(iVar2 + (int)piVar4);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      iVar10 = *(int *)(iVar2 + (int)piVar12);
      puVar3 = (undefined4 *)(iVar10 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar10 = FUN_001fc7b0(iVar10 + -4,0xffffffff), iVar10 < 1))
      {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      puVar3 = (undefined4 *)(piVar8[0xc] + -0xc);
      if ((puVar3 != &DAT_0024ba20) &&
         (iVar10 = FUN_001fc7b0(piVar8[0xc] + -4,0xffffffff), iVar10 < 1)) {
        FUN_001ee4cc(puVar3,aVStack_38);
      }
      piVar8 = piVar8 + 0x10;
    } while (piVar7 != piVar8);
  }
LAB_000b8116:
  piVar11 = *(int **)this;
LAB_000b811a:
  if (piVar11 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar11);
  }
  *(undefined4 *)this = 0;
  *(VirtualCurrency **)(this + 4) = pVVar1;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x000a87e8 StoreData::read<FS::ReaderFile> */

/* void StoreData::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall StoreData::read<FS::ReaderFile>(StoreData *this,ReaderFile *param_1)

{
  VirtualCurrency *this_00;
  ItemGroup *this_01;
  VirtualCurrency *pVVar1;
  uint uVar2;
  ItemGroup *pIVar3;
  VirtualCurrency *pVVar4;
  VirtualCurrency *this_02;
  string *psVar5;
  ItemGroup *this_03;
  uint local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  readString((string *)this,(Reader *)param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_4c,4);
  local_3c = (undefined1 *)0x0;
  pVVar1 = *(VirtualCurrency **)(this + 8);
  local_48 = &DAT_0024ba2c;
  local_44 = &DAT_0024ba2c;
  local_40 = &DAT_0024ba2c;
  uVar2 = (int)pVVar1 - *(int *)(this + 4) >> 4;
  if (uVar2 < local_4c) {
    std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert
              ((vector<VirtualCurrency,std::allocator<VirtualCurrency>> *)(this + 4),pVVar1,
               local_4c - uVar2,(VirtualCurrency *)&local_48);
  }
  else if (local_4c < uVar2) {
    this_00 = (VirtualCurrency *)(*(int *)(this + 4) + local_4c * 0x10);
    if (pVVar1 != this_00) {
      uVar2 = ((uint)(pVVar1 + (-0x10 - (int)this_00)) & 0x7f) >> 4;
      pVVar4 = this_00 + 0x10;
      VirtualCurrency::~VirtualCurrency(this_00);
      if (pVVar1 != pVVar4) {
        this_02 = pVVar4;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      VirtualCurrency::~VirtualCurrency(pVVar4);
                      pVVar4 = this_00 + 0x20;
                    }
                    VirtualCurrency::~VirtualCurrency(pVVar4);
                    pVVar4 = pVVar4 + 0x10;
                  }
                  VirtualCurrency::~VirtualCurrency(pVVar4);
                  pVVar4 = pVVar4 + 0x10;
                }
                VirtualCurrency::~VirtualCurrency(pVVar4);
                pVVar4 = pVVar4 + 0x10;
              }
              VirtualCurrency::~VirtualCurrency(pVVar4);
              pVVar4 = pVVar4 + 0x10;
            }
            VirtualCurrency::~VirtualCurrency(pVVar4);
            pVVar4 = pVVar4 + 0x10;
          }
          this_02 = pVVar4 + 0x10;
          VirtualCurrency::~VirtualCurrency(pVVar4);
          if (pVVar1 == this_02) goto LAB_000b88fe;
        }
        do {
          VirtualCurrency::~VirtualCurrency(this_02);
          VirtualCurrency::~VirtualCurrency(this_02 + 0x10);
          VirtualCurrency::~VirtualCurrency(this_02 + 0x20);
          VirtualCurrency::~VirtualCurrency(this_02 + 0x30);
          VirtualCurrency::~VirtualCurrency(this_02 + 0x40);
          VirtualCurrency::~VirtualCurrency(this_02 + 0x50);
          VirtualCurrency::~VirtualCurrency(this_02 + 0x60);
          pVVar4 = this_02 + 0x70;
          this_02 = this_02 + 0x80;
          VirtualCurrency::~VirtualCurrency(pVVar4);
        } while (pVVar1 != this_02);
      }
    }
LAB_000b88fe:
    *(VirtualCurrency **)(this + 8) = this_00;
  }
  VirtualCurrency::~VirtualCurrency((VirtualCurrency *)&local_48);
  uVar2 = 0;
  if (local_4c != 0) {
    do {
      psVar5 = (string *)(*(int *)(this + 4) + uVar2 * 0x10);
      readString(psVar5,(Reader *)param_1);
      readString(psVar5 + 4,(Reader *)param_1);
      readString(psVar5 + 8,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0xc,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_4c);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_4c,4);
  pIVar3 = *(ItemGroup **)(this + 0x14);
  local_48 = &DAT_0024ba2c;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  uVar2 = (int)pIVar3 - *(int *)(this + 0x10) >> 5;
  local_44 = local_48;
  local_40 = local_48;
  local_3c = local_48;
  local_38 = local_48;
  if (uVar2 < local_4c) {
    std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert
              ((vector<ItemGroup,std::allocator<ItemGroup>> *)(this + 0x10),pIVar3,local_4c - uVar2,
               (VirtualCurrency *)&local_48);
    goto LAB_000b8a46;
  }
  if (uVar2 <= local_4c) goto LAB_000b8a46;
  this_01 = (ItemGroup *)(*(int *)(this + 0x10) + local_4c * 0x20);
  if (pIVar3 != this_01) {
    uVar2 = ((uint)(pIVar3 + (-0x20 - (int)this_01)) & 0xff) >> 5;
    ItemGroup::~ItemGroup(this_01);
    this_03 = this_01 + 0x20;
    if (pIVar3 != this_03) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    ItemGroup::~ItemGroup(this_03);
                    this_03 = this_01 + 0x40;
                  }
                  ItemGroup::~ItemGroup(this_03);
                  this_03 = this_03 + 0x20;
                }
                ItemGroup::~ItemGroup(this_03);
                this_03 = this_03 + 0x20;
              }
              ItemGroup::~ItemGroup(this_03);
              this_03 = this_03 + 0x20;
            }
            ItemGroup::~ItemGroup(this_03);
            this_03 = this_03 + 0x20;
          }
          ItemGroup::~ItemGroup(this_03);
          this_03 = this_03 + 0x20;
        }
        ItemGroup::~ItemGroup(this_03);
        this_03 = this_03 + 0x20;
        if (pIVar3 == this_03) goto LAB_000b8a42;
      }
      do {
        ItemGroup::~ItemGroup(this_03);
        ItemGroup::~ItemGroup(this_03 + 0x20);
        ItemGroup::~ItemGroup(this_03 + 0x40);
        ItemGroup::~ItemGroup(this_03 + 0x60);
        ItemGroup::~ItemGroup(this_03 + 0x80);
        ItemGroup::~ItemGroup(this_03 + 0xa0);
        ItemGroup::~ItemGroup(this_03 + 0xc0);
        ItemGroup::~ItemGroup(this_03 + 0xe0);
        this_03 = this_03 + 0x100;
      } while (pIVar3 != this_03);
    }
  }
LAB_000b8a42:
  *(ItemGroup **)(this + 0x14) = this_01;
LAB_000b8a46:
  ItemGroup::~ItemGroup((ItemGroup *)&local_48);
  uVar2 = 0;
  if (local_4c != 0) {
    do {
      ItemGroup::read<FS::ReaderFile>((ItemGroup *)(*(int *)(this + 0x10) + uVar2 * 0x20),param_1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_4c);
  }
  return;
}



/* 0x000a8aac store::StoreInventory::StoreInventory */

/* store::StoreInventory::StoreInventory(std::string const&) */

StoreInventory * __thiscall
store::StoreInventory::StoreInventory(StoreInventory *this,string *param_1)

{
  undefined **local_24 [5];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined1 **)this = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x1c) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x20) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x24) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x28) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x34) = &DAT_0024ba2c;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_24,*(char **)param_1);
  StoreData::read<FS::ReaderFile>((StoreData *)this,(ReaderFile *)local_24);
  setupDefaultItem();
  local_24[0] = &PTR__ReaderFile_1_0023e510;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_24);
  return this;
}



/* 0x000a8b44 store::StoreAndroid::GetItemLocale */

/* store::StoreAndroid::GetItemLocale(std::string const&, int) */

void store::StoreAndroid::GetItemLocale(string *param_1,int param_2)

{
  undefined1 auStack_c [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(param_1,&DAT_0021c918,auStack_c);
}



/* 0x000a8b60 store::StoreAndroid::GetRealPriceValue */

/* store::StoreAndroid::GetRealPriceValue(std::string const&, int) */

void __thiscall
store::StoreAndroid::GetRealPriceValue(StoreAndroid *this,string *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  uVar2 = __floatsisf(*(undefined4 *)(iVar1 + 0x14));
  __mulsf3(uVar2,0x3c23d70a);
  return;
}



/* 0x000a8b78 store::StoreAndroid::~StoreAndroid */

/* store::StoreAndroid::~StoreAndroid() */

StoreAndroid * __thiscall store::StoreAndroid::~StoreAndroid(StoreAndroid *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__StoreAndroid_1_0023e560;
  puVar2 = (undefined4 *)(*(int *)(this + 0x2c) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x2c) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x20) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  StoreBase::~StoreBase((StoreBase *)this);
  return this;
}



/* 0x000a8be8 store::StoreAndroid::~StoreAndroid */

/* store::StoreAndroid::~StoreAndroid() */

void __thiscall store::StoreAndroid::~StoreAndroid(StoreAndroid *this)

{
  ~StoreAndroid(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000a8bfc store::StoreAndroid::GetRealPrice */

/* store::StoreAndroid::GetRealPrice(std::string const&, int) */

void __thiscall store::StoreAndroid::GetRealPrice(StoreAndroid *this,string *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [176];
  
  FUN_001d8ab8(auStack_dc,0x18);
  FUN_001e8fbc(auStack_d4,&DAT_0021c91c,1);
  iVar1 = StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  uVar2 = __floatsisf(*(undefined4 *)(iVar1 + 0x14));
  __mulsf3(uVar2,0x3c23d70a);
  uVar3 = __extendsfdf2();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar2 = FUN_001e9b10(auStack_d4,uVar2,(int)uVar3,uVar2);
  FUN_001e8fbc(uVar2,&DAT_0021c920,4);
  FUN_001ee510(this + 8,0,*(undefined4 *)(*(int *)(this + 8) + -0xc),0);
  FUN_001d79a8(auStack_e0,auStack_d0);
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this + 8,auStack_e0);
}



/* 0x000a8d8c store::StoreAndroid::BuyRealItem */

/* store::StoreAndroid::BuyRealItem(std::string const&, int) */

void __thiscall store::StoreAndroid::BuyRealItem(StoreAndroid *this,string *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [4];
  char acStack_124 [256];
  undefined4 local_24;
  
  local_24 = __stack_chk_guard;
  puVar1 = (undefined4 *)StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  piVar4 = (int *)puVar1[0xd];
  iVar2 = puVar1[0xe] - (int)piVar4 >> 3;
  if (iVar2 == 0) {
LAB_000b8f16:
    iVar2 = FUN_001ee2c8(this + 0x2c,&DAT_0021c41c);
    if (iVar2 == 0) {
      strcpy(acStack_124,(char *)*puVar1);
    }
    else {
      sprintf(acStack_124,"%s.%s",*(char **)(this + 0x2c),(char *)*puVar1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_128,acStack_124,auStack_130);
  }
  piVar5 = piVar4;
  if (*piVar4 != 1) {
    iVar3 = 0;
    uVar8 = iVar2 - 1U & 7;
    piVar7 = piVar4 + 2;
    if (uVar8 != 0) {
      piVar7 = piVar4 + 4;
      iVar3 = 1;
      piVar5 = piVar4 + 2;
      if (piVar4[2] == 1) goto LAB_000b8eb4;
      if (uVar8 != 1) {
        piVar6 = piVar7;
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  piVar6 = piVar4 + 6;
                  iVar3 = 2;
                  piVar5 = piVar7;
                  if (piVar4[4] == 1) goto LAB_000b8eb4;
                }
                piVar7 = piVar6 + 2;
                iVar3 = iVar3 + 1;
                piVar5 = piVar6;
                if (*piVar6 == 1) goto LAB_000b8eb4;
              }
              piVar6 = piVar7 + 2;
              iVar3 = iVar3 + 1;
              piVar5 = piVar7;
              if (*piVar7 == 1) goto LAB_000b8eb4;
            }
            piVar7 = piVar6 + 2;
            iVar3 = iVar3 + 1;
            piVar5 = piVar6;
            if (*piVar6 == 1) goto LAB_000b8eb4;
          }
          piVar6 = piVar7 + 2;
          iVar3 = iVar3 + 1;
          piVar5 = piVar7;
          if (*piVar7 == 1) goto LAB_000b8eb4;
        }
        piVar7 = piVar6 + 2;
        iVar3 = iVar3 + 1;
        piVar5 = piVar6;
        if (*piVar6 == 1) goto LAB_000b8eb4;
      }
    }
    do {
      if (iVar3 + 1 == iVar2) goto LAB_000b8f16;
      piVar5 = piVar7;
      if ((((*piVar7 == 1) || (piVar5 = piVar7 + 2, piVar7[2] == 1)) ||
          (piVar5 = piVar7 + 4, piVar7[4] == 1)) ||
         (((piVar5 = piVar7 + 6, piVar7[6] == 1 || (piVar5 = piVar7 + 8, piVar7[8] == 1)) ||
          ((piVar5 = piVar7 + 10, piVar7[10] == 1 ||
           (piVar4 = piVar7 + 0xe, piVar5 = piVar7 + 0xc, piVar7[0xc] == 1)))))) break;
      iVar3 = iVar3 + 8;
      piVar7 = piVar7 + 0x10;
      piVar5 = piVar4;
    } while (*piVar4 != 1);
  }
LAB_000b8eb4:
  if (*(int *)((char *)piVar5[1] + -0xc) == 0) {
    sprintf(acStack_124,"%s.%s","",(char *)*puVar1);
  }
  else {
    strcpy(acStack_124,(char *)piVar5[1]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_128,acStack_124,auStack_130);
}



/* 0x000a8fa0 store::StoreAndroid::StoreAndroid */

/* store::StoreAndroid::StoreAndroid() */

void __thiscall store::StoreAndroid::StoreAndroid(StoreAndroid *this)

{
  undefined1 auStack_14 [8];
  
  StoreBase::StoreBase((StoreBase *)this);
  *(undefined ***)this = &PTR__StoreAndroid_1_0023e560;
  *(undefined1 **)(this + 0x20) = &DAT_0024ba2c;
  this[0x24] = (StoreAndroid)0x0;
  *(undefined4 *)(this + 0x28) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(this + 0x2c,&DAT_0021c41c,auStack_14);
}



/* 0x000a9000 store::StoreAndroid::PurchaseResponse */

/* store::StoreAndroid::PurchaseResponse(std::string const&, int, bool) */

void __thiscall
store::StoreAndroid::PurchaseResponse(StoreAndroid *this,string *param_1,int param_2,bool param_3)

{
  StoreBase::PurchaseComplete((StoreBase *)this,param_1,param_2,param_3);
  return;
}



/* 0x000a9008 store::StoreAndroid::CheckUnclaimedItems */

/* store::StoreAndroid::CheckUnclaimedItems() */

void store::StoreAndroid::CheckUnclaimedItems(void)

{
  store_checkPurchases();
  return;
}



/* 0x000a9010 store::StoreAndroid::RestoreItems */

/* store::StoreAndroid::RestoreItems() */

void store::StoreAndroid::RestoreItems(void)

{
  return;
}



/* 0x000a9014 store::StoreAndroid::GetItemIndex */

/* store::StoreAndroid::GetItemIndex(std::string const&, std::string const&) */

void __thiscall
store::StoreAndroid::GetItemIndex(StoreAndroid *this,string *param_1,string *param_2)

{
  StoreBase::GetItemIndex((StoreBase *)this,param_1,param_2);
  return;
}



/* 0x000a901c store::StoreWrapper::StoreWrapper */

/* store::StoreWrapper::StoreWrapper() */

StoreWrapper * __thiscall store::StoreWrapper::StoreWrapper(StoreWrapper *this)

{
  return this;
}



/* 0x000a9020 store::StoreWrapper::CreateInventory */

/* store::StoreWrapper::CreateInventory(std::string const&) */

void store::StoreWrapper::CreateInventory(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::CreateInventory((string *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x000a90a0 store::StoreWrapper::HaveItem */

/* store::StoreWrapper::HaveItem(std::string const&, std::string const&) */

void __thiscall store::StoreWrapper::HaveItem(StoreWrapper *this,string *param_1,string *param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::HaveItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                      ,param_2);
  return;
}



/* 0x000a912c store::StoreWrapper::GetItem */

/* store::StoreWrapper::GetItem(std::string const&, std::string const&) */

void __thiscall store::StoreWrapper::GetItem(StoreWrapper *this,string *param_1,string *param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000a91b8 store::StoreWrapper::GetCurrencyAmount */

/* store::StoreWrapper::GetCurrencyAmount(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencyAmount(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000a9238 store::StoreWrapper::SetCurrencyAmount */

/* store::StoreWrapper::SetCurrencyAmount(std::string const&, int) */

void __thiscall
store::StoreWrapper::SetCurrencyAmount(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::SetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000a92c4 store::StoreWrapper::GetCurrencySprite */

/* store::StoreWrapper::GetCurrencySprite(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencySprite(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetCurrencySprite
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000a9344 store::StoreWrapper::GetCurrencySheet */

/* store::StoreWrapper::GetCurrencySheet(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencySheet(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetCurrencySheet
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000a93c4 store::StoreWrapper::GetGroup */

/* store::StoreWrapper::GetGroup(std::string const&) */

void __thiscall store::StoreWrapper::GetGroup(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetGroup((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     );
  return;
}



/* 0x000a9444 store::StoreWrapper::GetGroupIndex */

/* store::StoreWrapper::GetGroupIndex(std::string const&) */

undefined4 store::StoreWrapper::GetGroupIndex(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  return 0;
}



/* 0x000a94b4 store::StoreWrapper::GetGroup */

/* store::StoreWrapper::GetGroup(int) */

void __thiscall store::StoreWrapper::GetGroup(StoreWrapper *this,int param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetGroup((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     );
  return;
}



/* 0x000a9534 store::StoreWrapper::GetNumGroups */

/* store::StoreWrapper::GetNumGroups() */

void store::StoreWrapper::GetNumGroups(void)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetNumGroups((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x000a95b0 store::StoreWrapper::GetItem */

/* store::StoreWrapper::GetItem(std::string const&, int) */

void __thiscall store::StoreWrapper::GetItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000a963c store::StoreWrapper::GetItemPriceAsStr */

/* store::StoreWrapper::GetItemPriceAsStr(std::string const&, int) */

void __thiscall
store::StoreWrapper::GetItemPriceAsStr(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::GetItemPriceAsStr
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000a96c8 store::StoreWrapper::HaveItem */

/* store::StoreWrapper::HaveItem(std::string const&, int) */

void __thiscall store::StoreWrapper::HaveItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::HaveItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                      ,param_2);
  return;
}



/* 0x000a9754 store::StoreWrapper::BuyItem */

/* store::StoreWrapper::BuyItem(std::string const&, int) */

void __thiscall store::StoreWrapper::BuyItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::BuyItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000a97e0 store::StoreWrapper::BuyItem */

/* store::StoreWrapper::BuyItem(int, int) */

void __thiscall store::StoreWrapper::BuyItem(StoreWrapper *this,int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::BuyItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000a986c store::StoreWrapper::CanAfford */

/* store::StoreWrapper::CanAfford(std::string const&, int) */

void __thiscall store::StoreWrapper::CanAfford(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::CanAfford
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000a98f8 store::StoreWrapper::PurchaseComplete */

/* store::StoreWrapper::PurchaseComplete(std::string const&, int, bool) */

void __thiscall
store::StoreWrapper::PurchaseComplete(StoreWrapper *this,string *param_1,int param_2,bool param_3)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  StoreBase::PurchaseComplete
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2,
             param_3);
  return;
}



/* 0x000a998c store::StoreWrapper::BuyCurrency */

/* store::StoreWrapper::BuyCurrency(std::string const&, int) */

void __thiscall store::StoreWrapper::BuyCurrency(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000);
  }
  (**(code **)(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ + 8))
            (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2);
  return;
}



/* 0x000a9a18 getCurrency */

/* getCurrency(std::string const&) */

void getCurrency(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  store::StoreBase::GetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000a9a98 currencySprite */

/* currencySprite(std::string const&) */

void currencySprite(string *param_1)

{
  int iVar1;
  
  if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  store::StoreBase::GetCurrencySprite
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)(iVar1 + 4));
  return;
}



/* 0x000a9b60 currencySheet */

/* currencySheet(std::string const&) */

void currencySheet(string *param_1)

{
  int iVar1;
  
  if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  store::StoreBase::GetCurrencySheet
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)(iVar1 + 4));
  return;
}



/* 0x000a9c28 groupSprite */

/* groupSprite(std::string const&) */

int groupSprite(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return iVar1 + 0x10;
}



/* 0x000a9ca8 groupSheet */

/* groupSheet(std::string const&) */

int groupSheet(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return iVar1 + 0xc;
}



/* 0x000a9d28 groupTitle */

/* groupTitle(std::string const&) */

int groupTitle(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return iVar1 + 8;
}



/* 0x000a9da8 numItems */

/* numItems(std::string const&) */

int numItems(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 6;
}



/* 0x000a9e30 itemPrice */

/* itemPrice(std::string const&, int) */

undefined4 itemPrice(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return *(undefined4 *)(iVar1 + 0x14);
}



/* 0x000a9ebc haveItem */

/* haveItem(std::string const&, int) */

void haveItem(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  store::StoreBase::HaveItem
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000a9f48 buyItem */

/* buyItem(std::string const&, int) */

void buyItem(string *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [4];
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_1c,*(undefined4 *)param_1,auStack_24);
}



/* 0x000aa01c buyItem */

/* buyItem(int, int) */

void buyItem(int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  store::StoreBase::BuyItem
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000aa0a8 itemAnim */

/* itemAnim(std::string const&, int) */

int itemAnim(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return iVar1 + 0xc;
}



/* 0x000aa134 itemAmount */

/* itemAmount(std::string const&, int) */

undefined4 itemAmount(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return *(undefined4 *)(iVar1 + 0x24);
}



/* 0x000aa1c0 itemAnimFrame */

/* itemAnimFrame(std::string const&, int) */

undefined4 itemAnimFrame(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return *(undefined4 *)(iVar1 + 0x10);
}



/* 0x000aa24c itemTitle */

/* itemTitle(std::string const&, int) */

int itemTitle(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return iVar1 + 4;
}



/* 0x000aa2d8 itemDesc */

/* itemDesc(std::string const&, int) */

int itemDesc(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return iVar1 + 8;
}



/* 0x000aa364 itemRealPrice */

/* itemRealPrice(std::string const&, int) */

string * itemRealPrice(string *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_r2;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  uVar1 = store::StoreBase::GetItemPriceAsStr
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)param_2,in_r2);
  FUN_001ef088(param_1,uVar1);
  return param_1;
}



/* 0x000aa400 canAfford */

/* canAfford(std::string const&, int) */

void canAfford(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  store::StoreBase::CanAfford
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000aa48c restoreItems */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* restoreItems() */

void restoreItems(void)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
  store::StoreAndroid::RestoreItems();
  return;
}



/* 0x000aa508 Msg<store::msg::MsgPurchaseValidationStatus>::~Msg */

/* Msg<store::msg::MsgPurchaseValidationStatus>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::~Msg
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000aa520 Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId(void)

{
  return myid;
}



/* 0x000aa530 Msg<store::msg::MsgPurchaseValidationStatus>::~Msg */

/* Msg<store::msg::MsgPurchaseValidationStatus>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::~Msg
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000aa554 Msg<store::msg::MsgPurchaseValidationStatus>::clone */

/* Msg<store::msg::MsgPurchaseValidationStatus>::clone() const */

void Msg<store::msg::MsgPurchaseValidationStatus>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x000aa5c0 store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus */

/* store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus() */

MsgPurchaseValidationStatus * __thiscall
store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus
          (MsgPurchaseValidationStatus *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgPurchaseValidationStatus_1_0023e5b8;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x000aa63c store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus */

/* store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus() */

void __thiscall
store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus
          (MsgPurchaseValidationStatus *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgPurchaseValidationStatus_1_0023e5b8;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000aa6bc _JNIEnv::CallVoidMethod */

/* _JNIEnv::CallVoidMethod(_jobject*, _jmethodID*, ...) */

void __thiscall _JNIEnv::CallVoidMethod(_JNIEnv *this,_jobject *param_1,_jmethodID *param_2,...)

{
  (**(code **)(*(int *)this + 0xf8))(this,param_1,param_2);
  return;
}



/* 0x000aa6dc Java_com_bigbluebubble_hydrastore_HydraStore_init */

void Java_com_bigbluebubble_hydrastore_HydraStore_init(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = isNull(HydraStore::jniobj);
  if (iVar1 != 0) {
    HydraStore::jniobj = (_jobject *)(**(code **)(*param_1 + 0x54))(param_1,param_2);
  }
  return;
}



/* 0x000aa704 Java_com_bigbluebubble_hydrastore_HydraStore_kill */

void Java_com_bigbluebubble_hydrastore_HydraStore_kill(int *param_1)

{
  int iVar1;
  
  iVar1 = isNull(HydraStore::jniobj);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*param_1 + 0x60))(param_1,HydraStore::jniobj,0), iVar1 == 0)) {
    (**(code **)(*param_1 + 0x58))(param_1,HydraStore::jniobj);
    HydraStore::jniobj = (_jobject *)0x0;
  }
  return;
}



/* 0x000aa73c Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseCancelled */

void Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseCancelled(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_28 [4];
  int local_24;
  undefined1 *local_20;
  int local_1c;
  
  convertJString((_jstring *)&local_24);
  local_1c = isNull(HydraStore::jniobj);
  if (local_1c == 0) {
    local_20 = &DAT_0024ba2c;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_24,(string *)&local_20,&local_1c);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
    store::StoreBase::PurchaseCancelled
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_20,local_1c);
    puVar2 = (undefined4 *)(local_20 + -0xc);
    if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(local_20 + -4,0xffffffff), iVar1 < 1)) {
      FUN_001ee4cc(puVar2,auStack_28);
    }
    if (((undefined4 *)(local_24 + -0xc) != &DAT_0024ba20) &&
       (iVar1 = FUN_001fc7b0(local_24 + -4,0xffffffff), iVar1 < 1)) {
      FUN_001ee4cc((undefined4 *)(local_24 + -0xc),auStack_28);
    }
  }
  else if (((undefined4 *)(local_24 + -0xc) != &DAT_0024ba20) &&
          (iVar1 = FUN_001fc7b0(local_24 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_24 + -0xc),&local_1c);
  }
  return;
}



/* 0x000aa8d0 Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseResponse */

void Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseResponse(void)

{
  int iVar1;
  int in_r3;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined1 *local_28;
  int local_24 [2];
  
  convertJString((_jstring *)&local_2c);
  local_24[0] = isNull(HydraStore::jniobj);
  if (local_24[0] == 0) {
    puVar3 = &DAT_0024ba20;
    local_28 = &DAT_0024ba2c;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000,store::Store::~Store + 1,puVar3,
                   store::Store::~Store + 1);
    }
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_2c,(string *)&local_28,local_24);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
    store::StoreAndroid::PurchaseResponse
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,local_24[0],(bool)('\x01' - (in_r3 == 0)));
    puVar2 = (undefined4 *)(local_28 + -0xc);
    if ((puVar2 != puVar3) && (iVar1 = FUN_001fc7b0(local_28 + -4,0xffffffff), iVar1 < 1)) {
      FUN_001ee4cc(puVar2,auStack_30);
    }
    if (((undefined4 *)(local_2c + -0xc) != puVar3) &&
       (iVar1 = FUN_001fc7b0(local_2c + -4,0xffffffff), iVar1 < 1)) {
      FUN_001ee4cc((undefined4 *)(local_2c + -0xc),auStack_30);
    }
  }
  else if (((undefined4 *)(local_2c + -0xc) != &DAT_0024ba20) &&
          (iVar1 = FUN_001fc7b0(local_2c + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_2c + -0xc),local_24);
  }
  return;
}



/* 0x000aaa70 Java_com_bigbluebubble_hydrastore_HydraStore_onValidationResponse */

void Java_com_bigbluebubble_hydrastore_HydraStore_onValidationResponse(void)

{
  int iVar1;
  _jstring a_Stack_38 [4];
  _jstring a_Stack_34 [4];
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  convertJString(a_Stack_38);
  convertJString(a_Stack_34);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_2c = 0;
  local_30 = &PTR__MsgPurchaseValidationStatus_1_0023e5b8;
  FUN_001ef088(auStack_28,a_Stack_38,0,0xfffff0a4,&store::msg::MsgPurchaseValidationStatus::vtable);
  FUN_001ef088(auStack_24,a_Stack_34);
  sys::Mutex::lock((Mutex *)(iVar1 + 0x6c));
  *(undefined1 *)(iVar1 + 0x70) = 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x000aac34 Java_com_bigbluebubble_hydrastore_HydraStore_isConsumable */

undefined4 Java_com_bigbluebubble_hydrastore_HydraStore_isConsumable(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_34 [4];
  undefined1 *local_30 [2];
  int local_28;
  int local_24 [2];
  
  convertJString((_jstring *)&local_28);
  iVar1 = isNull(HydraStore::jniobj);
  if (iVar1 == 0) {
    local_30[0] = &DAT_0024ba2c;
    local_24[0] = iVar1;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,(string *)local_30,local_24);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
    uVar2 = store::StoreBase::Consumable
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_30,local_24[0]);
    puVar3 = (undefined4 *)(local_30[0] + -0xc);
    if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(local_30[0] + -4,0xffffffff), iVar1 < 1))
    {
      FUN_001ee4cc(puVar3,auStack_34);
    }
  }
  else {
    uVar2 = 0;
  }
  if (((undefined4 *)(local_28 + -0xc) != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(local_28 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_28 + -0xc),auStack_34);
  }
  return uVar2;
}



/* 0x000aadac store_requestPurchase */

/* store_requestPurchase(std::string const&) */

void store_requestPurchase(string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [8];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,*(undefined4 *)param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_28,"requestPurchase",auStack_34);
  }
  return;
}



/* 0x000aaea0 store_checkPurchases */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* store_checkPurchases() */

void store_checkPurchases(void)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [8];
  
  getJNIEnv();
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"checkPurchases",auStack_2c);
}



/* 0x000aaf6c CRC32::CRC32 */

/* CRC32::CRC32(unsigned int) */

void __thiscall CRC32::CRC32(CRC32 *this,uint param_1)

{
  *(uint *)this = param_1;
  return;
}



/* 0x000aaf70 CRC32::CRC32 */

/* CRC32::CRC32() */

CRC32 * __thiscall CRC32::CRC32(CRC32 *this)

{
  return this;
}



/* 0x000aaf74 CRC32::operator.cast.to.unsigned_int */

/* CRC32::operator unsigned int() const */

uint __thiscall CRC32::operator_cast_to_unsigned_int(CRC32 *this)

{
  return *(uint *)this;
}



/* 0x000aaf78 CRC32::AddToCRC */

/* CRC32::AddToCRC(char const*) */

void __thiscall CRC32::AddToCRC(CRC32 *this,char *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_30;
  uint local_2c;
  
  uVar2 = *(uint *)this;
  bVar1 = *param_1;
  while (uVar4 = (uint)bVar1, uVar4 != 0) {
    if ((uVar4 - 0x41 & 0xff) < 0x1a) {
      uVar4 = uVar4 + 0x20 & 0xff;
      local_30 = (int)uVar4 >> 1;
      local_2c = (int)uVar4 >> 2;
      uVar8 = (int)uVar4 >> 4;
      uVar6 = (int)uVar4 >> 3;
      uVar9 = 3;
      uVar7 = 1;
      uVar5 = 0;
    }
    else if (((uVar4 - 0x30 & 0xff) < 10) || ((uVar4 - 0x61 & 0xff) < 0x1a)) {
      uVar5 = (int)uVar4 >> 7;
      uVar7 = (int)uVar4 >> 6;
      local_2c = (int)uVar4 >> 2;
      local_30 = (int)uVar4 >> 1;
      uVar9 = (int)uVar4 >> 5;
      uVar8 = (int)uVar4 >> 4;
      uVar6 = (int)uVar4 >> 3;
    }
    else {
      local_30 = 0x2f;
      local_2c = 0x17;
      uVar4 = 0x5f;
      uVar6 = 0xb;
      uVar8 = 5;
      uVar9 = 0;
      uVar7 = 1;
      uVar5 = 0;
    }
    uVar3 = uVar2 << 1;
    if ((int)((uVar5 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar3 = uVar3 ^ 0x4c11db7;
    }
    uVar2 = uVar3 << 1;
    if ((int)((uVar3 >> 0x1f ^ uVar7) << 0x1f) < 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    uVar5 = uVar2 << 1;
    if ((int)((uVar9 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar5 = uVar5 ^ 0x4c11db7;
    }
    uVar2 = uVar5 << 1;
    if ((int)((uVar8 ^ uVar5 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    uVar9 = uVar2 << 1;
    if ((int)((uVar6 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar9 = uVar9 ^ 0x4c11db7;
    }
    uVar2 = uVar9 << 1;
    if ((int)((local_2c ^ uVar9 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    uVar9 = uVar2 << 1;
    if ((int)((local_30 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar9 = uVar9 ^ 0x4c11db7;
    }
    uVar2 = uVar9 << 1;
    if ((int)((uVar4 ^ uVar9 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  *(uint *)this = uVar2;
  return;
}



/* 0x000ab0a0 CRC32::CRC32 */

/* CRC32::CRC32(char const*) */

CRC32 * __thiscall CRC32::CRC32(CRC32 *this,char *param_1)

{
  *(undefined4 *)this = 0;
  AddToCRC(this,param_1);
  return this;
}



/* 0x000ab184 Msg<sys::msg::MsgUpdate>::~Msg */

/* Msg<sys::msg::MsgUpdate>::~Msg() */

void __thiscall Msg<sys::msg::MsgUpdate>::~Msg(Msg<sys::msg::MsgUpdate> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab19c Msg<sys::msg::MsgKeyDown>::~Msg */

/* Msg<sys::msg::MsgKeyDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyDown>::~Msg(Msg<sys::msg::MsgKeyDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab1b4 Msg<sys::msg::MsgKeyUp>::~Msg */

/* Msg<sys::msg::MsgKeyUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyUp>::~Msg(Msg<sys::msg::MsgKeyUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab1cc Msg<sys::msg::MsgUIKeyboardResult>::~Msg */

/* Msg<sys::msg::MsgUIKeyboardResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgUIKeyboardResult>::~Msg(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab1e4 Msg<sys::msg::MsgForeground>::~Msg */

/* Msg<sys::msg::MsgForeground>::~Msg() */

void __thiscall Msg<sys::msg::MsgForeground>::~Msg(Msg<sys::msg::MsgForeground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab1fc Msg<sys::msg::MsgPopupTextResult>::~Msg */

/* Msg<sys::msg::MsgPopupTextResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgPopupTextResult>::~Msg(Msg<sys::msg::MsgPopupTextResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab214 Msg<sys::msg::MsgInitGfx>::~Msg */

/* Msg<sys::msg::MsgInitGfx>::~Msg() */

void __thiscall Msg<sys::msg::MsgInitGfx>::~Msg(Msg<sys::msg::MsgInitGfx> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000ab22c Singleton<sys::Engine>::InitStatics */

/* Singleton<sys::Engine>::InitStatics() */

void Singleton<sys::Engine>::InitStatics(void)

{
  return;
}



/* 0x000ab230 Singleton<sys::res::ResourceManager>::InitStatics */

/* Singleton<sys::res::ResourceManager>::InitStatics() */

void Singleton<sys::res::ResourceManager>::InitStatics(void)

{
  return;
}



/* 0x000ab234 Singleton<sys::gfx::GfxManager>::InitStatics */

/* Singleton<sys::gfx::GfxManager>::InitStatics() */

void Singleton<sys::gfx::GfxManager>::InitStatics(void)

{
  return;
}



/* 0x000ab238 Singleton<sys::network::CURLManager>::InitStatics */

/* Singleton<sys::network::CURLManager>::InitStatics() */

void Singleton<sys::network::CURLManager>::InitStatics(void)

{
  return;
}



/* 0x000ab23c Singleton<sys::gfx::GfxManager>::KillStatics */

/* Singleton<sys::gfx::GfxManager>::KillStatics() */

void Singleton<sys::gfx::GfxManager>::KillStatics(void)

{
  return;
}



/* 0x000ab240 Singleton<sys::res::ResourceManager>::KillStatics */

/* Singleton<sys::res::ResourceManager>::KillStatics() */

void Singleton<sys::res::ResourceManager>::KillStatics(void)

{
  return;
}



/* 0x000ab244 Singleton<sys::network::CURLManager>::KillStatics */

/* Singleton<sys::network::CURLManager>::KillStatics() */

void Singleton<sys::network::CURLManager>::KillStatics(void)

{
  return;
}



/* 0x000ab248 Singleton<sys::Engine>::KillStatics */

/* Singleton<sys::Engine>::KillStatics() */

void Singleton<sys::Engine>::KillStatics(void)

{
  return;
}



/* 0x000ab2dc Msg<sys::msg::MsgInitGfx>::MsgTypeId */

/* Msg<sys::msg::MsgInitGfx>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgInitGfx>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ab2ec Msg<sys::msg::MsgPopupTextResult>::MsgTypeId */

/* Msg<sys::msg::MsgPopupTextResult>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPopupTextResult>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ab2fc Msg<sys::msg::MsgForeground>::MsgTypeId */

/* Msg<sys::msg::MsgForeground>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgForeground>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ab30c Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId */

/* Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ab31c Msg<sys::msg::MsgKeyUp>::MsgTypeId */

/* Msg<sys::msg::MsgKeyUp>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgKeyUp>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ab32c Msg<sys::msg::MsgKeyDown>::MsgTypeId */

/* Msg<sys::msg::MsgKeyDown>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgKeyDown>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ab33c Msg<sys::msg::MsgUpdate>::MsgTypeId */

/* Msg<sys::msg::MsgUpdate>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgUpdate>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ab34c Msg<sys::msg::MsgUpdate>::~Msg */

/* Msg<sys::msg::MsgUpdate>::~Msg() */

void __thiscall Msg<sys::msg::MsgUpdate>::~Msg(Msg<sys::msg::MsgUpdate> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab370 Msg<sys::msg::MsgKeyDown>::~Msg */

/* Msg<sys::msg::MsgKeyDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyDown>::~Msg(Msg<sys::msg::MsgKeyDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab394 Msg<sys::msg::MsgKeyUp>::~Msg */

/* Msg<sys::msg::MsgKeyUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyUp>::~Msg(Msg<sys::msg::MsgKeyUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab3b8 Msg<sys::msg::MsgUIKeyboardResult>::~Msg */

/* Msg<sys::msg::MsgUIKeyboardResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgUIKeyboardResult>::~Msg(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab3dc Msg<sys::msg::MsgForeground>::~Msg */

/* Msg<sys::msg::MsgForeground>::~Msg() */

void __thiscall Msg<sys::msg::MsgForeground>::~Msg(Msg<sys::msg::MsgForeground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab400 Msg<sys::msg::MsgPopupTextResult>::~Msg */

/* Msg<sys::msg::MsgPopupTextResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgPopupTextResult>::~Msg(Msg<sys::msg::MsgPopupTextResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab424 Msg<sys::msg::MsgInitGfx>::~Msg */

/* Msg<sys::msg::MsgInitGfx>::~Msg() */

void __thiscall Msg<sys::msg::MsgInitGfx>::~Msg(Msg<sys::msg::MsgInitGfx> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ab544 Msg<sys::msg::MsgInitGfx>::clone */

/* Msg<sys::msg::MsgInitGfx>::clone() const */

void Msg<sys::msg::MsgInitGfx>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(8);
}



/* 0x000ab578 Msg<sys::msg::MsgPopupTextResult>::clone */

/* Msg<sys::msg::MsgPopupTextResult>::clone() const */

void Msg<sys::msg::MsgPopupTextResult>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000ab5b0 Msg<sys::msg::MsgForeground>::clone */

/* Msg<sys::msg::MsgForeground>::clone() const */

void Msg<sys::msg::MsgForeground>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(8);
}



/* 0x000ab5e4 Msg<sys::msg::MsgKeyUp>::clone */

/* Msg<sys::msg::MsgKeyUp>::clone() const */

void Msg<sys::msg::MsgKeyUp>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000ab61c Msg<sys::msg::MsgKeyDown>::clone */

/* Msg<sys::msg::MsgKeyDown>::clone() const */

void Msg<sys::msg::MsgKeyDown>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000ab654 Msg<sys::msg::MsgUpdate>::clone */

/* Msg<sys::msg::MsgUpdate>::clone() const */

void Msg<sys::msg::MsgUpdate>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000ab848 Msg<sys::msg::MsgUIKeyboardResult>::clone */

/* Msg<sys::msg::MsgUIKeyboardResult>::clone() const */

void Msg<sys::msg::MsgUIKeyboardResult>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000ac2f8 Singleton<sys::network::CURLManager>::CreateSingleton */

/* Singleton<sys::network::CURLManager>::CreateSingleton() */

void Singleton<sys::network::CURLManager>::CreateSingleton(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x28);
}



/* 0x000ac5b8 std::_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>::_M_erase */

/* std::_Rb_tree<sys::res::ResourceCreationData const*, std::pair<sys::res::ResourceCreationData
   const* const, sys::res::Resource*>, std::_Select1st<std::pair<sys::res::ResourceCreationData
   const* const, sys::res::Resource*> >, sys::res::ResourceManager::CompareResourceData,
   std::allocator<std::pair<sys::res::ResourceCreationData const* const, sys::res::Resource*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<sys::res::ResourceCreationData const* const,
   sys::res::Resource*> >*) */

void __thiscall
std::
_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
::_M_erase(_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>
           *this,_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(param_1);
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  _M_erase(this,*(_Rb_tree_node **)((int)pvVar2 + 0xc));
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar2);
}



/* 0x000ac730 SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr */

/* SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr() */

undefined1 * SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if (((_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance), iVar1 != 0)) {
    _GetHiddenPtr()::_instance._0_4_ = 0;
    _GetHiddenPtr()::_instance._4_4_ = 0;
    _GetHiddenPtr()::_instance._8_4_ = 0;
    _GetHiddenPtr()::_instance._12_4_ = 0;
    _GetHiddenPtr()::_instance._16_4_ = 0;
    _GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&_GetHiddenPtr()::_instance);
    FUN_001cafac(_GetHiddenPtr()::_instance,MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
  }
  return _GetHiddenPtr()::_instance;
}



/* 0x000ac7cc std::__uninitialized_copy<false>::__uninit_copy<std::string*,std::string*> */

/* std::string* std::__uninitialized_copy<false>::__uninit_copy<std::string*,
   std::string*>(std::string*, std::string*, std::string*) */

string * std::__uninitialized_copy<false>::__uninit_copy<std::string*,std::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;
  uint uVar3;
  
  psVar1 = param_3;
  if (param_1 != param_2) {
    uVar3 = ((uint)(param_2 + (-4 - (int)param_1)) & 0x1f) >> 2;
    if (param_3 != (string *)0x0) {
      FUN_001ef088(param_3,param_1);
    }
    psVar2 = param_1 + 4;
    psVar1 = param_3 + 4;
    if (param_2 != psVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (psVar1 != (string *)0x0) {
                      FUN_001ef088(psVar1,psVar2);
                    }
                    psVar2 = param_1 + 8;
                    psVar1 = param_3 + 8;
                  }
                  if (psVar1 != (string *)0x0) {
                    FUN_001ef088(psVar1,psVar2);
                  }
                  psVar2 = psVar2 + 4;
                  psVar1 = psVar1 + 4;
                }
                if (psVar1 != (string *)0x0) {
                  FUN_001ef088(psVar1,psVar2);
                }
                psVar2 = psVar2 + 4;
                psVar1 = psVar1 + 4;
              }
              if (psVar1 != (string *)0x0) {
                FUN_001ef088(psVar1,psVar2);
              }
              psVar2 = psVar2 + 4;
              psVar1 = psVar1 + 4;
            }
            if (psVar1 != (string *)0x0) {
              FUN_001ef088(psVar1,psVar2);
            }
            psVar2 = psVar2 + 4;
            psVar1 = psVar1 + 4;
          }
          if (psVar1 != (string *)0x0) {
            FUN_001ef088(psVar1,psVar2);
          }
          psVar2 = psVar2 + 4;
          psVar1 = psVar1 + 4;
        }
        if (psVar1 != (string *)0x0) {
          FUN_001ef088(psVar1,psVar2);
        }
        psVar2 = psVar2 + 4;
        psVar1 = psVar1 + 4;
        if (param_2 == psVar2) {
          return psVar1;
        }
      }
      do {
        if (psVar1 != (string *)0x0) {
          FUN_001ef088(psVar1,psVar2);
        }
        if (psVar1 + 4 != (string *)0x0) {
          FUN_001ef088(psVar1 + 4,psVar2 + 4);
        }
        if (psVar1 + 8 != (string *)0x0) {
          FUN_001ef088(psVar1 + 8,psVar2 + 8);
        }
        if (psVar1 + 0xc != (string *)0x0) {
          FUN_001ef088(psVar1 + 0xc,psVar2 + 0xc);
        }
        if (psVar1 + 0x10 != (string *)0x0) {
          FUN_001ef088(psVar1 + 0x10,psVar2 + 0x10);
        }
        if (psVar1 + 0x14 != (string *)0x0) {
          FUN_001ef088(psVar1 + 0x14,psVar2 + 0x14);
        }
        if (psVar1 + 0x18 != (string *)0x0) {
          FUN_001ef088(psVar1 + 0x18,psVar2 + 0x18);
        }
        if (psVar1 + 0x1c != (string *)0x0) {
          FUN_001ef088(psVar1 + 0x1c,psVar2 + 0x1c);
        }
        psVar2 = psVar2 + 0x20;
        psVar1 = psVar1 + 0x20;
      } while (param_2 != psVar2);
    }
  }
  return psVar1;
}



/* 0x000aca18 std::vector<std::string,std::allocator<std::string>>::push_back */

/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 == *(int *)(this + 8)) {
    _M_insert_aux();
  }
  else {
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_001ef088(iVar1,param_1);
      iVar1 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar1 + 4;
  }
  return;
}



/* 0x000aca44 initID<sys::msg::MsgKeyDown> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgKeyDown>() */

int initID<sys::msg::MsgKeyDown>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg10MsgKeyDownE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg10MsgKeyDownE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg10MsgKeyDownE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg10MsgKeyDownE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg10MsgKeyDownE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg10MsgKeyDownE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg10MsgKeyDownE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bcd56;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bcd56:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg10MsgKeyDownE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000aceac initID<sys::msg::MsgKeyUp> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgKeyUp>() */

int initID<sys::msg::MsgKeyUp>(void)

{
  undefined1 uVar1;
  uint uVar2;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar3 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar9 = 0;
      do {
        iVar5 = iVar9 + 1;
        local_22c[iVar9] = cVar3;
        cVar3 = (&sys::msg::MsgKeyUp::typeinfo_name)[iVar5 + local_254];
        iVar6 = local_254 + iVar5;
        iVar9 = iVar5;
      } while ((byte)(cVar3 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      iVar6 = local_254;
    }
    local_22c[iVar5] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      puVar7 = &sys::msg::MsgKeyUp::typeinfo_name + iVar6 + local_254;
      uVar8 = (uint)(puVar7 + ~(uint)(&sys::msg::MsgKeyUp::typeinfo_name + iVar6)) & 3;
      iVar9 = *(int *)(local_238[0] + -0xc);
      uVar1 = (&sys::msg::MsgKeyUp::typeinfo_name)[iVar6];
      uVar2 = iVar9 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar2);
        iVar9 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar9] = uVar1;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar2;
        local_238[0][uVar2] = 0;
      }
      puVar4 = &UNK_00220f49 + iVar6;
      if (puVar4 != puVar7) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              uVar1 = (&UNK_00220f49)[iVar6];
              iVar9 = *(int *)(local_238[0] + -0xc);
              uVar2 = iVar9 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar2);
                iVar9 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar9] = uVar1;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar2;
                local_238[0][uVar2] = 0;
              }
              puVar4 = &DAT_00220f4a + iVar6;
            }
            uVar1 = *puVar4;
            iVar9 = *(int *)(local_238[0] + -0xc);
            uVar2 = iVar9 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar2);
              iVar9 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar9] = uVar1;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar2;
              local_238[0][uVar2] = 0;
            }
            puVar4 = puVar4 + 1;
          }
          uVar1 = *puVar4;
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          puVar4 = puVar4 + 1;
          if (puVar4 == puVar7) goto LAB_000bd1be;
        }
        do {
          uVar1 = *puVar4;
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          uVar1 = puVar4[1];
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          uVar1 = puVar4[2];
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar1 = puVar4[3];
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          puVar4 = puVar4 + 4;
        } while (puVar4 != puVar7);
      }
    }
LAB_000bd1be:
    local_254 = iVar6 + local_254;
    cVar3 = (&sys::msg::MsgKeyUp::typeinfo_name)[local_254];
    if ((cVar3 == 'E') || (cVar3 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ad314 initID<sys::msg::MsgUpdate> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUpdate>() */

int initID<sys::msg::MsgUpdate>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg9MsgUpdateE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg9MsgUpdateE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg9MsgUpdateE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg9MsgUpdateE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg9MsgUpdateE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg9MsgUpdateE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg9MsgUpdateE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bd626;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bd626:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg9MsgUpdateE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ad77c initID<sys::msg::MsgUIKeyboardResult> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUIKeyboardResult>() */

int initID<sys::msg::MsgUIKeyboardResult>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg19MsgUIKeyboardResultE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg19MsgUIKeyboardResultE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg19MsgUIKeyboardResultE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg19MsgUIKeyboardResultE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg19MsgUIKeyboardResultE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg19MsgUIKeyboardResultE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg19MsgUIKeyboardResultE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bda8e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bda8e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg19MsgUIKeyboardResultE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000adbe4 initID<sys::msg::MsgPopupTextResult> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPopupTextResult>() */

int initID<sys::msg::MsgPopupTextResult>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgPopupTextResultE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg18MsgPopupTextResultE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgPopupTextResultE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgPopupTextResultE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg18MsgPopupTextResultE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgPopupTextResultE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg18MsgPopupTextResultE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000bdef6;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000bdef6:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgPopupTextResultE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ae04c initID<sys::msg::MsgInitGfx> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInitGfx>() */

int initID<sys::msg::MsgInitGfx>(void)

{
  undefined1 uVar1;
  uint uVar2;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar3 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar9 = 0;
      do {
        iVar5 = iVar9 + 1;
        local_22c[iVar9] = cVar3;
        cVar3 = (&sys::msg::MsgInitGfx::typeinfo_name)[iVar5 + local_254];
        iVar6 = local_254 + iVar5;
        iVar9 = iVar5;
      } while ((byte)(cVar3 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      iVar6 = local_254;
    }
    local_22c[iVar5] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      puVar7 = &sys::msg::MsgInitGfx::typeinfo_name + iVar6 + local_254;
      uVar8 = (uint)(puVar7 + ~(uint)(&sys::msg::MsgInitGfx::typeinfo_name + iVar6)) & 3;
      iVar9 = *(int *)(local_238[0] + -0xc);
      uVar1 = (&sys::msg::MsgInitGfx::typeinfo_name)[iVar6];
      uVar2 = iVar9 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar2);
        iVar9 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar9] = uVar1;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar2;
        local_238[0][uVar2] = 0;
      }
      puVar4 = &UNK_002219c5 + iVar6;
      if (puVar4 != puVar7) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              uVar1 = (&UNK_002219c5)[iVar6];
              iVar9 = *(int *)(local_238[0] + -0xc);
              uVar2 = iVar9 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar2);
                iVar9 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar9] = uVar1;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar2;
                local_238[0][uVar2] = 0;
              }
              puVar4 = &DAT_002219c6 + iVar6;
            }
            uVar1 = *puVar4;
            iVar9 = *(int *)(local_238[0] + -0xc);
            uVar2 = iVar9 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar2);
              iVar9 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar9] = uVar1;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar2;
              local_238[0][uVar2] = 0;
            }
            puVar4 = puVar4 + 1;
          }
          uVar1 = *puVar4;
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          puVar4 = puVar4 + 1;
          if (puVar4 == puVar7) goto LAB_000be35e;
        }
        do {
          uVar1 = *puVar4;
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          uVar1 = puVar4[1];
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          uVar1 = puVar4[2];
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar9 = *(int *)(local_238[0] + -0xc);
          uVar1 = puVar4[3];
          uVar2 = iVar9 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar9 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar9] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          puVar4 = puVar4 + 4;
        } while (puVar4 != puVar7);
      }
    }
LAB_000be35e:
    local_254 = iVar6 + local_254;
    cVar3 = (&sys::msg::MsgInitGfx::typeinfo_name)[local_254];
    if ((cVar3 == 'E') || (cVar3 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ae4b4 initID<sys::msg::MsgForeground> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgForeground>() */

int initID<sys::msg::MsgForeground>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000bb834(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg13MsgForegroundE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg13MsgForegroundE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg13MsgForegroundE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg13MsgForegroundE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg13MsgForegroundE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg13MsgForegroundE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg13MsgForegroundE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000be7c6;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000be7c6:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg13MsgForegroundE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bb804((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000a3688 store::StoreInventory::getCurrencyInternal */

/* store::StoreInventory::getCurrencyInternal(std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getCurrencyInternal(StoreInventory *this,string *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s1;
  uint __n;
  undefined4 *puVar4;
  uint uVar5;
  void *__s2;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar6 = *(undefined4 **)(this + 4);
  iVar1 = *(int *)(this + 8) - (int)puVar6 >> 4;
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar1 - 1U & 3;
  uVar5 = *(uint *)((int)__s2 + -0xc);
  uVar8 = *(uint *)((int)*puVar6 + -0xc);
  if (uVar5 < uVar8) {
    __n = uVar5;
  }
  else {
    __n = uVar8;
  }
  iVar2 = memcmp((void *)*puVar6,__s2,__n);
  if ((iVar2 == 0) && (uVar8 == uVar5)) {
    return puVar6;
  }
  puVar4 = puVar6 + 4;
  iVar2 = 1;
  if (iVar1 != 1) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          uVar7 = *(uint *)((int)*puVar4 + -0xc);
          if (uVar5 < uVar7) {
            uVar8 = uVar5;
          }
          else {
            uVar8 = uVar7;
          }
          iVar2 = memcmp((void *)*puVar4,__s2,uVar8);
          if ((iVar2 == 0) && (uVar7 == uVar5)) {
            return puVar4;
          }
          iVar2 = 2;
          puVar4 = puVar6 + 8;
        }
        uVar7 = *(uint *)((int)*puVar4 + -0xc);
        if (uVar5 < uVar7) {
          uVar8 = uVar5;
        }
        else {
          uVar8 = uVar7;
        }
        iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
        if ((iVar3 == 0) && (uVar7 == uVar5)) {
          return puVar4;
        }
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 4;
      }
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 4;
      if (iVar2 == iVar1) {
        return (undefined4 *)0x0;
      }
    }
    do {
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      __s1 = (void *)puVar4[4];
      uVar7 = *(uint *)((int)__s1 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp(__s1,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 4;
      }
      iVar2 = iVar2 + 4;
      uVar7 = *(uint *)((int)puVar4[8] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[8],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 8;
      }
      uVar7 = *(uint *)((int)puVar4[0xc] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[0xc],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 0xc;
      }
      puVar4 = puVar4 + 0x10;
    } while (iVar2 != iVar1);
  }
  return (undefined4 *)0x0;
}



/* 0x000a37d4 store::StoreInventory::HasCurrency */

/* store::StoreInventory::HasCurrency(std::string const&) */

bool __thiscall store::StoreInventory::HasCurrency(StoreInventory *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getCurrencyInternal(this,param_1);
  return iVar1 != 0;
}



/* 0x000a37e4 store::StoreInventory::GetCurrency */

/* store::StoreInventory::GetCurrency(std::string const&) */

undefined4 * __thiscall store::StoreInventory::GetCurrency(StoreInventory *this,string *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s1;
  uint __n;
  undefined4 *puVar4;
  uint uVar5;
  void *__s2;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar6 = *(undefined4 **)(this + 4);
  iVar1 = *(int *)(this + 8) - (int)puVar6 >> 4;
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar1 - 1U & 3;
  uVar5 = *(uint *)((int)__s2 + -0xc);
  uVar8 = *(uint *)((int)*puVar6 + -0xc);
  if (uVar5 < uVar8) {
    __n = uVar5;
  }
  else {
    __n = uVar8;
  }
  iVar2 = memcmp((void *)*puVar6,__s2,__n);
  if ((iVar2 == 0) && (uVar8 == uVar5)) {
    return puVar6;
  }
  puVar4 = puVar6 + 4;
  iVar2 = 1;
  if (iVar1 != 1) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          uVar7 = *(uint *)((int)*puVar4 + -0xc);
          if (uVar5 < uVar7) {
            uVar8 = uVar5;
          }
          else {
            uVar8 = uVar7;
          }
          iVar2 = memcmp((void *)*puVar4,__s2,uVar8);
          if ((iVar2 == 0) && (uVar7 == uVar5)) {
            return puVar4;
          }
          iVar2 = 2;
          puVar4 = puVar6 + 8;
        }
        uVar7 = *(uint *)((int)*puVar4 + -0xc);
        if (uVar5 < uVar7) {
          uVar8 = uVar5;
        }
        else {
          uVar8 = uVar7;
        }
        iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
        if ((iVar3 == 0) && (uVar7 == uVar5)) {
          return puVar4;
        }
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 4;
      }
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 4;
      if (iVar2 == iVar1) {
        return (undefined4 *)0x0;
      }
    }
    do {
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      __s1 = (void *)puVar4[4];
      uVar7 = *(uint *)((int)__s1 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp(__s1,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 4;
      }
      iVar2 = iVar2 + 4;
      uVar7 = *(uint *)((int)puVar4[8] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[8],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 8;
      }
      uVar7 = *(uint *)((int)puVar4[0xc] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[0xc],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 0xc;
      }
      puVar4 = puVar4 + 0x10;
    } while (iVar2 != iVar1);
  }
  return (undefined4 *)0x0;
}



/* 0x000a37e8 store::StoreInventory::getGroupInternal */

/* store::StoreInventory::getGroupInternal(std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getGroupInternal(StoreInventory *this,string *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s1;
  uint __n;
  undefined4 *puVar4;
  uint uVar5;
  void *__s2;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar6 = *(undefined4 **)(this + 0x10);
  iVar1 = *(int *)(this + 0x14) - (int)puVar6 >> 5;
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar1 - 1U & 3;
  uVar5 = *(uint *)((int)__s2 + -0xc);
  uVar8 = *(uint *)((int)*puVar6 + -0xc);
  if (uVar5 < uVar8) {
    __n = uVar5;
  }
  else {
    __n = uVar8;
  }
  iVar2 = memcmp((void *)*puVar6,__s2,__n);
  if ((iVar2 == 0) && (uVar8 == uVar5)) {
    return puVar6;
  }
  puVar4 = puVar6 + 8;
  iVar2 = 1;
  if (iVar1 != 1) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          uVar7 = *(uint *)((int)*puVar4 + -0xc);
          if (uVar5 < uVar7) {
            uVar8 = uVar5;
          }
          else {
            uVar8 = uVar7;
          }
          iVar2 = memcmp((void *)*puVar4,__s2,uVar8);
          if ((iVar2 == 0) && (uVar7 == uVar5)) {
            return puVar4;
          }
          iVar2 = 2;
          puVar4 = puVar6 + 0x10;
        }
        uVar7 = *(uint *)((int)*puVar4 + -0xc);
        if (uVar5 < uVar7) {
          uVar8 = uVar5;
        }
        else {
          uVar8 = uVar7;
        }
        iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
        if ((iVar3 == 0) && (uVar7 == uVar5)) {
          return puVar4;
        }
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 8;
      }
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 8;
      if (iVar2 == iVar1) {
        return (undefined4 *)0x0;
      }
    }
    do {
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      __s1 = (void *)puVar4[8];
      uVar7 = *(uint *)((int)__s1 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp(__s1,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 8;
      }
      iVar2 = iVar2 + 4;
      uVar7 = *(uint *)((int)puVar4[0x10] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[0x10],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 0x10;
      }
      uVar7 = *(uint *)((int)puVar4[0x18] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[0x18],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 0x18;
      }
      puVar4 = puVar4 + 0x20;
    } while (iVar2 != iVar1);
  }
  return (undefined4 *)0x0;
}



/* 0x000a3934 store::StoreInventory::GetGroup */

/* store::StoreInventory::GetGroup(std::string const&) */

undefined4 * __thiscall store::StoreInventory::GetGroup(StoreInventory *this,string *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s1;
  uint __n;
  undefined4 *puVar4;
  uint uVar5;
  void *__s2;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar6 = *(undefined4 **)(this + 0x10);
  iVar1 = *(int *)(this + 0x14) - (int)puVar6 >> 5;
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar1 - 1U & 3;
  uVar5 = *(uint *)((int)__s2 + -0xc);
  uVar8 = *(uint *)((int)*puVar6 + -0xc);
  if (uVar5 < uVar8) {
    __n = uVar5;
  }
  else {
    __n = uVar8;
  }
  iVar2 = memcmp((void *)*puVar6,__s2,__n);
  if ((iVar2 == 0) && (uVar8 == uVar5)) {
    return puVar6;
  }
  puVar4 = puVar6 + 8;
  iVar2 = 1;
  if (iVar1 != 1) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          uVar7 = *(uint *)((int)*puVar4 + -0xc);
          if (uVar5 < uVar7) {
            uVar8 = uVar5;
          }
          else {
            uVar8 = uVar7;
          }
          iVar2 = memcmp((void *)*puVar4,__s2,uVar8);
          if ((iVar2 == 0) && (uVar7 == uVar5)) {
            return puVar4;
          }
          iVar2 = 2;
          puVar4 = puVar6 + 0x10;
        }
        uVar7 = *(uint *)((int)*puVar4 + -0xc);
        if (uVar5 < uVar7) {
          uVar8 = uVar5;
        }
        else {
          uVar8 = uVar7;
        }
        iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
        if ((iVar3 == 0) && (uVar7 == uVar5)) {
          return puVar4;
        }
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 8;
      }
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 8;
      if (iVar2 == iVar1) {
        return (undefined4 *)0x0;
      }
    }
    do {
      uVar7 = *(uint *)((int)*puVar4 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)*puVar4,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4;
      }
      __s1 = (void *)puVar4[8];
      uVar7 = *(uint *)((int)__s1 + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp(__s1,__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 8;
      }
      iVar2 = iVar2 + 4;
      uVar7 = *(uint *)((int)puVar4[0x10] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[0x10],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 0x10;
      }
      uVar7 = *(uint *)((int)puVar4[0x18] + -0xc);
      if (uVar5 < uVar7) {
        uVar8 = uVar5;
      }
      else {
        uVar8 = uVar7;
      }
      iVar3 = memcmp((void *)puVar4[0x18],__s2,uVar8);
      if ((iVar3 == 0) && (uVar7 == uVar5)) {
        return puVar4 + 0x18;
      }
      puVar4 = puVar4 + 0x20;
    } while (iVar2 != iVar1);
  }
  return (undefined4 *)0x0;
}



/* 0x000a3938 std::vector<StoreItem,std::allocator<StoreItem>>::~vector */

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
  if (this_00 == pSVar1) goto LAB_000b39f8;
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
      if (pSVar1 == this_01) goto LAB_000b39f6;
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
LAB_000b39f6:
  this_00 = *(StoreItem **)this;
LAB_000b39f8:
  if (this_00 != (StoreItem *)0x0) {
    operator_delete(this_00);
  }
  return this;
}



/* 0x000a3a14 VirtualCurrency::~VirtualCurrency */

/* VirtualCurrency::~VirtualCurrency() */

VirtualCurrency * __thiscall VirtualCurrency::~VirtualCurrency(VirtualCurrency *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return this;
}



/* 0x000a3abc store::StoreInventory::clear */

/* store::StoreInventory::clear() */

void __thiscall store::StoreInventory::clear(StoreInventory *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  ItemGroup *this_00;
  int *piVar5;
  int *piVar6;
  ItemGroup *pIVar7;
  int *piVar8;
  int *piVar9;
  ItemGroup *pIVar10;
  ItemGroup *pIVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  
  piVar5 = *(int **)(this + 4);
  piVar9 = *(int **)(this + 8);
  if (piVar5 != piVar9) {
    piVar8 = piVar5 + 2;
    uVar4 = ((int)piVar9 + (-0x10 - (int)piVar5) & 0x3fU) >> 4;
    puVar2 = (undefined4 *)(*piVar8 + -0xc);
    piVar6 = piVar5 + 1;
    if (puVar2 != &DAT_00242a08) {
      piVar14 = (int *)(*piVar8 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar14);
        iVar3 = *piVar14;
        bVar1 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar1);
      *piVar14 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(puVar2);
      }
    }
    puVar2 = (undefined4 *)(*piVar6 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar14 = (int *)(*piVar6 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar14);
        iVar3 = *piVar14;
        bVar1 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar1);
      *piVar14 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(puVar2);
      }
    }
    puVar2 = (undefined4 *)(*piVar5 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar14 = (int *)(*piVar5 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar14);
        iVar3 = *piVar14;
        bVar1 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar1);
      *piVar14 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(puVar2);
      }
    }
    piVar14 = piVar5 + 4;
    if (piVar9 != piVar14) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar8);
            puVar2 = (undefined4 *)(iVar3 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar13 = (int *)(iVar3 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar13);
                iVar3 = *piVar13;
                bVar1 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar1);
              *piVar13 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar2);
              }
            }
            iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar6);
            puVar2 = (undefined4 *)(iVar3 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar13 = (int *)(iVar3 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar13);
                iVar3 = *piVar13;
                bVar1 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar1);
              *piVar13 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar14 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar14 = (int *)(*piVar14 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar14);
                iVar3 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar14 = piVar5 + 8;
          }
          iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar8);
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar13 = (int *)(iVar3 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar13);
              iVar3 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar6);
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar13 = (int *)(iVar3 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar13);
              iVar3 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*piVar14 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar13 = (int *)(*piVar14 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar13);
              iVar3 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar14 = piVar14 + 4;
        }
        iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar8);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar6);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar14 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(*piVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar14 = piVar14 + 4;
        if (piVar9 == piVar14) goto LAB_000b3c7c;
      }
      do {
        iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar8);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)(((int)piVar14 - (int)piVar5) + (int)piVar6);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar14 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(*piVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = (int)(piVar14 + 4) - (int)piVar5;
        iVar3 = *(int *)(iVar12 + (int)piVar8);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)(iVar12 + (int)piVar6);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = piVar14[4];
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = (int)piVar14 + (0x20 - (int)piVar5);
        iVar3 = *(int *)(iVar12 + (int)piVar8);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)(iVar12 + (int)piVar6);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar14[8] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(piVar14[8] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = (int)piVar14 + (0x30 - (int)piVar5);
        iVar3 = *(int *)(iVar12 + (int)piVar8);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)(iVar12 + (int)piVar6);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar14[0xc] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(piVar14[0xc] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar3 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar14 = piVar14 + 0x10;
      } while (piVar9 != piVar14);
    }
  }
LAB_000b3c7c:
  this_00 = *(ItemGroup **)(this + 0x10);
  pIVar7 = *(ItemGroup **)(this + 0x14);
  *(int **)(this + 8) = piVar5;
  if (this_00 != pIVar7) {
    pIVar10 = this_00 + 0x20;
    ItemGroup::~ItemGroup(this_00);
    uVar4 = ((uint)(pIVar7 + (-0x20 - (int)this_00)) & 0xff) >> 5;
    if (pIVar7 != pIVar10) {
      pIVar11 = pIVar10;
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    pIVar11 = this_00 + 0x40;
                    ItemGroup::~ItemGroup(pIVar10);
                  }
                  pIVar10 = pIVar11 + 0x20;
                  ItemGroup::~ItemGroup(pIVar11);
                }
                pIVar11 = pIVar10 + 0x20;
                ItemGroup::~ItemGroup(pIVar10);
              }
              pIVar10 = pIVar11 + 0x20;
              ItemGroup::~ItemGroup(pIVar11);
            }
            pIVar11 = pIVar10 + 0x20;
            ItemGroup::~ItemGroup(pIVar10);
          }
          pIVar10 = pIVar11 + 0x20;
          ItemGroup::~ItemGroup(pIVar11);
        }
        pIVar11 = pIVar10 + 0x20;
        ItemGroup::~ItemGroup(pIVar10);
        if (pIVar7 == pIVar11) goto LAB_000b3d52;
      }
      do {
        ItemGroup::~ItemGroup(pIVar11);
        ItemGroup::~ItemGroup(pIVar11 + 0x20);
        ItemGroup::~ItemGroup(pIVar11 + 0x40);
        ItemGroup::~ItemGroup(pIVar11 + 0x60);
        ItemGroup::~ItemGroup(pIVar11 + 0x80);
        ItemGroup::~ItemGroup(pIVar11 + 0xa0);
        ItemGroup::~ItemGroup(pIVar11 + 0xc0);
        pIVar10 = pIVar11 + 0xe0;
        pIVar11 = pIVar11 + 0x100;
        ItemGroup::~ItemGroup(pIVar10);
      } while (pIVar7 != pIVar11);
    }
  }
LAB_000b3d52:
  *(ItemGroup **)(this + 0x14) = this_00;
  return;
}



/* 0x000a414c store::StoreInventory::StoreInventory */

/* store::StoreInventory::StoreInventory() */

StoreInventory * __thiscall store::StoreInventory::StoreInventory(StoreInventory *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined1 **)this = &DAT_00242a14;
  *(undefined1 **)(this + 0x1c) = &DAT_00242a14;
  *(undefined1 **)(this + 0x20) = &DAT_00242a14;
  *(undefined1 **)(this + 0x24) = &DAT_00242a14;
  *(undefined1 **)(this + 0x28) = &DAT_00242a14;
  *(undefined1 **)(this + 0x34) = &DAT_00242a14;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  setupDefaultItem();
  return this;
}



/* 0x000a41a0 std::vector<StorePlatform,std::allocator<StorePlatform>>::operator= */

/* std::vector<StorePlatform, std::allocator<StorePlatform>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<StorePlatform, std::allocator<StorePlatform> > const&) */

vector<StorePlatform,std::allocator<StorePlatform>> * __thiscall
std::vector<StorePlatform,std::allocator<StorePlatform>>::operator=
          (vector<StorePlatform,std::allocator<StorePlatform>> *this,vector *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  void *pvVar18;
  undefined4 *local_38;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar9 = *(undefined4 **)param_1;
  puVar14 = *(undefined4 **)(param_1 + 4);
  puVar11 = *(undefined4 **)this;
  uVar3 = (int)puVar14 - (int)puVar9 >> 3;
  if ((uint)(*(int *)(this + 8) - (int)puVar11 >> 3) < uVar3) {
    if (uVar3 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ea34c();
      }
      puVar2 = operator_new(uVar3 << 3);
    }
    if (puVar9 != puVar14) {
      puVar7 = puVar9 + 1;
      puVar12 = puVar2 + 1;
      uVar4 = ((int)puVar14 + (-4 - (int)puVar7) & 0x1fU) >> 3;
      puVar11 = puVar2;
      if (uVar4 != 0) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar9;
          FUN_001ebff0(puVar12,puVar7);
        }
        puVar7 = puVar9 + 3;
        puVar11 = puVar2 + 2;
        puVar12 = puVar2 + 3;
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (puVar11 != (undefined4 *)0x0) {
              puVar2[2] = puVar9[2];
              FUN_001ebff0(puVar12,puVar7);
            }
            puVar11 = puVar2 + 4;
            puVar12 = puVar2 + 5;
            puVar7 = puVar9 + 5;
          }
          if (puVar11 != (undefined4 *)0x0) {
            puVar12[-1] = puVar7[-1];
            FUN_001ebff0(puVar12,puVar7);
          }
          puVar11 = puVar11 + 2;
          puVar12 = puVar12 + 2;
          puVar7 = puVar7 + 2;
        }
      }
      while( true ) {
        if (puVar11 != (undefined4 *)0x0) {
          puVar12[-1] = puVar7[-1];
          FUN_001ebff0(puVar12,puVar7);
        }
        if (puVar14 == puVar7 + 1) break;
        if (puVar11 != (undefined4 *)0xfffffff8) {
          puVar12[1] = puVar7[1];
          FUN_001ebff0(puVar12 + 2,puVar7 + 2);
        }
        if (puVar11 != (undefined4 *)0xfffffff0) {
          puVar12[3] = puVar7[3];
          FUN_001ebff0(puVar12 + 4);
        }
        if (puVar11 != (undefined4 *)0xffffffe8) {
          puVar12[5] = puVar7[5];
          FUN_001ebff0(puVar12 + 6);
        }
        puVar11 = puVar11 + 8;
        puVar12 = puVar12 + 8;
        puVar7 = puVar7 + 8;
      }
    }
    pvVar10 = *(void **)this;
    pvVar18 = *(void **)(this + 4);
    if (pvVar10 != pvVar18) {
      piVar16 = (int *)((int)pvVar10 + 4);
      puVar11 = (undefined4 *)(*piVar16 + -0xc);
      uVar4 = ((int)pvVar18 + (-8 - (int)pvVar10) & 0x3fU) >> 3;
      if (puVar11 != &DAT_00242a08) {
        piVar6 = (int *)(*piVar16 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar13 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar13 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar13 < 1) {
          operator_delete(puVar11);
        }
      }
      pvVar8 = (void *)((int)pvVar10 + 8);
      if (pvVar18 != pvVar8) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
                      puVar11 = (undefined4 *)(iVar13 + -0xc);
                      if (puVar11 != &DAT_00242a08) {
                        piVar6 = (int *)(iVar13 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar6);
                          iVar13 = *piVar6;
                          bVar1 = (bool)hasExclusiveAccess(piVar6);
                        } while (!bVar1);
                        *piVar6 = iVar13 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar13 < 1) {
                          operator_delete(puVar11);
                        }
                      }
                      pvVar8 = (void *)((int)pvVar10 + 0x10);
                    }
                    iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
                    puVar11 = (undefined4 *)(iVar13 + -0xc);
                    if (puVar11 != &DAT_00242a08) {
                      piVar6 = (int *)(iVar13 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar6);
                        iVar13 = *piVar6;
                        bVar1 = (bool)hasExclusiveAccess(piVar6);
                      } while (!bVar1);
                      *piVar6 = iVar13 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar13 < 1) {
                        operator_delete(puVar11);
                      }
                    }
                    pvVar8 = (void *)((int)pvVar8 + 8);
                  }
                  iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
                  puVar11 = (undefined4 *)(iVar13 + -0xc);
                  if (puVar11 != &DAT_00242a08) {
                    piVar6 = (int *)(iVar13 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar6);
                      iVar13 = *piVar6;
                      bVar1 = (bool)hasExclusiveAccess(piVar6);
                    } while (!bVar1);
                    *piVar6 = iVar13 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar13 < 1) {
                      operator_delete(puVar11);
                    }
                  }
                  pvVar8 = (void *)((int)pvVar8 + 8);
                }
                iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
                puVar11 = (undefined4 *)(iVar13 + -0xc);
                if (puVar11 != &DAT_00242a08) {
                  piVar6 = (int *)(iVar13 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar6);
                    iVar13 = *piVar6;
                    bVar1 = (bool)hasExclusiveAccess(piVar6);
                  } while (!bVar1);
                  *piVar6 = iVar13 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar13 < 1) {
                    operator_delete(puVar11);
                  }
                }
                pvVar8 = (void *)((int)pvVar8 + 8);
              }
              iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
              puVar11 = (undefined4 *)(iVar13 + -0xc);
              if (puVar11 != &DAT_00242a08) {
                piVar6 = (int *)(iVar13 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar6);
                  iVar13 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar13 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar13 < 1) {
                  operator_delete(puVar11);
                }
              }
              pvVar8 = (void *)((int)pvVar8 + 8);
            }
            iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
            puVar11 = (undefined4 *)(iVar13 + -0xc);
            if (puVar11 != &DAT_00242a08) {
              piVar6 = (int *)(iVar13 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar6);
                iVar13 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar13 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar13 < 1) {
                operator_delete(puVar11);
              }
            }
            pvVar8 = (void *)((int)pvVar8 + 8);
          }
          iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          pvVar8 = (void *)((int)pvVar8 + 8);
          if (pvVar18 == pvVar8) goto LAB_000b4a62;
        }
        do {
          iVar13 = *(int *)((int)piVar16 + ((int)pvVar8 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          iVar13 = *(int *)((int)piVar16 + (int)pvVar8 + (8 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          iVar13 = *(int *)((int)piVar16 + (int)pvVar8 + (0x10 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          iVar13 = *(int *)((int)piVar16 + (int)pvVar8 + (0x18 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          iVar13 = *(int *)((int)piVar16 + (int)pvVar8 + (0x20 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          iVar13 = *(int *)((int)piVar16 + (int)pvVar8 + (0x28 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          iVar13 = *(int *)((int)piVar16 + (int)pvVar8 + (0x30 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          iVar13 = *(int *)((int)piVar16 + (int)pvVar8 + (0x38 - (int)pvVar10));
          puVar11 = (undefined4 *)(iVar13 + -0xc);
          if (puVar11 != &DAT_00242a08) {
            piVar6 = (int *)(iVar13 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar13 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar13 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar13 < 1) {
              operator_delete(puVar11);
            }
          }
          pvVar8 = (void *)((int)pvVar8 + 0x40);
        } while (pvVar18 != pvVar8);
      }
LAB_000b4a62:
      pvVar10 = *(void **)this;
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    puVar11 = puVar2 + uVar3 * 2;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)(this + 8) = puVar11;
    goto LAB_000b450e;
  }
  local_38 = *(undefined4 **)(this + 4);
  uVar4 = (int)local_38 - (int)puVar11 >> 3;
  if (uVar4 < uVar3) {
    puVar2 = puVar9 + uVar4 * 2;
    if (0 < (int)uVar4) {
      uVar17 = uVar4 - 1;
      puVar14 = puVar9 + 3;
      puVar2 = puVar11 + 3;
      uVar15 = uVar17 & 7;
      *puVar11 = *puVar9;
      FUN_001ec044(puVar11 + 1,puVar9 + 1);
      if (uVar17 != 0) {
        if (uVar15 != 0) {
          if (uVar15 != 1) {
            puVar7 = puVar14;
            puVar12 = puVar2;
            if (uVar15 != 2) {
              if (uVar15 != 3) {
                if (uVar15 != 4) {
                  if (uVar15 != 5) {
                    if (uVar15 != 6) {
                      uVar17 = uVar4 - 2;
                      puVar7 = puVar9 + 5;
                      puVar12 = puVar11 + 5;
                      puVar11[2] = puVar9[2];
                      FUN_001ec044(puVar2,puVar14);
                    }
                    uVar17 = uVar17 - 1;
                    puVar14 = puVar7 + 2;
                    puVar2 = puVar12 + 2;
                    puVar12[-1] = puVar7[-1];
                    FUN_001ec044(puVar12,puVar7);
                  }
                  uVar17 = uVar17 - 1;
                  puVar7 = puVar14 + 2;
                  puVar12 = puVar2 + 2;
                  puVar2[-1] = puVar14[-1];
                  FUN_001ec044(puVar2,puVar14);
                }
                uVar17 = uVar17 - 1;
                puVar14 = puVar7 + 2;
                puVar2 = puVar12 + 2;
                puVar12[-1] = puVar7[-1];
                FUN_001ec044(puVar12,puVar7);
              }
              uVar17 = uVar17 - 1;
              puVar7 = puVar14 + 2;
              puVar12 = puVar2 + 2;
              puVar2[-1] = puVar14[-1];
              FUN_001ec044(puVar2,puVar14);
            }
            uVar17 = uVar17 - 1;
            puVar14 = puVar7 + 2;
            puVar2 = puVar12 + 2;
            puVar12[-1] = puVar7[-1];
            FUN_001ec044(puVar12,puVar7);
          }
          puVar2[-1] = puVar14[-1];
          FUN_001ec044(puVar2,puVar14);
          uVar17 = uVar17 - 1;
          puVar14 = puVar14 + 2;
          puVar2 = puVar2 + 2;
          if (uVar17 == 0) goto LAB_000b46b4;
        }
        do {
          puVar2[-1] = puVar14[-1];
          FUN_001ec044(puVar2,puVar14);
          puVar2[1] = puVar14[1];
          FUN_001ec044(puVar2 + 2,puVar14 + 2);
          puVar2[3] = puVar14[3];
          FUN_001ec044(puVar2 + 4);
          puVar2[5] = puVar14[5];
          FUN_001ec044(puVar2 + 6);
          puVar2[7] = puVar14[7];
          FUN_001ec044(puVar2 + 8);
          puVar2[9] = puVar14[9];
          FUN_001ec044(puVar2 + 10);
          puVar2[0xb] = puVar14[0xb];
          FUN_001ec044(puVar2 + 0xc);
          puVar2[0xd] = puVar14[0xd];
          FUN_001ec044(puVar2 + 0xe);
          uVar17 = uVar17 - 8;
          puVar14 = puVar14 + 0x10;
          puVar2 = puVar2 + 0x10;
        } while (uVar17 != 0);
      }
LAB_000b46b4:
      local_38 = *(undefined4 **)(this + 4);
      puVar11 = *(undefined4 **)this;
      puVar14 = *(undefined4 **)(param_1 + 4);
      puVar2 = (undefined4 *)(*(int *)param_1 + ((int)local_38 - (int)puVar11 & 0xfffffff8U));
    }
    if (puVar2 == puVar14) {
      puVar11 = puVar11 + uVar3 * 2;
    }
    else {
      puVar9 = puVar2 + 1;
      puVar7 = local_38 + 1;
      uVar4 = ((int)puVar14 + (-4 - (int)puVar9) & 0x1fU) >> 3;
      puVar11 = local_38;
      if (uVar4 != 0) {
        if (local_38 != (undefined4 *)0x0) {
          *local_38 = *puVar2;
          FUN_001ebff0(puVar7,puVar9);
        }
        puVar9 = puVar2 + 3;
        puVar7 = local_38 + 3;
        puVar11 = local_38 + 2;
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (puVar11 != (undefined4 *)0x0) {
              local_38[2] = puVar2[2];
              FUN_001ebff0(puVar7,puVar9);
            }
            puVar11 = local_38 + 4;
            puVar7 = local_38 + 5;
            puVar9 = puVar2 + 5;
          }
          if (puVar11 != (undefined4 *)0x0) {
            puVar7[-1] = puVar9[-1];
            FUN_001ebff0(puVar7,puVar9);
          }
          puVar11 = puVar11 + 2;
          puVar7 = puVar7 + 2;
          puVar9 = puVar9 + 2;
        }
      }
      while( true ) {
        if (puVar11 != (undefined4 *)0x0) {
          puVar7[-1] = puVar9[-1];
          FUN_001ebff0(puVar7,puVar9);
        }
        if (puVar14 == puVar9 + 1) break;
        if (puVar11 != (undefined4 *)0xfffffff8) {
          puVar7[1] = puVar9[1];
          FUN_001ebff0(puVar7 + 2,puVar9 + 2);
        }
        if (puVar11 != (undefined4 *)0xfffffff0) {
          puVar7[3] = puVar9[3];
          FUN_001ebff0(puVar7 + 4);
        }
        if (puVar11 != (undefined4 *)0xffffffe8) {
          puVar7[5] = puVar9[5];
          FUN_001ebff0(puVar7 + 6);
        }
        puVar11 = puVar11 + 8;
        puVar7 = puVar7 + 8;
        puVar9 = puVar9 + 8;
      }
      puVar11 = (undefined4 *)(*(int *)this + uVar3 * 8);
    }
    goto LAB_000b450e;
  }
  if ((int)uVar3 < 1) {
    iVar13 = uVar3 << 3;
  }
  else {
    uVar4 = uVar3 - 1;
    puVar2 = puVar9 + 3;
    uVar17 = uVar4 & 7;
    puVar14 = puVar11 + 3;
    *puVar11 = *puVar9;
    FUN_001ec044(puVar11 + 1,puVar9 + 1);
    if (uVar4 != 0) {
      if (uVar17 != 0) {
        if (uVar17 != 1) {
          puVar7 = puVar14;
          puVar12 = puVar2;
          if (uVar17 != 2) {
            if (uVar17 != 3) {
              if (uVar17 != 4) {
                if (uVar17 != 5) {
                  if (uVar17 != 6) {
                    uVar4 = uVar3 - 2;
                    puVar12 = puVar9 + 5;
                    puVar7 = puVar11 + 5;
                    puVar11[2] = puVar9[2];
                    FUN_001ec044(puVar14,puVar2);
                  }
                  uVar4 = uVar4 - 1;
                  puVar2 = puVar12 + 2;
                  puVar14 = puVar7 + 2;
                  puVar7[-1] = puVar12[-1];
                  FUN_001ec044(puVar7,puVar12);
                }
                uVar4 = uVar4 - 1;
                puVar12 = puVar2 + 2;
                puVar7 = puVar14 + 2;
                puVar14[-1] = puVar2[-1];
                FUN_001ec044(puVar14,puVar2);
              }
              uVar4 = uVar4 - 1;
              puVar2 = puVar12 + 2;
              puVar14 = puVar7 + 2;
              puVar7[-1] = puVar12[-1];
              FUN_001ec044(puVar7,puVar12);
            }
            uVar4 = uVar4 - 1;
            puVar12 = puVar2 + 2;
            puVar7 = puVar14 + 2;
            puVar14[-1] = puVar2[-1];
            FUN_001ec044(puVar14,puVar2);
          }
          uVar4 = uVar4 - 1;
          puVar2 = puVar12 + 2;
          puVar14 = puVar7 + 2;
          puVar7[-1] = puVar12[-1];
          FUN_001ec044(puVar7,puVar12);
        }
        puVar14[-1] = puVar2[-1];
        FUN_001ec044(puVar14,puVar2);
        uVar4 = uVar4 - 1;
        puVar14 = puVar14 + 2;
        puVar2 = puVar2 + 2;
        if (uVar4 == 0) goto LAB_000b4388;
      }
      do {
        puVar14[-1] = puVar2[-1];
        FUN_001ec044(puVar14,puVar2);
        puVar14[1] = puVar2[1];
        FUN_001ec044(puVar14 + 2,puVar2 + 2);
        puVar14[3] = puVar2[3];
        FUN_001ec044(puVar14 + 4);
        puVar14[5] = puVar2[5];
        FUN_001ec044(puVar14 + 6);
        puVar14[7] = puVar2[7];
        FUN_001ec044(puVar14 + 8);
        puVar14[9] = puVar2[9];
        FUN_001ec044(puVar14 + 10);
        puVar14[0xb] = puVar2[0xb];
        FUN_001ec044(puVar14 + 0xc);
        puVar14[0xd] = puVar2[0xd];
        FUN_001ec044(puVar14 + 0xe);
        uVar4 = uVar4 - 8;
        puVar14 = puVar14 + 0x10;
        puVar2 = puVar2 + 0x10;
      } while (uVar4 != 0);
    }
LAB_000b4388:
    iVar13 = uVar3 * 8;
    local_38 = *(undefined4 **)(this + 4);
    puVar11 = puVar11 + uVar3 * 2;
  }
  if (puVar11 != local_38) {
    piVar16 = puVar11 + 1;
    uVar3 = ((int)local_38 + (-8 - (int)puVar11) & 0x3fU) >> 3;
    puVar9 = (undefined4 *)(*piVar16 + -0xc);
    if (puVar9 != &DAT_00242a08) {
      piVar6 = (int *)(*piVar16 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar9);
      }
    }
    puVar9 = puVar11 + 2;
    if (puVar9 != local_38) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
                    puVar9 = (undefined4 *)(iVar5 + -0xc);
                    if (puVar9 != &DAT_00242a08) {
                      piVar6 = (int *)(iVar5 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar6);
                        iVar5 = *piVar6;
                        bVar1 = (bool)hasExclusiveAccess(piVar6);
                      } while (!bVar1);
                      *piVar6 = iVar5 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar5 < 1) {
                        operator_delete(puVar9);
                      }
                    }
                    puVar9 = puVar11 + 4;
                  }
                  iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
                  puVar14 = (undefined4 *)(iVar5 + -0xc);
                  if (puVar14 != &DAT_00242a08) {
                    piVar6 = (int *)(iVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar6);
                      iVar5 = *piVar6;
                      bVar1 = (bool)hasExclusiveAccess(piVar6);
                    } while (!bVar1);
                    *piVar6 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar14);
                    }
                  }
                  puVar9 = puVar9 + 2;
                }
                iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
                puVar14 = (undefined4 *)(iVar5 + -0xc);
                if (puVar14 != &DAT_00242a08) {
                  piVar6 = (int *)(iVar5 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar6);
                    iVar5 = *piVar6;
                    bVar1 = (bool)hasExclusiveAccess(piVar6);
                  } while (!bVar1);
                  *piVar6 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar14);
                  }
                }
                puVar9 = puVar9 + 2;
              }
              iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
              puVar14 = (undefined4 *)(iVar5 + -0xc);
              if (puVar14 != &DAT_00242a08) {
                piVar6 = (int *)(iVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar6);
                  iVar5 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar14);
                }
              }
              puVar9 = puVar9 + 2;
            }
            iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
            puVar14 = (undefined4 *)(iVar5 + -0xc);
            if (puVar14 != &DAT_00242a08) {
              piVar6 = (int *)(iVar5 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar6);
                iVar5 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar14);
              }
            }
            puVar9 = puVar9 + 2;
          }
          iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
          puVar14 = (undefined4 *)(iVar5 + -0xc);
          if (puVar14 != &DAT_00242a08) {
            piVar6 = (int *)(iVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar14);
            }
          }
          puVar9 = puVar9 + 2;
        }
        iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        puVar9 = puVar9 + 2;
        if (puVar9 == local_38) goto LAB_000b450a;
      }
      do {
        iVar5 = *(int *)((int)piVar16 + ((int)puVar9 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        iVar5 = *(int *)((int)piVar16 + (int)puVar9 + (8 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        iVar5 = *(int *)((int)piVar16 + (int)puVar9 + (0x10 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        iVar5 = *(int *)((int)piVar16 + (int)puVar9 + (0x18 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        iVar5 = *(int *)((int)piVar16 + (int)puVar9 + (0x20 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        iVar5 = *(int *)((int)piVar16 + (int)puVar9 + (0x28 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        iVar5 = *(int *)((int)piVar16 + (int)puVar9 + (0x30 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        iVar5 = *(int *)((int)piVar16 + (int)puVar9 + (0x38 - (int)puVar11));
        puVar14 = (undefined4 *)(iVar5 + -0xc);
        if (puVar14 != &DAT_00242a08) {
          piVar6 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar14);
          }
        }
        puVar9 = puVar9 + 0x10;
      } while (puVar9 != local_38);
    }
  }
LAB_000b450a:
  puVar11 = (undefined4 *)(*(int *)this + iVar13);
LAB_000b450e:
  *(undefined4 **)(this + 4) = puVar11;
  return this;
}



/* 0x000a5058 StoreItem::StoreItem */

/* StoreItem::StoreItem(StoreItem const&) */

StoreItem * __thiscall StoreItem::StoreItem(StoreItem *this,StoreItem *param_1)

{
  vector<StoreItem,std::allocator<StoreItem>> *this_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_001ebff0();
  FUN_001ebff0(this + 4,param_1 + 4);
  FUN_001ebff0(this + 8,param_1 + 8);
  FUN_001ebff0(this + 0xc,param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_001ebff0(this + 0x18,param_1 + 0x18);
  this_00 = (vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x28);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  std::vector<StoreItem,std::allocator<StoreItem>>::vector(this_00,(vector *)(param_1 + 0x28));
  iVar2 = *(int *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  uVar8 = iVar2 - iVar3 >> 3;
  if (uVar8 == 0) {
    uVar8 = 0;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (0x1fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar8 = uVar8 << 3;
    puVar1 = operator_new(uVar8);
  }
  *(undefined4 **)(this + 0x34) = puVar1;
  *(undefined4 **)(this + 0x38) = puVar1;
  *(uint *)(this + 0x3c) = uVar8 + (int)puVar1;
  puVar5 = *(undefined4 **)(param_1 + 0x34);
  puVar10 = *(undefined4 **)(param_1 + 0x38);
  if (puVar5 != puVar10) {
    puVar7 = puVar5 + 1;
    puVar9 = puVar1 + 1;
    uVar8 = ((int)puVar10 + (-4 - (int)puVar7) & 0x1fU) >> 3;
    puVar6 = puVar1;
    if (uVar8 != 0) {
      if (puVar1 != (undefined4 *)0x0) {
        uVar4 = *puVar5;
        *puVar1 = uVar4;
        FUN_001ebff0(puVar9,puVar7,uVar4,puVar5,this_00);
      }
      puVar7 = puVar5 + 3;
      puVar6 = puVar1 + 2;
      puVar9 = puVar1 + 3;
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (puVar6 != (undefined4 *)0x0) {
            puVar1[2] = puVar5[2];
            FUN_001ebff0(puVar9,puVar7);
          }
          puVar6 = puVar1 + 4;
          puVar9 = puVar1 + 5;
          puVar7 = puVar5 + 5;
        }
        if (puVar6 != (undefined4 *)0x0) {
          puVar9[-1] = puVar7[-1];
          FUN_001ebff0(puVar9,puVar7);
        }
        puVar6 = puVar6 + 2;
        puVar9 = puVar9 + 2;
        puVar7 = puVar7 + 2;
      }
    }
    while( true ) {
      if (puVar6 != (undefined4 *)0x0) {
        puVar9[-1] = puVar7[-1];
        FUN_001ebff0(puVar9,puVar7);
      }
      puVar1 = puVar6 + 2;
      if (puVar10 == puVar7 + 1) break;
      if (puVar1 != (undefined4 *)0x0) {
        puVar9[1] = puVar7[1];
        FUN_001ebff0(puVar9 + 2,puVar7 + 2);
      }
      if (puVar6 != (undefined4 *)0xfffffff0) {
        puVar9[3] = puVar7[3];
        FUN_001ebff0(puVar9 + 4);
      }
      if (puVar6 != (undefined4 *)0xffffffe8) {
        puVar9[5] = puVar7[5];
        FUN_001ebff0(puVar9 + 6);
      }
      puVar6 = puVar6 + 8;
      puVar9 = puVar9 + 8;
      puVar7 = puVar7 + 8;
    }
  }
  *(undefined4 **)(this + 0x38) = puVar1;
  return this;
}



/* 0x000a53e8 std::vector<StoreItem,std::allocator<StoreItem>>::vector */

/* std::vector<StoreItem, std::allocator<StoreItem> >::vector(std::vector<StoreItem,
   std::allocator<StoreItem> > const&) */

vector<StoreItem,std::allocator<StoreItem>> * __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::vector
          (vector<StoreItem,std::allocator<StoreItem>> *this,vector *param_1)

{
  StoreItem *this_00;
  int iVar1;
  int iVar2;
  StoreItem *this_01;
  uint uVar3;
  StoreItem *pSVar4;
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  
  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar3 = iVar1 - iVar2 >> 6;
  if (uVar3 == 0) {
    uVar3 = 0;
    this_00 = (StoreItem *)0x0;
  }
  else {
    if (0x3ffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar3 = uVar3 << 6;
    this_00 = operator_new(uVar3);
  }
  *(StoreItem **)this = this_00;
  *(StoreItem **)(this + 8) = this_00 + uVar3;
  *(StoreItem **)(this + 4) = this_00;
  pSVar4 = *(StoreItem **)param_1;
  pSVar6 = *(StoreItem **)(param_1 + 4);
  if (pSVar4 == pSVar6) {
    this_01 = this_00;
  }
  else {
    uVar3 = ((uint)(pSVar6 + (-0x40 - (int)pSVar4)) & 0x1ff) >> 6;
    if (this_00 != (StoreItem *)0x0) {
      StoreItem::StoreItem(this_00,pSVar4);
    }
    pSVar5 = pSVar4 + 0x40;
    this_01 = this_00 + 0x40;
    if (pSVar6 != pSVar5) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (this_01 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(this_01,pSVar5);
                    }
                    this_01 = this_00 + 0x80;
                    pSVar5 = pSVar4 + 0x80;
                  }
                  if (this_01 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(this_01,pSVar5);
                  }
                  this_01 = this_01 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (this_01 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(this_01,pSVar5);
                }
                this_01 = this_01 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (this_01 != (StoreItem *)0x0) {
                StoreItem::StoreItem(this_01,pSVar5);
              }
              this_01 = this_01 + 0x40;
              pSVar5 = pSVar5 + 0x40;
            }
            if (this_01 != (StoreItem *)0x0) {
              StoreItem::StoreItem(this_01,pSVar5);
            }
            this_01 = this_01 + 0x40;
            pSVar5 = pSVar5 + 0x40;
          }
          if (this_01 != (StoreItem *)0x0) {
            StoreItem::StoreItem(this_01,pSVar5);
          }
          this_01 = this_01 + 0x40;
          pSVar5 = pSVar5 + 0x40;
        }
        if (this_01 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01,pSVar5);
        }
        pSVar5 = pSVar5 + 0x40;
        this_01 = this_01 + 0x40;
        if (pSVar6 == pSVar5) goto LAB_000b554e;
      }
      do {
        if (this_01 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01,pSVar5);
        }
        if (this_01 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01 + 0x40,pSVar5 + 0x40);
        }
        if (this_01 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01 + 0x80,pSVar5 + 0x80);
        }
        if (this_01 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01 + 0xc0,pSVar5 + 0xc0);
        }
        if (this_01 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01 + 0x100,pSVar5 + 0x100);
        }
        if (this_01 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01 + 0x140,pSVar5 + 0x140);
        }
        if (this_01 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01 + 0x180,pSVar5 + 0x180);
        }
        if (this_01 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_01 + 0x1c0,pSVar5 + 0x1c0);
        }
        pSVar5 = pSVar5 + 0x200;
        this_01 = this_01 + 0x200;
      } while (pSVar6 != pSVar5);
    }
  }
LAB_000b554e:
  *(StoreItem **)(this + 4) = this_01;
  return this;
}



/* 0x000a5644 ItemGroup::ItemGroup */

/* ItemGroup::ItemGroup(ItemGroup const&) */

ItemGroup * __thiscall ItemGroup::ItemGroup(ItemGroup *this,ItemGroup *param_1)

{
  FUN_001ebff0();
  FUN_001ebff0(this + 4,param_1 + 4);
  FUN_001ebff0(this + 8,param_1 + 8);
  FUN_001ebff0(this + 0xc,param_1 + 0xc);
  FUN_001ebff0(this + 0x10,param_1 + 0x10);
  std::vector<StoreItem,std::allocator<StoreItem>>::vector
            ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x14),(vector *)(param_1 + 0x14)
            );
  return this;
}



/* 0x000a56dc std::vector<StoreItem,std::allocator<StoreItem>>::operator= */

/* std::vector<StoreItem, std::allocator<StoreItem>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<StoreItem, std::allocator<StoreItem> > const&) */

vector<StoreItem,std::allocator<StoreItem>> * __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::operator=
          (vector<StoreItem,std::allocator<StoreItem>> *this,vector *param_1)

{
  vector<StorePlatform,std::allocator<StorePlatform>> *pvVar1;
  StoreItem *pSVar2;
  StoreItem *pSVar3;
  StoreItem *pSVar4;
  StoreItem *pSVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  StoreItem *pSVar9;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pSVar3 = *(StoreItem **)param_1;
  pSVar9 = *(StoreItem **)(param_1 + 4);
  pSVar4 = *(StoreItem **)this;
  uVar6 = (int)pSVar9 - (int)pSVar3 >> 6;
  if (uVar6 <= (uint)(*(int *)(this + 8) - (int)pSVar4 >> 6)) {
    pSVar2 = *(StoreItem **)(this + 4);
    uVar7 = (int)pSVar2 - (int)pSVar4 >> 6;
    if (uVar6 <= uVar7) {
      if ((int)uVar6 < 1) {
        iVar8 = uVar6 << 6;
      }
      else {
        uVar7 = uVar6;
        pSVar9 = pSVar4;
        do {
          FUN_001ec044(pSVar9,pSVar3);
          FUN_001ec044(pSVar9 + 4,pSVar3 + 4);
          FUN_001ec044(pSVar9 + 8,pSVar3 + 8);
          FUN_001ec044(pSVar9 + 0xc,pSVar3 + 0xc);
          *(undefined4 *)(pSVar9 + 0x10) = *(undefined4 *)(pSVar3 + 0x10);
          *(undefined4 *)(pSVar9 + 0x14) = *(undefined4 *)(pSVar3 + 0x14);
          FUN_001ec044(pSVar9 + 0x18,pSVar3 + 0x18);
          *(undefined4 *)(pSVar9 + 0x1c) = *(undefined4 *)(pSVar3 + 0x1c);
          *(undefined4 *)(pSVar9 + 0x20) = *(undefined4 *)(pSVar3 + 0x20);
          *(undefined4 *)(pSVar9 + 0x24) = *(undefined4 *)(pSVar3 + 0x24);
          operator=((vector<StoreItem,std::allocator<StoreItem>> *)(pSVar9 + 0x28),
                    (vector *)(pSVar3 + 0x28));
          pvVar1 = (vector<StorePlatform,std::allocator<StorePlatform>> *)(pSVar9 + 0x34);
          pSVar9 = pSVar9 + 0x40;
          vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                    (pvVar1,(vector *)(pSVar3 + 0x34));
          uVar7 = uVar7 - 1;
          pSVar3 = pSVar3 + 0x40;
        } while (uVar7 != 0);
        iVar8 = uVar6 * 0x40;
        pSVar2 = *(StoreItem **)(this + 4);
        pSVar4 = pSVar4 + iVar8;
      }
      if (pSVar4 != pSVar2) {
        pSVar3 = pSVar4 + 0x40;
        StoreItem::~StoreItem(pSVar4);
        uVar6 = ((uint)(pSVar2 + (-0x40 - (int)pSVar4)) & 0x1ff) >> 6;
        if (pSVar2 != pSVar3) {
          pSVar9 = pSVar3;
          if (uVar6 != 0) {
            if (uVar6 != 1) {
              if (uVar6 != 2) {
                if (uVar6 != 3) {
                  if (uVar6 != 4) {
                    if (uVar6 != 5) {
                      if (uVar6 != 6) {
                        pSVar9 = pSVar4 + 0x80;
                        StoreItem::~StoreItem(pSVar3);
                      }
                      pSVar3 = pSVar9 + 0x40;
                      StoreItem::~StoreItem(pSVar9);
                    }
                    pSVar9 = pSVar3 + 0x40;
                    StoreItem::~StoreItem(pSVar3);
                  }
                  pSVar3 = pSVar9 + 0x40;
                  StoreItem::~StoreItem(pSVar9);
                }
                pSVar9 = pSVar3 + 0x40;
                StoreItem::~StoreItem(pSVar3);
              }
              pSVar3 = pSVar9 + 0x40;
              StoreItem::~StoreItem(pSVar9);
            }
            pSVar9 = pSVar3 + 0x40;
            StoreItem::~StoreItem(pSVar3);
            if (pSVar2 == pSVar9) goto LAB_000b5856;
          }
          do {
            StoreItem::~StoreItem(pSVar9);
            StoreItem::~StoreItem(pSVar9 + 0x40);
            StoreItem::~StoreItem(pSVar9 + 0x80);
            StoreItem::~StoreItem(pSVar9 + 0xc0);
            StoreItem::~StoreItem(pSVar9 + 0x100);
            StoreItem::~StoreItem(pSVar9 + 0x140);
            StoreItem::~StoreItem(pSVar9 + 0x180);
            pSVar3 = pSVar9 + 0x1c0;
            pSVar9 = pSVar9 + 0x200;
            StoreItem::~StoreItem(pSVar3);
          } while (pSVar2 != pSVar9);
        }
      }
LAB_000b5856:
      *(int *)(this + 4) = *(int *)this + iVar8;
      return this;
    }
    pSVar5 = pSVar3 + uVar7 * 0x40;
    if (0 < (int)uVar7) {
      do {
        FUN_001ec044(pSVar4,pSVar3);
        FUN_001ec044(pSVar4 + 4,pSVar3 + 4);
        FUN_001ec044(pSVar4 + 8,pSVar3 + 8);
        FUN_001ec044(pSVar4 + 0xc,pSVar3 + 0xc);
        *(undefined4 *)(pSVar4 + 0x10) = *(undefined4 *)(pSVar3 + 0x10);
        *(undefined4 *)(pSVar4 + 0x14) = *(undefined4 *)(pSVar3 + 0x14);
        FUN_001ec044(pSVar4 + 0x18,pSVar3 + 0x18);
        *(undefined4 *)(pSVar4 + 0x1c) = *(undefined4 *)(pSVar3 + 0x1c);
        *(undefined4 *)(pSVar4 + 0x20) = *(undefined4 *)(pSVar3 + 0x20);
        *(undefined4 *)(pSVar4 + 0x24) = *(undefined4 *)(pSVar3 + 0x24);
        operator=((vector<StoreItem,std::allocator<StoreItem>> *)(pSVar4 + 0x28),
                  (vector *)(pSVar3 + 0x28));
        pvVar1 = (vector<StorePlatform,std::allocator<StorePlatform>> *)(pSVar4 + 0x34);
        pSVar4 = pSVar4 + 0x40;
        vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                  (pvVar1,(vector *)(pSVar3 + 0x34));
        uVar7 = uVar7 - 1;
        pSVar3 = pSVar3 + 0x40;
      } while (uVar7 != 0);
      pSVar2 = *(StoreItem **)(this + 4);
      pSVar4 = *(StoreItem **)this;
      pSVar9 = *(StoreItem **)(param_1 + 4);
      pSVar5 = (StoreItem *)(*(int *)param_1 + ((int)pSVar2 - (int)pSVar4 & 0xffffffc0U));
    }
    if (pSVar9 == pSVar5) {
      pSVar4 = pSVar4 + uVar6 * 0x40;
      goto LAB_000b5a3c;
    }
    uVar7 = ((uint)(pSVar9 + (-0x40 - (int)pSVar5)) & 0x1ff) >> 6;
    if (pSVar2 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar2,pSVar5);
    }
    pSVar4 = pSVar5 + 0x40;
    pSVar3 = pSVar2 + 0x40;
    if (pSVar4 != pSVar9) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (pSVar3 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar3,pSVar4);
                    }
                    pSVar4 = pSVar5 + 0x80;
                    pSVar3 = pSVar2 + 0x80;
                  }
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,pSVar4);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar3 = pSVar3 + 0x40;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,pSVar4);
                }
                pSVar4 = pSVar4 + 0x40;
                pSVar3 = pSVar3 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar4);
              }
              pSVar4 = pSVar4 + 0x40;
              pSVar3 = pSVar3 + 0x40;
            }
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,pSVar4);
            }
            pSVar4 = pSVar4 + 0x40;
            pSVar3 = pSVar3 + 0x40;
          }
          if (pSVar3 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar3,pSVar4);
          }
          pSVar4 = pSVar4 + 0x40;
          pSVar3 = pSVar3 + 0x40;
        }
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,pSVar4);
        }
        pSVar4 = pSVar4 + 0x40;
        pSVar3 = pSVar3 + 0x40;
        if (pSVar4 == pSVar9) goto LAB_000b5a34;
      }
      do {
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,pSVar4);
        }
        if (pSVar3 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x40,pSVar4 + 0x40);
        }
        if (pSVar3 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x80,pSVar4 + 0x80);
        }
        if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0xc0,pSVar4 + 0xc0);
        }
        if (pSVar3 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x100,pSVar4 + 0x100);
        }
        if (pSVar3 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x140,pSVar4 + 0x140);
        }
        if (pSVar3 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x180,pSVar4 + 0x180);
        }
        if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x1c0,pSVar4 + 0x1c0);
        }
        pSVar4 = pSVar4 + 0x200;
        pSVar3 = pSVar3 + 0x200;
      } while (pSVar4 != pSVar9);
    }
LAB_000b5a34:
    pSVar4 = (StoreItem *)(*(int *)this + uVar6 * 0x40);
    goto LAB_000b5a3c;
  }
  if (uVar6 == 0) {
    pSVar2 = (StoreItem *)0x0;
  }
  else {
    if (0x3ffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    pSVar2 = operator_new(uVar6 << 6);
  }
  if (pSVar3 != pSVar9) {
    uVar7 = ((uint)(pSVar9 + (-0x40 - (int)pSVar3)) & 0x1ff) >> 6;
    if (pSVar2 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar2,pSVar3);
    }
    pSVar4 = pSVar3 + 0x40;
    pSVar5 = pSVar2 + 0x40;
    if (pSVar9 != pSVar4) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (pSVar5 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar5,pSVar4);
                    }
                    pSVar4 = pSVar3 + 0x80;
                    pSVar5 = pSVar2 + 0x80;
                  }
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,pSVar4);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,pSVar4);
                }
                pSVar4 = pSVar4 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,pSVar4);
              }
              pSVar4 = pSVar4 + 0x40;
              pSVar5 = pSVar5 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar4);
            }
            pSVar4 = pSVar4 + 0x40;
            pSVar5 = pSVar5 + 0x40;
          }
          if (pSVar5 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5,pSVar4);
          }
          pSVar4 = pSVar4 + 0x40;
          pSVar5 = pSVar5 + 0x40;
        }
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar4);
        }
        pSVar4 = pSVar4 + 0x40;
        pSVar5 = pSVar5 + 0x40;
        if (pSVar9 == pSVar4) goto LAB_000b5b92;
      }
      do {
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar4);
        }
        if (pSVar5 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x40,pSVar4 + 0x40);
        }
        if (pSVar5 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x80,pSVar4 + 0x80);
        }
        if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0xc0,pSVar4 + 0xc0);
        }
        if (pSVar5 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x100,pSVar4 + 0x100);
        }
        if (pSVar5 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x140,pSVar4 + 0x140);
        }
        if (pSVar5 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x180,pSVar4 + 0x180);
        }
        if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x1c0,pSVar4 + 0x1c0);
        }
        pSVar4 = pSVar4 + 0x200;
        pSVar5 = pSVar5 + 0x200;
      } while (pSVar9 != pSVar4);
    }
  }
LAB_000b5b92:
  pSVar3 = *(StoreItem **)this;
  pSVar4 = *(StoreItem **)(this + 4);
  if (pSVar3 != pSVar4) {
    pSVar9 = pSVar3 + 0x40;
    uVar7 = ((uint)(pSVar4 + (-0x40 - (int)pSVar3)) & 0x1ff) >> 6;
    StoreItem::~StoreItem(pSVar3);
    if (pSVar4 != pSVar9) {
      pSVar5 = pSVar9;
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    pSVar5 = pSVar3 + 0x80;
                    StoreItem::~StoreItem(pSVar9);
                  }
                  pSVar9 = pSVar5 + 0x40;
                  StoreItem::~StoreItem(pSVar5);
                }
                pSVar5 = pSVar9 + 0x40;
                StoreItem::~StoreItem(pSVar9);
              }
              pSVar9 = pSVar5 + 0x40;
              StoreItem::~StoreItem(pSVar5);
            }
            pSVar5 = pSVar9 + 0x40;
            StoreItem::~StoreItem(pSVar9);
          }
          pSVar9 = pSVar5 + 0x40;
          StoreItem::~StoreItem(pSVar5);
        }
        pSVar5 = pSVar9 + 0x40;
        StoreItem::~StoreItem(pSVar9);
        if (pSVar4 == pSVar5) goto LAB_000b5c64;
      }
      do {
        StoreItem::~StoreItem(pSVar5);
        StoreItem::~StoreItem(pSVar5 + 0x40);
        StoreItem::~StoreItem(pSVar5 + 0x80);
        StoreItem::~StoreItem(pSVar5 + 0xc0);
        StoreItem::~StoreItem(pSVar5 + 0x100);
        StoreItem::~StoreItem(pSVar5 + 0x140);
        StoreItem::~StoreItem(pSVar5 + 0x180);
        pSVar3 = pSVar5 + 0x1c0;
        pSVar5 = pSVar5 + 0x200;
        StoreItem::~StoreItem(pSVar3);
      } while (pSVar4 != pSVar5);
    }
LAB_000b5c64:
    pSVar3 = *(StoreItem **)this;
  }
  if (pSVar3 != (StoreItem *)0x0) {
    operator_delete(pSVar3);
  }
  pSVar4 = pSVar2 + uVar6 * 0x40;
  *(StoreItem **)this = pSVar2;
  *(StoreItem **)(this + 8) = pSVar4;
LAB_000b5a3c:
  *(StoreItem **)(this + 4) = pSVar4;
  return this;
}



/* 0x000a5cec store::StoreInventory::getItemInternal */

/* store::StoreInventory::getItemInternal(ItemGroup&, std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getItemInternal(StoreInventory *this,ItemGroup *param_1,string *param_2)

{
  void *__s1;
  int iVar1;
  uint uVar2;
  void *__s2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_30;
  
  iVar6 = *(int *)(param_1 + 0x18);
  iVar8 = *(int *)(param_1 + 0x14);
  if ((uint)(iVar6 - iVar8) >> 6 != 0) {
    local_30 = 0;
    do {
      __s2 = *(void **)param_2;
      puVar5 = (undefined4 *)(iVar8 + local_30 * 0x40);
      __s1 = *(void **)(iVar8 + local_30 * 0x40);
      uVar7 = *(uint *)((int)__s2 + -0xc);
      uVar3 = *(uint *)((int)__s1 + -0xc);
      if (uVar7 < uVar3) {
        uVar2 = uVar7;
      }
      else {
        uVar2 = uVar3;
      }
      iVar1 = memcmp(__s1,__s2,uVar2);
      if ((iVar1 == 0) && (uVar3 == uVar7)) {
        return puVar5;
      }
      puVar4 = (undefined4 *)puVar5[10];
      if (puVar4 != (undefined4 *)puVar5[0xb]) {
        while( true ) {
          uVar3 = *(uint *)((int)*puVar4 + -0xc);
          if (uVar7 < uVar3) {
            uVar2 = uVar7;
          }
          else {
            uVar2 = uVar3;
          }
          iVar6 = memcmp((void *)*puVar4,__s2,uVar2);
          if ((iVar6 == 0) && (uVar3 == uVar7)) {
            return puVar4;
          }
          FUN_001ec044(puVar5,puVar4);
          FUN_001ec044(puVar5 + 1,puVar4 + 1);
          FUN_001ec044(puVar5 + 2,puVar4 + 2);
          FUN_001ec044(puVar5 + 3,puVar4 + 3);
          puVar5[4] = puVar4[4];
          puVar5[5] = puVar4[5];
          FUN_001ec044(puVar5 + 6,puVar4 + 6);
          puVar5[7] = puVar4[7];
          puVar5[8] = puVar4[8];
          puVar5[9] = puVar4[9];
          std::vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(puVar5 + 10),
                     (vector *)(puVar4 + 10));
          std::vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                    ((vector<StorePlatform,std::allocator<StorePlatform>> *)(puVar5 + 0xd),
                     (vector *)(puVar4 + 0xd));
          puVar4 = (undefined4 *)puVar5[10];
          if (puVar4 == (undefined4 *)puVar5[0xb]) break;
          __s2 = *(void **)param_2;
          uVar7 = *(uint *)((int)__s2 + -0xc);
        }
        iVar8 = *(int *)(param_1 + 0x14);
        iVar6 = *(int *)(param_1 + 0x18);
      }
      local_30 = local_30 + 1;
    } while (local_30 < (uint)(iVar6 - iVar8 >> 6));
  }
  return (undefined4 *)0x0;
}



/* 0x000a5e08 store::StoreInventory::GetItem */

/* store::StoreInventory::GetItem(std::string const&, std::string const&) */

void __thiscall store::StoreInventory::GetItem(StoreInventory *this,string *param_1,string *param_2)

{
  ItemGroup *pIVar1;
  
  pIVar1 = (ItemGroup *)getGroupInternal(this,param_1);
  if (pIVar1 == (ItemGroup *)0x0) {
    return;
  }
  getItemInternal(this,pIVar1,param_2);
  return;
}



/* 0x000a5e24 std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux */

/* std::vector<StoreItem, std::allocator<StoreItem>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<StoreItem*, std::vector<StoreItem,
   std::allocator<StoreItem> > >, StoreItem const&) */

void __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux
          (vector<StoreItem,std::allocator<StoreItem>> *this,StoreItem *param_2,StoreItem *param_3)

{
  StoreItem *pSVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  StoreItem *pSVar7;
  StoreItem *pSVar8;
  int iVar9;
  StoreItem aSStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  vector avStack_40 [12];
  vector avStack_34 [16];
  
  pSVar1 = *(StoreItem **)(this + 4);
  if (pSVar1 != *(StoreItem **)(this + 8)) {
    iVar2 = 0;
    if (pSVar1 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar1,pSVar1 + -0x40);
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x40;
    StoreItem::StoreItem(aSStack_68,param_3);
    iVar2 = (*(int *)(this + 4) + -0x80) - (int)param_2 >> 6;
    if (0 < iVar2) {
      iVar9 = *(int *)(this + 4) + -0x80;
      do {
        FUN_001ec044(iVar9,iVar9 + -0x40);
        FUN_001ec044(iVar9 + 4,iVar9 + -0x3c);
        FUN_001ec044(iVar9 + 8,iVar9 + -0x38);
        FUN_001ec044(iVar9 + 0xc,iVar9 + -0x34);
        *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + -0x30);
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + -0x2c);
        FUN_001ec044(iVar9 + 0x18,iVar9 + -0x28);
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar9 + -0x24);
        *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar9 + -0x20);
        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar9 + -0x1c);
        operator=((vector<StoreItem,std::allocator<StoreItem>> *)(iVar9 + 0x28),
                  (vector *)(iVar9 + -0x18));
        vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                  ((vector<StorePlatform,std::allocator<StorePlatform>> *)(iVar9 + 0x34),
                   (vector *)(iVar9 + -0xc));
        iVar2 = iVar2 + -1;
        iVar9 = iVar9 + -0x40;
      } while (iVar2 != 0);
    }
    FUN_001ec044(param_2,aSStack_68);
    FUN_001ec044(param_2 + 4,auStack_64);
    FUN_001ec044(param_2 + 8,auStack_60);
    FUN_001ec044(param_2 + 0xc,auStack_5c);
    *(undefined4 *)(param_2 + 0x10) = local_58;
    *(undefined4 *)(param_2 + 0x14) = local_54;
    FUN_001ec044(param_2 + 0x18,auStack_50);
    *(undefined4 *)(param_2 + 0x1c) = local_4c;
    *(undefined4 *)(param_2 + 0x20) = local_48;
    *(undefined4 *)(param_2 + 0x24) = local_44;
    operator=((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x28),avStack_40);
    vector<StorePlatform,std::allocator<StorePlatform>>::operator=
              ((vector<StorePlatform,std::allocator<StorePlatform>> *)(param_2 + 0x34),avStack_34);
    StoreItem::~StoreItem(aSStack_68);
    return;
  }
  iVar2 = *(int *)this;
  uVar3 = (int)pSVar1 - iVar2 >> 6;
  if (uVar3 == 0) {
    uVar4 = 1;
    iVar2 = (int)param_2 - iVar2 >> 6;
LAB_000b5f6e:
    uVar3 = uVar4 << 6;
LAB_000b5f72:
    pSVar1 = operator_new(uVar3);
  }
  else {
    uVar4 = uVar3 * 2;
    iVar2 = (int)param_2 - iVar2 >> 6;
    if ((uVar4 < uVar3) || (0x3ffffff < uVar4)) {
      uVar3 = 0xffffffc0;
      uVar4 = 0x3ffffff;
      goto LAB_000b5f72;
    }
    pSVar1 = (StoreItem *)0x0;
    if (uVar4 != 0) goto LAB_000b5f6e;
  }
  if (pSVar1 + iVar2 * 0x40 != (StoreItem *)0x0) {
    StoreItem::StoreItem(pSVar1 + iVar2 * 0x40,param_3);
  }
  pSVar7 = *(StoreItem **)this;
  pSVar6 = pSVar1;
  if (param_2 != pSVar7) {
    uVar3 = ((uint)(param_2 + (-0x40 - (int)pSVar7)) & 0x1ff) >> 6;
    if (pSVar1 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar1,pSVar7);
    }
    pSVar8 = pSVar7 + 0x40;
    pSVar6 = pSVar1 + 0x40;
    if (param_2 != pSVar8) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pSVar6 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar6,pSVar8);
                    }
                    pSVar8 = pSVar7 + 0x80;
                    pSVar6 = pSVar1 + 0x80;
                  }
                  if (pSVar6 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar6,pSVar8);
                  }
                  pSVar8 = pSVar8 + 0x40;
                  pSVar6 = pSVar6 + 0x40;
                }
                if (pSVar6 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar6,pSVar8);
                }
                pSVar8 = pSVar8 + 0x40;
                pSVar6 = pSVar6 + 0x40;
              }
              if (pSVar6 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar6,pSVar8);
              }
              pSVar8 = pSVar8 + 0x40;
              pSVar6 = pSVar6 + 0x40;
            }
            if (pSVar6 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar6,pSVar8);
            }
            pSVar8 = pSVar8 + 0x40;
            pSVar6 = pSVar6 + 0x40;
          }
          if (pSVar6 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar6,pSVar8);
          }
          pSVar8 = pSVar8 + 0x40;
          pSVar6 = pSVar6 + 0x40;
        }
        if (pSVar6 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6,pSVar8);
        }
        pSVar8 = pSVar8 + 0x40;
        pSVar6 = pSVar6 + 0x40;
        if (param_2 == pSVar8) goto LAB_000b605c;
      }
      do {
        if (pSVar6 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6,pSVar8);
        }
        if (pSVar6 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x40,pSVar8 + 0x40);
        }
        if (pSVar6 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x80,pSVar8 + 0x80);
        }
        if (pSVar6 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0xc0,pSVar8 + 0xc0);
        }
        if (pSVar6 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x100,pSVar8 + 0x100);
        }
        if (pSVar6 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x140,pSVar8 + 0x140);
        }
        if (pSVar6 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x180,pSVar8 + 0x180);
        }
        if (pSVar6 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x1c0,pSVar8 + 0x1c0);
        }
        pSVar8 = pSVar8 + 0x200;
        pSVar6 = pSVar6 + 0x200;
      } while (param_2 != pSVar8);
    }
  }
LAB_000b605c:
  pSVar8 = *(StoreItem **)(this + 4);
  pSVar7 = pSVar6 + 0x40;
  if (param_2 != pSVar8) {
    uVar3 = ((uint)(pSVar8 + (-0x40 - (int)param_2)) & 0x1ff) >> 6;
    if (pSVar7 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar7,param_2);
    }
    pSVar5 = param_2 + 0x40;
    pSVar7 = pSVar6 + 0x80;
    if (pSVar8 != pSVar5) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pSVar7 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar7,pSVar5);
                    }
                    pSVar7 = pSVar6 + 0xc0;
                    pSVar5 = param_2 + 0x80;
                  }
                  if (pSVar7 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar7,pSVar5);
                  }
                  pSVar7 = pSVar7 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar7 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar7,pSVar5);
                }
                pSVar7 = pSVar7 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar7 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar7,pSVar5);
              }
              pSVar7 = pSVar7 + 0x40;
              pSVar5 = pSVar5 + 0x40;
            }
            if (pSVar7 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar7,pSVar5);
            }
            pSVar7 = pSVar7 + 0x40;
            pSVar5 = pSVar5 + 0x40;
          }
          if (pSVar7 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar7,pSVar5);
          }
          pSVar7 = pSVar7 + 0x40;
          pSVar5 = pSVar5 + 0x40;
        }
        if (pSVar7 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7,pSVar5);
        }
        pSVar5 = pSVar5 + 0x40;
        pSVar7 = pSVar7 + 0x40;
        if (pSVar8 == pSVar5) goto LAB_000b6126;
      }
      do {
        if (pSVar7 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7,pSVar5);
        }
        if (pSVar7 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x40,pSVar5 + 0x40);
        }
        if (pSVar7 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x80,pSVar5 + 0x80);
        }
        if (pSVar7 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0xc0,pSVar5 + 0xc0);
        }
        if (pSVar7 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x100,pSVar5 + 0x100);
        }
        if (pSVar7 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x140,pSVar5 + 0x140);
        }
        if (pSVar7 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x180,pSVar5 + 0x180);
        }
        if (pSVar7 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar7 + 0x1c0,pSVar5 + 0x1c0);
        }
        pSVar5 = pSVar5 + 0x200;
        pSVar7 = pSVar7 + 0x200;
      } while (pSVar8 != pSVar5);
    }
LAB_000b6126:
    param_2 = *(StoreItem **)(this + 4);
  }
  pSVar6 = *(StoreItem **)this;
  if (pSVar6 == param_2) goto LAB_000b620a;
  pSVar8 = pSVar6 + 0x40;
  uVar3 = ((uint)(param_2 + (-0x40 - (int)pSVar6)) & 0x1ff) >> 6;
  StoreItem::~StoreItem(pSVar6);
  if (pSVar8 != param_2) {
    pSVar5 = pSVar8;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  pSVar5 = pSVar6 + 0x80;
                  StoreItem::~StoreItem(pSVar8);
                }
                pSVar8 = pSVar5 + 0x40;
                StoreItem::~StoreItem(pSVar5);
              }
              pSVar5 = pSVar8 + 0x40;
              StoreItem::~StoreItem(pSVar8);
            }
            pSVar8 = pSVar5 + 0x40;
            StoreItem::~StoreItem(pSVar5);
          }
          pSVar5 = pSVar8 + 0x40;
          StoreItem::~StoreItem(pSVar8);
        }
        pSVar8 = pSVar5 + 0x40;
        StoreItem::~StoreItem(pSVar5);
      }
      pSVar5 = pSVar8 + 0x40;
      StoreItem::~StoreItem(pSVar8);
      if (pSVar5 == param_2) goto LAB_000b6208;
    }
    do {
      StoreItem::~StoreItem(pSVar5);
      StoreItem::~StoreItem(pSVar5 + 0x40);
      StoreItem::~StoreItem(pSVar5 + 0x80);
      StoreItem::~StoreItem(pSVar5 + 0xc0);
      StoreItem::~StoreItem(pSVar5 + 0x100);
      StoreItem::~StoreItem(pSVar5 + 0x140);
      StoreItem::~StoreItem(pSVar5 + 0x180);
      pSVar6 = pSVar5 + 0x1c0;
      pSVar5 = pSVar5 + 0x200;
      StoreItem::~StoreItem(pSVar6);
    } while (pSVar5 != param_2);
  }
LAB_000b6208:
  param_2 = *(StoreItem **)this;
LAB_000b620a:
  if (param_2 != (StoreItem *)0x0) {
    operator_delete(param_2);
  }
  *(StoreItem **)this = pSVar1;
  *(StoreItem **)(this + 8) = pSVar1 + uVar4 * 0x40;
  *(StoreItem **)(this + 4) = pSVar7;
  return;
}



/* 0x000a660c store::StoreInventory::AddItem */

/* store::StoreInventory::AddItem(StoreItem const&, std::string const&) */

void __thiscall
store::StoreInventory::AddItem(StoreInventory *this,StoreItem *param_1,string *param_2)

{
  ItemGroup *pIVar1;
  StoreItem *this_00;
  int iVar2;
  
  pIVar1 = (ItemGroup *)getGroupInternal(this,param_2);
  getItemInternal(this,pIVar1,(string *)param_1);
  this_00 = *(StoreItem **)(pIVar1 + 0x18);
  if (this_00 == *(StoreItem **)(pIVar1 + 0x1c)) {
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux
              ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar1 + 0x14),this_00,param_1);
    return;
  }
  iVar2 = 0;
  if (this_00 != (StoreItem *)0x0) {
    StoreItem::StoreItem(this_00,param_1);
    iVar2 = *(int *)(pIVar1 + 0x18);
  }
  *(int *)(pIVar1 + 0x18) = iVar2 + 0x40;
  return;
}



/* 0x000a6650 std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux */

/* std::vector<ItemGroup, std::allocator<ItemGroup>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<ItemGroup*, std::vector<ItemGroup,
   std::allocator<ItemGroup> > >, ItemGroup const&) */

void __thiscall
std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux
          (vector<ItemGroup,std::allocator<ItemGroup>> *this,ItemGroup *param_2,ItemGroup *param_3)

{
  ItemGroup *pIVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ItemGroup *pIVar5;
  int iVar6;
  int iVar7;
  ItemGroup *pIVar8;
  int iVar9;
  int iVar10;
  ItemGroup *pIVar11;
  ItemGroup *pIVar12;
  ItemGroup aIStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  vector avStack_34 [16];
  
  pIVar1 = *(ItemGroup **)(this + 4);
  if (pIVar1 != *(ItemGroup **)(this + 8)) {
    iVar2 = 0;
    if (pIVar1 != (ItemGroup *)0x0) {
      ItemGroup::ItemGroup(pIVar1,pIVar1 + -0x20);
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x20;
    ItemGroup::ItemGroup(aIStack_48,param_3);
    iVar2 = *(int *)(this + 4);
    iVar9 = (iVar2 + -0x40) - (int)param_2 >> 5;
    if (0 < iVar9) {
      iVar6 = iVar2 + -0x60;
      FUN_001ec044(iVar2 + -0x40,iVar6);
      FUN_001ec044(iVar2 + -0x3c,iVar2 + -0x5c);
      FUN_001ec044(iVar2 + -0x38,iVar2 + -0x58);
      FUN_001ec044(iVar2 + -0x34,iVar2 + -0x54);
      FUN_001ec044(iVar2 + -0x30,iVar2 + -0x50);
      vector<StoreItem,std::allocator<StoreItem>>::operator=
                ((vector<StoreItem,std::allocator<StoreItem>> *)(iVar2 + -0x2c),
                 (vector *)(iVar2 + -0x4c));
      iVar10 = iVar9 + -1;
      if (iVar10 != 0) {
        iVar7 = iVar6;
        if ((iVar9 - 1U & 1) == 0) goto LAB_000b66fe;
        iVar7 = iVar2 + -0x80;
        FUN_001ec044(iVar6,iVar7);
        while( true ) {
          FUN_001ec044(iVar6 + 4,iVar6 + -0x1c);
          FUN_001ec044(iVar6 + 8,iVar6 + -0x18);
          FUN_001ec044(iVar6 + 0xc,iVar6 + -0x14);
          FUN_001ec044(iVar6 + 0x10,iVar6 + -0x10);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(iVar6 + 0x14),
                     (vector *)(iVar6 + -0xc));
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) break;
LAB_000b66fe:
          iVar6 = iVar7 + -0x20;
          FUN_001ec044(iVar7,iVar6);
          FUN_001ec044(iVar7 + 4,iVar7 + -0x1c);
          FUN_001ec044(iVar7 + 8,iVar7 + -0x18);
          FUN_001ec044(iVar7 + 0xc,iVar7 + -0x14);
          FUN_001ec044(iVar7 + 0x10,iVar7 + -0x10);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(iVar7 + 0x14),
                     (vector *)(iVar7 + -0xc));
          iVar7 = iVar7 + -0x40;
          iVar10 = iVar10 + -1;
          FUN_001ec044(iVar6,iVar7);
        }
      }
    }
    FUN_001ec044(param_2,aIStack_48);
    FUN_001ec044(param_2 + 4,auStack_44);
    FUN_001ec044(param_2 + 8,auStack_40);
    FUN_001ec044(param_2 + 0xc,auStack_3c);
    FUN_001ec044(param_2 + 0x10,auStack_38);
    vector<StoreItem,std::allocator<StoreItem>>::operator=
              ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x14),avStack_34);
    ItemGroup::~ItemGroup(aIStack_48);
    return;
  }
  iVar2 = *(int *)this;
  uVar3 = (int)pIVar1 - iVar2 >> 5;
  if (uVar3 == 0) {
    uVar4 = 1;
    iVar2 = (int)param_2 - iVar2 >> 5;
LAB_000b67ea:
    uVar3 = uVar4 << 5;
LAB_000b67ee:
    pIVar1 = operator_new(uVar3);
  }
  else {
    uVar4 = uVar3 * 2;
    iVar2 = (int)param_2 - iVar2 >> 5;
    if ((uVar4 < uVar3) || (0x7ffffff < uVar4)) {
      uVar3 = 0xffffffe0;
      uVar4 = 0x7ffffff;
      goto LAB_000b67ee;
    }
    pIVar1 = (ItemGroup *)0x0;
    if (uVar4 != 0) goto LAB_000b67ea;
  }
  if (pIVar1 + iVar2 * 0x20 != (ItemGroup *)0x0) {
    ItemGroup::ItemGroup(pIVar1 + iVar2 * 0x20,param_3);
  }
  pIVar11 = *(ItemGroup **)this;
  pIVar8 = pIVar1;
  if (param_2 != pIVar11) {
    uVar3 = ((uint)(param_2 + (-0x20 - (int)pIVar11)) & 0xff) >> 5;
    if (pIVar1 != (ItemGroup *)0x0) {
      ItemGroup::ItemGroup(pIVar1,pIVar11);
    }
    pIVar12 = pIVar11 + 0x20;
    pIVar8 = pIVar1 + 0x20;
    if (param_2 != pIVar12) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pIVar8 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar8,pIVar12);
                    }
                    pIVar12 = pIVar11 + 0x40;
                    pIVar8 = pIVar1 + 0x40;
                  }
                  if (pIVar8 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar8,pIVar12);
                  }
                  pIVar12 = pIVar12 + 0x20;
                  pIVar8 = pIVar8 + 0x20;
                }
                if (pIVar8 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar8,pIVar12);
                }
                pIVar12 = pIVar12 + 0x20;
                pIVar8 = pIVar8 + 0x20;
              }
              if (pIVar8 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar8,pIVar12);
              }
              pIVar12 = pIVar12 + 0x20;
              pIVar8 = pIVar8 + 0x20;
            }
            if (pIVar8 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar8,pIVar12);
            }
            pIVar12 = pIVar12 + 0x20;
            pIVar8 = pIVar8 + 0x20;
          }
          if (pIVar8 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar8,pIVar12);
          }
          pIVar12 = pIVar12 + 0x20;
          pIVar8 = pIVar8 + 0x20;
        }
        if (pIVar8 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8,pIVar12);
        }
        pIVar12 = pIVar12 + 0x20;
        pIVar8 = pIVar8 + 0x20;
        if (param_2 == pIVar12) goto LAB_000b68d8;
      }
      do {
        if (pIVar8 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8,pIVar12);
        }
        if (pIVar8 + 0x20 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8 + 0x20,pIVar12 + 0x20);
        }
        if (pIVar8 + 0x40 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8 + 0x40,pIVar12 + 0x40);
        }
        if (pIVar8 + 0x60 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8 + 0x60,pIVar12 + 0x60);
        }
        if (pIVar8 + 0x80 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8 + 0x80,pIVar12 + 0x80);
        }
        if (pIVar8 + 0xa0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8 + 0xa0,pIVar12 + 0xa0);
        }
        if (pIVar8 + 0xc0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8 + 0xc0,pIVar12 + 0xc0);
        }
        if (pIVar8 + 0xe0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar8 + 0xe0,pIVar12 + 0xe0);
        }
        pIVar12 = pIVar12 + 0x100;
        pIVar8 = pIVar8 + 0x100;
      } while (param_2 != pIVar12);
    }
  }
LAB_000b68d8:
  pIVar12 = *(ItemGroup **)(this + 4);
  pIVar11 = pIVar8 + 0x20;
  if (param_2 != pIVar12) {
    uVar3 = ((uint)(pIVar12 + (-0x20 - (int)param_2)) & 0xff) >> 5;
    if (pIVar11 != (ItemGroup *)0x0) {
      ItemGroup::ItemGroup(pIVar11,param_2);
    }
    pIVar5 = param_2 + 0x20;
    pIVar11 = pIVar8 + 0x40;
    if (pIVar12 != pIVar5) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pIVar11 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar11,pIVar5);
                    }
                    pIVar11 = pIVar8 + 0x60;
                    pIVar5 = param_2 + 0x40;
                  }
                  if (pIVar11 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar11,pIVar5);
                  }
                  pIVar11 = pIVar11 + 0x20;
                  pIVar5 = pIVar5 + 0x20;
                }
                if (pIVar11 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar11,pIVar5);
                }
                pIVar11 = pIVar11 + 0x20;
                pIVar5 = pIVar5 + 0x20;
              }
              if (pIVar11 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar11,pIVar5);
              }
              pIVar11 = pIVar11 + 0x20;
              pIVar5 = pIVar5 + 0x20;
            }
            if (pIVar11 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar11,pIVar5);
            }
            pIVar11 = pIVar11 + 0x20;
            pIVar5 = pIVar5 + 0x20;
          }
          if (pIVar11 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar11,pIVar5);
          }
          pIVar11 = pIVar11 + 0x20;
          pIVar5 = pIVar5 + 0x20;
        }
        if (pIVar11 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11,pIVar5);
        }
        pIVar5 = pIVar5 + 0x20;
        pIVar11 = pIVar11 + 0x20;
        if (pIVar12 == pIVar5) goto LAB_000b69a2;
      }
      do {
        if (pIVar11 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11,pIVar5);
        }
        if (pIVar11 + 0x20 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11 + 0x20,pIVar5 + 0x20);
        }
        if (pIVar11 + 0x40 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11 + 0x40,pIVar5 + 0x40);
        }
        if (pIVar11 + 0x60 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11 + 0x60,pIVar5 + 0x60);
        }
        if (pIVar11 + 0x80 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11 + 0x80,pIVar5 + 0x80);
        }
        if (pIVar11 + 0xa0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11 + 0xa0,pIVar5 + 0xa0);
        }
        if (pIVar11 + 0xc0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11 + 0xc0,pIVar5 + 0xc0);
        }
        if (pIVar11 + 0xe0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar11 + 0xe0,pIVar5 + 0xe0);
        }
        pIVar5 = pIVar5 + 0x100;
        pIVar11 = pIVar11 + 0x100;
      } while (pIVar12 != pIVar5);
    }
LAB_000b69a2:
    param_2 = *(ItemGroup **)(this + 4);
  }
  pIVar8 = *(ItemGroup **)this;
  if (pIVar8 == param_2) goto LAB_000b6a86;
  pIVar12 = pIVar8 + 0x20;
  uVar3 = ((uint)(param_2 + (-0x20 - (int)pIVar8)) & 0xff) >> 5;
  ItemGroup::~ItemGroup(pIVar8);
  if (pIVar12 != param_2) {
    pIVar5 = pIVar12;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  pIVar5 = pIVar8 + 0x40;
                  ItemGroup::~ItemGroup(pIVar12);
                }
                pIVar12 = pIVar5 + 0x20;
                ItemGroup::~ItemGroup(pIVar5);
              }
              pIVar5 = pIVar12 + 0x20;
              ItemGroup::~ItemGroup(pIVar12);
            }
            pIVar12 = pIVar5 + 0x20;
            ItemGroup::~ItemGroup(pIVar5);
          }
          pIVar5 = pIVar12 + 0x20;
          ItemGroup::~ItemGroup(pIVar12);
        }
        pIVar12 = pIVar5 + 0x20;
        ItemGroup::~ItemGroup(pIVar5);
      }
      pIVar5 = pIVar12 + 0x20;
      ItemGroup::~ItemGroup(pIVar12);
      if (pIVar5 == param_2) goto LAB_000b6a84;
    }
    do {
      ItemGroup::~ItemGroup(pIVar5);
      ItemGroup::~ItemGroup(pIVar5 + 0x20);
      ItemGroup::~ItemGroup(pIVar5 + 0x40);
      ItemGroup::~ItemGroup(pIVar5 + 0x60);
      ItemGroup::~ItemGroup(pIVar5 + 0x80);
      ItemGroup::~ItemGroup(pIVar5 + 0xa0);
      ItemGroup::~ItemGroup(pIVar5 + 0xc0);
      pIVar8 = pIVar5 + 0xe0;
      pIVar5 = pIVar5 + 0x100;
      ItemGroup::~ItemGroup(pIVar8);
    } while (pIVar5 != param_2);
  }
LAB_000b6a84:
  param_2 = *(ItemGroup **)this;
LAB_000b6a86:
  if (param_2 != (ItemGroup *)0x0) {
    operator_delete(param_2);
  }
  *(ItemGroup **)this = pIVar1;
  *(ItemGroup **)(this + 8) = pIVar1 + uVar4 * 0x20;
  *(ItemGroup **)(this + 4) = pIVar11;
  return;
}



/* 0x000a6e84 store::StoreInventory::AddGroup */

/* store::StoreInventory::AddGroup(ItemGroup const&) */

void __thiscall store::StoreInventory::AddGroup(StoreInventory *this,ItemGroup *param_1)

{
  ItemGroup *this_00;
  int iVar1;
  
  getGroupInternal(this,(string *)param_1);
  this_00 = *(ItemGroup **)(this + 0x14);
  if (this_00 == *(ItemGroup **)(this + 0x18)) {
    std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux
              ((vector<ItemGroup,std::allocator<ItemGroup>> *)(this + 0x10),this_00,param_1);
    return;
  }
  iVar1 = 0;
  if (this_00 != (ItemGroup *)0x0) {
    ItemGroup::ItemGroup(this_00,param_1);
    iVar1 = *(int *)(this + 0x14);
  }
  *(int *)(this + 0x14) = iVar1 + 0x20;
  return;
}



/* 0x000a6eb8 std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert */

/* std::vector<ItemGroup, std::allocator<ItemGroup>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<ItemGroup*, std::vector<ItemGroup,
   std::allocator<ItemGroup> > >, unsigned int, ItemGroup const&) */

void __thiscall
std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert
          (vector<ItemGroup,std::allocator<ItemGroup>> *this,ItemGroup *param_2,uint param_3,
          ItemGroup *param_4)

{
  uint uVar1;
  ItemGroup *pIVar2;
  ItemGroup *pIVar3;
  int iVar4;
  ItemGroup *pIVar5;
  int iVar6;
  ItemGroup *pIVar7;
  ItemGroup *pIVar8;
  uint uVar9;
  uint local_50;
  ItemGroup aIStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  vector avStack_34 [16];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 5)) {
    ItemGroup::ItemGroup(aIStack_48,param_4);
    pIVar2 = *(ItemGroup **)(this + 4);
    uVar1 = (int)pIVar2 - (int)param_2 >> 5;
    if (uVar1 <= param_3) {
      iVar4 = param_3 - uVar1;
      if (iVar4 == 0) {
        pIVar3 = pIVar2;
      }
      else {
        uVar9 = iVar4 - 1U & 7;
        if (pIVar2 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar2,aIStack_48);
        }
        pIVar3 = pIVar2 + 0x20;
        iVar6 = iVar4 + -1;
        if (iVar6 != 0) {
          if (uVar9 != 0) {
            if (uVar9 != 1) {
              if (uVar9 != 2) {
                if (uVar9 != 3) {
                  if (uVar9 != 4) {
                    if (uVar9 != 5) {
                      if (uVar9 != 6) {
                        if (pIVar3 != (ItemGroup *)0x0) {
                          ItemGroup::ItemGroup(pIVar3,aIStack_48);
                        }
                        iVar6 = iVar4 + -2;
                        pIVar3 = pIVar2 + 0x40;
                      }
                      if (pIVar3 != (ItemGroup *)0x0) {
                        ItemGroup::ItemGroup(pIVar3,aIStack_48);
                      }
                      iVar6 = iVar6 + -1;
                      pIVar3 = pIVar3 + 0x20;
                    }
                    if (pIVar3 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar3,aIStack_48);
                    }
                    iVar6 = iVar6 + -1;
                    pIVar3 = pIVar3 + 0x20;
                  }
                  if (pIVar3 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar3,aIStack_48);
                  }
                  iVar6 = iVar6 + -1;
                  pIVar3 = pIVar3 + 0x20;
                }
                if (pIVar3 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar3,aIStack_48);
                }
                iVar6 = iVar6 + -1;
                pIVar3 = pIVar3 + 0x20;
              }
              if (pIVar3 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar3,aIStack_48);
              }
              iVar6 = iVar6 + -1;
              pIVar3 = pIVar3 + 0x20;
            }
            if (pIVar3 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar3,aIStack_48);
            }
            iVar6 = iVar6 + -1;
            pIVar3 = pIVar3 + 0x20;
            if (iVar6 == 0) goto LAB_000b789c;
          }
          do {
            if (pIVar3 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar3,aIStack_48);
            }
            if (pIVar3 + 0x20 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar3 + 0x20,aIStack_48);
            }
            if (pIVar3 + 0x40 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar3 + 0x40,aIStack_48);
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
            pIVar3 = pIVar3 + 0x100;
            iVar6 = iVar6 + -8;
          } while (iVar6 != 0);
        }
LAB_000b789c:
        pIVar3 = *(ItemGroup **)(this + 4);
      }
      pIVar3 = pIVar3 + iVar4 * 0x20;
      *(ItemGroup **)(this + 4) = pIVar3;
      if (param_2 == pIVar2) {
        *(ItemGroup **)(this + 4) = pIVar3 + uVar1 * 0x20;
        goto LAB_000b774a;
      }
      uVar9 = ((uint)(pIVar2 + (-0x20 - (int)param_2)) & 0xff) >> 5;
      if (pIVar3 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar3,param_2);
      }
      pIVar7 = param_2 + 0x20;
      pIVar5 = pIVar3 + 0x20;
      if (pIVar2 != pIVar7) {
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      if (pIVar5 != (ItemGroup *)0x0) {
                        ItemGroup::ItemGroup(pIVar5,pIVar7);
                      }
                      pIVar5 = pIVar3 + 0x40;
                      pIVar7 = param_2 + 0x40;
                    }
                    if (pIVar5 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar5,pIVar7);
                    }
                    pIVar5 = pIVar5 + 0x20;
                    pIVar7 = pIVar7 + 0x20;
                  }
                  if (pIVar5 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar5,pIVar7);
                  }
                  pIVar5 = pIVar5 + 0x20;
                  pIVar7 = pIVar7 + 0x20;
                }
                if (pIVar5 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar5,pIVar7);
                }
                pIVar5 = pIVar5 + 0x20;
                pIVar7 = pIVar7 + 0x20;
              }
              if (pIVar5 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar5,pIVar7);
              }
              pIVar5 = pIVar5 + 0x20;
              pIVar7 = pIVar7 + 0x20;
            }
            if (pIVar5 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5,pIVar7);
            }
            pIVar5 = pIVar5 + 0x20;
            pIVar7 = pIVar7 + 0x20;
          }
          if (pIVar5 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5,pIVar7);
          }
          pIVar7 = pIVar7 + 0x20;
          pIVar5 = pIVar5 + 0x20;
          if (pIVar2 == pIVar7) goto LAB_000b7a00;
        }
        do {
          if (pIVar5 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5,pIVar7);
          }
          if (pIVar5 + 0x20 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x20,pIVar7 + 0x20);
          }
          if (pIVar5 + 0x40 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x40,pIVar7 + 0x40);
          }
          if (pIVar5 + 0x60 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x60,pIVar7 + 0x60);
          }
          if (pIVar5 + 0x80 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x80,pIVar7 + 0x80);
          }
          if (pIVar5 + 0xa0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0xa0,pIVar7 + 0xa0);
          }
          if (pIVar5 + 0xc0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0xc0,pIVar7 + 0xc0);
          }
          if (pIVar5 + 0xe0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0xe0,pIVar7 + 0xe0);
          }
          pIVar7 = pIVar7 + 0x100;
          pIVar5 = pIVar5 + 0x100;
        } while (pIVar2 != pIVar7);
      }
LAB_000b7a00:
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar1 * 0x20;
      FUN_001ec044(param_2,aIStack_48);
      FUN_001ec044(param_2 + 4,auStack_44);
      FUN_001ec044(param_2 + 8,auStack_40);
      FUN_001ec044(param_2 + 0xc,auStack_3c);
      FUN_001ec044(param_2 + 0x10,auStack_38);
      vector<StoreItem,std::allocator<StoreItem>>::operator=
                ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x14),avStack_34);
      pIVar3 = param_2 + 0x20;
      if (pIVar2 != pIVar3) {
        if (((uint)(pIVar2 + (-0x20 - (int)param_2)) & 0x3f) >> 5 == 0) goto LAB_000b7a78;
        FUN_001ec044(pIVar3,aIStack_48);
        while( true ) {
          FUN_001ec044(pIVar3 + 4,auStack_44);
          FUN_001ec044(pIVar3 + 8,auStack_40);
          FUN_001ec044(pIVar3 + 0xc,auStack_3c);
          FUN_001ec044(pIVar3 + 0x10,auStack_38);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar3 + 0x14),avStack_34);
          pIVar3 = pIVar3 + 0x20;
          if (pIVar2 == pIVar3) break;
LAB_000b7a78:
          FUN_001ec044(pIVar3,aIStack_48);
          FUN_001ec044(pIVar3 + 4,auStack_44);
          FUN_001ec044(pIVar3 + 8,auStack_40);
          FUN_001ec044(pIVar3 + 0xc,auStack_3c);
          FUN_001ec044(pIVar3 + 0x10,auStack_38);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar3 + 0x14),avStack_34);
          pIVar3 = pIVar3 + 0x20;
          FUN_001ec044(pIVar3,aIStack_48);
        }
      }
      goto LAB_000b774a;
    }
    pIVar3 = pIVar2 + param_3 * -0x20;
    if (pIVar3 == pIVar2) {
      pIVar5 = pIVar3;
    }
    else {
      uVar1 = ((uint)(pIVar2 + (-0x20 - (int)pIVar3)) & 0xff) >> 5;
      if (pIVar2 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar2,pIVar3);
      }
      pIVar7 = pIVar3 + 0x20;
      pIVar5 = pIVar2 + 0x20;
      if (pIVar2 != pIVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      if (pIVar5 != (ItemGroup *)0x0) {
                        ItemGroup::ItemGroup(pIVar5,pIVar7);
                      }
                      pIVar7 = pIVar3 + 0x40;
                      pIVar5 = pIVar2 + 0x40;
                    }
                    if (pIVar5 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar5,pIVar7);
                    }
                    pIVar7 = pIVar7 + 0x20;
                    pIVar5 = pIVar5 + 0x20;
                  }
                  if (pIVar5 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar5,pIVar7);
                  }
                  pIVar7 = pIVar7 + 0x20;
                  pIVar5 = pIVar5 + 0x20;
                }
                if (pIVar5 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar5,pIVar7);
                }
                pIVar7 = pIVar7 + 0x20;
                pIVar5 = pIVar5 + 0x20;
              }
              if (pIVar5 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar5,pIVar7);
              }
              pIVar7 = pIVar7 + 0x20;
              pIVar5 = pIVar5 + 0x20;
            }
            if (pIVar5 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5,pIVar7);
            }
            pIVar7 = pIVar7 + 0x20;
            pIVar5 = pIVar5 + 0x20;
          }
          if (pIVar5 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5,pIVar7);
          }
          pIVar7 = pIVar7 + 0x20;
          pIVar5 = pIVar5 + 0x20;
          if (pIVar2 == pIVar7) goto LAB_000b7540;
        }
        do {
          if (pIVar5 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5,pIVar7);
          }
          if (pIVar5 + 0x20 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x20,pIVar7 + 0x20);
          }
          if (pIVar5 + 0x40 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x40,pIVar7 + 0x40);
          }
          if (pIVar5 + 0x60 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x60,pIVar7 + 0x60);
          }
          if (pIVar5 + 0x80 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0x80,pIVar7 + 0x80);
          }
          if (pIVar5 + 0xa0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0xa0,pIVar7 + 0xa0);
          }
          if (pIVar5 + 0xc0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0xc0,pIVar7 + 0xc0);
          }
          if (pIVar5 + 0xe0 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5 + 0xe0,pIVar7 + 0xe0);
          }
          pIVar7 = pIVar7 + 0x100;
          pIVar5 = pIVar5 + 0x100;
        } while (pIVar2 != pIVar7);
      }
LAB_000b7540:
      pIVar5 = *(ItemGroup **)(this + 4);
    }
    iVar4 = (int)pIVar3 - (int)param_2 >> 5;
    *(ItemGroup **)(this + 4) = pIVar5 + param_3 * 0x20;
    if (0 < iVar4) {
      pIVar5 = pIVar2 + -0x20;
      pIVar7 = pIVar3 + -0x20;
      FUN_001ec044(pIVar5,pIVar7);
      FUN_001ec044(pIVar2 + -0x1c,pIVar3 + -0x1c);
      FUN_001ec044(pIVar2 + -0x18,pIVar3 + -0x18);
      FUN_001ec044(pIVar2 + -0x14,pIVar3 + -0x14);
      FUN_001ec044(pIVar2 + -0x10,pIVar3 + -0x10);
      vector<StoreItem,std::allocator<StoreItem>>::operator=
                ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar2 + -0xc),
                 (vector *)(pIVar3 + -0xc));
      iVar6 = iVar4 + -1;
      if (iVar6 != 0) {
        if ((iVar4 - 1U & 1) == 0) goto LAB_000b75c2;
        pIVar5 = pIVar2 + -0x40;
        pIVar7 = pIVar3 + -0x40;
        FUN_001ec044(pIVar5,pIVar7);
        while( true ) {
          FUN_001ec044(pIVar5 + 4,pIVar7 + 4);
          FUN_001ec044(pIVar5 + 8,pIVar7 + 8);
          FUN_001ec044(pIVar5 + 0xc,pIVar7 + 0xc);
          FUN_001ec044(pIVar5 + 0x10,pIVar7 + 0x10);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar5 + 0x14),
                     (vector *)(pIVar7 + 0x14));
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) break;
LAB_000b75c2:
          FUN_001ec044(pIVar5 + -0x20,pIVar7 + -0x20);
          FUN_001ec044(pIVar5 + -0x1c,pIVar7 + -0x1c);
          FUN_001ec044(pIVar5 + -0x18,pIVar7 + -0x18);
          FUN_001ec044(pIVar5 + -0x14,pIVar7 + -0x14);
          FUN_001ec044(pIVar5 + -0x10,pIVar7 + -0x10);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar5 + -0xc),
                     (vector *)(pIVar7 + -0xc));
          pIVar5 = pIVar5 + -0x40;
          pIVar7 = pIVar7 + -0x40;
          iVar6 = iVar6 + -1;
          FUN_001ec044(pIVar5,pIVar7);
        }
      }
    }
    pIVar2 = param_2 + param_3 * 0x20;
    if (pIVar2 != param_2) {
      FUN_001ec044(param_2,aIStack_48);
      FUN_001ec044(param_2 + 4,auStack_44);
      FUN_001ec044(param_2 + 8,auStack_40);
      FUN_001ec044(param_2 + 0xc,auStack_3c);
      FUN_001ec044(param_2 + 0x10,auStack_38);
      vector<StoreItem,std::allocator<StoreItem>>::operator=
                ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x14),avStack_34);
      pIVar3 = param_2 + 0x20;
      if (pIVar2 != pIVar3) {
        if (((uint)(pIVar2 + (-0x20 - (int)param_2)) & 0x3f) >> 5 == 0) goto LAB_000b76d2;
        FUN_001ec044(pIVar3,aIStack_48);
        while( true ) {
          FUN_001ec044(pIVar3 + 4,auStack_44);
          FUN_001ec044(pIVar3 + 8,auStack_40);
          FUN_001ec044(pIVar3 + 0xc,auStack_3c);
          FUN_001ec044(pIVar3 + 0x10,auStack_38);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar3 + 0x14),avStack_34);
          pIVar3 = pIVar3 + 0x20;
          if (pIVar2 == pIVar3) break;
LAB_000b76d2:
          FUN_001ec044(pIVar3,aIStack_48);
          FUN_001ec044(pIVar3 + 4,auStack_44);
          FUN_001ec044(pIVar3 + 8,auStack_40);
          FUN_001ec044(pIVar3 + 0xc,auStack_3c);
          FUN_001ec044(pIVar3 + 0x10,auStack_38);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar3 + 0x14),avStack_34);
          pIVar3 = pIVar3 + 0x20;
          FUN_001ec044(pIVar3,aIStack_48);
        }
      }
    }
LAB_000b774a:
    ItemGroup::~ItemGroup(aIStack_48);
    return;
  }
  iVar4 = *(int *)this;
  uVar1 = *(int *)(this + 4) - iVar4 >> 5;
  if (0x7ffffff - uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    local_50 = uVar1 + param_3;
  }
  else {
    local_50 = uVar1 * 2;
  }
  if ((local_50 < uVar1) || (0x7ffffff < local_50)) {
    uVar1 = 0xffffffe0;
    local_50 = 0x7ffffff;
LAB_000b6f1c:
    pIVar2 = operator_new(uVar1);
  }
  else {
    if (local_50 != 0) {
      uVar1 = local_50 << 5;
      goto LAB_000b6f1c;
    }
    pIVar2 = (ItemGroup *)0x0;
  }
  uVar1 = param_3 - 1 & 7;
  pIVar3 = pIVar2 + ((int)param_2 - iVar4 >> 5) * 0x20;
  if (pIVar3 != (ItemGroup *)0x0) {
    ItemGroup::ItemGroup(pIVar3,param_4);
  }
  iVar4 = param_3 - 1;
  pIVar5 = pIVar3 + 0x20;
  if (iVar4 != 0) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  if (pIVar5 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar5,param_4);
                  }
                  iVar4 = param_3 - 2;
                  pIVar5 = pIVar3 + 0x40;
                }
                if (pIVar5 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar5,param_4);
                }
                iVar4 = iVar4 + -1;
                pIVar5 = pIVar5 + 0x20;
              }
              if (pIVar5 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar5,param_4);
              }
              iVar4 = iVar4 + -1;
              pIVar5 = pIVar5 + 0x20;
            }
            if (pIVar5 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5,param_4);
            }
            iVar4 = iVar4 + -1;
            pIVar5 = pIVar5 + 0x20;
          }
          if (pIVar5 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5,param_4);
          }
          iVar4 = iVar4 + -1;
          pIVar5 = pIVar5 + 0x20;
        }
        if (pIVar5 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5,param_4);
        }
        iVar4 = iVar4 + -1;
        pIVar5 = pIVar5 + 0x20;
      }
      if (pIVar5 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5,param_4);
      }
      iVar4 = iVar4 + -1;
      pIVar5 = pIVar5 + 0x20;
      if (iVar4 == 0) goto LAB_000b7056;
    }
    do {
      if (pIVar5 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5,param_4);
      }
      if (pIVar5 + 0x20 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5 + 0x20,param_4);
      }
      if (pIVar5 + 0x40 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5 + 0x40,param_4);
      }
      if (pIVar5 + 0x60 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5 + 0x60,param_4);
      }
      if (pIVar5 + 0x80 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5 + 0x80,param_4);
      }
      if (pIVar5 + 0xa0 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5 + 0xa0,param_4);
      }
      if (pIVar5 + 0xc0 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5 + 0xc0,param_4);
      }
      if (pIVar5 + 0xe0 != (ItemGroup *)0x0) {
        ItemGroup::ItemGroup(pIVar5 + 0xe0,param_4);
      }
      pIVar5 = pIVar5 + 0x100;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
  }
LAB_000b7056:
  pIVar3 = *(ItemGroup **)this;
  if (param_2 == pIVar3) {
    pIVar5 = pIVar2;
  }
  else {
    uVar1 = ((uint)(param_2 + (-0x20 - (int)pIVar3)) & 0xff) >> 5;
    if (pIVar2 != (ItemGroup *)0x0) {
      ItemGroup::ItemGroup(pIVar2,pIVar3);
    }
    pIVar7 = pIVar3 + 0x20;
    pIVar5 = pIVar2 + 0x20;
    if (param_2 != pIVar7) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (pIVar5 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar5,pIVar7);
                    }
                    pIVar7 = pIVar3 + 0x40;
                    pIVar5 = pIVar2 + 0x40;
                  }
                  if (pIVar5 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar5,pIVar7);
                  }
                  pIVar7 = pIVar7 + 0x20;
                  pIVar5 = pIVar5 + 0x20;
                }
                if (pIVar5 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar5,pIVar7);
                }
                pIVar7 = pIVar7 + 0x20;
                pIVar5 = pIVar5 + 0x20;
              }
              if (pIVar5 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar5,pIVar7);
              }
              pIVar7 = pIVar7 + 0x20;
              pIVar5 = pIVar5 + 0x20;
            }
            if (pIVar5 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar5,pIVar7);
            }
            pIVar7 = pIVar7 + 0x20;
            pIVar5 = pIVar5 + 0x20;
          }
          if (pIVar5 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar5,pIVar7);
          }
          pIVar7 = pIVar7 + 0x20;
          pIVar5 = pIVar5 + 0x20;
        }
        if (pIVar5 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5,pIVar7);
        }
        pIVar7 = pIVar7 + 0x20;
        pIVar5 = pIVar5 + 0x20;
        if (param_2 == pIVar7) goto LAB_000b7192;
      }
      do {
        if (pIVar5 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5,pIVar7);
        }
        if (pIVar5 + 0x20 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5 + 0x20,pIVar7 + 0x20);
        }
        if (pIVar5 + 0x40 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5 + 0x40,pIVar7 + 0x40);
        }
        if (pIVar5 + 0x60 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5 + 0x60,pIVar7 + 0x60);
        }
        if (pIVar5 + 0x80 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5 + 0x80,pIVar7 + 0x80);
        }
        if (pIVar5 + 0xa0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5 + 0xa0,pIVar7 + 0xa0);
        }
        if (pIVar5 + 0xc0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5 + 0xc0,pIVar7 + 0xc0);
        }
        if (pIVar5 + 0xe0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar5 + 0xe0,pIVar7 + 0xe0);
        }
        pIVar7 = pIVar7 + 0x100;
        pIVar5 = pIVar5 + 0x100;
      } while (param_2 != pIVar7);
    }
  }
LAB_000b7192:
  pIVar3 = *(ItemGroup **)(this + 4);
  pIVar5 = pIVar5 + param_3 * 0x20;
  if (param_2 != pIVar3) {
    uVar1 = ((uint)(pIVar3 + (-0x20 - (int)param_2)) & 0xff) >> 5;
    if (pIVar5 != (ItemGroup *)0x0) {
      ItemGroup::ItemGroup(pIVar5,param_2);
    }
    pIVar8 = param_2 + 0x20;
    pIVar7 = pIVar5 + 0x20;
    if (pIVar3 != pIVar8) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (pIVar7 != (ItemGroup *)0x0) {
                      ItemGroup::ItemGroup(pIVar7,pIVar8);
                    }
                    pIVar7 = pIVar5 + 0x40;
                    pIVar8 = param_2 + 0x40;
                  }
                  if (pIVar7 != (ItemGroup *)0x0) {
                    ItemGroup::ItemGroup(pIVar7,pIVar8);
                  }
                  pIVar7 = pIVar7 + 0x20;
                  pIVar8 = pIVar8 + 0x20;
                }
                if (pIVar7 != (ItemGroup *)0x0) {
                  ItemGroup::ItemGroup(pIVar7,pIVar8);
                }
                pIVar7 = pIVar7 + 0x20;
                pIVar8 = pIVar8 + 0x20;
              }
              if (pIVar7 != (ItemGroup *)0x0) {
                ItemGroup::ItemGroup(pIVar7,pIVar8);
              }
              pIVar7 = pIVar7 + 0x20;
              pIVar8 = pIVar8 + 0x20;
            }
            if (pIVar7 != (ItemGroup *)0x0) {
              ItemGroup::ItemGroup(pIVar7,pIVar8);
            }
            pIVar7 = pIVar7 + 0x20;
            pIVar8 = pIVar8 + 0x20;
          }
          if (pIVar7 != (ItemGroup *)0x0) {
            ItemGroup::ItemGroup(pIVar7,pIVar8);
          }
          pIVar7 = pIVar7 + 0x20;
          pIVar8 = pIVar8 + 0x20;
        }
        if (pIVar7 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7,pIVar8);
        }
        pIVar8 = pIVar8 + 0x20;
        pIVar7 = pIVar7 + 0x20;
        if (pIVar3 == pIVar8) goto LAB_000b72d0;
      }
      do {
        if (pIVar7 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7,pIVar8);
        }
        if (pIVar7 + 0x20 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7 + 0x20,pIVar8 + 0x20);
        }
        if (pIVar7 + 0x40 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7 + 0x40,pIVar8 + 0x40);
        }
        if (pIVar7 + 0x60 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7 + 0x60,pIVar8 + 0x60);
        }
        if (pIVar7 + 0x80 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7 + 0x80,pIVar8 + 0x80);
        }
        if (pIVar7 + 0xa0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7 + 0xa0,pIVar8 + 0xa0);
        }
        if (pIVar7 + 0xc0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7 + 0xc0,pIVar8 + 0xc0);
        }
        if (pIVar7 + 0xe0 != (ItemGroup *)0x0) {
          ItemGroup::ItemGroup(pIVar7 + 0xe0,pIVar8 + 0xe0);
        }
        pIVar8 = pIVar8 + 0x100;
        pIVar7 = pIVar7 + 0x100;
      } while (pIVar3 != pIVar8);
    }
LAB_000b72d0:
    param_2 = *(ItemGroup **)(this + 4);
    pIVar5 = pIVar7;
  }
  pIVar3 = *(ItemGroup **)this;
  if (pIVar3 == param_2) goto LAB_000b73aa;
  pIVar7 = pIVar3 + 0x20;
  uVar1 = ((uint)(param_2 + (-0x20 - (int)pIVar3)) & 0xff) >> 5;
  ItemGroup::~ItemGroup(pIVar3);
  if (pIVar7 != param_2) {
    pIVar8 = pIVar7;
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  pIVar8 = pIVar3 + 0x40;
                  ItemGroup::~ItemGroup(pIVar7);
                }
                pIVar7 = pIVar8 + 0x20;
                ItemGroup::~ItemGroup(pIVar8);
              }
              pIVar8 = pIVar7 + 0x20;
              ItemGroup::~ItemGroup(pIVar7);
            }
            pIVar7 = pIVar8 + 0x20;
            ItemGroup::~ItemGroup(pIVar8);
          }
          pIVar8 = pIVar7 + 0x20;
          ItemGroup::~ItemGroup(pIVar7);
        }
        pIVar7 = pIVar8 + 0x20;
        ItemGroup::~ItemGroup(pIVar8);
      }
      pIVar8 = pIVar7 + 0x20;
      ItemGroup::~ItemGroup(pIVar7);
      if (pIVar8 == param_2) goto LAB_000b73a6;
    }
    do {
      ItemGroup::~ItemGroup(pIVar8);
      ItemGroup::~ItemGroup(pIVar8 + 0x20);
      ItemGroup::~ItemGroup(pIVar8 + 0x40);
      ItemGroup::~ItemGroup(pIVar8 + 0x60);
      ItemGroup::~ItemGroup(pIVar8 + 0x80);
      ItemGroup::~ItemGroup(pIVar8 + 0xa0);
      ItemGroup::~ItemGroup(pIVar8 + 0xc0);
      pIVar3 = pIVar8 + 0xe0;
      pIVar8 = pIVar8 + 0x100;
      ItemGroup::~ItemGroup(pIVar3);
    } while (pIVar8 != param_2);
  }
LAB_000b73a6:
  param_2 = *(ItemGroup **)this;
LAB_000b73aa:
  if (param_2 != (ItemGroup *)0x0) {
    operator_delete(param_2);
  }
  *(ItemGroup **)this = pIVar2;
  *(ItemGroup **)(this + 4) = pIVar5;
  *(ItemGroup **)(this + 8) = pIVar2 + local_50 * 0x20;
  return;
}



/* 0x000a7c5c std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert */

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
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  StoreItem *pSVar7;
  int iVar8;
  uint uVar9;
  uint local_70;
  StoreItem aSStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  vector avStack_40 [12];
  vector avStack_34 [16];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 6)) {
    StoreItem::StoreItem(aSStack_68,param_4);
    pSVar2 = *(StoreItem **)(this + 4);
    uVar1 = (int)pSVar2 - (int)param_2 >> 6;
    if (uVar1 <= param_3) {
      iVar4 = param_3 - uVar1;
      if (iVar4 == 0) {
        pSVar3 = pSVar2;
      }
      else {
        uVar9 = iVar4 - 1U & 7;
        if (pSVar2 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar2,aSStack_68);
        }
        pSVar3 = pSVar2 + 0x40;
        iVar8 = iVar4 + -1;
        if (iVar8 != 0) {
          if (uVar9 != 0) {
            if (uVar9 != 1) {
              if (uVar9 != 2) {
                if (uVar9 != 3) {
                  if (uVar9 != 4) {
                    if (uVar9 != 5) {
                      if (uVar9 != 6) {
                        if (pSVar3 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar3,aSStack_68);
                        }
                        iVar8 = iVar4 + -2;
                        pSVar3 = pSVar2 + 0x80;
                      }
                      if (pSVar3 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar3,aSStack_68);
                      }
                      iVar8 = iVar8 + -1;
                      pSVar3 = pSVar3 + 0x40;
                    }
                    if (pSVar3 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar3,aSStack_68);
                    }
                    iVar8 = iVar8 + -1;
                    pSVar3 = pSVar3 + 0x40;
                  }
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,aSStack_68);
                  }
                  iVar8 = iVar8 + -1;
                  pSVar3 = pSVar3 + 0x40;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,aSStack_68);
                }
                iVar8 = iVar8 + -1;
                pSVar3 = pSVar3 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,aSStack_68);
              }
              iVar8 = iVar8 + -1;
              pSVar3 = pSVar3 + 0x40;
            }
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,aSStack_68);
            }
            iVar8 = iVar8 + -1;
            pSVar3 = pSVar3 + 0x40;
            if (iVar8 == 0) goto LAB_000b8578;
          }
          do {
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,aSStack_68);
            }
            if (pSVar3 + 0x40 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x40,aSStack_68);
            }
            if (pSVar3 + 0x80 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x80,aSStack_68);
            }
            if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0xc0,aSStack_68);
            }
            if (pSVar3 + 0x100 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x100,aSStack_68);
            }
            if (pSVar3 + 0x140 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x140,aSStack_68);
            }
            if (pSVar3 + 0x180 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x180,aSStack_68);
            }
            if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3 + 0x1c0,aSStack_68);
            }
            pSVar3 = pSVar3 + 0x200;
            iVar8 = iVar8 + -8;
          } while (iVar8 != 0);
        }
LAB_000b8578:
        pSVar3 = *(StoreItem **)(this + 4);
      }
      pSVar3 = pSVar3 + iVar4 * 0x40;
      *(StoreItem **)(this + 4) = pSVar3;
      if (param_2 != pSVar2) {
        uVar9 = ((uint)(pSVar2 + (-0x40 - (int)param_2)) & 0x1ff) >> 6;
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,param_2);
        }
        pSVar7 = param_2 + 0x40;
        pSVar5 = pSVar3 + 0x40;
        if (pSVar2 != pSVar7) {
          if (uVar9 != 0) {
            if (uVar9 != 1) {
              if (uVar9 != 2) {
                if (uVar9 != 3) {
                  if (uVar9 != 4) {
                    if (uVar9 != 5) {
                      if (uVar9 != 6) {
                        if (pSVar5 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar5,pSVar7);
                        }
                        pSVar5 = pSVar3 + 0x80;
                        pSVar7 = param_2 + 0x80;
                      }
                      if (pSVar5 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar5,pSVar7);
                      }
                      pSVar5 = pSVar5 + 0x40;
                      pSVar7 = pSVar7 + 0x40;
                    }
                    if (pSVar5 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar5,pSVar7);
                    }
                    pSVar5 = pSVar5 + 0x40;
                    pSVar7 = pSVar7 + 0x40;
                  }
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,pSVar7);
                  }
                  pSVar5 = pSVar5 + 0x40;
                  pSVar7 = pSVar7 + 0x40;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,pSVar7);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar7 = pSVar7 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,pSVar7);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar7 = pSVar7 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar7);
            }
            pSVar7 = pSVar7 + 0x40;
            pSVar5 = pSVar5 + 0x40;
            if (pSVar2 == pSVar7) goto LAB_000b86dc;
          }
          do {
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar7);
            }
            if (pSVar5 + 0x40 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x40,pSVar7 + 0x40);
            }
            if (pSVar5 + 0x80 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x80,pSVar7 + 0x80);
            }
            if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0xc0,pSVar7 + 0xc0);
            }
            if (pSVar5 + 0x100 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x100,pSVar7 + 0x100);
            }
            if (pSVar5 + 0x140 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x140,pSVar7 + 0x140);
            }
            if (pSVar5 + 0x180 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x180,pSVar7 + 0x180);
            }
            if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5 + 0x1c0,pSVar7 + 0x1c0);
            }
            pSVar7 = pSVar7 + 0x200;
            pSVar5 = pSVar5 + 0x200;
          } while (pSVar2 != pSVar7);
        }
LAB_000b86dc:
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar1 * 0x40;
        do {
          FUN_001ec044(param_2,aSStack_68);
          FUN_001ec044(param_2 + 4,auStack_64);
          FUN_001ec044(param_2 + 8,auStack_60);
          FUN_001ec044(param_2 + 0xc,auStack_5c);
          *(undefined4 *)(param_2 + 0x10) = local_58;
          *(undefined4 *)(param_2 + 0x14) = local_54;
          FUN_001ec044(param_2 + 0x18,auStack_50);
          *(undefined4 *)(param_2 + 0x1c) = local_4c;
          *(undefined4 *)(param_2 + 0x20) = local_48;
          *(undefined4 *)(param_2 + 0x24) = local_44;
          operator=((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x28),avStack_40);
          vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                    ((vector<StorePlatform,std::allocator<StorePlatform>> *)(param_2 + 0x34),
                     avStack_34);
          param_2 = param_2 + 0x40;
        } while (pSVar2 != param_2);
        StoreItem::~StoreItem(aSStack_68);
        return;
      }
      *(StoreItem **)(this + 4) = pSVar3 + uVar1 * 0x40;
      goto LAB_000b842a;
    }
    pSVar3 = pSVar2 + param_3 * -0x40;
    if (pSVar3 == pSVar2) {
      pSVar5 = pSVar3;
    }
    else {
      uVar1 = ((uint)(pSVar2 + (-0x40 - (int)pSVar3)) & 0x1ff) >> 6;
      if (pSVar2 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar2,pSVar3);
      }
      pSVar7 = pSVar3 + 0x40;
      pSVar5 = pSVar2 + 0x40;
      if (pSVar2 != pSVar7) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      if (pSVar5 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar5,pSVar7);
                      }
                      pSVar7 = pSVar3 + 0x80;
                      pSVar5 = pSVar2 + 0x80;
                    }
                    if (pSVar5 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar5,pSVar7);
                    }
                    pSVar7 = pSVar7 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,pSVar7);
                  }
                  pSVar7 = pSVar7 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,pSVar7);
                }
                pSVar7 = pSVar7 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,pSVar7);
              }
              pSVar7 = pSVar7 + 0x40;
              pSVar5 = pSVar5 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar7);
            }
            pSVar7 = pSVar7 + 0x40;
            pSVar5 = pSVar5 + 0x40;
          }
          if (pSVar5 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5,pSVar7);
          }
          pSVar7 = pSVar7 + 0x40;
          pSVar5 = pSVar5 + 0x40;
          if (pSVar2 == pSVar7) goto LAB_000b832e;
        }
        do {
          if (pSVar5 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5,pSVar7);
          }
          if (pSVar5 + 0x40 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5 + 0x40,pSVar7 + 0x40);
          }
          if (pSVar5 + 0x80 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5 + 0x80,pSVar7 + 0x80);
          }
          if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5 + 0xc0,pSVar7 + 0xc0);
          }
          if (pSVar5 + 0x100 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5 + 0x100,pSVar7 + 0x100);
          }
          if (pSVar5 + 0x140 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5 + 0x140,pSVar7 + 0x140);
          }
          if (pSVar5 + 0x180 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5 + 0x180,pSVar7 + 0x180);
          }
          if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5 + 0x1c0,pSVar7 + 0x1c0);
          }
          pSVar7 = pSVar7 + 0x200;
          pSVar5 = pSVar5 + 0x200;
        } while (pSVar2 != pSVar7);
      }
LAB_000b832e:
      pSVar5 = *(StoreItem **)(this + 4);
    }
    iVar4 = (int)pSVar3 - (int)param_2 >> 6;
    *(StoreItem **)(this + 4) = pSVar5 + param_3 * 0x40;
    if (0 < iVar4) {
      do {
        FUN_001ec044(pSVar2 + -0x40,pSVar3 + -0x40);
        FUN_001ec044(pSVar2 + -0x3c,pSVar3 + -0x3c);
        FUN_001ec044(pSVar2 + -0x38,pSVar3 + -0x38);
        FUN_001ec044(pSVar2 + -0x34,pSVar3 + -0x34);
        *(undefined4 *)(pSVar2 + -0x30) = *(undefined4 *)(pSVar3 + -0x30);
        *(undefined4 *)(pSVar2 + -0x2c) = *(undefined4 *)(pSVar3 + -0x2c);
        FUN_001ec044(pSVar2 + -0x28,pSVar3 + -0x28);
        *(undefined4 *)(pSVar2 + -0x24) = *(undefined4 *)(pSVar3 + -0x24);
        *(undefined4 *)(pSVar2 + -0x20) = *(undefined4 *)(pSVar3 + -0x20);
        *(undefined4 *)(pSVar2 + -0x1c) = *(undefined4 *)(pSVar3 + -0x1c);
        operator=((vector<StoreItem,std::allocator<StoreItem>> *)(pSVar2 + -0x18),
                  (vector *)(pSVar3 + -0x18));
        vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                  ((vector<StorePlatform,std::allocator<StorePlatform>> *)(pSVar2 + -0xc),
                   (vector *)(pSVar3 + -0xc));
        iVar4 = iVar4 + -1;
        pSVar3 = pSVar3 + -0x40;
        pSVar2 = pSVar2 + -0x40;
      } while (iVar4 != 0);
    }
    pSVar2 = param_2 + param_3 * 0x40;
    if (pSVar2 != param_2) {
      do {
        FUN_001ec044(param_2,aSStack_68);
        FUN_001ec044(param_2 + 4,auStack_64);
        FUN_001ec044(param_2 + 8,auStack_60);
        FUN_001ec044(param_2 + 0xc,auStack_5c);
        *(undefined4 *)(param_2 + 0x10) = local_58;
        *(undefined4 *)(param_2 + 0x14) = local_54;
        FUN_001ec044(param_2 + 0x18,auStack_50);
        *(undefined4 *)(param_2 + 0x1c) = local_4c;
        *(undefined4 *)(param_2 + 0x20) = local_48;
        *(undefined4 *)(param_2 + 0x24) = local_44;
        operator=((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x28),avStack_40);
        vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                  ((vector<StorePlatform,std::allocator<StorePlatform>> *)(param_2 + 0x34),
                   avStack_34);
        param_2 = param_2 + 0x40;
      } while (pSVar2 != param_2);
    }
LAB_000b842a:
    StoreItem::~StoreItem(aSStack_68);
    return;
  }
  iVar4 = *(int *)this;
  uVar1 = *(int *)(this + 4) - iVar4 >> 6;
  if (0x3ffffff - uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    local_70 = uVar1 + param_3;
  }
  else {
    local_70 = uVar1 * 2;
  }
  if ((local_70 < uVar1) || (0x3ffffff < local_70)) {
    uVar1 = 0xffffffc0;
    local_70 = 0x3ffffff;
LAB_000b7cc0:
    pSVar2 = operator_new(uVar1);
  }
  else {
    if (local_70 != 0) {
      uVar1 = local_70 << 6;
      goto LAB_000b7cc0;
    }
    pSVar2 = (StoreItem *)0x0;
  }
  uVar1 = param_3 - 1 & 7;
  pSVar3 = pSVar2 + ((int)param_2 - iVar4 >> 6) * 0x40;
  if (pSVar3 != (StoreItem *)0x0) {
    StoreItem::StoreItem(pSVar3,param_4);
  }
  iVar4 = param_3 - 1;
  pSVar5 = pSVar3 + 0x40;
  if (iVar4 != 0) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,param_4);
                  }
                  iVar4 = param_3 - 2;
                  pSVar5 = pSVar3 + 0x80;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,param_4);
                }
                iVar4 = iVar4 + -1;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,param_4);
              }
              iVar4 = iVar4 + -1;
              pSVar5 = pSVar5 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,param_4);
            }
            iVar4 = iVar4 + -1;
            pSVar5 = pSVar5 + 0x40;
          }
          if (pSVar5 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5,param_4);
          }
          iVar4 = iVar4 + -1;
          pSVar5 = pSVar5 + 0x40;
        }
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,param_4);
        }
        iVar4 = iVar4 + -1;
        pSVar5 = pSVar5 + 0x40;
      }
      if (pSVar5 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5,param_4);
      }
      iVar4 = iVar4 + -1;
      pSVar5 = pSVar5 + 0x40;
      if (iVar4 == 0) goto LAB_000b7df6;
    }
    do {
      if (pSVar5 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5,param_4);
      }
      if (pSVar5 + 0x40 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5 + 0x40,param_4);
      }
      if (pSVar5 + 0x80 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5 + 0x80,param_4);
      }
      if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5 + 0xc0,param_4);
      }
      if (pSVar5 + 0x100 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5 + 0x100,param_4);
      }
      if (pSVar5 + 0x140 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5 + 0x140,param_4);
      }
      if (pSVar5 + 0x180 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5 + 0x180,param_4);
      }
      if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar5 + 0x1c0,param_4);
      }
      pSVar5 = pSVar5 + 0x200;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
  }
LAB_000b7df6:
  pSVar3 = *(StoreItem **)this;
  if (param_2 == pSVar3) {
    pSVar5 = pSVar2;
  }
  else {
    uVar1 = ((uint)(param_2 + (-0x40 - (int)pSVar3)) & 0x1ff) >> 6;
    if (pSVar2 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar2,pSVar3);
    }
    pSVar7 = pSVar3 + 0x40;
    pSVar5 = pSVar2 + 0x40;
    if (param_2 != pSVar7) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (pSVar5 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar5,pSVar7);
                    }
                    pSVar7 = pSVar3 + 0x80;
                    pSVar5 = pSVar2 + 0x80;
                  }
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,pSVar7);
                  }
                  pSVar7 = pSVar7 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,pSVar7);
                }
                pSVar7 = pSVar7 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,pSVar7);
              }
              pSVar7 = pSVar7 + 0x40;
              pSVar5 = pSVar5 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar7);
            }
            pSVar7 = pSVar7 + 0x40;
            pSVar5 = pSVar5 + 0x40;
          }
          if (pSVar5 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5,pSVar7);
          }
          pSVar7 = pSVar7 + 0x40;
          pSVar5 = pSVar5 + 0x40;
        }
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar7);
        }
        pSVar7 = pSVar7 + 0x40;
        pSVar5 = pSVar5 + 0x40;
        if (param_2 == pSVar7) goto LAB_000b7f42;
      }
      do {
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar7);
        }
        if (pSVar5 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x40,pSVar7 + 0x40);
        }
        if (pSVar5 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x80,pSVar7 + 0x80);
        }
        if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0xc0,pSVar7 + 0xc0);
        }
        if (pSVar5 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x100,pSVar7 + 0x100);
        }
        if (pSVar5 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x140,pSVar7 + 0x140);
        }
        if (pSVar5 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x180,pSVar7 + 0x180);
        }
        if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x1c0,pSVar7 + 0x1c0);
        }
        pSVar7 = pSVar7 + 0x200;
        pSVar5 = pSVar5 + 0x200;
      } while (param_2 != pSVar7);
    }
  }
LAB_000b7f42:
  pSVar3 = *(StoreItem **)(this + 4);
  pSVar5 = pSVar5 + param_3 * 0x40;
  if (param_2 != pSVar3) {
    uVar1 = ((uint)(pSVar3 + (-0x40 - (int)param_2)) & 0x1ff) >> 6;
    if (pSVar5 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar5,param_2);
    }
    pSVar7 = param_2 + 0x40;
    pSVar6 = pSVar5 + 0x40;
    if (pSVar3 != pSVar7) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (pSVar6 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar6,pSVar7);
                    }
                    pSVar6 = pSVar5 + 0x80;
                    pSVar7 = param_2 + 0x80;
                  }
                  if (pSVar6 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar6,pSVar7);
                  }
                  pSVar6 = pSVar6 + 0x40;
                  pSVar7 = pSVar7 + 0x40;
                }
                if (pSVar6 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar6,pSVar7);
                }
                pSVar6 = pSVar6 + 0x40;
                pSVar7 = pSVar7 + 0x40;
              }
              if (pSVar6 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar6,pSVar7);
              }
              pSVar6 = pSVar6 + 0x40;
              pSVar7 = pSVar7 + 0x40;
            }
            if (pSVar6 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar6,pSVar7);
            }
            pSVar6 = pSVar6 + 0x40;
            pSVar7 = pSVar7 + 0x40;
          }
          if (pSVar6 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar6,pSVar7);
          }
          pSVar6 = pSVar6 + 0x40;
          pSVar7 = pSVar7 + 0x40;
        }
        if (pSVar6 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6,pSVar7);
        }
        pSVar7 = pSVar7 + 0x40;
        pSVar6 = pSVar6 + 0x40;
        if (pSVar3 == pSVar7) goto LAB_000b8090;
      }
      do {
        if (pSVar6 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6,pSVar7);
        }
        if (pSVar6 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x40,pSVar7 + 0x40);
        }
        if (pSVar6 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x80,pSVar7 + 0x80);
        }
        if (pSVar6 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0xc0,pSVar7 + 0xc0);
        }
        if (pSVar6 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x100,pSVar7 + 0x100);
        }
        if (pSVar6 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x140,pSVar7 + 0x140);
        }
        if (pSVar6 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x180,pSVar7 + 0x180);
        }
        if (pSVar6 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar6 + 0x1c0,pSVar7 + 0x1c0);
        }
        pSVar7 = pSVar7 + 0x200;
        pSVar6 = pSVar6 + 0x200;
      } while (pSVar3 != pSVar7);
    }
LAB_000b8090:
    param_2 = *(StoreItem **)(this + 4);
    pSVar5 = pSVar6;
  }
  pSVar3 = *(StoreItem **)this;
  if (pSVar3 == param_2) goto LAB_000b816a;
  pSVar7 = pSVar3 + 0x40;
  uVar1 = ((uint)(param_2 + (-0x40 - (int)pSVar3)) & 0x1ff) >> 6;
  StoreItem::~StoreItem(pSVar3);
  if (pSVar7 != param_2) {
    pSVar6 = pSVar7;
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  pSVar6 = pSVar3 + 0x80;
                  StoreItem::~StoreItem(pSVar7);
                }
                pSVar7 = pSVar6 + 0x40;
                StoreItem::~StoreItem(pSVar6);
              }
              pSVar6 = pSVar7 + 0x40;
              StoreItem::~StoreItem(pSVar7);
            }
            pSVar7 = pSVar6 + 0x40;
            StoreItem::~StoreItem(pSVar6);
          }
          pSVar6 = pSVar7 + 0x40;
          StoreItem::~StoreItem(pSVar7);
        }
        pSVar7 = pSVar6 + 0x40;
        StoreItem::~StoreItem(pSVar6);
      }
      pSVar6 = pSVar7 + 0x40;
      StoreItem::~StoreItem(pSVar7);
      if (pSVar6 == param_2) goto LAB_000b8166;
    }
    do {
      StoreItem::~StoreItem(pSVar6);
      StoreItem::~StoreItem(pSVar6 + 0x40);
      StoreItem::~StoreItem(pSVar6 + 0x80);
      StoreItem::~StoreItem(pSVar6 + 0xc0);
      StoreItem::~StoreItem(pSVar6 + 0x100);
      StoreItem::~StoreItem(pSVar6 + 0x140);
      StoreItem::~StoreItem(pSVar6 + 0x180);
      pSVar3 = pSVar6 + 0x1c0;
      pSVar6 = pSVar6 + 0x200;
      StoreItem::~StoreItem(pSVar3);
    } while (pSVar6 != param_2);
  }
LAB_000b8166:
  param_2 = *(StoreItem **)this;
LAB_000b816a:
  if (param_2 != (StoreItem *)0x0) {
    operator_delete(param_2);
  }
  *(StoreItem **)this = pSVar2;
  *(StoreItem **)(this + 4) = pSVar5;
  *(StoreItem **)(this + 8) = pSVar2 + local_70 * 0x40;
  return;
}



/* 0x000a88cc std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert */

/* std::vector<StorePlatform, std::allocator<StorePlatform>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<StorePlatform*, std::vector<StorePlatform,
   std::allocator<StorePlatform> > >, unsigned int, StorePlatform const&) */

void __thiscall
std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert
          (vector<StorePlatform,std::allocator<StorePlatform>> *this,undefined4 *param_2,
          uint param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 *local_50;
  uint local_40;
  int local_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 3)) {
    uVar5 = *param_4;
    FUN_001ebff0(local_2c,param_4 + 1);
    puVar8 = *(undefined4 **)(this + 4);
    uVar2 = (int)puVar8 - (int)param_2 >> 3;
    if (param_3 < uVar2) {
      puVar9 = puVar8 + param_3 * -2;
      if (puVar9 == puVar8) {
        puVar3 = puVar9;
      }
      else {
        puVar10 = puVar9 + 1;
        puVar4 = puVar8 + 1;
        uVar2 = ((int)puVar8 + (-4 - (int)puVar10) & 0x1fU) >> 3;
        puVar3 = puVar8;
        if (uVar2 != 0) {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *puVar9;
            FUN_001ebff0(puVar4,puVar10);
          }
          puVar10 = puVar9 + 3;
          puVar3 = puVar8 + 2;
          puVar4 = puVar8 + 3;
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (puVar3 != (undefined4 *)0x0) {
                puVar8[2] = puVar9[2];
                FUN_001ebff0(puVar4,puVar10);
              }
              puVar3 = puVar8 + 4;
              puVar4 = puVar8 + 5;
              puVar10 = puVar9 + 5;
            }
            if (puVar3 != (undefined4 *)0x0) {
              puVar4[-1] = puVar10[-1];
              FUN_001ebff0(puVar4,puVar10);
            }
            puVar3 = puVar3 + 2;
            puVar4 = puVar4 + 2;
            puVar10 = puVar10 + 2;
          }
        }
        while( true ) {
          if (puVar3 != (undefined4 *)0x0) {
            puVar4[-1] = puVar10[-1];
            FUN_001ebff0(puVar4,puVar10);
          }
          if (puVar8 == puVar10 + 1) break;
          if (puVar3 != (undefined4 *)0xfffffff8) {
            puVar4[1] = puVar10[1];
            FUN_001ebff0(puVar4 + 2,puVar10 + 2);
          }
          if (puVar3 != (undefined4 *)0xfffffff0) {
            puVar4[3] = puVar10[3];
            FUN_001ebff0(puVar4 + 4);
          }
          if (puVar3 != (undefined4 *)0xffffffe8) {
            puVar4[5] = puVar10[5];
            FUN_001ebff0(puVar4 + 6);
          }
          puVar3 = puVar3 + 8;
          puVar4 = puVar4 + 8;
          puVar10 = puVar10 + 8;
        }
        puVar3 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar3 + param_3 * 2;
      iVar7 = (int)puVar9 - (int)param_2 >> 3;
      if (0 < iVar7) {
        uVar2 = iVar7 - 1U & 7;
        puVar8[-2] = puVar9[-2];
        FUN_001ec044(puVar8 + -1,puVar9 + -1);
        iVar13 = iVar7 + -1;
        puVar3 = puVar8 + -3;
        puVar4 = puVar9 + -3;
        if (iVar13 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        puVar8[-4] = puVar9[-4];
                        FUN_001ec044(puVar3,puVar4);
                        iVar13 = iVar7 + -2;
                        puVar3 = puVar8 + -5;
                        puVar4 = puVar9 + -5;
                      }
                      puVar3[-1] = puVar4[-1];
                      FUN_001ec044(puVar3,puVar4);
                      iVar13 = iVar13 + -1;
                      puVar3 = puVar3 + -2;
                      puVar4 = puVar4 + -2;
                    }
                    puVar3[-1] = puVar4[-1];
                    FUN_001ec044(puVar3,puVar4);
                    iVar13 = iVar13 + -1;
                    puVar3 = puVar3 + -2;
                    puVar4 = puVar4 + -2;
                  }
                  puVar3[-1] = puVar4[-1];
                  FUN_001ec044(puVar3,puVar4);
                  iVar13 = iVar13 + -1;
                  puVar3 = puVar3 + -2;
                  puVar4 = puVar4 + -2;
                }
                puVar3[-1] = puVar4[-1];
                FUN_001ec044(puVar3,puVar4);
                iVar13 = iVar13 + -1;
                puVar3 = puVar3 + -2;
                puVar4 = puVar4 + -2;
              }
              puVar3[-1] = puVar4[-1];
              FUN_001ec044(puVar3,puVar4);
              iVar13 = iVar13 + -1;
              puVar3 = puVar3 + -2;
              puVar4 = puVar4 + -2;
            }
            puVar3[-1] = puVar4[-1];
            FUN_001ec044(puVar3,puVar4);
            iVar13 = iVar13 + -1;
            puVar3 = puVar3 + -2;
            puVar4 = puVar4 + -2;
            if (iVar13 == 0) goto LAB_000b94b8;
          }
          do {
            puVar3[-1] = puVar4[-1];
            FUN_001ec044(puVar3,puVar4);
            puVar3[-3] = puVar4[-3];
            FUN_001ec044(puVar3 + -2,puVar4 + -2);
            puVar3[-5] = puVar4[-5];
            FUN_001ec044(puVar3 + -4);
            puVar3[-7] = puVar4[-7];
            FUN_001ec044(puVar3 + -6);
            puVar3[-9] = puVar4[-9];
            FUN_001ec044(puVar3 + -8);
            puVar3[-0xb] = puVar4[-0xb];
            FUN_001ec044(puVar3 + -10);
            puVar3[-0xd] = puVar4[-0xd];
            FUN_001ec044(puVar3 + -0xc);
            puVar3[-0xf] = puVar4[-0xf];
            FUN_001ec044(puVar3 + -0xe);
            iVar13 = iVar13 + -8;
            puVar3 = puVar3 + -0x10;
            puVar4 = puVar4 + -0x10;
          } while (iVar13 != 0);
        }
      }
LAB_000b94b8:
      puVar8 = param_2 + param_3 * 2;
      if (puVar8 != param_2) {
        puVar9 = param_2 + 1;
        uVar2 = ((int)puVar8 + (-4 - (int)puVar9) & 0x3fU) >> 3;
        if (uVar2 != 0) {
          *param_2 = uVar5;
          FUN_001ec044(puVar9,local_2c);
          puVar9 = param_2 + 3;
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      param_2[2] = uVar5;
                      FUN_001ec044(puVar9,local_2c);
                      puVar9 = param_2 + 5;
                    }
                    puVar9[-1] = uVar5;
                    FUN_001ec044(puVar9,local_2c);
                    puVar9 = puVar9 + 2;
                  }
                  puVar9[-1] = uVar5;
                  FUN_001ec044(puVar9,local_2c);
                  puVar9 = puVar9 + 2;
                }
                puVar9[-1] = uVar5;
                FUN_001ec044(puVar9,local_2c);
                puVar9 = puVar9 + 2;
              }
              puVar9[-1] = uVar5;
              FUN_001ec044(puVar9,local_2c);
              puVar9 = puVar9 + 2;
            }
            puVar9[-1] = uVar5;
            FUN_001ec044(puVar9,local_2c);
            puVar9 = puVar9 + 2;
          }
        }
        while( true ) {
          puVar9[-1] = uVar5;
          FUN_001ec044(puVar9,local_2c);
          if (puVar8 == puVar9 + 1) break;
          puVar9[1] = uVar5;
          FUN_001ec044(puVar9 + 2,local_2c);
          puVar9[3] = uVar5;
          FUN_001ec044(puVar9 + 4,local_2c);
          puVar9[5] = uVar5;
          FUN_001ec044(puVar9 + 6,local_2c);
          puVar9[7] = uVar5;
          FUN_001ec044(puVar9 + 8,local_2c);
          puVar9[9] = uVar5;
          FUN_001ec044(puVar9 + 10,local_2c);
          puVar9[0xb] = uVar5;
          FUN_001ec044(puVar9 + 0xc,local_2c);
          puVar9[0xd] = uVar5;
          FUN_001ec044(puVar9 + 0xe,local_2c);
          puVar9 = puVar9 + 0x10;
        }
      }
      goto LAB_000b8b48;
    }
    iVar7 = param_3 - uVar2;
    if (iVar7 == 0) {
      puVar9 = puVar8;
    }
    else {
      uVar11 = iVar7 - 1U & 3;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = uVar5;
        FUN_001ebff0(puVar8 + 1,local_2c);
      }
      iVar13 = iVar7 + -1;
      puVar9 = puVar8 + 2;
      puVar3 = puVar8 + 3;
      if (iVar13 != 0) {
        if (uVar11 != 0) {
          if (uVar11 != 1) {
            if (uVar11 != 2) {
              if (puVar9 != (undefined4 *)0x0) {
                puVar8[2] = uVar5;
                FUN_001ebff0(puVar3,local_2c);
              }
              iVar13 = iVar7 + -2;
              puVar9 = puVar8 + 4;
              puVar3 = puVar8 + 5;
            }
            if (puVar9 != (undefined4 *)0x0) {
              puVar3[-1] = uVar5;
              FUN_001ebff0(puVar3,local_2c);
            }
            iVar13 = iVar13 + -1;
            puVar9 = puVar9 + 2;
            puVar3 = puVar3 + 2;
          }
          if (puVar9 != (undefined4 *)0x0) {
            puVar3[-1] = uVar5;
            FUN_001ebff0(puVar3,local_2c);
          }
          iVar13 = iVar13 + -1;
          puVar9 = puVar9 + 2;
          puVar3 = puVar3 + 2;
          if (iVar13 == 0) goto LAB_000b8ca4;
        }
        do {
          if (puVar9 != (undefined4 *)0x0) {
            puVar3[-1] = uVar5;
            FUN_001ebff0(puVar3,local_2c);
          }
          if (puVar9 != (undefined4 *)0xfffffff8) {
            puVar3[1] = uVar5;
            FUN_001ebff0(puVar3 + 2,local_2c);
          }
          if (puVar9 != (undefined4 *)0xfffffff0) {
            puVar3[3] = uVar5;
            FUN_001ebff0(puVar3 + 4,local_2c);
          }
          if (puVar9 != (undefined4 *)0xffffffe8) {
            puVar3[5] = uVar5;
            FUN_001ebff0(puVar3 + 6,local_2c);
          }
          iVar13 = iVar13 + -4;
          puVar9 = puVar9 + 8;
          puVar3 = puVar3 + 8;
        } while (iVar13 != 0);
      }
LAB_000b8ca4:
      puVar9 = *(undefined4 **)(this + 4);
    }
    puVar9 = puVar9 + iVar7 * 2;
    *(undefined4 **)(this + 4) = puVar9;
    if (param_2 == puVar8) {
      *(undefined4 **)(this + 4) = puVar9 + uVar2 * 2;
    }
    else {
      puVar12 = param_2 + 1;
      puVar10 = puVar9 + 1;
      uVar11 = ((int)puVar8 + (-4 - (int)puVar12) & 0x1fU) >> 3;
      puVar3 = puVar9;
      puVar4 = puVar12;
      if (uVar11 != 0) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *param_2;
          FUN_001ebff0(puVar10,puVar12);
        }
        puVar4 = param_2 + 3;
        puVar3 = puVar9 + 2;
        puVar10 = puVar9 + 3;
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            if (puVar3 != (undefined4 *)0x0) {
              puVar9[2] = param_2[2];
              FUN_001ebff0(puVar10,puVar4);
            }
            puVar3 = puVar9 + 4;
            puVar10 = puVar9 + 5;
            puVar4 = param_2 + 5;
          }
          if (puVar3 != (undefined4 *)0x0) {
            puVar10[-1] = puVar4[-1];
            FUN_001ebff0(puVar10,puVar4);
          }
          puVar3 = puVar3 + 2;
          puVar10 = puVar10 + 2;
          puVar4 = puVar4 + 2;
        }
      }
      while( true ) {
        if (puVar3 != (undefined4 *)0x0) {
          puVar10[-1] = puVar4[-1];
          FUN_001ebff0(puVar10,puVar4);
        }
        if (puVar8 == puVar4 + 1) break;
        if (puVar3 != (undefined4 *)0xfffffff8) {
          puVar10[1] = puVar4[1];
          FUN_001ebff0(puVar10 + 2,puVar4 + 2);
        }
        if (puVar3 != (undefined4 *)0xfffffff0) {
          puVar10[3] = puVar4[3];
          FUN_001ebff0(puVar10 + 4);
        }
        if (puVar3 != (undefined4 *)0xffffffe8) {
          puVar10[5] = puVar4[5];
          FUN_001ebff0(puVar10 + 6);
        }
        puVar3 = puVar3 + 8;
        puVar10 = puVar10 + 8;
        puVar4 = puVar4 + 8;
      }
      uVar11 = ((int)puVar8 + (-4 - (int)puVar12) & 0x3fU) >> 3;
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar2 * 8;
      if (uVar11 != 0) {
        *param_2 = uVar5;
        FUN_001ec044(puVar12,local_2c);
        puVar12 = param_2 + 3;
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            if (uVar11 != 3) {
              if (uVar11 != 4) {
                if (uVar11 != 5) {
                  if (uVar11 != 6) {
                    param_2[2] = uVar5;
                    FUN_001ec044(puVar12,local_2c);
                    puVar12 = param_2 + 5;
                  }
                  puVar12[-1] = uVar5;
                  FUN_001ec044(puVar12,local_2c);
                  puVar12 = puVar12 + 2;
                }
                puVar12[-1] = uVar5;
                FUN_001ec044(puVar12,local_2c);
                puVar12 = puVar12 + 2;
              }
              puVar12[-1] = uVar5;
              FUN_001ec044(puVar12,local_2c);
              puVar12 = puVar12 + 2;
            }
            puVar12[-1] = uVar5;
            FUN_001ec044(puVar12,local_2c);
            puVar12 = puVar12 + 2;
          }
          puVar12[-1] = uVar5;
          FUN_001ec044(puVar12,local_2c);
          puVar12 = puVar12 + 2;
        }
      }
      while( true ) {
        puVar12[-1] = uVar5;
        FUN_001ec044(puVar12,local_2c);
        if (puVar8 == puVar12 + 1) break;
        puVar12[1] = uVar5;
        FUN_001ec044(puVar12 + 2,local_2c);
        puVar12[3] = uVar5;
        FUN_001ec044(puVar12 + 4,local_2c);
        puVar12[5] = uVar5;
        FUN_001ec044(puVar12 + 6,local_2c);
        puVar12[7] = uVar5;
        FUN_001ec044(puVar12 + 8,local_2c);
        puVar12[9] = uVar5;
        FUN_001ec044(puVar12 + 10,local_2c);
        puVar12[0xb] = uVar5;
        FUN_001ec044(puVar12 + 0xc,local_2c);
        puVar12[0xd] = uVar5;
        FUN_001ec044(puVar12 + 0xe,local_2c);
        puVar12 = puVar12 + 0x10;
      }
    }
LAB_000b8b48:
    if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
      piVar14 = (int *)(local_2c[0] + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar14);
        iVar7 = *piVar14;
        bVar1 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar1);
      *piVar14 = iVar7 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar7 < 1) {
        operator_delete((undefined4 *)(local_2c[0] + -0xc));
      }
    }
    return;
  }
  iVar7 = *(int *)this;
  uVar2 = *(int *)(this + 4) - iVar7 >> 3;
  if (0x1fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    local_40 = uVar2 + param_3;
  }
  else {
    local_40 = uVar2 * 2;
  }
  if ((local_40 < uVar2) || (0x1fffffff < local_40)) {
    uVar2 = 0xfffffff8;
    local_40 = 0x1fffffff;
LAB_000b892e:
    local_50 = operator_new(uVar2);
  }
  else {
    if (local_40 != 0) {
      uVar2 = local_40 << 3;
      goto LAB_000b892e;
    }
    local_50 = (undefined4 *)0x0;
  }
  puVar9 = param_4 + 1;
  puVar8 = local_50 + ((int)param_2 - iVar7 >> 3) * 2;
  uVar2 = param_3 - 1 & 3;
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = *param_4;
    FUN_001ebff0(puVar8 + 1,puVar9);
  }
  iVar7 = param_3 - 1;
  puVar3 = puVar8 + 2;
  puVar4 = puVar8 + 3;
  if (iVar7 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (puVar3 != (undefined4 *)0x0) {
            puVar8[2] = *param_4;
            FUN_001ebff0(puVar4,puVar9);
          }
          iVar7 = param_3 - 2;
          puVar3 = puVar8 + 4;
          puVar4 = puVar8 + 5;
        }
        if (puVar3 != (undefined4 *)0x0) {
          puVar4[-1] = *param_4;
          FUN_001ebff0(puVar4,puVar9);
        }
        iVar7 = iVar7 + -1;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      }
      if (puVar3 != (undefined4 *)0x0) {
        puVar4[-1] = *param_4;
        FUN_001ebff0(puVar4,puVar9);
      }
      iVar7 = iVar7 + -1;
      puVar3 = puVar3 + 2;
      puVar4 = puVar4 + 2;
      if (iVar7 == 0) goto LAB_000b8a3a;
    }
    do {
      if (puVar3 != (undefined4 *)0x0) {
        puVar4[-1] = *param_4;
        FUN_001ebff0(puVar4,puVar9);
      }
      if (puVar3 != (undefined4 *)0xfffffff8) {
        puVar4[1] = *param_4;
        FUN_001ebff0(puVar4 + 2,puVar9);
      }
      if (puVar3 != (undefined4 *)0xfffffff0) {
        puVar4[3] = *param_4;
        FUN_001ebff0(puVar4 + 4,puVar9);
      }
      if (puVar3 != (undefined4 *)0xffffffe8) {
        puVar4[5] = *param_4;
        FUN_001ebff0(puVar4 + 6,puVar9);
      }
      iVar7 = iVar7 + -4;
      puVar3 = puVar3 + 8;
      puVar4 = puVar4 + 8;
    } while (iVar7 != 0);
  }
LAB_000b8a3a:
  puVar8 = *(undefined4 **)this;
  if (param_2 == puVar8) {
    puVar8 = local_50;
  }
  else {
    puVar3 = puVar8 + 1;
    puVar4 = local_50 + 1;
    uVar2 = ((int)param_2 + (-4 - (int)puVar3) & 0x1fU) >> 3;
    puVar9 = local_50;
    if (uVar2 != 0) {
      if (local_50 != (undefined4 *)0x0) {
        *local_50 = *puVar8;
        FUN_001ebff0(puVar4,puVar3);
      }
      puVar3 = puVar8 + 3;
      puVar4 = local_50 + 3;
      puVar9 = local_50 + 2;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (puVar9 != (undefined4 *)0x0) {
            local_50[2] = puVar8[2];
            FUN_001ebff0(puVar4,puVar3);
          }
          puVar9 = local_50 + 4;
          puVar4 = local_50 + 5;
          puVar3 = puVar8 + 5;
        }
        if (puVar9 != (undefined4 *)0x0) {
          puVar4[-1] = puVar3[-1];
          FUN_001ebff0(puVar4,puVar3);
        }
        puVar9 = puVar9 + 2;
        puVar4 = puVar4 + 2;
        puVar3 = puVar3 + 2;
      }
    }
    while( true ) {
      if (puVar9 != (undefined4 *)0x0) {
        puVar4[-1] = puVar3[-1];
        FUN_001ebff0(puVar4,puVar3);
      }
      puVar8 = puVar9 + 2;
      if (param_2 == puVar3 + 1) break;
      if (puVar9 + 2 != (undefined4 *)0x0) {
        puVar4[1] = puVar3[1];
        FUN_001ebff0(puVar4 + 2,puVar3 + 2);
      }
      if (puVar9 != (undefined4 *)0xfffffff0) {
        puVar4[3] = puVar3[3];
        FUN_001ebff0(puVar4 + 4);
      }
      if (puVar9 != (undefined4 *)0xffffffe8) {
        puVar4[5] = puVar3[5];
        FUN_001ebff0(puVar4 + 6);
      }
      puVar9 = puVar9 + 8;
      puVar4 = puVar4 + 8;
      puVar3 = puVar3 + 8;
    }
  }
  puVar8 = puVar8 + param_3 * 2;
  puVar9 = *(undefined4 **)(this + 4);
  if (param_2 != puVar9) {
    puVar10 = param_2 + 1;
    puVar4 = puVar8 + 1;
    uVar2 = ((int)puVar9 + (-4 - (int)puVar10) & 0x1fU) >> 3;
    puVar3 = puVar8;
    if (uVar2 != 0) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *param_2;
        FUN_001ebff0(puVar4,puVar10);
      }
      puVar10 = param_2 + 3;
      puVar4 = puVar8 + 3;
      puVar3 = puVar8 + 2;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (puVar3 != (undefined4 *)0x0) {
            puVar8[2] = param_2[2];
            FUN_001ebff0(puVar4,puVar10);
          }
          puVar3 = puVar8 + 4;
          puVar4 = puVar8 + 5;
          puVar10 = param_2 + 5;
        }
        if (puVar3 != (undefined4 *)0x0) {
          puVar4[-1] = puVar10[-1];
          FUN_001ebff0(puVar4,puVar10);
        }
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
        puVar10 = puVar10 + 2;
      }
    }
    while( true ) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar4[-1] = puVar10[-1];
        FUN_001ebff0(puVar4,puVar10);
      }
      puVar8 = puVar3 + 2;
      if (puVar9 == puVar10 + 1) break;
      if (puVar8 != (undefined4 *)0x0) {
        puVar4[1] = puVar10[1];
        FUN_001ebff0(puVar4 + 2,puVar10 + 2);
      }
      if (puVar3 != (undefined4 *)0xfffffff0) {
        puVar4[3] = puVar10[3];
        FUN_001ebff0(puVar4 + 4);
      }
      if (puVar3 != (undefined4 *)0xffffffe8) {
        puVar4[5] = puVar10[5];
        FUN_001ebff0(puVar4 + 6);
      }
      puVar3 = puVar3 + 8;
      puVar4 = puVar4 + 8;
      puVar10 = puVar10 + 8;
    }
    param_2 = *(undefined4 **)(this + 4);
  }
  puVar9 = *(undefined4 **)this;
  if (puVar9 == param_2) goto LAB_000b9056;
  piVar14 = puVar9 + 1;
  uVar2 = ((int)param_2 + (-8 - (int)puVar9) & 0x3fU) >> 3;
  puVar3 = (undefined4 *)(*piVar14 + -0xc);
  if (puVar3 != &DAT_00242a08) {
    piVar6 = (int *)(*piVar14 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete(puVar3);
    }
  }
  puVar3 = puVar9 + 2;
  if (puVar3 != param_2) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
                  puVar3 = (undefined4 *)(iVar7 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar6 = (int *)(iVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar6);
                      iVar7 = *piVar6;
                      bVar1 = (bool)hasExclusiveAccess(piVar6);
                    } while (!bVar1);
                    *piVar6 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                  puVar3 = puVar9 + 4;
                }
                iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
                puVar4 = (undefined4 *)(iVar7 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar6 = (int *)(iVar7 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar6);
                    iVar7 = *piVar6;
                    bVar1 = (bool)hasExclusiveAccess(piVar6);
                  } while (!bVar1);
                  *piVar6 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar4);
                  }
                }
                puVar3 = puVar3 + 2;
              }
              iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
              puVar4 = (undefined4 *)(iVar7 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar6 = (int *)(iVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar6);
                  iVar7 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar4);
                }
              }
              puVar3 = puVar3 + 2;
            }
            iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
            puVar4 = (undefined4 *)(iVar7 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar6 = (int *)(iVar7 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar6);
                iVar7 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar4);
              }
            }
            puVar3 = puVar3 + 2;
          }
          iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
          puVar4 = (undefined4 *)(iVar7 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar6 = (int *)(iVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar7 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar4);
            }
          }
          puVar3 = puVar3 + 2;
        }
        iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
        puVar4 = (undefined4 *)(iVar7 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar6 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar7 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar3 = puVar3 + 2;
      }
      iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar3 = puVar3 + 2;
      if (puVar3 == param_2) goto LAB_000b9052;
    }
    do {
      iVar7 = *(int *)((int)piVar14 + ((int)puVar3 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      iVar7 = *(int *)((int)piVar14 + (int)puVar3 + (8 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      iVar7 = *(int *)((int)piVar14 + (int)puVar3 + (0x10 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      iVar7 = *(int *)((int)piVar14 + (int)puVar3 + (0x18 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      iVar7 = *(int *)((int)piVar14 + (int)puVar3 + (0x20 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      iVar7 = *(int *)((int)piVar14 + (int)puVar3 + (0x28 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      iVar7 = *(int *)((int)piVar14 + (int)puVar3 + (0x30 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      iVar7 = *(int *)((int)piVar14 + (int)puVar3 + (0x38 - (int)puVar9));
      puVar4 = (undefined4 *)(iVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar6 = (int *)(iVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar3 = puVar3 + 0x10;
    } while (puVar3 != param_2);
  }
LAB_000b9052:
  param_2 = *(undefined4 **)this;
LAB_000b9056:
  if (param_2 != (undefined4 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)(this + 4) = puVar8;
  *(undefined4 **)this = local_50;
  *(undefined4 **)(this + 8) = local_50 + local_40 * 2;
  return;
}



/* 0x000a9a88 StoreItem::read<FS::ReaderFile> */

/* void StoreItem::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall StoreItem::read<FS::ReaderFile>(StoreItem *this,ReaderFile *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  StoreItem *this_00;
  StoreItem *this_01;
  int iVar5;
  StoreItem *pSVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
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
  uVar10 = local_6c;
  memset((StoreItem *)&local_68,0,0x40);
  pSVar6 = *(StoreItem **)(this + 0x2c);
  local_68 = &DAT_00242a14;
  local_64 = &DAT_00242a14;
  local_60 = &DAT_00242a14;
  uVar4 = (int)pSVar6 - *(int *)(this + 0x28) >> 6;
  local_5c = &DAT_00242a14;
  local_50 = &DAT_00242a14;
  if (uVar4 < uVar10) {
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
              ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x28),pSVar6,uVar10 - uVar4,
               (StoreItem *)&local_68);
  }
  else if (uVar10 < uVar4) {
    this_00 = (StoreItem *)(*(int *)(this + 0x28) + uVar10 * 0x40);
    if (pSVar6 != this_00) {
      uVar10 = ((uint)(pSVar6 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
      ~StoreItem(this_00);
      this_01 = this_00 + 0x40;
      if (pSVar6 != this_01) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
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
          if (pSVar6 == this_01) goto LAB_000b9bf4;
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
        } while (pSVar6 != this_01);
      }
    }
LAB_000b9bf4:
    *(StoreItem **)(this + 0x2c) = this_00;
  }
  uVar10 = 0;
  ~StoreItem((StoreItem *)&local_68);
  if (local_6c != 0) {
    do {
      iVar9 = uVar10 * 0x40;
      uVar10 = uVar10 + 1;
      read<FS::ReaderFile>((StoreItem *)(*(int *)(this + 0x28) + iVar9),param_1);
    } while (uVar10 < local_6c);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_6c,4);
  iVar9 = *(int *)(this + 0x38);
  local_68 = (undefined1 *)0x0;
  local_64 = &DAT_00242a14;
  uVar10 = iVar9 - *(int *)(this + 0x34) >> 3;
  if (uVar10 < local_6c) {
    std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert
              ((vector<StorePlatform,std::allocator<StorePlatform>> *)(this + 0x34),iVar9,
               local_6c - uVar10,(StoreItem *)&local_68);
    goto LAB_000b9de4;
  }
  if (uVar10 <= local_6c) goto LAB_000b9de4;
  iVar7 = *(int *)(this + 0x34) + local_6c * 8;
  if (iVar9 != iVar7) {
    piVar8 = (int *)(iVar7 + 4);
    uVar10 = ((iVar9 - iVar7) - 8U & 0x3f) >> 3;
    puVar2 = (undefined4 *)(*piVar8 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar11 = (int *)(*piVar8 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar11);
        iVar5 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar2);
      }
    }
    iVar5 = iVar7 + 8;
    if (iVar9 != iVar5) {
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    iVar5 = *(int *)((int)piVar8 + (iVar5 - iVar7));
                    puVar2 = (undefined4 *)(iVar5 + -0xc);
                    if (puVar2 != &DAT_00242a08) {
                      piVar11 = (int *)(iVar5 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar11);
                        iVar5 = *piVar11;
                        bVar1 = (bool)hasExclusiveAccess(piVar11);
                      } while (!bVar1);
                      *piVar11 = iVar5 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar5 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    iVar5 = iVar7 + 0x10;
                  }
                  iVar3 = *(int *)((int)piVar8 + (iVar5 - iVar7));
                  puVar2 = (undefined4 *)(iVar3 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar11 = (int *)(iVar3 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar11);
                      iVar3 = *piVar11;
                      bVar1 = (bool)hasExclusiveAccess(piVar11);
                    } while (!bVar1);
                    *piVar11 = iVar3 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar3 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  iVar5 = iVar5 + 8;
                }
                iVar3 = *(int *)((int)piVar8 + (iVar5 - iVar7));
                puVar2 = (undefined4 *)(iVar3 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar11 = (int *)(iVar3 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar11);
                    iVar3 = *piVar11;
                    bVar1 = (bool)hasExclusiveAccess(piVar11);
                  } while (!bVar1);
                  *piVar11 = iVar3 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar3 < 1) {
                    operator_delete(puVar2);
                  }
                }
                iVar5 = iVar5 + 8;
              }
              iVar3 = *(int *)((int)piVar8 + (iVar5 - iVar7));
              puVar2 = (undefined4 *)(iVar3 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar11 = (int *)(iVar3 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar11);
                  iVar3 = *piVar11;
                  bVar1 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar1);
                *piVar11 = iVar3 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar3 < 1) {
                  operator_delete(puVar2);
                }
              }
              iVar5 = iVar5 + 8;
            }
            iVar3 = *(int *)((int)piVar8 + (iVar5 - iVar7));
            puVar2 = (undefined4 *)(iVar3 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar11 = (int *)(iVar3 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar11);
                iVar3 = *piVar11;
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar2);
              }
            }
            iVar5 = iVar5 + 8;
          }
          iVar3 = *(int *)((int)piVar8 + (iVar5 - iVar7));
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar11 = (int *)(iVar3 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar3 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar5 = iVar5 + 8;
        }
        iVar3 = *(int *)((int)piVar8 + (iVar5 - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar5 = iVar5 + 8;
        if (iVar9 == iVar5) goto LAB_000b9de0;
      }
      do {
        iVar3 = *(int *)((int)piVar8 + (iVar5 - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)((int)piVar8 + ((iVar5 + 8) - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)((int)piVar8 + ((iVar5 + 0x10) - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)((int)piVar8 + ((iVar5 + 0x18) - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)((int)piVar8 + ((iVar5 + 0x20) - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)((int)piVar8 + ((iVar5 + 0x28) - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)((int)piVar8 + ((iVar5 + 0x30) - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)((int)piVar8 + ((iVar5 + 0x38) - iVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar5 = iVar5 + 0x40;
      } while (iVar9 != iVar5);
    }
  }
LAB_000b9de0:
  *(int *)(this + 0x38) = iVar7;
LAB_000b9de4:
  if ((undefined4 *)(local_64 + -0xc) != &DAT_00242a08) {
    piVar8 = (int *)(local_64 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar9 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(local_64 + -0xc);
    }
  }
  if (local_6c != 0) {
    uVar10 = 0;
    do {
      iVar9 = *(int *)(this + 0x34) + uVar10 * 8;
      uVar10 = uVar10 + 1;
      (**(code **)(*(int *)param_1 + 0x28))(param_1,iVar9,4);
      readString((string *)(iVar9 + 4),(Reader *)param_1);
    } while (uVar10 < local_6c);
  }
  return;
}



/* 0x000aa110 ItemGroup::read<FS::ReaderFile> */

/* void ItemGroup::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall ItemGroup::read<FS::ReaderFile>(ItemGroup *this,ReaderFile *param_1)

{
  int iVar1;
  uint uVar2;
  StoreItem *this_00;
  StoreItem *pSVar3;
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
  pSVar3 = *(StoreItem **)(this + 0x18);
  uVar2 = (int)pSVar3 - *(int *)(this + 0x14) >> 6;
  local_60 = &DAT_00242a14;
  local_5c = &DAT_00242a14;
  local_58 = &DAT_00242a14;
  local_54 = &DAT_00242a14;
  local_48 = &DAT_00242a14;
  if (uVar2 < uVar4) {
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
              ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x14),pSVar3,uVar4 - uVar2,
               (StoreItem *)&local_60);
    goto LAB_000ba256;
  }
  if (uVar2 <= uVar4) goto LAB_000ba256;
  this_01 = (StoreItem *)(*(int *)(this + 0x14) + uVar4 * 0x40);
  if (pSVar3 != this_01) {
    uVar4 = ((uint)(pSVar3 + (-0x40 - (int)this_01)) & 0x1ff) >> 6;
    StoreItem::~StoreItem(this_01);
    this_00 = this_01 + 0x40;
    if (pSVar3 != this_00) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    StoreItem::~StoreItem(this_00);
                    this_00 = this_01 + 0x80;
                  }
                  StoreItem::~StoreItem(this_00);
                  this_00 = this_00 + 0x40;
                }
                StoreItem::~StoreItem(this_00);
                this_00 = this_00 + 0x40;
              }
              StoreItem::~StoreItem(this_00);
              this_00 = this_00 + 0x40;
            }
            StoreItem::~StoreItem(this_00);
            this_00 = this_00 + 0x40;
          }
          StoreItem::~StoreItem(this_00);
          this_00 = this_00 + 0x40;
        }
        StoreItem::~StoreItem(this_00);
        this_00 = this_00 + 0x40;
        if (pSVar3 == this_00) goto LAB_000ba252;
      }
      do {
        StoreItem::~StoreItem(this_00);
        StoreItem::~StoreItem(this_00 + 0x40);
        StoreItem::~StoreItem(this_00 + 0x80);
        StoreItem::~StoreItem(this_00 + 0xc0);
        StoreItem::~StoreItem(this_00 + 0x100);
        StoreItem::~StoreItem(this_00 + 0x140);
        StoreItem::~StoreItem(this_00 + 0x180);
        StoreItem::~StoreItem(this_00 + 0x1c0);
        this_00 = this_00 + 0x200;
      } while (pSVar3 != this_00);
    }
  }
LAB_000ba252:
  *(StoreItem **)(this + 0x18) = this_01;
LAB_000ba256:
  StoreItem::~StoreItem((StoreItem *)&local_60);
  if (local_64 != 0) {
    uVar4 = 0;
    do {
      iVar1 = uVar4 * 0x40;
      uVar4 = uVar4 + 1;
      StoreItem::read<FS::ReaderFile>((StoreItem *)(*(int *)(this + 0x14) + iVar1),param_1);
    } while (uVar4 < local_64);
  }
  return;
}



/* 0x000aa2a0 std::__uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*> */

/* VirtualCurrency* std::__uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,
   VirtualCurrency*>(VirtualCurrency*, VirtualCurrency*, VirtualCurrency*) */

VirtualCurrency *
std::__uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
          (VirtualCurrency *param_1,VirtualCurrency *param_2,VirtualCurrency *param_3)

{
  VirtualCurrency *pVVar1;
  VirtualCurrency *pVVar2;
  uint uVar3;
  
  if (param_1 == param_2) {
    pVVar1 = param_3;
  }
  else {
    uVar3 = ((uint)(param_2 + (-0x10 - (int)param_1)) & 0x3f) >> 4;
    if (param_3 != (VirtualCurrency *)0x0) {
      FUN_001ebff0(param_3,param_1);
      FUN_001ebff0(param_3 + 4,param_1 + 4);
      FUN_001ebff0(param_3 + 8,param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    pVVar2 = param_1 + 0x10;
    pVVar1 = param_3 + 0x10;
    if (param_2 != pVVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pVVar1 != (VirtualCurrency *)0x0) {
              FUN_001ebff0(pVVar1,pVVar2);
              FUN_001ebff0(param_3 + 0x14,param_1 + 0x14);
              FUN_001ebff0(param_3 + 0x18,param_1 + 0x18);
              *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
            }
            pVVar2 = param_1 + 0x20;
            pVVar1 = param_3 + 0x20;
          }
          if (pVVar1 != (VirtualCurrency *)0x0) {
            FUN_001ebff0(pVVar1,pVVar2);
            FUN_001ebff0(pVVar1 + 4,pVVar2 + 4);
            FUN_001ebff0(pVVar1 + 8,pVVar2 + 8);
            *(undefined4 *)(pVVar1 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
          }
          pVVar2 = pVVar2 + 0x10;
          pVVar1 = pVVar1 + 0x10;
        }
        if (pVVar1 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1,pVVar2);
          FUN_001ebff0(pVVar1 + 4,pVVar2 + 4);
          FUN_001ebff0(pVVar1 + 8,pVVar2 + 8);
          *(undefined4 *)(pVVar1 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
        }
        pVVar2 = pVVar2 + 0x10;
        pVVar1 = pVVar1 + 0x10;
        if (param_2 == pVVar2) {
          return pVVar1;
        }
      }
      do {
        if (pVVar1 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1,pVVar2);
          FUN_001ebff0(pVVar1 + 4,pVVar2 + 4);
          FUN_001ebff0(pVVar1 + 8,pVVar2 + 8);
          *(undefined4 *)(pVVar1 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
        }
        if (pVVar1 + 0x10 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1 + 0x10,pVVar2 + 0x10);
          FUN_001ebff0(pVVar1 + 0x14,pVVar2 + 0x14);
          FUN_001ebff0(pVVar1 + 0x18,pVVar2 + 0x18);
          *(undefined4 *)(pVVar1 + 0x1c) = *(undefined4 *)(pVVar2 + 0x1c);
        }
        if (pVVar1 + 0x20 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1 + 0x20,pVVar2 + 0x20);
          FUN_001ebff0(pVVar1 + 0x24,pVVar2 + 0x24);
          FUN_001ebff0(pVVar1 + 0x28,pVVar2 + 0x28);
          *(undefined4 *)(pVVar1 + 0x2c) = *(undefined4 *)(pVVar2 + 0x2c);
        }
        if (pVVar1 + 0x30 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1 + 0x30,pVVar2 + 0x30);
          FUN_001ebff0(pVVar1 + 0x34,pVVar2 + 0x34);
          FUN_001ebff0(pVVar1 + 0x38,pVVar2 + 0x38);
          *(undefined4 *)(pVVar1 + 0x3c) = *(undefined4 *)(pVVar2 + 0x3c);
        }
        pVVar2 = pVVar2 + 0x40;
        pVVar1 = pVVar1 + 0x40;
      } while (param_2 != pVVar2);
    }
  }
  return pVVar1;
}



/* 0x000aa52c std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux */

/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<VirtualCurrency*, std::vector<VirtualCurrency,
   std::allocator<VirtualCurrency> > >, VirtualCurrency const&) */

void __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this,VirtualCurrency *param_2,
          int param_3)

{
  VirtualCurrency *pVVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  VirtualCurrency *pVVar7;
  VirtualCurrency *pVVar8;
  VirtualCurrency *this_00;
  VirtualCurrency *pVVar9;
  VirtualCurrency *pVVar10;
  uint uVar11;
  int iVar12;
  VirtualCurrency aVStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  iVar3 = *(int *)(this + 4);
  if (iVar3 != *(int *)(this + 8)) {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,iVar3 + -0x10);
      FUN_001ebff0(iVar3 + 4,iVar3 + -0xc);
      FUN_001ebff0(iVar3 + 8,iVar3 + -8);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + -4);
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 0x10;
    FUN_001ebff0(aVStack_38,param_3);
    FUN_001ebff0(auStack_34,param_3 + 4);
    FUN_001ebff0(auStack_30,param_3 + 8);
    iVar4 = *(int *)(this + 4);
    local_2c = *(undefined4 *)(param_3 + 0xc);
    iVar3 = (iVar4 + -0x20) - (int)param_2 >> 4;
    if (0 < iVar3) {
      iVar5 = iVar4 + -0x30;
      uVar11 = iVar3 - 1U & 3;
      FUN_001ec044(iVar4 + -0x20,iVar5);
      FUN_001ec044(iVar4 + -0x1c,iVar4 + -0x2c);
      FUN_001ec044(iVar4 + -0x18,iVar4 + -0x28);
      iVar12 = iVar3 + -1;
      *(undefined4 *)(iVar4 + -0x14) = *(undefined4 *)(iVar4 + -0x24);
      if (iVar12 != 0) {
        if (uVar11 != 0) {
          if (uVar11 != 1) {
            iVar6 = iVar5;
            if (uVar11 != 2) {
              iVar6 = iVar4 + -0x40;
              FUN_001ec044(iVar5,iVar6);
              FUN_001ec044(iVar4 + -0x2c,iVar4 + -0x3c);
              FUN_001ec044(iVar4 + -0x28,iVar4 + -0x38);
              iVar12 = iVar3 + -2;
              *(undefined4 *)(iVar4 + -0x24) = *(undefined4 *)(iVar4 + -0x34);
            }
            iVar5 = iVar6 + -0x10;
            FUN_001ec044(iVar6,iVar5);
            FUN_001ec044(iVar6 + 4,iVar6 + -0xc);
            FUN_001ec044(iVar6 + 8,iVar6 + -8);
            iVar12 = iVar12 + -1;
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar6 + -4);
          }
          FUN_001ec044(iVar5,iVar5 + -0x10);
          FUN_001ec044(iVar5 + 4,iVar5 + -0xc);
          FUN_001ec044(iVar5 + 8,iVar5 + -8);
          iVar12 = iVar12 + -1;
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar5 + -4);
          iVar5 = iVar5 + -0x10;
          if (iVar12 == 0) goto LAB_000ba72c;
        }
        do {
          FUN_001ec044(iVar5,iVar5 + -0x10);
          FUN_001ec044(iVar5 + 4,iVar5 + -0xc);
          FUN_001ec044(iVar5 + 8,iVar5 + -8);
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar5 + -4);
          FUN_001ec044(iVar5 + -0x10,iVar5 + -0x20);
          FUN_001ec044(iVar5 + -0xc,iVar5 + -0x1c);
          FUN_001ec044(iVar5 + -8,iVar5 + -0x18);
          *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar5 + -0x14);
          FUN_001ec044(iVar5 + -0x20,iVar5 + -0x30);
          FUN_001ec044(iVar5 + -0x1c,iVar5 + -0x2c);
          FUN_001ec044(iVar5 + -0x18,iVar5 + -0x28);
          *(undefined4 *)(iVar5 + -0x14) = *(undefined4 *)(iVar5 + -0x24);
          FUN_001ec044(iVar5 + -0x30,iVar5 + -0x40);
          FUN_001ec044(iVar5 + -0x2c,iVar5 + -0x3c);
          FUN_001ec044(iVar5 + -0x28,iVar5 + -0x38);
          iVar12 = iVar12 + -4;
          *(undefined4 *)(iVar5 + -0x24) = *(undefined4 *)(iVar5 + -0x34);
          iVar5 = iVar5 + -0x40;
        } while (iVar12 != 0);
      }
    }
LAB_000ba72c:
    FUN_001ec044(param_2,aVStack_38);
    FUN_001ec044(param_2 + 4,auStack_34);
    FUN_001ec044(param_2 + 8,auStack_30);
    *(undefined4 *)(param_2 + 0xc) = local_2c;
    VirtualCurrency::~VirtualCurrency(aVStack_38);
    return;
  }
  iVar4 = *(int *)this;
  uVar11 = iVar3 - iVar4 >> 4;
  if (uVar11 == 0) {
    uVar2 = 1;
    iVar3 = (int)param_2 - iVar4 >> 4;
LAB_000ba76e:
    uVar11 = uVar2 << 4;
LAB_000ba772:
    pVVar1 = operator_new(uVar11);
  }
  else {
    uVar2 = uVar11 * 2;
    iVar3 = (int)param_2 - iVar4 >> 4;
    if ((uVar2 < uVar11) || (0xfffffff < uVar2)) {
      uVar11 = 0xfffffff0;
      uVar2 = 0xfffffff;
      goto LAB_000ba772;
    }
    pVVar1 = (VirtualCurrency *)0x0;
    if (uVar2 != 0) goto LAB_000ba76e;
  }
  pVVar7 = pVVar1 + iVar3 * 0x10;
  if (pVVar7 != (VirtualCurrency *)0x0) {
    FUN_001ebff0(pVVar7,param_3);
    FUN_001ebff0(pVVar7 + 4,param_3 + 4);
    FUN_001ebff0(pVVar7 + 8,param_3 + 8);
    *(undefined4 *)(pVVar7 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  }
  pVVar7 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                     (*(VirtualCurrency **)this,param_2,pVVar1);
  pVVar7 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                     (param_2,*(VirtualCurrency **)(this + 4),pVVar7 + 0x10);
  pVVar8 = *(VirtualCurrency **)this;
  pVVar10 = *(VirtualCurrency **)(this + 4);
  if (pVVar8 == pVVar10) goto LAB_000ba886;
  this_00 = pVVar8 + 0x10;
  uVar11 = ((uint)(pVVar10 + (-0x10 - (int)pVVar8)) & 0x7f) >> 4;
  VirtualCurrency::~VirtualCurrency(pVVar8);
  if (pVVar10 != this_00) {
    pVVar9 = this_00;
    if (uVar11 != 0) {
      if (uVar11 != 1) {
        if (uVar11 != 2) {
          if (uVar11 != 3) {
            if (uVar11 != 4) {
              if (uVar11 != 5) {
                if (uVar11 != 6) {
                  pVVar9 = pVVar8 + 0x20;
                  VirtualCurrency::~VirtualCurrency(this_00);
                }
                this_00 = pVVar9 + 0x10;
                VirtualCurrency::~VirtualCurrency(pVVar9);
              }
              pVVar9 = this_00 + 0x10;
              VirtualCurrency::~VirtualCurrency(this_00);
            }
            this_00 = pVVar9 + 0x10;
            VirtualCurrency::~VirtualCurrency(pVVar9);
          }
          pVVar9 = this_00 + 0x10;
          VirtualCurrency::~VirtualCurrency(this_00);
        }
        this_00 = pVVar9 + 0x10;
        VirtualCurrency::~VirtualCurrency(pVVar9);
      }
      pVVar9 = this_00 + 0x10;
      VirtualCurrency::~VirtualCurrency(this_00);
      if (pVVar10 == pVVar9) goto LAB_000ba884;
    }
    do {
      VirtualCurrency::~VirtualCurrency(pVVar9);
      VirtualCurrency::~VirtualCurrency(pVVar9 + 0x10);
      VirtualCurrency::~VirtualCurrency(pVVar9 + 0x20);
      VirtualCurrency::~VirtualCurrency(pVVar9 + 0x30);
      VirtualCurrency::~VirtualCurrency(pVVar9 + 0x40);
      VirtualCurrency::~VirtualCurrency(pVVar9 + 0x50);
      VirtualCurrency::~VirtualCurrency(pVVar9 + 0x60);
      pVVar8 = pVVar9 + 0x70;
      pVVar9 = pVVar9 + 0x80;
      VirtualCurrency::~VirtualCurrency(pVVar8);
    } while (pVVar10 != pVVar9);
  }
LAB_000ba884:
  pVVar8 = *(VirtualCurrency **)this;
LAB_000ba886:
  if (pVVar8 != (VirtualCurrency *)0x0) {
    operator_delete(pVVar8);
  }
  *(VirtualCurrency **)this = pVVar1;
  *(VirtualCurrency **)(this + 8) = pVVar1 + uVar2 * 0x10;
  *(VirtualCurrency **)(this + 4) = pVVar7;
  return;
}



/* 0x000aaa44 store::StoreInventory::AddCurrency */

/* store::StoreInventory::AddCurrency(VirtualCurrency const&) */

void __thiscall store::StoreInventory::AddCurrency(StoreInventory *this,VirtualCurrency *param_1)

{
  int iVar1;
  int iVar2;
  
  getCurrencyInternal(this,(string *)param_1);
  iVar1 = *(int *)(this + 8);
  if (iVar1 == *(int *)(this + 0xc)) {
    std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux
              ((vector<VirtualCurrency,std::allocator<VirtualCurrency>> *)(this + 4),iVar1,param_1);
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_001ebff0(iVar1,param_1);
      FUN_001ebff0(iVar1 + 4,param_1 + 4);
      FUN_001ebff0(iVar1 + 8,param_1 + 8);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      iVar2 = *(int *)(this + 8);
    }
    *(int *)(this + 8) = iVar2 + 0x10;
  }
  return;
}



/* 0x000aaab0 std::__uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*, unsigned int,
   VirtualCurrency>(VirtualCurrency*, unsigned int, VirtualCurrency const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency>
               (VirtualCurrency *param_1,uint param_2,VirtualCurrency *param_3)

{
  VirtualCurrency *pVVar1;
  int iVar2;
  VirtualCurrency *pVVar3;
  VirtualCurrency *pVVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    uVar5 = param_2 - 1 & 3;
    pVVar3 = param_3 + 4;
    pVVar4 = param_3 + 8;
    if (param_1 != (VirtualCurrency *)0x0) {
      FUN_001ebff0(param_1,param_3);
      FUN_001ebff0(param_1 + 4,pVVar3);
      FUN_001ebff0(param_1 + 8,pVVar4);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    iVar2 = param_2 - 1;
    pVVar1 = param_1 + 0x10;
    if (iVar2 != 0) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (pVVar1 != (VirtualCurrency *)0x0) {
              FUN_001ebff0(pVVar1,param_3);
              FUN_001ebff0(param_1 + 0x14,pVVar3);
              FUN_001ebff0(param_1 + 0x18,pVVar4);
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0xc);
            }
            iVar2 = param_2 - 2;
            pVVar1 = param_1 + 0x20;
          }
          if (pVVar1 != (VirtualCurrency *)0x0) {
            FUN_001ebff0(pVVar1,param_3);
            FUN_001ebff0(pVVar1 + 4,pVVar3);
            FUN_001ebff0(pVVar1 + 8,pVVar4);
            *(undefined4 *)(pVVar1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
          }
          iVar2 = iVar2 + -1;
          pVVar1 = pVVar1 + 0x10;
        }
        if (pVVar1 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1,param_3);
          FUN_001ebff0(pVVar1 + 4,pVVar3);
          FUN_001ebff0(pVVar1 + 8,pVVar4);
          *(undefined4 *)(pVVar1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        }
        iVar2 = iVar2 + -1;
        pVVar1 = pVVar1 + 0x10;
        if (iVar2 == 0) {
          return;
        }
      }
      do {
        if (pVVar1 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1,param_3);
          FUN_001ebff0(pVVar1 + 4,pVVar3);
          FUN_001ebff0(pVVar1 + 8,pVVar4);
          *(undefined4 *)(pVVar1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pVVar1 + 0x10 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1 + 0x10,param_3);
          FUN_001ebff0(pVVar1 + 0x14,pVVar3);
          FUN_001ebff0(pVVar1 + 0x18,pVVar4);
          *(undefined4 *)(pVVar1 + 0x1c) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pVVar1 + 0x20 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1 + 0x20,param_3);
          FUN_001ebff0(pVVar1 + 0x24,pVVar3);
          FUN_001ebff0(pVVar1 + 0x28,pVVar4);
          *(undefined4 *)(pVVar1 + 0x2c) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pVVar1 + 0x30 != (VirtualCurrency *)0x0) {
          FUN_001ebff0(pVVar1 + 0x30,param_3);
          FUN_001ebff0(pVVar1 + 0x34,pVVar3);
          FUN_001ebff0(pVVar1 + 0x38,pVVar4);
          *(undefined4 *)(pVVar1 + 0x3c) = *(undefined4 *)(param_3 + 0xc);
        }
        pVVar1 = pVVar1 + 0x40;
        iVar2 = iVar2 + -4;
      } while (iVar2 != 0);
    }
  }
  return;
}



/* 0x000aad20 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert */

/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<VirtualCurrency*, std::vector<VirtualCurrency,
   std::allocator<VirtualCurrency> > >, unsigned int, VirtualCurrency const&) */

void __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this,VirtualCurrency *param_2,
          uint param_3,VirtualCurrency *param_4)

{
  bool bVar1;
  VirtualCurrency *pVVar2;
  VirtualCurrency *pVVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  VirtualCurrency *pVVar12;
  VirtualCurrency *pVVar13;
  VirtualCurrency *pVVar14;
  VirtualCurrency *pVVar15;
  int *piVar16;
  int *piVar17;
  uint local_4c;
  VirtualCurrency aVStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4)) {
    FUN_001ebff0(aVStack_38,param_4);
    FUN_001ebff0(auStack_34,param_4 + 4);
    FUN_001ebff0(auStack_30,param_4 + 8);
    pVVar2 = *(VirtualCurrency **)(this + 4);
    local_2c = *(undefined4 *)(param_4 + 0xc);
    uVar8 = (int)pVVar2 - (int)param_2 >> 4;
    if (uVar8 <= param_3) {
      __uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency>
                (pVVar2,param_3 - uVar8,aVStack_38);
      pVVar3 = (VirtualCurrency *)(*(int *)(this + 4) + (param_3 - uVar8) * 0x10);
      *(VirtualCurrency **)(this + 4) = pVVar3;
      __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                (param_2,pVVar2,pVVar3);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar8 * 0x10;
      if (param_2 != pVVar2) {
        uVar8 = ((uint)(pVVar2 + (-0x10 - (int)param_2)) & 0x3f) >> 4;
        FUN_001ec044(param_2,aVStack_38);
        FUN_001ec044(param_2 + 4,auStack_34);
        FUN_001ec044(param_2 + 8,auStack_30);
        pVVar3 = param_2 + 0x10;
        *(undefined4 *)(param_2 + 0xc) = local_2c;
        if (pVVar2 != pVVar3) {
          pVVar12 = pVVar3;
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                FUN_001ec044(pVVar3,aVStack_38);
                FUN_001ec044(param_2 + 0x14,auStack_34);
                FUN_001ec044(param_2 + 0x18,auStack_30);
                pVVar12 = param_2 + 0x20;
                *(undefined4 *)(param_2 + 0x1c) = local_2c;
              }
              FUN_001ec044(pVVar12,aVStack_38);
              FUN_001ec044(pVVar12 + 4,auStack_34);
              FUN_001ec044(pVVar12 + 8,auStack_30);
              pVVar3 = pVVar12 + 0x10;
              *(undefined4 *)(pVVar12 + 0xc) = local_2c;
            }
            FUN_001ec044(pVVar3,aVStack_38);
            FUN_001ec044(pVVar3 + 4,auStack_34);
            FUN_001ec044(pVVar3 + 8,auStack_30);
            *(undefined4 *)(pVVar3 + 0xc) = local_2c;
            pVVar12 = pVVar3 + 0x10;
            if (pVVar2 == pVVar3 + 0x10) goto LAB_000bb154;
          }
          do {
            FUN_001ec044(pVVar12,aVStack_38);
            FUN_001ec044(pVVar12 + 4,auStack_34);
            FUN_001ec044(pVVar12 + 8,auStack_30);
            *(undefined4 *)(pVVar12 + 0xc) = local_2c;
            FUN_001ec044(pVVar12 + 0x10,aVStack_38);
            FUN_001ec044(pVVar12 + 0x14,auStack_34);
            FUN_001ec044(pVVar12 + 0x18,auStack_30);
            *(undefined4 *)(pVVar12 + 0x1c) = local_2c;
            FUN_001ec044(pVVar12 + 0x20,aVStack_38);
            FUN_001ec044(pVVar12 + 0x24,auStack_34);
            FUN_001ec044(pVVar12 + 0x28,auStack_30);
            *(undefined4 *)(pVVar12 + 0x2c) = local_2c;
            FUN_001ec044(pVVar12 + 0x30,aVStack_38);
            FUN_001ec044(pVVar12 + 0x34,auStack_34);
            FUN_001ec044(pVVar12 + 0x38,auStack_30);
            pVVar3 = pVVar12 + 0x40;
            *(undefined4 *)(pVVar12 + 0x3c) = local_2c;
            pVVar12 = pVVar3;
          } while (pVVar2 != pVVar3);
        }
      }
      goto LAB_000bb154;
    }
    pVVar3 = pVVar2 + param_3 * -0x10;
    __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
              (pVVar3,pVVar2,pVVar2);
    iVar4 = (int)pVVar3 - (int)param_2 >> 4;
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
    if (0 < iVar4) {
      pVVar14 = pVVar2 + -0x10;
      pVVar12 = pVVar3 + -0x10;
      uVar8 = iVar4 - 1U & 3;
      FUN_001ec044(pVVar14,pVVar12);
      FUN_001ec044(pVVar2 + -0xc,pVVar3 + -0xc);
      FUN_001ec044(pVVar2 + -8,pVVar3 + -8);
      local_4c = iVar4 + -1;
      *(undefined4 *)(pVVar2 + -4) = *(undefined4 *)(pVVar3 + -4);
      if (local_4c != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            pVVar13 = pVVar12;
            pVVar15 = pVVar14;
            if (uVar8 != 2) {
              pVVar15 = pVVar2 + -0x20;
              pVVar13 = pVVar3 + -0x20;
              FUN_001ec044(pVVar15,pVVar13);
              FUN_001ec044(pVVar2 + -0x1c,pVVar3 + -0x1c);
              FUN_001ec044(pVVar2 + -0x18,pVVar3 + -0x18);
              *(undefined4 *)(pVVar2 + -0x14) = *(undefined4 *)(pVVar3 + -0x14);
              local_4c = iVar4 + -2;
            }
            pVVar14 = pVVar15 + -0x10;
            pVVar12 = pVVar13 + -0x10;
            FUN_001ec044(pVVar14,pVVar12);
            FUN_001ec044(pVVar15 + -0xc,pVVar13 + -0xc);
            FUN_001ec044(pVVar15 + -8,pVVar13 + -8);
            *(undefined4 *)(pVVar15 + -4) = *(undefined4 *)(pVVar13 + -4);
            local_4c = local_4c + -1;
          }
          FUN_001ec044(pVVar14 + -0x10,pVVar12 + -0x10);
          FUN_001ec044(pVVar14 + -0xc,pVVar12 + -0xc);
          FUN_001ec044(pVVar14 + -8,pVVar12 + -8);
          local_4c = local_4c + -1;
          *(undefined4 *)(pVVar14 + -4) = *(undefined4 *)(pVVar12 + -4);
          pVVar12 = pVVar12 + -0x10;
          pVVar14 = pVVar14 + -0x10;
          if (local_4c == 0) goto LAB_000bb366;
        }
        do {
          FUN_001ec044(pVVar14 + -0x10,pVVar12 + -0x10);
          FUN_001ec044(pVVar14 + -0xc,pVVar12 + -0xc);
          FUN_001ec044(pVVar14 + -8,pVVar12 + -8);
          *(undefined4 *)(pVVar14 + -4) = *(undefined4 *)(pVVar12 + -4);
          FUN_001ec044(pVVar14 + -0x20,pVVar12 + -0x20);
          FUN_001ec044(pVVar14 + -0x1c,pVVar12 + -0x1c);
          FUN_001ec044(pVVar14 + -0x18,pVVar12 + -0x18);
          *(undefined4 *)(pVVar14 + -0x14) = *(undefined4 *)(pVVar12 + -0x14);
          FUN_001ec044(pVVar14 + -0x30,pVVar12 + -0x30);
          FUN_001ec044(pVVar14 + -0x2c,pVVar12 + -0x2c);
          FUN_001ec044(pVVar14 + -0x28,pVVar12 + -0x28);
          *(undefined4 *)(pVVar14 + -0x24) = *(undefined4 *)(pVVar12 + -0x24);
          FUN_001ec044(pVVar14 + -0x40,pVVar12 + -0x40);
          FUN_001ec044(pVVar14 + -0x3c,pVVar12 + -0x3c);
          FUN_001ec044(pVVar14 + -0x38,pVVar12 + -0x38);
          local_4c = local_4c + -4;
          *(undefined4 *)(pVVar14 + -0x34) = *(undefined4 *)(pVVar12 + -0x34);
          pVVar12 = pVVar12 + -0x40;
          pVVar14 = pVVar14 + -0x40;
        } while (local_4c != 0);
      }
    }
LAB_000bb366:
    pVVar2 = param_2 + param_3 * 0x10;
    if (pVVar2 != param_2) {
      uVar8 = ((uint)(pVVar2 + (-0x10 - (int)param_2)) & 0x3f) >> 4;
      FUN_001ec044(param_2,aVStack_38);
      FUN_001ec044(param_2 + 4,auStack_34);
      FUN_001ec044(param_2 + 8,auStack_30);
      pVVar3 = param_2 + 0x10;
      *(undefined4 *)(param_2 + 0xc) = local_2c;
      if (pVVar2 != pVVar3) {
        pVVar12 = pVVar3;
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              FUN_001ec044(pVVar3,aVStack_38);
              FUN_001ec044(param_2 + 0x14,auStack_34);
              FUN_001ec044(param_2 + 0x18,auStack_30);
              pVVar12 = param_2 + 0x20;
              *(undefined4 *)(param_2 + 0x1c) = local_2c;
            }
            FUN_001ec044(pVVar12,aVStack_38);
            FUN_001ec044(pVVar12 + 4,auStack_34);
            FUN_001ec044(pVVar12 + 8,auStack_30);
            pVVar3 = pVVar12 + 0x10;
            *(undefined4 *)(pVVar12 + 0xc) = local_2c;
          }
          FUN_001ec044(pVVar3,aVStack_38);
          FUN_001ec044(pVVar3 + 4,auStack_34);
          FUN_001ec044(pVVar3 + 8,auStack_30);
          *(undefined4 *)(pVVar3 + 0xc) = local_2c;
          pVVar12 = pVVar3 + 0x10;
          if (pVVar2 == pVVar3 + 0x10) goto LAB_000bb154;
        }
        do {
          FUN_001ec044(pVVar12,aVStack_38);
          FUN_001ec044(pVVar12 + 4,auStack_34);
          FUN_001ec044(pVVar12 + 8,auStack_30);
          *(undefined4 *)(pVVar12 + 0xc) = local_2c;
          FUN_001ec044(pVVar12 + 0x10,aVStack_38);
          FUN_001ec044(pVVar12 + 0x14,auStack_34);
          FUN_001ec044(pVVar12 + 0x18,auStack_30);
          *(undefined4 *)(pVVar12 + 0x1c) = local_2c;
          FUN_001ec044(pVVar12 + 0x20,aVStack_38);
          FUN_001ec044(pVVar12 + 0x24,auStack_34);
          FUN_001ec044(pVVar12 + 0x28,auStack_30);
          *(undefined4 *)(pVVar12 + 0x2c) = local_2c;
          FUN_001ec044(pVVar12 + 0x30,aVStack_38);
          FUN_001ec044(pVVar12 + 0x34,auStack_34);
          FUN_001ec044(pVVar12 + 0x38,auStack_30);
          pVVar3 = pVVar12 + 0x40;
          *(undefined4 *)(pVVar12 + 0x3c) = local_2c;
          pVVar12 = pVVar3;
        } while (pVVar2 != pVVar3);
      }
    }
LAB_000bb154:
    VirtualCurrency::~VirtualCurrency(aVStack_38);
    return;
  }
  iVar4 = *(int *)this;
  uVar8 = *(int *)(this + 4) - iVar4 >> 4;
  if (0xfffffff - uVar8 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar8 < param_3) {
    local_4c = uVar8 + param_3;
  }
  else {
    local_4c = uVar8 * 2;
  }
  if ((local_4c < uVar8) || (0xfffffff < local_4c)) {
    uVar8 = 0xfffffff0;
    local_4c = 0xfffffff;
LAB_000bad7e:
    pVVar2 = operator_new(uVar8);
  }
  else {
    if (local_4c != 0) {
      uVar8 = local_4c << 4;
      goto LAB_000bad7e;
    }
    pVVar2 = (VirtualCurrency *)0x0;
  }
  __uninitialized_fill_n<false>::__uninit_fill_n<VirtualCurrency*,unsigned_int,VirtualCurrency>
            (pVVar2 + ((int)param_2 - iVar4 >> 4) * 0x10,param_3,param_4);
  pVVar3 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                     (*(VirtualCurrency **)this,param_2,pVVar2);
  pVVar3 = __uninitialized_copy<false>::__uninit_copy<VirtualCurrency*,VirtualCurrency*>
                     (param_2,*(VirtualCurrency **)(this + 4),pVVar3 + param_3 * 0x10);
  piVar9 = *(int **)this;
  piVar16 = *(int **)(this + 4);
  if (piVar9 == piVar16) goto LAB_000baf6e;
  piVar11 = piVar9 + 2;
  uVar8 = ((int)piVar16 + (-0x10 - (int)piVar9) & 0x3fU) >> 4;
  puVar7 = (undefined4 *)(*piVar11 + -0xc);
  piVar10 = piVar9 + 1;
  if (puVar7 != &DAT_00242a08) {
    piVar6 = (int *)(*piVar11 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar7);
    }
  }
  puVar7 = (undefined4 *)(*piVar10 + -0xc);
  if (puVar7 != &DAT_00242a08) {
    piVar6 = (int *)(*piVar10 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar7);
    }
  }
  puVar7 = (undefined4 *)(*piVar9 + -0xc);
  if (puVar7 != &DAT_00242a08) {
    piVar6 = (int *)(*piVar9 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar7);
    }
  }
  piVar6 = piVar9 + 4;
  if (piVar16 != piVar6) {
    if (uVar8 != 0) {
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar11);
          puVar7 = (undefined4 *)(iVar4 + -0xc);
          if (puVar7 != &DAT_00242a08) {
            piVar17 = (int *)(iVar4 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar17);
              iVar4 = *piVar17;
              bVar1 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar1);
            *piVar17 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar7);
            }
          }
          iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar10);
          puVar7 = (undefined4 *)(iVar4 + -0xc);
          if (puVar7 != &DAT_00242a08) {
            piVar17 = (int *)(iVar4 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar17);
              iVar4 = *piVar17;
              bVar1 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar1);
            *piVar17 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar7);
            }
          }
          puVar7 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar7 != &DAT_00242a08) {
            piVar6 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar4 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar7);
            }
          }
          piVar6 = piVar9 + 8;
        }
        iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar11);
        puVar7 = (undefined4 *)(iVar4 + -0xc);
        if (puVar7 != &DAT_00242a08) {
          piVar17 = (int *)(iVar4 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar4 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar7);
          }
        }
        iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar10);
        puVar7 = (undefined4 *)(iVar4 + -0xc);
        if (puVar7 != &DAT_00242a08) {
          piVar17 = (int *)(iVar4 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar4 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar7);
          }
        }
        puVar7 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar7 != &DAT_00242a08) {
          piVar17 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar4 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar7);
          }
        }
        piVar6 = piVar6 + 4;
      }
      iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar11);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar10);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      puVar7 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      piVar6 = piVar6 + 4;
      if (piVar16 == piVar6) goto LAB_000baf6a;
    }
    do {
      iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar11);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar4 = *(int *)(((int)piVar6 - (int)piVar9) + (int)piVar10);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      puVar7 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar5 = (int)(piVar6 + 4) - (int)piVar9;
      iVar4 = *(int *)(iVar5 + (int)piVar11);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar4 = *(int *)(iVar5 + (int)piVar10);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar4 = piVar6[4];
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar5 = (int)piVar6 + (0x20 - (int)piVar9);
      iVar4 = *(int *)(iVar5 + (int)piVar11);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar4 = *(int *)(iVar5 + (int)piVar10);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      puVar7 = (undefined4 *)(piVar6[8] + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(piVar6[8] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar5 = (int)piVar6 + (0x30 - (int)piVar9);
      iVar4 = *(int *)(iVar5 + (int)piVar11);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      iVar4 = *(int *)(iVar5 + (int)piVar10);
      puVar7 = (undefined4 *)(iVar4 + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      puVar7 = (undefined4 *)(piVar6[0xc] + -0xc);
      if (puVar7 != &DAT_00242a08) {
        piVar17 = (int *)(piVar6[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar7);
        }
      }
      piVar6 = piVar6 + 0x10;
    } while (piVar16 != piVar6);
  }
LAB_000baf6a:
  piVar9 = *(int **)this;
LAB_000baf6e:
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  *(VirtualCurrency **)this = pVVar2;
  *(VirtualCurrency **)(this + 8) = pVVar2 + local_4c * 0x10;
  *(VirtualCurrency **)(this + 4) = pVVar3;
  return;
}



/* 0x000ab9c0 StoreData::read<FS::ReaderFile> */

/* void StoreData::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall StoreData::read<FS::ReaderFile>(StoreData *this,ReaderFile *param_1)

{
  int iVar1;
  VirtualCurrency *pVVar2;
  VirtualCurrency *pVVar3;
  string *psVar4;
  ItemGroup *this_00;
  VirtualCurrency *pVVar5;
  ItemGroup *pIVar6;
  VirtualCurrency *this_01;
  uint uVar7;
  ItemGroup *this_02;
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
  pVVar5 = *(VirtualCurrency **)(this + 8);
  local_48 = &DAT_00242a14;
  uVar7 = (int)pVVar5 - *(int *)(this + 4) >> 4;
  local_44 = &DAT_00242a14;
  local_40 = &DAT_00242a14;
  local_3c = (undefined1 *)0x0;
  if (uVar7 < local_4c) {
    std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert
              ((vector<VirtualCurrency,std::allocator<VirtualCurrency>> *)(this + 4),pVVar5,
               local_4c - uVar7,&local_48);
  }
  else if (local_4c < uVar7) {
    this_01 = (VirtualCurrency *)(*(int *)(this + 4) + local_4c * 0x10);
    if (pVVar5 != this_01) {
      pVVar2 = this_01 + 0x10;
      uVar7 = ((uint)(pVVar5 + (-0x10 - (int)this_01)) & 0x7f) >> 4;
      VirtualCurrency::~VirtualCurrency(this_01);
      if (pVVar5 != pVVar2) {
        pVVar3 = pVVar2;
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      pVVar3 = this_01 + 0x20;
                      VirtualCurrency::~VirtualCurrency(pVVar2);
                    }
                    pVVar2 = pVVar3 + 0x10;
                    VirtualCurrency::~VirtualCurrency(pVVar3);
                  }
                  pVVar3 = pVVar2 + 0x10;
                  VirtualCurrency::~VirtualCurrency(pVVar2);
                }
                pVVar2 = pVVar3 + 0x10;
                VirtualCurrency::~VirtualCurrency(pVVar3);
              }
              pVVar3 = pVVar2 + 0x10;
              VirtualCurrency::~VirtualCurrency(pVVar2);
            }
            pVVar2 = pVVar3 + 0x10;
            VirtualCurrency::~VirtualCurrency(pVVar3);
          }
          pVVar3 = pVVar2 + 0x10;
          VirtualCurrency::~VirtualCurrency(pVVar2);
          if (pVVar5 == pVVar3) goto LAB_000bbad8;
        }
        do {
          VirtualCurrency::~VirtualCurrency(pVVar3);
          VirtualCurrency::~VirtualCurrency(pVVar3 + 0x10);
          VirtualCurrency::~VirtualCurrency(pVVar3 + 0x20);
          VirtualCurrency::~VirtualCurrency(pVVar3 + 0x30);
          VirtualCurrency::~VirtualCurrency(pVVar3 + 0x40);
          VirtualCurrency::~VirtualCurrency(pVVar3 + 0x50);
          VirtualCurrency::~VirtualCurrency(pVVar3 + 0x60);
          pVVar2 = pVVar3 + 0x70;
          pVVar3 = pVVar3 + 0x80;
          VirtualCurrency::~VirtualCurrency(pVVar2);
        } while (pVVar5 != pVVar3);
      }
    }
LAB_000bbad8:
    *(VirtualCurrency **)(this + 8) = this_01;
  }
  uVar7 = 0;
  VirtualCurrency::~VirtualCurrency((VirtualCurrency *)&local_48);
  if (local_4c != 0) {
    do {
      psVar4 = (string *)(*(int *)(this + 4) + uVar7 * 0x10);
      uVar7 = uVar7 + 1;
      readString(psVar4,(Reader *)param_1);
      readString(psVar4 + 4,(Reader *)param_1);
      readString(psVar4 + 8,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar4 + 0xc,4);
    } while (uVar7 < local_4c);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_4c,4);
  pIVar6 = *(ItemGroup **)(this + 0x14);
  local_48 = &DAT_00242a14;
  local_44 = &DAT_00242a14;
  uVar7 = (int)pIVar6 - *(int *)(this + 0x10) >> 5;
  local_40 = &DAT_00242a14;
  local_3c = &DAT_00242a14;
  local_38 = &DAT_00242a14;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (uVar7 < local_4c) {
    std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert
              ((vector<ItemGroup,std::allocator<ItemGroup>> *)(this + 0x10),pIVar6,local_4c - uVar7,
               (VirtualCurrency *)&local_48);
    goto LAB_000bbc2e;
  }
  if (uVar7 <= local_4c) goto LAB_000bbc2e;
  this_02 = (ItemGroup *)(*(int *)(this + 0x10) + local_4c * 0x20);
  if (pIVar6 != this_02) {
    uVar7 = ((uint)(pIVar6 + (-0x20 - (int)this_02)) & 0xff) >> 5;
    ItemGroup::~ItemGroup(this_02);
    this_00 = this_02 + 0x20;
    if (pIVar6 != this_00) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    ItemGroup::~ItemGroup(this_00);
                    this_00 = this_02 + 0x40;
                  }
                  ItemGroup::~ItemGroup(this_00);
                  this_00 = this_00 + 0x20;
                }
                ItemGroup::~ItemGroup(this_00);
                this_00 = this_00 + 0x20;
              }
              ItemGroup::~ItemGroup(this_00);
              this_00 = this_00 + 0x20;
            }
            ItemGroup::~ItemGroup(this_00);
            this_00 = this_00 + 0x20;
          }
          ItemGroup::~ItemGroup(this_00);
          this_00 = this_00 + 0x20;
        }
        ItemGroup::~ItemGroup(this_00);
        this_00 = this_00 + 0x20;
        if (pIVar6 == this_00) goto LAB_000bbc2a;
      }
      do {
        ItemGroup::~ItemGroup(this_00);
        ItemGroup::~ItemGroup(this_00 + 0x20);
        ItemGroup::~ItemGroup(this_00 + 0x40);
        ItemGroup::~ItemGroup(this_00 + 0x60);
        ItemGroup::~ItemGroup(this_00 + 0x80);
        ItemGroup::~ItemGroup(this_00 + 0xa0);
        ItemGroup::~ItemGroup(this_00 + 0xc0);
        ItemGroup::~ItemGroup(this_00 + 0xe0);
        this_00 = this_00 + 0x100;
      } while (pIVar6 != this_00);
    }
  }
LAB_000bbc2a:
  *(ItemGroup **)(this + 0x14) = this_02;
LAB_000bbc2e:
  ItemGroup::~ItemGroup((ItemGroup *)&local_48);
  if (local_4c != 0) {
    uVar7 = 0;
    do {
      iVar1 = uVar7 * 0x20;
      uVar7 = uVar7 + 1;
      ItemGroup::read<FS::ReaderFile>((ItemGroup *)(*(int *)(this + 0x10) + iVar1),param_1);
    } while (uVar7 < local_4c);
  }
  return;
}



/* 0x000abc98 store::StoreInventory::StoreInventory */

/* store::StoreInventory::StoreInventory(std::string const&) */

StoreInventory * __thiscall
store::StoreInventory::StoreInventory(StoreInventory *this,string *param_1)

{
  undefined **local_24 [5];
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined1 **)this = &DAT_00242a14;
  *(undefined1 **)(this + 0x1c) = &DAT_00242a14;
  *(undefined1 **)(this + 0x20) = &DAT_00242a14;
  *(undefined1 **)(this + 0x24) = &DAT_00242a14;
  *(undefined1 **)(this + 0x28) = &DAT_00242a14;
  *(undefined1 **)(this + 0x34) = &DAT_00242a14;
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
  FS::ReaderFile::ReaderFile((ReaderFile *)local_24,*(char **)param_1);
  StoreData::read<FS::ReaderFile>((StoreData *)this,(ReaderFile *)local_24);
  setupDefaultItem();
  local_24[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_24);
  return this;
}



/* 0x000abd30 store::StoreAndroid::GetItemLocale */

/* store::StoreAndroid::GetItemLocale(std::string const&, int) */

string * store::StoreAndroid::GetItemLocale(string *param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,&DAT_002146e8,auStack_c);
  return param_1;
}



/* 0x000abd4c store::StoreAndroid::GetRealPriceValue */

/* store::StoreAndroid::GetRealPriceValue(std::string const&, int) */

float __thiscall
store::StoreAndroid::GetRealPriceValue(StoreAndroid *this,string *param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  
  iVar1 = StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  return fVar2 * 0.01;
}



/* 0x000abd6c store::StoreAndroid::~StoreAndroid */

/* store::StoreAndroid::~StoreAndroid() */

StoreAndroid * __thiscall store::StoreAndroid::~StoreAndroid(StoreAndroid *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x2c) + -0xc);
  *(undefined ***)this = &PTR__StoreAndroid_1_00235568;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x2c) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x20) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  StoreBase::~StoreBase((StoreBase *)this);
  return this;
}



/* 0x000abdf8 store::StoreAndroid::~StoreAndroid */

/* store::StoreAndroid::~StoreAndroid() */

StoreAndroid * __thiscall store::StoreAndroid::~StoreAndroid(StoreAndroid *this)

{
  ~StoreAndroid(this);
  operator_delete(this);
  return this;
}



/* 0x000abe0c store::StoreAndroid::GetRealPrice */

/* store::StoreAndroid::GetRealPrice(std::string const&, int) */

StoreAndroid * __thiscall
store::StoreAndroid::GetRealPrice(StoreAndroid *this,string *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  StoreAndroid *pSVar4;
  int *piVar5;
  uint in_fpscr;
  float fVar6;
  undefined8 uVar7;
  int local_e0;
  undefined *local_dc;
  undefined4 local_d8;
  undefined *local_d4;
  undefined **local_d0 [7];
  undefined1 auStack_b4 [8];
  int local_ac;
  undefined *local_a8 [35];
  
  FUN_001d5a88(&local_dc,0x18);
  FUN_001e608c(&local_d4,&DAT_002146ec,1);
  uVar7 = StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)((int)uVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                    );
  uVar2 = FUN_001e6b6c(&local_d4,(int)((ulonglong)uVar7 >> 0x20),SUB84((double)(fVar6 * 0.01),0),
                       (int)((ulonglong)(double)(fVar6 * 0.01) >> 0x20));
  FUN_001e608c(uVar2,&DAT_002146f0,4);
  pSVar4 = this + 8;
  FUN_001eb440(pSVar4,0,*(undefined4 *)(*(int *)(this + 8) + -0xc),0);
  FUN_001d4938(&local_e0,local_d0);
  FUN_001ec044(pSVar4,&local_e0);
  if ((undefined4 *)(local_e0 + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_e0 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_e0 + -0xc));
    }
  }
  local_d4 = &DAT_00239aa0;
  local_dc = &DAT_00239a8c;
  local_a8[0] = &DAT_00239ab4;
  local_d0[0] = &PTR_FUN_00135044_1_002398d0;
  if ((undefined4 *)(local_ac + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_ac + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_ac + -0xc));
    }
  }
  local_d0[0] = &PTR_FUN_001c8fe8_1_00239210;
  FUN_001da854(auStack_b4);
  local_d4 = &DAT_002399d4;
  local_dc = &DAT_002399fc;
  local_d8 = 0;
  local_a8[0] = &DAT_002391d8;
  FUN_001c989c(local_a8);
  return pSVar4;
}



/* 0x000abfcc store::StoreAndroid::BuyRealItem */

/* store::StoreAndroid::BuyRealItem(std::string const&, int) */

void __thiscall store::StoreAndroid::BuyRealItem(StoreAndroid *this,string *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_128 [8];
  int local_120;
  char acStack_11c [256];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  puVar2 = (undefined4 *)StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  piVar5 = (int *)puVar2[0xd];
  iVar10 = puVar2[0xe] - (int)piVar5 >> 3;
  if (iVar10 == 0) {
LAB_000bc134:
    iVar10 = FUN_001eb22c(this + 0x2c,&DAT_002141ec);
    if (iVar10 == 0) {
      strcpy(acStack_11c,(char *)*puVar2);
    }
    else {
      sprintf(acStack_11c,"%s.%s",*(char **)(this + 0x2c),(char *)*puVar2);
    }
    FUN_001ec568((string *)&local_120,acStack_11c,auStack_128);
    store_requestPurchase((string *)&local_120);
    puVar2 = (undefined4 *)(local_120 + -0xc);
    if (puVar2 == &DAT_00242a08) goto LAB_000bc112;
    piVar5 = (int *)(local_120 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar10 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar10 + -1;
  }
  else {
    piVar6 = piVar5;
    if (*piVar5 != 1) {
      piVar9 = piVar5 + 2;
      uVar3 = iVar10 - 1U & 7;
      iVar4 = 0;
      if (uVar3 != 0) {
        piVar7 = piVar5 + 4;
        iVar4 = 1;
        piVar6 = piVar9;
        if (*piVar9 == 1) goto LAB_000bc0e0;
        piVar9 = piVar7;
        if (uVar3 != 1) {
          piVar8 = piVar7;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    piVar9 = piVar5 + 6;
                    iVar4 = 2;
                    piVar6 = piVar7;
                    if (*piVar7 == 1) goto LAB_000bc0e0;
                  }
                  piVar7 = piVar9 + 2;
                  iVar4 = iVar4 + 1;
                  piVar6 = piVar9;
                  if (*piVar9 == 1) goto LAB_000bc0e0;
                }
                piVar9 = piVar7 + 2;
                iVar4 = iVar4 + 1;
                piVar6 = piVar7;
                if (*piVar7 == 1) goto LAB_000bc0e0;
              }
              piVar7 = piVar9 + 2;
              iVar4 = iVar4 + 1;
              piVar6 = piVar9;
              if (*piVar9 == 1) goto LAB_000bc0e0;
            }
            piVar8 = piVar7 + 2;
            iVar4 = iVar4 + 1;
            piVar6 = piVar7;
            if (*piVar7 == 1) goto LAB_000bc0e0;
          }
          iVar4 = iVar4 + 1;
          piVar6 = piVar8;
          piVar9 = piVar8 + 2;
          if (*piVar8 == 1) goto LAB_000bc0e0;
        }
      }
      do {
        if (iVar4 + 1 == iVar10) goto LAB_000bc134;
        piVar6 = piVar9;
        if ((((*piVar9 == 1) || (piVar6 = piVar9 + 2, piVar9[2] == 1)) ||
            (piVar6 = piVar9 + 4, piVar9[4] == 1)) ||
           (((piVar6 = piVar9 + 6, piVar9[6] == 1 || (piVar6 = piVar9 + 8, piVar9[8] == 1)) ||
            ((piVar6 = piVar9 + 10, piVar9[10] == 1 || (piVar6 = piVar9 + 0xc, piVar9[0xc] == 1)))))
           ) break;
        piVar5 = piVar9 + 0xe;
        iVar4 = iVar4 + 8;
        piVar6 = piVar9 + 0xe;
        piVar9 = piVar9 + 0x10;
      } while (*piVar5 != 1);
    }
LAB_000bc0e0:
    if (*(int *)((char *)piVar6[1] + -0xc) == 0) {
      sprintf(acStack_11c,"%s.%s","",(char *)*puVar2);
    }
    else {
      strcpy(acStack_11c,(char *)piVar6[1]);
    }
    FUN_001ec568((string *)&local_120,acStack_11c,auStack_128);
    store_requestPurchase((string *)&local_120);
    puVar2 = (undefined4 *)(local_120 + -0xc);
    if (puVar2 == &DAT_00242a08) goto LAB_000bc112;
    piVar5 = (int *)(local_120 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar10 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar10 + -1;
  }
  DataMemoryBarrier(0x1f);
  if (iVar10 < 1) {
    operator_delete(puVar2);
  }
LAB_000bc112:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}



/* 0x000ac1f0 store::StoreAndroid::StoreAndroid */

/* store::StoreAndroid::StoreAndroid() */

StoreAndroid * __thiscall store::StoreAndroid::StoreAndroid(StoreAndroid *this)

{
  undefined1 auStack_14 [4];
  
  StoreBase::StoreBase((StoreBase *)this);
  this[0x24] = (StoreAndroid)0x0;
  *(undefined ***)this = &PTR__StoreAndroid_1_00235568;
  *(undefined1 **)(this + 0x20) = &DAT_00242a14;
  *(undefined4 *)(this + 0x28) = 0;
  FUN_001ec568(this + 0x2c,&DAT_002141ec,auStack_14);
  return this;
}



/* 0x000ac250 store::StoreAndroid::PurchaseResponse */

/* store::StoreAndroid::PurchaseResponse(std::string const&, int, bool) */

void __thiscall
store::StoreAndroid::PurchaseResponse(StoreAndroid *this,string *param_1,int param_2,bool param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  Mutex *this_00;
  int iVar9;
  int *piVar10;
  int iStack_44;
  undefined **ppuStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar2 = StoreBase::GetGroup((StoreBase *)this,param_1);
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (param_3) {
    iVar9 = param_2 * 0x40;
    iVar7 = *(int *)(iVar2 + 0x14);
    (**(code **)(*(int *)this + 0x14))(&iStack_44,this,param_1,param_2);
    uVar5 = (**(code **)(*(int *)this + 0x10))(this,param_1,param_2);
    uStack_3c = 0;
    ppuStack_40 = &PTR__MsgPurchaseDetails_1_002353e0;
    FUN_001ebff0(&iStack_38,iVar7 + iVar9);
    FUN_001ebff0(&iStack_34,iVar2);
    FUN_001ebff0(&iStack_30,&iStack_44);
    uStack_2c = uVar5;
    sys::Mutex::lock((Mutex *)(iVar6 + 0x6c));
    *(undefined1 *)(iVar6 + 0x70) = 1;
    puVar3 = operator_new(0x18);
    *puVar3 = &PTR__MsgBase_1_002352d0;
    puVar3[1] = uStack_3c;
    *puVar3 = &PTR__MsgPurchaseDetails_1_002353e0;
    FUN_001ebff0(puVar3 + 2,&iStack_38);
    FUN_001ebff0(puVar3 + 3,&iStack_34);
    FUN_001ebff0(puVar3 + 4,&iStack_30);
    puVar3[5] = uStack_2c;
    pvVar4 = operator_new(0xc);
    if (pvVar4 != (void *)0xfffffff8) {
      *(undefined4 **)((int)pvVar4 + 8) = puVar3;
    }
    FUN_001c8e28(pvVar4,iVar6 + 100);
    sys::Mutex::unlock((Mutex *)(iVar6 + 0x6c));
    ppuStack_40 = &PTR__MsgPurchaseDetails_1_002353e0;
    if ((undefined4 *)(iStack_30 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(iStack_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(iStack_30 + -0xc));
      }
    }
    if ((undefined4 *)(iStack_34 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(iStack_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(iStack_34 + -0xc));
      }
    }
    if ((undefined4 *)(iStack_38 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(iStack_38 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(iStack_38 + -0xc));
      }
    }
    if ((undefined4 *)(iStack_44 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(iStack_44 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(iStack_44 + -0xc));
      }
    }
    iVar6 = StoreBase::HasCurrency((StoreBase *)this,param_1);
    if (iVar6 != 0) {
      iVar6 = StoreBase::GetCurrencyAmount((StoreBase *)this,param_1);
      StoreBase::SetCurrencyAmount
                ((StoreBase *)this,param_1,*(int *)(*(int *)(iVar2 + 0x14) + iVar9 + 0x24) + iVar6);
      iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      iVar7 = *(int *)(iVar2 + 0x14) + iVar9;
      iVar8 = *(int *)(iVar7 + 0x24);
      FUN_001ebff0(&iStack_44,iVar7);
      uStack_3c = 0;
      ppuStack_40 = &PTR__MsgBoughtCurrency_1_00235360;
      iStack_38 = iVar8;
      FUN_001ebff0(&iStack_34,&iStack_44);
      sys::Mutex::lock((Mutex *)(iVar6 + 0x6c));
      *(undefined1 *)(iVar6 + 0x70) = 1;
      puVar3 = operator_new(0x10);
      *puVar3 = &PTR__MsgBase_1_002352d0;
      *puVar3 = &PTR__MsgBoughtCurrency_1_00235360;
      puVar3[1] = uStack_3c;
      puVar3[2] = iStack_38;
      FUN_001ebff0(puVar3 + 3,&iStack_34);
      pvVar4 = operator_new(0xc);
      if (pvVar4 != (void *)0xfffffff8) {
        *(undefined4 **)((int)pvVar4 + 8) = puVar3;
      }
      FUN_001c8e28(pvVar4,iVar6 + 100);
      sys::Mutex::unlock((Mutex *)(iVar6 + 0x6c));
      ppuStack_40 = &PTR__MsgBoughtCurrency_1_00235360;
      if ((undefined4 *)(iStack_34 + -0xc) != &DAT_00242a08) {
        piVar10 = (int *)(iStack_34 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete((undefined4 *)(iStack_34 + -0xc));
        }
      }
      if ((undefined4 *)(iStack_44 + -0xc) != &DAT_00242a08) {
        piVar10 = (int *)(iStack_44 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete((undefined4 *)(iStack_44 + -0xc));
        }
      }
    }
    iVar6 = *(int *)(iVar2 + 0x14) + iVar9;
    if (*(int *)(iVar6 + 0x1c) != -1) {
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    }
    uStack_3c = 0;
    iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
    iStack_34 = 0;
    iStack_38 = CONCAT31(iStack_38._1_3_,1);
    ppuStack_40 = &PTR__MsgBoughtItem_1_002353a0;
    FUN_001ebff0(&iStack_30);
    uStack_2c = 0;
    FUN_000ab750(iVar6,&ppuStack_40);
    ppuStack_40 = &PTR__MsgBoughtItem_1_002353a0;
    if ((undefined4 *)(iStack_30 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(iStack_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(iStack_30 + -0xc));
      }
    }
  }
  else {
    iVar9 = param_2 << 6;
  }
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_3c = 0;
  this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  iStack_38 = CONCAT31(iStack_38._1_3_,param_3);
  ppuStack_40 = &PTR__MsgPurchaseComplete_1_00235460;
  FUN_001ebff0(&iStack_34,*(int *)(iVar2 + 0x14) + iVar9);
  sys::Mutex::lock(this_00);
  *(undefined1 *)(iVar6 + 0x70) = 1;
  puVar3 = operator_new(0x10);
  *puVar3 = &PTR__MsgBase_1_002352d0;
  *puVar3 = &PTR__MsgPurchaseComplete_1_00235460;
  puVar3[1] = uStack_3c;
  *(undefined1 *)(puVar3 + 2) = (undefined1)iStack_38;
  FUN_001ebff0(puVar3 + 3,&iStack_34);
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_001c8e28(pvVar4,iVar6 + 100);
  sys::Mutex::unlock(this_00);
  ppuStack_40 = &PTR__MsgPurchaseComplete_1_00235460;
  if ((undefined4 *)(iStack_34 + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(iStack_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar6 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(iStack_34 + -0xc));
    }
  }
  return;
}



/* 0x000ac254 store::StoreAndroid::CheckUnclaimedItems */

/* store::StoreAndroid::CheckUnclaimedItems() */

void store::StoreAndroid::CheckUnclaimedItems(void)

{
  bool bVar1;
  _jobject *p_Var2;
  _jobject *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  int iStack_20;
  int iStack_1c;
  
  p_Var3 = (_jobject *)getJNIEnv();
  p_Var2 = HydraStore::jniobj;
  FUN_001ec568((string *)&iStack_20,"checkPurchases",auStack_2c);
  FUN_001ec568((string *)&iStack_1c,&DAT_00214738,auStack_28);
  uVar4 = getJavaMethod(p_Var2,(string *)&iStack_20,(string *)&iStack_1c);
  if ((undefined4 *)(iStack_1c + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(iStack_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(iStack_1c + -0xc));
    }
  }
  if ((undefined4 *)(iStack_20 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(iStack_20 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(iStack_20 + -0xc));
    }
  }
  _JNIEnv::CallVoidMethod(p_Var3,(_jmethodID *)HydraStore::jniobj,uVar4);
  return;
}



/* 0x000ac258 store::StoreAndroid::RestoreItems */

/* store::StoreAndroid::RestoreItems() */

void store::StoreAndroid::RestoreItems(void)

{
  return;
}



/* 0x000ac25c store::StoreAndroid::GetItemIndex */

/* store::StoreAndroid::GetItemIndex(std::string const&, std::string const&) */

int __thiscall store::StoreAndroid::GetItemIndex(StoreAndroid *this,string *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint __n;
  uint uVar4;
  void *__s2;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = StoreBase::GetGroup((StoreBase *)this,param_1);
  puVar5 = *(undefined4 **)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0x18) - (int)puVar5 >> 6;
  if (iVar1 != 0) {
    __s2 = *(void **)param_2;
    uVar6 = iVar1 - 1U & 3;
    uVar4 = *(uint *)((int)__s2 + -0xc);
    uVar7 = *(uint *)((int)*puVar5 + -0xc);
    if (uVar4 < uVar7) {
      __n = uVar4;
    }
    else {
      __n = uVar7;
    }
    iVar2 = memcmp((void *)*puVar5,__s2,__n);
    if ((iVar2 == 0) && (uVar7 == uVar4)) {
      return 0;
    }
    iVar2 = 1;
    if (iVar1 != 1) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            uVar6 = *(uint *)((int)puVar5[0x10] + -0xc);
            if (uVar4 < uVar6) {
              uVar7 = uVar4;
            }
            else {
              uVar7 = uVar6;
            }
            iVar2 = memcmp((void *)puVar5[0x10],__s2,uVar7);
            if ((iVar2 == 0) && (uVar6 == uVar4)) {
              return 1;
            }
            iVar2 = 2;
          }
          uVar6 = *(uint *)((int)puVar5[iVar2 * 0x10] + -0xc);
          if (uVar4 < uVar6) {
            uVar7 = uVar4;
          }
          else {
            uVar7 = uVar6;
          }
          iVar3 = memcmp((void *)puVar5[iVar2 * 0x10],__s2,uVar7);
          if ((iVar3 == 0) && (uVar6 == uVar4)) {
            return iVar2;
          }
          iVar2 = iVar2 + 1;
        }
        uVar6 = *(uint *)((int)puVar5[iVar2 * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[iVar2 * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2;
        }
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar1) {
          return -1;
        }
      }
      do {
        uVar6 = *(uint *)((int)puVar5[iVar2 * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[iVar2 * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2;
        }
        uVar6 = *(uint *)((int)puVar5[(iVar2 + 1) * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[(iVar2 + 1) * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2 + 1;
        }
        uVar6 = *(uint *)((int)puVar5[(iVar2 + 2) * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[(iVar2 + 2) * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2 + 2;
        }
        uVar6 = *(uint *)((int)puVar5[(iVar2 + 3) * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[(iVar2 + 3) * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2 + 3;
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 != iVar1);
    }
  }
  return -1;
}



/* 0x000ac260 store::StoreWrapper::StoreWrapper */

/* store::StoreWrapper::StoreWrapper() */

StoreWrapper * __thiscall store::StoreWrapper::StoreWrapper(StoreWrapper *this)

{
  return this;
}



/* 0x000ac264 store::StoreWrapper::CreateInventory */

/* store::StoreWrapper::CreateInventory(std::string const&) */

void __thiscall store::StoreWrapper::CreateInventory(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    StoreBase::CreateInventory
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
    return;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  StoreBase::CreateInventory
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000ac2ec store::StoreWrapper::HaveItem */

/* store::StoreWrapper::HaveItem(std::string const&, std::string const&) */

void __thiscall store::StoreWrapper::HaveItem(StoreWrapper *this,string *param_1,string *param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::HaveItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                      ,param_2);
  return;
}



/* 0x000ac370 store::StoreWrapper::GetItem */

/* store::StoreWrapper::GetItem(std::string const&, std::string const&) */

void __thiscall store::StoreWrapper::GetItem(StoreWrapper *this,string *param_1,string *param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::GetItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000ac3f4 store::StoreWrapper::GetCurrencyAmount */

/* store::StoreWrapper::GetCurrencyAmount(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencyAmount(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    StoreBase::GetCurrencyAmount
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
    return;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  StoreBase::GetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000ac47c store::StoreWrapper::SetCurrencyAmount */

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
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::SetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000ac500 store::StoreWrapper::GetCurrencySprite */

/* store::StoreWrapper::GetCurrencySprite(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencySprite(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    StoreBase::GetCurrencySprite
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
    return;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  StoreBase::GetCurrencySprite
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000ac588 store::StoreWrapper::GetCurrencySheet */

/* store::StoreWrapper::GetCurrencySheet(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencySheet(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    StoreBase::GetCurrencySheet
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
    return;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  StoreBase::GetCurrencySheet
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000ac610 store::StoreWrapper::GetGroup */

/* store::StoreWrapper::GetGroup(std::string const&) */

void __thiscall store::StoreWrapper::GetGroup(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    StoreBase::GetGroup((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        param_1);
    return;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  StoreBase::GetGroup((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     );
  return;
}



/* 0x000ac698 store::StoreWrapper::GetGroupIndex */

/* store::StoreWrapper::GetGroupIndex(std::string const&) */

undefined4 store::StoreWrapper::GetGroupIndex(string *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    return 0;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  return 0;
}



/* 0x000ac704 store::StoreWrapper::GetGroup */

/* store::StoreWrapper::GetGroup(int) */

void __thiscall store::StoreWrapper::GetGroup(StoreWrapper *this,int param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    StoreBase::GetGroup((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        param_1);
    return;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  StoreBase::GetGroup((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     );
  return;
}



/* 0x000ac78c store::StoreWrapper::GetNumGroups */

/* store::StoreWrapper::GetNumGroups() */

void store::StoreWrapper::GetNumGroups(void)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    StoreBase::GetNumGroups((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    return;
  }
  StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
               &DAT_0023c000);
  StoreBase::GetNumGroups((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x000ac80c store::StoreWrapper::GetItem */

/* store::StoreWrapper::GetItem(std::string const&, int) */

void __thiscall store::StoreWrapper::GetItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::GetItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000ac890 store::StoreWrapper::GetItemPriceAsStr */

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
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::GetItemPriceAsStr
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000ac914 store::StoreWrapper::HaveItem */

/* store::StoreWrapper::HaveItem(std::string const&, int) */

void __thiscall store::StoreWrapper::HaveItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::HaveItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                      ,param_2);
  return;
}



/* 0x000ac998 store::StoreWrapper::BuyItem */

/* store::StoreWrapper::BuyItem(std::string const&, int) */

void __thiscall store::StoreWrapper::BuyItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::BuyItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000aca1c store::StoreWrapper::BuyItem */

/* store::StoreWrapper::BuyItem(int, int) */

void __thiscall store::StoreWrapper::BuyItem(StoreWrapper *this,int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::BuyItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return;
}



/* 0x000acaa0 store::StoreWrapper::CanAfford */

/* store::StoreWrapper::CanAfford(std::string const&, int) */

void __thiscall store::StoreWrapper::CanAfford(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::CanAfford
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000acb24 store::StoreWrapper::PurchaseComplete */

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
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  StoreBase::PurchaseComplete
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2,
             param_3);
  return;
}



/* 0x000acba8 store::StoreWrapper::BuyCurrency */

/* store::StoreWrapper::BuyCurrency(std::string const&, int) */

void __thiscall store::StoreWrapper::BuyCurrency(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_0023c000);
  }
  (**(code **)(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ + 8))
            (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2);
  return;
}



/* 0x000acc2c getCurrency */

/* getCurrency(std::string const&) */

void getCurrency(string *param_1)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    store::StoreBase::GetCurrencyAmount
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
    return;
  }
  store::StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
               &DAT_0023c000);
  store::StoreBase::GetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000accb4 currencySprite */

/* currencySprite(std::string const&) */

void currencySprite(string *param_1)

{
  int iVar1;
  
  if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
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



/* 0x000acd78 currencySheet */

/* currencySheet(std::string const&) */

void currencySheet(string *param_1)

{
  int iVar1;
  
  if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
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



/* 0x000ace3c groupSprite */

/* groupSprite(std::string const&) */

int groupSprite(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return iVar1 + 0x10;
}



/* 0x000aceb8 groupSheet */

/* groupSheet(std::string const&) */

int groupSheet(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return iVar1 + 0xc;
}



/* 0x000acf34 groupTitle */

/* groupTitle(std::string const&) */

int groupTitle(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return iVar1 + 8;
}



/* 0x000acfb0 numItems */

/* numItems(std::string const&) */

int numItems(string *param_1)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1)
  ;
  return *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 6;
}



/* 0x000ad034 itemPrice */

/* itemPrice(std::string const&, int) */

undefined4 itemPrice(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return *(undefined4 *)(iVar1 + 0x14);
}



/* 0x000ad0b8 haveItem */

/* haveItem(std::string const&, int) */

void haveItem(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  store::StoreBase::HaveItem
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000ad13c buyItem */

/* buyItem(std::string const&, int) */

undefined4 buyItem(string *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_24 [8];
  int local_1c;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar3 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)&local_1c,*(undefined4 *)param_1,auStack_24);
  uVar2 = store::StoreBase::BuyItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1c,param_2);
  if ((undefined4 *)(local_1c + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_1c + -0xc));
    }
  }
  return uVar2;
}



/* 0x000ad220 buyItem */

/* buyItem(int, int) */

void buyItem(int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  store::StoreBase::BuyItem
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000ad2a4 itemAnim */

/* itemAnim(std::string const&, int) */

int itemAnim(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return iVar1 + 0xc;
}



/* 0x000ad328 itemAmount */

/* itemAmount(std::string const&, int) */

undefined4 itemAmount(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return *(undefined4 *)(iVar1 + 0x24);
}



/* 0x000ad3ac itemAnimFrame */

/* itemAnimFrame(std::string const&, int) */

undefined4 itemAnimFrame(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return *(undefined4 *)(iVar1 + 0x10);
}



/* 0x000ad430 itemTitle */

/* itemTitle(std::string const&, int) */

int itemTitle(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return iVar1 + 4;
}



/* 0x000ad4b4 itemDesc */

/* itemDesc(std::string const&, int) */

int itemDesc(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                     param_2);
  return iVar1 + 8;
}



/* 0x000ad538 itemRealPrice */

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
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  uVar1 = store::StoreBase::GetItemPriceAsStr
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)param_2,in_r2);
  FUN_001ebff0(param_1,uVar1);
  return param_1;
}



/* 0x000ad5c8 canAfford */

/* canAfford(std::string const&, int) */

void canAfford(string *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  store::StoreBase::CanAfford
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2)
  ;
  return;
}



/* 0x000ad64c restoreItems */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* restoreItems() */

void restoreItems(void)

{
  int iVar1;
  
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    store::StoreAndroid::RestoreItems();
    return;
  }
  store::StoreAndroid::StoreAndroid
            ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
               &DAT_0023c000);
  store::StoreAndroid::RestoreItems();
  return;
}



/* 0x000ad6cc Msg<store::msg::MsgPurchaseValidationStatus>::~Msg */

/* Msg<store::msg::MsgPurchaseValidationStatus>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::~Msg
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ad6e0 Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ad6f0 Msg<store::msg::MsgPurchaseValidationStatus>::~Msg */

/* Msg<store::msg::MsgPurchaseValidationStatus>::~Msg() */

Msg<store::msg::MsgPurchaseValidationStatus> * __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::~Msg
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ad70c Msg<store::msg::MsgPurchaseValidationStatus>::clone */

/* Msg<store::msg::MsgPurchaseValidationStatus>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::clone
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPurchaseValidationStatus_1_002355c0;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x000ad774 store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus */

/* store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus() */

MsgPurchaseValidationStatus * __thiscall
store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus
          (MsgPurchaseValidationStatus *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseValidationStatus_1_002355c0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x000ad80c store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus */

/* store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus() */

MsgPurchaseValidationStatus * __thiscall
store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus
          (MsgPurchaseValidationStatus *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseValidationStatus_1_002355c0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ad8a8 _JNIEnv::CallVoidMethod */

/* _JNIEnv::CallVoidMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallVoidMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_4;
  
  uStack_4 = in_r3;
  (**(code **)(*(int *)param_1 + 0xf8))(param_1,param_2,in_r2,&uStack_4);
  return;
}



/* 0x000ad8cc Java_com_bigbluebubble_hydrastore_HydraStore_init */

void Java_com_bigbluebubble_hydrastore_HydraStore_init(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = isNull(HydraStore::jniobj);
  if (iVar1 != 0) {
    HydraStore::jniobj = (_jobject *)(**(code **)(*param_1 + 0x54))(param_1,param_2);
  }
  return;
}



/* 0x000ad8f4 Java_com_bigbluebubble_hydrastore_HydraStore_kill */

void Java_com_bigbluebubble_hydrastore_HydraStore_kill(int *param_1)

{
  int iVar1;
  
  iVar1 = isNull(HydraStore::jniobj);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*param_1 + 0x60))(param_1,HydraStore::jniobj,0), iVar1 == 0)) {
    (**(code **)(*param_1 + 0x58))(param_1,HydraStore::jniobj);
    HydraStore::jniobj = (_jobject *)0x0;
    return;
  }
  return;
}



/* 0x000ad92c Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseCancelled */

void Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseCancelled(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int local_2c;
  undefined1 *local_28;
  int local_24 [2];
  
  convertJString((_jstring *)&local_2c);
  local_24[0] = isNull(HydraStore::jniobj);
  if (local_24[0] == 0) {
    local_28 = &DAT_00242a14;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_2c,(string *)&local_28,local_24);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    store::StoreBase::PurchaseCancelled
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,local_24[0]);
    if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_28 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete(local_28 + -0xc);
      }
    }
    if ((undefined4 *)(local_2c + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_2c + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_2c + -0xc));
      }
    }
  }
  else if ((undefined4 *)(local_2c + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_2c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_2c + -0xc));
    }
  }
  return;
}



/* 0x000adad8 Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseResponse */

void Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseResponse(void)

{
  bool bVar1;
  int in_r3;
  int iVar2;
  int *piVar3;
  int local_2c;
  undefined1 *local_28;
  int local_24;
  
  convertJString((_jstring *)&local_2c);
  local_24 = isNull(HydraStore::jniobj);
  if (local_24 == 0) {
    local_28 = &DAT_00242a14;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_2c,(string *)&local_28,&local_24);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    store::StoreAndroid::PurchaseResponse
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,local_24,in_r3 != 0);
    if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_28 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete(local_28 + -0xc);
      }
    }
    if ((undefined4 *)(local_2c + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_2c + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_2c + -0xc));
      }
    }
  }
  else if ((undefined4 *)(local_2c + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_2c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_2c + -0xc));
    }
  }
  return;
}



/* 0x000adc98 Java_com_bigbluebubble_hydrastore_HydraStore_onValidationResponse */

void Java_com_bigbluebubble_hydrastore_HydraStore_onValidationResponse(void)

{
  bool bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int local_38;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  
  convertJString((_jstring *)&local_38);
  convertJString((_jstring *)&local_34);
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_2c = 0;
  local_30 = &PTR__MsgPurchaseValidationStatus_1_002355c0;
  FUN_001ebff0(&local_28,(_jstring *)&local_38);
  FUN_001ebff0(&local_24,(_jstring *)&local_34);
  sys::Mutex::lock((Mutex *)(iVar4 + 0x6c));
  *(undefined1 *)(iVar4 + 0x70) = 1;
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR__MsgBase_1_002352d0;
  puVar2[1] = local_2c;
  *puVar2 = &PTR__MsgPurchaseValidationStatus_1_002355c0;
  FUN_001ebff0(puVar2 + 2,&local_28);
  FUN_001ebff0(puVar2 + 3,&local_24);
  pvVar3 = operator_new(0xc);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar3 + 8) = puVar2;
  }
  FUN_001c8e28(pvVar3,iVar4 + 100);
  sys::Mutex::unlock((Mutex *)(iVar4 + 0x6c));
  local_30 = &PTR__MsgPurchaseValidationStatus_1_002355c0;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_24 + -0xc));
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_28 + -0xc));
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
    piVar5 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_38 + -0xc));
    }
  }
  return;
}



/* 0x000adea0 Java_com_bigbluebubble_hydrastore_HydraStore_isConsumable */

undefined4 Java_com_bigbluebubble_hydrastore_HydraStore_isConsumable(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *local_30 [2];
  int local_28;
  int local_24 [2];
  
  convertJString((_jstring *)&local_28);
  iVar2 = isNull(HydraStore::jniobj);
  if (iVar2 == 0) {
    local_30[0] = &DAT_00242a14;
    local_24[0] = iVar2;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,(string *)local_30,local_24);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    uVar3 = store::StoreBase::Consumable
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_30,local_24[0]);
    if ((undefined4 *)(local_30[0] + -0xc) != &DAT_00242a08) {
      piVar4 = (int *)(local_30[0] + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete(local_30[0] + -0xc);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_28 + -0xc));
    }
  }
  return uVar3;
}



/* 0x000ae034 store_requestPurchase */

/* store_requestPurchase(std::string const&) */

void store_requestPurchase(string *param_1)

{
  bool bVar1;
  _jobject *p_Var2;
  _jobject *p_Var3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  int local_28;
  int local_24 [2];
  
  p_Var3 = (_jobject *)getJNIEnv();
  iVar4 = (**(code **)(*(int *)p_Var3 + 0x29c))(p_Var3,*(undefined4 *)param_1);
  p_Var2 = HydraStore::jniobj;
  if (iVar4 != 0) {
    FUN_001ec568((string *)&local_28,"requestPurchase",auStack_34);
    FUN_001ec568((string *)local_24,"(Ljava/lang/String;)V",auStack_30);
    uVar5 = getJavaMethod(p_Var2,(string *)&local_28,(string *)local_24);
    if ((undefined4 *)(local_24[0] + -0xc) != &DAT_00242a08) {
      piVar7 = (int *)(local_24[0] + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar7);
        iVar6 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_24[0] + -0xc));
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
      piVar7 = (int *)(local_28 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar7);
        iVar6 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_28 + -0xc));
      }
    }
    _JNIEnv::CallVoidMethod(p_Var3,(_jmethodID *)HydraStore::jniobj,uVar5,iVar4);
  }
  return;
}



/* 0x000ae13c store_checkPurchases */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* store_checkPurchases() */

void store_checkPurchases(void)

{
  bool bVar1;
  _jobject *p_Var2;
  _jobject *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;
  
  p_Var3 = (_jobject *)getJNIEnv();
  p_Var2 = HydraStore::jniobj;
  FUN_001ec568((string *)&local_20,"checkPurchases",auStack_2c);
  FUN_001ec568((string *)&local_1c,&DAT_00214738,auStack_28);
  uVar4 = getJavaMethod(p_Var2,(string *)&local_20,(string *)&local_1c);
  if ((undefined4 *)(local_1c + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(local_1c + -0xc));
    }
  }
  if ((undefined4 *)(local_20 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(local_20 + -0xc));
    }
  }
  _JNIEnv::CallVoidMethod(p_Var3,(_jmethodID *)HydraStore::jniobj,uVar4);
  return;
}



/* 0x000ae230 CRC32::CRC32 */

/* CRC32::CRC32(unsigned int) */

void __thiscall CRC32::CRC32(CRC32 *this,uint param_1)

{
  *(uint *)this = param_1;
  return;
}



/* 0x000ae234 CRC32::CRC32 */

/* CRC32::CRC32() */

CRC32 * __thiscall CRC32::CRC32(CRC32 *this)

{
  return this;
}



/* 0x000ae238 CRC32::operator.cast.to.unsigned_int */

/* CRC32::operator unsigned int() const */

uint __thiscall CRC32::operator_cast_to_unsigned_int(CRC32 *this)

{
  return *(uint *)this;
}



/* 0x000ae23c CRC32::AddToCRC */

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
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  bVar1 = *param_1;
  uVar2 = *(uint *)this;
  while (uVar3 = (uint)bVar1, uVar3 != 0) {
    if (uVar3 - 0x41 < 0x1a) {
      uVar10 = 3;
      uVar9 = 1;
      uVar5 = 0;
      uVar3 = uVar3 + 0x20 & 0xff;
      uVar8 = (int)uVar3 >> 4;
      uVar7 = (int)uVar3 >> 3;
      uVar6 = (int)uVar3 >> 2;
      uVar4 = (int)uVar3 >> 1;
    }
    else {
      uVar5 = uVar3 - 0x30;
      bVar12 = 8 < uVar5;
      bVar11 = uVar5 == 9;
      if (9 < uVar5) {
        bVar12 = 0x18 < uVar3 - 0x61;
        bVar11 = uVar3 - 0x61 == 0x19;
      }
      if (bVar12 && !bVar11) {
        uVar3 = 0x5f;
        uVar4 = 0x2f;
        uVar6 = 0x17;
        uVar7 = 0xb;
        uVar8 = 5;
        uVar10 = 0;
        uVar9 = 1;
        uVar5 = 0;
      }
      else {
        uVar5 = (int)uVar3 >> 7;
        uVar9 = (int)uVar3 >> 6;
        uVar10 = (int)uVar3 >> 5;
        uVar8 = (int)uVar3 >> 4;
        uVar7 = (int)uVar3 >> 3;
        uVar6 = (int)uVar3 >> 2;
        uVar4 = (int)uVar3 >> 1;
      }
    }
    if (uVar5 == uVar2 >> 0x1f) {
      uVar2 = uVar2 << 1;
    }
    else {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    if (((uVar9 ^ uVar2 >> 0x1f) & 1) == 0) {
      uVar2 = uVar2 << 1;
    }
    else {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    if (((uVar10 ^ uVar2 >> 0x1f) & 1) == 0) {
      uVar2 = uVar2 << 1;
    }
    else {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    if ((int)((uVar8 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    else {
      uVar2 = uVar2 << 1;
    }
    if ((int)((uVar7 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    else {
      uVar2 = uVar2 << 1;
    }
    if ((int)((uVar6 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    else {
      uVar2 = uVar2 << 1;
    }
    if ((int)((uVar4 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    else {
      uVar2 = uVar2 << 1;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    if ((int)((uVar3 ^ uVar2 >> 0x1f) << 0x1f) < 0) {
      uVar2 = uVar2 << 1 ^ 0x4c11db7;
    }
    else {
      uVar2 = uVar2 << 1;
    }
  }
  *(uint *)this = uVar2;
  return;
}



/* 0x000ae394 CRC32::CRC32 */

/* CRC32::CRC32(char const*) */

CRC32 * __thiscall CRC32::CRC32(CRC32 *this,char *param_1)

{
  *(undefined4 *)this = 0;
  AddToCRC(this,param_1);
  return this;
}



/* 0x000ae474 Msg<sys::msg::MsgUpdate>::~Msg */

/* Msg<sys::msg::MsgUpdate>::~Msg() */

void __thiscall Msg<sys::msg::MsgUpdate>::~Msg(Msg<sys::msg::MsgUpdate> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae488 Msg<sys::msg::MsgKeyDown>::~Msg */

/* Msg<sys::msg::MsgKeyDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyDown>::~Msg(Msg<sys::msg::MsgKeyDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae49c Msg<sys::msg::MsgKeyUp>::~Msg */

/* Msg<sys::msg::MsgKeyUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyUp>::~Msg(Msg<sys::msg::MsgKeyUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae4b0 Msg<sys::msg::MsgUIKeyboardResult>::~Msg */

/* Msg<sys::msg::MsgUIKeyboardResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgUIKeyboardResult>::~Msg(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae4c4 Msg<sys::msg::MsgForeground>::~Msg */

/* Msg<sys::msg::MsgForeground>::~Msg() */

void __thiscall Msg<sys::msg::MsgForeground>::~Msg(Msg<sys::msg::MsgForeground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae4d8 Msg<sys::msg::MsgPopupTextResult>::~Msg */

/* Msg<sys::msg::MsgPopupTextResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgPopupTextResult>::~Msg(Msg<sys::msg::MsgPopupTextResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae4ec Msg<sys::msg::MsgInitGfx>::~Msg */

/* Msg<sys::msg::MsgInitGfx>::~Msg() */

void __thiscall Msg<sys::msg::MsgInitGfx>::~Msg(Msg<sys::msg::MsgInitGfx> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000ae500 Singleton<sys::Engine>::InitStatics */

/* Singleton<sys::Engine>::InitStatics() */

void Singleton<sys::Engine>::InitStatics(void)

{
  return;
}



/* 0x000ae504 Singleton<sys::res::ResourceManager>::InitStatics */

/* Singleton<sys::res::ResourceManager>::InitStatics() */

void Singleton<sys::res::ResourceManager>::InitStatics(void)

{
  return;
}



/* 0x000ae508 Singleton<sys::gfx::GfxManager>::InitStatics */

/* Singleton<sys::gfx::GfxManager>::InitStatics() */

void Singleton<sys::gfx::GfxManager>::InitStatics(void)

{
  return;
}



/* 0x000ae50c Singleton<sys::network::CURLManager>::InitStatics */

/* Singleton<sys::network::CURLManager>::InitStatics() */

void Singleton<sys::network::CURLManager>::InitStatics(void)

{
  return;
}



/* 0x000ae510 Singleton<sys::gfx::GfxManager>::KillStatics */

/* Singleton<sys::gfx::GfxManager>::KillStatics() */

void Singleton<sys::gfx::GfxManager>::KillStatics(void)

{
  return;
}



/* 0x000ae514 Singleton<sys::res::ResourceManager>::KillStatics */

/* Singleton<sys::res::ResourceManager>::KillStatics() */

void Singleton<sys::res::ResourceManager>::KillStatics(void)

{
  return;
}



/* 0x000ae518 Singleton<sys::network::CURLManager>::KillStatics */

/* Singleton<sys::network::CURLManager>::KillStatics() */

void Singleton<sys::network::CURLManager>::KillStatics(void)

{
  return;
}



/* 0x000ae51c Singleton<sys::Engine>::KillStatics */

/* Singleton<sys::Engine>::KillStatics() */

void Singleton<sys::Engine>::KillStatics(void)

{
  return;
}



/* 0x000ae598 Msg<sys::msg::MsgInitGfx>::MsgTypeId */

/* Msg<sys::msg::MsgInitGfx>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgInitGfx>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ae5a8 Msg<sys::msg::MsgPopupTextResult>::MsgTypeId */

/* Msg<sys::msg::MsgPopupTextResult>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPopupTextResult>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ae5b8 Msg<sys::msg::MsgForeground>::MsgTypeId */

/* Msg<sys::msg::MsgForeground>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgForeground>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ae5c8 Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId */

/* Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ae5d8 Msg<sys::msg::MsgKeyUp>::MsgTypeId */

/* Msg<sys::msg::MsgKeyUp>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgKeyUp>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ae5e8 Msg<sys::msg::MsgKeyDown>::MsgTypeId */

/* Msg<sys::msg::MsgKeyDown>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgKeyDown>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ae5f8 Msg<sys::msg::MsgUpdate>::MsgTypeId */

/* Msg<sys::msg::MsgUpdate>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgUpdate>::MsgTypeId(void)

{
  return myid;
}



/* 0x000ae608 Msg<sys::msg::MsgUpdate>::~Msg */

/* Msg<sys::msg::MsgUpdate>::~Msg() */

Msg<sys::msg::MsgUpdate> * __thiscall Msg<sys::msg::MsgUpdate>::~Msg(Msg<sys::msg::MsgUpdate> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae624 Msg<sys::msg::MsgKeyDown>::~Msg */

/* Msg<sys::msg::MsgKeyDown>::~Msg() */

Msg<sys::msg::MsgKeyDown> * __thiscall
Msg<sys::msg::MsgKeyDown>::~Msg(Msg<sys::msg::MsgKeyDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae640 Msg<sys::msg::MsgKeyUp>::~Msg */

/* Msg<sys::msg::MsgKeyUp>::~Msg() */

Msg<sys::msg::MsgKeyUp> * __thiscall Msg<sys::msg::MsgKeyUp>::~Msg(Msg<sys::msg::MsgKeyUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae65c Msg<sys::msg::MsgUIKeyboardResult>::~Msg */

/* Msg<sys::msg::MsgUIKeyboardResult>::~Msg() */

Msg<sys::msg::MsgUIKeyboardResult> * __thiscall
Msg<sys::msg::MsgUIKeyboardResult>::~Msg(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae678 Msg<sys::msg::MsgForeground>::~Msg */

/* Msg<sys::msg::MsgForeground>::~Msg() */

Msg<sys::msg::MsgForeground> * __thiscall
Msg<sys::msg::MsgForeground>::~Msg(Msg<sys::msg::MsgForeground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae694 Msg<sys::msg::MsgPopupTextResult>::~Msg */

/* Msg<sys::msg::MsgPopupTextResult>::~Msg() */

Msg<sys::msg::MsgPopupTextResult> * __thiscall
Msg<sys::msg::MsgPopupTextResult>::~Msg(Msg<sys::msg::MsgPopupTextResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae6b0 Msg<sys::msg::MsgInitGfx>::~Msg */

/* Msg<sys::msg::MsgInitGfx>::~Msg() */

Msg<sys::msg::MsgInitGfx> * __thiscall
Msg<sys::msg::MsgInitGfx>::~Msg(Msg<sys::msg::MsgInitGfx> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000ae790 Msg<sys::msg::MsgInitGfx>::clone */

/* Msg<sys::msg::MsgInitGfx>::clone() const */

void __thiscall Msg<sys::msg::MsgInitGfx>::clone(Msg<sys::msg::MsgInitGfx> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(8);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgInitGfx_1_002358d0;
  puVar1[1] = uVar2;
  return;
}



/* 0x000ae7bc Msg<sys::msg::MsgPopupTextResult>::clone */

/* Msg<sys::msg::MsgPopupTextResult>::clone() const */

void __thiscall Msg<sys::msg::MsgPopupTextResult>::clone(Msg<sys::msg::MsgPopupTextResult> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPopupTextResult_1_00235890;
  puVar1[1] = uVar2;
  *(Msg<sys::msg::MsgPopupTextResult> *)(puVar1 + 2) = this[8];
  return;
}



/* 0x000ae7ec Msg<sys::msg::MsgForeground>::clone */

/* Msg<sys::msg::MsgForeground>::clone() const */

void __thiscall Msg<sys::msg::MsgForeground>::clone(Msg<sys::msg::MsgForeground> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(8);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgForeground_1_00235850;
  puVar1[1] = uVar2;
  return;
}



/* 0x000ae818 Msg<sys::msg::MsgKeyUp>::clone */

/* Msg<sys::msg::MsgKeyUp>::clone() const */

void __thiscall Msg<sys::msg::MsgKeyUp>::clone(Msg<sys::msg::MsgKeyUp> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgKeyUp_1_002357d0;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  return;
}



/* 0x000ae848 Msg<sys::msg::MsgKeyDown>::clone */

/* Msg<sys::msg::MsgKeyDown>::clone() const */

void __thiscall Msg<sys::msg::MsgKeyDown>::clone(Msg<sys::msg::MsgKeyDown> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgKeyDown_1_00235790;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  return;
}



/* 0x000ae878 Msg<sys::msg::MsgUpdate>::clone */

/* Msg<sys::msg::MsgUpdate>::clone() const */

void __thiscall Msg<sys::msg::MsgUpdate>::clone(Msg<sys::msg::MsgUpdate> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgUpdate_1_00235718;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  return;
}



/* 0x000aea58 Msg<sys::msg::MsgUIKeyboardResult>::clone */

/* Msg<sys::msg::MsgUIKeyboardResult>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgUIKeyboardResult>::clone(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgUIKeyboardResult_1_00235810;
  FUN_001ebff0(puVar1 + 2,this + 8);
  return puVar1;
}



/* 0x000af50c Singleton<sys::network::CURLManager>::CreateSingleton */

/* Singleton<sys::network::CURLManager>::CreateSingleton() */

void Singleton<sys::network::CURLManager>::CreateSingleton(void)

{
  CURLManager *this;
  
  this = operator_new(0x28);
  _GetHiddenPtr()::_instance = (CURLManager *)0x0;
  *(undefined ***)this = &PTR_InitStatics_1_00238368;
  *(CURLManager **)(this + 8) = this + 8;
  *(CURLManager **)(this + 0xc) = this + 8;
  *(undefined ***)(this + 4) = &PTR__MsgListener_1_002352f0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x10] = (CURLManager)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  sys::network::CURLManager::Init(this);
  _GetHiddenPtr()::_instance = this;
  (*(code *)**(undefined4 **)this)(this);
  return;
}



/* 0x000af800 std::_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>::_M_erase */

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
  _Rb_tree_node *p_Var3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *local_34;
  void *local_30;
  void *local_2c;
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    while( true ) {
      local_30 = *(void **)(param_1 + 0xc);
      if (*(void **)(param_1 + 0xc) != (void *)0x0) {
        while( true ) {
          local_2c = *(void **)((int)local_30 + 0xc);
          if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
            while( true ) {
              pvVar5 = *(void **)((int)local_2c + 0xc);
              if (*(void **)((int)local_2c + 0xc) != (void *)0x0) {
                while( true ) {
                  pvVar2 = *(void **)((int)pvVar5 + 0xc);
                  if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
                    while( true ) {
                      pvVar7 = *(void **)((int)pvVar2 + 0xc);
                      if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_34 = *(void **)((int)pvVar7 + 0xc);
                          if (*(void **)((int)pvVar7 + 0xc) != (void *)0x0) {
                            while( true ) {
                              pvVar1 = *(void **)((int)local_34 + 0xc);
                              if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar6 = *(void **)((int)pvVar1 + 0xc);
                                  if (*(void **)((int)pvVar1 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar6 + 0xc));
                                      pvVar4 = *(void **)((int)pvVar6 + 8);
                                      operator_delete(pvVar6);
                                      if (pvVar4 == (void *)0x0) break;
                                      pvVar6 = pvVar4;
                                    }
                                  }
                                  pvVar6 = *(void **)((int)pvVar1 + 8);
                                  operator_delete(pvVar1);
                                  if (pvVar6 == (void *)0x0) break;
                                  pvVar1 = pvVar6;
                                }
                              }
                              pvVar1 = *(void **)((int)local_34 + 8);
                              operator_delete(local_34);
                              if (pvVar1 == (void *)0x0) break;
                              local_34 = pvVar1;
                            }
                          }
                          pvVar1 = *(void **)((int)pvVar7 + 8);
                          operator_delete(pvVar7);
                          if (pvVar1 == (void *)0x0) break;
                          pvVar7 = pvVar1;
                        }
                      }
                      pvVar7 = *(void **)((int)pvVar2 + 8);
                      operator_delete(pvVar2);
                      if (pvVar7 == (void *)0x0) break;
                      pvVar2 = pvVar7;
                    }
                  }
                  pvVar2 = *(void **)((int)pvVar5 + 8);
                  operator_delete(pvVar5);
                  if (pvVar2 == (void *)0x0) break;
                  pvVar5 = pvVar2;
                }
              }
              pvVar5 = *(void **)((int)local_2c + 8);
              operator_delete(local_2c);
              if (pvVar5 == (void *)0x0) break;
              local_2c = pvVar5;
            }
          }
          pvVar5 = *(void **)((int)local_30 + 8);
          operator_delete(local_30);
          if (pvVar5 == (void *)0x0) break;
          local_30 = pvVar5;
        }
      }
      p_Var3 = *(_Rb_tree_node **)(param_1 + 8);
      operator_delete(param_1);
      if (p_Var3 == (_Rb_tree_node *)0x0) break;
      param_1 = p_Var3;
    }
  }
  return;
}



/* 0x000af954 SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr */

/* SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr() */

undefined1 * SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if ((_GetHiddenPtr()::_instance & 1) != 0) {
    return _GetHiddenPtr()::_instance;
  }
  iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance);
  if (iVar1 == 0) {
    return _GetHiddenPtr()::_instance;
  }
  _GetHiddenPtr()::_instance._0_4_ = 0;
  _GetHiddenPtr()::_instance._4_4_ = 0;
  _GetHiddenPtr()::_instance._8_4_ = 0;
  _GetHiddenPtr()::_instance._12_4_ = 0;
  _GetHiddenPtr()::_instance._16_4_ = 0;
  _GetHiddenPtr()::_instance._20_4_ = 0;
  __cxa_guard_release(&_GetHiddenPtr()::_instance);
  FUN_001c7fd8(_GetHiddenPtr()::_instance,MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  return _GetHiddenPtr()::_instance;
}



/* 0x000af9ec std::__uninitialized_copy<false>::__uninit_copy<std::string*,std::string*> */

/* std::string* std::__uninitialized_copy<false>::__uninit_copy<std::string*,
   std::string*>(std::string*, std::string*, std::string*) */

string * std::__uninitialized_copy<false>::__uninit_copy<std::string*,std::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  uint uVar2;
  string *psVar3;
  
  if (param_1 == param_2) {
    psVar1 = param_3;
  }
  else {
    uVar2 = ((uint)(param_2 + (-4 - (int)param_1)) & 0x1f) >> 2;
    if (param_3 != (string *)0x0) {
      FUN_001ebff0(param_3,param_1);
    }
    psVar3 = param_1 + 4;
    psVar1 = param_3 + 4;
    if (param_2 != psVar3) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (psVar1 != (string *)0x0) {
                      FUN_001ebff0(psVar1,psVar3);
                    }
                    psVar3 = param_1 + 8;
                    psVar1 = param_3 + 8;
                  }
                  if (psVar1 != (string *)0x0) {
                    FUN_001ebff0(psVar1,psVar3);
                  }
                  psVar3 = psVar3 + 4;
                  psVar1 = psVar1 + 4;
                }
                if (psVar1 != (string *)0x0) {
                  FUN_001ebff0(psVar1,psVar3);
                }
                psVar3 = psVar3 + 4;
                psVar1 = psVar1 + 4;
              }
              if (psVar1 != (string *)0x0) {
                FUN_001ebff0(psVar1,psVar3);
              }
              psVar3 = psVar3 + 4;
              psVar1 = psVar1 + 4;
            }
            if (psVar1 != (string *)0x0) {
              FUN_001ebff0(psVar1,psVar3);
            }
            psVar3 = psVar3 + 4;
            psVar1 = psVar1 + 4;
          }
          if (psVar1 != (string *)0x0) {
            FUN_001ebff0(psVar1,psVar3);
          }
          psVar3 = psVar3 + 4;
          psVar1 = psVar1 + 4;
        }
        if (psVar1 != (string *)0x0) {
          FUN_001ebff0(psVar1,psVar3);
        }
        psVar3 = psVar3 + 4;
        psVar1 = psVar1 + 4;
        if (param_2 == psVar3) {
          return psVar1;
        }
      }
      do {
        if (psVar1 != (string *)0x0) {
          FUN_001ebff0(psVar1,psVar3);
        }
        if (psVar1 + 4 != (string *)0x0) {
          FUN_001ebff0(psVar1 + 4,psVar3 + 4);
        }
        if (psVar1 + 8 != (string *)0x0) {
          FUN_001ebff0(psVar1 + 8,psVar3 + 8);
        }
        if (psVar1 + 0xc != (string *)0x0) {
          FUN_001ebff0(psVar1 + 0xc,psVar3 + 0xc);
        }
        if (psVar1 + 0x10 != (string *)0x0) {
          FUN_001ebff0(psVar1 + 0x10,psVar3 + 0x10);
        }
        if (psVar1 + 0x14 != (string *)0x0) {
          FUN_001ebff0(psVar1 + 0x14,psVar3 + 0x14);
        }
        if (psVar1 + 0x18 != (string *)0x0) {
          FUN_001ebff0(psVar1 + 0x18,psVar3 + 0x18);
        }
        if (psVar1 + 0x1c != (string *)0x0) {
          FUN_001ebff0(psVar1 + 0x1c,psVar3 + 0x1c);
        }
        psVar3 = psVar3 + 0x20;
        psVar1 = psVar1 + 0x20;
      } while (param_2 != psVar3);
    }
  }
  return psVar1;
}



/* 0x000afc58 std::vector<std::string,std::allocator<std::string>>::push_back */

/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void std::vector<std::string,std::allocator<std::string>>::push_back(string *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == *(int *)(param_1 + 8)) {
    _M_insert_aux((vector<std::string,std::allocator<std::string>> *)param_1,iVar1);
    return;
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_001ebff0(iVar1);
    iVar2 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar2 + 4;
  return;
}



/* 0x000afc80 initID<sys::msg::MsgKeyDown> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgKeyDown>() */

int initID<sys::msg::MsgKeyDown>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg10MsgKeyDownE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg10MsgKeyDownE" + local_25c + iVar6;
      cVar2 = "N3sys3msg10MsgKeyDownE"[iVar6];
      pcVar11 = "N3sys3msg10MsgKeyDownE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg10MsgKeyDownE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg10MsgKeyDownE" + iVar6 + 2;
          cVar1 = "N3sys3msg10MsgKeyDownE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000bfe9c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000bfe9c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg10MsgKeyDownE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000aff74 initID<sys::msg::MsgKeyUp> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgKeyUp>() */

int initID<sys::msg::MsgKeyUp>(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined *puVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined *puVar11;
  undefined *puVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = &sys::msg::MsgKeyUp::typeinfo_name + local_25c;
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      puVar4 = &sys::msg::MsgKeyUp::typeinfo_name + local_25c + iVar6;
      uVar2 = (&sys::msg::MsgKeyUp::typeinfo_name)[iVar6];
      puVar11 = &UNK_0021e2b1 + iVar6;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = uVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (puVar11 != puVar4) {
        if (((uint)(puVar4 + ~(uint)(&sys::msg::MsgKeyUp::typeinfo_name + iVar6)) & 1) != 0) {
          puVar11 = &DAT_0021e2b2 + iVar6;
          uVar1 = (&UNK_0021e2b1)[iVar6];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar2 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = uVar2;
          }
          if (puVar11 == puVar4) goto LAB_000c0190;
        }
        do {
          puVar12 = puVar11 + 1;
          uVar1 = *puVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar2 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = uVar2;
          }
          puVar11 = puVar11 + 2;
          uVar1 = *puVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (puVar11 != puVar4);
      }
    }
LAB_000c0190:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)(&sys::msg::MsgKeyUp::typeinfo_name)[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b0268 initID<sys::msg::MsgUpdate> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUpdate>() */

int initID<sys::msg::MsgUpdate>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg9MsgUpdateE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg9MsgUpdateE" + local_25c + iVar6;
      cVar2 = "N3sys3msg9MsgUpdateE"[iVar6];
      pcVar11 = "N3sys3msg9MsgUpdateE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg9MsgUpdateE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg9MsgUpdateE" + iVar6 + 2;
          cVar1 = "N3sys3msg9MsgUpdateE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c0484;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c0484:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg9MsgUpdateE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b055c initID<sys::msg::MsgUIKeyboardResult> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUIKeyboardResult>() */

int initID<sys::msg::MsgUIKeyboardResult>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg19MsgUIKeyboardResultE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg19MsgUIKeyboardResultE" + local_25c + iVar6;
      cVar2 = "N3sys3msg19MsgUIKeyboardResultE"[iVar6];
      pcVar11 = "N3sys3msg19MsgUIKeyboardResultE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg19MsgUIKeyboardResultE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg19MsgUIKeyboardResultE" + iVar6 + 2;
          cVar1 = "N3sys3msg19MsgUIKeyboardResultE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c0778;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c0778:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg19MsgUIKeyboardResultE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b0850 initID<sys::msg::MsgPopupTextResult> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPopupTextResult>() */

int initID<sys::msg::MsgPopupTextResult>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg18MsgPopupTextResultE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg18MsgPopupTextResultE" + local_25c + iVar6;
      cVar2 = "N3sys3msg18MsgPopupTextResultE"[iVar6];
      pcVar11 = "N3sys3msg18MsgPopupTextResultE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg18MsgPopupTextResultE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg18MsgPopupTextResultE" + iVar6 + 2;
          cVar1 = "N3sys3msg18MsgPopupTextResultE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c0a6c;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c0a6c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg18MsgPopupTextResultE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b0b44 initID<sys::msg::MsgInitGfx> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInitGfx>() */

int initID<sys::msg::MsgInitGfx>(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined *puVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined *puVar11;
  undefined *puVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = &sys::msg::MsgInitGfx::typeinfo_name + local_25c;
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      puVar4 = &sys::msg::MsgInitGfx::typeinfo_name + local_25c + iVar6;
      uVar2 = (&sys::msg::MsgInitGfx::typeinfo_name)[iVar6];
      puVar11 = &UNK_0021ed2d + iVar6;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = uVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (puVar11 != puVar4) {
        if (((uint)(puVar4 + ~(uint)(&sys::msg::MsgInitGfx::typeinfo_name + iVar6)) & 1) != 0) {
          puVar11 = &DAT_0021ed2e + iVar6;
          uVar1 = (&UNK_0021ed2d)[iVar6];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar2 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = uVar2;
          }
          if (puVar11 == puVar4) goto LAB_000c0d60;
        }
        do {
          puVar12 = puVar11 + 1;
          uVar1 = *puVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar2 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = uVar2;
          }
          puVar11 = puVar11 + 2;
          uVar1 = *puVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = uVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (puVar11 != puVar4);
      }
    }
LAB_000c0d60:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)(&sys::msg::MsgInitGfx::typeinfo_name)[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x000b0e38 initID<sys::msg::MsgForeground> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgForeground>() */

int initID<sys::msg::MsgForeground>(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar15;
  int iVar14;
  bool bVar16;
  int local_25c;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  piVar3 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar10 = *piVar3;
  iVar7 = piVar3[1];
  local_238[0] = &DAT_00242a14;
  FUN_000bea48(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg13MsgForegroundE" + local_25c);
      iVar15 = 0;
      do {
        iVar14 = iVar15 + 1;
        local_22c[iVar15] = (char)uVar8;
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        iVar6 = local_25c + iVar14;
        iVar15 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar6 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      uVar8 = iVar14 + 1;
      pcVar4 = "N3sys3msg13MsgForegroundE" + local_25c + iVar6;
      cVar2 = "N3sys3msg13MsgForegroundE"[iVar6];
      pcVar11 = "N3sys3msg13MsgForegroundE" + iVar6 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001ebba8(local_238,uVar8);
        iVar14 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar14] = cVar2;
      if (local_238[0] != &DAT_00242a14) {
        *(uint *)(local_238[0] + -0xc) = uVar8;
        *(undefined4 *)(local_238[0] + -4) = 0;
        local_238[0][uVar8] = 0;
      }
      if (pcVar11 != pcVar4) {
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg13MsgForegroundE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg13MsgForegroundE" + iVar6 + 2;
          cVar1 = "N3sys3msg13MsgForegroundE"[iVar6 + 1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          if (pcVar11 == pcVar4) goto LAB_000c1054;
        }
        do {
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            cVar2 = '\0';
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = cVar2;
          }
          pcVar11 = pcVar11 + 2;
          cVar1 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            cVar2 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar1;
          puVar9 = (undefined4 *)(local_238[0] + -0xc);
          bVar16 = puVar9 != &DAT_00242a08;
          if (bVar16) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            puVar9 = (undefined4 *)0x0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (bVar16) {
            local_238[0][uVar8] = (char)puVar9;
          }
        } while (pcVar11 != pcVar4);
      }
    }
LAB_000c1054:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg13MsgForegroundE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000bea18(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_000bf9bc(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000b1ed0 store::StoreInventory::StoreInventory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::StoreInventory() */

void __thiscall store::StoreInventory::StoreInventory(StoreInventory *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined1 **)this = &DAT_0034a944;
  *(undefined1 **)(this + 0x1c) = &DAT_0034a944;
  *(undefined1 **)(this + 0x20) = &DAT_0034a944;
  *(undefined1 **)(this + 0x24) = &DAT_0034a944;
  *(undefined1 **)(this + 0x28) = &DAT_0034a944;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined1 **)(this + 0x34) = &DAT_0034a944;
                    /* try { // try from 000c1f57 to 000c1f5b has its CatchHandler @ 000c1f64 */
  setupDefaultItem();
  return;
}



/* 0x000b1f90 std::vector<StoreItem,std::allocator<StoreItem>>::~vector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<StoreItem, std::allocator<StoreItem> >::~vector() */

void __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::~vector
          (vector<StoreItem,std::allocator<StoreItem>> *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  StoreItem *this_00;
  void *pvVar5;
  StoreItem *pSVar6;
  int *piVar7;
  uint uVar8;
  StoreItem *this_01;
  void *pvVar9;
  int *local_40;
  int *local_38;
  int *local_34;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xc1f99;
  piVar7 = *(int **)(this + 4);
  local_40 = *(int **)this;
  if (piVar7 != local_40) {
    local_34 = local_40 + 0xe;
    local_38 = local_40 + 0xb;
    do {
      pvVar5 = (void *)*local_34;
      pvVar4 = (void *)local_34[-1];
      if (pvVar5 != pvVar4) {
        puVar1 = (undefined4 *)(*(int *)((int)pvVar4 + 4) + -0xc);
        uVar8 = (uint)((int)pvVar5 + (-8 - (int)pvVar4)) >> 3 & 7;
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)((int)pvVar4 + 4) + -4);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        pvVar9 = (void *)((int)pvVar4 + 8);
        if (pvVar5 != pvVar9) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        puVar1 = (undefined4 *)(*(int *)((int)pvVar4 + 0xc) + -0xc);
                        if (puVar1 != &DAT_0034a938) {
                          LOCK();
                          piVar2 = (int *)(*(int *)((int)pvVar4 + 0xc) + -4);
                          iVar3 = *piVar2;
                          *piVar2 = *piVar2 + -1;
                          UNLOCK();
                          if (iVar3 < 1) {
                            FUN_002a3b30(puVar1,local_1d);
                          }
                        }
                        pvVar9 = (void *)((int)pvVar4 + 0x10);
                      }
                      puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                      if (puVar1 != &DAT_0034a938) {
                        LOCK();
                        piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                        iVar3 = *piVar2;
                        *piVar2 = *piVar2 + -1;
                        UNLOCK();
                        if (iVar3 < 1) {
                          FUN_002a3b30(puVar1,local_1d);
                        }
                      }
                      pvVar9 = (void *)((int)pvVar9 + 8);
                    }
                    puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                    if (puVar1 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                      iVar3 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar3 < 1) {
                        FUN_002a3b30(puVar1,local_1d);
                      }
                    }
                    pvVar9 = (void *)((int)pvVar9 + 8);
                  }
                  puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                  if (puVar1 != &DAT_0034a938) {
                    LOCK();
                    piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                    iVar3 = *piVar2;
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (iVar3 < 1) {
                      FUN_002a3b30(puVar1,local_1d);
                    }
                  }
                  pvVar9 = (void *)((int)pvVar9 + 8);
                }
                puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                if (puVar1 != &DAT_0034a938) {
                  LOCK();
                  piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                  iVar3 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar3 < 1) {
                    FUN_002a3b30(puVar1,local_1d);
                  }
                }
                pvVar9 = (void *)((int)pvVar9 + 8);
              }
              puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
              if (puVar1 != &DAT_0034a938) {
                LOCK();
                piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                iVar3 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  FUN_002a3b30(puVar1,local_1d);
                }
              }
              pvVar9 = (void *)((int)pvVar9 + 8);
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            pvVar9 = (void *)((int)pvVar9 + 8);
            if (pvVar5 == pvVar9) goto LAB_000c2180;
          }
          do {
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0xc) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0xc) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x14) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x14) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x1c) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x1c) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x24) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x24) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x2c) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x2c) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x34) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x34) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x3c) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x3c) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            pvVar9 = (void *)((int)pvVar9 + 0x40);
          } while (pvVar5 != pvVar9);
        }
LAB_000c2180:
        pvVar5 = (void *)local_40[0xd];
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pSVar6 = (StoreItem *)*local_38;
      this_00 = (StoreItem *)local_38[-1];
      if (pSVar6 != this_00) {
        uVar8 = (uint)(pSVar6 + (-0x40 - (int)this_00)) >> 6 & 7;
                    /* try { // try from 000c21b4 to 000c229b has its CatchHandler @ 000c2451 */
        StoreItem::~StoreItem(this_00);
        this_01 = this_00 + 0x40;
        if (pSVar6 != this_01) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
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
            if (pSVar6 == this_01) goto LAB_000c22a6;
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
          } while (pSVar6 != this_01);
        }
LAB_000c22a6:
        pSVar6 = (StoreItem *)local_40[10];
      }
      if (pSVar6 != (StoreItem *)0x0) {
        operator_delete(pSVar6);
      }
      puVar1 = (undefined4 *)(local_40[6] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[6] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(local_40[3] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[3] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(local_40[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[2] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(local_40[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[1] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(*local_40 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*local_40 + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      local_40 = local_40 + 0x10;
      local_34 = local_34 + 0x10;
      local_38 = local_38 + 0x10;
    } while (piVar7 != local_40);
    piVar7 = *(int **)this;
  }
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  return;
}



/* 0x000b2740 VirtualCurrency::~VirtualCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* VirtualCurrency::~VirtualCurrency() */

void __thiscall VirtualCurrency::~VirtualCurrency(VirtualCurrency *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xc2747;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)this + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  return;
}



/* 0x000b27e0 ItemGroup::~ItemGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ItemGroup::~ItemGroup() */

void __thiscall ItemGroup::~ItemGroup(ItemGroup *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  StoreItem *this_00;
  void *pvVar5;
  StoreItem *pSVar6;
  int *piVar7;
  uint uVar8;
  StoreItem *this_01;
  void *pvVar9;
  int *local_40;
  int *local_38;
  int *local_34;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xc27e9;
  piVar7 = *(int **)(this + 0x18);
  local_40 = *(int **)(this + 0x14);
  if (piVar7 != local_40) {
    local_34 = local_40 + 0xe;
    local_38 = local_40 + 0xb;
    do {
      pvVar5 = (void *)*local_34;
      pvVar4 = (void *)local_34[-1];
      if (pvVar5 != pvVar4) {
        puVar1 = (undefined4 *)(*(int *)((int)pvVar4 + 4) + -0xc);
        uVar8 = (uint)((int)pvVar5 + (-8 - (int)pvVar4)) >> 3 & 7;
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)((int)pvVar4 + 4) + -4);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        pvVar9 = (void *)((int)pvVar4 + 8);
        if (pvVar5 != pvVar9) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        puVar1 = (undefined4 *)(*(int *)((int)pvVar4 + 0xc) + -0xc);
                        if (puVar1 != &DAT_0034a938) {
                          LOCK();
                          piVar2 = (int *)(*(int *)((int)pvVar4 + 0xc) + -4);
                          iVar3 = *piVar2;
                          *piVar2 = *piVar2 + -1;
                          UNLOCK();
                          if (iVar3 < 1) {
                            FUN_002a3b30(puVar1,local_1d);
                          }
                        }
                        pvVar9 = (void *)((int)pvVar4 + 0x10);
                      }
                      puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                      if (puVar1 != &DAT_0034a938) {
                        LOCK();
                        piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                        iVar3 = *piVar2;
                        *piVar2 = *piVar2 + -1;
                        UNLOCK();
                        if (iVar3 < 1) {
                          FUN_002a3b30(puVar1,local_1d);
                        }
                      }
                      pvVar9 = (void *)((int)pvVar9 + 8);
                    }
                    puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                    if (puVar1 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                      iVar3 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar3 < 1) {
                        FUN_002a3b30(puVar1,local_1d);
                      }
                    }
                    pvVar9 = (void *)((int)pvVar9 + 8);
                  }
                  puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                  if (puVar1 != &DAT_0034a938) {
                    LOCK();
                    piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                    iVar3 = *piVar2;
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (iVar3 < 1) {
                      FUN_002a3b30(puVar1,local_1d);
                    }
                  }
                  pvVar9 = (void *)((int)pvVar9 + 8);
                }
                puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                if (puVar1 != &DAT_0034a938) {
                  LOCK();
                  piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                  iVar3 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar3 < 1) {
                    FUN_002a3b30(puVar1,local_1d);
                  }
                }
                pvVar9 = (void *)((int)pvVar9 + 8);
              }
              puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
              if (puVar1 != &DAT_0034a938) {
                LOCK();
                piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                iVar3 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  FUN_002a3b30(puVar1,local_1d);
                }
              }
              pvVar9 = (void *)((int)pvVar9 + 8);
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            pvVar9 = (void *)((int)pvVar9 + 8);
            if (pvVar5 == pvVar9) goto LAB_000c29d0;
          }
          do {
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0xc) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0xc) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x14) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x14) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x1c) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x1c) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x24) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x24) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x2c) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x2c) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x34) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x34) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*(int *)((int)pvVar9 + 0x3c) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)((int)pvVar9 + 0x3c) + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            pvVar9 = (void *)((int)pvVar9 + 0x40);
          } while (pvVar5 != pvVar9);
        }
LAB_000c29d0:
        pvVar5 = (void *)local_40[0xd];
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pSVar6 = (StoreItem *)*local_38;
      this_00 = (StoreItem *)local_38[-1];
      if (pSVar6 != this_00) {
        uVar8 = (uint)(pSVar6 + (-0x40 - (int)this_00)) >> 6 & 7;
                    /* try { // try from 000c2a04 to 000c2aeb has its CatchHandler @ 000c2dc6 */
        StoreItem::~StoreItem(this_00);
        this_01 = this_00 + 0x40;
        if (pSVar6 != this_01) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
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
            if (pSVar6 == this_01) goto LAB_000c2af6;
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
          } while (pSVar6 != this_01);
        }
LAB_000c2af6:
        pSVar6 = (StoreItem *)local_40[10];
      }
      if (pSVar6 != (StoreItem *)0x0) {
        operator_delete(pSVar6);
      }
      puVar1 = (undefined4 *)(local_40[6] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[6] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(local_40[3] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[3] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(local_40[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[2] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(local_40[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(local_40[1] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(*local_40 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*local_40 + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      local_40 = local_40 + 0x10;
      local_34 = local_34 + 0x10;
      local_38 = local_38 + 0x10;
    } while (piVar7 != local_40);
    piVar7 = *(int **)(this + 0x14);
  }
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar7 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar7 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar7 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar7 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar7 = (int *)(*(int *)this + -4);
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  return;
}



/* 0x000b3140 std::vector<StorePlatform,std::allocator<StorePlatform>>::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<StorePlatform, std::allocator<StorePlatform>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<StorePlatform, std::allocator<StorePlatform> > const&) */

vector<StorePlatform,std::allocator<StorePlatform>> * __thiscall
std::vector<StorePlatform,std::allocator<StorePlatform>>::operator=
          (vector<StorePlatform,std::allocator<StorePlatform>> *this,vector *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  void *pvVar15;
  undefined4 *local_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xc3149;
  if (param_1 == (vector *)this) {
    return this;
  }
  local_34 = *(undefined4 **)(param_1 + 4);
  puVar8 = *(undefined4 **)param_1;
  puVar14 = *(undefined4 **)this;
  uVar3 = (int)local_34 - (int)puVar8 >> 3;
  if (uVar3 <= (uint)(*(int *)(this + 8) - (int)puVar14 >> 3)) {
    local_30 = *(undefined4 **)(this + 4);
    uVar10 = (int)local_30 - (int)puVar14 >> 3;
    if (uVar10 < uVar3) {
      puVar13 = puVar8 + uVar10 * 2;
      if (0 < (int)uVar10) {
        uVar12 = uVar10 - 1;
        uVar5 = uVar12 & 7;
        puVar13 = puVar14 + 3;
        puVar7 = puVar8 + 3;
        *puVar14 = *puVar8;
        FUN_002a5160(puVar14 + 1,puVar8 + 1);
        if (uVar12 != 0) {
          puVar6 = puVar7;
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              puVar11 = puVar13;
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        uVar12 = uVar10 - 2;
                        puVar14[2] = puVar8[2];
                        puVar6 = puVar8 + 5;
                        puVar11 = puVar14 + 5;
                        FUN_002a5160(puVar13,puVar7);
                      }
                      uVar12 = uVar12 - 1;
                      puVar11[-1] = puVar6[-1];
                      puVar7 = puVar6 + 2;
                      puVar13 = puVar11 + 2;
                      FUN_002a5160(puVar11,puVar6);
                    }
                    uVar12 = uVar12 - 1;
                    puVar13[-1] = puVar7[-1];
                    puVar6 = puVar7 + 2;
                    puVar11 = puVar13 + 2;
                    FUN_002a5160(puVar13,puVar7);
                  }
                  uVar12 = uVar12 - 1;
                  puVar11[-1] = puVar6[-1];
                  puVar7 = puVar6 + 2;
                  puVar13 = puVar11 + 2;
                  FUN_002a5160(puVar11,puVar6);
                }
                uVar12 = uVar12 - 1;
                puVar13[-1] = puVar7[-1];
                puVar6 = puVar7 + 2;
                puVar11 = puVar13 + 2;
                FUN_002a5160(puVar13,puVar7);
              }
              uVar12 = uVar12 - 1;
              puVar11[-1] = puVar6[-1];
              puVar7 = puVar6 + 2;
              puVar13 = puVar11 + 2;
              FUN_002a5160(puVar11,puVar6);
            }
            puVar13[-1] = puVar7[-1];
            puVar6 = puVar7 + 2;
            FUN_002a5160(puVar13,puVar7);
            uVar12 = uVar12 - 1;
            puVar13 = puVar13 + 2;
            if (uVar12 == 0) goto LAB_000c3758;
          }
          do {
            puVar13[-1] = puVar6[-1];
            FUN_002a5160(puVar13,puVar6);
            puVar13[1] = puVar6[1];
            FUN_002a5160(puVar13 + 2,puVar6 + 2);
            puVar13[3] = puVar6[3];
            FUN_002a5160(puVar13 + 4,puVar6 + 4);
            puVar13[5] = puVar6[5];
            FUN_002a5160(puVar13 + 6,puVar6 + 6);
            puVar13[7] = puVar6[7];
            FUN_002a5160(puVar13 + 8,puVar6 + 8);
            puVar13[9] = puVar6[9];
            FUN_002a5160(puVar13 + 10,puVar6 + 10);
            puVar13[0xb] = puVar6[0xb];
            FUN_002a5160(puVar13 + 0xc,puVar6 + 0xc);
            puVar14 = puVar6 + 0xd;
            puVar8 = puVar6 + 0xe;
            puVar6 = puVar6 + 0x10;
            puVar13[0xd] = *puVar14;
            FUN_002a5160(puVar13 + 0xe,puVar8);
            uVar12 = uVar12 - 8;
            puVar13 = puVar13 + 0x10;
          } while (uVar12 != 0);
        }
LAB_000c3758:
        local_30 = *(undefined4 **)(this + 4);
        puVar14 = *(undefined4 **)this;
        local_34 = *(undefined4 **)(param_1 + 4);
        puVar13 = (undefined4 *)(((int)local_30 - (int)puVar14 & 0xfffffff8U) + *(int *)param_1);
      }
      if (local_34 == puVar13) {
        puVar14 = puVar14 + uVar3 * 2;
        goto LAB_000c353d;
      }
      uVar10 = (uint)((int)local_34 + (-8 - (int)puVar13)) >> 3 & 3;
      if (local_30 != (undefined4 *)0x0) {
        *local_30 = *puVar13;
                    /* try { // try from 000c37c3 to 000c38eb has its CatchHandler @ 000c3f86 */
        FUN_002a50f0(local_30 + 1,puVar13 + 1);
      }
      puVar14 = puVar13 + 2;
      puVar8 = local_30 + 2;
      if (local_34 != puVar14) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = *puVar14;
                FUN_002a50f0(local_30 + 3,puVar13 + 3);
              }
              puVar14 = puVar13 + 4;
              puVar8 = local_30 + 4;
            }
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = *puVar14;
              FUN_002a50f0(puVar8 + 1,puVar14 + 1);
            }
            puVar14 = puVar14 + 2;
            puVar8 = puVar8 + 2;
          }
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *puVar14;
            FUN_002a50f0(puVar8 + 1,puVar14 + 1);
          }
          puVar14 = puVar14 + 2;
          puVar8 = puVar8 + 2;
          if (local_34 == puVar14) goto LAB_000c3530;
        }
        do {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *puVar14;
            FUN_002a50f0(puVar8 + 1,puVar14 + 1);
          }
          if (puVar8 + 2 != (undefined4 *)0x0) {
            puVar8[2] = puVar14[2];
            FUN_002a50f0(puVar8 + 3,puVar14 + 3);
          }
          if (puVar8 != (undefined4 *)0xfffffff0) {
            puVar8[4] = puVar14[4];
            FUN_002a50f0(puVar8 + 5,puVar14 + 5);
          }
          if (puVar8 != (undefined4 *)0xffffffe8) {
            puVar8[6] = puVar14[6];
            FUN_002a50f0(puVar8 + 7,puVar14 + 7);
          }
          puVar8 = puVar8 + 8;
          puVar14 = puVar14 + 8;
        } while (local_34 != puVar14);
      }
    }
    else {
      if (0 < (int)uVar3) {
        local_3c = (undefined4 *)(uVar3 - 1);
        uVar10 = (uint)local_3c & 7;
        puVar7 = puVar8 + 3;
        *puVar14 = *puVar8;
        FUN_002a5160(puVar14 + 1,puVar8 + 1);
        puVar13 = puVar14 + 3;
        if (local_3c != (undefined4 *)0x0) {
          puVar6 = puVar7;
          if (uVar10 != 0) {
            if (uVar10 != 1) {
              puVar11 = puVar13;
              if (uVar10 != 2) {
                if (uVar10 != 3) {
                  if (uVar10 != 4) {
                    if (uVar10 != 5) {
                      if (uVar10 != 6) {
                        puVar14[2] = puVar8[2];
                        puVar6 = puVar8 + 5;
                        puVar11 = puVar14 + 5;
                        FUN_002a5160(puVar13,puVar7);
                        local_3c = (undefined4 *)(uVar3 - 2);
                      }
                      puVar11[-1] = puVar6[-1];
                      puVar7 = puVar6 + 2;
                      puVar13 = puVar11 + 2;
                      FUN_002a5160(puVar11,puVar6);
                      local_3c = (undefined4 *)((int)local_3c - 1);
                    }
                    puVar13[-1] = puVar7[-1];
                    puVar6 = puVar7 + 2;
                    puVar11 = puVar13 + 2;
                    FUN_002a5160(puVar13,puVar7);
                    local_3c = (undefined4 *)((int)local_3c - 1);
                  }
                  puVar11[-1] = puVar6[-1];
                  puVar7 = puVar6 + 2;
                  puVar13 = puVar11 + 2;
                  FUN_002a5160(puVar11,puVar6);
                  local_3c = (undefined4 *)((int)local_3c - 1);
                }
                puVar13[-1] = puVar7[-1];
                puVar6 = puVar7 + 2;
                puVar11 = puVar13 + 2;
                FUN_002a5160(puVar13,puVar7);
                local_3c = (undefined4 *)((int)local_3c - 1);
              }
              puVar11[-1] = puVar6[-1];
              puVar7 = puVar6 + 2;
              puVar13 = puVar11 + 2;
              FUN_002a5160(puVar11,puVar6);
              local_3c = (undefined4 *)((int)local_3c - 1);
            }
            puVar13[-1] = puVar7[-1];
            puVar6 = puVar7 + 2;
            FUN_002a5160(puVar13,puVar7);
            local_3c = (undefined4 *)((int)local_3c - 1);
            puVar13 = puVar13 + 2;
            if (local_3c == (undefined4 *)0x0) goto LAB_000c33c3;
          }
          do {
            puVar13[-1] = puVar6[-1];
            FUN_002a5160(puVar13,puVar6);
            puVar13[1] = puVar6[1];
            FUN_002a5160(puVar13 + 2,puVar6 + 2);
            puVar13[3] = puVar6[3];
            FUN_002a5160(puVar13 + 4,puVar6 + 4);
            puVar13[5] = puVar6[5];
            FUN_002a5160(puVar13 + 6,puVar6 + 6);
            puVar13[7] = puVar6[7];
            FUN_002a5160(puVar13 + 8,puVar6 + 8);
            puVar13[9] = puVar6[9];
            FUN_002a5160(puVar13 + 10,puVar6 + 10);
            puVar13[0xb] = puVar6[0xb];
            FUN_002a5160(puVar13 + 0xc,puVar6 + 0xc);
            puVar8 = puVar6 + 0xd;
            puVar7 = puVar6 + 0xe;
            puVar6 = puVar6 + 0x10;
            puVar13[0xd] = *puVar8;
            FUN_002a5160(puVar13 + 0xe,puVar7);
            local_3c = (undefined4 *)((int)local_3c - 8);
            puVar13 = puVar13 + 0x10;
          } while (local_3c != (undefined4 *)0x0);
        }
LAB_000c33c3:
        puVar14 = puVar14 + uVar3 * 2;
      }
      if (local_30 == puVar14) {
        puVar14 = (undefined4 *)(*(int *)this + uVar3 * 8);
        goto LAB_000c353d;
      }
      puVar8 = (undefined4 *)(puVar14[1] + -0xc);
      uVar10 = (uint)((int)local_30 + (-8 - (int)puVar14)) >> 3 & 7;
      if (puVar8 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar14[1] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar8,local_1d);
        }
      }
      puVar8 = puVar14 + 2;
      if (local_30 != puVar8) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
                      puVar8 = (undefined4 *)(puVar14[3] + -0xc);
                      if (puVar8 != &DAT_0034a938) {
                        LOCK();
                        piVar1 = (int *)(puVar14[3] + -4);
                        iVar2 = *piVar1;
                        *piVar1 = *piVar1 + -1;
                        UNLOCK();
                        if (iVar2 < 1) {
                          FUN_002a3b30(puVar8,local_1d);
                        }
                      }
                      puVar8 = puVar14 + 4;
                    }
                    puVar14 = (undefined4 *)(puVar8[1] + -0xc);
                    if (puVar14 != &DAT_0034a938) {
                      LOCK();
                      piVar1 = (int *)(puVar8[1] + -4);
                      iVar2 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar2 < 1) {
                        FUN_002a3b30(puVar14,local_1d);
                      }
                    }
                    puVar8 = puVar8 + 2;
                  }
                  puVar14 = (undefined4 *)(puVar8[1] + -0xc);
                  if (puVar14 != &DAT_0034a938) {
                    LOCK();
                    piVar1 = (int *)(puVar8[1] + -4);
                    iVar2 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      FUN_002a3b30(puVar14,local_1d);
                    }
                  }
                  puVar8 = puVar8 + 2;
                }
                puVar14 = (undefined4 *)(puVar8[1] + -0xc);
                if (puVar14 != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(puVar8[1] + -4);
                  iVar2 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_002a3b30(puVar14,local_1d);
                  }
                }
                puVar8 = puVar8 + 2;
              }
              puVar14 = (undefined4 *)(puVar8[1] + -0xc);
              if (puVar14 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(puVar8[1] + -4);
                iVar2 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_002a3b30(puVar14,local_1d);
                }
              }
              puVar8 = puVar8 + 2;
            }
            puVar14 = (undefined4 *)(puVar8[1] + -0xc);
            if (puVar14 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(puVar8[1] + -4);
              iVar2 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_002a3b30(puVar14,local_1d);
              }
            }
            puVar8 = puVar8 + 2;
          }
          puVar14 = (undefined4 *)(puVar8[1] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[1] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar8 = puVar8 + 2;
          if (local_30 == puVar8) goto LAB_000c3530;
        }
        do {
          puVar14 = (undefined4 *)(puVar8[1] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[1] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar14 = (undefined4 *)(puVar8[3] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[3] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar14 = (undefined4 *)(puVar8[5] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[5] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar14 = (undefined4 *)(puVar8[7] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[7] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar14 = (undefined4 *)(puVar8[9] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[9] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar14 = (undefined4 *)(puVar8[0xb] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[0xb] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar14 = (undefined4 *)(puVar8[0xd] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[0xd] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar14 = (undefined4 *)(puVar8[0xf] + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar8[0xf] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          puVar8 = puVar8 + 0x10;
        } while (local_30 != puVar8);
      }
    }
LAB_000c3530:
    puVar14 = (undefined4 *)(*(int *)this + uVar3 * 8);
    goto LAB_000c353d;
  }
  if (uVar3 == 0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_002a18f0();
    }
    local_30 = operator_new(uVar3 << 3);
  }
  if (puVar8 != local_34) {
    uVar10 = (uint)((int)local_34 + (-8 - (int)puVar8)) >> 3 & 7;
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *puVar8;
                    /* try { // try from 000c396e to 000c3bde has its CatchHandler @ 000c40c0 */
      FUN_002a50f0(local_30 + 1,puVar8 + 1);
    }
    local_3c = puVar8 + 2;
    puVar14 = local_30 + 2;
    if (local_34 != local_3c) {
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    if (puVar14 != (undefined4 *)0x0) {
                      *puVar14 = puVar8[2];
                      FUN_002a50f0(local_30 + 3,puVar8 + 3);
                    }
                    local_3c = puVar8 + 4;
                    puVar14 = local_30 + 4;
                  }
                  if (puVar14 != (undefined4 *)0x0) {
                    *puVar14 = *local_3c;
                    FUN_002a50f0(puVar14 + 1,local_3c + 1);
                  }
                  local_3c = local_3c + 2;
                  puVar14 = puVar14 + 2;
                }
                if (puVar14 != (undefined4 *)0x0) {
                  *puVar14 = *local_3c;
                  FUN_002a50f0(puVar14 + 1,local_3c + 1);
                }
                local_3c = local_3c + 2;
                puVar14 = puVar14 + 2;
              }
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = *local_3c;
                FUN_002a50f0(puVar14 + 1,local_3c + 1);
              }
              local_3c = local_3c + 2;
              puVar14 = puVar14 + 2;
            }
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *local_3c;
              FUN_002a50f0(puVar14 + 1,local_3c + 1);
            }
            local_3c = local_3c + 2;
            puVar14 = puVar14 + 2;
          }
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = *local_3c;
            FUN_002a50f0(puVar14 + 1,local_3c + 1);
          }
          local_3c = local_3c + 2;
          puVar14 = puVar14 + 2;
        }
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = *local_3c;
          FUN_002a50f0(puVar14 + 1,local_3c + 1);
        }
        local_3c = local_3c + 2;
        puVar14 = puVar14 + 2;
        if (local_34 == local_3c) goto LAB_000c3bf3;
      }
      do {
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = *local_3c;
          FUN_002a50f0(puVar14 + 1,local_3c + 1);
        }
        if (puVar14 + 2 != (undefined4 *)0x0) {
          puVar14[2] = local_3c[2];
          FUN_002a50f0(puVar14 + 3,local_3c + 3);
        }
        if (puVar14 != (undefined4 *)0xfffffff0) {
          puVar14[4] = local_3c[4];
          FUN_002a50f0(puVar14 + 5,local_3c + 5);
        }
        if (puVar14 != (undefined4 *)0xffffffe8) {
          puVar14[6] = local_3c[6];
          FUN_002a50f0(puVar14 + 7,local_3c + 7);
        }
        if (puVar14 != (undefined4 *)0xffffffe0) {
          puVar14[8] = local_3c[8];
          FUN_002a50f0(puVar14 + 9,local_3c + 9);
        }
        if (puVar14 != (undefined4 *)0xffffffd8) {
          puVar14[10] = local_3c[10];
          FUN_002a50f0(puVar14 + 0xb,local_3c + 0xb);
        }
        if (puVar14 != (undefined4 *)0xffffffd0) {
          puVar14[0xc] = local_3c[0xc];
          FUN_002a50f0(puVar14 + 0xd,local_3c + 0xd);
        }
        if (puVar14 != (undefined4 *)0xffffffc8) {
          puVar14[0xe] = local_3c[0xe];
          FUN_002a50f0(puVar14 + 0xf,local_3c + 0xf);
        }
        local_3c = local_3c + 0x10;
        puVar14 = puVar14 + 0x10;
      } while (local_34 != local_3c);
    }
  }
LAB_000c3bf3:
  pvVar4 = *(void **)this;
  pvVar15 = *(void **)(this + 4);
  if (pvVar15 != pvVar4) {
    puVar14 = (undefined4 *)(*(int *)((int)pvVar4 + 4) + -0xc);
    uVar10 = (uint)((int)pvVar15 + (-8 - (int)pvVar4)) >> 3 & 7;
    if (puVar14 != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(*(int *)((int)pvVar4 + 4) + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30(puVar14,local_1d);
      }
    }
    pvVar9 = (void *)((int)pvVar4 + 8);
    if (pvVar15 != pvVar9) {
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    puVar14 = (undefined4 *)(*(int *)((int)pvVar4 + 0xc) + -0xc);
                    if (puVar14 != &DAT_0034a938) {
                      LOCK();
                      piVar1 = (int *)(*(int *)((int)pvVar4 + 0xc) + -4);
                      iVar2 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar2 < 1) {
                        FUN_002a3b30(puVar14,local_1d);
                      }
                    }
                    pvVar9 = (void *)((int)pvVar4 + 0x10);
                  }
                  puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                  if (puVar14 != &DAT_0034a938) {
                    LOCK();
                    piVar1 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                    iVar2 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      FUN_002a3b30(puVar14,local_1d);
                    }
                  }
                  pvVar9 = (void *)((int)pvVar9 + 8);
                }
                puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
                if (puVar14 != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                  iVar2 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_002a3b30(puVar14,local_1d);
                  }
                }
                pvVar9 = (void *)((int)pvVar9 + 8);
              }
              puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
              if (puVar14 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
                iVar2 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_002a3b30(puVar14,local_1d);
                }
              }
              pvVar9 = (void *)((int)pvVar9 + 8);
            }
            puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
            if (puVar14 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
              iVar2 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_002a3b30(puVar14,local_1d);
              }
            }
            pvVar9 = (void *)((int)pvVar9 + 8);
          }
          puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
          if (puVar14 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar14,local_1d);
            }
          }
          pvVar9 = (void *)((int)pvVar9 + 8);
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        pvVar9 = (void *)((int)pvVar9 + 8);
        if (pvVar15 == pvVar9) goto LAB_000c3d51;
      }
      do {
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 4) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 4) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 0xc) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 0xc) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 0x14) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 0x14) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 0x1c) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 0x1c) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 0x24) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 0x24) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 0x2c) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 0x2c) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 0x34) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 0x34) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        puVar14 = (undefined4 *)(*(int *)((int)pvVar9 + 0x3c) + -0xc);
        if (puVar14 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*(int *)((int)pvVar9 + 0x3c) + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar14,local_1d);
          }
        }
        pvVar9 = (void *)((int)pvVar9 + 0x40);
      } while (pvVar15 != pvVar9);
    }
LAB_000c3d51:
    pvVar15 = *(void **)this;
  }
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  puVar14 = local_30 + uVar3 * 2;
  *(undefined4 **)this = local_30;
  *(undefined4 **)(this + 8) = puVar14;
LAB_000c353d:
  *(undefined4 **)(this + 4) = puVar14;
  return this;
}



/* 0x000b43a0 StoreItem::StoreItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* StoreItem::StoreItem(StoreItem const&) */

void __thiscall StoreItem::StoreItem(StoreItem *this,StoreItem *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  StoreItem *pSVar4;
  StoreItem *pSVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  StoreItem *pSVar9;
  undefined4 *puVar10;
  StoreItem *this_00;
  uint uVar11;
  undefined4 *puVar12;
  StoreItem *local_34;
  undefined4 *local_30;
  
  FUN_002a50f0(this,param_1);
                    /* try { // try from 000c43dc to 000c43e0 has its CatchHandler @ 000c4a21 */
  FUN_002a50f0(this + 4,param_1 + 4);
                    /* try { // try from 000c43f6 to 000c43fa has its CatchHandler @ 000c4b4a */
  FUN_002a50f0(this + 8,param_1 + 8);
                    /* try { // try from 000c4410 to 000c4414 has its CatchHandler @ 000c4d0f */
  FUN_002a50f0(this + 0xc,param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
                    /* try { // try from 000c4440 to 000c4444 has its CatchHandler @ 000c4d13 */
  FUN_002a50f0(this + 0x18,param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = uVar1;
  iVar2 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  uVar8 = 0;
  local_34 = (StoreItem *)0x0;
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  uVar11 = iVar2 - iVar3 >> 6;
  *(undefined4 *)(this + 0x30) = 0;
  if (uVar11 != 0) {
    if (0x3ffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c4b6f to 000c4b73 has its CatchHandler @ 000c4d2a */
      FUN_002a18f0();
    }
    uVar8 = uVar11 << 6;
                    /* try { // try from 000c49dc to 000c49e0 has its CatchHandler @ 000c4d2a */
    local_34 = operator_new(uVar8);
  }
  *(StoreItem **)(this + 0x30) = local_34 + uVar8;
  *(StoreItem **)(this + 0x28) = local_34;
  *(StoreItem **)(this + 0x2c) = local_34;
  pSVar4 = *(StoreItem **)(param_1 + 0x2c);
  pSVar5 = *(StoreItem **)(param_1 + 0x28);
  if (pSVar4 == pSVar5) {
    this_00 = local_34;
  }
  else {
    uVar8 = (uint)(pSVar4 + (-0x40 - (int)pSVar5)) >> 6 & 7;
    if (local_34 != (StoreItem *)0x0) {
                    /* try { // try from 000c44e8 to 000c4698 has its CatchHandler @ 000c4b74 */
      StoreItem(local_34,pSVar5);
    }
    pSVar9 = pSVar5 + 0x40;
    this_00 = local_34 + 0x40;
    if (pSVar4 != pSVar9) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    if (this_00 != (StoreItem *)0x0) {
                      StoreItem(this_00,pSVar9);
                    }
                    this_00 = local_34 + 0x80;
                    pSVar9 = pSVar5 + 0x80;
                  }
                  if (this_00 != (StoreItem *)0x0) {
                    StoreItem(this_00,pSVar9);
                  }
                  this_00 = this_00 + 0x40;
                  pSVar9 = pSVar9 + 0x40;
                }
                if (this_00 != (StoreItem *)0x0) {
                  StoreItem(this_00,pSVar9);
                }
                this_00 = this_00 + 0x40;
                pSVar9 = pSVar9 + 0x40;
              }
              if (this_00 != (StoreItem *)0x0) {
                StoreItem(this_00,pSVar9);
              }
              this_00 = this_00 + 0x40;
              pSVar9 = pSVar9 + 0x40;
            }
            if (this_00 != (StoreItem *)0x0) {
              StoreItem(this_00,pSVar9);
            }
            this_00 = this_00 + 0x40;
            pSVar9 = pSVar9 + 0x40;
          }
          if (this_00 != (StoreItem *)0x0) {
            StoreItem(this_00,pSVar9);
          }
          this_00 = this_00 + 0x40;
          pSVar9 = pSVar9 + 0x40;
        }
        if (this_00 != (StoreItem *)0x0) {
          StoreItem(this_00,pSVar9);
        }
        pSVar9 = pSVar9 + 0x40;
        this_00 = this_00 + 0x40;
        if (pSVar4 == pSVar9) goto LAB_000c46af;
      }
      do {
        if (this_00 != (StoreItem *)0x0) {
          StoreItem(this_00,pSVar9);
        }
        if (this_00 + 0x40 != (StoreItem *)0x0) {
          StoreItem(this_00 + 0x40,pSVar9 + 0x40);
        }
        if (this_00 + 0x80 != (StoreItem *)0x0) {
          StoreItem(this_00 + 0x80,pSVar9 + 0x80);
        }
        if (this_00 + 0xc0 != (StoreItem *)0x0) {
          StoreItem(this_00 + 0xc0,pSVar9 + 0xc0);
        }
        if (this_00 + 0x100 != (StoreItem *)0x0) {
          StoreItem(this_00 + 0x100,pSVar9 + 0x100);
        }
        if (this_00 + 0x140 != (StoreItem *)0x0) {
          StoreItem(this_00 + 0x140,pSVar9 + 0x140);
        }
        if (this_00 + 0x180 != (StoreItem *)0x0) {
          StoreItem(this_00 + 0x180,pSVar9 + 0x180);
        }
        if (this_00 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem(this_00 + 0x1c0,pSVar9 + 0x1c0);
        }
        pSVar9 = pSVar9 + 0x200;
        this_00 = this_00 + 0x200;
      } while (pSVar4 != pSVar9);
    }
  }
LAB_000c46af:
  *(StoreItem **)(this + 0x2c) = this_00;
  iVar2 = *(int *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  uVar8 = iVar2 - iVar3 >> 3;
  *(undefined4 *)(this + 0x3c) = 0;
  if (uVar8 == 0) {
    local_30 = (undefined4 *)0x0;
    uVar8 = 0;
  }
  else {
    if (0x1fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c4d31 to 000c4d35 has its CatchHandler @ 000c4d17 */
      FUN_002a18f0();
    }
    uVar8 = uVar8 << 3;
                    /* try { // try from 000c4a02 to 000c4a06 has its CatchHandler @ 000c4d17 */
    local_30 = operator_new(uVar8);
  }
  *(undefined4 **)(this + 0x34) = local_30;
  *(undefined4 **)(this + 0x38) = local_30;
  *(uint *)(this + 0x3c) = uVar8 + (int)local_30;
  puVar6 = *(undefined4 **)(param_1 + 0x38);
  puVar7 = *(undefined4 **)(param_1 + 0x34);
  if (puVar6 == puVar7) {
    puVar10 = local_30;
  }
  else {
    uVar8 = (uint)((int)puVar6 + (-8 - (int)puVar7)) >> 3 & 7;
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *puVar7;
                    /* try { // try from 000c4743 to 000c49a0 has its CatchHandler @ 000c4a44 */
      FUN_002a50f0(local_30 + 1,puVar7 + 1);
    }
    puVar12 = puVar7 + 2;
    puVar10 = local_30 + 2;
    if (puVar6 != puVar12) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    if (puVar10 != (undefined4 *)0x0) {
                      *puVar10 = *puVar12;
                      FUN_002a50f0(local_30 + 3,puVar7 + 3);
                    }
                    puVar10 = local_30 + 4;
                    puVar12 = puVar7 + 4;
                  }
                  if (puVar10 != (undefined4 *)0x0) {
                    *puVar10 = *puVar12;
                    FUN_002a50f0(puVar10 + 1,puVar12 + 1);
                  }
                  puVar10 = puVar10 + 2;
                  puVar12 = puVar12 + 2;
                }
                if (puVar10 != (undefined4 *)0x0) {
                  *puVar10 = *puVar12;
                  FUN_002a50f0(puVar10 + 1,puVar12 + 1);
                }
                puVar10 = puVar10 + 2;
                puVar12 = puVar12 + 2;
              }
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = *puVar12;
                FUN_002a50f0(puVar10 + 1,puVar12 + 1);
              }
              puVar10 = puVar10 + 2;
              puVar12 = puVar12 + 2;
            }
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = *puVar12;
              FUN_002a50f0(puVar10 + 1,puVar12 + 1);
            }
            puVar10 = puVar10 + 2;
            puVar12 = puVar12 + 2;
          }
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = *puVar12;
            FUN_002a50f0(puVar10 + 1,puVar12 + 1);
          }
          puVar10 = puVar10 + 2;
          puVar12 = puVar12 + 2;
        }
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar12;
          FUN_002a50f0(puVar10 + 1,puVar12 + 1);
        }
        puVar12 = puVar12 + 2;
        puVar10 = puVar10 + 2;
        if (puVar6 == puVar12) goto LAB_000c49b5;
      }
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar12;
          FUN_002a50f0(puVar10 + 1,puVar12 + 1);
        }
        if (puVar10 + 2 != (undefined4 *)0x0) {
          puVar10[2] = puVar12[2];
          FUN_002a50f0(puVar10 + 3,puVar12 + 3);
        }
        if (puVar10 != (undefined4 *)0xfffffff0) {
          puVar10[4] = puVar12[4];
          FUN_002a50f0(puVar10 + 5,puVar12 + 5);
        }
        if (puVar10 != (undefined4 *)0xffffffe8) {
          puVar10[6] = puVar12[6];
          FUN_002a50f0(puVar10 + 7,puVar12 + 7);
        }
        if (puVar10 != (undefined4 *)0xffffffe0) {
          puVar10[8] = puVar12[8];
          FUN_002a50f0(puVar10 + 9,puVar12 + 9);
        }
        if (puVar10 != (undefined4 *)0xffffffd8) {
          puVar10[10] = puVar12[10];
          FUN_002a50f0(puVar10 + 0xb,puVar12 + 0xb);
        }
        if (puVar10 != (undefined4 *)0xffffffd0) {
          puVar10[0xc] = puVar12[0xc];
          FUN_002a50f0(puVar10 + 0xd,puVar12 + 0xd);
        }
        if (puVar10 != (undefined4 *)0xffffffc8) {
          puVar10[0xe] = puVar12[0xe];
          FUN_002a50f0(puVar10 + 0xf,puVar12 + 0xf);
        }
        puVar10 = puVar10 + 0x10;
        puVar12 = puVar12 + 0x10;
      } while (puVar6 != puVar12);
    }
  }
LAB_000c49b5:
  *(undefined4 **)(this + 0x38) = puVar10;
  return;
}



/* 0x000b4d60 std::vector<StoreItem,std::allocator<StoreItem>>::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<StoreItem, std::allocator<StoreItem>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<StoreItem, std::allocator<StoreItem> > const&) */

vector<StoreItem,std::allocator<StoreItem>> * __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::operator=
          (vector<StoreItem,std::allocator<StoreItem>> *this,vector *param_1)

{
  vector *pvVar1;
  vector<StorePlatform,std::allocator<StorePlatform>> *pvVar2;
  uint uVar3;
  StoreItem *pSVar4;
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  uint uVar7;
  StoreItem *pSVar8;
  int iVar9;
  StoreItem *local_28;
  StoreItem *local_24;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pSVar8 = *(StoreItem **)(param_1 + 4);
  pSVar5 = *(StoreItem **)param_1;
  pSVar4 = *(StoreItem **)this;
  uVar3 = (int)pSVar8 - (int)pSVar5 >> 6;
  if (uVar3 <= (uint)(*(int *)(this + 8) - (int)pSVar4 >> 6)) {
    local_24 = *(StoreItem **)(this + 4);
    uVar7 = (int)local_24 - (int)pSVar4 >> 6;
    if (uVar7 < uVar3) {
      iVar9 = uVar7 * 0x40;
      pSVar6 = pSVar5 + iVar9;
      iVar9 = iVar9 >> 6;
      if (iVar9 < 1) {
        local_28 = pSVar8;
      }
      else {
        do {
          FUN_002a5160(pSVar4,pSVar5);
          FUN_002a5160(pSVar4 + 4,pSVar5 + 4);
          FUN_002a5160(pSVar4 + 8,pSVar5 + 8);
          FUN_002a5160(pSVar4 + 0xc,pSVar5 + 0xc);
          *(undefined4 *)(pSVar4 + 0x10) = *(undefined4 *)(pSVar5 + 0x10);
          *(undefined4 *)(pSVar4 + 0x14) = *(undefined4 *)(pSVar5 + 0x14);
          FUN_002a5160(pSVar4 + 0x18,pSVar5 + 0x18);
          *(undefined4 *)(pSVar4 + 0x1c) = *(undefined4 *)(pSVar5 + 0x1c);
          *(undefined4 *)(pSVar4 + 0x20) = *(undefined4 *)(pSVar5 + 0x20);
          *(undefined4 *)(pSVar4 + 0x24) = *(undefined4 *)(pSVar5 + 0x24);
          operator=((vector<StoreItem,std::allocator<StoreItem>> *)(pSVar4 + 0x28),
                    (vector *)(pSVar5 + 0x28));
          pvVar1 = (vector *)(pSVar5 + 0x34);
          pvVar2 = (vector<StorePlatform,std::allocator<StorePlatform>> *)(pSVar4 + 0x34);
          pSVar5 = pSVar5 + 0x40;
          pSVar4 = pSVar4 + 0x40;
          vector<StorePlatform,std::allocator<StorePlatform>>::operator=(pvVar2,pvVar1);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        local_24 = *(StoreItem **)(this + 4);
        pSVar4 = *(StoreItem **)this;
        pSVar6 = (StoreItem *)(((int)local_24 - (int)pSVar4 & 0xffffffc0U) + *(int *)param_1);
        local_28 = *(StoreItem **)(param_1 + 4);
      }
      if (local_28 == pSVar6) {
        pSVar4 = pSVar4 + uVar3 * 0x40;
        goto LAB_000c52d0;
      }
      uVar7 = (uint)(local_28 + (-0x40 - (int)pSVar6)) >> 6 & 7;
      if (local_24 != (StoreItem *)0x0) {
                    /* try { // try from 000c50fe to 000c52ac has its CatchHandler @ 000c568e */
        StoreItem::StoreItem(local_24,pSVar6);
      }
      pSVar5 = pSVar6 + 0x40;
      pSVar8 = local_24 + 0x40;
      if (local_28 != pSVar5) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      if (pSVar8 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar8,pSVar5);
                      }
                      pSVar5 = pSVar6 + 0x80;
                      pSVar8 = local_24 + 0x80;
                    }
                    if (pSVar8 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar8,pSVar5);
                    }
                    pSVar5 = pSVar5 + 0x40;
                    pSVar8 = pSVar8 + 0x40;
                  }
                  if (pSVar8 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar8,pSVar5);
                  }
                  pSVar5 = pSVar5 + 0x40;
                  pSVar8 = pSVar8 + 0x40;
                }
                if (pSVar8 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar8,pSVar5);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar8 = pSVar8 + 0x40;
              }
              if (pSVar8 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar8,pSVar5);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar8 = pSVar8 + 0x40;
            }
            if (pSVar8 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar8,pSVar5);
            }
            pSVar5 = pSVar5 + 0x40;
            pSVar8 = pSVar8 + 0x40;
          }
          if (pSVar8 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8,pSVar5);
          }
          pSVar5 = pSVar5 + 0x40;
          pSVar8 = pSVar8 + 0x40;
          if (local_28 == pSVar5) goto LAB_000c52c3;
        }
        do {
          if (pSVar8 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8,pSVar5);
          }
          if (pSVar8 + 0x40 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8 + 0x40,pSVar5 + 0x40);
          }
          if (pSVar8 + 0x80 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8 + 0x80,pSVar5 + 0x80);
          }
          if (pSVar8 + 0xc0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8 + 0xc0,pSVar5 + 0xc0);
          }
          if (pSVar8 + 0x100 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8 + 0x100,pSVar5 + 0x100);
          }
          if (pSVar8 + 0x140 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8 + 0x140,pSVar5 + 0x140);
          }
          if (pSVar8 + 0x180 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8 + 0x180,pSVar5 + 0x180);
          }
          if (pSVar8 + 0x1c0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar8 + 0x1c0,pSVar5 + 0x1c0);
          }
          pSVar5 = pSVar5 + 0x200;
          pSVar8 = pSVar8 + 0x200;
        } while (local_28 != pSVar5);
      }
    }
    else {
      local_28 = pSVar4;
      if (0 < (int)uVar3) {
        uVar7 = uVar3;
        pSVar8 = pSVar4;
        do {
          FUN_002a5160(pSVar8,pSVar5);
          FUN_002a5160(pSVar8 + 4,pSVar5 + 4);
          FUN_002a5160(pSVar8 + 8,pSVar5 + 8);
          FUN_002a5160(pSVar8 + 0xc,pSVar5 + 0xc);
          *(undefined4 *)(pSVar8 + 0x10) = *(undefined4 *)(pSVar5 + 0x10);
          *(undefined4 *)(pSVar8 + 0x14) = *(undefined4 *)(pSVar5 + 0x14);
          FUN_002a5160(pSVar8 + 0x18,pSVar5 + 0x18);
          *(undefined4 *)(pSVar8 + 0x1c) = *(undefined4 *)(pSVar5 + 0x1c);
          *(undefined4 *)(pSVar8 + 0x20) = *(undefined4 *)(pSVar5 + 0x20);
          *(undefined4 *)(pSVar8 + 0x24) = *(undefined4 *)(pSVar5 + 0x24);
          operator=((vector<StoreItem,std::allocator<StoreItem>> *)(pSVar8 + 0x28),
                    (vector *)(pSVar5 + 0x28));
          pvVar1 = (vector *)(pSVar5 + 0x34);
          pvVar2 = (vector<StorePlatform,std::allocator<StorePlatform>> *)(pSVar8 + 0x34);
          pSVar5 = pSVar5 + 0x40;
          pSVar8 = pSVar8 + 0x40;
          vector<StorePlatform,std::allocator<StorePlatform>>::operator=(pvVar2,pvVar1);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        local_28 = pSVar4 + uVar3 * 0x40;
      }
      if (local_24 != local_28) {
        pSVar8 = local_28 + 0x40;
        uVar7 = (uint)(local_24 + (-0x40 - (int)local_28)) >> 6 & 7;
        StoreItem::~StoreItem(local_28);
        if (local_24 != pSVar8) {
          pSVar5 = pSVar8;
          if (uVar7 != 0) {
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                if (uVar7 != 3) {
                  if (uVar7 != 4) {
                    if (uVar7 != 5) {
                      if (uVar7 != 6) {
                        StoreItem::~StoreItem(pSVar8);
                        pSVar5 = local_28 + 0x80;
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
            if (local_24 == pSVar5) goto LAB_000c4fbc;
          }
          do {
            StoreItem::~StoreItem(pSVar5);
            StoreItem::~StoreItem(pSVar5 + 0x40);
            pSVar8 = pSVar5 + 0x1c0;
            StoreItem::~StoreItem(pSVar5 + 0x80);
            StoreItem::~StoreItem(pSVar5 + 0xc0);
            StoreItem::~StoreItem(pSVar5 + 0x100);
            StoreItem::~StoreItem(pSVar5 + 0x140);
            pSVar4 = pSVar5 + 0x180;
            pSVar5 = pSVar5 + 0x200;
            StoreItem::~StoreItem(pSVar4);
            StoreItem::~StoreItem(pSVar8);
          } while (local_24 != pSVar5);
        }
LAB_000c4fbc:
        *(uint *)(this + 4) = uVar3 * 0x40 + *(int *)this;
        return this;
      }
    }
LAB_000c52c3:
    pSVar4 = (StoreItem *)(uVar3 * 0x40 + *(int *)this);
    goto LAB_000c52d0;
  }
  if (uVar3 == 0) {
    local_28 = (StoreItem *)0x0;
  }
  else {
    if (0x3ffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_002a18f0();
    }
    local_28 = operator_new(uVar3 << 6);
  }
  if (pSVar5 != pSVar8) {
    uVar7 = (uint)(pSVar8 + (-0x40 - (int)pSVar5)) >> 6 & 7;
    if (local_28 != (StoreItem *)0x0) {
                    /* try { // try from 000c533f to 000c54ec has its CatchHandler @ 000c56b4 */
      StoreItem::StoreItem(local_28,pSVar5);
    }
    pSVar6 = pSVar5 + 0x40;
    pSVar4 = local_28 + 0x40;
    if (pSVar8 != pSVar6) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar6);
                    }
                    pSVar6 = pSVar5 + 0x80;
                    pSVar4 = local_28 + 0x80;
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
        if (pSVar8 == pSVar6) goto LAB_000c5503;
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
      } while (pSVar8 != pSVar6);
    }
  }
LAB_000c5503:
  pSVar8 = *(StoreItem **)(this + 4);
  pSVar5 = *(StoreItem **)this;
  if (pSVar8 != pSVar5) {
    StoreItem::~StoreItem(pSVar5);
    uVar7 = (uint)(pSVar8 + (-0x40 - (int)pSVar5)) >> 6 & 7;
    pSVar4 = pSVar5 + 0x40;
    if (pSVar8 != pSVar4) {
      pSVar6 = pSVar4;
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    StoreItem::~StoreItem(pSVar4);
                    pSVar6 = pSVar5 + 0x80;
                  }
                  pSVar4 = pSVar6 + 0x40;
                  StoreItem::~StoreItem(pSVar6);
                }
                pSVar6 = pSVar4 + 0x40;
                StoreItem::~StoreItem(pSVar4);
              }
              pSVar4 = pSVar6 + 0x40;
              StoreItem::~StoreItem(pSVar6);
            }
            pSVar6 = pSVar4 + 0x40;
            StoreItem::~StoreItem(pSVar4);
          }
          pSVar4 = pSVar6 + 0x40;
          StoreItem::~StoreItem(pSVar6);
        }
        pSVar6 = pSVar4 + 0x40;
        StoreItem::~StoreItem(pSVar4);
        if (pSVar8 == pSVar6) goto LAB_000c562b;
      }
      do {
        StoreItem::~StoreItem(pSVar6);
        StoreItem::~StoreItem(pSVar6 + 0x40);
        StoreItem::~StoreItem(pSVar6 + 0x80);
        StoreItem::~StoreItem(pSVar6 + 0xc0);
        StoreItem::~StoreItem(pSVar6 + 0x100);
        StoreItem::~StoreItem(pSVar6 + 0x140);
        StoreItem::~StoreItem(pSVar6 + 0x180);
        pSVar5 = pSVar6 + 0x1c0;
        pSVar6 = pSVar6 + 0x200;
        StoreItem::~StoreItem(pSVar5);
      } while (pSVar8 != pSVar6);
    }
LAB_000c562b:
    pSVar8 = *(StoreItem **)this;
  }
  if (pSVar8 != (StoreItem *)0x0) {
    operator_delete(pSVar8);
  }
  pSVar4 = local_28 + uVar3 * 0x40;
  *(StoreItem **)this = local_28;
  *(StoreItem **)(this + 8) = pSVar4;
LAB_000c52d0:
  *(StoreItem **)(this + 4) = pSVar4;
  return this;
}



/* 0x000b5720 store::StoreInventory::getItemInternal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::getItemInternal(ItemGroup&, std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getItemInternal(StoreInventory *this,ItemGroup *param_1,string *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  void *__s2;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_28;
  uint local_20;
  
  local_20 = 0;
  iVar4 = *(int *)(param_1 + 0x14);
  if ((uint)(*(int *)(param_1 + 0x18) - iVar4) >> 6 != 0) {
    do {
      puVar7 = (undefined4 *)(local_20 * 0x40 + iVar4);
      __s2 = *(void **)param_2;
      uVar1 = *(uint *)((int)*puVar7 + -0xc);
      local_28 = *(uint *)((int)__s2 + -0xc);
      uVar5 = local_28;
      if (uVar1 < local_28) {
        uVar5 = uVar1;
      }
      iVar4 = memcmp((void *)*puVar7,__s2,uVar5);
      if ((iVar4 == 0) && (uVar1 == local_28)) {
        return puVar7;
      }
      puVar6 = (undefined4 *)puVar7[10];
      if ((undefined4 *)puVar7[0xb] != puVar6) {
        while( true ) {
          uVar1 = *(uint *)((int)*puVar6 + -0xc);
          uVar5 = local_28;
          if (uVar1 < local_28) {
            uVar5 = uVar1;
          }
          iVar4 = memcmp((void *)*puVar6,__s2,uVar5);
          if ((iVar4 == 0) && (uVar1 == local_28)) {
            return puVar6;
          }
          FUN_002a5160(puVar7,puVar6);
          FUN_002a5160(puVar7 + 1,puVar6 + 1);
          FUN_002a5160(puVar7 + 2,puVar6 + 2);
          FUN_002a5160(puVar7 + 3,puVar6 + 3);
          uVar2 = puVar6[5];
          puVar7[4] = puVar6[4];
          puVar7[5] = uVar2;
          FUN_002a5160(puVar7 + 6,puVar6 + 6);
          uVar2 = puVar6[8];
          uVar3 = puVar6[9];
          puVar7[7] = puVar6[7];
          puVar7[8] = uVar2;
          puVar7[9] = uVar3;
          std::vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(puVar7 + 10),
                     (vector *)(puVar6 + 10));
          std::vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                    ((vector<StorePlatform,std::allocator<StorePlatform>> *)(puVar7 + 0xd),
                     (vector *)(puVar6 + 0xd));
          puVar6 = (undefined4 *)puVar7[10];
          if ((undefined4 *)puVar7[0xb] == puVar6) break;
          __s2 = *(void **)param_2;
          local_28 = *(uint *)((int)__s2 + -0xc);
        }
      }
      local_20 = local_20 + 1;
      iVar4 = *(int *)(param_1 + 0x14);
    } while (local_20 < (uint)(*(int *)(param_1 + 0x18) - iVar4 >> 6));
  }
  return (undefined4 *)0x0;
}



/* 0x000b58d0 store::StoreInventory::GetItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000b5920 std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<StoreItem, std::allocator<StoreItem>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<StoreItem*, std::vector<StoreItem,
   std::allocator<StoreItem> > >, StoreItem const&) */

void __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux
          (vector<StoreItem,std::allocator<StoreItem>> *this,StoreItem *param_2,StoreItem *param_3)

{
  int iVar1;
  StoreItem *pSVar2;
  int iVar3;
  StoreItem *pSVar4;
  StoreItem *pSVar5;
  uint uVar6;
  StoreItem *pSVar7;
  StoreItem *local_6c;
  uint local_64;
  StoreItem local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  vector local_34 [12];
  vector local_28 [20];
  undefined4 uStack_14;
  
  uStack_14 = 0xc5929;
  pSVar4 = *(StoreItem **)(this + 4);
  if (pSVar4 != *(StoreItem **)(this + 8)) {
    iVar1 = 0;
    if (pSVar4 != (StoreItem *)0x0) {
      StoreItem::StoreItem(pSVar4,pSVar4 + -0x40);
      iVar1 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar1 + 0x40;
    StoreItem::StoreItem(local_5c,param_3);
    iVar1 = (*(int *)(this + 4) + -0x80) - (int)param_2 >> 6;
    if (0 < iVar1) {
      iVar3 = *(int *)(this + 4) + -0x40;
      do {
                    /* try { // try from 000c59cf to 000c5b40 has its CatchHandler @ 000c652b */
        FUN_002a5160(iVar3 + -0x40,iVar3 + -0x80);
        FUN_002a5160(iVar3 + -0x3c,iVar3 + -0x7c);
        FUN_002a5160(iVar3 + -0x38,iVar3 + -0x78);
        FUN_002a5160(iVar3 + -0x34,iVar3 + -0x74);
        *(undefined4 *)(iVar3 + -0x30) = *(undefined4 *)(iVar3 + -0x70);
        *(undefined4 *)(iVar3 + -0x2c) = *(undefined4 *)(iVar3 + -0x6c);
        FUN_002a5160(iVar3 + -0x28,iVar3 + -0x68);
        *(undefined4 *)(iVar3 + -0x24) = *(undefined4 *)(iVar3 + -100);
        *(undefined4 *)(iVar3 + -0x20) = *(undefined4 *)(iVar3 + -0x60);
        *(undefined4 *)(iVar3 + -0x1c) = *(undefined4 *)(iVar3 + -0x5c);
        operator=((vector<StoreItem,std::allocator<StoreItem>> *)(iVar3 + -0x18),
                  (vector *)(iVar3 + -0x58));
        vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                  ((vector<StorePlatform,std::allocator<StorePlatform>> *)(iVar3 + -0xc),
                   (vector *)(iVar3 + -0x4c));
        iVar1 = iVar1 + -1;
        iVar3 = iVar3 + -0x40;
      } while (iVar1 != 0);
    }
    FUN_002a5160(param_2,local_5c);
    FUN_002a5160(param_2 + 4,local_58);
    FUN_002a5160(param_2 + 8,local_54);
    FUN_002a5160(param_2 + 0xc,local_50);
    *(undefined4 *)(param_2 + 0x10) = local_4c;
    *(undefined4 *)(param_2 + 0x14) = local_48;
    FUN_002a5160(param_2 + 0x18,local_44);
    *(undefined4 *)(param_2 + 0x1c) = local_40;
    *(undefined4 *)(param_2 + 0x20) = local_3c;
    *(undefined4 *)(param_2 + 0x24) = local_38;
    operator=((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x28),local_34);
    vector<StorePlatform,std::allocator<StorePlatform>>::operator=
              ((vector<StorePlatform,std::allocator<StorePlatform>> *)(param_2 + 0x34),local_28);
    StoreItem::~StoreItem(local_5c);
    return;
  }
  iVar1 = *(int *)this;
  uVar6 = (int)pSVar4 - iVar1 >> 6;
  if (uVar6 == 0) {
    local_64 = 1;
    iVar1 = (int)param_2 - iVar1 >> 6;
LAB_000c5b7b:
    uVar6 = local_64 << 6;
LAB_000c5b84:
    local_6c = operator_new(uVar6);
  }
  else {
    local_64 = uVar6 * 2;
    iVar1 = (int)param_2 - iVar1 >> 6;
    if ((local_64 < uVar6) || (0x3ffffff < local_64)) {
      local_64 = 0x3ffffff;
      uVar6 = 0xffffffc0;
      goto LAB_000c5b84;
    }
    if (local_64 != 0) goto LAB_000c5b7b;
    local_64 = 0;
    local_6c = (StoreItem *)0x0;
  }
  if (local_6c + iVar1 * 0x40 != (StoreItem *)0x0) {
                    /* try { // try from 000c5baf to 000c5bb3 has its CatchHandler @ 000c63fa */
    StoreItem::StoreItem(local_6c + iVar1 * 0x40,param_3);
  }
  pSVar5 = *(StoreItem **)this;
  pSVar4 = local_6c;
  if (param_2 != pSVar5) {
    uVar6 = (uint)(param_2 + (-0x40 - (int)pSVar5)) >> 6 & 7;
    if (local_6c != (StoreItem *)0x0) {
                    /* try { // try from 000c5bf1 to 000c5d9e has its CatchHandler @ 000c640c */
      StoreItem::StoreItem(local_6c,pSVar5);
    }
    pSVar7 = pSVar5 + 0x40;
    pSVar4 = local_6c + 0x40;
    if (param_2 != pSVar7) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar7);
                    }
                    pSVar7 = pSVar5 + 0x80;
                    pSVar4 = local_6c + 0x80;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar7);
                  }
                  pSVar7 = pSVar7 + 0x40;
                  pSVar4 = pSVar4 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar7);
                }
                pSVar7 = pSVar7 + 0x40;
                pSVar4 = pSVar4 + 0x40;
              }
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar7);
              }
              pSVar7 = pSVar7 + 0x40;
              pSVar4 = pSVar4 + 0x40;
            }
            if (pSVar4 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4,pSVar7);
            }
            pSVar7 = pSVar7 + 0x40;
            pSVar4 = pSVar4 + 0x40;
          }
          if (pSVar4 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar4,pSVar7);
          }
          pSVar7 = pSVar7 + 0x40;
          pSVar4 = pSVar4 + 0x40;
        }
        if (pSVar4 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4,pSVar7);
        }
        pSVar7 = pSVar7 + 0x40;
        pSVar4 = pSVar4 + 0x40;
        if (param_2 == pSVar7) goto LAB_000c5db5;
      }
      do {
        if (pSVar4 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4,pSVar7);
        }
        if (pSVar4 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x40,pSVar7 + 0x40);
        }
        if (pSVar4 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x80,pSVar7 + 0x80);
        }
        if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0xc0,pSVar7 + 0xc0);
        }
        if (pSVar4 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x100,pSVar7 + 0x100);
        }
        if (pSVar4 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x140,pSVar7 + 0x140);
        }
        if (pSVar4 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x180,pSVar7 + 0x180);
        }
        if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar7 + 0x1c0);
        }
        pSVar7 = pSVar7 + 0x200;
        pSVar4 = pSVar4 + 0x200;
      } while (param_2 != pSVar7);
    }
  }
LAB_000c5db5:
  pSVar5 = pSVar4 + 0x40;
  pSVar7 = *(StoreItem **)(this + 4);
  if (param_2 != pSVar7) {
    uVar6 = (uint)(pSVar7 + (-0x40 - (int)param_2)) >> 6 & 7;
    if (pSVar5 != (StoreItem *)0x0) {
                    /* try { // try from 000c5dfd to 000c5fac has its CatchHandler @ 000c615d */
      StoreItem::StoreItem(pSVar5,param_2);
    }
    pSVar2 = param_2 + 0x40;
    pSVar5 = pSVar4 + 0x80;
    if (pSVar7 != pSVar2) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    if (pSVar5 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar5,pSVar2);
                    }
                    pSVar5 = pSVar4 + 0xc0;
                    pSVar2 = param_2 + 0x80;
                  }
                  if (pSVar5 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar5,pSVar2);
                  }
                  pSVar5 = pSVar5 + 0x40;
                  pSVar2 = pSVar2 + 0x40;
                }
                if (pSVar5 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar5,pSVar2);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar2 = pSVar2 + 0x40;
              }
              if (pSVar5 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar5,pSVar2);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar2 = pSVar2 + 0x40;
            }
            if (pSVar5 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar5,pSVar2);
            }
            pSVar5 = pSVar5 + 0x40;
            pSVar2 = pSVar2 + 0x40;
          }
          if (pSVar5 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar5,pSVar2);
          }
          pSVar5 = pSVar5 + 0x40;
          pSVar2 = pSVar2 + 0x40;
        }
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar2);
        }
        pSVar2 = pSVar2 + 0x40;
        pSVar5 = pSVar5 + 0x40;
        if (pSVar7 == pSVar2) goto LAB_000c5fc3;
      }
      do {
        if (pSVar5 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5,pSVar2);
        }
        if (pSVar5 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x40,pSVar2 + 0x40);
        }
        if (pSVar5 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x80,pSVar2 + 0x80);
        }
        if (pSVar5 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0xc0,pSVar2 + 0xc0);
        }
        if (pSVar5 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x100,pSVar2 + 0x100);
        }
        if (pSVar5 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x140,pSVar2 + 0x140);
        }
        if (pSVar5 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x180,pSVar2 + 0x180);
        }
        if (pSVar5 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar5 + 0x1c0,pSVar2 + 0x1c0);
        }
        pSVar2 = pSVar2 + 0x200;
        pSVar5 = pSVar5 + 0x200;
      } while (pSVar7 != pSVar2);
    }
LAB_000c5fc3:
    param_2 = *(StoreItem **)(this + 4);
  }
  pSVar4 = *(StoreItem **)this;
  if (pSVar4 == param_2) goto LAB_000c6106;
  uVar6 = (uint)(param_2 + (-0x40 - (int)pSVar4)) >> 6 & 7;
  StoreItem::~StoreItem(pSVar4);
  pSVar7 = pSVar4 + 0x40;
  if (pSVar7 != param_2) {
    pSVar2 = pSVar7;
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  StoreItem::~StoreItem(pSVar7);
                  pSVar2 = pSVar4 + 0x80;
                }
                pSVar7 = pSVar2 + 0x40;
                StoreItem::~StoreItem(pSVar2);
              }
              pSVar2 = pSVar7 + 0x40;
              StoreItem::~StoreItem(pSVar7);
            }
            pSVar7 = pSVar2 + 0x40;
            StoreItem::~StoreItem(pSVar2);
          }
          pSVar2 = pSVar7 + 0x40;
          StoreItem::~StoreItem(pSVar7);
        }
        pSVar7 = pSVar2 + 0x40;
        StoreItem::~StoreItem(pSVar2);
      }
      pSVar2 = pSVar7 + 0x40;
      StoreItem::~StoreItem(pSVar7);
      if (pSVar2 == param_2) goto LAB_000c60fd;
    }
    do {
      StoreItem::~StoreItem(pSVar2);
      StoreItem::~StoreItem(pSVar2 + 0x40);
      StoreItem::~StoreItem(pSVar2 + 0x80);
      StoreItem::~StoreItem(pSVar2 + 0xc0);
      StoreItem::~StoreItem(pSVar2 + 0x100);
      StoreItem::~StoreItem(pSVar2 + 0x140);
      StoreItem::~StoreItem(pSVar2 + 0x180);
      pSVar4 = pSVar2 + 0x1c0;
      pSVar2 = pSVar2 + 0x200;
      StoreItem::~StoreItem(pSVar4);
    } while (pSVar2 != param_2);
  }
LAB_000c60fd:
  param_2 = *(StoreItem **)this;
LAB_000c6106:
  if (param_2 != (StoreItem *)0x0) {
    operator_delete(param_2);
  }
  *(StoreItem **)(this + 4) = pSVar5;
  *(StoreItem **)this = local_6c;
  *(StoreItem **)(this + 8) = local_6c + local_64 * 0x40;
  return;
}



/* 0x000b6570 store::StoreInventory::AddItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::AddItem(StoreItem const&, std::string const&) */

void __thiscall
store::StoreInventory::AddItem(StoreInventory *this,StoreItem *param_1,string *param_2)

{
  StoreItem *this_00;
  ItemGroup *pIVar1;
  int iVar2;
  
  pIVar1 = (ItemGroup *)getGroupInternal(this,param_2);
  getItemInternal(this,pIVar1,(string *)param_1);
  this_00 = *(StoreItem **)(pIVar1 + 0x18);
  if (this_00 == *(StoreItem **)(pIVar1 + 0x1c)) {
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_insert_aux
              ((vector<StoreItem,std::allocator<StoreItem>> *)(pIVar1 + 0x14),this_00,param_1);
  }
  else {
    iVar2 = 0;
    if (this_00 != (StoreItem *)0x0) {
      StoreItem::StoreItem(this_00,param_1);
      iVar2 = *(int *)(pIVar1 + 0x18);
    }
    *(int *)(pIVar1 + 0x18) = iVar2 + 0x40;
  }
  return;
}



/* 0x000b6600 std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<ItemGroup, std::allocator<ItemGroup>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<ItemGroup*, std::vector<ItemGroup,
   std::allocator<ItemGroup> > >, ItemGroup const&) */

void __thiscall
std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux
          (vector<ItemGroup,std::allocator<ItemGroup>> *this,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  StoreItem *pSVar3;
  int iVar4;
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  uint uVar7;
  StoreItem *pSVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  StoreItem *local_7c;
  StoreItem *local_78;
  StoreItem *local_74;
  StoreItem *local_70;
  StoreItem *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  void *local_58;
  uint local_50;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  StoreItem *local_28;
  StoreItem *local_24;
  StoreItem *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc6609;
  iVar4 = *(int *)(this + 4);
  if (iVar4 != *(int *)(this + 8)) {
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_002a50f0(iVar4,iVar4 + -0x20);
                    /* try { // try from 000c6666 to 000c666a has its CatchHandler @ 000c8c85 */
      FUN_002a50f0(iVar4 + 4,iVar4 + -0x1c);
                    /* try { // try from 000c667c to 000c6680 has its CatchHandler @ 000c8c7c */
      FUN_002a50f0(iVar4 + 8,iVar4 + -0x18);
                    /* try { // try from 000c6692 to 000c6696 has its CatchHandler @ 000c8c75 */
      FUN_002a50f0(iVar4 + 0xc,iVar4 + -0x14);
                    /* try { // try from 000c66a8 to 000c66ac has its CatchHandler @ 000c8c67 */
      FUN_002a50f0(iVar4 + 0x10,iVar4 + -0x10);
      pSVar6 = *(StoreItem **)(iVar4 + -0xc);
      local_7c = *(StoreItem **)(iVar4 + -8);
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      uVar7 = (int)local_7c - (int)pSVar6 >> 6;
      if (uVar7 == 0) {
        uVar7 = 0;
        local_74 = (StoreItem *)0x0;
      }
      else {
        if (0x3ffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c8c90 to 000c8c94 has its CatchHandler @ 000c8c95 */
          FUN_002a18f0();
        }
        uVar7 = uVar7 << 6;
                    /* try { // try from 000c7032 to 000c7036 has its CatchHandler @ 000c8c95 */
        local_74 = operator_new(uVar7);
        local_7c = *(StoreItem **)(iVar4 + -8);
        pSVar6 = *(StoreItem **)(iVar4 + -0xc);
      }
      *(StoreItem **)(iVar4 + 0x14) = local_74;
      *(StoreItem **)(iVar4 + 0x18) = local_74;
      *(StoreItem **)(iVar4 + 0x1c) = local_74 + uVar7;
      if (pSVar6 == local_7c) {
        pSVar8 = local_74;
      }
      else {
        uVar7 = (uint)(local_7c + (-0x40 - (int)pSVar6)) >> 6 & 7;
        if (local_74 != (StoreItem *)0x0) {
                    /* try { // try from 000c6720 to 000c68cd has its CatchHandler @ 000c8842 */
          StoreItem::StoreItem(local_74,pSVar6);
        }
        pSVar3 = pSVar6 + 0x40;
        pSVar8 = local_74 + 0x40;
        if (local_7c != pSVar3) {
          if (uVar7 != 0) {
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                if (uVar7 != 3) {
                  if (uVar7 != 4) {
                    if (uVar7 != 5) {
                      if (uVar7 != 6) {
                        if (pSVar8 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar8,pSVar3);
                        }
                        pSVar8 = local_74 + 0x80;
                        pSVar3 = pSVar6 + 0x80;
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
            if (local_7c == pSVar3) goto LAB_000c68e4;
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
          } while (local_7c != pSVar3);
        }
      }
LAB_000c68e4:
      *(StoreItem **)(iVar4 + 0x18) = pSVar8;
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 0x20;
    FUN_002a50f0(&local_3c,param_3);
                    /* try { // try from 000c692e to 000c6932 has its CatchHandler @ 000c8a2a */
    FUN_002a50f0(&local_38,param_3 + 4);
                    /* try { // try from 000c6948 to 000c694c has its CatchHandler @ 000c8a3a */
    FUN_002a50f0(&local_34,param_3 + 8);
                    /* try { // try from 000c6962 to 000c6966 has its CatchHandler @ 000c8a55 */
    FUN_002a50f0(&local_30,param_3 + 0xc);
                    /* try { // try from 000c697c to 000c6980 has its CatchHandler @ 000c8a70 */
    FUN_002a50f0(&local_2c,param_3 + 0x10);
    local_28 = (StoreItem *)0x0;
    local_24 = (StoreItem *)0x0;
    local_7c = *(StoreItem **)(param_3 + 0x18);
    pSVar6 = *(StoreItem **)(param_3 + 0x14);
    local_20 = (StoreItem *)0x0;
    uVar7 = (int)local_7c - (int)pSVar6 >> 6;
    if (uVar7 == 0) {
      uVar7 = 0;
      local_78 = (StoreItem *)0x0;
    }
    else {
      if (0x3ffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c8cc3 to 000c8cc7 has its CatchHandler @ 000c8c63 */
        FUN_002a18f0();
      }
      uVar7 = uVar7 << 6;
                    /* try { // try from 000c7062 to 000c7066 has its CatchHandler @ 000c8c63 */
      local_78 = operator_new(uVar7);
      local_7c = *(StoreItem **)(param_3 + 0x18);
      pSVar6 = *(StoreItem **)(param_3 + 0x14);
    }
    local_28 = local_78;
    local_20 = local_78 + uVar7;
    local_24 = local_78;
    if (local_7c == pSVar6) {
      pSVar8 = local_78;
    }
    else {
      uVar7 = (uint)(local_7c + (-0x40 - (int)pSVar6)) >> 6 & 7;
      if (local_78 != (StoreItem *)0x0) {
                    /* try { // try from 000c69fb to 000c6ba8 has its CatchHandler @ 000c8b10 */
        StoreItem::StoreItem(local_78,pSVar6);
      }
      pSVar3 = pSVar6 + 0x40;
      pSVar8 = local_78 + 0x40;
      if (local_7c != pSVar3) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      if (pSVar8 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar8,pSVar3);
                      }
                      pSVar8 = local_78 + 0x80;
                      pSVar3 = pSVar6 + 0x80;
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
          if (local_7c == pSVar3) goto LAB_000c6bbf;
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
        } while (local_7c != pSVar3);
      }
    }
LAB_000c6bbf:
    iVar4 = *(int *)(this + 4);
    iVar12 = (iVar4 + -0x40) - (int)param_2 >> 5;
    local_24 = pSVar8;
    if (0 < iVar12) {
                    /* try { // try from 000c6bfd to 000c6e8c has its CatchHandler @ 000c8a8b */
      FUN_002a5160(iVar4 + -0x40,iVar4 + -0x60);
      FUN_002a5160(iVar4 + -0x3c,iVar4 + -0x5c);
      FUN_002a5160(iVar4 + -0x38,iVar4 + -0x58);
      FUN_002a5160(iVar4 + -0x34,iVar4 + -0x54);
      FUN_002a5160(iVar4 + -0x30,iVar4 + -0x50);
      vector<StoreItem,std::allocator<StoreItem>>::operator=
                ((vector<StoreItem,std::allocator<StoreItem>> *)(iVar4 + -0x2c),
                 (vector *)(iVar4 + -0x4c));
      local_7c = (StoreItem *)(iVar12 + -1);
      if (local_7c != (StoreItem *)0x0) {
        iVar9 = iVar4 + -0x40;
        if ((iVar12 - 1U & 1) != 0) {
          FUN_002a5160(iVar4 + -0x60,iVar4 + -0x80);
          FUN_002a5160(iVar4 + -0x5c,iVar4 + -0x7c);
          FUN_002a5160(iVar4 + -0x58,iVar4 + -0x78);
          FUN_002a5160(iVar4 + -0x54,iVar4 + -0x74);
          FUN_002a5160(iVar4 + -0x50,iVar4 + -0x70);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(iVar4 + -0x4c),
                     (vector *)(iVar4 + -0x6c));
          local_7c = (StoreItem *)(iVar12 + -2);
          if (local_7c == (StoreItem *)0x0) goto LAB_000c6df4;
          iVar9 = iVar4 + -0x60;
        }
        do {
          FUN_002a5160(iVar9 + -0x20,iVar9 + -0x40);
          FUN_002a5160(iVar9 + -0x1c,iVar9 + -0x3c);
          FUN_002a5160(iVar9 + -0x18,iVar9 + -0x38);
          FUN_002a5160(iVar9 + -0x14,iVar9 + -0x34);
          FUN_002a5160(iVar9 + -0x10,iVar9 + -0x30);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(iVar9 + -0xc),
                     (vector *)(iVar9 + -0x2c));
          FUN_002a5160(iVar9 + -0x40,iVar9 + -0x60);
          FUN_002a5160(iVar9 + -0x3c,iVar9 + -0x5c);
          FUN_002a5160(iVar9 + -0x38,iVar9 + -0x58);
          FUN_002a5160(iVar9 + -0x34,iVar9 + -0x54);
          FUN_002a5160(iVar9 + -0x30,iVar9 + -0x50);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(iVar9 + -0x2c),
                     (vector *)(iVar9 + -0x4c));
          local_7c = (StoreItem *)((int)local_7c + -2);
          iVar9 = iVar9 + -0x40;
        } while (local_7c != (StoreItem *)0x0);
      }
    }
LAB_000c6df4:
    FUN_002a5160(param_2,&local_3c);
    FUN_002a5160(param_2 + 1,&local_38);
    FUN_002a5160(param_2 + 2,&local_34);
    FUN_002a5160(param_2 + 3,&local_30);
    FUN_002a5160(param_2 + 4,&local_2c);
    vector<StoreItem,std::allocator<StoreItem>>::operator=
              ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 5),(vector *)&local_28);
    pSVar8 = local_24;
    pSVar6 = local_28;
    if (local_24 == local_28) goto LAB_000c6fa5;
    uVar7 = (uint)(local_24 + (-0x40 - (int)local_28)) >> 6 & 7;
                    /* try { // try from 000c6ead to 000c6f96 has its CatchHandler @ 000c8aa1 */
    StoreItem::~StoreItem(local_28);
    pSVar3 = pSVar6 + 0x40;
    if (pSVar8 != pSVar3) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    StoreItem::~StoreItem(pSVar3);
                    pSVar3 = pSVar6 + 0x80;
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
        StoreItem::~StoreItem(pSVar3);
        pSVar3 = pSVar3 + 0x40;
        if (pSVar8 == pSVar3) goto LAB_000c6fa1;
      }
      do {
        StoreItem::~StoreItem(pSVar3);
        StoreItem::~StoreItem(pSVar3 + 0x40);
        StoreItem::~StoreItem(pSVar3 + 0x80);
        StoreItem::~StoreItem(pSVar3 + 0xc0);
        StoreItem::~StoreItem(pSVar3 + 0x100);
        StoreItem::~StoreItem(pSVar3 + 0x140);
        StoreItem::~StoreItem(pSVar3 + 0x180);
        StoreItem::~StoreItem(pSVar3 + 0x1c0);
        pSVar3 = pSVar3 + 0x200;
      } while (pSVar8 != pSVar3);
    }
LAB_000c6fa1:
    pSVar8 = local_28;
LAB_000c6fa5:
    if (pSVar8 != (StoreItem *)0x0) {
      operator_delete(pSVar8);
    }
    if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar2 = (int *)(local_2c + -4);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_3d);
      }
    }
    if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar2 = (int *)(local_30 + -4);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_30 + -0xc),&local_3d);
      }
    }
    if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar2 = (int *)(local_34 + -4);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_3d);
      }
    }
    if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar2 = (int *)(local_38 + -4);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_38 + -0xc),&local_3d);
      }
    }
    if ((undefined4 *)(local_3c + -0xc) == &DAT_0034a938) {
      return;
    }
    LOCK();
    piVar2 = (int *)(local_3c + -4);
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),&local_3d);
      return;
    }
    return;
  }
  iVar12 = *(int *)this;
  uVar7 = iVar4 - iVar12 >> 5;
  if (uVar7 == 0) {
    local_50 = 1;
    iVar4 = (int)param_2 - iVar12 >> 5;
LAB_000c70b9:
    uVar7 = local_50 << 5;
LAB_000c70d0:
    local_58 = operator_new(uVar7);
  }
  else {
    local_50 = uVar7 * 2;
    iVar4 = (int)param_2 - iVar12 >> 5;
    if ((local_50 < uVar7) || (0x7ffffff < local_50)) {
      local_50 = 0x7ffffff;
      uVar7 = 0xffffffe0;
      goto LAB_000c70d0;
    }
    if (local_50 != 0) goto LAB_000c70b9;
    local_50 = 0;
    local_58 = (void *)0x0;
  }
  pvVar10 = (void *)(iVar4 * 0x20 + (int)local_58);
  if (pvVar10 == (void *)0x0) goto LAB_000c73ba;
                    /* try { // try from 000c70fb to 000c70ff has its CatchHandler @ 000c883e */
  FUN_002a50f0(pvVar10,param_3);
                    /* try { // try from 000c7114 to 000c7118 has its CatchHandler @ 000c883a */
  FUN_002a50f0((int)pvVar10 + 4,param_3 + 4);
                    /* try { // try from 000c712d to 000c7131 has its CatchHandler @ 000c8a23 */
  FUN_002a50f0((int)pvVar10 + 8,param_3 + 8);
                    /* try { // try from 000c7146 to 000c714a has its CatchHandler @ 000c8a1c */
  FUN_002a50f0((int)pvVar10 + 0xc,param_3 + 0xc);
                    /* try { // try from 000c715f to 000c7163 has its CatchHandler @ 000c8a15 */
  FUN_002a50f0((int)pvVar10 + 0x10,param_3 + 0x10);
  local_7c = (StoreItem *)0x0;
  iVar4 = *(int *)(param_3 + 0x18);
  iVar12 = *(int *)(param_3 + 0x14);
  *(undefined4 *)((int)pvVar10 + 0x14) = 0;
  *(undefined4 *)((int)pvVar10 + 0x18) = 0;
  *(undefined4 *)((int)pvVar10 + 0x1c) = 0;
  uVar11 = 0;
  uVar7 = iVar4 - iVar12 >> 6;
  if (uVar7 != 0) {
    if (0x3ffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c8d9d to 000c8da1 has its CatchHandler @ 000c8d96 */
      FUN_002a18f0();
    }
    uVar11 = uVar7 << 6;
                    /* try { // try from 000c7cee to 000c7cf2 has its CatchHandler @ 000c8d96 */
    local_7c = operator_new(uVar11);
  }
  *(StoreItem **)((int)pvVar10 + 0x14) = local_7c;
  *(StoreItem **)((int)pvVar10 + 0x18) = local_7c;
  *(StoreItem **)((int)pvVar10 + 0x1c) = local_7c + uVar11;
  pSVar6 = *(StoreItem **)(param_3 + 0x18);
  pSVar8 = *(StoreItem **)(param_3 + 0x14);
  if (pSVar6 == pSVar8) {
    pSVar3 = local_7c;
  }
  else {
    uVar7 = (uint)(pSVar6 + (-0x40 - (int)pSVar8)) >> 6 & 7;
    if (local_7c != (StoreItem *)0x0) {
                    /* try { // try from 000c71ef to 000c739c has its CatchHandler @ 000c864f */
      StoreItem::StoreItem(local_7c,pSVar8);
    }
    pSVar5 = pSVar8 + 0x40;
    pSVar3 = local_7c + 0x40;
    if (pSVar6 != pSVar5) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (pSVar3 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar3,pSVar5);
                    }
                    pSVar3 = local_7c + 0x80;
                    pSVar5 = pSVar8 + 0x80;
                  }
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,pSVar5);
                  }
                  pSVar3 = pSVar3 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,pSVar5);
                }
                pSVar3 = pSVar3 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar5);
              }
              pSVar3 = pSVar3 + 0x40;
              pSVar5 = pSVar5 + 0x40;
            }
            if (pSVar3 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar3,pSVar5);
            }
            pSVar3 = pSVar3 + 0x40;
            pSVar5 = pSVar5 + 0x40;
          }
          if (pSVar3 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar3,pSVar5);
          }
          pSVar3 = pSVar3 + 0x40;
          pSVar5 = pSVar5 + 0x40;
        }
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,pSVar5);
        }
        pSVar5 = pSVar5 + 0x40;
        pSVar3 = pSVar3 + 0x40;
        if (pSVar6 == pSVar5) goto LAB_000c73b3;
      }
      do {
        if (pSVar3 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3,pSVar5);
        }
        if (pSVar3 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x40,pSVar5 + 0x40);
        }
        if (pSVar3 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x80,pSVar5 + 0x80);
        }
        if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0xc0,pSVar5 + 0xc0);
        }
        if (pSVar3 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x100,pSVar5 + 0x100);
        }
        if (pSVar3 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x140,pSVar5 + 0x140);
        }
        if (pSVar3 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x180,pSVar5 + 0x180);
        }
        if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar3 + 0x1c0,pSVar5 + 0x1c0);
        }
        pSVar5 = pSVar5 + 0x200;
        pSVar3 = pSVar3 + 0x200;
      } while (pSVar6 != pSVar5);
    }
  }
LAB_000c73b3:
  *(StoreItem **)((int)pvVar10 + 0x18) = pSVar3;
LAB_000c73ba:
  local_7c = *(StoreItem **)this;
  if ((StoreItem *)param_2 == local_7c) {
    local_78 = local_58;
  }
  else {
    local_78 = local_58;
    local_6c = (StoreItem *)((int)local_58 + 0x14);
    local_68 = (undefined4 *)local_6c;
    do {
      if (local_78 != (void *)0x0) {
                    /* try { // try from 000c7407 to 000c740b has its CatchHandler @ 000c8353 */
        FUN_002a50f0(local_78,local_7c);
                    /* try { // try from 000c741d to 000c7421 has its CatchHandler @ 000c84f4 */
        FUN_002a50f0((int)local_78 + 4,(int *)((int)local_7c + 4));
                    /* try { // try from 000c7437 to 000c743b has its CatchHandler @ 000c84e9 */
        FUN_002a50f0((int)local_78 + 8,(int *)((int)local_7c + 8));
                    /* try { // try from 000c7449 to 000c744d has its CatchHandler @ 000c84d9 */
        FUN_002a50f0((int)local_78 + 0xc,(int *)((int)local_7c + 0xc));
                    /* try { // try from 000c745b to 000c745f has its CatchHandler @ 000c84ce */
        FUN_002a50f0((int)local_78 + 0x10,(int *)((int)local_7c + 0x10));
        local_70 = (StoreItem *)0x0;
        iVar4 = *(int *)((int)local_7c + 0x18);
        iVar12 = *(int *)((int)local_7c + 0x14);
        uVar11 = 0;
        *local_68 = 0;
        local_68[1] = 0;
        uVar7 = iVar4 - iVar12 >> 6;
        local_68[2] = 0;
        if (uVar7 != 0) {
          if (0x3ffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c834e to 000c8352 has its CatchHandler @ 000c84a3 */
            FUN_002a18f0();
          }
          uVar11 = uVar7 << 6;
                    /* try { // try from 000c7c94 to 000c7c98 has its CatchHandler @ 000c8183 */
          local_70 = operator_new(uVar11);
        }
        *(StoreItem **)local_6c = local_70;
        *(StoreItem **)((int)local_6c + 4) = local_70;
        *(StoreItem **)((int)local_6c + 8) = local_70 + uVar11;
        pSVar6 = *(StoreItem **)((int)local_7c + 0x18);
        pSVar8 = *(StoreItem **)((int)local_7c + 0x14);
        if (pSVar6 == pSVar8) {
          pSVar3 = local_70;
        }
        else {
          uVar7 = (uint)(pSVar6 + (-0x40 - (int)pSVar8)) >> 6 & 7;
          if (local_70 != (StoreItem *)0x0) {
                    /* try { // try from 000c74db to 000c7688 has its CatchHandler @ 000c8504 */
            StoreItem::StoreItem(local_70,pSVar8);
          }
          pSVar5 = pSVar8 + 0x40;
          pSVar3 = local_70 + 0x40;
          if (pSVar6 != pSVar5) {
            if (uVar7 != 0) {
              if (uVar7 != 1) {
                if (uVar7 != 2) {
                  if (uVar7 != 3) {
                    if (uVar7 != 4) {
                      if (uVar7 != 5) {
                        if (uVar7 != 6) {
                          if (pSVar3 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar3,pSVar5);
                          }
                          pSVar3 = local_70 + 0x80;
                          pSVar5 = pSVar8 + 0x80;
                        }
                        if (pSVar3 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar3,pSVar5);
                        }
                        pSVar3 = pSVar3 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar3 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar3,pSVar5);
                      }
                      pSVar3 = pSVar3 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar3 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar3,pSVar5);
                    }
                    pSVar3 = pSVar3 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,pSVar5);
                  }
                  pSVar3 = pSVar3 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,pSVar5);
                }
                pSVar3 = pSVar3 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar5);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar3 = pSVar3 + 0x40;
              if (pSVar6 == pSVar5) goto LAB_000c769f;
            }
            do {
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar5);
              }
              if (pSVar3 + 0x40 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x40,pSVar5 + 0x40);
              }
              if (pSVar3 + 0x80 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x80,pSVar5 + 0x80);
              }
              if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0xc0,pSVar5 + 0xc0);
              }
              if (pSVar3 + 0x100 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x100,pSVar5 + 0x100);
              }
              if (pSVar3 + 0x140 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x140,pSVar5 + 0x140);
              }
              if (pSVar3 + 0x180 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x180,pSVar5 + 0x180);
              }
              if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x1c0,pSVar5 + 0x1c0);
              }
              pSVar5 = pSVar5 + 0x200;
              pSVar3 = pSVar3 + 0x200;
            } while (pSVar6 != pSVar5);
          }
        }
LAB_000c769f:
        *(StoreItem **)((int)local_78 + 0x18) = pSVar3;
      }
      local_7c = (StoreItem *)((int)local_7c + 0x20);
      local_78 = (StoreItem *)((int)local_78 + 0x20);
      local_6c = (StoreItem *)((int)local_6c + 0x20);
      local_68 = local_68 + 8;
    } while ((StoreItem *)param_2 != local_7c);
  }
  piVar2 = *(int **)(this + 4);
  local_70 = (StoreItem *)((int)local_78 + 0x20);
  if (param_2 == piVar2) {
    local_6c = (StoreItem *)param_2;
  }
  else {
    local_7c = (StoreItem *)param_2;
    local_68 = (undefined4 *)((int)local_78 + 0x34);
    local_64 = local_68;
    do {
      if (local_70 != (StoreItem *)0x0) {
                    /* try { // try from 000c7729 to 000c772d has its CatchHandler @ 000c84c9 */
        FUN_002a50f0(local_70,local_7c);
                    /* try { // try from 000c773d to 000c7741 has its CatchHandler @ 000c84be */
        FUN_002a50f0((int)local_70 + 4,(int *)((int)local_7c + 4));
                    /* try { // try from 000c7757 to 000c775b has its CatchHandler @ 000c84b3 */
        FUN_002a50f0((int)local_70 + 8,(int *)((int)local_7c + 8));
                    /* try { // try from 000c776d to 000c7771 has its CatchHandler @ 000c84a8 */
        FUN_002a50f0((int)local_70 + 0xc,(int *)((int)local_7c + 0xc));
                    /* try { // try from 000c7783 to 000c7787 has its CatchHandler @ 000c8d8b */
        FUN_002a50f0((int)local_70 + 0x10,(int *)((int)local_7c + 0x10));
        iVar4 = *(int *)((int)local_7c + 0x18);
        uVar11 = 0;
        local_6c = (StoreItem *)0x0;
        iVar12 = *(int *)((int)local_7c + 0x14);
        *local_68 = 0;
        local_68[1] = 0;
        uVar7 = iVar4 - iVar12 >> 6;
        local_68[2] = 0;
        if (uVar7 != 0) {
          if (0x3ffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c84e4 to 000c84e8 has its CatchHandler @ 000c84ff */
            FUN_002a18f0();
          }
          uVar11 = uVar7 << 6;
                    /* try { // try from 000c7c6c to 000c7c70 has its CatchHandler @ 000c7e80 */
          local_6c = operator_new(uVar11);
        }
        *local_64 = local_6c;
        local_64[1] = local_6c;
        local_64[2] = local_6c + uVar11;
        pSVar6 = *(StoreItem **)((int)local_7c + 0x18);
        pSVar8 = *(StoreItem **)((int)local_7c + 0x14);
        if (pSVar6 == pSVar8) {
          pSVar3 = local_6c;
        }
        else {
          uVar7 = (uint)(pSVar6 + (-0x40 - (int)pSVar8)) >> 6 & 7;
          if (local_6c != (StoreItem *)0x0) {
                    /* try { // try from 000c77fb to 000c79a8 has its CatchHandler @ 000c8358 */
            StoreItem::StoreItem(local_6c,pSVar8);
          }
          pSVar5 = pSVar8 + 0x40;
          pSVar3 = local_6c + 0x40;
          if (pSVar6 != pSVar5) {
            if (uVar7 != 0) {
              if (uVar7 != 1) {
                if (uVar7 != 2) {
                  if (uVar7 != 3) {
                    if (uVar7 != 4) {
                      if (uVar7 != 5) {
                        if (uVar7 != 6) {
                          if (pSVar3 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar3,pSVar5);
                          }
                          pSVar3 = local_6c + 0x80;
                          pSVar5 = pSVar8 + 0x80;
                        }
                        if (pSVar3 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar3,pSVar5);
                        }
                        pSVar3 = pSVar3 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar3 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar3,pSVar5);
                      }
                      pSVar3 = pSVar3 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar3 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar3,pSVar5);
                    }
                    pSVar3 = pSVar3 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar3 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar3,pSVar5);
                  }
                  pSVar3 = pSVar3 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar3 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar3,pSVar5);
                }
                pSVar3 = pSVar3 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar5);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar3 = pSVar3 + 0x40;
              if (pSVar6 == pSVar5) goto LAB_000c79bf;
            }
            do {
              if (pSVar3 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3,pSVar5);
              }
              if (pSVar3 + 0x40 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x40,pSVar5 + 0x40);
              }
              if (pSVar3 + 0x80 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x80,pSVar5 + 0x80);
              }
              if (pSVar3 + 0xc0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0xc0,pSVar5 + 0xc0);
              }
              if (pSVar3 + 0x100 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x100,pSVar5 + 0x100);
              }
              if (pSVar3 + 0x140 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x140,pSVar5 + 0x140);
              }
              if (pSVar3 + 0x180 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x180,pSVar5 + 0x180);
              }
              if (pSVar3 + 0x1c0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar3 + 0x1c0,pSVar5 + 0x1c0);
              }
              pSVar5 = pSVar5 + 0x200;
              pSVar3 = pSVar3 + 0x200;
            } while (pSVar6 != pSVar5);
          }
        }
LAB_000c79bf:
        *(StoreItem **)((int)local_70 + 0x18) = pSVar3;
      }
      local_7c = (StoreItem *)((int)local_7c + 0x20);
      local_70 = (StoreItem *)((int)local_70 + 0x20);
      local_64 = local_64 + 8;
      local_68 = local_68 + 8;
    } while ((StoreItem *)piVar2 != local_7c);
    local_6c = *(StoreItem **)(this + 4);
  }
  local_7c = *(StoreItem **)this;
  local_74 = (StoreItem *)((int)local_7c + 0x18);
  if (local_7c != local_6c) {
    do {
      pSVar6 = *(StoreItem **)local_74;
      pSVar8 = *(StoreItem **)((int)local_74 + -4);
      if (pSVar6 != pSVar8) {
        uVar7 = (uint)(pSVar6 + (-0x40 - (int)pSVar8)) >> 6 & 7;
                    /* try { // try from 000c7a51 to 000c7b3b has its CatchHandler @ 000c7dc8 */
        StoreItem::~StoreItem(pSVar8);
        pSVar3 = pSVar8 + 0x40;
        if (pSVar6 != pSVar3) {
          if (uVar7 != 0) {
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                if (uVar7 != 3) {
                  if (uVar7 != 4) {
                    if (uVar7 != 5) {
                      if (uVar7 != 6) {
                        StoreItem::~StoreItem(pSVar3);
                        pSVar3 = pSVar8 + 0x80;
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
            StoreItem::~StoreItem(pSVar3);
            pSVar3 = pSVar3 + 0x40;
            if (pSVar6 == pSVar3) goto LAB_000c7b46;
          }
          do {
            StoreItem::~StoreItem(pSVar3);
            StoreItem::~StoreItem(pSVar3 + 0x40);
            StoreItem::~StoreItem(pSVar3 + 0x80);
            StoreItem::~StoreItem(pSVar3 + 0xc0);
            StoreItem::~StoreItem(pSVar3 + 0x100);
            StoreItem::~StoreItem(pSVar3 + 0x140);
            StoreItem::~StoreItem(pSVar3 + 0x180);
            StoreItem::~StoreItem(pSVar3 + 0x1c0);
            pSVar3 = pSVar3 + 0x200;
          } while (pSVar6 != pSVar3);
        }
LAB_000c7b46:
        pSVar6 = *(StoreItem **)((int)local_7c + 0x14);
      }
      if (pSVar6 != (StoreItem *)0x0) {
        operator_delete(pSVar6);
      }
      puVar1 = (undefined4 *)(*(int *)((int)local_7c + 0x10) + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*(int *)((int)local_7c + 0x10) + -4);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          FUN_002a3b30(puVar1,&local_3c);
        }
      }
      puVar1 = (undefined4 *)(*(int *)((int)local_7c + 0xc) + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*(int *)((int)local_7c + 0xc) + -4);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          FUN_002a3b30(puVar1,&local_3c);
        }
      }
      puVar1 = (undefined4 *)(*(int *)((int)local_7c + 8) + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*(int *)((int)local_7c + 8) + -4);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          FUN_002a3b30(puVar1,&local_3c);
        }
      }
      puVar1 = (undefined4 *)(*(int *)((int)local_7c + 4) + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*(int *)((int)local_7c + 4) + -4);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          FUN_002a3b30(puVar1,&local_3c);
        }
      }
      puVar1 = (undefined4 *)(*(int *)local_7c + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*(int *)local_7c + -4);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          FUN_002a3b30(puVar1,&local_3c);
        }
      }
      local_7c = (StoreItem *)((int)local_7c + 0x20);
      local_74 = (StoreItem *)((int)local_74 + 0x20);
    } while (local_7c != local_6c);
    local_6c = *(StoreItem **)this;
  }
  if (local_6c != (StoreItem *)0x0) {
    operator_delete(local_6c);
  }
  *(void **)this = local_58;
  *(StoreItem **)(this + 4) = local_70;
  *(void **)(this + 8) = (void *)(local_50 * 0x20 + (int)local_58);
  return;
}



/* 0x000b8db0 store::StoreInventory::AddGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::AddGroup(ItemGroup const&) */

void __thiscall store::StoreInventory::AddGroup(StoreInventory *this,ItemGroup *param_1)

{
  int iVar1;
  int iVar2;
  StoreItem *pSVar3;
  StoreItem *pSVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  StoreItem *pSVar8;
  StoreItem *this_00;
  StoreItem *local_30;
  
  getGroupInternal(this,(string *)param_1);
  iVar5 = *(int *)(this + 0x14);
  if (iVar5 == *(int *)(this + 0x18)) {
    std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_insert_aux
              ((vector<ItemGroup,std::allocator<ItemGroup>> *)(this + 0x10),iVar5,param_1);
    return;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
    goto LAB_000c909d;
  }
  FUN_002a50f0(iVar5,param_1);
                    /* try { // try from 000c8e12 to 000c8e16 has its CatchHandler @ 000c9147 */
  FUN_002a50f0(iVar5 + 4,param_1 + 4);
                    /* try { // try from 000c8e26 to 000c8e2a has its CatchHandler @ 000c9106 */
  FUN_002a50f0(iVar5 + 8,param_1 + 8);
                    /* try { // try from 000c8e3a to 000c8e3e has its CatchHandler @ 000c91b5 */
  FUN_002a50f0(iVar5 + 0xc,param_1 + 0xc);
                    /* try { // try from 000c8e4e to 000c8e52 has its CatchHandler @ 000c91b1 */
  FUN_002a50f0(iVar5 + 0x10,param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x18);
  uVar7 = 0;
  local_30 = (StoreItem *)0x0;
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  uVar6 = iVar1 - iVar2 >> 6;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  if (uVar6 != 0) {
    if (0x3ffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000c914b to 000c914f has its CatchHandler @ 000c9150 */
      FUN_002a18f0();
    }
    uVar7 = uVar6 << 6;
                    /* try { // try from 000c90c4 to 000c90c8 has its CatchHandler @ 000c9150 */
    local_30 = operator_new(uVar7);
  }
  *(StoreItem **)(iVar5 + 0x14) = local_30;
  *(StoreItem **)(iVar5 + 0x18) = local_30;
  *(StoreItem **)(iVar5 + 0x1c) = local_30 + uVar7;
  pSVar3 = *(StoreItem **)(param_1 + 0x18);
  pSVar4 = *(StoreItem **)(param_1 + 0x14);
  if (pSVar3 == pSVar4) {
    this_00 = local_30;
  }
  else {
    uVar6 = (uint)(pSVar3 + (-0x40 - (int)pSVar4)) >> 6 & 7;
    if (local_30 != (StoreItem *)0x0) {
                    /* try { // try from 000c8ec4 to 000c9078 has its CatchHandler @ 000c91b9 */
      StoreItem::StoreItem(local_30,pSVar4);
    }
    pSVar8 = pSVar4 + 0x40;
    this_00 = local_30 + 0x40;
    if (pSVar3 != pSVar8) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    if (this_00 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(this_00,pSVar8);
                    }
                    this_00 = local_30 + 0x80;
                    pSVar8 = pSVar4 + 0x80;
                  }
                  if (this_00 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(this_00,pSVar8);
                  }
                  this_00 = this_00 + 0x40;
                  pSVar8 = pSVar8 + 0x40;
                }
                if (this_00 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(this_00,pSVar8);
                }
                this_00 = this_00 + 0x40;
                pSVar8 = pSVar8 + 0x40;
              }
              if (this_00 != (StoreItem *)0x0) {
                StoreItem::StoreItem(this_00,pSVar8);
              }
              this_00 = this_00 + 0x40;
              pSVar8 = pSVar8 + 0x40;
            }
            if (this_00 != (StoreItem *)0x0) {
              StoreItem::StoreItem(this_00,pSVar8);
            }
            this_00 = this_00 + 0x40;
            pSVar8 = pSVar8 + 0x40;
          }
          if (this_00 != (StoreItem *)0x0) {
            StoreItem::StoreItem(this_00,pSVar8);
          }
          this_00 = this_00 + 0x40;
          pSVar8 = pSVar8 + 0x40;
        }
        if (this_00 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00,pSVar8);
        }
        pSVar8 = pSVar8 + 0x40;
        this_00 = this_00 + 0x40;
        if (pSVar3 == pSVar8) goto LAB_000c908f;
      }
      do {
        if (this_00 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00,pSVar8);
        }
        if (this_00 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x40,pSVar8 + 0x40);
        }
        if (this_00 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x80,pSVar8 + 0x80);
        }
        if (this_00 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0xc0,pSVar8 + 0xc0);
        }
        if (this_00 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x100,pSVar8 + 0x100);
        }
        if (this_00 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x140,pSVar8 + 0x140);
        }
        if (this_00 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x180,pSVar8 + 0x180);
        }
        if (this_00 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(this_00 + 0x1c0,pSVar8 + 0x1c0);
        }
        pSVar8 = pSVar8 + 0x200;
        this_00 = this_00 + 0x200;
      } while (pSVar3 != pSVar8);
    }
  }
LAB_000c908f:
  *(StoreItem **)(iVar5 + 0x18) = this_00;
  iVar5 = *(int *)(this + 0x14);
LAB_000c909d:
  *(int *)(this + 0x14) = iVar5 + 0x20;
  return;
}



/* 0x000b9300 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<VirtualCurrency*, std::vector<VirtualCurrency,
   std::allocator<VirtualCurrency> > >, VirtualCurrency const&) */

void __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_insert_aux
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  void *local_4c;
  uint local_44;
  undefined1 local_2d;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc9309;
  iVar3 = *(int *)(this + 4);
  if (iVar3 != *(int *)(this + 8)) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      FUN_002a50f0(iVar3,iVar3 + -0x10);
                    /* try { // try from 000c9353 to 000c9357 has its CatchHandler @ 000ca237 */
      FUN_002a50f0(iVar3 + 4,iVar3 + -0xc);
                    /* try { // try from 000c9365 to 000c9369 has its CatchHandler @ 000ca202 */
      FUN_002a50f0(iVar3 + 8,iVar3 + -8);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + -4);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 0x10;
    FUN_002a50f0(&local_2c,param_3);
                    /* try { // try from 000c939f to 000c93a3 has its CatchHandler @ 000ca1fe */
    FUN_002a50f0(&local_28,param_3 + 4);
                    /* try { // try from 000c93b2 to 000c93b6 has its CatchHandler @ 000ca1c6 */
    FUN_002a50f0(&local_24,param_3 + 8);
    local_20 = *(int *)(param_3 + 0xc);
    iVar3 = *(int *)(this + 4);
    iVar5 = (iVar3 + -0x20) - (int)param_2 >> 4;
    if (0 < iVar5) {
      iVar7 = iVar3 + -0x30;
      iVar6 = iVar7;
                    /* try { // try from 000c93ed to 000c955f has its CatchHandler @ 000ca1b0 */
      FUN_002a5160(iVar3 + -0x20,iVar7,iVar7);
      FUN_002a5160(iVar3 + -0x1c,iVar3 + -0x2c);
      FUN_002a5160(iVar6 + 0x18,iVar6 + 8);
      iVar6 = iVar5 + -1;
      *(undefined4 *)(iVar3 + -0x14) = *(undefined4 *)(iVar3 + -0x24);
      if (iVar6 != 0) {
        if ((iVar5 - 1U & 1) != 0) {
          FUN_002a5160(iVar7,iVar3 + -0x40);
          FUN_002a5160(iVar3 + -0x2c,iVar3 + -0x3c);
          FUN_002a5160(iVar3 + -0x28,iVar3 + -0x38);
          iVar6 = iVar6 + -1;
          *(undefined4 *)(iVar3 + -0x24) = *(undefined4 *)(iVar3 + -0x34);
          iVar7 = iVar3 + -0x40;
          if (iVar6 == 0) goto LAB_000c951e;
        }
        do {
          iVar3 = iVar7 + -0x10;
          iVar5 = iVar3;
          FUN_002a5160(iVar7,iVar3,iVar6,iVar3);
          FUN_002a5160(iVar7 + 4,iVar7 + -0xc);
          FUN_002a5160(iVar5 + 0x18,iVar5 + 8);
          iVar6 = iVar6 + -1;
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + -4);
          FUN_002a5160(iVar3,iVar7 + -0x20);
          FUN_002a5160(iVar7 + -0xc,iVar7 + -0x1c);
          FUN_002a5160(iVar7 + -8,iVar7 + -0x18);
          iVar6 = iVar6 + -1;
          *(undefined4 *)(iVar7 + -4) = *(undefined4 *)(iVar7 + -0x14);
          iVar7 = iVar7 + -0x20;
        } while (iVar6 != 0);
      }
    }
LAB_000c951e:
    FUN_002a5160(param_2,&local_2c);
    FUN_002a5160(param_2 + 1,&local_28);
    FUN_002a5160(param_2 + 2,&local_24);
    param_2[3] = local_20;
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar4 = (int *)(local_24 + -4);
      iVar3 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_2d);
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar4 = (int *)(local_28 + -4);
      iVar3 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_2d);
      }
    }
    if ((undefined4 *)(local_2c + -0xc) == &DAT_0034a938) {
      return;
    }
    LOCK();
    piVar4 = (int *)(local_2c + -4);
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_2d);
      return;
    }
    return;
  }
  iVar5 = *(int *)this;
  uVar8 = iVar3 - iVar5 >> 4;
  piVar4 = param_2;
  if (uVar8 == 0) {
    local_44 = 1;
    iVar3 = (int)param_2 - iVar5 >> 4;
LAB_000c95d7:
    uVar8 = local_44 << 4;
LAB_000c95e0:
    local_4c = operator_new(uVar8);
  }
  else {
    local_44 = uVar8 * 2;
    if ((local_44 < uVar8) || (0xfffffff < local_44)) {
      uVar8 = 0xfffffff0;
      local_44 = 0xfffffff;
      iVar3 = (int)param_2 - iVar5 >> 4;
      goto LAB_000c95e0;
    }
    iVar3 = (int)param_2 - iVar5 >> 4;
    if (local_44 != 0) goto LAB_000c95d7;
    local_44 = 0;
    local_4c = (void *)0x0;
  }
  pvVar9 = (void *)(iVar3 * 0x10 + (int)local_4c);
  if (pvVar9 != (void *)0x0) {
                    /* try { // try from 000c9600 to 000c9604 has its CatchHandler @ 000ca159 */
    FUN_002a50f0(pvVar9,param_3);
                    /* try { // try from 000c9612 to 000c9616 has its CatchHandler @ 000ca155 */
    FUN_002a50f0((int)pvVar9 + 4,param_3 + 4);
                    /* try { // try from 000c9624 to 000c9628 has its CatchHandler @ 000ca0fd */
    FUN_002a50f0((int)pvVar9 + 8,param_3 + 8);
    *(undefined4 *)((int)pvVar9 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  }
  piVar10 = *(int **)this;
  if (param_2 == piVar10) {
    pvVar9 = local_4c;
  }
  else {
    uVar8 = (int)piVar4 + (-0x10 - (int)piVar10);
    if (local_4c != (void *)0x0) {
                    /* try { // try from 000c9664 to 000c9668 has its CatchHandler @ 000ca0d1 */
      FUN_002a50f0(local_4c,piVar10);
                    /* try { // try from 000c9676 to 000c967a has its CatchHandler @ 000ca0c8 */
      FUN_002a50f0((int)local_4c + 4,piVar10 + 1);
                    /* try { // try from 000c9688 to 000c968c has its CatchHandler @ 000c9f89 */
      FUN_002a50f0((int)local_4c + 8,piVar10 + 2);
      *(int *)((int)local_4c + 0xc) = piVar10[3];
    }
    piVar11 = piVar10 + 4;
    pvVar9 = (void *)((int)local_4c + 0x10);
    if (piVar4 != piVar11) {
      if ((uVar8 >> 4 & 1) != 0) {
        if (pvVar9 != (void *)0x0) {
                    /* try { // try from 000c96b2 to 000c96b6 has its CatchHandler @ 000ca0d1 */
          FUN_002a50f0(pvVar9,piVar11);
                    /* try { // try from 000c96c4 to 000c96c8 has its CatchHandler @ 000ca0c8 */
          FUN_002a50f0((int)local_4c + 0x14,piVar10 + 5);
                    /* try { // try from 000c96d6 to 000c96da has its CatchHandler @ 000c9f89 */
          FUN_002a50f0((int)local_4c + 0x18,piVar10 + 6);
          *(int *)((int)local_4c + 0x1c) = piVar10[7];
        }
        piVar11 = piVar10 + 8;
        pvVar9 = (void *)((int)local_4c + 0x20);
        if (piVar4 == piVar11) goto LAB_000c9798;
      }
      do {
        if (pvVar9 != (void *)0x0) {
                    /* try { // try from 000c970b to 000c970f has its CatchHandler @ 000ca0d1 */
          FUN_002a50f0(pvVar9,piVar11);
                    /* try { // try from 000c971d to 000c9721 has its CatchHandler @ 000ca0c8 */
          FUN_002a50f0((int)pvVar9 + 4,piVar11 + 1);
                    /* try { // try from 000c972f to 000c9733 has its CatchHandler @ 000c9f89 */
          FUN_002a50f0((int)pvVar9 + 8,piVar11 + 2);
          *(int *)((int)pvVar9 + 0xc) = piVar11[3];
        }
        iVar3 = (int)pvVar9 + 0x10;
        if (iVar3 != 0) {
                    /* try { // try from 000c9751 to 000c9755 has its CatchHandler @ 000ca0d1 */
          FUN_002a50f0(iVar3,piVar11 + 4);
                    /* try { // try from 000c9763 to 000c9767 has its CatchHandler @ 000ca0c8 */
          FUN_002a50f0((int)pvVar9 + 0x14,piVar11 + 5);
                    /* try { // try from 000c9775 to 000c9779 has its CatchHandler @ 000c9f89 */
          FUN_002a50f0((int)pvVar9 + 0x18,piVar11 + 6);
          *(int *)(iVar3 + 0xc) = piVar11[7];
        }
        piVar11 = piVar11 + 8;
        pvVar9 = (void *)(iVar3 + 0x10);
      } while (piVar4 != piVar11);
    }
  }
LAB_000c9798:
  iVar3 = (int)pvVar9 + 0x10;
  piVar4 = *(int **)(this + 4);
  if (param_2 != piVar4) {
    uVar8 = (int)piVar4 + (-0x10 - (int)param_2);
    if (iVar3 != 0) {
      piVar10 = param_2;
                    /* try { // try from 000c97dc to 000c97e0 has its CatchHandler @ 000c9bed */
      FUN_002a50f0(iVar3,param_2);
                    /* try { // try from 000c97ee to 000c97f2 has its CatchHandler @ 000c9ac3 */
      FUN_002a50f0((int)pvVar9 + 0x14,param_2 + 1);
                    /* try { // try from 000c9800 to 000c9804 has its CatchHandler @ 000c9f6a */
      FUN_002a50f0((int)pvVar9 + 0x18,param_2 + 2);
      *(int *)((int)pvVar9 + 0x1c) = piVar10[3];
    }
    piVar10 = param_2 + 4;
    iVar3 = (int)pvVar9 + 0x20;
    if (piVar4 != piVar10) {
      if ((uVar8 >> 4 & 1) != 0) {
        if (iVar3 != 0) {
                    /* try { // try from 000c982e to 000c9832 has its CatchHandler @ 000c9bed */
          FUN_002a50f0(iVar3,piVar10);
                    /* try { // try from 000c9840 to 000c9844 has its CatchHandler @ 000c9ac3 */
          FUN_002a50f0((int)pvVar9 + 0x24,param_2 + 5);
                    /* try { // try from 000c9852 to 000c9856 has its CatchHandler @ 000c9f6a */
          FUN_002a50f0((int)pvVar9 + 0x28,param_2 + 6);
          *(int *)((int)pvVar9 + 0x2c) = param_2[7];
        }
        piVar10 = param_2 + 8;
        iVar3 = (int)pvVar9 + 0x30;
        if (piVar4 == piVar10) goto LAB_000c9908;
      }
      do {
        if (iVar3 != 0) {
                    /* try { // try from 000c987b to 000c987f has its CatchHandler @ 000c9bed */
          FUN_002a50f0(iVar3,piVar10);
                    /* try { // try from 000c988d to 000c9891 has its CatchHandler @ 000c9ac3 */
          FUN_002a50f0(iVar3 + 4,piVar10 + 1);
                    /* try { // try from 000c989f to 000c98a3 has its CatchHandler @ 000c9f6a */
          FUN_002a50f0(iVar3 + 8,piVar10 + 2);
          *(int *)(iVar3 + 0xc) = piVar10[3];
        }
        piVar11 = piVar10 + 4;
        if (iVar3 + 0x10 != 0) {
                    /* try { // try from 000c98c1 to 000c98c5 has its CatchHandler @ 000c9bed */
          FUN_002a50f0(iVar3 + 0x10,piVar11,piVar11);
                    /* try { // try from 000c98d7 to 000c98db has its CatchHandler @ 000c9ac3 */
          FUN_002a50f0(iVar3 + 0x14,piVar11 + 1);
                    /* try { // try from 000c98ed to 000c98f1 has its CatchHandler @ 000c9f6a */
          FUN_002a50f0(iVar3 + 0x18,piVar11 + 2);
          *(int *)(iVar3 + 0x1c) = piVar10[7];
        }
        piVar10 = piVar10 + 8;
        iVar3 = iVar3 + 0x20;
      } while (piVar4 != piVar10);
    }
LAB_000c9908:
    param_2 = *(int **)(this + 4);
  }
  piVar4 = *(int **)this;
  if (piVar4 == param_2) goto LAB_000c9a61;
  uVar8 = (int)param_2 + (-0x10 - (int)piVar4);
  puVar1 = (undefined4 *)(piVar4[2] + -0xc);
  piVar10 = piVar4;
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar11 = (int *)(piVar4[2] + -4);
    iVar5 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar1,&local_2c);
    }
  }
  puVar1 = (undefined4 *)(piVar4[1] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar11 = (int *)(piVar4[1] + -4);
    iVar5 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar1,&local_2c);
    }
  }
  puVar1 = (undefined4 *)(*piVar10 + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar11 = (int *)(*piVar10 + -4);
    iVar5 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar1,&local_2c);
    }
  }
  piVar11 = piVar10 + 4;
  if (param_2 != piVar11) {
    if ((uVar8 >> 4 & 1) != 0) {
      puVar1 = (undefined4 *)(piVar11[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar11[2] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar11[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar11[1] + -4);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c,param_2,piVar4);
        }
      }
      puVar1 = (undefined4 *)(*piVar11 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar11 = (int *)(*piVar11 + -4);
        iVar5 = *piVar11;
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c,param_2,piVar4);
        }
      }
      piVar11 = piVar10 + 8;
      if (param_2 == piVar11) goto LAB_000c9a5b;
    }
    do {
      puVar1 = (undefined4 *)(piVar11[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar11[2] + -4);
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar11[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar11[1] + -4);
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(*piVar11 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(*piVar11 + -4);
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar11[6] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar11[6] + -4);
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar11[5] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar11[5] + -4);
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar11[4] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar11[4] + -4);
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      piVar11 = piVar11 + 8;
    } while (param_2 != piVar11);
  }
LAB_000c9a5b:
  param_2 = *(int **)this;
LAB_000c9a61:
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *(int *)(this + 4) = iVar3;
  *(void **)this = local_4c;
  *(void **)(this + 8) = (void *)(local_44 * 0x10 + (int)local_4c);
  return;
}



/* 0x000ba270 store::StoreInventory::AddCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_002a50f0(iVar1,param_1);
                    /* try { // try from 000ca2bc to 000ca2c0 has its CatchHandler @ 000ca30d */
      FUN_002a50f0(iVar1 + 4,param_1 + 4);
                    /* try { // try from 000ca2ce to 000ca2d2 has its CatchHandler @ 000ca32c */
      FUN_002a50f0(iVar1 + 8,param_1 + 8);
      iVar2 = *(int *)(this + 8);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    *(int *)(this + 8) = iVar2 + 0x10;
  }
  return;
}



/* 0x000ba350 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<VirtualCurrency*, std::vector<VirtualCurrency,
   std::allocator<VirtualCurrency> > >, unsigned int, VirtualCurrency const&) */

void __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this,int *param_2,uint param_3,
          int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *local_58;
  int local_54;
  void *local_4c;
  int local_48;
  uint local_40;
  undefined1 local_2d;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xca359;
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4)) {
    FUN_002a50f0(&local_2c,param_4);
                    /* try { // try from 000cac06 to 000cac0a has its CatchHandler @ 000cb9f9 */
    FUN_002a50f0(&local_28,param_4 + 4);
                    /* try { // try from 000cac19 to 000cac1d has its CatchHandler @ 000cba1a */
    FUN_002a50f0(&local_24,param_4 + 8);
    local_20 = *(int *)(param_4 + 0xc);
    piVar14 = *(int **)(this + 4);
    uVar4 = (int)piVar14 - (int)param_2 >> 4;
    if (uVar4 <= param_3) {
      iVar7 = param_3 - uVar4;
      if (iVar7 == 0) {
        piVar10 = piVar14;
      }
      else {
        if (piVar14 != (int *)0x0) {
                    /* try { // try from 000cb32b to 000cb32f has its CatchHandler @ 000cb9ac */
          FUN_002a50f0(piVar14,&local_2c);
                    /* try { // try from 000cb33e to 000cb342 has its CatchHandler @ 000cba6b */
          FUN_002a50f0(piVar14 + 1,&local_28);
                    /* try { // try from 000cb351 to 000cb355 has its CatchHandler @ 000cba35 */
          FUN_002a50f0(piVar14 + 2,&local_24);
          piVar14[3] = local_20;
        }
        piVar10 = piVar14 + 4;
        iVar9 = iVar7 + -1;
        if (iVar9 != 0) {
          if ((iVar7 - 1U & 1) != 0) {
            if (piVar10 != (int *)0x0) {
                    /* try { // try from 000cb37c to 000cb380 has its CatchHandler @ 000cb9ac */
              FUN_002a50f0(piVar10,&local_2c);
                    /* try { // try from 000cb38f to 000cb393 has its CatchHandler @ 000cba6b */
              FUN_002a50f0(piVar14 + 5,&local_28);
                    /* try { // try from 000cb3a2 to 000cb3a6 has its CatchHandler @ 000cba35 */
              FUN_002a50f0(piVar14 + 6,&local_24);
              piVar14[7] = local_20;
            }
            piVar10 = piVar14 + 8;
            iVar9 = iVar7 + -2;
            if (iVar9 == 0) goto LAB_000cb456;
          }
          do {
            if (piVar10 != (int *)0x0) {
                    /* try { // try from 000cb3cf to 000cb3d3 has its CatchHandler @ 000cb9ac */
              FUN_002a50f0(piVar10,&local_2c);
                    /* try { // try from 000cb3e2 to 000cb3e6 has its CatchHandler @ 000cba6b */
              FUN_002a50f0(piVar10 + 1,&local_28);
                    /* try { // try from 000cb3f5 to 000cb3f9 has its CatchHandler @ 000cba35 */
              FUN_002a50f0(piVar10 + 2,&local_24);
              piVar10[3] = local_20;
            }
            if (piVar10 + 4 != (int *)0x0) {
                    /* try { // try from 000cb418 to 000cb41c has its CatchHandler @ 000cb9ac */
              FUN_002a50f0(piVar10 + 4,&local_2c);
                    /* try { // try from 000cb42b to 000cb42f has its CatchHandler @ 000cba6b */
              FUN_002a50f0(piVar10 + 5,&local_28);
                    /* try { // try from 000cb43e to 000cb442 has its CatchHandler @ 000cba35 */
              FUN_002a50f0(piVar10 + 6,&local_24);
              piVar10[7] = local_20;
            }
            iVar9 = iVar9 + -2;
            piVar10 = piVar10 + 8;
          } while (iVar9 != 0);
        }
LAB_000cb456:
        piVar10 = *(int **)(this + 4);
      }
      piVar10 = piVar10 + iVar7 * 4;
      *(int **)(this + 4) = piVar10;
      if (param_2 == piVar14) {
        *(int **)(this + 4) = piVar10 + uVar4 * 4;
        goto LAB_000cb28c;
      }
      if (piVar10 != (int *)0x0) {
                    /* try { // try from 000cb4a7 to 000cb4ab has its CatchHandler @ 000cbe31 */
        FUN_002a50f0(piVar10,param_2);
                    /* try { // try from 000cb4b9 to 000cb4bd has its CatchHandler @ 000cbdf0 */
        FUN_002a50f0(piVar10 + 1,param_2 + 1);
                    /* try { // try from 000cb4cb to 000cb4cf has its CatchHandler @ 000cbda2 */
        FUN_002a50f0(piVar10 + 2,param_2 + 2);
        piVar10[3] = param_2[3];
      }
      piVar12 = param_2 + 4;
      piVar8 = piVar10 + 4;
      if (piVar14 != piVar12) {
        if (((uint)((int)piVar14 + (-0x10 - (int)param_2)) >> 4 & 1) != 0) {
          if (piVar8 != (int *)0x0) {
                    /* try { // try from 000cb4f9 to 000cb4fd has its CatchHandler @ 000cbe31 */
            FUN_002a50f0(piVar8,piVar12);
                    /* try { // try from 000cb50b to 000cb50f has its CatchHandler @ 000cbdf0 */
            FUN_002a50f0(piVar10 + 5,param_2 + 5);
                    /* try { // try from 000cb51d to 000cb521 has its CatchHandler @ 000cbda2 */
            FUN_002a50f0(piVar10 + 6,param_2 + 6);
            piVar10[7] = param_2[7];
          }
          piVar12 = param_2 + 8;
          piVar8 = piVar10 + 8;
          if (piVar14 == piVar12) goto LAB_000cb5d8;
        }
        do {
          if (piVar8 != (int *)0x0) {
                    /* try { // try from 000cb54b to 000cb54f has its CatchHandler @ 000cbe31 */
            FUN_002a50f0(piVar8,piVar12);
                    /* try { // try from 000cb55d to 000cb561 has its CatchHandler @ 000cbdf0 */
            FUN_002a50f0(piVar8 + 1,piVar12 + 1);
                    /* try { // try from 000cb56f to 000cb573 has its CatchHandler @ 000cbda2 */
            FUN_002a50f0(piVar8 + 2,piVar12 + 2);
            piVar8[3] = piVar12[3];
          }
          if (piVar8 + 4 != (int *)0x0) {
                    /* try { // try from 000cb591 to 000cb595 has its CatchHandler @ 000cbe31 */
            FUN_002a50f0(piVar8 + 4,piVar12 + 4);
                    /* try { // try from 000cb5a7 to 000cb5ab has its CatchHandler @ 000cbdf0 */
            FUN_002a50f0(piVar8 + 5,piVar12 + 5);
                    /* try { // try from 000cb5bd to 000cb5c1 has its CatchHandler @ 000cbda2 */
            FUN_002a50f0(piVar8 + 6,piVar12 + 6);
            piVar8[7] = piVar12[7];
          }
          piVar12 = piVar12 + 8;
          piVar8 = piVar8 + 8;
        } while (piVar14 != piVar12);
      }
LAB_000cb5d8:
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar4 * 0x10;
      uVar4 = (uint)((int)piVar14 + (-0x10 - (int)param_2)) >> 4 & 3;
                    /* try { // try from 000cb608 to 000cb807 has its CatchHandler @ 000cbd9b */
      FUN_002a5160(param_2,&local_2c);
      FUN_002a5160(param_2 + 1,&local_28);
      FUN_002a5160(param_2 + 2,&local_24);
      piVar10 = param_2 + 4;
      param_2[3] = local_20;
      if (piVar14 != piVar10) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            piVar8 = piVar10;
            if (uVar4 != 2) {
              FUN_002a5160(piVar10,&local_2c);
              FUN_002a5160(param_2 + 5,&local_28);
              FUN_002a5160(param_2 + 6,&local_24);
              piVar8 = param_2 + 8;
              param_2[7] = local_20;
            }
            FUN_002a5160(piVar8,&local_2c);
            FUN_002a5160(piVar8 + 1,&local_28);
            FUN_002a5160(piVar8 + 2,&local_24);
            piVar10 = piVar8 + 4;
            piVar8[3] = local_20;
          }
          FUN_002a5160(piVar10,&local_2c);
          FUN_002a5160(piVar10 + 1,&local_28);
          FUN_002a5160(piVar10 + 2,&local_24);
          piVar10[3] = local_20;
          if (piVar14 == piVar10 + 4) goto LAB_000cb28c;
          piVar10 = piVar10 + 4;
        }
        do {
          FUN_002a5160(piVar10,&local_2c);
          FUN_002a5160(piVar10 + 1,&local_28);
          FUN_002a5160(piVar10 + 2,&local_24);
          piVar10[3] = local_20;
          FUN_002a5160(piVar10 + 4,&local_2c);
          FUN_002a5160(piVar10 + 5,&local_28);
          FUN_002a5160(piVar10 + 6,&local_24);
          piVar10[7] = local_20;
          FUN_002a5160(piVar10 + 8,&local_2c);
          FUN_002a5160(piVar10 + 9,&local_28);
          FUN_002a5160(piVar10 + 10,&local_24);
          piVar10[0xb] = local_20;
          FUN_002a5160(piVar10 + 0xc,&local_2c);
          FUN_002a5160(piVar10 + 0xd,&local_28);
          FUN_002a5160(piVar10 + 0xe,&local_24);
          piVar8 = piVar10 + 0x10;
          piVar10[0xf] = local_20;
          piVar10 = piVar8;
        } while (piVar14 != piVar8);
      }
      goto LAB_000cb28c;
    }
    piVar10 = piVar14 + param_3 * -4;
    if (piVar10 == piVar14) {
      piVar8 = piVar10;
    }
    else {
      if (piVar14 != (int *)0x0) {
                    /* try { // try from 000cac90 to 000cac94 has its CatchHandler @ 000cb98f */
        FUN_002a50f0(piVar14,piVar10);
                    /* try { // try from 000caca2 to 000caca6 has its CatchHandler @ 000cbe45 */
        FUN_002a50f0(piVar14 + 1,piVar10 + 1);
                    /* try { // try from 000cacb4 to 000cacb8 has its CatchHandler @ 000cbdfb */
        FUN_002a50f0(piVar14 + 2,piVar10 + 2);
        piVar14[3] = piVar10[3];
      }
      piVar8 = piVar10 + 4;
      piVar12 = piVar14 + 4;
      if (piVar14 != piVar8) {
        if (((uint)((int)piVar14 + (-0x10 - (int)piVar10)) >> 4 & 1) != 0) {
          if (piVar12 != (int *)0x0) {
                    /* try { // try from 000cacde to 000cace2 has its CatchHandler @ 000cb98f */
            FUN_002a50f0(piVar12,piVar8);
                    /* try { // try from 000cacf0 to 000cacf4 has its CatchHandler @ 000cbe45 */
            FUN_002a50f0(piVar14 + 5,piVar10 + 5);
                    /* try { // try from 000cad02 to 000cad06 has its CatchHandler @ 000cbdfb */
            FUN_002a50f0(piVar14 + 6,piVar10 + 6);
            piVar14[7] = piVar10[7];
          }
          piVar8 = piVar10 + 8;
          piVar12 = piVar14 + 8;
          if (piVar14 == piVar8) goto LAB_000cadb8;
        }
        do {
          if (piVar12 != (int *)0x0) {
                    /* try { // try from 000cad2b to 000cad2f has its CatchHandler @ 000cb98f */
            FUN_002a50f0(piVar12,piVar8);
                    /* try { // try from 000cad3d to 000cad41 has its CatchHandler @ 000cbe45 */
            FUN_002a50f0(piVar12 + 1,piVar8 + 1);
                    /* try { // try from 000cad4f to 000cad53 has its CatchHandler @ 000cbdfb */
            FUN_002a50f0(piVar12 + 2,piVar8 + 2);
            piVar12[3] = piVar8[3];
          }
          if (piVar12 + 4 != (int *)0x0) {
                    /* try { // try from 000cad71 to 000cad75 has its CatchHandler @ 000cb98f */
            FUN_002a50f0(piVar12 + 4,piVar8 + 4);
                    /* try { // try from 000cad83 to 000cad87 has its CatchHandler @ 000cbe45 */
            FUN_002a50f0(piVar12 + 5,piVar8 + 5);
                    /* try { // try from 000cad95 to 000cad99 has its CatchHandler @ 000cbdfb */
            FUN_002a50f0(piVar12 + 6,piVar8 + 6);
            piVar12[7] = piVar8[7];
          }
          piVar8 = piVar8 + 8;
          piVar12 = piVar12 + 8;
        } while (piVar14 != piVar8);
      }
LAB_000cadb8:
      piVar8 = *(int **)(this + 4);
    }
    *(int **)(this + 4) = piVar8 + param_3 * 4;
    iVar7 = (int)piVar10 - (int)param_2 >> 4;
    if (0 < iVar7) {
      piVar12 = piVar10 + -4;
      uVar4 = iVar7 - 1U & 3;
      piVar8 = piVar14 + -4;
                    /* try { // try from 000cadfe to 000cb277 has its CatchHandler @ 000cbd9b */
      FUN_002a5160(piVar8,piVar12);
      FUN_002a5160(piVar14 + -3,piVar10 + -3);
      FUN_002a5160(piVar14 + -2,piVar10 + -2);
      local_54 = iVar7 + -1;
      piVar14[-1] = piVar10[-1];
      if (local_54 != 0) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            piVar11 = piVar8;
            piVar13 = piVar12;
            if (uVar4 != 2) {
              piVar13 = piVar10 + -8;
              piVar11 = piVar14 + -8;
              FUN_002a5160(piVar11,piVar13);
              FUN_002a5160(piVar14 + -7,piVar10 + -7);
              FUN_002a5160(piVar14 + -6,piVar10 + -6);
              local_54 = iVar7 + -2;
              piVar14[-5] = piVar10[-5];
            }
            piVar12 = piVar13 + -4;
            piVar8 = piVar11 + -4;
            FUN_002a5160(piVar8,piVar12);
            FUN_002a5160(piVar11 + -3,piVar13 + -3);
            FUN_002a5160(piVar11 + -2,piVar13 + -2);
            local_54 = local_54 + -1;
            piVar11[-1] = piVar13[-1];
          }
          FUN_002a5160(piVar8 + -4,piVar12 + -4);
          FUN_002a5160(piVar8 + -3,piVar12 + -3);
          FUN_002a5160(piVar8 + -2,piVar12 + -2);
          local_54 = local_54 + -1;
          piVar8[-1] = piVar12[-1];
          piVar8 = piVar8 + -4;
          piVar12 = piVar12 + -4;
          if (local_54 == 0) goto LAB_000cb03d;
        }
        do {
          FUN_002a5160(piVar8 + -4,piVar12 + -4);
          FUN_002a5160(piVar8 + -3,piVar12 + -3);
          FUN_002a5160(piVar8 + -2,piVar12 + -2);
          piVar8[-1] = piVar12[-1];
          FUN_002a5160(piVar8 + -8,piVar12 + -8);
          FUN_002a5160(piVar8 + -7,piVar12 + -7);
          FUN_002a5160(piVar8 + -6,piVar12 + -6);
          piVar8[-5] = piVar12[-5];
          FUN_002a5160(piVar8 + -0xc,piVar12 + -0xc);
          FUN_002a5160(piVar8 + -0xb,piVar12 + -0xb);
          FUN_002a5160(piVar8 + -10,piVar12 + -10);
          piVar8[-9] = piVar12[-9];
          FUN_002a5160(piVar8 + -0x10,piVar12 + -0x10);
          FUN_002a5160(piVar8 + -0xf,piVar12 + -0xf);
          FUN_002a5160(piVar8 + -0xe,piVar12 + -0xe);
          local_54 = local_54 + -4;
          piVar8[-0xd] = piVar12[-0xd];
          piVar8 = piVar8 + -0x10;
          piVar12 = piVar12 + -0x10;
        } while (local_54 != 0);
      }
    }
LAB_000cb03d:
    piVar14 = param_2 + param_3 * 4;
    if (piVar14 != param_2) {
      uVar4 = (uint)((int)piVar14 + (-0x10 - (int)param_2)) >> 4 & 3;
      FUN_002a5160(param_2,&local_2c);
      FUN_002a5160(param_2 + 1,&local_28);
      FUN_002a5160(param_2 + 2,&local_24);
      piVar10 = param_2 + 4;
      param_2[3] = local_20;
      if (piVar14 != piVar10) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            piVar8 = piVar10;
            if (uVar4 != 2) {
              FUN_002a5160(piVar10,&local_2c);
              FUN_002a5160(param_2 + 5,&local_28);
              FUN_002a5160(param_2 + 6,&local_24);
              piVar8 = param_2 + 8;
              param_2[7] = local_20;
            }
            FUN_002a5160(piVar8,&local_2c);
            FUN_002a5160(piVar8 + 1,&local_28);
            FUN_002a5160(piVar8 + 2,&local_24);
            piVar10 = piVar8 + 4;
            piVar8[3] = local_20;
          }
          FUN_002a5160(piVar10,&local_2c);
          FUN_002a5160(piVar10 + 1,&local_28);
          FUN_002a5160(piVar10 + 2,&local_24);
          piVar10[3] = local_20;
          if (piVar14 == piVar10 + 4) goto LAB_000cb28c;
          piVar10 = piVar10 + 4;
        }
        do {
          FUN_002a5160(piVar10,&local_2c);
          FUN_002a5160(piVar10 + 1,&local_28);
          FUN_002a5160(piVar10 + 2,&local_24);
          piVar10[3] = local_20;
          FUN_002a5160(piVar10 + 4,&local_2c);
          FUN_002a5160(piVar10 + 5,&local_28);
          FUN_002a5160(piVar10 + 6,&local_24);
          piVar10[7] = local_20;
          FUN_002a5160(piVar10 + 8,&local_2c);
          FUN_002a5160(piVar10 + 9,&local_28);
          FUN_002a5160(piVar10 + 10,&local_24);
          piVar10[0xb] = local_20;
          FUN_002a5160(piVar10 + 0xc,&local_2c);
          FUN_002a5160(piVar10 + 0xd,&local_28);
          FUN_002a5160(piVar10 + 0xe,&local_24);
          piVar8 = piVar10 + 0x10;
          piVar10[0xf] = local_20;
          piVar10 = piVar8;
        } while (piVar14 != piVar8);
      }
    }
LAB_000cb28c:
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar14 = (int *)(local_24 + -4);
      iVar7 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_2d);
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar14 = (int *)(local_28 + -4);
      iVar7 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_2d);
      }
    }
    if ((undefined4 *)(local_2c + -0xc) == &DAT_0034a938) {
      return;
    }
    LOCK();
    piVar14 = (int *)(local_2c + -4);
    iVar7 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_2d);
      return;
    }
    return;
  }
  iVar7 = *(int *)this;
  uVar4 = *(int *)(this + 4) - iVar7 >> 4;
  if (0xfffffff - uVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("vector::_M_fill_insert");
  }
  uVar2 = uVar4;
  if (uVar4 < param_3) {
    uVar2 = param_3;
  }
  local_40 = uVar4 + uVar2;
  if ((CARRY4(uVar4,uVar2)) || (0xfffffff < local_40)) {
    local_40 = 0xfffffff;
    uVar4 = 0xfffffff0;
    local_48 = (int)param_2 - iVar7 >> 4;
LAB_000ca3e3:
    local_4c = operator_new(uVar4);
  }
  else {
    local_48 = (int)param_2 - iVar7 >> 4;
    if (local_40 != 0) {
      uVar4 = local_40 * 0x10;
      goto LAB_000ca3e3;
    }
    local_40 = 0;
    local_4c = (void *)0x0;
  }
  iVar7 = param_4 + 4;
  pvVar3 = (void *)(local_48 * 0x10 + (int)local_4c);
  uVar4 = param_3 - 1 & 3;
  if (pvVar3 != (void *)0x0) {
                    /* try { // try from 000ca428 to 000ca42c has its CatchHandler @ 000cbbd6 */
    FUN_002a50f0(pvVar3,param_4);
                    /* try { // try from 000ca43b to 000ca43f has its CatchHandler @ 000cbbf3 */
    FUN_002a50f0((int)pvVar3 + 4,iVar7);
                    /* try { // try from 000ca44d to 000ca451 has its CatchHandler @ 000cbd07 */
    FUN_002a50f0((int)pvVar3 + 8,param_4 + 8);
    *(undefined4 *)((int)pvVar3 + 0xc) = *(undefined4 *)(param_4 + 0xc);
  }
  iVar9 = (int)pvVar3 + 0x10;
  iVar5 = param_3 - 1;
  if (iVar5 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (iVar9 != 0) {
                    /* try { // try from 000ca489 to 000ca48d has its CatchHandler @ 000cbbd6 */
            FUN_002a50f0(iVar9,param_4);
                    /* try { // try from 000ca49c to 000ca4a0 has its CatchHandler @ 000cbbf3 */
            FUN_002a50f0((int)pvVar3 + 0x14,iVar7);
                    /* try { // try from 000ca4ae to 000ca4b2 has its CatchHandler @ 000cbd07 */
            FUN_002a50f0((int)pvVar3 + 0x18,param_4 + 8);
            *(undefined4 *)((int)pvVar3 + 0x1c) = *(undefined4 *)(param_4 + 0xc);
          }
          iVar5 = param_3 - 2;
          iVar9 = (int)pvVar3 + 0x20;
        }
        if (iVar9 != 0) {
                    /* try { // try from 000ca4ca to 000ca4ce has its CatchHandler @ 000cbbd6 */
          FUN_002a50f0(iVar9,param_4);
                    /* try { // try from 000ca4dd to 000ca4e1 has its CatchHandler @ 000cbbf3 */
          FUN_002a50f0(iVar9 + 4,iVar7);
                    /* try { // try from 000ca4ef to 000ca4f3 has its CatchHandler @ 000cbd07 */
          FUN_002a50f0(iVar9 + 8,param_4 + 8);
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(param_4 + 0xc);
        }
        iVar5 = iVar5 + -1;
        iVar9 = iVar9 + 0x10;
      }
      if (iVar9 != 0) {
                    /* try { // try from 000ca50b to 000ca50f has its CatchHandler @ 000cbbd6 */
        FUN_002a50f0(iVar9,param_4);
                    /* try { // try from 000ca51e to 000ca522 has its CatchHandler @ 000cbbf3 */
        FUN_002a50f0(iVar9 + 4,iVar7);
                    /* try { // try from 000ca530 to 000ca534 has its CatchHandler @ 000cbd07 */
        FUN_002a50f0(iVar9 + 8,param_4 + 8);
        *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(param_4 + 0xc);
      }
      iVar9 = iVar9 + 0x10;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) goto LAB_000ca65e;
    }
    do {
      if (iVar9 != 0) {
                    /* try { // try from 000ca55b to 000ca55f has its CatchHandler @ 000cbbd6 */
        FUN_002a50f0(iVar9,param_4);
                    /* try { // try from 000ca56e to 000ca572 has its CatchHandler @ 000cbbf3 */
        FUN_002a50f0(iVar9 + 4,iVar7);
                    /* try { // try from 000ca580 to 000ca584 has its CatchHandler @ 000cbd07 */
        FUN_002a50f0(iVar9 + 8,param_4 + 8);
        *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(param_4 + 0xc);
      }
      if (iVar9 + 0x10 != 0) {
                    /* try { // try from 000ca5a2 to 000ca5a6 has its CatchHandler @ 000cbbd6 */
        FUN_002a50f0(iVar9 + 0x10,param_4);
                    /* try { // try from 000ca5b5 to 000ca5b9 has its CatchHandler @ 000cbbf3 */
        FUN_002a50f0(iVar9 + 0x14,iVar7);
                    /* try { // try from 000ca5c7 to 000ca5cb has its CatchHandler @ 000cbd07 */
        FUN_002a50f0(iVar9 + 0x18,param_4 + 8);
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(param_4 + 0xc);
      }
      if (iVar9 + 0x20 != 0) {
                    /* try { // try from 000ca5e0 to 000ca5e4 has its CatchHandler @ 000cbbd6 */
        FUN_002a50f0(iVar9 + 0x20,param_4);
                    /* try { // try from 000ca5f3 to 000ca5f7 has its CatchHandler @ 000cbbf3 */
        FUN_002a50f0(iVar9 + 0x24,iVar7);
                    /* try { // try from 000ca605 to 000ca609 has its CatchHandler @ 000cbd07 */
        FUN_002a50f0(iVar9 + 0x28,param_4 + 8);
        *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(param_4 + 0xc);
      }
      if (iVar9 + 0x30 != 0) {
                    /* try { // try from 000ca61e to 000ca622 has its CatchHandler @ 000cbbd6 */
        FUN_002a50f0(iVar9 + 0x30,param_4);
                    /* try { // try from 000ca631 to 000ca635 has its CatchHandler @ 000cbbf3 */
        FUN_002a50f0(iVar9 + 0x34,iVar7);
                    /* try { // try from 000ca643 to 000ca647 has its CatchHandler @ 000cbd07 */
        FUN_002a50f0(iVar9 + 0x38,param_4 + 8);
        *(undefined4 *)(iVar9 + 0x3c) = *(undefined4 *)(param_4 + 0xc);
      }
      iVar9 = iVar9 + 0x40;
      iVar5 = iVar5 + -4;
    } while (iVar5 != 0);
  }
LAB_000ca65e:
  piVar14 = *(int **)this;
  if (param_2 == piVar14) {
    pvVar3 = local_4c;
  }
  else {
    uVar4 = (uint)((int)param_2 + (-0x10 - (int)piVar14)) >> 4 & 3;
    if (local_4c != (void *)0x0) {
                    /* try { // try from 000ca692 to 000ca696 has its CatchHandler @ 000cbd02 */
      FUN_002a50f0(local_4c,piVar14);
                    /* try { // try from 000ca6a4 to 000ca6a8 has its CatchHandler @ 000cbc15 */
      FUN_002a50f0((int)local_4c + 4,piVar14 + 1);
                    /* try { // try from 000ca6b6 to 000ca6ba has its CatchHandler @ 000cbc4d */
      FUN_002a50f0((int)local_4c + 8,piVar14 + 2);
      *(int *)((int)local_4c + 0xc) = piVar14[3];
    }
    piVar10 = piVar14 + 4;
    pvVar3 = (void *)((int)local_4c + 0x10);
    if (param_2 != piVar10) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (pvVar3 != (void *)0x0) {
                    /* try { // try from 000ca6f2 to 000ca6f6 has its CatchHandler @ 000cbd02 */
              FUN_002a50f0(pvVar3,piVar10);
                    /* try { // try from 000ca704 to 000ca708 has its CatchHandler @ 000cbc15 */
              FUN_002a50f0((int)local_4c + 0x14,piVar14 + 5);
                    /* try { // try from 000ca716 to 000ca71a has its CatchHandler @ 000cbc4d */
              FUN_002a50f0((int)local_4c + 0x18,piVar14 + 6);
              *(int *)((int)local_4c + 0x1c) = piVar14[7];
            }
            piVar10 = piVar14 + 8;
            pvVar3 = (void *)((int)local_4c + 0x20);
          }
          if (pvVar3 != (void *)0x0) {
                    /* try { // try from 000ca732 to 000ca736 has its CatchHandler @ 000cbd02 */
            FUN_002a50f0(pvVar3,piVar10);
                    /* try { // try from 000ca744 to 000ca748 has its CatchHandler @ 000cbc15 */
            FUN_002a50f0((int)pvVar3 + 4,piVar10 + 1);
                    /* try { // try from 000ca756 to 000ca75a has its CatchHandler @ 000cbc4d */
            FUN_002a50f0((int)pvVar3 + 8,piVar10 + 2);
            *(int *)((int)pvVar3 + 0xc) = piVar10[3];
          }
          piVar10 = piVar10 + 4;
          pvVar3 = (void *)((int)pvVar3 + 0x10);
        }
        if (pvVar3 != (void *)0x0) {
                    /* try { // try from 000ca772 to 000ca776 has its CatchHandler @ 000cbd02 */
          FUN_002a50f0(pvVar3,piVar10);
                    /* try { // try from 000ca784 to 000ca788 has its CatchHandler @ 000cbc15 */
          FUN_002a50f0((int)pvVar3 + 4,piVar10 + 1);
                    /* try { // try from 000ca796 to 000ca79a has its CatchHandler @ 000cbc4d */
          FUN_002a50f0((int)pvVar3 + 8,piVar10 + 2);
          *(int *)((int)pvVar3 + 0xc) = piVar10[3];
        }
        piVar10 = piVar10 + 4;
        pvVar3 = (void *)((int)pvVar3 + 0x10);
        if (param_2 == piVar10) goto LAB_000ca8dc;
      }
      do {
        if (pvVar3 != (void *)0x0) {
                    /* try { // try from 000ca7cb to 000ca7cf has its CatchHandler @ 000cbd02 */
          FUN_002a50f0(pvVar3,piVar10);
                    /* try { // try from 000ca7dd to 000ca7e1 has its CatchHandler @ 000cbc15 */
          FUN_002a50f0((int)pvVar3 + 4,piVar10 + 1);
                    /* try { // try from 000ca7ef to 000ca7f3 has its CatchHandler @ 000cbc4d */
          FUN_002a50f0((int)pvVar3 + 8,piVar10 + 2);
          *(int *)((int)pvVar3 + 0xc) = piVar10[3];
        }
        if ((int)pvVar3 + 0x10 != 0) {
                    /* try { // try from 000ca811 to 000ca815 has its CatchHandler @ 000cbd02 */
          FUN_002a50f0((int)pvVar3 + 0x10,piVar10 + 4);
                    /* try { // try from 000ca823 to 000ca827 has its CatchHandler @ 000cbc15 */
          FUN_002a50f0((int)pvVar3 + 0x14,piVar10 + 5);
                    /* try { // try from 000ca835 to 000ca839 has its CatchHandler @ 000cbc4d */
          FUN_002a50f0((int)pvVar3 + 0x18,piVar10 + 6);
          *(int *)((int)pvVar3 + 0x1c) = piVar10[7];
        }
        if ((int)pvVar3 + 0x20 != 0) {
                    /* try { // try from 000ca857 to 000ca85b has its CatchHandler @ 000cbd02 */
          FUN_002a50f0((int)pvVar3 + 0x20,piVar10 + 8);
                    /* try { // try from 000ca869 to 000ca86d has its CatchHandler @ 000cbc15 */
          FUN_002a50f0((int)pvVar3 + 0x24,piVar10 + 9);
                    /* try { // try from 000ca87b to 000ca87f has its CatchHandler @ 000cbc4d */
          FUN_002a50f0((int)pvVar3 + 0x28,piVar10 + 10);
          *(int *)((int)pvVar3 + 0x2c) = piVar10[0xb];
        }
        if ((int)pvVar3 + 0x30 != 0) {
                    /* try { // try from 000ca899 to 000ca89d has its CatchHandler @ 000cbd02 */
          FUN_002a50f0((int)pvVar3 + 0x30,piVar10 + 0xc);
                    /* try { // try from 000ca8ab to 000ca8af has its CatchHandler @ 000cbc15 */
          FUN_002a50f0((int)pvVar3 + 0x34,piVar10 + 0xd);
                    /* try { // try from 000ca8bd to 000ca8c1 has its CatchHandler @ 000cbc4d */
          FUN_002a50f0((int)pvVar3 + 0x38,piVar10 + 0xe);
          *(int *)((int)pvVar3 + 0x3c) = piVar10[0xf];
        }
        piVar10 = piVar10 + 0x10;
        pvVar3 = (void *)((int)pvVar3 + 0x40);
      } while (param_2 != piVar10);
    }
  }
LAB_000ca8dc:
  pvVar3 = (void *)(param_3 * 0x10 + (int)pvVar3);
  piVar14 = *(int **)(this + 4);
  if (param_2 == piVar14) {
    local_58 = param_2;
  }
  else {
    if (pvVar3 != (void *)0x0) {
                    /* try { // try from 000ca928 to 000ca92c has its CatchHandler @ 000cbb89 */
      FUN_002a50f0(pvVar3,param_2);
                    /* try { // try from 000ca93a to 000ca93e has its CatchHandler @ 000cbba6 */
      FUN_002a50f0((int)pvVar3 + 4,param_2 + 1);
                    /* try { // try from 000ca94c to 000ca950 has its CatchHandler @ 000cbd26 */
      FUN_002a50f0((int)pvVar3 + 8,param_2 + 2);
      *(int *)((int)pvVar3 + 0xc) = param_2[3];
    }
    piVar10 = param_2 + 4;
    pvVar6 = (void *)((int)pvVar3 + 0x10);
    if (piVar14 != piVar10) {
      if (((uint)((int)piVar14 + (-0x10 - (int)param_2)) >> 4 & 1) != 0) {
        if (pvVar6 != (void *)0x0) {
                    /* try { // try from 000ca97a to 000ca97e has its CatchHandler @ 000cbb89 */
          FUN_002a50f0(pvVar6,piVar10);
                    /* try { // try from 000ca98c to 000ca990 has its CatchHandler @ 000cbba6 */
          FUN_002a50f0((int)pvVar3 + 0x14,param_2 + 5);
                    /* try { // try from 000ca99e to 000ca9a2 has its CatchHandler @ 000cbd26 */
          FUN_002a50f0((int)pvVar3 + 0x18,param_2 + 6);
          *(int *)((int)pvVar3 + 0x1c) = param_2[7];
        }
        piVar10 = param_2 + 8;
        pvVar6 = (void *)((int)pvVar3 + 0x20);
        if (piVar14 == piVar10) goto LAB_000caa58;
      }
      do {
        if (pvVar6 != (void *)0x0) {
                    /* try { // try from 000ca9cb to 000ca9cf has its CatchHandler @ 000cbb89 */
          FUN_002a50f0(pvVar6,piVar10);
                    /* try { // try from 000ca9dd to 000ca9e1 has its CatchHandler @ 000cbba6 */
          FUN_002a50f0((int)pvVar6 + 4,piVar10 + 1);
                    /* try { // try from 000ca9ef to 000ca9f3 has its CatchHandler @ 000cbd26 */
          FUN_002a50f0((int)pvVar6 + 8,piVar10 + 2);
          *(int *)((int)pvVar6 + 0xc) = piVar10[3];
        }
        if ((int)pvVar6 + 0x10 != 0) {
                    /* try { // try from 000caa11 to 000caa15 has its CatchHandler @ 000cbb89 */
          FUN_002a50f0((int)pvVar6 + 0x10,piVar10 + 4);
                    /* try { // try from 000caa27 to 000caa2b has its CatchHandler @ 000cbba6 */
          FUN_002a50f0((int)pvVar6 + 0x14,piVar10 + 5);
                    /* try { // try from 000caa3d to 000caa41 has its CatchHandler @ 000cbd26 */
          FUN_002a50f0((int)pvVar6 + 0x18,piVar10 + 6);
          *(int *)((int)pvVar6 + 0x1c) = piVar10[7];
        }
        piVar10 = piVar10 + 8;
        pvVar6 = (void *)((int)pvVar6 + 0x20);
      } while (piVar14 != piVar10);
    }
LAB_000caa58:
    local_58 = *(int **)(this + 4);
    pvVar3 = pvVar6;
  }
  piVar14 = *(int **)this;
  if (piVar14 == local_58) goto LAB_000cabb7;
  puVar1 = (undefined4 *)(piVar14[2] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(piVar14[2] + -4);
    iVar7 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      FUN_002a3b30(puVar1,&local_2c);
    }
  }
  puVar1 = (undefined4 *)(piVar14[1] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(piVar14[1] + -4);
    iVar7 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      FUN_002a3b30(puVar1,&local_2c);
    }
  }
  puVar1 = (undefined4 *)(*piVar14 + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*piVar14 + -4);
    iVar7 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      FUN_002a3b30(puVar1,&local_2c);
    }
  }
  piVar10 = piVar14 + 4;
  if (piVar10 != local_58) {
    if (((uint)((int)local_58 + (-0x10 - (int)piVar14)) >> 4 & 1) != 0) {
      puVar1 = (undefined4 *)(piVar10[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar8 = (int *)(piVar10[2] + -4);
        iVar7 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar10[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar8 = (int *)(piVar10[1] + -4);
        iVar7 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(*piVar10 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar10 = (int *)(*piVar10 + -4);
        iVar7 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      piVar10 = piVar14 + 8;
      if (piVar10 == local_58) goto LAB_000cabb1;
    }
    do {
      puVar1 = (undefined4 *)(piVar10[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar14 = (int *)(piVar10[2] + -4);
        iVar7 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar10[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar14 = (int *)(piVar10[1] + -4);
        iVar7 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(*piVar10 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar14 = (int *)(*piVar10 + -4);
        iVar7 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar10[6] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar14 = (int *)(piVar10[6] + -4);
        iVar7 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar10[5] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar14 = (int *)(piVar10[5] + -4);
        iVar7 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      puVar1 = (undefined4 *)(piVar10[4] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar14 = (int *)(piVar10[4] + -4);
        iVar7 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar1,&local_2c);
        }
      }
      piVar10 = piVar10 + 8;
    } while (piVar10 != local_58);
  }
LAB_000cabb1:
  local_58 = *(int **)this;
LAB_000cabb7:
  if (local_58 != (int *)0x0) {
    operator_delete(local_58);
  }
  *(void **)(this + 4) = pvVar3;
  *(void **)this = local_4c;
  *(void **)(this + 8) = (void *)(local_40 * 0x10 + (int)local_4c);
  return;
}



/* 0x000bbe60 std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<ItemGroup, std::allocator<ItemGroup>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<ItemGroup*, std::vector<ItemGroup,
   std::allocator<ItemGroup> > >, unsigned int, ItemGroup const&) */

void __thiscall
std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert
          (vector<ItemGroup,std::allocator<ItemGroup>> *this,int *param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  StoreItem *pSVar4;
  StoreItem *pSVar5;
  StoreItem *pSVar6;
  int *piVar7;
  uint uVar8;
  StoreItem *pSVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  StoreItem *local_7c;
  StoreItem *local_78;
  StoreItem *local_74;
  StoreItem *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  void *local_5c;
  int local_58;
  uint local_50;
  ItemGroup local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  StoreItem *local_28;
  StoreItem *local_24;
  StoreItem *local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xcbe69;
  if (param_3 == 0) {
    return;
  }
  if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 5) < param_3) {
    iVar12 = *(int *)this;
    uVar8 = *(int *)(this + 4) - iVar12 >> 5;
    if (0x7ffffff - uVar8 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("vector::_M_fill_insert");
    }
    uVar10 = uVar8;
    if (uVar8 < param_3) {
      uVar10 = param_3;
    }
    local_50 = uVar8 + uVar10;
    if ((CARRY4(uVar8,uVar10)) || (0x7ffffff < local_50)) {
      local_50 = 0x7ffffff;
      uVar8 = 0xffffffe0;
      local_58 = (int)param_2 - iVar12 >> 5;
    }
    else {
      local_58 = (int)param_2 - iVar12 >> 5;
      if (local_50 == 0) {
        local_50 = 0;
        local_5c = (void *)0x0;
        goto LAB_000cc9e2;
      }
      uVar8 = local_50 * 0x20;
    }
    local_5c = operator_new(uVar8);
LAB_000cc9e2:
    local_78 = (StoreItem *)(local_58 * 0x20 + (int)local_5c);
    local_68 = (int *)param_3;
    local_70 = (StoreItem *)((int)local_78 + 0x14);
    local_6c = (int *)local_70;
    do {
      if (local_78 != (void *)0x0) {
                    /* try { // try from 000cca3a to 000cca3e has its CatchHandler @ 000cee2c */
        FUN_002a50f0(local_78,param_4);
                    /* try { // try from 000cca51 to 000cca55 has its CatchHandler @ 000cee31 */
        FUN_002a50f0((int)local_78 + 4,param_4 + 4);
                    /* try { // try from 000cca6e to 000cca72 has its CatchHandler @ 000cee3c */
        FUN_002a50f0((int)local_78 + 8,param_4 + 8);
                    /* try { // try from 000cca87 to 000cca8b has its CatchHandler @ 000cee47 */
        FUN_002a50f0((int)local_78 + 0xc,param_4 + 0xc);
                    /* try { // try from 000ccaa0 to 000ccaa4 has its CatchHandler @ 000ce8bc */
        FUN_002a50f0((int)local_78 + 0x10,param_4 + 0x10);
        uVar10 = 0;
        iVar12 = *(int *)(param_4 + 0x18);
        local_74 = (StoreItem *)0x0;
        iVar2 = *(int *)(param_4 + 0x14);
        *local_6c = 0;
        local_6c[1] = 0;
        uVar8 = iVar12 - iVar2 >> 6;
        local_6c[2] = 0;
        if (uVar8 != 0) {
          if (0x3ffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000cf3f8 to 000cf3fc has its CatchHandler @ 000cf3ff */
            FUN_002a18f0();
          }
          uVar10 = uVar8 << 6;
                    /* try { // try from 000cd5cc to 000cd5d0 has its CatchHandler @ 000cf146 */
          local_74 = operator_new(uVar10);
        }
        *(StoreItem **)local_70 = local_74;
        *(StoreItem **)((int)local_70 + 4) = local_74;
        *(StoreItem **)((int)local_70 + 8) = local_74 + uVar10;
        pSVar6 = *(StoreItem **)(param_4 + 0x18);
        pSVar9 = *(StoreItem **)(param_4 + 0x14);
        if (pSVar6 == pSVar9) {
          pSVar4 = local_74;
        }
        else {
          uVar8 = (uint)(pSVar6 + (-0x40 - (int)pSVar9)) >> 6 & 7;
          if (local_74 != (StoreItem *)0x0) {
                    /* try { // try from 000ccb34 to 000ccce8 has its CatchHandler @ 000cea6b */
            StoreItem::StoreItem(local_74,pSVar9);
          }
          pSVar5 = pSVar9 + 0x40;
          pSVar4 = local_74 + 0x40;
          if (pSVar6 != pSVar5) {
            if (uVar8 != 0) {
              if (uVar8 != 1) {
                if (uVar8 != 2) {
                  if (uVar8 != 3) {
                    if (uVar8 != 4) {
                      if (uVar8 != 5) {
                        if (uVar8 != 6) {
                          if (pSVar4 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar4,pSVar5);
                          }
                          pSVar4 = local_74 + 0x80;
                          pSVar5 = pSVar9 + 0x80;
                        }
                        if (pSVar4 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar4,pSVar5);
                        }
                        pSVar4 = pSVar4 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar4 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar4,pSVar5);
                      }
                      pSVar4 = pSVar4 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar5);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar5);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                pSVar4 = pSVar4 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar5);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar4 = pSVar4 + 0x40;
              if (pSVar6 == pSVar5) goto LAB_000cccff;
            }
            do {
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar5);
              }
              if (pSVar4 + 0x40 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x40,pSVar5 + 0x40);
              }
              if (pSVar4 + 0x80 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x80,pSVar5 + 0x80);
              }
              if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0xc0,pSVar5 + 0xc0);
              }
              if (pSVar4 + 0x100 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x100,pSVar5 + 0x100);
              }
              if (pSVar4 + 0x140 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x140,pSVar5 + 0x140);
              }
              if (pSVar4 + 0x180 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x180,pSVar5 + 0x180);
              }
              if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar5 + 0x1c0);
              }
              pSVar5 = pSVar5 + 0x200;
              pSVar4 = pSVar4 + 0x200;
            } while (pSVar6 != pSVar5);
          }
        }
LAB_000cccff:
        *(StoreItem **)((int)local_78 + 0x18) = pSVar4;
      }
      local_78 = (StoreItem *)((int)local_78 + 0x20);
      local_70 = (StoreItem *)((int)local_70 + 0x20);
      local_6c = local_6c + 8;
      local_68 = (int *)((int)local_68 - 1);
    } while (local_68 != (int *)0x0);
    local_7c = *(StoreItem **)this;
    if ((StoreItem *)param_2 == local_7c) {
      local_74 = local_5c;
    }
    else {
      local_74 = local_5c;
      local_6c = (int *)((int)local_5c + 0x14);
      local_68 = local_6c;
      do {
        if (local_74 != (void *)0x0) {
                    /* try { // try from 000ccd67 to 000ccd6b has its CatchHandler @ 000ce15d */
          FUN_002a50f0(local_74,local_7c);
                    /* try { // try from 000ccd7d to 000ccd81 has its CatchHandler @ 000cf325 */
          FUN_002a50f0((int)local_74 + 4,(int *)((int)local_7c + 4));
                    /* try { // try from 000ccd97 to 000ccd9b has its CatchHandler @ 000cf330 */
          FUN_002a50f0((int)local_74 + 8,(int *)((int)local_7c + 8));
                    /* try { // try from 000ccda9 to 000ccdad has its CatchHandler @ 000cf33b */
          FUN_002a50f0((int)local_74 + 0xc,(int *)((int)local_7c + 0xc));
                    /* try { // try from 000ccdbb to 000ccdbf has its CatchHandler @ 000cf346 */
          FUN_002a50f0((int)local_74 + 0x10,(int *)((int)local_7c + 0x10));
          local_70 = (StoreItem *)0x0;
          iVar12 = *(int *)((int)local_7c + 0x18);
          iVar2 = *(int *)((int)local_7c + 0x14);
          uVar10 = 0;
          *local_68 = 0;
          local_68[1] = 0;
          uVar8 = iVar12 - iVar2 >> 6;
          local_68[2] = 0;
          if (uVar8 != 0) {
            if (0x3ffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000cf3e8 to 000cf3ec has its CatchHandler @ 000cf3fd */
              FUN_002a18f0();
            }
            uVar10 = uVar8 << 6;
                    /* try { // try from 000cd5a4 to 000cd5a8 has its CatchHandler @ 000cf3ed */
            local_70 = operator_new(uVar10);
          }
          *local_6c = (int)local_70;
          local_6c[1] = (int)local_70;
          local_6c[2] = (int)(local_70 + uVar10);
          pSVar6 = *(StoreItem **)((int)local_7c + 0x18);
          pSVar9 = *(StoreItem **)((int)local_7c + 0x14);
          if (pSVar6 == pSVar9) {
            pSVar4 = local_70;
          }
          else {
            uVar8 = (uint)(pSVar6 + (-0x40 - (int)pSVar9)) >> 6 & 7;
            if (local_70 != (StoreItem *)0x0) {
                    /* try { // try from 000cce39 to 000ccfe8 has its CatchHandler @ 000cebd3 */
              StoreItem::StoreItem(local_70,pSVar9);
            }
            pSVar5 = pSVar9 + 0x40;
            pSVar4 = local_70 + 0x40;
            if (pSVar6 != pSVar5) {
              if (uVar8 != 0) {
                if (uVar8 != 1) {
                  if (uVar8 != 2) {
                    if (uVar8 != 3) {
                      if (uVar8 != 4) {
                        if (uVar8 != 5) {
                          if (uVar8 != 6) {
                            if (pSVar4 != (StoreItem *)0x0) {
                              StoreItem::StoreItem(pSVar4,pSVar5);
                            }
                            pSVar4 = local_70 + 0x80;
                            pSVar5 = pSVar9 + 0x80;
                          }
                          if (pSVar4 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar4,pSVar5);
                          }
                          pSVar4 = pSVar4 + 0x40;
                          pSVar5 = pSVar5 + 0x40;
                        }
                        if (pSVar4 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar4,pSVar5);
                        }
                        pSVar4 = pSVar4 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar4 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar4,pSVar5);
                      }
                      pSVar4 = pSVar4 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar5);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar5);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar4 = pSVar4 + 0x40;
                if (pSVar6 == pSVar5) goto LAB_000ccfff;
              }
              do {
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                if (pSVar4 + 0x40 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x40,pSVar5 + 0x40);
                }
                if (pSVar4 + 0x80 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x80,pSVar5 + 0x80);
                }
                if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0xc0,pSVar5 + 0xc0);
                }
                if (pSVar4 + 0x100 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x100,pSVar5 + 0x100);
                }
                if (pSVar4 + 0x140 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x140,pSVar5 + 0x140);
                }
                if (pSVar4 + 0x180 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x180,pSVar5 + 0x180);
                }
                if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar5 + 0x1c0);
                }
                pSVar5 = pSVar5 + 0x200;
                pSVar4 = pSVar4 + 0x200;
              } while (pSVar6 != pSVar5);
            }
          }
LAB_000ccfff:
          *(StoreItem **)((int)local_74 + 0x18) = pSVar4;
        }
        local_7c = (StoreItem *)((int)local_7c + 0x20);
        local_74 = (StoreItem *)((int)local_74 + 0x20);
        local_6c = local_6c + 8;
        local_68 = local_68 + 8;
      } while ((StoreItem *)param_2 != local_7c);
    }
    piVar11 = *(int **)(this + 4);
    local_74 = (StoreItem *)(param_3 * 0x20 + (int)local_74);
    if (param_2 == piVar11) {
      local_6c = param_2;
    }
    else {
      local_7c = (StoreItem *)param_2;
      local_6c = (int *)((int)local_74 + 0x14);
      local_68 = local_6c;
      do {
        if (local_74 != (void *)0x0) {
                    /* try { // try from 000cd099 to 000cd09d has its CatchHandler @ 000cf351 */
          FUN_002a50f0(local_74,local_7c);
                    /* try { // try from 000cd0ad to 000cd0b1 has its CatchHandler @ 000cf356 */
          FUN_002a50f0((int)local_74 + 4,(int *)((int)local_7c + 4));
                    /* try { // try from 000cd0c7 to 000cd0cb has its CatchHandler @ 000cf156 */
          FUN_002a50f0((int)local_74 + 8,(int *)((int)local_7c + 8));
                    /* try { // try from 000cd0dd to 000cd0e1 has its CatchHandler @ 000cf161 */
          FUN_002a50f0((int)local_74 + 0xc,(int *)((int)local_7c + 0xc));
                    /* try { // try from 000cd0f3 to 000cd0f7 has its CatchHandler @ 000cf171 */
          FUN_002a50f0((int)local_74 + 0x10,(int *)((int)local_7c + 0x10));
          iVar12 = *(int *)((int)local_7c + 0x18);
          uVar10 = 0;
          local_70 = (StoreItem *)0x0;
          iVar2 = *(int *)((int)local_7c + 0x14);
          *local_68 = 0;
          local_68[1] = 0;
          uVar8 = iVar12 - iVar2 >> 6;
          local_68[2] = 0;
          if (uVar8 != 0) {
            if (0x3ffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000cf151 to 000cf155 has its CatchHandler @ 000cf16c */
              FUN_002a18f0();
            }
            uVar10 = uVar8 << 6;
                    /* try { // try from 000cd5f4 to 000cd5f8 has its CatchHandler @ 000cee52 */
            local_70 = operator_new(uVar10);
          }
          *local_6c = (int)local_70;
          local_6c[1] = (int)local_70;
          local_6c[2] = (int)(local_70 + uVar10);
          pSVar6 = *(StoreItem **)((int)local_7c + 0x18);
          pSVar9 = *(StoreItem **)((int)local_7c + 0x14);
          if (pSVar6 == pSVar9) {
            pSVar4 = local_70;
          }
          else {
            uVar8 = (uint)(pSVar6 + (-0x40 - (int)pSVar9)) >> 6 & 7;
            if (local_70 != (StoreItem *)0x0) {
                    /* try { // try from 000cd16b to 000cd318 has its CatchHandler @ 000cf17c */
              StoreItem::StoreItem(local_70,pSVar9);
            }
            pSVar5 = pSVar9 + 0x40;
            pSVar4 = local_70 + 0x40;
            if (pSVar6 != pSVar5) {
              if (uVar8 != 0) {
                if (uVar8 != 1) {
                  if (uVar8 != 2) {
                    if (uVar8 != 3) {
                      if (uVar8 != 4) {
                        if (uVar8 != 5) {
                          if (uVar8 != 6) {
                            if (pSVar4 != (StoreItem *)0x0) {
                              StoreItem::StoreItem(pSVar4,pSVar5);
                            }
                            pSVar4 = local_70 + 0x80;
                            pSVar5 = pSVar9 + 0x80;
                          }
                          if (pSVar4 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar4,pSVar5);
                          }
                          pSVar4 = pSVar4 + 0x40;
                          pSVar5 = pSVar5 + 0x40;
                        }
                        if (pSVar4 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar4,pSVar5);
                        }
                        pSVar4 = pSVar4 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar4 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar4,pSVar5);
                      }
                      pSVar4 = pSVar4 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar5);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar5);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar4 = pSVar4 + 0x40;
                if (pSVar6 == pSVar5) goto LAB_000cd32f;
              }
              do {
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                if (pSVar4 + 0x40 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x40,pSVar5 + 0x40);
                }
                if (pSVar4 + 0x80 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x80,pSVar5 + 0x80);
                }
                if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0xc0,pSVar5 + 0xc0);
                }
                if (pSVar4 + 0x100 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x100,pSVar5 + 0x100);
                }
                if (pSVar4 + 0x140 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x140,pSVar5 + 0x140);
                }
                if (pSVar4 + 0x180 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x180,pSVar5 + 0x180);
                }
                if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar5 + 0x1c0);
                }
                pSVar5 = pSVar5 + 0x200;
                pSVar4 = pSVar4 + 0x200;
              } while (pSVar6 != pSVar5);
            }
          }
LAB_000cd32f:
          *(StoreItem **)((int)local_74 + 0x18) = pSVar4;
        }
        local_7c = (StoreItem *)((int)local_7c + 0x20);
        local_74 = (StoreItem *)((int)local_74 + 0x20);
        local_6c = local_6c + 8;
        local_68 = local_68 + 8;
      } while ((StoreItem *)piVar11 != local_7c);
      local_6c = *(int **)(this + 4);
    }
    local_7c = *(StoreItem **)this;
    local_70 = (StoreItem *)((int)local_7c + 0x18);
    if (local_7c != (StoreItem *)local_6c) {
      do {
        pSVar6 = *(StoreItem **)local_70;
        pSVar9 = *(StoreItem **)((int)local_70 + -4);
        if (pSVar6 != pSVar9) {
          uVar8 = (uint)(pSVar6 + (-0x40 - (int)pSVar9)) >> 6 & 7;
                    /* try { // try from 000cd3b1 to 000cd49b has its CatchHandler @ 000ced9d */
          StoreItem::~StoreItem(pSVar9);
          pSVar4 = pSVar9 + 0x40;
          if (pSVar6 != pSVar4) {
            if (uVar8 != 0) {
              if (uVar8 != 1) {
                if (uVar8 != 2) {
                  if (uVar8 != 3) {
                    if (uVar8 != 4) {
                      if (uVar8 != 5) {
                        if (uVar8 != 6) {
                          StoreItem::~StoreItem(pSVar4);
                          pSVar4 = pSVar9 + 0x80;
                        }
                        StoreItem::~StoreItem(pSVar4);
                        pSVar4 = pSVar4 + 0x40;
                      }
                      StoreItem::~StoreItem(pSVar4);
                      pSVar4 = pSVar4 + 0x40;
                    }
                    StoreItem::~StoreItem(pSVar4);
                    pSVar4 = pSVar4 + 0x40;
                  }
                  StoreItem::~StoreItem(pSVar4);
                  pSVar4 = pSVar4 + 0x40;
                }
                StoreItem::~StoreItem(pSVar4);
                pSVar4 = pSVar4 + 0x40;
              }
              StoreItem::~StoreItem(pSVar4);
              pSVar4 = pSVar4 + 0x40;
              if (pSVar6 == pSVar4) goto LAB_000cd4a6;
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
            } while (pSVar6 != pSVar4);
          }
LAB_000cd4a6:
          pSVar6 = *(StoreItem **)((int)local_7c + 0x14);
        }
        if (pSVar6 != (StoreItem *)0x0) {
          operator_delete(pSVar6);
        }
        puVar1 = (undefined4 *)(*(int *)((int)local_7c + 0x10) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar11 = (int *)(*(int *)((int)local_7c + 0x10) + -4);
          iVar12 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            FUN_002a3b30(puVar1,local_3c);
          }
        }
        puVar1 = (undefined4 *)(*(int *)((int)local_7c + 0xc) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar11 = (int *)(*(int *)((int)local_7c + 0xc) + -4);
          iVar12 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            FUN_002a3b30(puVar1,local_3c);
          }
        }
        puVar1 = (undefined4 *)(*(int *)((int)local_7c + 8) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar11 = (int *)(*(int *)((int)local_7c + 8) + -4);
          iVar12 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            FUN_002a3b30(puVar1,local_3c);
          }
        }
        puVar1 = (undefined4 *)(*(int *)((int)local_7c + 4) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar11 = (int *)(*(int *)((int)local_7c + 4) + -4);
          iVar12 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            FUN_002a3b30(puVar1,local_3c);
          }
        }
        puVar1 = (undefined4 *)(*(int *)local_7c + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar11 = (int *)(*(int *)local_7c + -4);
          iVar12 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            FUN_002a3b30(puVar1,local_3c);
          }
        }
        local_7c = (StoreItem *)((int)local_7c + 0x20);
        local_70 = (StoreItem *)((int)local_70 + 0x20);
      } while (local_7c != (StoreItem *)local_6c);
      local_6c = *(int **)this;
    }
    if (local_6c != (int *)0x0) {
      operator_delete(local_6c);
    }
    *(void **)this = local_5c;
    *(StoreItem **)(this + 4) = local_74;
    *(void **)(this + 8) = (void *)(local_50 * 0x20 + (int)local_5c);
    return;
  }
  FUN_002a50f0(local_3c,param_4);
                    /* try { // try from 000cbed8 to 000cbedc has its CatchHandler @ 000ce8ab */
  FUN_002a50f0(local_38,param_4 + 4);
                    /* try { // try from 000cbef2 to 000cbef6 has its CatchHandler @ 000cf317 */
  FUN_002a50f0(local_34,param_4 + 8);
                    /* try { // try from 000cbf0c to 000cbf10 has its CatchHandler @ 000cf31e */
  FUN_002a50f0(local_30,param_4 + 0xc);
                    /* try { // try from 000cbf26 to 000cbf2a has its CatchHandler @ 000ce8b5 */
  FUN_002a50f0(local_2c,param_4 + 0x10);
  local_28 = (StoreItem *)0x0;
  local_24 = (StoreItem *)0x0;
  local_7c = *(StoreItem **)(param_4 + 0x18);
  pSVar6 = *(StoreItem **)(param_4 + 0x14);
  local_20 = (StoreItem *)0x0;
  uVar8 = (int)local_7c - (int)pSVar6 >> 6;
  if (uVar8 == 0) {
    uVar8 = 0;
    local_78 = (StoreItem *)0x0;
  }
  else {
    if (0x3ffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000cf5e0 to 000cf5e4 has its CatchHandler @ 000cf5d4 */
      FUN_002a18f0();
    }
    uVar8 = uVar8 << 6;
                    /* try { // try from 000cd643 to 000cd647 has its CatchHandler @ 000cf5d4 */
    local_78 = operator_new(uVar8);
    local_7c = *(StoreItem **)(param_4 + 0x18);
    pSVar6 = *(StoreItem **)(param_4 + 0x14);
  }
  local_28 = local_78;
  local_20 = local_78 + uVar8;
  local_24 = local_78;
  if (pSVar6 == local_7c) {
    pSVar9 = local_78;
  }
  else {
    uVar8 = (uint)(local_7c + (-0x40 - (int)pSVar6)) >> 6 & 7;
    if (local_78 != (StoreItem *)0x0) {
                    /* try { // try from 000cbfa5 to 000cc158 has its CatchHandler @ 000cdfa9 */
      StoreItem::StoreItem(local_78,pSVar6);
    }
    pSVar4 = pSVar6 + 0x40;
    pSVar9 = local_78 + 0x40;
    if (local_7c != pSVar4) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    if (pSVar9 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar9,pSVar4);
                    }
                    pSVar9 = local_78 + 0x80;
                    pSVar4 = pSVar6 + 0x80;
                  }
                  if (pSVar9 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar9,pSVar4);
                  }
                  pSVar9 = pSVar9 + 0x40;
                  pSVar4 = pSVar4 + 0x40;
                }
                if (pSVar9 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar9,pSVar4);
                }
                pSVar9 = pSVar9 + 0x40;
                pSVar4 = pSVar4 + 0x40;
              }
              if (pSVar9 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar9,pSVar4);
              }
              pSVar9 = pSVar9 + 0x40;
              pSVar4 = pSVar4 + 0x40;
            }
            if (pSVar9 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar9,pSVar4);
            }
            pSVar9 = pSVar9 + 0x40;
            pSVar4 = pSVar4 + 0x40;
          }
          if (pSVar9 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar9,pSVar4);
          }
          pSVar9 = pSVar9 + 0x40;
          pSVar4 = pSVar4 + 0x40;
        }
        if (pSVar9 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9,pSVar4);
        }
        pSVar4 = pSVar4 + 0x40;
        pSVar9 = pSVar9 + 0x40;
        if (local_7c == pSVar4) goto LAB_000cc16f;
      }
      do {
        if (pSVar9 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9,pSVar4);
        }
        if (pSVar9 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9 + 0x40,pSVar4 + 0x40);
        }
        if (pSVar9 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9 + 0x80,pSVar4 + 0x80);
        }
        if (pSVar9 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9 + 0xc0,pSVar4 + 0xc0);
        }
        if (pSVar9 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9 + 0x100,pSVar4 + 0x100);
        }
        if (pSVar9 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9 + 0x140,pSVar4 + 0x140);
        }
        if (pSVar9 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9 + 0x180,pSVar4 + 0x180);
        }
        if (pSVar9 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar9 + 0x1c0,pSVar4 + 0x1c0);
        }
        pSVar4 = pSVar4 + 0x200;
        pSVar9 = pSVar9 + 0x200;
      } while (local_7c != pSVar4);
    }
  }
LAB_000cc16f:
  piVar11 = *(int **)(this + 4);
  uVar8 = (int)piVar11 - (int)param_2 >> 5;
  local_24 = pSVar9;
  if (uVar8 <= param_3) {
    iVar12 = param_3 - uVar8;
    if (iVar12 == 0) {
      piVar7 = piVar11;
    }
    else {
      local_70 = (StoreItem *)(piVar11 + 5);
      local_78 = (StoreItem *)piVar11;
      local_68 = (int *)local_70;
      local_64 = (int *)iVar12;
      do {
        if (local_78 != (StoreItem *)0x0) {
                    /* try { // try from 000cd6e7 to 000cd6eb has its CatchHandler @ 000cf79c */
          FUN_002a50f0(local_78,local_3c);
                    /* try { // try from 000cd6fe to 000cd702 has its CatchHandler @ 000cf791 */
          FUN_002a50f0((int *)((int)local_78 + 4),local_38);
                    /* try { // try from 000cd715 to 000cd719 has its CatchHandler @ 000cf786 */
          FUN_002a50f0((int *)((int)local_78 + 8),local_34);
                    /* try { // try from 000cd728 to 000cd72c has its CatchHandler @ 000cf77b */
          FUN_002a50f0((int *)((int)local_78 + 0xc),local_30);
                    /* try { // try from 000cd73b to 000cd73f has its CatchHandler @ 000cf770 */
          FUN_002a50f0((int *)((int)local_78 + 0x10),local_2c);
          uVar13 = 0;
          local_74 = (StoreItem *)0x0;
          *local_68 = 0;
          local_68[1] = 0;
          uVar10 = (int)local_24 - (int)local_28 >> 6;
          local_68[2] = 0;
          if (uVar10 != 0) {
            if (0x3ffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000ce59f to 000ce5a3 has its CatchHandler @ 000ce8a6 */
              FUN_002a18f0();
            }
            uVar13 = uVar10 << 6;
                    /* try { // try from 000cdee4 to 000cdee8 has its CatchHandler @ 000ce3d8 */
            local_74 = operator_new(uVar13);
          }
          pSVar9 = local_24;
          pSVar6 = local_28;
          *(StoreItem **)local_70 = local_74;
          *(StoreItem **)((int)local_70 + 4) = local_74;
          *(StoreItem **)((int)local_70 + 8) = local_74 + uVar13;
          if (local_24 == local_28) {
            pSVar4 = local_74;
          }
          else {
            uVar10 = (uint)(local_24 + (-0x40 - (int)local_28)) >> 6 & 7;
            if (local_74 != (StoreItem *)0x0) {
                    /* try { // try from 000cd7b7 to 000cd968 has its CatchHandler @ 000cf625 */
              StoreItem::StoreItem(local_74,local_28);
            }
            pSVar5 = pSVar6 + 0x40;
            pSVar4 = local_74 + 0x40;
            if (pSVar9 != pSVar5) {
              if (uVar10 != 0) {
                if (uVar10 != 1) {
                  if (uVar10 != 2) {
                    if (uVar10 != 3) {
                      if (uVar10 != 4) {
                        if (uVar10 != 5) {
                          if (uVar10 != 6) {
                            if (pSVar4 != (StoreItem *)0x0) {
                              StoreItem::StoreItem(pSVar4,pSVar5);
                            }
                            pSVar4 = local_74 + 0x80;
                            pSVar5 = pSVar6 + 0x80;
                          }
                          if (pSVar4 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar4,pSVar5);
                          }
                          pSVar4 = pSVar4 + 0x40;
                          pSVar5 = pSVar5 + 0x40;
                        }
                        if (pSVar4 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar4,pSVar5);
                        }
                        pSVar4 = pSVar4 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar4 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar4,pSVar5);
                      }
                      pSVar4 = pSVar4 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar5);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar5);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar4 = pSVar4 + 0x40;
                if (pSVar9 == pSVar5) goto LAB_000cd97f;
              }
              do {
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                if (pSVar4 + 0x40 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x40,pSVar5 + 0x40);
                }
                if (pSVar4 + 0x80 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x80,pSVar5 + 0x80);
                }
                if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0xc0,pSVar5 + 0xc0);
                }
                if (pSVar4 + 0x100 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x100,pSVar5 + 0x100);
                }
                if (pSVar4 + 0x140 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x140,pSVar5 + 0x140);
                }
                if (pSVar4 + 0x180 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x180,pSVar5 + 0x180);
                }
                if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar5 + 0x1c0);
                }
                pSVar5 = pSVar5 + 0x200;
                pSVar4 = pSVar4 + 0x200;
              } while (pSVar9 != pSVar5);
            }
          }
LAB_000cd97f:
          *(StoreItem **)((int)local_78 + 0x18) = pSVar4;
        }
        local_78 = (StoreItem *)((int)local_78 + 0x20);
        local_70 = (StoreItem *)((int)local_70 + 0x20);
        local_68 = local_68 + 8;
        local_64 = (int *)((int)local_64 + -1);
      } while (local_64 != (int *)0x0);
      piVar7 = *(int **)(this + 4);
    }
    local_74 = (StoreItem *)(piVar7 + iVar12 * 8);
    *(StoreItem **)(this + 4) = local_74;
    if (param_2 == piVar11) {
      *(int **)(this + 4) = (int *)((int)local_74 + uVar8 * 8 * 4);
    }
    else {
      local_68 = (int *)((int)local_74 + 0x14);
      local_7c = (StoreItem *)param_2;
      local_64 = local_68;
      do {
        if (local_74 != (StoreItem *)0x0) {
                    /* try { // try from 000cda09 to 000cda0d has its CatchHandler @ 000cf606 */
          FUN_002a50f0(local_74,local_7c);
                    /* try { // try from 000cda1d to 000cda21 has its CatchHandler @ 000cf5fb */
          FUN_002a50f0((int *)((int)local_74 + 4),(int *)((int)local_7c + 4));
                    /* try { // try from 000cda37 to 000cda3b has its CatchHandler @ 000cf5f0 */
          FUN_002a50f0((int *)((int)local_74 + 8),(int *)((int)local_7c + 8));
                    /* try { // try from 000cda4d to 000cda51 has its CatchHandler @ 000cf5e5 */
          FUN_002a50f0((int *)((int)local_74 + 0xc),(int *)((int)local_7c + 0xc));
                    /* try { // try from 000cda63 to 000cda67 has its CatchHandler @ 000ce89b */
          FUN_002a50f0((int *)((int)local_74 + 0x10),(int *)((int)local_7c + 0x10));
          iVar12 = *(int *)((int)local_7c + 0x18);
          uVar13 = 0;
          local_70 = (StoreItem *)0x0;
          iVar2 = *(int *)((int)local_7c + 0x14);
          *local_64 = 0;
          local_64[1] = 0;
          uVar10 = iVar12 - iVar2 >> 6;
          local_64[2] = 0;
          if (uVar10 != 0) {
            if (0x3ffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000cf36c to 000cf370 has its CatchHandler @ 000cf3bf */
              FUN_002a18f0();
            }
            uVar13 = uVar10 << 6;
                    /* try { // try from 000cdf0c to 000cdf10 has its CatchHandler @ 000cf361 */
            local_70 = operator_new(uVar13);
          }
          *local_68 = (int)local_70;
          local_68[1] = (int)local_70;
          local_68[2] = (int)(local_70 + uVar13);
          pSVar6 = *(StoreItem **)((int)local_7c + 0x18);
          pSVar9 = *(StoreItem **)((int)local_7c + 0x14);
          if (pSVar6 == pSVar9) {
            pSVar4 = local_70;
          }
          else {
            uVar10 = (uint)(pSVar6 + (-0x40 - (int)pSVar9)) >> 6 & 7;
            if (local_70 != (StoreItem *)0x0) {
                    /* try { // try from 000cdadb to 000cdc88 has its CatchHandler @ 000ce5a4 */
              StoreItem::StoreItem(local_70,pSVar9);
            }
            pSVar5 = pSVar9 + 0x40;
            pSVar4 = local_70 + 0x40;
            if (pSVar6 != pSVar5) {
              if (uVar10 != 0) {
                if (uVar10 != 1) {
                  if (uVar10 != 2) {
                    if (uVar10 != 3) {
                      if (uVar10 != 4) {
                        if (uVar10 != 5) {
                          if (uVar10 != 6) {
                            if (pSVar4 != (StoreItem *)0x0) {
                              StoreItem::StoreItem(pSVar4,pSVar5);
                            }
                            pSVar4 = local_70 + 0x80;
                            pSVar5 = pSVar9 + 0x80;
                          }
                          if (pSVar4 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar4,pSVar5);
                          }
                          pSVar4 = pSVar4 + 0x40;
                          pSVar5 = pSVar5 + 0x40;
                        }
                        if (pSVar4 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar4,pSVar5);
                        }
                        pSVar4 = pSVar4 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar4 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar4,pSVar5);
                      }
                      pSVar4 = pSVar4 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar5);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar5);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                pSVar5 = pSVar5 + 0x40;
                pSVar4 = pSVar4 + 0x40;
                if (pSVar6 == pSVar5) goto LAB_000cdc9f;
              }
              do {
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                if (pSVar4 + 0x40 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x40,pSVar5 + 0x40);
                }
                if (pSVar4 + 0x80 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x80,pSVar5 + 0x80);
                }
                if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0xc0,pSVar5 + 0xc0);
                }
                if (pSVar4 + 0x100 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x100,pSVar5 + 0x100);
                }
                if (pSVar4 + 0x140 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x140,pSVar5 + 0x140);
                }
                if (pSVar4 + 0x180 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x180,pSVar5 + 0x180);
                }
                if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar5 + 0x1c0);
                }
                pSVar5 = pSVar5 + 0x200;
                pSVar4 = pSVar4 + 0x200;
              } while (pSVar6 != pSVar5);
            }
          }
LAB_000cdc9f:
          *(StoreItem **)((int)local_74 + 0x18) = pSVar4;
        }
        local_7c = (StoreItem *)((int)local_7c + 0x20);
        local_74 = (StoreItem *)((int)local_74 + 0x20);
        local_68 = local_68 + 8;
        local_64 = local_64 + 8;
      } while ((StoreItem *)piVar11 != local_7c);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar8 * 0x20;
                    /* try { // try from 000cdcfa to 000cdeba has its CatchHandler @ 000cf7d4 */
      FUN_002a5160(param_2,local_3c);
      FUN_002a5160(param_2 + 1,local_38);
      FUN_002a5160(param_2 + 2,local_34);
      FUN_002a5160(param_2 + 3,local_30);
      FUN_002a5160(param_2 + 4,local_2c);
      vector<StoreItem,std::allocator<StoreItem>>::operator=
                ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 5),(vector *)&local_28);
      piVar7 = param_2 + 8;
      if (piVar11 != piVar7) {
        if (((uint)((int)piVar11 + (-0x20 - (int)param_2)) >> 5 & 1) == 0) goto LAB_000cdde0;
        FUN_002a5160(piVar7,local_3c);
        FUN_002a5160(param_2 + 9,local_38);
        FUN_002a5160(param_2 + 10,local_34);
        FUN_002a5160(param_2 + 0xb,local_30);
        FUN_002a5160(param_2 + 0xc,local_2c);
        vector<StoreItem,std::allocator<StoreItem>>::operator=
                  ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0xd),
                   (vector *)&local_28);
        piVar3 = piVar7;
        while (piVar7 = piVar3 + 8, piVar11 != piVar7) {
LAB_000cdde0:
          FUN_002a5160(piVar7,local_3c);
          FUN_002a5160(piVar7 + 1,local_38);
          FUN_002a5160(piVar7 + 2,local_34);
          FUN_002a5160(piVar7 + 3,local_30);
          FUN_002a5160(piVar7 + 4,local_2c);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar7 + 5),(vector *)&local_28
                    );
          piVar3 = piVar7 + 8;
          FUN_002a5160(piVar3,local_3c);
          FUN_002a5160(piVar7 + 9,local_38);
          FUN_002a5160(piVar7 + 10,local_34);
          FUN_002a5160(piVar7 + 0xb,local_30);
          FUN_002a5160(piVar7 + 0xc,local_2c);
          vector<StoreItem,std::allocator<StoreItem>>::operator=
                    ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar7 + 0xd),
                     (vector *)&local_28);
        }
      }
    }
    goto LAB_000cc960;
  }
  piVar7 = piVar11 + param_3 * -8;
  if (piVar7 == piVar11) {
    piVar3 = piVar7;
  }
  else {
    local_68 = piVar11 + 5;
    local_7c = (StoreItem *)piVar7;
    local_74 = (StoreItem *)piVar11;
    local_64 = local_68;
    do {
      if (local_74 != (StoreItem *)0x0) {
                    /* try { // try from 000cc1f7 to 000cc1fb has its CatchHandler @ 000cf5c6 */
        FUN_002a50f0(local_74,local_7c);
                    /* try { // try from 000cc20d to 000cc211 has its CatchHandler @ 000cf5bb */
        FUN_002a50f0((int *)((int)local_74 + 4),(int *)((int)local_7c + 4));
                    /* try { // try from 000cc227 to 000cc22b has its CatchHandler @ 000cf5b0 */
        FUN_002a50f0((int *)((int)local_74 + 8),(int *)((int)local_7c + 8));
                    /* try { // try from 000cc239 to 000cc23d has its CatchHandler @ 000cf5a5 */
        FUN_002a50f0((int *)((int)local_74 + 0xc),(int *)((int)local_7c + 0xc));
                    /* try { // try from 000cc24b to 000cc24f has its CatchHandler @ 000cf405 */
        FUN_002a50f0((int *)((int)local_74 + 0x10),(int *)((int)local_7c + 0x10));
        uVar10 = 0;
        local_70 = (StoreItem *)0x0;
        iVar12 = *(int *)((int)local_7c + 0x18);
        iVar2 = *(int *)((int)local_7c + 0x14);
        *local_68 = 0;
        local_68[1] = 0;
        uVar8 = iVar12 - iVar2 >> 6;
        local_68[2] = 0;
        if (uVar8 != 0) {
          if (0x3ffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 000cf7cf to 000cf7d3 has its CatchHandler @ 000cf929 */
            FUN_002a18f0();
          }
          uVar10 = uVar8 << 6;
                    /* try { // try from 000cd683 to 000cd687 has its CatchHandler @ 000cf7aa */
          local_70 = operator_new(uVar10);
        }
        *local_64 = (int)local_70;
        local_64[1] = (int)local_70;
        local_64[2] = (int)(local_70 + uVar10);
        pSVar6 = *(StoreItem **)((int)local_7c + 0x18);
        pSVar9 = *(StoreItem **)((int)local_7c + 0x14);
        if (pSVar6 == pSVar9) {
          pSVar4 = local_70;
        }
        else {
          uVar8 = (uint)(pSVar6 + (-0x40 - (int)pSVar9)) >> 6 & 7;
          if (local_70 != (StoreItem *)0x0) {
                    /* try { // try from 000cc2c9 to 000cc478 has its CatchHandler @ 000cf7db */
            StoreItem::StoreItem(local_70,pSVar9);
          }
          pSVar5 = pSVar9 + 0x40;
          pSVar4 = local_70 + 0x40;
          if (pSVar6 != pSVar5) {
            if (uVar8 != 0) {
              if (uVar8 != 1) {
                if (uVar8 != 2) {
                  if (uVar8 != 3) {
                    if (uVar8 != 4) {
                      if (uVar8 != 5) {
                        if (uVar8 != 6) {
                          if (pSVar4 != (StoreItem *)0x0) {
                            StoreItem::StoreItem(pSVar4,pSVar5);
                          }
                          pSVar4 = local_70 + 0x80;
                          pSVar5 = pSVar9 + 0x80;
                        }
                        if (pSVar4 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar4,pSVar5);
                        }
                        pSVar4 = pSVar4 + 0x40;
                        pSVar5 = pSVar5 + 0x40;
                      }
                      if (pSVar4 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar4,pSVar5);
                      }
                      pSVar4 = pSVar4 + 0x40;
                      pSVar5 = pSVar5 + 0x40;
                    }
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar5);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar5 = pSVar5 + 0x40;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar5);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar5 = pSVar5 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar5);
                }
                pSVar4 = pSVar4 + 0x40;
                pSVar5 = pSVar5 + 0x40;
              }
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar5);
              }
              pSVar5 = pSVar5 + 0x40;
              pSVar4 = pSVar4 + 0x40;
              if (pSVar6 == pSVar5) goto LAB_000cc48f;
            }
            do {
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar5);
              }
              if (pSVar4 + 0x40 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x40,pSVar5 + 0x40);
              }
              if (pSVar4 + 0x80 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x80,pSVar5 + 0x80);
              }
              if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0xc0,pSVar5 + 0xc0);
              }
              if (pSVar4 + 0x100 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x100,pSVar5 + 0x100);
              }
              if (pSVar4 + 0x140 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x140,pSVar5 + 0x140);
              }
              if (pSVar4 + 0x180 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x180,pSVar5 + 0x180);
              }
              if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar5 + 0x1c0);
              }
              pSVar5 = pSVar5 + 0x200;
              pSVar4 = pSVar4 + 0x200;
            } while (pSVar6 != pSVar5);
          }
        }
LAB_000cc48f:
        *(StoreItem **)((int)local_74 + 0x18) = pSVar4;
      }
      local_7c = (StoreItem *)((int)local_7c + 0x20);
      local_74 = (StoreItem *)((int)local_74 + 0x20);
      local_64 = local_64 + 8;
      local_68 = local_68 + 8;
    } while ((StoreItem *)piVar11 != local_7c);
    piVar3 = *(int **)(this + 4);
  }
  *(int **)(this + 4) = piVar3 + param_3 * 8;
  iVar12 = (int)piVar7 - (int)param_2 >> 5;
  if (0 < iVar12) {
                    /* try { // try from 000cc50b to 000cc952 has its CatchHandler @ 000cf7d4 */
    FUN_002a5160(piVar11 + -8,piVar7 + -8);
    FUN_002a5160(piVar11 + -7,piVar7 + -7);
    FUN_002a5160(piVar11 + -6,piVar7 + -6);
    FUN_002a5160(piVar11 + -5,piVar7 + -5);
    FUN_002a5160(piVar11 + -4,piVar7 + -4);
    vector<StoreItem,std::allocator<StoreItem>>::operator=
              ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar11 + -3),(vector *)(piVar7 + -3)
              );
    local_78 = (StoreItem *)(iVar12 + -1);
    if (local_78 != (StoreItem *)0x0) {
      piVar3 = piVar11 + -8;
      local_7c = (StoreItem *)(piVar7 + -8);
      if ((iVar12 - 1U & 1) != 0) {
        FUN_002a5160(piVar11 + -0x10,piVar7 + -0x10);
        FUN_002a5160(piVar11 + -0xf,piVar7 + -0xf);
        FUN_002a5160(piVar11 + -0xe,piVar7 + -0xe);
        FUN_002a5160(piVar11 + -0xd,piVar7 + -0xd);
        FUN_002a5160(piVar11 + -0xc,piVar7 + -0xc);
        vector<StoreItem,std::allocator<StoreItem>>::operator=
                  ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar11 + -0xb),
                   (vector *)(piVar7 + -0xb));
        local_78 = (StoreItem *)(iVar12 + -2);
        if (local_78 == (StoreItem *)0x0) goto LAB_000cc754;
        piVar3 = piVar11 + -0x10;
        local_7c = (StoreItem *)(piVar7 + -0x10);
      }
      do {
        FUN_002a5160(piVar3 + -8,(int *)((int)local_7c + -0x20));
        FUN_002a5160(piVar3 + -7,(int *)((int)local_7c + -0x1c));
        FUN_002a5160(piVar3 + -6,(int *)((int)local_7c + -0x18));
        FUN_002a5160(piVar3 + -5,(int *)((int)local_7c + -0x14));
        FUN_002a5160(piVar3 + -4,(int *)((int)local_7c + -0x10));
        vector<StoreItem,std::allocator<StoreItem>>::operator=
                  ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar3 + -3),
                   (vector *)((int)local_7c + -0xc));
        FUN_002a5160(piVar3 + -0x10,(int *)((int)local_7c + -0x40));
        FUN_002a5160(piVar3 + -0xf,(int *)((int)local_7c + -0x3c));
        FUN_002a5160(piVar3 + -0xe,(int *)((int)local_7c + -0x38));
        FUN_002a5160(piVar3 + -0xd,(int *)((int)local_7c + -0x34));
        FUN_002a5160(piVar3 + -0xc,(int *)((int)local_7c + -0x30));
        vector<StoreItem,std::allocator<StoreItem>>::operator=
                  ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar3 + -0xb),
                   (vector *)((int)local_7c + -0x2c));
        local_78 = (StoreItem *)((int)local_78 + -2);
        piVar3 = piVar3 + -0x10;
        local_7c = (StoreItem *)((int)local_7c + -0x40);
      } while (local_78 != (StoreItem *)0x0);
    }
  }
LAB_000cc754:
  piVar11 = param_2 + param_3 * 8;
  if (piVar11 != param_2) {
    FUN_002a5160(param_2,local_3c);
    FUN_002a5160(param_2 + 1,local_38);
    FUN_002a5160(param_2 + 2,local_34);
    FUN_002a5160(param_2 + 3,local_30);
    FUN_002a5160(param_2 + 4,local_2c);
    vector<StoreItem,std::allocator<StoreItem>>::operator=
              ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 5),(vector *)&local_28);
    piVar7 = param_2 + 8;
    if (piVar11 != piVar7) {
      if (((uint)((int)piVar11 + (-0x20 - (int)param_2)) >> 5 & 1) == 0) goto LAB_000cc878;
      FUN_002a5160(piVar7,local_3c);
      FUN_002a5160(param_2 + 9,local_38);
      FUN_002a5160(param_2 + 10,local_34);
      FUN_002a5160(param_2 + 0xb,local_30);
      FUN_002a5160(param_2 + 0xc,local_2c);
      vector<StoreItem,std::allocator<StoreItem>>::operator=
                ((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0xd),(vector *)&local_28)
      ;
      piVar3 = piVar7;
      while (piVar7 = piVar3 + 8, piVar11 != piVar7) {
LAB_000cc878:
        FUN_002a5160(piVar7,local_3c);
        FUN_002a5160(piVar7 + 1,local_38);
        FUN_002a5160(piVar7 + 2,local_34);
        FUN_002a5160(piVar7 + 3,local_30);
        FUN_002a5160(piVar7 + 4,local_2c);
        vector<StoreItem,std::allocator<StoreItem>>::operator=
                  ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar7 + 5),(vector *)&local_28);
        piVar3 = piVar7 + 8;
        FUN_002a5160(piVar3,local_3c);
        FUN_002a5160(piVar7 + 9,local_38);
        FUN_002a5160(piVar7 + 10,local_34);
        FUN_002a5160(piVar7 + 0xb,local_30);
        FUN_002a5160(piVar7 + 0xc,local_2c);
        vector<StoreItem,std::allocator<StoreItem>>::operator=
                  ((vector<StoreItem,std::allocator<StoreItem>> *)(piVar7 + 0xd),(vector *)&local_28
                  );
      }
    }
  }
LAB_000cc960:
  ItemGroup::~ItemGroup(local_3c);
  return;
}



/* 0x000bf930 std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<StoreItem, std::allocator<StoreItem>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<StoreItem*, std::vector<StoreItem,
   std::allocator<StoreItem> > >, unsigned int, StoreItem const&) */

void __thiscall
std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
          (vector<StoreItem,std::allocator<StoreItem>> *this,StoreItem *param_2,uint param_3,
          StoreItem *param_4)

{
  StoreItem *pSVar1;
  StoreItem *pSVar2;
  StoreItem *pSVar3;
  StoreItem *pSVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  StoreItem *local_74;
  int local_70;
  StoreItem *local_6c;
  int local_68;
  uint local_60;
  StoreItem local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  vector local_34 [12];
  vector local_28 [20];
  undefined4 uStack_14;
  
  uStack_14 = 0xcf939;
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 6)) {
    StoreItem::StoreItem(local_5c,param_4);
    local_74 = *(StoreItem **)(this + 4);
    uVar5 = (int)local_74 - (int)param_2 >> 6;
    if (uVar5 <= param_3) {
      iVar6 = param_3 - uVar5;
      if (iVar6 == 0) {
        pSVar1 = local_74;
      }
      else {
        uVar8 = iVar6 - 1U & 7;
        if (local_74 != (StoreItem *)0x0) {
                    /* try { // try from 000d05d9 to 000d0767 has its CatchHandler @ 000d0c4e */
          StoreItem::StoreItem(local_74,local_5c);
        }
        pSVar1 = local_74 + 0x40;
        iVar7 = iVar6 + -1;
        if (iVar7 != 0) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        if (pSVar1 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar1,local_5c);
                        }
                        iVar7 = iVar6 + -2;
                        pSVar1 = local_74 + 0x80;
                      }
                      if (pSVar1 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar1,local_5c);
                      }
                      iVar7 = iVar7 + -1;
                      pSVar1 = pSVar1 + 0x40;
                    }
                    if (pSVar1 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar1,local_5c);
                    }
                    iVar7 = iVar7 + -1;
                    pSVar1 = pSVar1 + 0x40;
                  }
                  if (pSVar1 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar1,local_5c);
                  }
                  iVar7 = iVar7 + -1;
                  pSVar1 = pSVar1 + 0x40;
                }
                if (pSVar1 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar1,local_5c);
                }
                iVar7 = iVar7 + -1;
                pSVar1 = pSVar1 + 0x40;
              }
              if (pSVar1 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar1,local_5c);
              }
              iVar7 = iVar7 + -1;
              pSVar1 = pSVar1 + 0x40;
            }
            if (pSVar1 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1,local_5c);
            }
            pSVar1 = pSVar1 + 0x40;
            iVar7 = iVar7 + -1;
            if (iVar7 == 0) goto LAB_000d077b;
          }
          do {
            if (pSVar1 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1,local_5c);
            }
            if (pSVar1 + 0x40 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x40,local_5c);
            }
            if (pSVar1 + 0x80 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x80,local_5c);
            }
            if (pSVar1 + 0xc0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0xc0,local_5c);
            }
            if (pSVar1 + 0x100 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x100,local_5c);
            }
            if (pSVar1 + 0x140 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x140,local_5c);
            }
            if (pSVar1 + 0x180 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x180,local_5c);
            }
            if (pSVar1 + 0x1c0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1 + 0x1c0,local_5c);
            }
            pSVar1 = pSVar1 + 0x200;
            iVar7 = iVar7 + -8;
          } while (iVar7 != 0);
        }
LAB_000d077b:
        pSVar1 = *(StoreItem **)(this + 4);
      }
      pSVar1 = pSVar1 + iVar6 * 0x40;
      *(StoreItem **)(this + 4) = pSVar1;
      if (param_2 != local_74) {
        uVar8 = (uint)(local_74 + (-0x40 - (int)param_2)) >> 6 & 7;
        if (pSVar1 != (StoreItem *)0x0) {
                    /* try { // try from 000d07d9 to 000d0988 has its CatchHandler @ 000d0c2d */
          StoreItem::StoreItem(pSVar1,param_2);
        }
        pSVar2 = param_2 + 0x40;
        pSVar4 = pSVar1 + 0x40;
        if (local_74 != pSVar2) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        if (pSVar4 != (StoreItem *)0x0) {
                          StoreItem::StoreItem(pSVar4,pSVar2);
                        }
                        pSVar4 = pSVar1 + 0x80;
                        pSVar2 = param_2 + 0x80;
                      }
                      if (pSVar4 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar4,pSVar2);
                      }
                      pSVar4 = pSVar4 + 0x40;
                      pSVar2 = pSVar2 + 0x40;
                    }
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar2);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar2 = pSVar2 + 0x40;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar2);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar2 = pSVar2 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar2);
                }
                pSVar4 = pSVar4 + 0x40;
                pSVar2 = pSVar2 + 0x40;
              }
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar2);
              }
              pSVar4 = pSVar4 + 0x40;
              pSVar2 = pSVar2 + 0x40;
            }
            if (pSVar4 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4,pSVar2);
            }
            pSVar2 = pSVar2 + 0x40;
            pSVar4 = pSVar4 + 0x40;
            if (local_74 == pSVar2) goto LAB_000d099f;
          }
          do {
            if (pSVar4 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4,pSVar2);
            }
            if (pSVar4 + 0x40 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4 + 0x40,pSVar2 + 0x40);
            }
            if (pSVar4 + 0x80 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4 + 0x80,pSVar2 + 0x80);
            }
            if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4 + 0xc0,pSVar2 + 0xc0);
            }
            if (pSVar4 + 0x100 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4 + 0x100,pSVar2 + 0x100);
            }
            if (pSVar4 + 0x140 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4 + 0x140,pSVar2 + 0x140);
            }
            if (pSVar4 + 0x180 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4 + 0x180,pSVar2 + 0x180);
            }
            if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar2 + 0x1c0);
            }
            pSVar2 = pSVar2 + 0x200;
            pSVar4 = pSVar4 + 0x200;
          } while (local_74 != pSVar2);
        }
LAB_000d099f:
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar5 * 0x40;
        do {
                    /* try { // try from 000d09c7 to 000d0a60 has its CatchHandler @ 000d0b0f */
          FUN_002a5160(param_2,local_5c);
          FUN_002a5160(param_2 + 4,local_58);
          FUN_002a5160(param_2 + 8,local_54);
          FUN_002a5160(param_2 + 0xc,local_50);
          *(undefined4 *)(param_2 + 0x10) = local_4c;
          *(undefined4 *)(param_2 + 0x14) = local_48;
          FUN_002a5160(param_2 + 0x18,local_44);
          *(undefined4 *)(param_2 + 0x1c) = local_40;
          *(undefined4 *)(param_2 + 0x20) = local_3c;
          *(undefined4 *)(param_2 + 0x24) = local_38;
          operator=((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x28),local_34);
          vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                    ((vector<StorePlatform,std::allocator<StorePlatform>> *)(param_2 + 0x34),
                     local_28);
          param_2 = param_2 + 0x40;
        } while (local_74 != param_2);
        StoreItem::~StoreItem(local_5c);
        return;
      }
      *(StoreItem **)(this + 4) = pSVar1 + uVar5 * 0x40;
      goto LAB_000d058e;
    }
    pSVar1 = local_74 + param_3 * -0x40;
    if (pSVar1 == local_74) {
      pSVar4 = pSVar1;
    }
    else {
      uVar5 = (uint)(local_74 + (-0x40 - (int)pSVar1)) >> 6 & 7;
      if (local_74 != (StoreItem *)0x0) {
                    /* try { // try from 000d01dd to 000d039c has its CatchHandler @ 000d0b25 */
        StoreItem::StoreItem(local_74,pSVar1);
      }
      pSVar4 = pSVar1 + 0x40;
      pSVar2 = local_74 + 0x40;
      if (local_74 != pSVar4) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      if (pSVar2 != (StoreItem *)0x0) {
                        StoreItem::StoreItem(pSVar2,pSVar4);
                      }
                      pSVar4 = pSVar1 + 0x80;
                      pSVar2 = local_74 + 0x80;
                    }
                    if (pSVar2 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar2,pSVar4);
                    }
                    pSVar4 = pSVar4 + 0x40;
                    pSVar2 = pSVar2 + 0x40;
                  }
                  if (pSVar2 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar2,pSVar4);
                  }
                  pSVar4 = pSVar4 + 0x40;
                  pSVar2 = pSVar2 + 0x40;
                }
                if (pSVar2 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar2,pSVar4);
                }
                pSVar4 = pSVar4 + 0x40;
                pSVar2 = pSVar2 + 0x40;
              }
              if (pSVar2 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar2,pSVar4);
              }
              pSVar4 = pSVar4 + 0x40;
              pSVar2 = pSVar2 + 0x40;
            }
            if (pSVar2 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar2,pSVar4);
            }
            pSVar4 = pSVar4 + 0x40;
            pSVar2 = pSVar2 + 0x40;
          }
          if (pSVar2 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2,pSVar4);
          }
          pSVar4 = pSVar4 + 0x40;
          pSVar2 = pSVar2 + 0x40;
          if (local_74 == pSVar4) goto LAB_000d03b7;
        }
        do {
          if (pSVar2 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2,pSVar4);
          }
          if (pSVar2 + 0x40 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x40,pSVar4 + 0x40);
          }
          if (pSVar2 + 0x80 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x80,pSVar4 + 0x80);
          }
          if (pSVar2 + 0xc0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0xc0,pSVar4 + 0xc0);
          }
          if (pSVar2 + 0x100 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x100,pSVar4 + 0x100);
          }
          if (pSVar2 + 0x140 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x140,pSVar4 + 0x140);
          }
          if (pSVar2 + 0x180 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x180,pSVar4 + 0x180);
          }
          if (pSVar2 + 0x1c0 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar2 + 0x1c0,pSVar4 + 0x1c0);
          }
          pSVar4 = pSVar4 + 0x200;
          pSVar2 = pSVar2 + 0x200;
        } while (local_74 != pSVar4);
      }
LAB_000d03b7:
      pSVar4 = *(StoreItem **)(this + 4);
    }
    local_70 = (int)pSVar1 - (int)param_2 >> 6;
    *(StoreItem **)(this + 4) = pSVar4 + param_3 * 0x40;
    if (0 < local_70) {
      do {
                    /* try { // try from 000d0403 to 000d0580 has its CatchHandler @ 000d0b0f */
        FUN_002a5160(local_74 + -0x40,pSVar1 + -0x40);
        FUN_002a5160(local_74 + -0x3c,pSVar1 + -0x3c);
        FUN_002a5160(local_74 + -0x38,pSVar1 + -0x38);
        FUN_002a5160(local_74 + -0x34,pSVar1 + -0x34);
        *(undefined4 *)(local_74 + -0x30) = *(undefined4 *)(pSVar1 + -0x30);
        *(undefined4 *)(local_74 + -0x2c) = *(undefined4 *)(pSVar1 + -0x2c);
        FUN_002a5160(local_74 + -0x28,pSVar1 + -0x28);
        *(undefined4 *)(local_74 + -0x24) = *(undefined4 *)(pSVar1 + -0x24);
        *(undefined4 *)(local_74 + -0x20) = *(undefined4 *)(pSVar1 + -0x20);
        *(undefined4 *)(local_74 + -0x1c) = *(undefined4 *)(pSVar1 + -0x1c);
        operator=((vector<StoreItem,std::allocator<StoreItem>> *)(local_74 + -0x18),
                  (vector *)(pSVar1 + -0x18));
        vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                  ((vector<StorePlatform,std::allocator<StorePlatform>> *)(local_74 + -0xc),
                   (vector *)(pSVar1 + -0xc));
        local_70 = local_70 + -1;
        pSVar1 = pSVar1 + -0x40;
        local_74 = local_74 + -0x40;
      } while (local_70 != 0);
    }
    pSVar1 = param_2 + param_3 * 0x40;
    if (pSVar1 != param_2) {
      do {
        FUN_002a5160(param_2,local_5c);
        FUN_002a5160(param_2 + 4,local_58);
        FUN_002a5160(param_2 + 8,local_54);
        FUN_002a5160(param_2 + 0xc,local_50);
        *(undefined4 *)(param_2 + 0x10) = local_4c;
        *(undefined4 *)(param_2 + 0x14) = local_48;
        FUN_002a5160(param_2 + 0x18,local_44);
        *(undefined4 *)(param_2 + 0x1c) = local_40;
        *(undefined4 *)(param_2 + 0x20) = local_3c;
        *(undefined4 *)(param_2 + 0x24) = local_38;
        operator=((vector<StoreItem,std::allocator<StoreItem>> *)(param_2 + 0x28),local_34);
        vector<StorePlatform,std::allocator<StorePlatform>>::operator=
                  ((vector<StorePlatform,std::allocator<StorePlatform>> *)(param_2 + 0x34),local_28)
        ;
        param_2 = param_2 + 0x40;
      } while (pSVar1 != param_2);
    }
LAB_000d058e:
    StoreItem::~StoreItem(local_5c);
    return;
  }
  iVar6 = *(int *)this;
  uVar5 = *(int *)(this + 4) - iVar6 >> 6;
  if (0x3ffffff - uVar5 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("vector::_M_fill_insert");
  }
  uVar8 = uVar5;
  if (uVar5 < param_3) {
    uVar8 = param_3;
  }
  local_60 = uVar5 + uVar8;
  if ((CARRY4(uVar5,uVar8)) || (0x3ffffff < local_60)) {
    local_60 = 0x3ffffff;
    uVar5 = 0xffffffc0;
    local_68 = (int)param_2 - iVar6 >> 6;
LAB_000cf9e1:
    local_6c = operator_new(uVar5);
  }
  else {
    local_68 = (int)param_2 - iVar6 >> 6;
    if (local_60 != 0) {
      uVar5 = local_60 * 0x40;
      goto LAB_000cf9e1;
    }
    local_60 = 0;
    local_6c = (StoreItem *)0x0;
  }
  pSVar1 = local_6c + local_68 * 0x40;
  uVar5 = param_3 - 1 & 7;
  if (pSVar1 != (StoreItem *)0x0) {
                    /* try { // try from 000cfa22 to 000cfbb0 has its CatchHandler @ 000d0b4a */
    StoreItem::StoreItem(pSVar1,param_4);
  }
  pSVar4 = pSVar1 + 0x40;
  iVar6 = param_3 - 1;
  if (iVar6 != 0) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,param_4);
                  }
                  iVar6 = param_3 - 2;
                  pSVar4 = pSVar1 + 0x80;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,param_4);
                }
                iVar6 = iVar6 + -1;
                pSVar4 = pSVar4 + 0x40;
              }
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,param_4);
              }
              iVar6 = iVar6 + -1;
              pSVar4 = pSVar4 + 0x40;
            }
            if (pSVar4 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4,param_4);
            }
            iVar6 = iVar6 + -1;
            pSVar4 = pSVar4 + 0x40;
          }
          if (pSVar4 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar4,param_4);
          }
          iVar6 = iVar6 + -1;
          pSVar4 = pSVar4 + 0x40;
        }
        if (pSVar4 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4,param_4);
        }
        iVar6 = iVar6 + -1;
        pSVar4 = pSVar4 + 0x40;
      }
      if (pSVar4 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4,param_4);
      }
      pSVar4 = pSVar4 + 0x40;
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) goto LAB_000cfbc4;
    }
    do {
      if (pSVar4 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4,param_4);
      }
      if (pSVar4 + 0x40 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4 + 0x40,param_4);
      }
      if (pSVar4 + 0x80 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4 + 0x80,param_4);
      }
      if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4 + 0xc0,param_4);
      }
      if (pSVar4 + 0x100 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4 + 0x100,param_4);
      }
      if (pSVar4 + 0x140 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4 + 0x140,param_4);
      }
      if (pSVar4 + 0x180 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4 + 0x180,param_4);
      }
      if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
        StoreItem::StoreItem(pSVar4 + 0x1c0,param_4);
      }
      pSVar4 = pSVar4 + 0x200;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
  }
LAB_000cfbc4:
  pSVar1 = *(StoreItem **)this;
  if (param_2 == pSVar1) {
    pSVar4 = local_6c;
  }
  else {
    uVar5 = (uint)(param_2 + (-0x40 - (int)pSVar1)) >> 6 & 7;
    if (local_6c != (StoreItem *)0x0) {
                    /* try { // try from 000cfbff to 000cfdac has its CatchHandler @ 000d0b67 */
      StoreItem::StoreItem(local_6c,pSVar1);
    }
    pSVar2 = pSVar1 + 0x40;
    pSVar4 = local_6c + 0x40;
    if (param_2 != pSVar2) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    if (pSVar4 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar4,pSVar2);
                    }
                    pSVar2 = pSVar1 + 0x80;
                    pSVar4 = local_6c + 0x80;
                  }
                  if (pSVar4 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar4,pSVar2);
                  }
                  pSVar2 = pSVar2 + 0x40;
                  pSVar4 = pSVar4 + 0x40;
                }
                if (pSVar4 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar4,pSVar2);
                }
                pSVar2 = pSVar2 + 0x40;
                pSVar4 = pSVar4 + 0x40;
              }
              if (pSVar4 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar4,pSVar2);
              }
              pSVar2 = pSVar2 + 0x40;
              pSVar4 = pSVar4 + 0x40;
            }
            if (pSVar4 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar4,pSVar2);
            }
            pSVar2 = pSVar2 + 0x40;
            pSVar4 = pSVar4 + 0x40;
          }
          if (pSVar4 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar4,pSVar2);
          }
          pSVar2 = pSVar2 + 0x40;
          pSVar4 = pSVar4 + 0x40;
        }
        if (pSVar4 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4,pSVar2);
        }
        pSVar2 = pSVar2 + 0x40;
        pSVar4 = pSVar4 + 0x40;
        if (param_2 == pSVar2) goto LAB_000cfdc3;
      }
      do {
        if (pSVar4 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4,pSVar2);
        }
        if (pSVar4 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x40,pSVar2 + 0x40);
        }
        if (pSVar4 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x80,pSVar2 + 0x80);
        }
        if (pSVar4 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0xc0,pSVar2 + 0xc0);
        }
        if (pSVar4 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x100,pSVar2 + 0x100);
        }
        if (pSVar4 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x140,pSVar2 + 0x140);
        }
        if (pSVar4 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x180,pSVar2 + 0x180);
        }
        if (pSVar4 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar4 + 0x1c0,pSVar2 + 0x1c0);
        }
        pSVar2 = pSVar2 + 0x200;
        pSVar4 = pSVar4 + 0x200;
      } while (param_2 != pSVar2);
    }
  }
LAB_000cfdc3:
  pSVar4 = pSVar4 + param_3 * 0x40;
  pSVar2 = *(StoreItem **)(this + 4);
  pSVar1 = pSVar4;
  if (param_2 != pSVar2) {
    uVar5 = (uint)(pSVar2 + (-0x40 - (int)param_2)) >> 6 & 7;
    if (pSVar4 != (StoreItem *)0x0) {
                    /* try { // try from 000cfe14 to 000cffc8 has its CatchHandler @ 000d0aee */
      StoreItem::StoreItem(pSVar4,param_2);
    }
    pSVar3 = param_2 + 0x40;
    pSVar1 = pSVar4 + 0x40;
    if (pSVar2 != pSVar3) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    if (pSVar1 != (StoreItem *)0x0) {
                      StoreItem::StoreItem(pSVar1,pSVar3);
                    }
                    pSVar1 = pSVar4 + 0x80;
                    pSVar3 = param_2 + 0x80;
                  }
                  if (pSVar1 != (StoreItem *)0x0) {
                    StoreItem::StoreItem(pSVar1,pSVar3);
                  }
                  pSVar1 = pSVar1 + 0x40;
                  pSVar3 = pSVar3 + 0x40;
                }
                if (pSVar1 != (StoreItem *)0x0) {
                  StoreItem::StoreItem(pSVar1,pSVar3);
                }
                pSVar1 = pSVar1 + 0x40;
                pSVar3 = pSVar3 + 0x40;
              }
              if (pSVar1 != (StoreItem *)0x0) {
                StoreItem::StoreItem(pSVar1,pSVar3);
              }
              pSVar1 = pSVar1 + 0x40;
              pSVar3 = pSVar3 + 0x40;
            }
            if (pSVar1 != (StoreItem *)0x0) {
              StoreItem::StoreItem(pSVar1,pSVar3);
            }
            pSVar1 = pSVar1 + 0x40;
            pSVar3 = pSVar3 + 0x40;
          }
          if (pSVar1 != (StoreItem *)0x0) {
            StoreItem::StoreItem(pSVar1,pSVar3);
          }
          pSVar1 = pSVar1 + 0x40;
          pSVar3 = pSVar3 + 0x40;
        }
        if (pSVar1 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1,pSVar3);
        }
        pSVar3 = pSVar3 + 0x40;
        pSVar1 = pSVar1 + 0x40;
        if (pSVar2 == pSVar3) goto LAB_000cffdf;
      }
      do {
        if (pSVar1 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1,pSVar3);
        }
        if (pSVar1 + 0x40 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1 + 0x40,pSVar3 + 0x40);
        }
        if (pSVar1 + 0x80 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1 + 0x80,pSVar3 + 0x80);
        }
        if (pSVar1 + 0xc0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1 + 0xc0,pSVar3 + 0xc0);
        }
        if (pSVar1 + 0x100 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1 + 0x100,pSVar3 + 0x100);
        }
        if (pSVar1 + 0x140 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1 + 0x140,pSVar3 + 0x140);
        }
        if (pSVar1 + 0x180 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1 + 0x180,pSVar3 + 0x180);
        }
        if (pSVar1 + 0x1c0 != (StoreItem *)0x0) {
          StoreItem::StoreItem(pSVar1 + 0x1c0,pSVar3 + 0x1c0);
        }
        pSVar3 = pSVar3 + 0x200;
        pSVar1 = pSVar1 + 0x200;
      } while (pSVar2 != pSVar3);
    }
LAB_000cffdf:
    param_2 = *(StoreItem **)(this + 4);
  }
  pSVar4 = *(StoreItem **)this;
  if (pSVar4 == param_2) goto LAB_000d0124;
  uVar5 = (uint)(param_2 + (-0x40 - (int)pSVar4)) >> 6 & 7;
  StoreItem::~StoreItem(pSVar4);
  pSVar2 = pSVar4 + 0x40;
  if (pSVar2 != param_2) {
    pSVar3 = pSVar2;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  StoreItem::~StoreItem(pSVar2);
                  pSVar3 = pSVar4 + 0x80;
                }
                pSVar2 = pSVar3 + 0x40;
                StoreItem::~StoreItem(pSVar3);
              }
              pSVar3 = pSVar2 + 0x40;
              StoreItem::~StoreItem(pSVar2);
            }
            pSVar2 = pSVar3 + 0x40;
            StoreItem::~StoreItem(pSVar3);
          }
          pSVar3 = pSVar2 + 0x40;
          StoreItem::~StoreItem(pSVar2);
        }
        pSVar2 = pSVar3 + 0x40;
        StoreItem::~StoreItem(pSVar3);
      }
      pSVar3 = pSVar2 + 0x40;
      StoreItem::~StoreItem(pSVar2);
      if (pSVar3 == param_2) goto LAB_000d011b;
    }
    do {
      StoreItem::~StoreItem(pSVar3);
      StoreItem::~StoreItem(pSVar3 + 0x40);
      StoreItem::~StoreItem(pSVar3 + 0x80);
      StoreItem::~StoreItem(pSVar3 + 0xc0);
      StoreItem::~StoreItem(pSVar3 + 0x100);
      StoreItem::~StoreItem(pSVar3 + 0x140);
      StoreItem::~StoreItem(pSVar3 + 0x180);
      pSVar4 = pSVar3 + 0x1c0;
      pSVar3 = pSVar3 + 0x200;
      StoreItem::~StoreItem(pSVar4);
    } while (pSVar3 != param_2);
  }
LAB_000d011b:
  param_2 = *(StoreItem **)this;
LAB_000d0124:
  if (param_2 != (StoreItem *)0x0) {
    operator_delete(param_2);
  }
  *(StoreItem **)(this + 4) = pSVar1;
  *(StoreItem **)this = local_6c;
  *(StoreItem **)(this + 8) = local_6c + local_60 * 0x40;
  return;
}



/* 0x000c0ce0 std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<StorePlatform, std::allocator<StorePlatform>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<StorePlatform*, std::vector<StorePlatform,
   std::allocator<StorePlatform> > >, unsigned int, StorePlatform const&) */

void __thiscall
std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert
          (vector<StorePlatform,std::allocator<StorePlatform>> *this,undefined4 *param_2,
          uint param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *local_48;
  undefined4 *local_3c;
  int local_38;
  uint local_30;
  undefined1 local_25;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xd0ce9;
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 3)) {
    local_24 = *param_4;
    FUN_002a50f0(local_20,param_4 + 1);
    puVar6 = *(undefined4 **)(this + 4);
    uVar2 = (int)puVar6 - (int)param_2 >> 3;
    if (uVar2 <= param_3) {
      iVar8 = param_3 - uVar2;
      if (iVar8 == 0) {
        puVar3 = puVar6;
      }
      else {
        uVar7 = iVar8 - 1U & 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = local_24;
                    /* try { // try from 000d19fa to 000d1b07 has its CatchHandler @ 000d1f8e */
          FUN_002a50f0(puVar6 + 1,local_20);
        }
        puVar3 = puVar6 + 2;
        iVar5 = iVar8 + -1;
        if (iVar5 != 0) {
          if (uVar7 != 0) {
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = local_24;
                  FUN_002a50f0(puVar6 + 3,local_20);
                }
                iVar5 = iVar8 + -2;
                puVar3 = puVar6 + 4;
              }
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = local_24;
                FUN_002a50f0(puVar3 + 1,local_20);
              }
              iVar5 = iVar5 + -1;
              puVar3 = puVar3 + 2;
            }
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = local_24;
              FUN_002a50f0(puVar3 + 1,local_20);
            }
            puVar3 = puVar3 + 2;
            iVar5 = iVar5 + -1;
            if (iVar5 == 0) goto LAB_000d1b18;
          }
          do {
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = local_24;
              FUN_002a50f0(puVar3 + 1,local_20);
            }
            if (puVar3 + 2 != (undefined4 *)0x0) {
              puVar3[2] = local_24;
              FUN_002a50f0(puVar3 + 3,local_20);
            }
            if (puVar3 != (undefined4 *)0xfffffff0) {
              puVar3[4] = local_24;
              FUN_002a50f0(puVar3 + 5,local_20);
            }
            if (puVar3 != (undefined4 *)0xffffffe8) {
              puVar3[6] = local_24;
              FUN_002a50f0(puVar3 + 7,local_20);
            }
            puVar3 = puVar3 + 8;
            iVar5 = iVar5 + -4;
          } while (iVar5 != 0);
        }
LAB_000d1b18:
        puVar3 = *(undefined4 **)(this + 4);
      }
      puVar3 = puVar3 + iVar8 * 2;
      *(undefined4 **)(this + 4) = puVar3;
      if (param_2 == puVar6) {
        *(undefined4 **)(this + 4) = puVar3 + uVar2 * 2;
        goto LAB_000d1985;
      }
      uVar7 = (uint)((int)puVar6 + (-8 - (int)param_2)) >> 3 & 3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_2;
                    /* try { // try from 000d1b75 to 000d1c9b has its CatchHandler @ 000d2108 */
        FUN_002a50f0(puVar3 + 1,param_2 + 1);
      }
      puVar9 = param_2 + 2;
      puVar4 = puVar3 + 2;
      if (puVar6 != puVar9) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *puVar9;
                FUN_002a50f0(puVar3 + 3,param_2 + 3);
              }
              puVar4 = puVar3 + 4;
              puVar9 = param_2 + 4;
            }
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar9;
              FUN_002a50f0(puVar4 + 1,puVar9 + 1);
            }
            puVar4 = puVar4 + 2;
            puVar9 = puVar9 + 2;
          }
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar9;
            FUN_002a50f0(puVar4 + 1,puVar9 + 1);
          }
          puVar9 = puVar9 + 2;
          puVar4 = puVar4 + 2;
          if (puVar6 == puVar9) goto LAB_000d1cb0;
        }
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar9;
            FUN_002a50f0(puVar4 + 1,puVar9 + 1);
          }
          if (puVar4 + 2 != (undefined4 *)0x0) {
            puVar4[2] = puVar9[2];
            FUN_002a50f0(puVar4 + 3,puVar9 + 3);
          }
          if (puVar4 != (undefined4 *)0xfffffff0) {
            puVar4[4] = puVar9[4];
            FUN_002a50f0(puVar4 + 5,puVar9 + 5);
          }
          if (puVar4 != (undefined4 *)0xffffffe8) {
            puVar4[6] = puVar9[6];
            FUN_002a50f0(puVar4 + 7,puVar9 + 7);
          }
          puVar4 = puVar4 + 8;
          puVar9 = puVar9 + 8;
        } while (puVar6 != puVar9);
      }
LAB_000d1cb0:
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar2 * 8;
      *param_2 = local_24;
      uVar2 = (uint)((int)puVar6 + (-8 - (int)param_2)) >> 3 & 7;
                    /* try { // try from 000d1ce7 to 000d1e91 has its CatchHandler @ 000d1fb9 */
      FUN_002a5160(param_2 + 1,local_20);
      puVar3 = param_2 + 2;
      if (puVar6 != puVar3) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      *puVar3 = local_24;
                      FUN_002a5160(param_2 + 3,local_20);
                      puVar3 = param_2 + 4;
                    }
                    *puVar3 = local_24;
                    FUN_002a5160(puVar3 + 1,local_20);
                    puVar3 = puVar3 + 2;
                  }
                  *puVar3 = local_24;
                  FUN_002a5160(puVar3 + 1,local_20);
                  puVar3 = puVar3 + 2;
                }
                *puVar3 = local_24;
                FUN_002a5160(puVar3 + 1,local_20);
                puVar3 = puVar3 + 2;
              }
              *puVar3 = local_24;
              FUN_002a5160(puVar3 + 1,local_20);
              puVar3 = puVar3 + 2;
            }
            *puVar3 = local_24;
            FUN_002a5160(puVar3 + 1,local_20);
            puVar3 = puVar3 + 2;
          }
          *puVar3 = local_24;
          FUN_002a5160(puVar3 + 1,local_20);
          puVar3 = puVar3 + 2;
          if (puVar6 == puVar3) goto LAB_000d1985;
        }
        do {
          *puVar3 = local_24;
          FUN_002a5160(puVar3 + 1,local_20);
          puVar3[2] = local_24;
          FUN_002a5160(puVar3 + 3,local_20);
          puVar3[4] = local_24;
          FUN_002a5160(puVar3 + 5,local_20);
          puVar3[6] = local_24;
          FUN_002a5160(puVar3 + 7,local_20);
          puVar3[8] = local_24;
          FUN_002a5160(puVar3 + 9,local_20);
          puVar3[10] = local_24;
          FUN_002a5160(puVar3 + 0xb,local_20);
          puVar3[0xc] = local_24;
          FUN_002a5160(puVar3 + 0xd,local_20);
          puVar3[0xe] = local_24;
          FUN_002a5160(puVar3 + 0xf,local_20);
          puVar3 = puVar3 + 0x10;
        } while (puVar6 != puVar3);
      }
      goto LAB_000d1985;
    }
    puVar3 = puVar6 + param_3 * -2;
    if (puVar3 == puVar6) {
      puVar4 = puVar3;
    }
    else {
      uVar2 = (uint)((int)puVar6 + (-8 - (int)puVar3)) >> 3 & 3;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar3;
                    /* try { // try from 000d1435 to 000d155b has its CatchHandler @ 000d1fda */
        FUN_002a50f0(puVar6 + 1,puVar3 + 1);
      }
      puVar9 = puVar3 + 2;
      puVar4 = puVar6 + 2;
      if (puVar6 != puVar9) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *puVar9;
                FUN_002a50f0(puVar6 + 3,puVar3 + 3);
              }
              puVar9 = puVar3 + 4;
              puVar4 = puVar6 + 4;
            }
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar9;
              FUN_002a50f0(puVar4 + 1,puVar9 + 1);
            }
            puVar9 = puVar9 + 2;
            puVar4 = puVar4 + 2;
          }
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar9;
            FUN_002a50f0(puVar4 + 1,puVar9 + 1);
          }
          puVar9 = puVar9 + 2;
          puVar4 = puVar4 + 2;
          if (puVar6 == puVar9) goto LAB_000d1570;
        }
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar9;
            FUN_002a50f0(puVar4 + 1,puVar9 + 1);
          }
          if (puVar4 + 2 != (undefined4 *)0x0) {
            puVar4[2] = puVar9[2];
            FUN_002a50f0(puVar4 + 3,puVar9 + 3);
          }
          if (puVar4 != (undefined4 *)0xfffffff0) {
            puVar4[4] = puVar9[4];
            FUN_002a50f0(puVar4 + 5,puVar9 + 5);
          }
          if (puVar4 != (undefined4 *)0xffffffe8) {
            puVar4[6] = puVar9[6];
            FUN_002a50f0(puVar4 + 7,puVar9 + 7);
          }
          puVar4 = puVar4 + 8;
          puVar9 = puVar9 + 8;
        } while (puVar6 != puVar9);
      }
LAB_000d1570:
      puVar4 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar4 + param_3 * 2;
    iVar8 = (int)puVar3 - (int)param_2 >> 3;
    if (0 < iVar8) {
      uVar2 = iVar8 - 1U & 7;
      puVar6[-2] = puVar3[-2];
                    /* try { // try from 000d15ba to 000d1977 has its CatchHandler @ 000d1fb9 */
      FUN_002a5160(puVar6 + -1,puVar3 + -1);
      puVar9 = puVar6 + -3;
      puVar4 = puVar3 + -3;
      iVar5 = iVar8 + -1;
      if (iVar5 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar6[-4] = puVar3[-4];
                      FUN_002a5160(puVar9,puVar4);
                      iVar5 = iVar8 + -2;
                      puVar9 = puVar6 + -5;
                      puVar4 = puVar3 + -5;
                    }
                    puVar9[-1] = puVar4[-1];
                    FUN_002a5160(puVar9,puVar4);
                    iVar5 = iVar5 + -1;
                    puVar9 = puVar9 + -2;
                    puVar4 = puVar4 + -2;
                  }
                  puVar9[-1] = puVar4[-1];
                  FUN_002a5160(puVar9,puVar4);
                  iVar5 = iVar5 + -1;
                  puVar9 = puVar9 + -2;
                  puVar4 = puVar4 + -2;
                }
                puVar9[-1] = puVar4[-1];
                FUN_002a5160(puVar9,puVar4);
                iVar5 = iVar5 + -1;
                puVar9 = puVar9 + -2;
                puVar4 = puVar4 + -2;
              }
              puVar9[-1] = puVar4[-1];
              FUN_002a5160(puVar9,puVar4);
              iVar5 = iVar5 + -1;
              puVar9 = puVar9 + -2;
              puVar4 = puVar4 + -2;
            }
            puVar9[-1] = puVar4[-1];
            FUN_002a5160(puVar9,puVar4);
            iVar5 = iVar5 + -1;
            puVar9 = puVar9 + -2;
            puVar4 = puVar4 + -2;
          }
          puVar9[-1] = puVar4[-1];
          FUN_002a5160(puVar9,puVar4);
          puVar9 = puVar9 + -2;
          puVar4 = puVar4 + -2;
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) goto LAB_000d1791;
        }
        do {
          puVar9[-1] = puVar4[-1];
          FUN_002a5160(puVar9,puVar4);
          puVar9[-3] = puVar4[-3];
          FUN_002a5160(puVar9 + -2,puVar4 + -2);
          puVar9[-5] = puVar4[-5];
          FUN_002a5160(puVar9 + -4,puVar4 + -4);
          puVar9[-7] = puVar4[-7];
          FUN_002a5160(puVar9 + -6,puVar4 + -6);
          puVar9[-9] = puVar4[-9];
          FUN_002a5160(puVar9 + -8,puVar4 + -8);
          puVar9[-0xb] = puVar4[-0xb];
          FUN_002a5160(puVar9 + -10,puVar4 + -10);
          puVar9[-0xd] = puVar4[-0xd];
          FUN_002a5160(puVar9 + -0xc,puVar4 + -0xc);
          puVar9[-0xf] = puVar4[-0xf];
          FUN_002a5160(puVar9 + -0xe,puVar4 + -0xe);
          puVar9 = puVar9 + -0x10;
          puVar4 = puVar4 + -0x10;
          iVar5 = iVar5 + -8;
        } while (iVar5 != 0);
      }
    }
LAB_000d1791:
    puVar6 = param_2 + param_3 * 2;
    if (puVar6 != param_2) {
      *param_2 = local_24;
      uVar2 = (uint)((int)puVar6 + (-8 - (int)param_2)) >> 3 & 7;
      FUN_002a5160(param_2 + 1,local_20);
      puVar3 = param_2 + 2;
      if (puVar6 != puVar3) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      *puVar3 = local_24;
                      FUN_002a5160(param_2 + 3,local_20);
                      puVar3 = param_2 + 4;
                    }
                    *puVar3 = local_24;
                    FUN_002a5160(puVar3 + 1,local_20);
                    puVar3 = puVar3 + 2;
                  }
                  *puVar3 = local_24;
                  FUN_002a5160(puVar3 + 1,local_20);
                  puVar3 = puVar3 + 2;
                }
                *puVar3 = local_24;
                FUN_002a5160(puVar3 + 1,local_20);
                puVar3 = puVar3 + 2;
              }
              *puVar3 = local_24;
              FUN_002a5160(puVar3 + 1,local_20);
              puVar3 = puVar3 + 2;
            }
            *puVar3 = local_24;
            FUN_002a5160(puVar3 + 1,local_20);
            puVar3 = puVar3 + 2;
          }
          *puVar3 = local_24;
          FUN_002a5160(puVar3 + 1,local_20);
          puVar3 = puVar3 + 2;
          if (puVar6 == puVar3) goto LAB_000d1985;
        }
        do {
          *puVar3 = local_24;
          FUN_002a5160(puVar3 + 1,local_20);
          puVar3[2] = local_24;
          FUN_002a5160(puVar3 + 3,local_20);
          puVar3[4] = local_24;
          FUN_002a5160(puVar3 + 5,local_20);
          puVar3[6] = local_24;
          FUN_002a5160(puVar3 + 7,local_20);
          puVar3[8] = local_24;
          FUN_002a5160(puVar3 + 9,local_20);
          puVar3[10] = local_24;
          FUN_002a5160(puVar3 + 0xb,local_20);
          puVar3[0xc] = local_24;
          FUN_002a5160(puVar3 + 0xd,local_20);
          puVar3[0xe] = local_24;
          FUN_002a5160(puVar3 + 0xf,local_20);
          puVar3 = puVar3 + 0x10;
        } while (puVar6 != puVar3);
      }
    }
LAB_000d1985:
    if ((undefined4 *)(local_20[0] + -0xc) == &DAT_0034a938) {
      return;
    }
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_25);
      return;
    }
    return;
  }
  iVar8 = *(int *)this;
  uVar2 = *(int *)(this + 4) - iVar8 >> 3;
  if (0x1fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("vector::_M_fill_insert");
  }
  uVar7 = uVar2;
  if (uVar2 < param_3) {
    uVar7 = param_3;
  }
  local_30 = uVar2 + uVar7;
  if ((CARRY4(uVar2,uVar7)) || (0x1fffffff < local_30)) {
    local_30 = 0x1fffffff;
    uVar2 = 0xfffffff8;
    local_38 = (int)param_2 - iVar8 >> 3;
LAB_000d0d73:
    local_3c = operator_new(uVar2);
  }
  else {
    local_38 = (int)param_2 - iVar8 >> 3;
    if (local_30 != 0) {
      uVar2 = local_30 * 8;
      goto LAB_000d0d73;
    }
    local_30 = 0;
    local_3c = (undefined4 *)0x0;
  }
  puVar6 = param_4 + 1;
  puVar3 = local_3c + local_38 * 2;
  uVar2 = param_3 - 1 & 3;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_4;
                    /* try { // try from 000d0dc2 to 000d0ee3 has its CatchHandler @ 000d2373 */
    FUN_002a50f0(puVar3 + 1,puVar6);
  }
  puVar4 = puVar3 + 2;
  iVar8 = param_3 - 1;
  if (iVar8 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *param_4;
            FUN_002a50f0(puVar3 + 3,puVar6);
          }
          iVar8 = param_3 - 2;
          puVar4 = puVar3 + 4;
        }
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *param_4;
          FUN_002a50f0(puVar4 + 1,puVar6);
        }
        iVar8 = iVar8 + -1;
        puVar4 = puVar4 + 2;
      }
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *param_4;
        FUN_002a50f0(puVar4 + 1,puVar6);
      }
      puVar4 = puVar4 + 2;
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) goto LAB_000d0ef4;
    }
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *param_4;
        FUN_002a50f0(puVar4 + 1,puVar6);
      }
      if (puVar4 + 2 != (undefined4 *)0x0) {
        puVar4[2] = *param_4;
        FUN_002a50f0(puVar4 + 3,puVar6);
      }
      if (puVar4 != (undefined4 *)0xfffffff0) {
        puVar4[4] = *param_4;
        FUN_002a50f0(puVar4 + 5,puVar6);
      }
      if (puVar4 != (undefined4 *)0xffffffe8) {
        puVar4[6] = *param_4;
        FUN_002a50f0(puVar4 + 7,puVar6);
      }
      puVar4 = puVar4 + 8;
      iVar8 = iVar8 + -4;
    } while (iVar8 != 0);
  }
LAB_000d0ef4:
  puVar6 = *(undefined4 **)this;
  if (param_2 == puVar6) {
    puVar3 = local_3c;
  }
  else {
    uVar2 = (uint)((int)param_2 + (-8 - (int)puVar6)) >> 3 & 3;
    if (local_3c != (undefined4 *)0x0) {
      *local_3c = *puVar6;
                    /* try { // try from 000d0f3b to 000d105b has its CatchHandler @ 000d2226 */
      FUN_002a50f0(local_3c + 1,puVar6 + 1);
    }
    puVar4 = puVar6 + 2;
    puVar3 = local_3c + 2;
    if (param_2 != puVar4) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar4;
              FUN_002a50f0(local_3c + 3,puVar6 + 3);
            }
            puVar4 = puVar6 + 4;
            puVar3 = local_3c + 4;
          }
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar4;
            FUN_002a50f0(puVar3 + 1,puVar4 + 1);
          }
          puVar4 = puVar4 + 2;
          puVar3 = puVar3 + 2;
        }
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar4;
          FUN_002a50f0(puVar3 + 1,puVar4 + 1);
        }
        puVar4 = puVar4 + 2;
        puVar3 = puVar3 + 2;
        if (param_2 == puVar4) goto LAB_000d1070;
      }
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar4;
          FUN_002a50f0(puVar3 + 1,puVar4 + 1);
        }
        if (puVar3 + 2 != (undefined4 *)0x0) {
          puVar3[2] = puVar4[2];
          FUN_002a50f0(puVar3 + 3,puVar4 + 3);
        }
        if (puVar3 != (undefined4 *)0xfffffff0) {
          puVar3[4] = puVar4[4];
          FUN_002a50f0(puVar3 + 5,puVar4 + 5);
        }
        if (puVar3 != (undefined4 *)0xffffffe8) {
          puVar3[6] = puVar4[6];
          FUN_002a50f0(puVar3 + 7,puVar4 + 7);
        }
        puVar3 = puVar3 + 8;
        puVar4 = puVar4 + 8;
      } while (param_2 != puVar4);
    }
  }
LAB_000d1070:
  puVar6 = *(undefined4 **)(this + 4);
  puVar3 = puVar3 + param_3 * 2;
  if (param_2 == puVar6) {
    local_48 = param_2;
  }
  else {
    uVar2 = (uint)((int)puVar6 + (-8 - (int)param_2)) >> 3 & 3;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
                    /* try { // try from 000d10c3 to 000d11eb has its CatchHandler @ 000d2133 */
      FUN_002a50f0(puVar3 + 1,param_2 + 1);
    }
    puVar9 = param_2 + 2;
    puVar4 = puVar3 + 2;
    if (puVar6 != puVar9) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar9;
              FUN_002a50f0(puVar3 + 3,param_2 + 3);
            }
            puVar4 = puVar3 + 4;
            puVar9 = param_2 + 4;
          }
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar9;
            FUN_002a50f0(puVar4 + 1,puVar9 + 1);
          }
          puVar4 = puVar4 + 2;
          puVar9 = puVar9 + 2;
        }
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar9;
          FUN_002a50f0(puVar4 + 1,puVar9 + 1);
        }
        puVar9 = puVar9 + 2;
        puVar4 = puVar4 + 2;
        if (puVar6 == puVar9) goto LAB_000d1200;
      }
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar9;
          FUN_002a50f0(puVar4 + 1,puVar9 + 1);
        }
        if (puVar4 + 2 != (undefined4 *)0x0) {
          puVar4[2] = puVar9[2];
          FUN_002a50f0(puVar4 + 3,puVar9 + 3);
        }
        if (puVar4 != (undefined4 *)0xfffffff0) {
          puVar4[4] = puVar9[4];
          FUN_002a50f0(puVar4 + 5,puVar9 + 5);
        }
        if (puVar4 != (undefined4 *)0xffffffe8) {
          puVar4[6] = puVar9[6];
          FUN_002a50f0(puVar4 + 7,puVar9 + 7);
        }
        puVar4 = puVar4 + 8;
        puVar9 = puVar9 + 8;
      } while (puVar6 != puVar9);
    }
LAB_000d1200:
    local_48 = *(undefined4 **)(this + 4);
    puVar3 = puVar4;
  }
  puVar6 = *(undefined4 **)this;
  if (puVar6 == local_48) goto LAB_000d1376;
  uVar2 = (uint)((int)local_48 + (-8 - (int)puVar6)) >> 3 & 7;
  puVar4 = (undefined4 *)(puVar6[1] + -0xc);
  if (puVar4 != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(puVar6[1] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30(puVar4,&local_24);
    }
  }
  puVar4 = puVar6 + 2;
  if (puVar4 != local_48) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  puVar4 = (undefined4 *)(puVar6[3] + -0xc);
                  if (puVar4 != &DAT_0034a938) {
                    LOCK();
                    piVar1 = (int *)(puVar6[3] + -4);
                    iVar8 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      FUN_002a3b30(puVar4,&local_24);
                    }
                  }
                  puVar4 = puVar6 + 4;
                }
                puVar6 = (undefined4 *)(puVar4[1] + -0xc);
                if (puVar6 != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(puVar4[1] + -4);
                  iVar8 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar8 < 1) {
                    FUN_002a3b30(puVar6,&local_24);
                  }
                }
                puVar4 = puVar4 + 2;
              }
              puVar6 = (undefined4 *)(puVar4[1] + -0xc);
              if (puVar6 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(puVar4[1] + -4);
                iVar8 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar8 < 1) {
                  FUN_002a3b30(puVar6,&local_24);
                }
              }
              puVar4 = puVar4 + 2;
            }
            puVar6 = (undefined4 *)(puVar4[1] + -0xc);
            if (puVar6 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(puVar4[1] + -4);
              iVar8 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar8 < 1) {
                FUN_002a3b30(puVar6,&local_24);
              }
            }
            puVar4 = puVar4 + 2;
          }
          puVar6 = (undefined4 *)(puVar4[1] + -0xc);
          if (puVar6 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(puVar4[1] + -4);
            iVar8 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              FUN_002a3b30(puVar6,&local_24);
            }
          }
          puVar4 = puVar4 + 2;
        }
        puVar6 = (undefined4 *)(puVar4[1] + -0xc);
        if (puVar6 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(puVar4[1] + -4);
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            FUN_002a3b30(puVar6,&local_24);
          }
        }
        puVar4 = puVar4 + 2;
      }
      puVar6 = (undefined4 *)(puVar4[1] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[1] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar4 = puVar4 + 2;
      if (puVar4 == local_48) goto LAB_000d1370;
    }
    do {
      puVar6 = (undefined4 *)(puVar4[1] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[1] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar6 = (undefined4 *)(puVar4[3] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[3] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar6 = (undefined4 *)(puVar4[5] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[5] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar6 = (undefined4 *)(puVar4[7] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[7] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar6 = (undefined4 *)(puVar4[9] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[9] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar6 = (undefined4 *)(puVar4[0xb] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[0xb] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar6 = (undefined4 *)(puVar4[0xd] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[0xd] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar6 = (undefined4 *)(puVar4[0xf] + -0xc);
      if (puVar6 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(puVar4[0xf] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30(puVar6,&local_24);
        }
      }
      puVar4 = puVar4 + 0x10;
    } while (puVar4 != local_48);
  }
LAB_000d1370:
  local_48 = *(undefined4 **)this;
LAB_000d1376:
  if (local_48 != (undefined4 *)0x0) {
    operator_delete(local_48);
  }
  *(undefined4 **)(this + 4) = puVar3;
  *(undefined4 **)this = local_3c;
  *(undefined4 **)(this + 8) = local_3c + local_30 * 2;
  return;
}



/* 0x000c2440 StoreItem::read<FS::ReaderFile> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* void StoreItem::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall StoreItem::read<FS::ReaderFile>(StoreItem *this,ReaderFile *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  StoreItem *this_00;
  int iVar3;
  int iVar4;
  StoreItem *pSVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 **ppuVar9;
  StoreItem *this_01;
  byte bVar10;
  undefined1 local_61;
  uint local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_44;
  undefined4 uStack_14;
  
  bVar10 = 0;
  uStack_14 = 0xd2449;
  readString((string *)this,(Reader *)param_1);
  readString((string *)(this + 4),(Reader *)param_1);
  readString((string *)(this + 8),(Reader *)param_1);
  readString((string *)(this + 0xc),(Reader *)param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0x10,8);
  readString((string *)(this + 0x18),(Reader *)param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0x1c,0xc);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_60,4);
  ppuVar9 = &local_5c;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *ppuVar9 = (undefined1 *)0x0;
    ppuVar9 = ppuVar9 + (uint)bVar10 * -2 + 1;
  }
  pSVar5 = *(StoreItem **)(this + 0x2c);
  local_5c = &DAT_0034a944;
  uVar6 = (int)pSVar5 - *(int *)(this + 0x28) >> 6;
  local_58 = local_5c;
  local_54 = local_5c;
  local_50 = local_5c;
  local_44 = local_5c;
  if (uVar6 < local_60) {
                    /* try { // try from 000d2968 to 000d296c has its CatchHandler @ 000d2972 */
    std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
              ((vector<StoreItem,std::allocator<StoreItem>> *)(this + 0x28),pSVar5,local_60 - uVar6,
               &local_5c);
  }
  else if (local_60 < uVar6) {
    this_00 = (StoreItem *)(*(int *)(this + 0x28) + local_60 * 0x40);
    if (pSVar5 != this_00) {
      uVar6 = (uint)(pSVar5 + (-0x40 - (int)this_00)) >> 6 & 7;
                    /* try { // try from 000d2577 to 000d2668 has its CatchHandler @ 000d2972 */
      ~StoreItem(this_00);
      this_01 = this_00 + 0x40;
      if (pSVar5 != this_01) {
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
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
          if (pSVar5 == this_01) goto LAB_000d2675;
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
        } while (pSVar5 != this_01);
      }
    }
LAB_000d2675:
    *(StoreItem **)(this + 0x2c) = this_00;
  }
  ~StoreItem((StoreItem *)&local_5c);
  if (local_60 != 0) {
    uVar6 = 0;
    do {
      iVar8 = uVar6 * 0x40;
      uVar6 = uVar6 + 1;
      read<FS::ReaderFile>((StoreItem *)(iVar8 + *(int *)(this + 0x28)),param_1);
    } while (uVar6 < local_60);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_60,4);
  iVar8 = *(int *)(this + 0x38);
  local_5c = (undefined1 *)0x0;
  local_58 = &DAT_0034a944;
  uVar6 = iVar8 - *(int *)(this + 0x34) >> 3;
  if (uVar6 < local_60) {
                    /* try { // try from 000d293c to 000d2940 has its CatchHandler @ 000d2988 */
    std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert
              ((vector<StorePlatform,std::allocator<StorePlatform>> *)(this + 0x34),iVar8,
               local_60 - uVar6,&local_5c);
    goto LAB_000d28aa;
  }
  if (uVar6 <= local_60) goto LAB_000d28aa;
  iVar3 = *(int *)(this + 0x34) + local_60 * 8;
  if (iVar8 != iVar3) {
    puVar1 = (undefined4 *)(*(int *)(iVar3 + 4) + -0xc);
    uVar6 = (iVar8 - iVar3) - 8U >> 3 & 7;
    if (puVar1 != &DAT_0034a938) {
      LOCK();
      piVar2 = (int *)(*(int *)(iVar3 + 4) + -4);
      iVar7 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30(puVar1,&local_61);
      }
    }
    iVar7 = iVar3 + 8;
    if (iVar8 != iVar7) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    puVar1 = (undefined4 *)(*(int *)(iVar3 + 0xc) + -0xc);
                    if (puVar1 != &DAT_0034a938) {
                      LOCK();
                      piVar2 = (int *)(*(int *)(iVar3 + 0xc) + -4);
                      iVar7 = *piVar2;
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (iVar7 < 1) {
                        FUN_002a3b30(puVar1,&local_61);
                      }
                    }
                    iVar7 = iVar3 + 0x10;
                  }
                  puVar1 = (undefined4 *)(*(int *)(iVar7 + 4) + -0xc);
                  if (puVar1 != &DAT_0034a938) {
                    LOCK();
                    piVar2 = (int *)(*(int *)(iVar7 + 4) + -4);
                    iVar4 = *piVar2;
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (iVar4 < 1) {
                      FUN_002a3b30(puVar1,&local_61);
                    }
                  }
                  iVar7 = iVar7 + 8;
                }
                puVar1 = (undefined4 *)(*(int *)(iVar7 + 4) + -0xc);
                if (puVar1 != &DAT_0034a938) {
                  LOCK();
                  piVar2 = (int *)(*(int *)(iVar7 + 4) + -4);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 < 1) {
                    FUN_002a3b30(puVar1,&local_61);
                  }
                }
                iVar7 = iVar7 + 8;
              }
              puVar1 = (undefined4 *)(*(int *)(iVar7 + 4) + -0xc);
              if (puVar1 != &DAT_0034a938) {
                LOCK();
                piVar2 = (int *)(*(int *)(iVar7 + 4) + -4);
                iVar4 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar4 < 1) {
                  FUN_002a3b30(puVar1,&local_61);
                }
              }
              iVar7 = iVar7 + 8;
            }
            puVar1 = (undefined4 *)(*(int *)(iVar7 + 4) + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*(int *)(iVar7 + 4) + -4);
              iVar4 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar4 < 1) {
                FUN_002a3b30(puVar1,&local_61);
              }
            }
            iVar7 = iVar7 + 8;
          }
          puVar1 = (undefined4 *)(*(int *)(iVar7 + 4) + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar2 = (int *)(*(int *)(iVar7 + 4) + -4);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar4 < 1) {
              FUN_002a3b30(puVar1,&local_61);
            }
          }
          iVar7 = iVar7 + 8;
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 4) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 4) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        iVar7 = iVar7 + 8;
        if (iVar8 == iVar7) goto LAB_000d28a3;
      }
      do {
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 4) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 4) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 0xc) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 0xc) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x14) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 0x14) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x1c) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 0x1c) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x24) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 0x24) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x2c) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 0x2c) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x34) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 0x34) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        puVar1 = (undefined4 *)(*(int *)(iVar7 + 0x3c) + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*(int *)(iVar7 + 0x3c) + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,&local_61);
          }
        }
        iVar7 = iVar7 + 0x40;
      } while (iVar8 != iVar7);
    }
  }
LAB_000d28a3:
  *(int *)(this + 0x38) = iVar3;
LAB_000d28aa:
  if ((undefined4 *)(local_58 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_58 + -4);
    iVar8 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30(local_58 + -0xc,&local_61);
    }
  }
  if (local_60 != 0) {
    uVar6 = 0;
    do {
      iVar8 = *(int *)(this + 0x34) + uVar6 * 8;
      uVar6 = uVar6 + 1;
      (**(code **)(*(int *)param_1 + 0x28))(param_1,iVar8,4);
      readString((string *)(iVar8 + 4),(Reader *)param_1);
    } while (uVar6 < local_60);
  }
  return;
}



/* 0x000c2c80 store::StoreInventory::StoreInventory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::StoreInventory(std::string const&) */

void __thiscall store::StoreInventory::StoreInventory(StoreInventory *this,string *param_1)

{
  ItemGroup *this_00;
  StoreItem *pSVar1;
  uchar *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  ItemGroup *pIVar7;
  StoreItem *pSVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  string *psVar14;
  int *piVar15;
  string *psVar16;
  ItemGroup *this_01;
  StoreItem *pSVar17;
  int *piVar18;
  undefined1 **ppuVar19;
  int iVar20;
  byte bVar21;
  uint local_128;
  uint local_118;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  undefined1 *local_e4;
  undefined1 *local_e0;
  undefined1 *local_dc;
  undefined1 *local_d8;
  undefined4 local_d4;
  undefined **local_d0 [5];
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined1 *local_ac;
  undefined1 *local_9c;
  undefined1 *local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_84;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_44;
  undefined4 uStack_14;
  
  bVar21 = 0;
  uStack_14 = 0xd2c89;
  *(undefined1 **)this = &DAT_0034a944;
  *(undefined1 **)(this + 0x1c) = &DAT_0034a944;
  *(undefined1 **)(this + 0x20) = &DAT_0034a944;
  *(undefined1 **)(this + 0x24) = &DAT_0034a944;
  *(undefined1 **)(this + 0x28) = &DAT_0034a944;
  *(undefined1 **)(this + 0x34) = &DAT_0034a944;
  pcVar5 = *(char **)param_1;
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
                    /* try { // try from 000d2d1f to 000d2d23 has its CatchHandler @ 000d4024 */
  FS::ReaderFile::ReaderFile((ReaderFile *)local_d0,pcVar5);
                    /* try { // try from 000d2d41 to 000d2f84 has its CatchHandler @ 000d404c */
  readString((string *)this,(Reader *)local_d0);
  FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)&local_fc,4);
  piVar6 = *(int **)(this + 8);
  local_e0 = &DAT_0034a944;
  local_d4 = 0;
  uVar11 = (int)piVar6 - *(int *)(this + 4) >> 4;
  local_dc = local_e0;
  local_d8 = local_e0;
  if (uVar11 < local_fc) {
                    /* try { // try from 000d3984 to 000d3988 has its CatchHandler @ 000d3a36 */
    std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::_M_fill_insert
              ((vector<VirtualCurrency,std::allocator<VirtualCurrency>> *)(this + 4),piVar6,
               local_fc - uVar11,&local_e0);
    puVar12 = (undefined4 *)(local_d8 + -0xc);
    if (puVar12 != &DAT_0034a938) goto LAB_000d399c;
LAB_000d2edc:
    puVar12 = (undefined4 *)(local_dc + -0xc);
    if (puVar12 != &DAT_0034a938) {
LAB_000d39d4:
      LOCK();
      piVar6 = (int *)(local_dc + -4);
      iVar10 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        FUN_002a3b30(puVar12,&local_5c);
      }
    }
  }
  else {
    if (local_fc < uVar11) {
      piVar13 = (int *)(local_fc * 0x10 + *(int *)(this + 4));
      if (piVar6 != piVar13) {
        puVar12 = (undefined4 *)(piVar13[2] + -0xc);
        if (puVar12 == &DAT_0034a938) {
LAB_000d2de2:
          iVar10 = piVar13[1];
        }
        else {
          LOCK();
          piVar18 = (int *)(piVar13[2] + -4);
          iVar10 = *piVar18;
          *piVar18 = *piVar18 + -1;
          UNLOCK();
          if (0 < iVar10) goto LAB_000d2de2;
          FUN_002a3b30(puVar12,&local_5c);
          iVar10 = piVar13[1];
        }
        if ((undefined4 *)(iVar10 + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar18 = (int *)(iVar10 + -4);
          iVar4 = *piVar18;
          *piVar18 = *piVar18 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30((undefined4 *)(iVar10 + -0xc),&local_5c);
          }
        }
        puVar12 = (undefined4 *)(*piVar13 + -0xc);
        if (puVar12 != &DAT_0034a938) {
          LOCK();
          piVar18 = (int *)(*piVar13 + -4);
          iVar10 = *piVar18;
          *piVar18 = *piVar18 + -1;
          UNLOCK();
          if (iVar10 < 1) {
            FUN_002a3b30(puVar12,&local_5c);
          }
        }
        piVar18 = piVar13 + 4;
        if (piVar6 != piVar18) {
          piVar15 = piVar18;
          if (((uint)((int)piVar6 + (-0x10 - (int)piVar13)) >> 4 & 1) == 0) goto LAB_000d2e48;
          puVar12 = (undefined4 *)(piVar18[2] + -0xc);
          if (puVar12 != &DAT_0034a938) {
            LOCK();
            piVar15 = (int *)(piVar18[2] + -4);
            iVar10 = *piVar15;
            *piVar15 = *piVar15 + -1;
            UNLOCK();
            if (iVar10 < 1) {
              FUN_002a3b30(puVar12,&local_5c);
              iVar10 = piVar18[1];
              puVar12 = (undefined4 *)(iVar10 + -0xc);
              if (puVar12 == &DAT_0034a938) goto LAB_000d2ea5;
              goto LAB_000d3ecf;
            }
          }
          iVar10 = piVar18[1];
          puVar12 = (undefined4 *)(iVar10 + -0xc);
          if (puVar12 == &DAT_0034a938) goto LAB_000d2ea5;
LAB_000d3ecf:
          LOCK();
          piVar15 = (int *)(iVar10 + -4);
          iVar10 = *piVar15;
          *piVar15 = *piVar15 + -1;
          UNLOCK();
          if (0 < iVar10) goto LAB_000d2ea5;
          FUN_002a3b30(puVar12,&local_5c);
          iVar10 = *piVar18;
          do {
            if ((undefined4 *)(iVar10 + -0xc) != &DAT_0034a938) {
              LOCK();
              piVar15 = (int *)(iVar10 + -4);
              iVar4 = *piVar15;
              *piVar15 = *piVar15 + -1;
              UNLOCK();
              if (iVar4 < 1) {
                FUN_002a3b30((undefined4 *)(iVar10 + -0xc),&local_5c);
              }
            }
            piVar15 = piVar18 + 4;
            if (piVar6 == piVar15) break;
LAB_000d2e48:
            puVar12 = (undefined4 *)(piVar15[2] + -0xc);
            if (puVar12 == &DAT_0034a938) {
LAB_000d2e5c:
              iVar10 = piVar15[1];
              puVar12 = (undefined4 *)(iVar10 + -0xc);
              if (puVar12 == &DAT_0034a938) goto LAB_000d2e6f;
LAB_000d3f67:
              LOCK();
              piVar18 = (int *)(iVar10 + -4);
              iVar10 = *piVar18;
              *piVar18 = *piVar18 + -1;
              UNLOCK();
              if (0 < iVar10) goto LAB_000d2e6f;
              FUN_002a3b30(puVar12,&local_5c);
              iVar10 = *piVar15;
              puVar12 = (undefined4 *)(iVar10 + -0xc);
              if (puVar12 != &DAT_0034a938) goto LAB_000d3f9d;
LAB_000d2e80:
              iVar10 = piVar15[6];
            }
            else {
              LOCK();
              piVar18 = (int *)(piVar15[2] + -4);
              iVar10 = *piVar18;
              *piVar18 = *piVar18 + -1;
              UNLOCK();
              if (0 < iVar10) goto LAB_000d2e5c;
              FUN_002a3b30(puVar12,&local_5c);
              iVar10 = piVar15[1];
              puVar12 = (undefined4 *)(iVar10 + -0xc);
              if (puVar12 != &DAT_0034a938) goto LAB_000d3f67;
LAB_000d2e6f:
              iVar10 = *piVar15;
              puVar12 = (undefined4 *)(iVar10 + -0xc);
              if (puVar12 == &DAT_0034a938) goto LAB_000d2e80;
LAB_000d3f9d:
              LOCK();
              piVar18 = (int *)(iVar10 + -4);
              iVar10 = *piVar18;
              *piVar18 = *piVar18 + -1;
              UNLOCK();
              if (0 < iVar10) goto LAB_000d2e80;
              FUN_002a3b30(puVar12,&local_5c);
              iVar10 = piVar15[6];
            }
            if ((undefined4 *)(iVar10 + -0xc) != &DAT_0034a938) {
              LOCK();
              piVar18 = (int *)(iVar10 + -4);
              iVar4 = *piVar18;
              *piVar18 = *piVar18 + -1;
              UNLOCK();
              if (iVar4 < 1) {
                FUN_002a3b30((undefined4 *)(iVar10 + -0xc),&local_5c);
              }
            }
            piVar18 = piVar15 + 4;
            iVar10 = piVar15[5];
            puVar12 = (undefined4 *)(iVar10 + -0xc);
            if (puVar12 != &DAT_0034a938) goto LAB_000d3ecf;
LAB_000d2ea5:
            iVar10 = *piVar18;
          } while( true );
        }
      }
      *(int **)(this + 8) = piVar13;
    }
    puVar12 = (undefined4 *)(local_d8 + -0xc);
    if (puVar12 == &DAT_0034a938) goto LAB_000d2edc;
LAB_000d399c:
    LOCK();
    piVar6 = (int *)(local_d8 + -4);
    iVar10 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (0 < iVar10) goto LAB_000d2edc;
    FUN_002a3b30(puVar12,&local_5c);
    puVar12 = (undefined4 *)(local_dc + -0xc);
    if (puVar12 != &DAT_0034a938) goto LAB_000d39d4;
  }
  if ((undefined4 *)(local_e0 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar6 = (int *)(local_e0 + -4);
    iVar10 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_e0 + -0xc,&local_5c);
    }
  }
  uVar11 = 0;
  if (local_fc != 0) {
    do {
      psVar16 = (string *)(uVar11 * 0x10 + *(int *)(this + 4));
      readString(psVar16,(Reader *)local_d0);
      readString(psVar16 + 4,(Reader *)local_d0);
      readString(psVar16 + 8,(Reader *)local_d0);
      FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)(psVar16 + 0xc),4);
      uVar11 = uVar11 + 1;
    } while (uVar11 < local_fc);
  }
  FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)&local_f8,4);
  ppuVar19 = &local_bc;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *ppuVar19 = (undefined1 *)0x0;
    ppuVar19 = ppuVar19 + (uint)bVar21 * -2 + 1;
  }
  local_bc = &DAT_0034a944;
  pIVar7 = *(ItemGroup **)(this + 0x14);
  uVar11 = (int)pIVar7 - *(int *)(this + 0x10) >> 5;
  local_b8 = local_bc;
  local_b4 = local_bc;
  local_b0 = local_bc;
  local_ac = local_bc;
  if (uVar11 < local_f8) {
                    /* try { // try from 000d3957 to 000d395b has its CatchHandler @ 000d4036 */
    std::vector<ItemGroup,std::allocator<ItemGroup>>::_M_fill_insert
              ((vector<ItemGroup,std::allocator<ItemGroup>> *)(this + 0x10),pIVar7,local_f8 - uVar11
               ,&local_bc);
    goto LAB_000d310e;
  }
  if (uVar11 <= local_f8) goto LAB_000d310e;
  this_00 = (ItemGroup *)(*(int *)(this + 0x10) + local_f8 * 0x20);
  if (pIVar7 != this_00) {
    uVar11 = (uint)(pIVar7 + (-0x20 - (int)this_00)) >> 5 & 7;
                    /* try { // try from 000d3011 to 000d30f5 has its CatchHandler @ 000d4036 */
    ItemGroup::~ItemGroup(this_00);
    this_01 = this_00 + 0x20;
    if (pIVar7 != this_01) {
      if (uVar11 != 0) {
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            if (uVar11 != 3) {
              if (uVar11 != 4) {
                if (uVar11 != 5) {
                  if (uVar11 != 6) {
                    ItemGroup::~ItemGroup(this_01);
                    this_01 = this_00 + 0x40;
                  }
                  ItemGroup::~ItemGroup(this_01);
                  this_01 = this_01 + 0x20;
                }
                ItemGroup::~ItemGroup(this_01);
                this_01 = this_01 + 0x20;
              }
              ItemGroup::~ItemGroup(this_01);
              this_01 = this_01 + 0x20;
            }
            ItemGroup::~ItemGroup(this_01);
            this_01 = this_01 + 0x20;
          }
          ItemGroup::~ItemGroup(this_01);
          this_01 = this_01 + 0x20;
        }
        ItemGroup::~ItemGroup(this_01);
        this_01 = this_01 + 0x20;
        if (pIVar7 == this_01) goto LAB_000d3100;
      }
      do {
        ItemGroup::~ItemGroup(this_01);
        ItemGroup::~ItemGroup(this_01 + 0x20);
        ItemGroup::~ItemGroup(this_01 + 0x40);
        ItemGroup::~ItemGroup(this_01 + 0x60);
        ItemGroup::~ItemGroup(this_01 + 0x80);
        ItemGroup::~ItemGroup(this_01 + 0xa0);
        ItemGroup::~ItemGroup(this_01 + 0xc0);
        ItemGroup::~ItemGroup(this_01 + 0xe0);
        this_01 = this_01 + 0x100;
      } while (pIVar7 != this_01);
    }
  }
LAB_000d3100:
  *(ItemGroup **)(this + 0x14) = this_00;
LAB_000d310e:
                    /* try { // try from 000d3118 to 000d31cd has its CatchHandler @ 000d404c */
  ItemGroup::~ItemGroup((ItemGroup *)&local_bc);
  if (local_f8 != 0) {
    local_118 = 0;
    do {
      psVar16 = (string *)(local_118 * 0x20 + *(int *)(this + 0x10));
      readString(psVar16,(Reader *)local_d0);
      readString(psVar16 + 4,(Reader *)local_d0);
      readString(psVar16 + 8,(Reader *)local_d0);
      readString(psVar16 + 0xc,(Reader *)local_d0);
      readString(psVar16 + 0x10,(Reader *)local_d0);
      FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)&local_f4,4);
      ppuVar19 = &local_9c;
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *ppuVar19 = (undefined1 *)0x0;
        ppuVar19 = ppuVar19 + (uint)bVar21 * -2 + 1;
      }
      pSVar8 = *(StoreItem **)(psVar16 + 0x18);
      local_9c = &DAT_0034a944;
      uVar11 = (int)pSVar8 - *(int *)(psVar16 + 0x14) >> 6;
      local_98 = local_9c;
      local_94 = local_9c;
      local_90 = local_9c;
      local_84 = local_9c;
      if (uVar11 < local_f4) {
                    /* try { // try from 000d3932 to 000d3936 has its CatchHandler @ 000d3a83 */
        std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
                  ((vector<StoreItem,std::allocator<StoreItem>> *)(psVar16 + 0x14),pSVar8,
                   local_f4 - uVar11,&local_9c);
      }
      else if (local_f4 < uVar11) {
        pSVar1 = (StoreItem *)(*(int *)(psVar16 + 0x14) + local_f4 * 0x40);
        if (pSVar8 != pSVar1) {
          uVar11 = (uint)(pSVar8 + (-0x40 - (int)pSVar1)) >> 6 & 7;
                    /* try { // try from 000d3253 to 000d333b has its CatchHandler @ 000d3a83 */
          StoreItem::~StoreItem(pSVar1);
          pSVar17 = pSVar1 + 0x40;
          if (pSVar8 != pSVar17) {
            if (uVar11 != 0) {
              if (uVar11 != 1) {
                if (uVar11 != 2) {
                  if (uVar11 != 3) {
                    if (uVar11 != 4) {
                      if (uVar11 != 5) {
                        if (uVar11 != 6) {
                          StoreItem::~StoreItem(pSVar17);
                          pSVar17 = pSVar1 + 0x80;
                        }
                        StoreItem::~StoreItem(pSVar17);
                        pSVar17 = pSVar17 + 0x40;
                      }
                      StoreItem::~StoreItem(pSVar17);
                      pSVar17 = pSVar17 + 0x40;
                    }
                    StoreItem::~StoreItem(pSVar17);
                    pSVar17 = pSVar17 + 0x40;
                  }
                  StoreItem::~StoreItem(pSVar17);
                  pSVar17 = pSVar17 + 0x40;
                }
                StoreItem::~StoreItem(pSVar17);
                pSVar17 = pSVar17 + 0x40;
              }
              StoreItem::~StoreItem(pSVar17);
              pSVar17 = pSVar17 + 0x40;
              if (pSVar8 == pSVar17) goto LAB_000d3346;
            }
            do {
              StoreItem::~StoreItem(pSVar17);
              StoreItem::~StoreItem(pSVar17 + 0x40);
              StoreItem::~StoreItem(pSVar17 + 0x80);
              StoreItem::~StoreItem(pSVar17 + 0xc0);
              StoreItem::~StoreItem(pSVar17 + 0x100);
              StoreItem::~StoreItem(pSVar17 + 0x140);
              StoreItem::~StoreItem(pSVar17 + 0x180);
              StoreItem::~StoreItem(pSVar17 + 0x1c0);
              pSVar17 = pSVar17 + 0x200;
            } while (pSVar8 != pSVar17);
          }
        }
LAB_000d3346:
        *(StoreItem **)(psVar16 + 0x18) = pSVar1;
      }
                    /* try { // try from 000d335b to 000d343b has its CatchHandler @ 000d404c */
      StoreItem::~StoreItem((StoreItem *)&local_9c);
      if (local_f4 != 0) {
        local_128 = 0;
        do {
          psVar14 = (string *)(local_128 * 0x40 + *(int *)(psVar16 + 0x14));
          readString(psVar14,(Reader *)local_d0);
          readString(psVar14 + 4,(Reader *)local_d0);
          readString(psVar14 + 8,(Reader *)local_d0);
          readString(psVar14 + 0xc,(Reader *)local_d0);
          FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)(psVar14 + 0x10),8);
          readString(psVar14 + 0x18,(Reader *)local_d0);
          FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)(psVar14 + 0x1c),0xc);
          FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)&local_f0,4);
          ppuVar19 = &local_5c;
          for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
            *ppuVar19 = (undefined1 *)0x0;
            ppuVar19 = ppuVar19 + (uint)bVar21 * -2 + 1;
          }
          local_5c = &DAT_0034a944;
          pSVar8 = *(StoreItem **)(psVar14 + 0x2c);
          uVar11 = (int)pSVar8 - *(int *)(psVar14 + 0x28) >> 6;
          local_58 = local_5c;
          local_54 = local_5c;
          local_50 = local_5c;
          local_44 = local_5c;
          if (uVar11 < local_f0) {
                    /* try { // try from 000d3910 to 000d3914 has its CatchHandler @ 000d3a96 */
            std::vector<StoreItem,std::allocator<StoreItem>>::_M_fill_insert
                      ((vector<StoreItem,std::allocator<StoreItem>> *)(psVar14 + 0x28),pSVar8,
                       local_f0 - uVar11,&local_5c);
          }
          else if (local_f0 < uVar11) {
            pSVar1 = (StoreItem *)(*(int *)(psVar14 + 0x28) + local_f0 * 0x40);
            if (pSVar8 != pSVar1) {
              uVar11 = (uint)(pSVar8 + (-0x40 - (int)pSVar1)) >> 6 & 7;
                    /* try { // try from 000d34c7 to 000d35b2 has its CatchHandler @ 000d3a96 */
              StoreItem::~StoreItem(pSVar1);
              pSVar17 = pSVar1 + 0x40;
              if (pSVar8 != pSVar17) {
                if (uVar11 != 0) {
                  if (uVar11 != 1) {
                    if (uVar11 != 2) {
                      if (uVar11 != 3) {
                        if (uVar11 != 4) {
                          if (uVar11 != 5) {
                            if (uVar11 != 6) {
                              StoreItem::~StoreItem(pSVar17);
                              pSVar17 = pSVar1 + 0x80;
                            }
                            StoreItem::~StoreItem(pSVar17);
                            pSVar17 = pSVar17 + 0x40;
                          }
                          StoreItem::~StoreItem(pSVar17);
                          pSVar17 = pSVar17 + 0x40;
                        }
                        StoreItem::~StoreItem(pSVar17);
                        pSVar17 = pSVar17 + 0x40;
                      }
                      StoreItem::~StoreItem(pSVar17);
                      pSVar17 = pSVar17 + 0x40;
                    }
                    StoreItem::~StoreItem(pSVar17);
                    pSVar17 = pSVar17 + 0x40;
                  }
                  StoreItem::~StoreItem(pSVar17);
                  pSVar17 = pSVar17 + 0x40;
                  if (pSVar8 == pSVar17) goto LAB_000d35bf;
                }
                do {
                  StoreItem::~StoreItem(pSVar17);
                  StoreItem::~StoreItem(pSVar17 + 0x40);
                  StoreItem::~StoreItem(pSVar17 + 0x80);
                  StoreItem::~StoreItem(pSVar17 + 0xc0);
                  StoreItem::~StoreItem(pSVar17 + 0x100);
                  StoreItem::~StoreItem(pSVar17 + 0x140);
                  StoreItem::~StoreItem(pSVar17 + 0x180);
                  StoreItem::~StoreItem(pSVar17 + 0x1c0);
                  pSVar17 = pSVar17 + 0x200;
                } while (pSVar8 != pSVar17);
              }
            }
LAB_000d35bf:
            *(StoreItem **)(psVar14 + 0x2c) = pSVar1;
          }
                    /* try { // try from 000d35d0 to 000d386e has its CatchHandler @ 000d404c */
          StoreItem::~StoreItem((StoreItem *)&local_5c);
          if (local_f0 != 0) {
            uVar11 = 0;
            do {
              StoreItem::read<FS::ReaderFile>
                        ((StoreItem *)(uVar11 * 0x40 + *(int *)(psVar14 + 0x28)),
                         (ReaderFile *)local_d0);
              uVar11 = uVar11 + 1;
            } while (uVar11 < local_f0);
          }
          FS::ReaderBuffer::read((ReaderBuffer *)local_d0,(uchar *)&local_ec,4);
          iVar10 = *(int *)(psVar14 + 0x38);
          uVar11 = iVar10 - *(int *)(psVar14 + 0x34) >> 3;
          local_e4 = &DAT_0034a944;
          local_e8 = 0;
          if (uVar11 < local_ec) {
                    /* try { // try from 000d38b4 to 000d38b8 has its CatchHandler @ 000d4006 */
            std::vector<StorePlatform,std::allocator<StorePlatform>>::_M_fill_insert
                      ((vector<StorePlatform,std::allocator<StorePlatform>> *)(psVar14 + 0x34),
                       iVar10,local_ec - uVar11,&local_e8);
          }
          else if (local_ec < uVar11) {
            iVar4 = *(int *)(psVar14 + 0x34) + local_ec * 8;
            if (iVar10 != iVar4) {
              puVar12 = (undefined4 *)(*(int *)(iVar4 + 4) + -0xc);
              uVar11 = (iVar10 - iVar4) - 8U >> 3 & 7;
              if (puVar12 != &DAT_0034a938) {
                LOCK();
                piVar6 = (int *)(*(int *)(iVar4 + 4) + -4);
                iVar20 = *piVar6;
                *piVar6 = *piVar6 + -1;
                UNLOCK();
                if (iVar20 < 1) {
                  FUN_002a3b30(puVar12,&local_5c);
                }
              }
              iVar20 = iVar4 + 8;
              if (iVar10 != iVar20) {
                if (uVar11 != 0) {
                  if (uVar11 != 1) {
                    if (uVar11 != 2) {
                      if (uVar11 != 3) {
                        if (uVar11 != 4) {
                          if (uVar11 != 5) {
                            if (uVar11 != 6) {
                              puVar12 = (undefined4 *)(*(int *)(iVar4 + 0xc) + -0xc);
                              if (puVar12 != &DAT_0034a938) {
                                LOCK();
                                piVar6 = (int *)(*(int *)(iVar4 + 0xc) + -4);
                                iVar20 = *piVar6;
                                *piVar6 = *piVar6 + -1;
                                UNLOCK();
                                if (iVar20 < 1) {
                                  FUN_002a3b30(puVar12,&local_5c);
                                }
                              }
                              iVar20 = iVar4 + 0x10;
                            }
                            puVar12 = (undefined4 *)(*(int *)(iVar20 + 4) + -0xc);
                            if (puVar12 != &DAT_0034a938) {
                              LOCK();
                              piVar6 = (int *)(*(int *)(iVar20 + 4) + -4);
                              iVar9 = *piVar6;
                              *piVar6 = *piVar6 + -1;
                              UNLOCK();
                              if (iVar9 < 1) {
                                FUN_002a3b30(puVar12,&local_5c);
                              }
                            }
                            iVar20 = iVar20 + 8;
                          }
                          puVar12 = (undefined4 *)(*(int *)(iVar20 + 4) + -0xc);
                          if (puVar12 != &DAT_0034a938) {
                            LOCK();
                            piVar6 = (int *)(*(int *)(iVar20 + 4) + -4);
                            iVar9 = *piVar6;
                            *piVar6 = *piVar6 + -1;
                            UNLOCK();
                            if (iVar9 < 1) {
                              FUN_002a3b30(puVar12,&local_5c);
                            }
                          }
                          iVar20 = iVar20 + 8;
                        }
                        puVar12 = (undefined4 *)(*(int *)(iVar20 + 4) + -0xc);
                        if (puVar12 != &DAT_0034a938) {
                          LOCK();
                          piVar6 = (int *)(*(int *)(iVar20 + 4) + -4);
                          iVar9 = *piVar6;
                          *piVar6 = *piVar6 + -1;
                          UNLOCK();
                          if (iVar9 < 1) {
                            FUN_002a3b30(puVar12,&local_5c);
                          }
                        }
                        iVar20 = iVar20 + 8;
                      }
                      puVar12 = (undefined4 *)(*(int *)(iVar20 + 4) + -0xc);
                      if (puVar12 != &DAT_0034a938) {
                        LOCK();
                        piVar6 = (int *)(*(int *)(iVar20 + 4) + -4);
                        iVar9 = *piVar6;
                        *piVar6 = *piVar6 + -1;
                        UNLOCK();
                        if (iVar9 < 1) {
                          FUN_002a3b30(puVar12,&local_5c);
                        }
                      }
                      iVar20 = iVar20 + 8;
                    }
                    puVar12 = (undefined4 *)(*(int *)(iVar20 + 4) + -0xc);
                    if (puVar12 != &DAT_0034a938) {
                      LOCK();
                      piVar6 = (int *)(*(int *)(iVar20 + 4) + -4);
                      iVar9 = *piVar6;
                      *piVar6 = *piVar6 + -1;
                      UNLOCK();
                      if (iVar9 < 1) {
                        FUN_002a3b30(puVar12,&local_5c);
                      }
                    }
                    iVar20 = iVar20 + 8;
                  }
                  puVar12 = (undefined4 *)(*(int *)(iVar20 + 4) + -0xc);
                  if (puVar12 != &DAT_0034a938) {
                    LOCK();
                    piVar6 = (int *)(*(int *)(iVar20 + 4) + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (iVar9 < 1) {
                      FUN_002a3b30(puVar12,&local_5c);
                    }
                  }
                  iVar20 = iVar20 + 8;
                  if (iVar10 == iVar20) goto LAB_000d37c9;
                }
                do {
                  puVar12 = (undefined4 *)(*(int *)(iVar20 + 4) + -0xc);
                  if (puVar12 == &DAT_0034a938) {
LAB_000d3757:
                    iVar9 = *(int *)(iVar20 + 0xc);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 == &DAT_0034a938) goto LAB_000d3768;
LAB_000d3c77:
                    LOCK();
                    piVar6 = (int *)(iVar9 + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (0 < iVar9) goto LAB_000d3768;
                    FUN_002a3b30(puVar12,&local_5c);
                    iVar9 = *(int *)(iVar20 + 0x14);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 != &DAT_0034a938) goto LAB_000d3cb2;
LAB_000d3776:
                    iVar9 = *(int *)(iVar20 + 0x1c);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 == &DAT_0034a938) goto LAB_000d3784;
LAB_000d3ced:
                    LOCK();
                    piVar6 = (int *)(iVar9 + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (0 < iVar9) goto LAB_000d3784;
                    FUN_002a3b30(puVar12,&local_5c);
                    iVar9 = *(int *)(iVar20 + 0x24);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 != &DAT_0034a938) goto LAB_000d3d28;
LAB_000d3792:
                    iVar9 = *(int *)(iVar20 + 0x2c);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 == &DAT_0034a938) goto LAB_000d37a0;
LAB_000d3d63:
                    LOCK();
                    piVar6 = (int *)(iVar9 + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (0 < iVar9) goto LAB_000d37a0;
                    FUN_002a3b30(puVar12,&local_5c);
                    iVar9 = *(int *)(iVar20 + 0x34);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 != &DAT_0034a938) goto LAB_000d3d9e;
LAB_000d37ae:
                    iVar9 = *(int *)(iVar20 + 0x3c);
                  }
                  else {
                    LOCK();
                    piVar6 = (int *)(*(int *)(iVar20 + 4) + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (0 < iVar9) goto LAB_000d3757;
                    FUN_002a3b30(puVar12,&local_5c);
                    iVar9 = *(int *)(iVar20 + 0xc);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 != &DAT_0034a938) goto LAB_000d3c77;
LAB_000d3768:
                    iVar9 = *(int *)(iVar20 + 0x14);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 == &DAT_0034a938) goto LAB_000d3776;
LAB_000d3cb2:
                    LOCK();
                    piVar6 = (int *)(iVar9 + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (0 < iVar9) goto LAB_000d3776;
                    FUN_002a3b30(puVar12,&local_5c);
                    iVar9 = *(int *)(iVar20 + 0x1c);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 != &DAT_0034a938) goto LAB_000d3ced;
LAB_000d3784:
                    iVar9 = *(int *)(iVar20 + 0x24);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 == &DAT_0034a938) goto LAB_000d3792;
LAB_000d3d28:
                    LOCK();
                    piVar6 = (int *)(iVar9 + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (0 < iVar9) goto LAB_000d3792;
                    FUN_002a3b30(puVar12,&local_5c);
                    iVar9 = *(int *)(iVar20 + 0x2c);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 != &DAT_0034a938) goto LAB_000d3d63;
LAB_000d37a0:
                    iVar9 = *(int *)(iVar20 + 0x34);
                    puVar12 = (undefined4 *)(iVar9 + -0xc);
                    if (puVar12 == &DAT_0034a938) goto LAB_000d37ae;
LAB_000d3d9e:
                    LOCK();
                    piVar6 = (int *)(iVar9 + -4);
                    iVar9 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (0 < iVar9) goto LAB_000d37ae;
                    FUN_002a3b30(puVar12,&local_5c);
                    iVar9 = *(int *)(iVar20 + 0x3c);
                  }
                  if ((undefined4 *)(iVar9 + -0xc) != &DAT_0034a938) {
                    LOCK();
                    piVar6 = (int *)(iVar9 + -4);
                    iVar3 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (iVar3 < 1) {
                      FUN_002a3b30((undefined4 *)(iVar9 + -0xc),&local_5c);
                    }
                  }
                  iVar20 = iVar20 + 0x40;
                } while (iVar10 != iVar20);
              }
            }
LAB_000d37c9:
            *(int *)(psVar14 + 0x38) = iVar4;
          }
          if ((undefined4 *)(local_e4 + -0xc) != &DAT_0034a938) {
            LOCK();
            piVar6 = (int *)(local_e4 + -4);
            iVar10 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar10 < 1) {
              FUN_002a3b30(local_e4 + -0xc,&local_5c);
            }
          }
          uVar11 = 0;
          if (local_ec != 0) {
            do {
              puVar2 = (uchar *)(*(int *)(psVar14 + 0x34) + uVar11 * 8);
              FS::ReaderBuffer::read((ReaderBuffer *)local_d0,puVar2,4);
              readString((string *)(puVar2 + 4),(Reader *)local_d0);
              uVar11 = uVar11 + 1;
            } while (uVar11 < local_ec);
          }
          local_128 = local_128 + 1;
        } while (local_128 < local_f4);
      }
      local_118 = local_118 + 1;
    } while (local_118 < local_f8);
  }
  setupDefaultItem();
  local_d0[0] = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 000d3883 to 000d3887 has its CatchHandler @ 000d3fff */
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_d0);
  return;
}



/* 0x000c4070 store::StoreAndroid::GetItemLocale */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::GetItemLocale(std::string const&, int) */

string * store::StoreAndroid::GetItemLocale(string *param_1,int param_2)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xd4077;
  FUN_002a5b70(param_1,&DAT_002bac03,&local_d);
  return param_1;
}



/* 0x000c40b0 store::StoreAndroid::GetRealPriceValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::GetRealPriceValue(std::string const&, int) */

longdouble __thiscall
store::StoreAndroid::GetRealPriceValue(StoreAndroid *this,string *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  return (longdouble)((float)*(int *)(iVar1 + 0x14) * 0.01);
}



/* 0x000c4140 store::StoreAndroid::~StoreAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::~StoreAndroid() */

void __thiscall store::StoreAndroid::~StoreAndroid(StoreAndroid *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xd4147;
  *(undefined ***)this = &PTR__StoreAndroid_0033cfc8;
  puVar1 = (undefined4 *)(*(int *)(this + 0x2c) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x2c) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x20) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  StoreBase::~StoreBase((StoreBase *)this);
  return;
}



/* 0x000c41d0 store::StoreAndroid::~StoreAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::~StoreAndroid() */

void __thiscall store::StoreAndroid::~StoreAndroid(StoreAndroid *this)

{
  ~StoreAndroid(this);
  operator_delete(this);
  return;
}



/* 0x000c4200 store::StoreAndroid::GetRealPrice */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::GetRealPrice(std::string const&, int) */

StoreAndroid * __thiscall
store::StoreAndroid::GetRealPrice(StoreAndroid *this,string *param_1,int param_2)

{
  int *piVar1;
  undefined1 *__src;
  int iVar2;
  undefined4 uVar3;
  size_t *psVar4;
  size_t *psVar5;
  size_t sVar6;
  char *pcVar7;
  undefined1 local_e2 [2];
  size_t *local_e0;
  size_t *local_dc;
  undefined **local_d8;
  undefined4 local_d4;
  undefined **local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [4];
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined **local_a4 [28];
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xd4209;
  FUN_0026b790(local_a4);
  local_30 = 0;
  local_d8 = &PTR_LAB_003417ec;
  local_34 = 0;
  local_2f = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_a4[0] = &PTR_LAB_00341800;
  local_d4 = 0;
                    /* try { // try from 000d42b8 to 000d42bc has its CatchHandler @ 000d47ef */
  FUN_00269370(local_a4,0);
  local_d0 = &PTR_LAB_003417ac;
  local_a4[0] = &PTR_LAB_003417c0;
                    /* try { // try from 000d42e3 to 000d42e7 has its CatchHandler @ 000d47d8 */
  FUN_00269370(local_a4,0);
  local_d8 = &PTR_FUN_003418ac;
  local_a4[0] = &PTR_LAB_003418d4;
  local_d0 = &PTR_LAB_003418c0;
  local_cc = &PTR_LAB_00340e88;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = (undefined1 *)0x0;
  local_bc = (undefined1 *)0x0;
  local_b8 = (undefined1 *)0x0;
  local_b4 = 0;
  FUN_00284b10(local_b0);
  local_cc = &PTR_FUN_00341668;
  local_a8 = &DAT_0034a944;
  local_ac = 0x18;
                    /* try { // try from 000d4390 to 000d4394 has its CatchHandler @ 000d4790 */
  FUN_00269370(local_a4,&local_cc);
                    /* try { // try from 000d43ae to 000d443e has its CatchHandler @ 000d47f3 */
  iVar2 = StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  iVar2 = *(int *)(iVar2 + 0x14);
  FUN_0029a740(&local_d0,&DAT_002bac07,1);
  uVar3 = FUN_0029b830(&local_d0,(double)((float)iVar2 * 0.01));
  FUN_0029a740(uVar3,&DAT_002bac09);
  pcVar7 = (char *)(this + 8);
  FUN_002a3bd0(pcVar7,0,*(undefined4 *)(*(int *)(this + 8) + -0xc),0);
  __src = local_bc;
  psVar5 = (size_t *)&DAT_0034a944;
  local_e0 = psVar5;
  if (local_b8 == (undefined1 *)0x0) {
                    /* try { // try from 000d4677 to 000d46bd has its CatchHandler @ 000d46be */
    FUN_002a5160(&local_e0,&local_a8);
    goto LAB_000d456d;
  }
  if (local_c0 < local_b8) {
    if (local_b8 == local_bc) {
LAB_000d44c4:
      local_dc = psVar5;
                    /* try { // try from 000d44d7 to 000d44db has its CatchHandler @ 000d47fa */
      FUN_002a5160(&local_e0,&local_dc);
      goto LAB_000d455a;
    }
    if (local_bc != (undefined1 *)0x0) {
      sVar6 = (int)local_b8 - (int)local_bc;
                    /* try { // try from 000d4485 to 000d4489 has its CatchHandler @ 000d46be */
      psVar4 = (size_t *)FUN_002a39a0(sVar6,0);
      psVar5 = psVar4 + 3;
      if (sVar6 == 1) {
        *(undefined1 *)(psVar4 + 3) = *__src;
      }
      else {
        memcpy(psVar5,__src,sVar6);
      }
      if (psVar4 != &DAT_0034a938) {
        psVar4[2] = 0;
        *psVar4 = sVar6;
        *(undefined1 *)((int)psVar4 + sVar6 + 0xc) = 0;
      }
      goto LAB_000d44c4;
    }
    pcVar7 = "basic_string::_S_construct null not valid";
                    /* try { // try from 000d46f9 to 000d46fd has its CatchHandler @ 000d46be */
    psVar4 = (size_t *)FUN_002a19e0("basic_string::_S_construct null not valid");
    psVar5 = (size_t *)0x0;
  }
  else {
    if (local_c0 != local_bc) {
      if ((local_bc == (undefined1 *)0x0) && (local_c0 != (undefined1 *)0x0)) {
        uVar3 = FUN_002a19e0("basic_string::_S_construct null not valid");
                    /* catch() { ... } // from try @ 000d4485 with catch @ 000d46be
                       catch() { ... } // from try @ 000d4503 with catch @ 000d46be
                       catch() { ... } // from try @ 000d4677 with catch @ 000d46be
                       catch() { ... } // from try @ 000d46f9 with catch @ 000d46be */
        FUN_002a3b60(local_e0 + -3,&local_dc);
        FUN_0027d9b0(&local_d8);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar3);
      }
      sVar6 = (int)local_c0 - (int)local_bc;
                    /* try { // try from 000d4503 to 000d4507 has its CatchHandler @ 000d46be */
      psVar4 = (size_t *)FUN_002a39a0(sVar6,0);
      psVar5 = psVar4 + 3;
      if (sVar6 == 1) {
        *(undefined1 *)(psVar4 + 3) = *__src;
      }
      else {
        memcpy(psVar5,__src,sVar6);
      }
      if (psVar4 != &DAT_0034a938) {
        psVar4[2] = 0;
        *psVar4 = sVar6;
        *(undefined1 *)((int)psVar4 + sVar6 + 0xc) = 0;
      }
    }
    local_dc = psVar5;
                    /* try { // try from 000d4555 to 000d4559 has its CatchHandler @ 000d4772 */
    FUN_002a5160(&local_e0,&local_dc);
LAB_000d455a:
    psVar5 = local_dc + -3;
    psVar4 = local_dc;
    if (psVar5 == &DAT_0034a938) goto LAB_000d456d;
  }
  LOCK();
  psVar4 = psVar4 + -1;
  sVar6 = *psVar4;
  *psVar4 = *psVar4 - 1;
  UNLOCK();
  if ((int)sVar6 < 1) {
    FUN_002a3b30(psVar5,local_e2);
  }
LAB_000d456d:
                    /* try { // try from 000d4578 to 000d457c has its CatchHandler @ 000d476d */
  FUN_002a5160(pcVar7,&local_e0);
  if (local_e0 + -3 != &DAT_0034a938) {
    LOCK();
    psVar5 = local_e0 + -1;
    sVar6 = *psVar5;
    *psVar5 = *psVar5 - 1;
    UNLOCK();
    if ((int)sVar6 < 1) {
      FUN_002a3b30(local_e0 + -3,&local_dc);
    }
  }
  local_d8 = &PTR_FUN_003418ac;
  local_a4[0] = &PTR_LAB_003418d4;
  local_d0 = &PTR_LAB_003418c0;
  local_cc = &PTR_FUN_00341668;
  if ((undefined4 *)(local_a8 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_a8 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(local_a8 + -0xc,&local_dc);
    }
  }
  local_cc = &PTR_LAB_00340e88;
  FUN_002873f0(local_b0);
  local_d0 = &PTR_LAB_003417ac;
  local_d8 = &PTR_LAB_003417ec;
  local_a4[0] = &PTR_LAB_00340e58;
  local_d4 = 0;
  FUN_0026bb40(local_a4);
  return (StoreAndroid *)pcVar7;
}



/* 0x000c4810 store::StoreAndroid::BuyRealItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* store::StoreAndroid::BuyRealItem(std::string const&, int) */

undefined4 __thiscall
store::StoreAndroid::BuyRealItem(StoreAndroid *this,string *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined1 local_126;
  undefined1 local_125;
  int local_124;
  char local_120 [256];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xd4819;
  local_20 = ___stack_chk_guard;
  puVar2 = (undefined4 *)StoreBase::GetItem((StoreBase *)this,param_1,param_2);
  piVar1 = (int *)puVar2[0xd];
  iVar3 = puVar2[0xe] - (int)piVar1 >> 3;
  if (iVar3 == 0) {
LAB_000d4a40:
    iVar3 = FUN_002a3790(this + 0x2c,&DAT_002ba850);
    if (iVar3 == 0) {
      strcpy(local_120,(char *)*puVar2);
    }
    else {
      sprintf(local_120,"%s.%s",*(char **)(this + 0x2c),(char *)*puVar2);
    }
    FUN_002a5b70((string *)&local_124,local_120,&local_126);
                    /* try { // try from 000d4aa4 to 000d4aa8 has its CatchHandler @ 000d4ac7 */
    store_requestPurchase((string *)&local_124);
    goto LAB_000d49d0;
  }
  piVar8 = piVar1;
  if (*piVar1 != 1) {
    iVar5 = 0;
    uVar4 = iVar3 - 1U & 7;
    piVar7 = piVar1 + 2;
    if (uVar4 != 0) {
      piVar7 = piVar1 + 4;
      iVar5 = 1;
      piVar8 = piVar1 + 2;
      if (piVar1[2] == 1) goto LAB_000d4992;
      if (uVar4 != 1) {
        piVar6 = piVar7;
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  piVar6 = piVar1 + 6;
                  iVar5 = 2;
                  piVar8 = piVar7;
                  if (piVar1[4] == 1) goto LAB_000d4992;
                }
                piVar7 = piVar6 + 2;
                iVar5 = iVar5 + 1;
                piVar8 = piVar6;
                if (*piVar6 == 1) goto LAB_000d4992;
              }
              piVar6 = piVar7 + 2;
              iVar5 = iVar5 + 1;
              piVar8 = piVar7;
              if (*piVar7 == 1) goto LAB_000d4992;
            }
            piVar7 = piVar6 + 2;
            iVar5 = iVar5 + 1;
            piVar8 = piVar6;
            if (*piVar6 == 1) goto LAB_000d4992;
          }
          piVar6 = piVar7 + 2;
          iVar5 = iVar5 + 1;
          piVar8 = piVar7;
          if (*piVar7 == 1) goto LAB_000d4992;
        }
        iVar5 = iVar5 + 1;
        piVar7 = piVar6 + 2;
        piVar8 = piVar6;
        if (*piVar6 == 1) goto LAB_000d4992;
      }
    }
    do {
      if (iVar5 + 1 == iVar3) goto LAB_000d4a40;
      piVar8 = piVar7;
      if (*piVar7 == 1) break;
      piVar8 = piVar7 + 2;
      if (piVar7[2] == 1) break;
      piVar8 = piVar7 + 4;
      if (piVar7[4] == 1) break;
      piVar8 = piVar7 + 6;
      if (piVar7[6] == 1) break;
      piVar8 = piVar7 + 8;
      if (piVar7[8] == 1) break;
      piVar8 = piVar7 + 10;
      if (piVar7[10] == 1) break;
      piVar1 = piVar7 + 0xe;
      piVar8 = piVar7 + 0xc;
      if (piVar7[0xc] == 1) break;
      iVar5 = iVar5 + 8;
      piVar6 = piVar7 + 0xe;
      piVar7 = piVar7 + 0x10;
      piVar8 = piVar1;
    } while (*piVar6 != 1);
  }
LAB_000d4992:
  if (*(int *)((char *)piVar8[1] + -0xc) == 0) {
    sprintf(local_120,"%s.%s","",(char *)*puVar2);
  }
  else {
    strcpy(local_120,(char *)piVar8[1]);
  }
  FUN_002a5b70((string *)&local_124,local_120,&local_126);
                    /* try { // try from 000d49cb to 000d49cf has its CatchHandler @ 000d4ae8 */
  store_requestPurchase((string *)&local_124);
LAB_000d49d0:
  if ((undefined4 *)(local_124 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_124 + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_124 + -0xc),&local_125);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return 1;
}



/* 0x000c4b20 store::StoreAndroid::StoreAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::StoreAndroid() */

void __thiscall store::StoreAndroid::StoreAndroid(StoreAndroid *this)

{
  undefined4 uStack_10;
  
  uStack_10 = 0xd4b28;
  StoreBase::StoreBase((StoreBase *)this);
  this[0x24] = (StoreAndroid)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__StoreAndroid_0033cfc8;
  *(undefined1 **)(this + 0x20) = &DAT_0034a944;
                    /* try { // try from 000d4b78 to 000d4b7c has its CatchHandler @ 000d4b85 */
  FUN_002a5b70(this + 0x2c,&DAT_002ba850,(int)&uStack_10 + 3);
  return;
}



/* 0x000c4bb0 store::StoreAndroid::PurchaseResponse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::PurchaseResponse(std::string const&, int, bool) */

void __thiscall
store::StoreAndroid::PurchaseResponse(StoreAndroid *this,string *param_1,int param_2,bool param_3)

{
  StoreBase::PurchaseComplete((StoreBase *)this,param_1,param_2,param_3);
  return;
}



/* 0x000c4bf0 store::StoreAndroid::CheckUnclaimedItems */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::CheckUnclaimedItems() */

void store::StoreAndroid::CheckUnclaimedItems(void)

{
  store_checkPurchases();
  return;
}



/* 0x000c4c10 store::StoreAndroid::RestoreItems */

/* store::StoreAndroid::RestoreItems() */

void store::StoreAndroid::RestoreItems(void)

{
  return;
}



/* 0x000c4c20 store::StoreAndroid::GetItemIndex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreAndroid::GetItemIndex(std::string const&, std::string const&) */

void __thiscall
store::StoreAndroid::GetItemIndex(StoreAndroid *this,string *param_1,string *param_2)

{
  StoreBase::GetItemIndex((StoreBase *)this,param_1,param_2);
  return;
}



/* 0x000c4ca0 store::StoreWrapper::StoreWrapper */

/* store::StoreWrapper::StoreWrapper() */

void __thiscall store::StoreWrapper::StoreWrapper(StoreWrapper *this)

{
  return;
}



/* 0x000c4cb0 store::StoreWrapper::CreateInventory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::CreateInventory(std::string const&) */

void __thiscall store::StoreWrapper::CreateInventory(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d4d05 to 000d4d09 has its CatchHandler @ 000d4d47 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::CreateInventory
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000c4d60 store::StoreWrapper::HaveItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::HaveItem(std::string const&, std::string const&) */

void __thiscall store::StoreWrapper::HaveItem(StoreWrapper *this,string *param_1,string *param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d4dbd to 000d4dc1 has its CatchHandler @ 000d4e02 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::HaveItem((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                      param_1,param_2);
  return;
}



/* 0x000c4e20 store::StoreWrapper::GetItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetItem(std::string const&, std::string const&) */

void __thiscall store::StoreWrapper::GetItem(StoreWrapper *this,string *param_1,string *param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d4e7d to 000d4e81 has its CatchHandler @ 000d4ec2 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetItem((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return;
}



/* 0x000c4ee0 store::StoreWrapper::GetCurrencyAmount */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetCurrencyAmount(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencyAmount(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d4f35 to 000d4f39 has its CatchHandler @ 000d4f77 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetCurrencyAmount
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000c4f90 store::StoreWrapper::SetCurrencyAmount */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::SetCurrencyAmount(std::string const&, int) */

void __thiscall
store::StoreWrapper::SetCurrencyAmount(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d4fed to 000d4ff1 has its CatchHandler @ 000d5032 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::SetCurrencyAmount
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2
            );
  return;
}



/* 0x000c5050 store::StoreWrapper::GetCurrencySprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetCurrencySprite(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencySprite(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d50a5 to 000d50a9 has its CatchHandler @ 000d50e7 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetCurrencySprite
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000c5100 store::StoreWrapper::GetCurrencySheet */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetCurrencySheet(std::string const&) */

void __thiscall store::StoreWrapper::GetCurrencySheet(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5155 to 000d5159 has its CatchHandler @ 000d5197 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetCurrencySheet
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000c51b0 store::StoreWrapper::GetGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetGroup(std::string const&) */

void __thiscall store::StoreWrapper::GetGroup(StoreWrapper *this,string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5205 to 000d5209 has its CatchHandler @ 000d5247 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetGroup((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                      param_1);
  return;
}



/* 0x000c5260 store::StoreWrapper::GetGroupIndex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetGroupIndex(std::string const&) */

undefined4 store::StoreWrapper::GetGroupIndex(string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d529d to 000d52a1 has its CatchHandler @ 000d52e6 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
      return 0;
    }
  }
  return 0;
}



/* 0x000c5300 store::StoreWrapper::GetGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetGroup(int) */

void __thiscall store::StoreWrapper::GetGroup(StoreWrapper *this,int param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5355 to 000d5359 has its CatchHandler @ 000d5397 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetGroup((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                      param_1);
  return;
}



/* 0x000c53b0 store::StoreWrapper::GetNumGroups */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetNumGroups() */

void store::StoreWrapper::GetNumGroups(void)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d53fd to 000d5401 has its CatchHandler @ 000d543f */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetNumGroups((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x000c5460 store::StoreWrapper::GetItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetItem(std::string const&, int) */

void __thiscall store::StoreWrapper::GetItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d54bd to 000d54c1 has its CatchHandler @ 000d5502 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetItem((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return;
}



/* 0x000c5520 store::StoreWrapper::GetItemPriceAsStr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::GetItemPriceAsStr(std::string const&, int) */

void __thiscall
store::StoreWrapper::GetItemPriceAsStr(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d557d to 000d5581 has its CatchHandler @ 000d55c2 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::GetItemPriceAsStr
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2
            );
  return;
}



/* 0x000c55e0 store::StoreWrapper::HaveItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::HaveItem(std::string const&, int) */

void __thiscall store::StoreWrapper::HaveItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d563d to 000d5641 has its CatchHandler @ 000d5682 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::HaveItem((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                      param_1,param_2);
  return;
}



/* 0x000c56a0 store::StoreWrapper::BuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::BuyItem(std::string const&, int) */

void __thiscall store::StoreWrapper::BuyItem(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d56fd to 000d5701 has its CatchHandler @ 000d5742 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::BuyItem((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return;
}



/* 0x000c5760 store::StoreWrapper::BuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::BuyItem(int, int) */

void __thiscall store::StoreWrapper::BuyItem(StoreWrapper *this,int param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d57bd to 000d57c1 has its CatchHandler @ 000d5802 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::BuyItem((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return;
}



/* 0x000c5820 store::StoreWrapper::CanAfford */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::CanAfford(std::string const&, int) */

void __thiscall store::StoreWrapper::CanAfford(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d587d to 000d5881 has its CatchHandler @ 000d58c2 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::CanAfford
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2
            );
  return;
}



/* 0x000c58e0 store::StoreWrapper::PurchaseComplete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::PurchaseComplete(std::string const&, int, bool) */

void __thiscall
store::StoreWrapper::PurchaseComplete(StoreWrapper *this,string *param_1,int param_2,bool param_3)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5945 to 000d5949 has its CatchHandler @ 000d598a */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  StoreBase::PurchaseComplete
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2
             ,param_3);
  return;
}



/* 0x000c59b0 store::StoreWrapper::BuyCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreWrapper::BuyCurrency(std::string const&, int) */

void __thiscall store::StoreWrapper::BuyCurrency(StoreWrapper *this,string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5a0d to 000d5a11 has its CatchHandler @ 000d5a52 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  (*(code *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance[2])
            (&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,param_2);
  return;
}



/* 0x000c5ab0 getCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getCurrency(std::string const&) */

void getCurrency(string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5b05 to 000d5b09 has its CatchHandler @ 000d5b47 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  store::StoreBase::GetCurrencyAmount
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
  return;
}



/* 0x000c5b60 currencySprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* currencySprite(std::string const&) */

void currencySprite(string *param_1)

{
  int iVar1;
  int iVar2;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5bd5 to 000d5bd9 has its CatchHandler @ 000d5c90 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                    );
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 000d5c33 to 000d5c37 has its CatchHandler @ 000d5c78 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  store::StoreBase::GetCurrencySprite
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)(iVar1 + 4));
  return;
}



/* 0x000c5ca0 currencySheet */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* currencySheet(std::string const&) */

void currencySheet(string *param_1)

{
  int iVar1;
  int iVar2;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5d15 to 000d5d19 has its CatchHandler @ 000d5dd0 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                    );
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 000d5d73 to 000d5d77 has its CatchHandler @ 000d5db8 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  store::StoreBase::GetCurrencySheet
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)(iVar1 + 4));
  return;
}



/* 0x000c5de0 groupSprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* groupSprite(std::string const&) */

int groupSprite(string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5e35 to 000d5e39 has its CatchHandler @ 000d5e77 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                    );
  return iVar1 + 0x10;
}



/* 0x000c5e90 groupSheet */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* groupSheet(std::string const&) */

int groupSheet(string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5ee5 to 000d5ee9 has its CatchHandler @ 000d5f27 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                    );
  return iVar1 + 0xc;
}



/* 0x000c5f40 groupTitle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* groupTitle(std::string const&) */

int groupTitle(string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d5f95 to 000d5f99 has its CatchHandler @ 000d5fd7 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                    );
  return iVar1 + 8;
}



/* 0x000c5ff0 numItems */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* numItems(std::string const&) */

int numItems(string *param_1)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d604d to 000d6051 has its CatchHandler @ 000d6092 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetGroup
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                    );
  return *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 6;
}



/* 0x000c60b0 itemPrice */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* itemPrice(std::string const&, int) */

undefined4 itemPrice(string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d610d to 000d6111 has its CatchHandler @ 000d6152 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return *(undefined4 *)(iVar1 + 0x14);
}



/* 0x000c6170 haveItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* haveItem(std::string const&, int) */

undefined1 haveItem(string *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 000d61cd to 000d61d1 has its CatchHandler @ 000d6212 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  uVar1 = store::StoreBase::HaveItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return uVar1;
}



/* 0x000c6230 buyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* buyItem(std::string const&, int) */

undefined1 buyItem(string *param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 local_12;
  undefined1 local_11;
  int local_10 [2];
  
  local_10[1] = 0xd6237;
  FUN_002a5b70(local_10,*(undefined4 *)param_1,&local_12);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar3 != 0) {
                    /* try { // try from 000d62bd to 000d62c1 has its CatchHandler @ 000d632b */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 000d6283 to 000d6287 has its CatchHandler @ 000d635a */
  uVar2 = store::StoreBase::BuyItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)local_10,param_2);
  if ((undefined4 *)(local_10[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_10[0] + -0xc),&local_11);
    }
  }
  return uVar2;
}



/* 0x000c6360 buyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* buyItem(int, int) */

undefined1 buyItem(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 000d63bd to 000d63c1 has its CatchHandler @ 000d6402 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  uVar1 = store::StoreBase::BuyItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return uVar1;
}



/* 0x000c6420 itemAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* itemAnim(std::string const&, int) */

int itemAnim(string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d647d to 000d6481 has its CatchHandler @ 000d64c2 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return iVar1 + 0xc;
}



/* 0x000c64e0 itemAmount */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* itemAmount(std::string const&, int) */

undefined4 itemAmount(string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d653d to 000d6541 has its CatchHandler @ 000d6582 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return *(undefined4 *)(iVar1 + 0x24);
}



/* 0x000c65a0 itemAnimFrame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* itemAnimFrame(std::string const&, int) */

undefined4 itemAnimFrame(string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d65fd to 000d6601 has its CatchHandler @ 000d6642 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return *(undefined4 *)(iVar1 + 0x10);
}



/* 0x000c6660 itemTitle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* itemTitle(std::string const&, int) */

int itemTitle(string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d66bd to 000d66c1 has its CatchHandler @ 000d6702 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return iVar1 + 4;
}



/* 0x000c6720 itemDesc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* itemDesc(std::string const&, int) */

int itemDesc(string *param_1,int param_2)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d677d to 000d6781 has its CatchHandler @ 000d67c2 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  iVar1 = store::StoreBase::GetItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return iVar1 + 8;
}



/* 0x000c67e0 itemRealPrice */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* itemRealPrice(std::string const&, int) */

string * itemRealPrice(string *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_0000000c;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 000d684d to 000d6851 has its CatchHandler @ 000d6892 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  uVar1 = store::StoreBase::GetItemPriceAsStr
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)param_2,in_stack_0000000c);
  FUN_002a50f0(param_1,uVar1);
  return param_1;
}



/* 0x000c68b0 canAfford */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* canAfford(std::string const&, int) */

undefined1 canAfford(string *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 000d690d to 000d6911 has its CatchHandler @ 000d6952 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  uVar1 = store::StoreBase::CanAfford
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1
                     ,param_2);
  return uVar1;
}



/* 0x000c6970 restoreItems */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* restoreItems() */

void restoreItems(void)

{
  int iVar1;
  
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 000d69bd to 000d69c1 has its CatchHandler @ 000d69ff */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  store::StoreAndroid::RestoreItems();
  return;
}



/* 0x000c6a30 Msg<store::msg::MsgPurchaseValidationStatus>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseValidationStatus>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::~Msg
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c6a50 Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseValidationStatus>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c6a70 Msg<store::msg::MsgPurchaseValidationStatus>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseValidationStatus>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::~Msg
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c6ad0 Msg<store::msg::MsgPurchaseValidationStatus>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseValidationStatus>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseValidationStatus>::clone
          (Msg<store::msg::MsgPurchaseValidationStatus> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPurchaseValidationStatus_0033d020;
                    /* try { // try from 000d6b12 to 000d6b16 has its CatchHandler @ 000d6b33 */
  FUN_002a50f0(puVar1 + 2,this + 8);
                    /* try { // try from 000d6b24 to 000d6b28 has its CatchHandler @ 000d6b50 */
  FUN_002a50f0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x000c6b70 store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus() */

void __thiscall
store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus
          (MsgPurchaseValidationStatus *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xd6b77;
  *(undefined ***)this = &PTR__MsgPurchaseValidationStatus_0033d020;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c6c00 store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus() */

void __thiscall
store::msg::MsgPurchaseValidationStatus::~MsgPurchaseValidationStatus
          (MsgPurchaseValidationStatus *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xd6c07;
  *(undefined ***)this = &PTR__MsgPurchaseValidationStatus_0033d020;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c6ca0 _JNIEnv::CallVoidMethod */

/* _JNIEnv::CallVoidMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallVoidMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  (**(code **)(*(int *)param_1 + 0xf8))(param_1,param_2,in_stack_0000000c,&uStack00000010);
  return;
}



/* 0x000c6cd0 Java_com_bigbluebubble_hydrastore_HydraStore_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_hydrastore_HydraStore_init(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = isNull(HydraStore::jniobj);
  if (cVar1 != '\0') {
    HydraStore::jniobj = (_jobject *)(**(code **)(*param_1 + 0x54))(param_1,param_2);
  }
  return;
}



/* 0x000c6d20 Java_com_bigbluebubble_hydrastore_HydraStore_kill */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_hydrastore_HydraStore_kill(int *param_1)

{
  char cVar1;
  
  cVar1 = isNull(HydraStore::jniobj);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x60))(param_1,HydraStore::jniobj,0);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x58))(param_1,HydraStore::jniobj);
      HydraStore::jniobj = (_jobject *)0x0;
      return;
    }
  }
  return;
}



/* 0x000c6d90 Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseCancelled */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseCancelled
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 local_29;
  int local_28;
  undefined1 *local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xd6d9e;
  convertJString((_jstring *)&local_28);
                    /* try { // try from 000d6dc5 to 000d6dc9 has its CatchHandler @ 000d6fee */
  cVar2 = isNull(HydraStore::jniobj);
  if (cVar2 == '\0') {
    local_20[0] = 0;
    local_24 = &DAT_0034a944;
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_3
                                 );
      if (iVar4 != 0) {
                    /* try { // try from 000d6f19 to 000d6f1d has its CatchHandler @ 000d6fa6 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 000d6e12 to 000d6e3d has its CatchHandler @ 000d6fea */
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,(string *)&local_24,local_20);
    iVar4 = local_20[0];
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar3 != 0) {
                    /* try { // try from 000d6eb9 to 000d6ebd has its CatchHandler @ 000d6fe8 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
    store::StoreBase::PurchaseCancelled
              ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_24,iVar4);
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_24 + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30(local_24 + -0xc,&local_29);
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_28 + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_29);
      }
    }
  }
  else if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  return;
}



/* 0x000c7000 Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseResponse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_hydrastore_HydraStore_onPurchaseResponse
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 local_29;
  int local_28;
  undefined1 *local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xd700e;
  convertJString((_jstring *)&local_28);
                    /* try { // try from 000d7038 to 000d703c has its CatchHandler @ 000d7276 */
  cVar2 = isNull(HydraStore::jniobj);
  if (cVar2 == '\0') {
    local_20[0] = 0;
    local_24 = &DAT_0034a944;
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_3
                                 );
      if (iVar4 != 0) {
                    /* try { // try from 000d71a1 to 000d71a5 has its CatchHandler @ 000d722e */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 000d7085 to 000d70c0 has its CatchHandler @ 000d7272 */
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,(string *)&local_24,local_20);
    iVar4 = local_20[0];
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar3 != 0) {
                    /* try { // try from 000d7139 to 000d713d has its CatchHandler @ 000d7270 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
    store::StoreAndroid::PurchaseResponse
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_24,iVar4,param_4 != '\0');
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_24 + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30(local_24 + -0xc,&local_29);
      }
    }
    if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_28 + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_29);
      }
    }
  }
  else if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
  return;
}



/* 0x000c7280 Java_com_bigbluebubble_hydrastore_HydraStore_onValidationResponse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_hydrastore_HydraStore_onValidationResponse(void)

{
  Mutex *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined1 local_35;
  int local_34;
  int local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xd728e;
  convertJString((_jstring *)&local_34);
                    /* try { // try from 000d72b7 to 000d72bb has its CatchHandler @ 000d7448 */
  convertJString((_jstring *)&local_30);
  local_2c = &PTR__MsgPurchaseValidationStatus_0033d020;
  local_28 = 0;
                    /* try { // try from 000d72df to 000d72e3 has its CatchHandler @ 000d7467 */
  FUN_002a50f0(&local_24,&local_34);
                    /* try { // try from 000d72f1 to 000d72f5 has its CatchHandler @ 000d74b4 */
  FUN_002a50f0(local_20,&local_30);
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 000d7307 to 000d731b has its CatchHandler @ 000d74b0 */
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar2 + 0x70) = 1;
  puVar3 = operator_new(0x10);
  puVar3[1] = local_28;
  *puVar3 = &PTR__MsgPurchaseValidationStatus_0033d020;
                    /* try { // try from 000d733c to 000d7340 has its CatchHandler @ 000d748c */
  FUN_002a50f0(puVar3 + 2,&local_24);
                    /* try { // try from 000d734e to 000d7352 has its CatchHandler @ 000d74cf */
  FUN_002a50f0(puVar3 + 3,local_20);
                    /* try { // try from 000d735d to 000d7380 has its CatchHandler @ 000d74b0 */
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar2 + 100);
  sys::Mutex::unlock(this);
  local_2c = &PTR__MsgPurchaseValidationStatus_0033d020;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_35);
    }
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_35);
    }
  }
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_30 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_30 + -0xc),&local_2c);
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_2c);
    }
  }
  return;
}



/* 0x000c74f0 Java_com_bigbluebubble_hydrastore_HydraStore_isConsumable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
Java_com_bigbluebubble_hydrastore_HydraStore_isConsumable
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_29;
  int local_28;
  undefined1 *local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xd74fe;
  convertJString((_jstring *)&local_28);
                    /* try { // try from 000d7525 to 000d7529 has its CatchHandler @ 000d772d */
  cVar2 = isNull(HydraStore::jniobj);
  if (cVar2 == '\0') {
    local_20[0] = 0;
    local_24 = &DAT_0034a944;
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_3
                                 );
      if (iVar5 != 0) {
                    /* try { // try from 000d7649 to 000d764d has its CatchHandler @ 000d7731 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 000d7572 to 000d759d has its CatchHandler @ 000d7733 */
    store::StoreBase::GetGroupAndIndex
              ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
               (string *)&local_28,(string *)&local_24,local_20);
    iVar5 = local_20[0];
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar4 != 0) {
                    /* try { // try from 000d75e5 to 000d75e9 has its CatchHandler @ 000d76eb */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
    uVar3 = store::StoreBase::Consumable
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_24,iVar5);
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_24 + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        FUN_002a3b30(local_24 + -0xc,&local_29);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_29);
    }
  }
  return uVar3;
}



/* 0x000c7740 store_requestPurchase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store_requestPurchase(std::string const&) */

void store_requestPurchase(string *param_1)

{
  int *piVar1;
  int iVar2;
  _jobject *p_Var3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xd7749;
  p_Var3 = (_jobject *)getJNIEnv();
  iVar4 = (**(code **)(*(int *)p_Var3 + 0x29c))(p_Var3,*(undefined4 *)param_1);
  if (iVar4 != 0) {
    FUN_002a5b70(local_20,"(Ljava/lang/String;)V",&local_26);
                    /* try { // try from 000d77b0 to 000d77b4 has its CatchHandler @ 000d789d */
    FUN_002a5b70(&local_24,"requestPurchase",&local_27);
                    /* try { // try from 000d77d1 to 000d77d5 has its CatchHandler @ 000d7865 */
    uVar5 = getJavaMethod(HydraStore::jniobj,(string *)&local_24,(string *)local_20);
    if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_24 + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
      }
    }
    if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_20[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
      }
    }
    _JNIEnv::CallVoidMethod(p_Var3,(_jmethodID *)HydraStore::jniobj,uVar5,iVar4);
  }
  return;
}



/* 0x000c78b0 store_checkPurchases */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* store_checkPurchases() */

void store_checkPurchases(void)

{
  int *piVar1;
  int iVar2;
  _jobject *p_Var3;
  undefined4 uVar4;
  string *psVar5;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0xd78b8;
  p_Var3 = (_jobject *)getJNIEnv();
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 000d7900 to 000d7904 has its CatchHandler @ 000d79e7 */
  FUN_002a5b70(&local_14,"checkPurchases",&local_17);
  psVar5 = (string *)&local_10;
                    /* try { // try from 000d7920 to 000d7924 has its CatchHandler @ 000d79af */
  uVar4 = getJavaMethod(HydraStore::jniobj,(string *)&local_14,psVar5);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_14 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_14 + -0xc),&local_15,psVar5,uVar4);
    }
  }
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_10 + -0xc),&local_14,psVar5,uVar4);
    }
  }
  _JNIEnv::CallVoidMethod(p_Var3,(_jmethodID *)HydraStore::jniobj,uVar4);
  return;
}



/* 0x000c7a00 CRC32::CRC32 */

/* CRC32::CRC32(unsigned int) */

void __thiscall CRC32::CRC32(CRC32 *this,uint param_1)

{
  *(uint *)this = param_1;
  return;
}



/* 0x000c7a10 CRC32::CRC32 */

/* CRC32::CRC32() */

void __thiscall CRC32::CRC32(CRC32 *this)

{
  return;
}



/* 0x000c7a20 CRC32::operator.cast.to.unsigned_int */

/* CRC32::operator unsigned int() const */

uint __thiscall CRC32::operator_cast_to_unsigned_int(CRC32 *this)

{
  return *(uint *)this;
}



/* 0x000c7a30 CRC32::AddToCRC */

/* CRC32::AddToCRC(char const*) */

void __thiscall CRC32::AddToCRC(CRC32 *this,char *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_10;
  
  local_10 = *(uint *)this;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    if ((byte)(bVar2 + 0xbf) < 0x1a) {
      uVar3 = (uint)(byte)(bVar2 + 0x20);
    }
    else if (((byte)(bVar2 - 0x30) < 10) || (uVar3 = 0x5f, (byte)(bVar2 + 0x9f) < 0x1a)) {
      uVar3 = (uint)bVar2;
    }
    uVar4 = local_10 * 2;
    if ((int)uVar3 >> 7 != -((int)local_10 >> 0x1f)) {
      uVar4 = uVar4 ^ 0x4c11db7;
    }
    uVar5 = uVar4 * 2;
    if (((uVar4 >> 0x1f ^ (int)uVar3 >> 6) & 1) != 0) {
      uVar5 = uVar5 ^ 0x4c11db7;
    }
    uVar4 = uVar5 * 2;
    if (((uVar5 >> 0x1f ^ (int)uVar3 >> 5) & 1) != 0) {
      uVar4 = uVar4 ^ 0x4c11db7;
    }
    uVar5 = uVar4 * 2;
    if (((uVar4 >> 0x1f ^ (int)uVar3 >> 4) & 1) != 0) {
      uVar5 = uVar5 ^ 0x4c11db7;
    }
    uVar4 = uVar5 * 2;
    if (((uVar5 >> 0x1f ^ (int)uVar3 >> 3) & 1) != 0) {
      uVar4 = uVar4 ^ 0x4c11db7;
    }
    uVar5 = uVar4 * 2;
    if (((uVar4 >> 0x1f ^ (int)uVar3 >> 2) & 1) != 0) {
      uVar5 = uVar5 ^ 0x4c11db7;
    }
    uVar4 = uVar5 * 2;
    if (((uVar5 >> 0x1f ^ (int)uVar3 >> 1) & 1) != 0) {
      uVar4 = uVar4 ^ 0x4c11db7;
    }
    local_10 = uVar4 * 2;
    if (((uVar4 >> 0x1f ^ uVar3) & 1) != 0) {
      local_10 = local_10 ^ 0x4c11db7;
    }
    pbVar1 = (byte *)(param_1 + 1);
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  *(uint *)this = local_10;
  return;
}



/* 0x000c7b70 CRC32::CRC32 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* CRC32::CRC32(char const*) */

void __thiscall CRC32::CRC32(CRC32 *this,char *param_1)

{
  *(undefined4 *)this = 0;
  AddToCRC(this,param_1);
  return;
}



/* 0x000c7e80 Msg<sys::msg::MsgUpdate>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgUpdate>::~Msg() */

void __thiscall Msg<sys::msg::MsgUpdate>::~Msg(Msg<sys::msg::MsgUpdate> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c7ea0 Msg<sys::msg::MsgKeyDown>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgKeyDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyDown>::~Msg(Msg<sys::msg::MsgKeyDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c7ec0 Msg<sys::msg::MsgKeyUp>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgKeyUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyUp>::~Msg(Msg<sys::msg::MsgKeyUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c7ee0 Msg<sys::msg::MsgUIKeyboardResult>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgUIKeyboardResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgUIKeyboardResult>::~Msg(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c7f00 Msg<sys::msg::MsgForeground>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgForeground>::~Msg() */

void __thiscall Msg<sys::msg::MsgForeground>::~Msg(Msg<sys::msg::MsgForeground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c7f20 Msg<sys::msg::MsgPopupTextResult>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgPopupTextResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgPopupTextResult>::~Msg(Msg<sys::msg::MsgPopupTextResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c7f40 Msg<sys::msg::MsgInitGfx>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgInitGfx>::~Msg() */

void __thiscall Msg<sys::msg::MsgInitGfx>::~Msg(Msg<sys::msg::MsgInitGfx> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000c7f60 Singleton<sys::Engine>::InitStatics */

/* Singleton<sys::Engine>::InitStatics() */

void Singleton<sys::Engine>::InitStatics(void)

{
  return;
}



/* 0x000c7f70 Singleton<sys::res::ResourceManager>::InitStatics */

/* Singleton<sys::res::ResourceManager>::InitStatics() */

void Singleton<sys::res::ResourceManager>::InitStatics(void)

{
  return;
}



/* 0x000c7f80 Singleton<sys::gfx::GfxManager>::InitStatics */

/* Singleton<sys::gfx::GfxManager>::InitStatics() */

void Singleton<sys::gfx::GfxManager>::InitStatics(void)

{
  return;
}



/* 0x000c7f90 Singleton<sys::network::CURLManager>::InitStatics */

/* Singleton<sys::network::CURLManager>::InitStatics() */

void Singleton<sys::network::CURLManager>::InitStatics(void)

{
  return;
}



/* 0x000c7fa0 Singleton<sys::gfx::GfxManager>::KillStatics */

/* Singleton<sys::gfx::GfxManager>::KillStatics() */

void Singleton<sys::gfx::GfxManager>::KillStatics(void)

{
  return;
}



/* 0x000c7fb0 Singleton<sys::res::ResourceManager>::KillStatics */

/* Singleton<sys::res::ResourceManager>::KillStatics() */

void Singleton<sys::res::ResourceManager>::KillStatics(void)

{
  return;
}



/* 0x000c7fc0 Singleton<sys::network::CURLManager>::KillStatics */

/* Singleton<sys::network::CURLManager>::KillStatics() */

void Singleton<sys::network::CURLManager>::KillStatics(void)

{
  return;
}



/* 0x000c7fd0 Singleton<sys::Engine>::KillStatics */

/* Singleton<sys::Engine>::KillStatics() */

void Singleton<sys::Engine>::KillStatics(void)

{
  return;
}



/* 0x000c80a0 Msg<sys::msg::MsgInitGfx>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgInitGfx>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgInitGfx>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c80c0 Msg<sys::msg::MsgPopupTextResult>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgPopupTextResult>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPopupTextResult>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c80e0 Msg<sys::msg::MsgForeground>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgForeground>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgForeground>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c8100 Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgUIKeyboardResult>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c8120 Msg<sys::msg::MsgKeyUp>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgKeyUp>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgKeyUp>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c8140 Msg<sys::msg::MsgKeyDown>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgKeyDown>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgKeyDown>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c8160 Msg<sys::msg::MsgUpdate>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgUpdate>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgUpdate>::MsgTypeId(void)

{
  return myid;
}



/* 0x000c8180 Msg<sys::msg::MsgUpdate>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgUpdate>::~Msg() */

void __thiscall Msg<sys::msg::MsgUpdate>::~Msg(Msg<sys::msg::MsgUpdate> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c81b0 Msg<sys::msg::MsgKeyDown>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgKeyDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyDown>::~Msg(Msg<sys::msg::MsgKeyDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c81e0 Msg<sys::msg::MsgKeyUp>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgKeyUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgKeyUp>::~Msg(Msg<sys::msg::MsgKeyUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8210 Msg<sys::msg::MsgUIKeyboardResult>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgUIKeyboardResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgUIKeyboardResult>::~Msg(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8240 Msg<sys::msg::MsgForeground>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgForeground>::~Msg() */

void __thiscall Msg<sys::msg::MsgForeground>::~Msg(Msg<sys::msg::MsgForeground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8270 Msg<sys::msg::MsgPopupTextResult>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgPopupTextResult>::~Msg() */

void __thiscall Msg<sys::msg::MsgPopupTextResult>::~Msg(Msg<sys::msg::MsgPopupTextResult> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c82a0 Msg<sys::msg::MsgInitGfx>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgInitGfx>::~Msg() */

void __thiscall Msg<sys::msg::MsgInitGfx>::~Msg(Msg<sys::msg::MsgInitGfx> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000c8420 Msg<sys::msg::MsgInitGfx>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgInitGfx>::clone() const */

void __thiscall Msg<sys::msg::MsgInitGfx>::clone(Msg<sys::msg::MsgInitGfx> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgInitGfx_0033d350;
  return;
}



/* 0x000c8460 Msg<sys::msg::MsgPopupTextResult>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgPopupTextResult>::clone() const */

void __thiscall Msg<sys::msg::MsgPopupTextResult>::clone(Msg<sys::msg::MsgPopupTextResult> *this)

{
  Msg<sys::msg::MsgPopupTextResult> MVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  puVar2[1] = *(undefined4 *)(this + 4);
  MVar1 = this[8];
  *puVar2 = &PTR__MsgPopupTextResult_0033d310;
  *(Msg<sys::msg::MsgPopupTextResult> *)(puVar2 + 2) = MVar1;
  return;
}



/* 0x000c84a0 Msg<sys::msg::MsgForeground>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgForeground>::clone() const */

void __thiscall Msg<sys::msg::MsgForeground>::clone(Msg<sys::msg::MsgForeground> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgForeground_0033d2d0;
  return;
}



/* 0x000c84e0 Msg<sys::msg::MsgKeyUp>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgKeyUp>::clone() const */

void __thiscall Msg<sys::msg::MsgKeyUp>::clone(Msg<sys::msg::MsgKeyUp> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  uVar1 = *(undefined4 *)(this + 8);
  puVar2[1] = *(undefined4 *)(this + 4);
  puVar2[2] = uVar1;
  *puVar2 = &PTR__MsgKeyUp_0033d250;
  return;
}



/* 0x000c8520 Msg<sys::msg::MsgKeyDown>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgKeyDown>::clone() const */

void __thiscall Msg<sys::msg::MsgKeyDown>::clone(Msg<sys::msg::MsgKeyDown> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  uVar1 = *(undefined4 *)(this + 8);
  puVar2[1] = *(undefined4 *)(this + 4);
  puVar2[2] = uVar1;
  *puVar2 = &PTR__MsgKeyDown_0033d210;
  return;
}



/* 0x000c8560 Msg<sys::msg::MsgUpdate>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgUpdate>::clone() const */

void __thiscall Msg<sys::msg::MsgUpdate>::clone(Msg<sys::msg::MsgUpdate> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  uVar1 = *(undefined4 *)(this + 4);
  puVar2[2] = *(undefined4 *)(this + 8);
  puVar2[1] = uVar1;
  *puVar2 = &PTR__MsgUpdate_0033d198;
  return;
}



/* 0x000c8840 Msg<sys::msg::MsgUIKeyboardResult>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgUIKeyboardResult>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgUIKeyboardResult>::clone(Msg<sys::msg::MsgUIKeyboardResult> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgUIKeyboardResult_0033d290;
                    /* try { // try from 000d8882 to 000d8886 has its CatchHandler @ 000d8891 */
  FUN_002a50f0(puVar1 + 2,this + 8);
  return puVar1;
}



/* 0x000c9c50 std::_Rb_tree<sys::res::ResourceCreationData_const*,std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>,std::_Select1st<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>,sys::res::ResourceManager::CompareResourceData,std::allocator<std::pair<sys::res::ResourceCreationData_const*const,sys::res::Resource*>>>::_M_erase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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
  _Rb_tree_node *p_Var2;
  void *pvVar3;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  void *local_24;
  void *local_20;
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    while( true ) {
      local_30 = *(void **)(param_1 + 0xc);
      if (*(void **)(param_1 + 0xc) != (void *)0x0) {
        while( true ) {
          local_2c = *(void **)((int)local_30 + 0xc);
          if (*(void **)((int)local_30 + 0xc) != (void *)0x0) {
            while( true ) {
              local_28 = *(void **)((int)local_2c + 0xc);
              if (*(void **)((int)local_2c + 0xc) != (void *)0x0) {
                while( true ) {
                  local_24 = *(void **)((int)local_28 + 0xc);
                  if (*(void **)((int)local_28 + 0xc) != (void *)0x0) {
                    while( true ) {
                      local_20 = *(void **)((int)local_24 + 0xc);
                      if (*(void **)((int)local_24 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_34 = *(void **)((int)local_20 + 0xc);
                          if (*(void **)((int)local_20 + 0xc) != (void *)0x0) {
                            while( true ) {
                              local_38 = *(void **)((int)local_34 + 0xc);
                              if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar3 = *(void **)((int)local_38 + 0xc);
                                  if (*(void **)((int)local_38 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar3 + 0xc));
                                      pvVar1 = *(void **)((int)pvVar3 + 8);
                                      operator_delete(pvVar3);
                                      if (pvVar1 == (void *)0x0) break;
                                      pvVar3 = pvVar1;
                                    }
                                  }
                                  pvVar3 = *(void **)((int)local_38 + 8);
                                  operator_delete(local_38);
                                  if (pvVar3 == (void *)0x0) break;
                                  local_38 = pvVar3;
                                }
                              }
                              pvVar3 = *(void **)((int)local_34 + 8);
                              operator_delete(local_34);
                              if (pvVar3 == (void *)0x0) break;
                              local_34 = pvVar3;
                            }
                          }
                          pvVar3 = *(void **)((int)local_20 + 8);
                          operator_delete(local_20);
                          if (pvVar3 == (void *)0x0) break;
                          local_20 = pvVar3;
                        }
                      }
                      pvVar3 = *(void **)((int)local_24 + 8);
                      operator_delete(local_24);
                      if (pvVar3 == (void *)0x0) break;
                      local_24 = pvVar3;
                    }
                  }
                  pvVar3 = *(void **)((int)local_28 + 8);
                  operator_delete(local_28);
                  if (pvVar3 == (void *)0x0) break;
                  local_28 = pvVar3;
                }
              }
              pvVar3 = *(void **)((int)local_2c + 8);
              operator_delete(local_2c);
              if (pvVar3 == (void *)0x0) break;
              local_2c = pvVar3;
            }
          }
          pvVar3 = *(void **)((int)local_30 + 8);
          operator_delete(local_30);
          if (pvVar3 == (void *)0x0) break;
          local_30 = pvVar3;
        }
      }
      p_Var2 = *(_Rb_tree_node **)(param_1 + 8);
      operator_delete(param_1);
      if (p_Var2 == (_Rb_tree_node *)0x0) break;
      param_1 = p_Var2;
    }
  }
  return;
}



/* 0x000c9ec0 std::operator+ */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

string * std::operator+(string *param_1,char *param_2)

{
  char *in_stack_0000000c;
  
  FUN_002a50f0(param_1,param_2);
  strlen(in_stack_0000000c);
                    /* try { // try from 000d9efd to 000d9f01 has its CatchHandler @ 000d9f0e */
  FUN_002a4ca0(param_1);
  return param_1;
}



/* 0x000c9f30 std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::push_back */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<MsgBase* (*)(std::string const&), std::allocator<MsgBase* (*)(std::string const&)>
   >::push_back(MsgBase* (* const&)(std::string const&)) */

void __thiscall
std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
push_back(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
          *this,_func_MsgBase_ptr_string_ptr *param_1)

{
  undefined4 *puVar1;
  undefined4 *__src;
  void *__dest;
  uint uVar2;
  void *__dest_00;
  uint uVar3;
  int iVar4;
  size_t __n;
  size_t __n_00;
  
  __src = *(undefined4 **)(this + 4);
  if (__src == *(undefined4 **)(this + 8)) {
    uVar2 = (int)__src - *(int *)this >> 2;
    uVar3 = 4;
    if (uVar2 != 0) {
      uVar3 = 0xfffffffc;
      if ((uVar2 <= uVar2 * 2) && (uVar2 * 2 < 0x40000000)) {
        uVar3 = uVar2 * 8;
      }
    }
    __dest = operator_new(uVar3);
    puVar1 = (undefined4 *)((int)__dest + uVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)param_1;
    }
    __n = 0;
    iVar4 = (int)__src - (int)*(void **)this >> 2;
    if (iVar4 != 0) {
      __n = iVar4 * 4;
      memmove(__dest,*(void **)this,__n);
    }
    __n_00 = 0;
    __dest_00 = (void *)((int)__dest + __n + 4);
    iVar4 = *(int *)(this + 4) - (int)__src >> 2;
    if (iVar4 != 0) {
      __n_00 = iVar4 * 4;
      memmove(__dest_00,__src,__n_00);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(size_t *)(this + 4) = __n_00 + (int)__dest_00;
    *(void **)this = __dest;
    *(uint *)(this + 8) = uVar3 + (int)__dest;
  }
  else {
    if (__src == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      *__src = *(undefined4 *)param_1;
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 4;
  }
  return;
}



/* 0x000ca080 SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr() */

undefined4 * SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if (_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      _GetHiddenPtr()::_instance = 0;
      DAT_00344300 = 0;
      DAT_00344304 = 0;
      DAT_00344308 = 0;
      DAT_0034430c = 0;
      DAT_00344310 = 0;
      __cxa_guard_release(&_GetHiddenPtr()::_instance);
      __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,&_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
      ;
      return &_GetHiddenPtr()::_instance;
    }
  }
  return &_GetHiddenPtr()::_instance;
}



/* 0x000ca120 std::__uninitialized_copy<false>::__uninit_copy<std::string*,std::string*> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::string* std::__uninitialized_copy<false>::__uninit_copy<std::string*,
   std::string*>(std::string*, std::string*, std::string*) */

string * std::__uninitialized_copy<false>::__uninit_copy<std::string*,std::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;
  uint uVar3;
  
  psVar2 = param_3;
  if (param_1 != param_2) {
    uVar3 = (uint)(param_2 + (-4 - (int)param_1)) >> 2 & 7;
    if (param_3 != (string *)0x0) {
                    /* try { // try from 000da163 to 000da2f6 has its CatchHandler @ 000da312 */
      FUN_002a50f0(param_3,param_1);
    }
    psVar1 = param_1 + 4;
    psVar2 = param_3 + 4;
    if (param_2 != psVar1) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (psVar2 != (string *)0x0) {
                      FUN_002a50f0(psVar2,psVar1);
                    }
                    psVar1 = param_1 + 8;
                    psVar2 = param_3 + 8;
                  }
                  if (psVar2 != (string *)0x0) {
                    FUN_002a50f0(psVar2,psVar1);
                  }
                  psVar1 = psVar1 + 4;
                  psVar2 = psVar2 + 4;
                }
                if (psVar2 != (string *)0x0) {
                  FUN_002a50f0(psVar2,psVar1);
                }
                psVar1 = psVar1 + 4;
                psVar2 = psVar2 + 4;
              }
              if (psVar2 != (string *)0x0) {
                FUN_002a50f0(psVar2,psVar1);
              }
              psVar1 = psVar1 + 4;
              psVar2 = psVar2 + 4;
            }
            if (psVar2 != (string *)0x0) {
              FUN_002a50f0(psVar2,psVar1);
            }
            psVar1 = psVar1 + 4;
            psVar2 = psVar2 + 4;
          }
          if (psVar2 != (string *)0x0) {
            FUN_002a50f0(psVar2,psVar1);
          }
          psVar1 = psVar1 + 4;
          psVar2 = psVar2 + 4;
        }
        if (psVar2 != (string *)0x0) {
          FUN_002a50f0(psVar2,psVar1);
        }
        psVar1 = psVar1 + 4;
        psVar2 = psVar2 + 4;
        if (param_2 == psVar1) {
          return psVar2;
        }
      }
      do {
        if (psVar2 != (string *)0x0) {
          FUN_002a50f0(psVar2,psVar1);
        }
        if (psVar2 + 4 != (string *)0x0) {
          FUN_002a50f0(psVar2 + 4,psVar1 + 4);
        }
        if (psVar2 + 8 != (string *)0x0) {
          FUN_002a50f0(psVar2 + 8,psVar1 + 8);
        }
        if (psVar2 + 0xc != (string *)0x0) {
          FUN_002a50f0(psVar2 + 0xc,psVar1 + 0xc);
        }
        if (psVar2 + 0x10 != (string *)0x0) {
          FUN_002a50f0(psVar2 + 0x10,psVar1 + 0x10);
        }
        if (psVar2 + 0x14 != (string *)0x0) {
          FUN_002a50f0(psVar2 + 0x14,psVar1 + 0x14);
        }
        if (psVar2 + 0x18 != (string *)0x0) {
          FUN_002a50f0(psVar2 + 0x18,psVar1 + 0x18);
        }
        if (psVar2 + 0x1c != (string *)0x0) {
          FUN_002a50f0(psVar2 + 0x1c,psVar1 + 0x1c);
        }
        psVar1 = psVar1 + 0x20;
        psVar2 = psVar2 + 0x20;
      } while (param_2 != psVar1);
    }
  }
  return psVar2;
}



/* 0x000ca4f0 std::vector<std::string,std::allocator<std::string>>::push_back */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 == *(int *)(this + 8)) {
    _M_insert_aux(this,iVar1,param_1);
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_002a50f0(iVar1,param_1);
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return;
}



/* 0x000ca550 initID<sys::msg::MsgKeyDown> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgKeyDown>() */

int initID<sys::msg::MsgKeyDown>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xda55b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000da5b2 to 000da866 has its CatchHandler @ 000da956 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgKeyDownE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgKeyDownE" + iVar9 + local_230;
      cVar8 = "N3sys3msg10MsgKeyDownE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg10MsgKeyDownE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg10MsgKeyDownE" + local_230)) & 1) == 0)
        goto LAB_000da758;
        cVar8 = "N3sys3msg10MsgKeyDownE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000da758:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgKeyDownE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000da87c to 000da880 has its CatchHandler @ 000da980 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000da8bd to 000da91d has its CatchHandler @ 000da956 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ca9d0 initID<sys::msg::MsgKeyUp> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgKeyUp>() */

int initID<sys::msg::MsgKeyUp>(void)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar7;
  int iVar6;
  undefined *puVar8;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar9;
  int iVar10;
  undefined *puVar12;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xda9db;
  local_20 = ___stack_chk_guard;
  piVar5 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar5[1];
  iVar4 = *piVar5;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000daa32 to 000dace6 has its CatchHandler @ 000dadd6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar9 = '3';
  iVar10 = 1;
  do {
    if ((byte)(cVar9 - 0x30U) < 10) {
      iVar7 = 0;
      do {
        iVar6 = iVar7 + 1;
        local_220[iVar7] = cVar9;
        cVar9 = (&sys::msg::MsgKeyUp::typeinfo_name)[iVar6 + iVar10];
        iVar7 = iVar6;
        local_230 = iVar10 + iVar6;
      } while ((byte)(cVar9 - 0x30U) < 10);
    }
    else {
      iVar6 = 0;
      local_230 = iVar10;
    }
    local_220[iVar6] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      puVar8 = &sys::msg::MsgKeyUp::typeinfo_name + iVar10 + local_230;
      uVar2 = (&sys::msg::MsgKeyUp::typeinfo_name)[local_230];
      iVar6 = *(int *)(local_228 + -0xc);
      uVar1 = iVar6 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar6 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar6] = uVar2;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      puVar12 = &DAT_002c4557 + local_230;
      if (puVar12 != puVar8) {
        puVar11 = puVar12;
        if (((uint)(puVar8 + ~(uint)(&sys::msg::MsgKeyUp::typeinfo_name + local_230)) & 1) == 0)
        goto LAB_000dabd8;
        uVar2 = (&DAT_002c4557)[local_230];
        iVar6 = *(int *)(local_228 + -0xc);
        uVar1 = iVar6 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar6 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar6] = uVar2;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (puVar11 = puVar12 + 1, puVar11 != puVar8) {
LAB_000dabd8:
          uVar2 = *puVar11;
          iVar6 = *(int *)(local_228 + -0xc);
          uVar1 = iVar6 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar6 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar6] = uVar2;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          puVar12 = puVar11 + 1;
          uVar2 = puVar11[1];
          iVar6 = *(int *)(local_228 + -0xc);
          uVar1 = iVar6 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar6 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar6] = uVar2;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar10 = local_230 + iVar10;
    cVar9 = (&sys::msg::MsgKeyUp::typeinfo_name)[iVar10];
  } while ((cVar9 != 'E') && (cVar9 != '\0'));
  puVar8 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dacfc to 000dad00 has its CatchHandler @ 000dae00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar8);
  local_224 = MsgBase::deserialize;
  iVar10 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dad3d to 000dad9d has its CatchHandler @ 000dadd6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar10 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar3 - iVar4 >> 2;
}



/* 0x000cae50 initID<sys::msg::MsgUpdate> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUpdate>() */

int initID<sys::msg::MsgUpdate>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdae5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000daeb2 to 000db166 has its CatchHandler @ 000db256 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg9MsgUpdateE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg9MsgUpdateE" + iVar9 + local_230;
      cVar8 = "N3sys3msg9MsgUpdateE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg9MsgUpdateE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg9MsgUpdateE" + local_230)) & 1) == 0)
        goto LAB_000db058;
        cVar8 = "N3sys3msg9MsgUpdateE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000db058:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg9MsgUpdateE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000db17c to 000db180 has its CatchHandler @ 000db280 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000db1bd to 000db21d has its CatchHandler @ 000db256 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cb2d0 initID<sys::msg::MsgUIKeyboardResult> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUIKeyboardResult>() */

int initID<sys::msg::MsgUIKeyboardResult>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdb2db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000db332 to 000db5e6 has its CatchHandler @ 000db6d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg19MsgUIKeyboardResultE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg19MsgUIKeyboardResultE" + iVar9 + local_230;
      cVar8 = "N3sys3msg19MsgUIKeyboardResultE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg19MsgUIKeyboardResultE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg19MsgUIKeyboardResultE" + local_230)) & 1) == 0)
        goto LAB_000db4d8;
        cVar8 = "N3sys3msg19MsgUIKeyboardResultE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000db4d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg19MsgUIKeyboardResultE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000db5fc to 000db600 has its CatchHandler @ 000db700 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000db63d to 000db69d has its CatchHandler @ 000db6d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cb750 initID<sys::msg::MsgPopupTextResult> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgPopupTextResult>() */

int initID<sys::msg::MsgPopupTextResult>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdb75b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000db7b2 to 000dba66 has its CatchHandler @ 000dbb56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg18MsgPopupTextResultE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg18MsgPopupTextResultE" + iVar9 + local_230;
      cVar8 = "N3sys3msg18MsgPopupTextResultE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg18MsgPopupTextResultE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg18MsgPopupTextResultE" + local_230)) & 1) == 0)
        goto LAB_000db958;
        cVar8 = "N3sys3msg18MsgPopupTextResultE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000db958:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg18MsgPopupTextResultE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dba7c to 000dba80 has its CatchHandler @ 000dbb80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dbabd to 000dbb1d has its CatchHandler @ 000dbb56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cbbd0 initID<sys::msg::MsgInitGfx> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInitGfx>() */

int initID<sys::msg::MsgInitGfx>(void)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar7;
  int iVar6;
  undefined *puVar8;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar9;
  int iVar10;
  undefined *puVar12;
  undefined *puVar11;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdbbdb;
  local_20 = ___stack_chk_guard;
  piVar5 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar3 = piVar5[1];
  iVar4 = *piVar5;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dbc32 to 000dbee6 has its CatchHandler @ 000dbfd6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar9 = '3';
  iVar10 = 1;
  do {
    if ((byte)(cVar9 - 0x30U) < 10) {
      iVar7 = 0;
      do {
        iVar6 = iVar7 + 1;
        local_220[iVar7] = cVar9;
        cVar9 = (&sys::msg::MsgInitGfx::typeinfo_name)[iVar6 + iVar10];
        iVar7 = iVar6;
        local_230 = iVar10 + iVar6;
      } while ((byte)(cVar9 - 0x30U) < 10);
    }
    else {
      iVar6 = 0;
      local_230 = iVar10;
    }
    local_220[iVar6] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      puVar8 = &sys::msg::MsgInitGfx::typeinfo_name + iVar10 + local_230;
      uVar2 = (&sys::msg::MsgInitGfx::typeinfo_name)[local_230];
      iVar6 = *(int *)(local_228 + -0xc);
      uVar1 = iVar6 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar6 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar6] = uVar2;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      puVar12 = &DAT_002c50d0 + local_230;
      if (puVar12 != puVar8) {
        puVar11 = puVar12;
        if (((uint)(puVar8 + ~(uint)(&sys::msg::MsgInitGfx::typeinfo_name + local_230)) & 1) == 0)
        goto LAB_000dbdd8;
        uVar2 = (&DAT_002c50d0)[local_230];
        iVar6 = *(int *)(local_228 + -0xc);
        uVar1 = iVar6 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar6 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar6] = uVar2;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (puVar11 = puVar12 + 1, puVar11 != puVar8) {
LAB_000dbdd8:
          uVar2 = *puVar11;
          iVar6 = *(int *)(local_228 + -0xc);
          uVar1 = iVar6 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar6 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar6] = uVar2;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          puVar12 = puVar11 + 1;
          uVar2 = puVar11[1];
          iVar6 = *(int *)(local_228 + -0xc);
          uVar1 = iVar6 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar6 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar6] = uVar2;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar10 = local_230 + iVar10;
    cVar9 = (&sys::msg::MsgInitGfx::typeinfo_name)[iVar10];
  } while ((cVar9 != 'E') && (cVar9 != '\0'));
  puVar8 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dbefc to 000dbf00 has its CatchHandler @ 000dc000 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar8);
  local_224 = MsgBase::deserialize;
  iVar10 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dbf3d to 000dbf9d has its CatchHandler @ 000dbfd6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar10 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar3 - iVar4 >> 2;
}



/* 0x000cc050 initID<sys::msg::MsgForeground> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgForeground>() */

int initID<sys::msg::MsgForeground>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdc05b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dc0b2 to 000dc366 has its CatchHandler @ 000dc456 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgForegroundE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgForegroundE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgForegroundE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgForegroundE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgForegroundE" + local_230)) & 1) == 0)
        goto LAB_000dc258;
        cVar8 = "N3sys3msg13MsgForegroundE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dc258:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgForegroundE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dc37c to 000dc380 has its CatchHandler @ 000dc480 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dc3bd to 000dc41d has its CatchHandler @ 000dc456 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cc4d0 initID<sys::msg::MsgBuyItem> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgBuyItem>() */

int initID<sys::msg::MsgBuyItem>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdc4db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dc532 to 000dc7e6 has its CatchHandler @ 000dc8d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgBuyItemE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgBuyItemE" + iVar9 + local_230;
      cVar8 = "N3sys3msg10MsgBuyItemE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg10MsgBuyItemE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg10MsgBuyItemE" + local_230)) & 1) == 0)
        goto LAB_000dc6d8;
        cVar8 = "N3sys3msg10MsgBuyItemE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dc6d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgBuyItemE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dc7fc to 000dc800 has its CatchHandler @ 000dc900 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dc83d to 000dc89d has its CatchHandler @ 000dc8d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cc950 initID<sys::msg::MsgGetFullVersion> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGetFullVersion>() */

int initID<sys::msg::MsgGetFullVersion>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdc95b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dc9b2 to 000dcc66 has its CatchHandler @ 000dcd56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg17MsgGetFullVersionE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg17MsgGetFullVersionE" + iVar9 + local_230;
      cVar8 = "N3sys3msg17MsgGetFullVersionE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg17MsgGetFullVersionE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg17MsgGetFullVersionE" + local_230)) & 1) == 0)
        goto LAB_000dcb58;
        cVar8 = "N3sys3msg17MsgGetFullVersionE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dcb58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg17MsgGetFullVersionE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dcc7c to 000dcc80 has its CatchHandler @ 000dcd80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dccbd to 000dcd1d has its CatchHandler @ 000dcd56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ccdd0 initID<sys::msg::MsgGameActivated> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGameActivated>() */

int initID<sys::msg::MsgGameActivated>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdcddb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dce32 to 000dd0e6 has its CatchHandler @ 000dd1d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg16MsgGameActivatedE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg16MsgGameActivatedE" + iVar9 + local_230;
      cVar8 = "N3sys3msg16MsgGameActivatedE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg16MsgGameActivatedE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg16MsgGameActivatedE" + local_230)) & 1) == 0)
        goto LAB_000dcfd8;
        cVar8 = "N3sys3msg16MsgGameActivatedE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dcfd8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg16MsgGameActivatedE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dd0fc to 000dd100 has its CatchHandler @ 000dd200 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dd13d to 000dd19d has its CatchHandler @ 000dd1d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cd250 initID<sys::msg::MsgAdClicked> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdClicked>() */

int initID<sys::msg::MsgAdClicked>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdd25b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dd2b2 to 000dd566 has its CatchHandler @ 000dd656 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg12MsgAdClickedE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg12MsgAdClickedE" + iVar9 + local_230;
      cVar8 = "N3sys3msg12MsgAdClickedE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg12MsgAdClickedE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg12MsgAdClickedE" + local_230)) & 1) == 0)
        goto LAB_000dd458;
        cVar8 = "N3sys3msg12MsgAdClickedE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dd458:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg12MsgAdClickedE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dd57c to 000dd580 has its CatchHandler @ 000dd680 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dd5bd to 000dd61d has its CatchHandler @ 000dd656 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cd6d0 initID<sys::msg::MsgUpdateFlames> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgUpdateFlames>() */

int initID<sys::msg::MsgUpdateFlames>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xdd6db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dd732 to 000dd9e6 has its CatchHandler @ 000ddad6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgUpdateFlamesE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgUpdateFlamesE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgUpdateFlamesE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgUpdateFlamesE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgUpdateFlamesE" + local_230)) & 1) == 0)
        goto LAB_000dd8d8;
        cVar8 = "N3sys3msg15MsgUpdateFlamesE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dd8d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgUpdateFlamesE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dd9fc to 000dda00 has its CatchHandler @ 000ddb00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dda3d to 000dda9d has its CatchHandler @ 000ddad6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cdb50 initID<sys::msg::MsgShowTapjoy> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowTapjoy>() */

int initID<sys::msg::MsgShowTapjoy>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xddb5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000ddbb2 to 000dde66 has its CatchHandler @ 000ddf56 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg13MsgShowTapjoyE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg13MsgShowTapjoyE" + iVar9 + local_230;
      cVar8 = "N3sys3msg13MsgShowTapjoyE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg13MsgShowTapjoyE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg13MsgShowTapjoyE" + local_230)) & 1) == 0)
        goto LAB_000ddd58;
        cVar8 = "N3sys3msg13MsgShowTapjoyE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000ddd58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg13MsgShowTapjoyE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dde7c to 000dde80 has its CatchHandler @ 000ddf80 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000ddebd to 000ddf1d has its CatchHandler @ 000ddf56 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000cdfd0 initID<sys::msg::MsgGoToPOTD_Level_Or_Ad> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>() */

int initID<sys::msg::MsgGoToPOTD_Level_Or_Ad>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xddfdb;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000de032 to 000de2e6 has its CatchHandler @ 000de3d6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + iVar9 + local_230;
      cVar8 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg23MsgGoToPOTD_Level_Or_AdE" + local_230)) & 1) == 0)
        goto LAB_000de1d8;
        cVar8 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000de1d8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg23MsgGoToPOTD_Level_Or_AdE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000de2fc to 000de300 has its CatchHandler @ 000de400 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000de33d to 000de39d has its CatchHandler @ 000de3d6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ce450 initID<sys::msg::MsgShowTwitter> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowTwitter>() */

int initID<sys::msg::MsgShowTwitter>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xde45b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000de4b2 to 000de766 has its CatchHandler @ 000de856 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg14MsgShowTwitterE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg14MsgShowTwitterE" + iVar9 + local_230;
      cVar8 = "N3sys3msg14MsgShowTwitterE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg14MsgShowTwitterE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg14MsgShowTwitterE" + local_230)) & 1) == 0)
        goto LAB_000de658;
        cVar8 = "N3sys3msg14MsgShowTwitterE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000de658:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg14MsgShowTwitterE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000de77c to 000de780 has its CatchHandler @ 000de880 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000de7bd to 000de81d has its CatchHandler @ 000de856 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ce8d0 initID<sys::msg::MsgShowFacebook> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowFacebook>() */

int initID<sys::msg::MsgShowFacebook>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xde8db;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000de932 to 000debe6 has its CatchHandler @ 000decd6 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg15MsgShowFacebookE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg15MsgShowFacebookE" + iVar9 + local_230;
      cVar8 = "N3sys3msg15MsgShowFacebookE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg15MsgShowFacebookE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg15MsgShowFacebookE" + local_230)) & 1) == 0)
        goto LAB_000dead8;
        cVar8 = "N3sys3msg15MsgShowFacebookE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000dead8:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg15MsgShowFacebookE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000debfc to 000dec00 has its CatchHandler @ 000ded00 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000dec3d to 000dec9d has its CatchHandler @ 000decd6 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



/* 0x000ced50 initID<sys::msg::MsgShowUrl> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgShowUrl>() */

int initID<sys::msg::MsgShowUrl>(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar5;
  char *pcVar7;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  undefined *puVar12;
  int local_230;
  undefined1 local_229;
  undefined1 *local_228;
  code *local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xded5b;
  local_20 = ___stack_chk_guard;
  piVar4 = (int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  iVar2 = piVar4[1];
  iVar3 = *piVar4;
  local_228 = &DAT_0034a944;
                    /* try { // try from 000dedb2 to 000df066 has its CatchHandler @ 000df156 */
  FUN_002a4600(&local_228,&DAT_002ba850);
  cVar8 = '3';
  iVar9 = 1;
  do {
    if ((byte)(cVar8 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 + 1;
        local_220[iVar6] = cVar8;
        cVar8 = "N3sys3msg10MsgShowUrlE"[iVar5 + iVar9];
        iVar6 = iVar5;
        local_230 = iVar9 + iVar5;
      } while ((byte)(cVar8 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      local_230 = iVar9;
    }
    local_220[iVar5] = '\0';
    iVar9 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar9) {
      pcVar7 = "N3sys3msg10MsgShowUrlE" + iVar9 + local_230;
      cVar8 = "N3sys3msg10MsgShowUrlE"[local_230];
      iVar5 = *(int *)(local_228 + -0xc);
      uVar1 = iVar5 + 1;
      if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar1);
        iVar5 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar5] = cVar8;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar1;
        local_228[uVar1] = 0;
      }
      pcVar11 = "N3sys3msg10MsgShowUrlE" + local_230 + 1;
      if (pcVar11 != pcVar7) {
        pcVar10 = pcVar11;
        if (((uint)(pcVar7 + ~(uint)("N3sys3msg10MsgShowUrlE" + local_230)) & 1) == 0)
        goto LAB_000def58;
        cVar8 = "N3sys3msg10MsgShowUrlE"[local_230 + 1];
        iVar5 = *(int *)(local_228 + -0xc);
        uVar1 = iVar5 + 1;
        if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
          FUN_002a4a50(&local_228,uVar1);
          iVar5 = *(int *)(local_228 + -0xc);
        }
        local_228[iVar5] = cVar8;
        if (local_228 != &DAT_0034a944) {
          *(undefined4 *)(local_228 + -4) = 0;
          *(uint *)(local_228 + -0xc) = uVar1;
          local_228[uVar1] = 0;
        }
        while (pcVar10 = pcVar11 + 1, pcVar10 != pcVar7) {
LAB_000def58:
          cVar8 = *pcVar10;
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
          pcVar11 = pcVar10 + 1;
          cVar8 = pcVar10[1];
          iVar5 = *(int *)(local_228 + -0xc);
          uVar1 = iVar5 + 1;
          if ((*(uint *)(local_228 + -8) < uVar1) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar1);
            iVar5 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar5] = cVar8;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar1;
            local_228[uVar1] = 0;
          }
        }
      }
    }
    iVar9 = local_230 + iVar9;
    cVar8 = "N3sys3msg10MsgShowUrlE"[iVar9];
  } while ((cVar8 != 'E') && (cVar8 != '\0'));
  puVar12 = &DAT_002babe9;
  std::operator+((string *)&local_224,(char *)&local_228);
  this = (vector<std::string,std::allocator<std::string>> *)
         SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000df07c to 000df080 has its CatchHandler @ 000df180 */
  std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_224);
  FUN_002a3b60(local_224 + -0xc,&local_229,puVar12);
  local_224 = MsgBase::deserialize;
  iVar9 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
                    /* try { // try from 000df0bd to 000df11d has its CatchHandler @ 000df156 */
  std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
  push_back((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
             *)(iVar9 + 0xc),(_func_MsgBase_ptr_string_ptr *)&local_224);
  FUN_002a3b60(local_228 + -0xc,&local_224);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar2 - iVar3 >> 2;
}



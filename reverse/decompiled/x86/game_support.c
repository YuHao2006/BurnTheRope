/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00111b40 PersistentData::~PersistentData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* PersistentData::~PersistentData() */

void __thiscall PersistentData::~PersistentData(PersistentData *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x121b49;
                    /* try { // try from 00121b5f to 00121b63 has its CatchHandler @ 00122841 */
  MsgListener::~MsgListener((MsgListener *)(this + 0xe8));
  piVar3 = *(int **)(this + 0xa8);
  piVar5 = *(int **)(this + 0xa4);
  if (piVar3 != piVar5) {
    if ((void *)piVar5[8] != (void *)0x0) {
      operator_delete((void *)piVar5[8]);
    }
    piVar8 = piVar5 + 0xb;
    FUN_002a3b60(piVar5[2] + -0xc,local_1d);
    FUN_002a3b60(piVar5[1] + -0xc,local_1d);
    FUN_002a3b60(*piVar5 + -0xc,local_1d);
    if (piVar3 != piVar8) {
      piVar7 = piVar8;
      if (((uint)((int)piVar3 + (-0x2c - (int)piVar5)) >> 2 & 1) == 0) goto LAB_00121c60;
      if ((void *)piVar8[8] != (void *)0x0) {
        operator_delete((void *)piVar8[8]);
      }
      FUN_002a3b60(piVar8[2] + -0xc,local_1d);
      iVar2 = piVar8[1];
      while( true ) {
        piVar7 = piVar8 + 0xb;
        FUN_002a3b60(iVar2 + -0xc,local_1d);
        FUN_002a3b60(*piVar8 + -0xc,local_1d);
        if (piVar3 == piVar7) break;
LAB_00121c60:
        if ((void *)piVar7[8] != (void *)0x0) {
          operator_delete((void *)piVar7[8]);
        }
        piVar8 = piVar7 + 0xb;
        FUN_002a3b60(piVar7[2] + -0xc,local_1d);
        FUN_002a3b60(piVar7[1] + -0xc,local_1d);
        FUN_002a3b60(*piVar7 + -0xc,local_1d);
        if ((void *)piVar7[0x13] != (void *)0x0) {
          operator_delete((void *)piVar7[0x13]);
        }
        FUN_002a3b60(piVar7[0xd] + -0xc,local_1d);
        iVar2 = piVar7[0xc];
      }
    }
    piVar3 = *(int **)(this + 0xa4);
  }
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector
            ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0x98));
  std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector
            ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0x8c));
  piVar5 = *(int **)(this + 0x74);
  piVar3 = *(int **)(this + 0x70);
  if (piVar5 != piVar3) {
    uVar4 = (uint)((int)piVar5 + (-8 - (int)piVar3)) >> 3 & 7;
    FUN_002a3b60(*piVar3 + -0xc,local_1d);
    piVar8 = piVar3 + 2;
    if (piVar5 != piVar8) {
      piVar7 = piVar8;
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    FUN_002a3b60(*piVar8 + -0xc,local_1d);
                    piVar7 = piVar3 + 4;
                  }
                  piVar8 = piVar7 + 2;
                  FUN_002a3b60(*piVar7 + -0xc,local_1d);
                }
                piVar7 = piVar8 + 2;
                FUN_002a3b60(*piVar8 + -0xc,local_1d);
              }
              piVar8 = piVar7 + 2;
              FUN_002a3b60(*piVar7 + -0xc,local_1d);
            }
            piVar7 = piVar8 + 2;
            FUN_002a3b60(*piVar8 + -0xc,local_1d);
          }
          piVar8 = piVar7 + 2;
          FUN_002a3b60(*piVar7 + -0xc,local_1d);
        }
        FUN_002a3b60(*piVar8 + -0xc,local_1d);
        piVar7 = piVar8 + 2;
        if (piVar5 == piVar8 + 2) goto LAB_00121f05;
      }
      do {
        piVar3 = piVar7 + 0x10;
        FUN_002a3b60(*piVar7 + -0xc,local_1d);
        FUN_002a3b60(piVar7[2] + -0xc,local_1d);
        FUN_002a3b60(piVar7[4] + -0xc,local_1d);
        FUN_002a3b60(piVar7[6] + -0xc,local_1d);
        FUN_002a3b60(piVar7[8] + -0xc,local_1d);
        FUN_002a3b60(piVar7[10] + -0xc,local_1d);
        FUN_002a3b60(piVar7[0xc] + -0xc,local_1d);
        FUN_002a3b60(piVar7[0xe] + -0xc,local_1d);
        piVar7 = piVar3;
      } while (piVar5 != piVar3);
    }
LAB_00121f05:
    piVar5 = *(int **)(this + 0x70);
  }
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  if (*(void **)(this + 100) != (void *)0x0) {
    operator_delete(*(void **)(this + 100));
  }
  piVar3 = *(int **)(this + 0x5c);
  piVar5 = *(int **)(this + 0x58);
  if (piVar3 != piVar5) {
    puVar1 = (undefined4 *)(*piVar5 + -0xc);
    uVar4 = (uint)((int)piVar3 + (-4 - (int)piVar5)) >> 2 & 7;
    if (puVar1 != &DAT_0034a918) {
      LOCK();
      piVar8 = (int *)(*piVar5 + -4);
      iVar2 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_0029f610(puVar1,local_1d);
      }
    }
    piVar8 = piVar5 + 1;
    if (piVar3 != piVar8) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    puVar1 = (undefined4 *)(*piVar8 + -0xc);
                    if (puVar1 != &DAT_0034a918) {
                      LOCK();
                      piVar8 = (int *)(*piVar8 + -4);
                      iVar2 = *piVar8;
                      *piVar8 = *piVar8 + -1;
                      UNLOCK();
                      if (iVar2 < 1) {
                        FUN_0029f610(puVar1,local_1d);
                      }
                    }
                    piVar8 = piVar5 + 2;
                  }
                  puVar1 = (undefined4 *)(*piVar8 + -0xc);
                  if (puVar1 != &DAT_0034a918) {
                    LOCK();
                    piVar5 = (int *)(*piVar8 + -4);
                    iVar2 = *piVar5;
                    *piVar5 = *piVar5 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      FUN_0029f610(puVar1,local_1d);
                    }
                  }
                  piVar8 = piVar8 + 1;
                }
                puVar1 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar1 != &DAT_0034a918) {
                  LOCK();
                  piVar5 = (int *)(*piVar8 + -4);
                  iVar2 = *piVar5;
                  *piVar5 = *piVar5 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_0029f610(puVar1,local_1d);
                  }
                }
                piVar8 = piVar8 + 1;
              }
              puVar1 = (undefined4 *)(*piVar8 + -0xc);
              if (puVar1 != &DAT_0034a918) {
                LOCK();
                piVar5 = (int *)(*piVar8 + -4);
                iVar2 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_0029f610(puVar1,local_1d);
                }
              }
              piVar8 = piVar8 + 1;
            }
            puVar1 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar1 != &DAT_0034a918) {
              LOCK();
              piVar5 = (int *)(*piVar8 + -4);
              iVar2 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_0029f610(puVar1,local_1d);
              }
            }
            piVar8 = piVar8 + 1;
          }
          puVar1 = (undefined4 *)(*piVar8 + -0xc);
          if (puVar1 != &DAT_0034a918) {
            LOCK();
            piVar5 = (int *)(*piVar8 + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_0029f610(puVar1,local_1d);
            }
          }
          piVar8 = piVar8 + 1;
        }
        puVar1 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(*piVar8 + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        piVar8 = piVar8 + 1;
        if (piVar3 == piVar8) goto LAB_0012207f;
      }
      do {
        puVar1 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(*piVar8 + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[1] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[2] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[3] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[4] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[5] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[6] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[7] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[7] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        piVar8 = piVar8 + 8;
      } while (piVar3 != piVar8);
    }
LAB_0012207f:
    piVar3 = *(int **)(this + 0x58);
  }
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  piVar3 = *(int **)(this + 0x50);
  piVar5 = *(int **)(this + 0x4c);
  if (piVar3 != piVar5) {
    puVar1 = (undefined4 *)(*piVar5 + -0xc);
    uVar4 = (uint)((int)piVar3 + (-4 - (int)piVar5)) >> 2 & 7;
    if (puVar1 != &DAT_0034a918) {
      LOCK();
      piVar8 = (int *)(*piVar5 + -4);
      iVar2 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_0029f610(puVar1,local_1d);
      }
    }
    piVar8 = piVar5 + 1;
    if (piVar3 != piVar8) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    puVar1 = (undefined4 *)(*piVar8 + -0xc);
                    if (puVar1 != &DAT_0034a918) {
                      LOCK();
                      piVar8 = (int *)(*piVar8 + -4);
                      iVar2 = *piVar8;
                      *piVar8 = *piVar8 + -1;
                      UNLOCK();
                      if (iVar2 < 1) {
                        FUN_0029f610(puVar1,local_1d);
                      }
                    }
                    piVar8 = piVar5 + 2;
                  }
                  puVar1 = (undefined4 *)(*piVar8 + -0xc);
                  if (puVar1 != &DAT_0034a918) {
                    LOCK();
                    piVar5 = (int *)(*piVar8 + -4);
                    iVar2 = *piVar5;
                    *piVar5 = *piVar5 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      FUN_0029f610(puVar1,local_1d);
                    }
                  }
                  piVar8 = piVar8 + 1;
                }
                puVar1 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar1 != &DAT_0034a918) {
                  LOCK();
                  piVar5 = (int *)(*piVar8 + -4);
                  iVar2 = *piVar5;
                  *piVar5 = *piVar5 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_0029f610(puVar1,local_1d);
                  }
                }
                piVar8 = piVar8 + 1;
              }
              puVar1 = (undefined4 *)(*piVar8 + -0xc);
              if (puVar1 != &DAT_0034a918) {
                LOCK();
                piVar5 = (int *)(*piVar8 + -4);
                iVar2 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_0029f610(puVar1,local_1d);
                }
              }
              piVar8 = piVar8 + 1;
            }
            puVar1 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar1 != &DAT_0034a918) {
              LOCK();
              piVar5 = (int *)(*piVar8 + -4);
              iVar2 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_0029f610(puVar1,local_1d);
              }
            }
            piVar8 = piVar8 + 1;
          }
          puVar1 = (undefined4 *)(*piVar8 + -0xc);
          if (puVar1 != &DAT_0034a918) {
            LOCK();
            piVar5 = (int *)(*piVar8 + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_0029f610(puVar1,local_1d);
            }
          }
          piVar8 = piVar8 + 1;
        }
        puVar1 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(*piVar8 + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        piVar8 = piVar8 + 1;
        if (piVar3 == piVar8) goto LAB_001221e6;
      }
      do {
        puVar1 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(*piVar8 + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[1] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[2] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[3] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[4] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[5] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[6] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[7] + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar5 = (int *)(piVar8[7] + -4);
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        piVar8 = piVar8 + 8;
      } while (piVar3 != piVar8);
    }
LAB_001221e6:
    piVar3 = *(int **)(this + 0x4c);
  }
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  pvVar6 = *(void **)(this + 0x44);
  pvVar11 = *(void **)(this + 0x40);
  if (pvVar6 == pvVar11) goto LAB_00122309;
  uVar4 = (uint)((int)pvVar6 + (-0x10 - (int)pvVar11)) >> 4 & 3;
  FUN_002a3b60(*(int *)((int)pvVar11 + 8) + -0xc,local_1d);
  pvVar10 = (void *)((int)pvVar11 + 0x10);
  if (pvVar6 != pvVar10) {
    pvVar9 = pvVar10;
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          FUN_002a3b60(*(int *)((int)pvVar11 + 0x18) + -0xc,local_1d);
          pvVar9 = (void *)((int)pvVar11 + 0x20);
        }
        pvVar10 = (void *)((int)pvVar9 + 0x10);
        FUN_002a3b60(*(int *)((int)pvVar9 + 8) + -0xc,local_1d);
      }
      FUN_002a3b60(*(int *)((int)pvVar10 + 8) + -0xc,local_1d);
      pvVar9 = (void *)((int)pvVar10 + 0x10);
      if (pvVar6 == (void *)((int)pvVar10 + 0x10)) goto LAB_00122302;
    }
    do {
      pvVar11 = (void *)((int)pvVar9 + 0x40);
      FUN_002a3b60(*(int *)((int)pvVar9 + 8) + -0xc,local_1d);
      FUN_002a3b60(*(int *)((int)pvVar9 + 0x18) + -0xc,local_1d);
      FUN_002a3b60(*(int *)((int)pvVar9 + 0x28) + -0xc,local_1d);
      FUN_002a3b60(*(int *)((int)pvVar9 + 0x38) + -0xc,local_1d);
      pvVar9 = pvVar11;
    } while (pvVar6 != pvVar11);
  }
LAB_00122302:
  pvVar6 = *(void **)(this + 0x40);
LAB_00122309:
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x34));
  }
  FUN_002a3b60(*(int *)(this + 0x30) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 0xc) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 4) + -0xc,local_1d);
  return;
}



/* 0x0015e2e0 FirebugLevel::~FirebugLevel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugLevel::~FirebugLevel() */

void __thiscall FirebugLevel::~FirebugLevel(FirebugLevel *this)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x16e2e8;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  iVar1 = (int)&uStack_10 + 3;
  FUN_002a3b60(*(int *)(this + 8) + -0xc,iVar1);
  FUN_002a3b60(*(int *)(this + 4) + -0xc,iVar1);
  FUN_002a3b60(*(int *)this + -0xc,iVar1);
  return;
}



/* 0x0015e350 FirebugLevel::FirebugLevel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugLevel::FirebugLevel(FirebugLevel const&) */

void __thiscall FirebugLevel::FirebugLevel(FirebugLevel *this,FirebugLevel *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *__dest;
  uint uVar7;
  size_t __n;
  
  FUN_002a50f0(this,param_1);
                    /* try { // try from 0016e384 to 0016e388 has its CatchHandler @ 0016e4a7 */
  FUN_002a50f0(this + 4,param_1 + 4);
                    /* try { // try from 0016e396 to 0016e39a has its CatchHandler @ 0016e4a3 */
  FUN_002a50f0(this + 8,param_1 + 8);
  uVar7 = 0;
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  __dest = (void *)0x0;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar2;
  *(undefined4 *)(this + 0x18) = uVar3;
  *(undefined4 *)(this + 0x1c) = uVar4;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  if (uVar6 != 0) {
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002a18f0();
    }
    uVar7 = uVar6 * 4;
                    /* try { // try from 0016e44a to 0016e457 has its CatchHandler @ 0016e458 */
    __dest = operator_new(uVar7);
  }
  *(void **)(this + 0x20) = __dest;
  *(void **)(this + 0x24) = __dest;
  *(uint *)(this + 0x28) = uVar7 + (int)__dest;
  __n = 0;
  iVar5 = *(int *)(param_1 + 0x24) - (int)*(void **)(param_1 + 0x20) >> 2;
  if (iVar5 != 0) {
    __n = iVar5 * 4;
    memmove(__dest,*(void **)(param_1 + 0x20),__n);
  }
  *(size_t *)(this + 0x24) = (int)__dest + __n;
  return;
}



/* 0x0019d780 Game::postAchievement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Game::postAchievement() */

undefined4 __thiscall Game::postAchievement(Game *this)

{
  Game *pGVar1;
  undefined4 uVar2;
  
  pGVar1 = *(Game **)(this + 0x34);
  if (pGVar1 == this + 0x34) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(pGVar1 + 8);
    FUN_0026a6e0(pGVar1);
    operator_delete(pGVar1);
  }
  return uVar2;
}



/* 0x0019d7d0 Game::setPostAchievement */

/* Game::setPostAchievement(int) */

void Game::setPostAchievement(int param_1)

{
  return;
}



/* 0x0019d7e0 Game::setPostGlobalScore */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* Game::setPostGlobalScore(int) */

void __thiscall Game::setPostGlobalScore(Game *this,int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_24;
  
  if (param_1 != 0) {
    if (param_1 == 2) {
      local_24 = 0;
    }
    else {
      if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar2 != 0)) {
                    /* try { // try from 001ade1a to 001ade1e has its CatchHandler @ 001ade51 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_;
      if ((int)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_ < 0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_ + 0xf;
      }
      local_24 = iVar2 >> 4;
    }
    uVar3 = local_24 << 4;
    do {
      if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar2 != 0)) {
                    /* try { // try from 001adb9d to 001adba1 has its CatchHandler @ 001ade6b */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3) >> 4
          <= local_24) {
        return;
      }
      uVar1 = uVar3 + 0x10;
      local_24 = local_24 + 1;
      if (uVar3 < uVar1) {
        if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
          iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          if (iVar2 != 0) {
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            __cxa_atexit(PersistentData::~PersistentData,
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         &PTR_LOOP_00344000);
          }
          if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
             (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance), iVar2 != 0)) {
                    /* try { // try from 001adc18 to 001adc1c has its CatchHandler @ 001ade69 */
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            __cxa_atexit(PersistentData::~PersistentData,
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         &PTR_LOOP_00344000);
          }
        }
        for (uVar3 = uVar3 + 1; uVar3 < uVar1; uVar3 = uVar3 + 5) {
          while( true ) {
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
              iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar2 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
              if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
                 (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar2 != 0)) {
                    /* try { // try from 001ad91f to 001adb1c has its CatchHandler @ 001ade69 */
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
            }
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
              iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar2 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
              if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
                 (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar2 != 0)) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
            }
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
              iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar2 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
              if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
                 (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar2 != 0)) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
            }
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
              iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar2 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
              if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
                 (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar2 != 0)) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_atexit(PersistentData::~PersistentData,
                             SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             &PTR_LOOP_00344000);
              }
            }
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance != '\0') break;
            iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       );
            if (iVar2 != 0) {
                    /* try { // try from 001adc61 to 001addc7 has its CatchHandler @ 001ade72 */
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_atexit(PersistentData::~PersistentData,
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           &PTR_LOOP_00344000);
            }
            if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance != '\0') ||
               (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                             _instance), iVar2 == 0)) break;
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            uVar3 = uVar3 + 5;
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            __cxa_atexit(PersistentData::~PersistentData,
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         &PTR_LOOP_00344000);
            if (uVar1 <= uVar3) goto LAB_001adb60;
          }
        }
      }
LAB_001adb60:
      uVar3 = uVar1;
    } while (param_1 == 2);
  }
  return;
}



/* 0x0019de80 Game::setPostPOTDScore */

/* Game::setPostPOTDScore(int) */

void Game::setPostPOTDScore(int param_1)

{
  return;
}



/* 0x0019de90 Game::setShowLeaderboard */

/* Game::setShowLeaderboard(bool) */

void __thiscall Game::setShowLeaderboard(Game *this,bool param_1)

{
  this[0x2d] = (Game)param_1;
  return;
}



/* 0x0019dea0 Game::supportsDarkMode */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Game::supportsDarkMode() const */

undefined1 Game::supportsDarkMode(void)

{
  return *(undefined1 *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0x59);
}



/* 0x0019dec0 Game::showNews */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Game::showNews() */

Game __thiscall Game::showNews(Game *this)

{
  int *piVar1;
  Game GVar2;
  int iVar3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1adec8;
  GVar2 = this[0x51];
  if (GVar2 == (Game)0x0) {
    return (Game)0x0;
  }
  FUN_002a5b70(&local_10,"nopreload",&local_16);
                    /* try { // try from 001adf27 to 001adf2b has its CatchHandler @ 001ae022 */
  FUN_002a5b70(&local_14,"news_on_launch",&local_17);
  if (SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar3 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    if (iVar3 != 0) {
                    /* try { // try from 001adfa5 to 001adfa9 has its CatchHandler @ 001ae043 */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001adf58 to 001adf5c has its CatchHandler @ 001ae06c */
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_14,(string *)&local_10,false);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_14 + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_14 + -0xc),&local_15);
    }
  }
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_10 + -0xc),&local_14);
    }
  }
  this[0x51] = (Game)0x0;
  return GVar2;
}



/* 0x0019f0b0 Game::Game */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Game::Game() */

void __thiscall Game::Game(Game *this)

{
  vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
  *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *__dest;
  uint uVar4;
  undefined4 *__src;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  void *local_a4;
  uint local_9c;
  uint local_94;
  void *local_90;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined2 local_60;
  undefined1 local_5e;
  int local_5c;
  undefined2 local_58;
  undefined1 local_56;
  int local_54;
  undefined2 local_50;
  undefined1 local_4e;
  int local_4c;
  undefined2 local_48;
  undefined1 local_46;
  int local_44;
  undefined2 local_40;
  undefined1 local_3e;
  int local_3c;
  undefined2 local_38;
  undefined1 local_36;
  int local_34;
  undefined2 local_30;
  undefined1 local_2e;
  int local_2c;
  undefined2 local_28;
  undefined1 local_26;
  int local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined4 uStack_14;
  
  uStack_14 = 0x1af0b9;
  *(undefined4 *)(this + 4) = 0;
  Singleton<Game>::_GetHiddenPtr()::_instance = 0;
  *(undefined ***)this = &PTR_InitStatics_003402b0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (Game)0x0;
  this[0x2d] = (Game)0x0;
  this[0x2e] = (Game)0x0;
  this[0x2f] = (Game)0x0;
  this[0x30] = (Game)0x0;
  this[0x31] = (Game)0x0;
  this[0x32] = (Game)0x0;
  *(Game **)(this + 0x34) = this + 0x34;
  *(undefined4 *)(this + 0x3c) = 0x42000000;
  *(undefined4 *)(this + 0x40) = 0x447c8000;
  *(undefined4 *)(this + 0x44) = 0;
  *(Game **)(this + 0x38) = this + 0x34;
  *(undefined1 **)(this + 0x48) = &DAT_0034a944;
  *(undefined1 **)(this + 0x4c) = &DAT_0034a944;
  this[0x51] = (Game)0x1;
  this[0x50] = (Game)0x0;
                    /* try { // try from 001af19b to 001af19f has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_88,&DAT_002ba850,&local_2c);
                    /* try { // try from 001af1af to 001af1b3 has its CatchHandler @ 001b0183 */
  FUN_002a50f0(&local_64,&local_88);
  iVar6 = *(int *)(this + 0xc);
  pvVar1 = (vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
            *)(this + 8);
  local_60 = 0xffff;
  local_5e = 0xff;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001af9d7 to 001af9db has its CatchHandler @ 001b010a */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_64);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af1e5 to 001af1e9 has its CatchHandler @ 001b010a */
      FUN_002a50f0(iVar6,&local_64);
      *(undefined2 *)(iVar6 + 4) = local_60;
      *(undefined1 *)(iVar6 + 6) = local_5e;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_64 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_64 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_64 + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_88 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_88 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_88 + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af246 to 001af24a has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_84,&DAT_002bbb06,&local_2c);
                    /* try { // try from 001af25a to 001af25e has its CatchHandler @ 001b022f */
  FUN_002a50f0(&local_5c,&local_84);
  iVar6 = *(int *)(this + 0xc);
  local_58 = 0xff;
  local_56 = 0;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001afa37 to 001afa3b has its CatchHandler @ 001b01f0 */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_5c);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af28d to 001af291 has its CatchHandler @ 001b01f0 */
      FUN_002a50f0(iVar6,&local_5c);
      *(undefined2 *)(iVar6 + 4) = local_58;
      *(undefined1 *)(iVar6 + 6) = local_56;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_5c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_5c + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_5c + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_84 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_84 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_84 + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af2ee to 001af2f2 has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_80,"purple",&local_2c);
                    /* try { // try from 001af302 to 001af306 has its CatchHandler @ 001b022b */
  FUN_002a50f0(&local_54,&local_80);
  iVar6 = *(int *)(this + 0xc);
  local_50 = 0xff;
  local_4e = 0xff;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001afa57 to 001afa5b has its CatchHandler @ 001b01b5 */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_54);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af335 to 001af339 has its CatchHandler @ 001b01b5 */
      FUN_002a50f0(iVar6,&local_54);
      *(undefined2 *)(iVar6 + 4) = local_50;
      *(undefined1 *)(iVar6 + 6) = local_4e;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_54 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_54 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_54 + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_80 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_80 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_80 + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af396 to 001af39a has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_7c,&DAT_002bbb11,&local_2c);
                    /* try { // try from 001af3aa to 001af3ae has its CatchHandler @ 001b01ac */
  FUN_002a50f0(&local_4c,&local_7c);
  iVar6 = *(int *)(this + 0xc);
  local_48 = 0xff;
  local_46 = 0x7f;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001af957 to 001af95b has its CatchHandler @ 001affcc */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_4c);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af3dd to 001af3e1 has its CatchHandler @ 001affcc */
      FUN_002a50f0(iVar6,&local_4c);
      *(undefined2 *)(iVar6 + 4) = local_48;
      *(undefined1 *)(iVar6 + 6) = local_46;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_4c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_4c + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_4c + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_7c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_7c + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_7c + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af43e to 001af442 has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_78,"lightgreen",&local_2c);
                    /* try { // try from 001af452 to 001af456 has its CatchHandler @ 001b01a5 */
  FUN_002a50f0(&local_44,&local_78);
  iVar6 = *(int *)(this + 0xc);
  local_40 = 0xff7f;
  local_3e = 0x7f;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001af9f7 to 001af9fb has its CatchHandler @ 001b0091 */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_44);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af485 to 001af489 has its CatchHandler @ 001b0091 */
      FUN_002a50f0(iVar6,&local_44);
      *(undefined2 *)(iVar6 + 4) = local_40;
      *(undefined1 *)(iVar6 + 6) = local_3e;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_44 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_44 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_44 + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_78 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_78 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_78 + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af4e6 to 001af4ea has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_74,"lightblue",&local_2c);
                    /* try { // try from 001af4fd to 001af501 has its CatchHandler @ 001b0187 */
  FUN_002a50f0(&local_3c,&local_74);
  iVar6 = *(int *)(this + 0xc);
  local_38 = 0x7f7f;
  local_36 = 0xff;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001afa1a to 001afa1e has its CatchHandler @ 001b00cc */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_3c);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af53c to 001af540 has its CatchHandler @ 001b00cc */
      FUN_002a50f0(iVar6,&local_3c);
      *(undefined2 *)(iVar6 + 4) = local_38;
      *(undefined1 *)(iVar6 + 6) = local_36;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_3c + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_74 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_74 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_74 + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af5a6 to 001af5aa has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_70,"darkgreen",&local_2c);
                    /* try { // try from 001af5bd to 001af5c1 has its CatchHandler @ 001b0199 */
  FUN_002a50f0(&local_34,&local_70);
  iVar6 = *(int *)(this + 0xc);
  local_30 = 0x7f00;
  local_2e = 0;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001af97a to 001af97e has its CatchHandler @ 001b0043 */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_34);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af5fc to 001af600 has its CatchHandler @ 001b0043 */
      FUN_002a50f0(iVar6,&local_34);
      *(undefined2 *)(iVar6 + 4) = local_30;
      *(undefined1 *)(iVar6 + 6) = local_2e;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_34 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_70 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_70 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_70 + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af666 to 001af66a has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_6c,"darkblue",&local_34);
                    /* try { // try from 001af67d to 001af681 has its CatchHandler @ 001aff95 */
  FUN_002a50f0(&local_2c,&local_6c);
  iVar6 = *(int *)(this + 0xc);
  local_28 = 0;
  local_26 = 0x7f;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001af99a to 001af99e has its CatchHandler @ 001aff1d */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_2c);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af6bc to 001af6c0 has its CatchHandler @ 001aff1d */
      FUN_002a50f0(iVar6,&local_2c);
      *(undefined2 *)(iVar6 + 4) = local_28;
      *(undefined1 *)(iVar6 + 6) = local_26;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_2c + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_24);
    }
  }
  if ((undefined4 *)(local_6c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_6c + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_6c + -0xc),&local_24);
    }
  }
                    /* try { // try from 001af726 to 001af72a has its CatchHandler @ 001b0007 */
  FUN_002a5b70(&local_68,"yellow",&local_34);
                    /* try { // try from 001af73d to 001af741 has its CatchHandler @ 001b0195 */
  FUN_002a50f0(&local_24,&local_68);
  iVar6 = *(int *)(this + 0xc);
  local_20 = 0xffff;
  local_1e = 0;
  if (iVar6 == *(int *)(this + 0x10)) {
                    /* try { // try from 001af9ba to 001af9be has its CatchHandler @ 001b0145 */
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar1,iVar6,&local_24);
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 001af77c to 001af780 has its CatchHandler @ 001b0145 */
      FUN_002a50f0(iVar6,&local_24);
      *(undefined2 *)(iVar6 + 4) = local_20;
      *(undefined1 *)(iVar6 + 6) = local_1e;
      iVar6 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar6 + 8;
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_24 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_2c);
    }
  }
  if ((undefined4 *)(local_68 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_68 + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_68 + -0xc),&local_24);
    }
  }
  __src = *(undefined4 **)(this + 0x18);
  local_90 = *(void **)(this + 0x14);
  uVar9 = (int)__src - (int)local_90 >> 2;
  if (8 < uVar9) {
    if (uVar9 == 9) {
      return;
    }
    *(int *)(this + 0x18) = (int)local_90 + 0x24;
    return;
  }
  iVar6 = -uVar9;
  uVar4 = iVar6 + 9;
  if (uVar4 <= (uint)(*(int *)(this + 0x1c) - (int)__src >> 2)) {
    *__src = 0;
    uVar9 = iVar6 + 8;
    puVar5 = __src + 1;
    uVar7 = uVar9 & 7;
    if (uVar9 != 0) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    *puVar5 = 0;
                    uVar9 = iVar6 + 7;
                    puVar5 = __src + 2;
                  }
                  *puVar5 = 0;
                  uVar9 = uVar9 - 1;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = 0;
                uVar9 = uVar9 - 1;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = 0;
              uVar9 = uVar9 - 1;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = 0;
            uVar9 = uVar9 - 1;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = 0;
          uVar9 = uVar9 - 1;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = 0;
        uVar9 = uVar9 - 1;
        puVar5 = puVar5 + 1;
        if (uVar9 == 0) goto LAB_001af8ec;
      }
      do {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        uVar9 = uVar9 - 8;
        puVar5 = puVar5 + 8;
      } while (uVar9 != 0);
    }
LAB_001af8ec:
    *(undefined4 **)(this + 0x18) = __src + uVar4;
    return;
  }
  local_9c = 0xfffffffc;
  uVar7 = uVar4;
  if (uVar4 < uVar9) {
    uVar7 = uVar9;
  }
  uVar8 = uVar7 + uVar9;
  if ((CARRY4(uVar7,uVar9)) || (0x3fffffff < uVar8)) {
LAB_001afa81:
                    /* try { // try from 001afa88 to 001afa8c has its CatchHandler @ 001b0007 */
    local_a4 = operator_new(local_9c);
    local_90 = *(void **)(this + 0x14);
    local_94 = (int)__src - (int)local_90 >> 2;
  }
  else {
    if (uVar8 != 0) {
      local_9c = uVar8 * 4;
      goto LAB_001afa81;
    }
    local_9c = 0;
    local_a4 = (void *)0x0;
    local_94 = uVar9;
  }
  uVar7 = iVar6 + 8;
  puVar3 = (undefined4 *)((int)local_a4 + uVar9 * 4);
  uVar9 = uVar7 & 7;
  *puVar3 = 0;
  puVar5 = puVar3 + 1;
  if (uVar7 != 0) {
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  *puVar5 = 0;
                  uVar7 = iVar6 + 7;
                  puVar5 = puVar3 + 2;
                }
                *puVar5 = 0;
                uVar7 = uVar7 - 1;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = 0;
              uVar7 = uVar7 - 1;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = 0;
            uVar7 = uVar7 - 1;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = 0;
          uVar7 = uVar7 - 1;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = 0;
        uVar7 = uVar7 - 1;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = 0;
      uVar7 = uVar7 - 1;
      puVar5 = puVar5 + 1;
      if (uVar7 == 0) goto LAB_001afb90;
    }
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      uVar7 = uVar7 - 8;
      puVar5 = puVar5 + 8;
    } while (uVar7 != 0);
  }
LAB_001afb90:
  if (local_94 != 0) {
    memmove(local_a4,local_90,local_94 * 4);
  }
  __dest = (void *)((int)local_a4 + uVar4 * 4 + local_94 * 4);
  __n = 0;
  iVar6 = *(int *)(this + 0x18) - (int)__src >> 2;
  if (iVar6 != 0) {
    __n = iVar6 * 4;
    memmove(__dest,__src,__n);
  }
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  *(size_t *)(this + 0x18) = __n + (int)__dest;
  *(void **)(this + 0x14) = local_a4;
  *(uint *)(this + 0x1c) = (int)local_a4 + local_9c;
  return;
}



/* 0x001a0270 FirebugStartup::GotMsgGameActivated */

/* FirebugStartup::GotMsgGameActivated(sys::msg::MsgGameActivated const&) */

void FirebugStartup::GotMsgGameActivated(MsgGameActivated *param_1)

{
  return;
}



/* 0x001a0280 FirebugStartup::gotMsgUpdateCurrency */

/* FirebugStartup::gotMsgUpdateCurrency(store::msg::MsgUpdateCurrency const&) */

void FirebugStartup::gotMsgUpdateCurrency(MsgUpdateCurrency *param_1)

{
  return;
}



/* 0x001a0290 FirebugStartup::gotMsgBoughtCurrency */

/* FirebugStartup::gotMsgBoughtCurrency(store::msg::MsgBoughtCurrency const&) */

void FirebugStartup::gotMsgBoughtCurrency(MsgBoughtCurrency *param_1)

{
  return;
}



/* 0x001a02a0 FirebugStartup::gotMsgBoughtItem */

/* FirebugStartup::gotMsgBoughtItem(store::msg::MsgBoughtItem const&) */

void FirebugStartup::gotMsgBoughtItem(MsgBoughtItem *param_1)

{
  return;
}



/* 0x001a02b0 FirebugStartup::gotMsgPurchaseDetails */

/* FirebugStartup::gotMsgPurchaseDetails(store::msg::MsgPurchaseDetails const&) */

void FirebugStartup::gotMsgPurchaseDetails(MsgPurchaseDetails *param_1)

{
  return;
}



/* 0x001a02c0 FirebugStartup::gotMsgAttemptingPurchase */

/* FirebugStartup::gotMsgAttemptingPurchase(store::msg::MsgAttemptingPurchase const&) */

void FirebugStartup::gotMsgAttemptingPurchase(MsgAttemptingPurchase *param_1)

{
  return;
}



/* 0x001a02d0 FirebugStartup::gotMsgPurchaseCancelled */

/* FirebugStartup::gotMsgPurchaseCancelled(store::msg::MsgPurchaseCancelled const&) */

void FirebugStartup::gotMsgPurchaseCancelled(MsgPurchaseCancelled *param_1)

{
  return;
}



/* 0x001a02e0 FirebugStartup::gotMsgPurchaseComplete */

/* FirebugStartup::gotMsgPurchaseComplete(store::msg::MsgPurchaseComplete const&) */

void FirebugStartup::gotMsgPurchaseComplete(MsgPurchaseComplete *param_1)

{
  return;
}



/* 0x001a02f0 FirebugStartup::gotMsgPapayaScreenAction */

/* FirebugStartup::gotMsgPapayaScreenAction(sys::msg::MsgPapayaScreenAction const&) */

void FirebugStartup::gotMsgPapayaScreenAction(MsgPapayaScreenAction *param_1)

{
  return;
}



/* 0x001a0300 FirebugStartup::gotMsgShowPapayaBanner */

/* FirebugStartup::gotMsgShowPapayaBanner(sys::msg::MsgShowPapayaBanner const&) */

void FirebugStartup::gotMsgShowPapayaBanner(MsgShowPapayaBanner *param_1)

{
  return;
}



/* 0x001a0310 FirebugStartup::gotMsgHidePapayaBanner */

/* FirebugStartup::gotMsgHidePapayaBanner(sys::msg::MsgHidePapayaBanner const&) */

void FirebugStartup::gotMsgHidePapayaBanner(MsgHidePapayaBanner *param_1)

{
  return;
}



/* 0x001a0320 FirebugStartup::gotMsgShowPapaya */

/* FirebugStartup::gotMsgShowPapaya(sys::msg::MsgShowPapaya const&) */

void FirebugStartup::gotMsgShowPapaya(MsgShowPapaya *param_1)

{
  return;
}



/* 0x001a0330 FirebugStartup::gotMsgPapayaNews */

/* FirebugStartup::gotMsgPapayaNews(sys::msg::MsgPapayaNews const&) */

void FirebugStartup::gotMsgPapayaNews(MsgPapayaNews *param_1)

{
  return;
}



/* 0x001a0340 FirebugStartup::gotMsgPapayaRecommend */

/* FirebugStartup::gotMsgPapayaRecommend(sys::msg::MsgPapayaRecommend const&) */

void FirebugStartup::gotMsgPapayaRecommend(MsgPapayaRecommend *param_1)

{
  return;
}



/* 0x001a0350 FirebugStartup::gotMsgSpendPapayas */

/* FirebugStartup::gotMsgSpendPapayas(sys::msg::MsgSpendPapayas const&) */

void FirebugStartup::gotMsgSpendPapayas(MsgSpendPapayas *param_1)

{
  return;
}



/* 0x001a0360 FirebugStartup::GotMsgBackground */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::GotMsgBackground(sys::msg::MsgBackground const&) */

void FirebugStartup::GotMsgBackground(MsgBackground *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  return;
}



/* 0x001a03a0 FirebugStartup::GotMsgForeground */

/* FirebugStartup::GotMsgForeground(sys::msg::MsgForeground const&) */

void FirebugStartup::GotMsgForeground(MsgForeground *param_1)

{
  return;
}



/* 0x001a03e0 FirebugStartup::gotMsgExitGameAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgExitGameAndroid(sys::msg::MsgExitGameAndroid const&) */

void FirebugStartup::gotMsgExitGameAndroid(MsgExitGameAndroid *param_1)

{
  exitGameAndroid();
  return;
}



/* 0x001a0400 FirebugStartup::gotMsgLoadAppPlace */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgLoadAppPlace(sys::msg::MsgLoadAppPlace const&) */

void FirebugStartup::gotMsgLoadAppPlace(MsgLoadAppPlace *param_1)

{
  launchAppPlace();
  return;
}



/* 0x001a0420 FirebugStartup::GotMsgOnMenuLoadGlobal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::GotMsgOnMenuLoadGlobal(sys::msg::MsgOnMenuLoadGlobal const&) */

void __thiscall
FirebugStartup::GotMsgOnMenuLoadGlobal(FirebugStartup *this,MsgOnMenuLoadGlobal *param_1)

{
  MsgOnMenuLoadGlobal *pMVar1;
  int iVar2;
  
  pMVar1 = param_1 + 0x10;
  this[0x1c] = (FirebugStartup)0x0;
  iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_1_selection.bin");
  if (iVar2 == 0) {
    this[0x1c] = (FirebugStartup)0x1;
    *(undefined4 *)(this + 0x20) = 1;
  }
  else {
    iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_2_selection.bin");
    if (iVar2 == 0) {
      this[0x1c] = (FirebugStartup)0x1;
      *(undefined4 *)(this + 0x20) = 2;
      return;
    }
    iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_3_selection.bin");
    if (iVar2 == 0) {
      this[0x1c] = (FirebugStartup)0x1;
      *(undefined4 *)(this + 0x20) = 3;
    }
    else {
      iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_4_selection.bin");
      if (iVar2 == 0) {
        this[0x1c] = (FirebugStartup)0x1;
        *(undefined4 *)(this + 0x20) = 4;
      }
      else {
        iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_5_selection.bin");
        if (iVar2 == 0) {
          this[0x1c] = (FirebugStartup)0x1;
          *(undefined4 *)(this + 0x20) = 5;
        }
        else {
          iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_6_selection.bin");
          if (iVar2 == 0) {
            this[0x1c] = (FirebugStartup)0x1;
            *(undefined4 *)(this + 0x20) = 6;
          }
          else {
            iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_7_selection.bin");
            if (iVar2 == 0) {
              this[0x1c] = (FirebugStartup)0x1;
              *(undefined4 *)(this + 0x20) = 7;
            }
            else {
              iVar2 = FUN_002a3790(pMVar1,"xml_bin/stage_8_selection.bin");
              if (iVar2 == 0) {
                this[0x1c] = (FirebugStartup)0x1;
                *(undefined4 *)(this + 0x20) = 8;
              }
            }
          }
        }
      }
    }
  }
  return;
}



/* 0x001a0590 FirebugStartup::GotMsgPopupTextResult */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void __thiscall
FirebugStartup::GotMsgPopupTextResult(FirebugStartup *this,MsgPopupTextResult *param_1)

{
  MsgPopupTextResult MVar1;
  int iVar2;
  MsgReceiver *pMVar3;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1b0599;
  if (this[0x12] != (FirebugStartup)0x0) {
    MVar1 = param_1[8];
    this[0x12] = (FirebugStartup)0x0;
    if (MVar1 == (MsgPopupTextResult)0x0) {
      FUN_002a5b70(&local_2c,"potd_menu",&local_2e);
      local_24 = 0;
      local_28 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 001b0601 to 001b0605 has its CatchHandler @ 001b081d */
      FUN_002a50f0(local_20,&local_2c);
      pMVar3 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001b0611 to 001b0631 has its CatchHandler @ 001b084b */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar3,(MsgBase *)&local_28,Msg<sys::msg::MsgLoadMenuContext>::myid);
    }
    else {
      FUN_002a5b70(&local_2c,"level_selection",&local_2e);
      local_24 = 0;
      local_28 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 001b071e to 001b0722 has its CatchHandler @ 001b0873 */
      FUN_002a50f0(local_20,&local_2c);
      pMVar3 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001b072e to 001b074e has its CatchHandler @ 001b0875 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar3,(MsgBase *)&local_28,Msg<sys::msg::MsgLoadMenuContext>::myid);
    }
    local_28 = &PTR__MsgLoadMenuContext_0033e1b0;
    FUN_002a3b60(local_20[0] + -0xc,&local_2d);
    FUN_002a3b60(local_2c + -0xc,&local_28);
  }
  if (this[0xd] != (FirebugStartup)0x0) {
    if (param_1[8] != (MsgPopupTextResult)0x0) {
      iVar2 = FUN_002a3790(this + 0x18,"Google");
      if (iVar2 == 0) {
        initAndroidGoogleCheckout();
      }
    }
    this[0xd] = (FirebugStartup)0x0;
  }
  if (this[0xe] != (FirebugStartup)0x0) {
    if (param_1[8] != (MsgPopupTextResult)0x0) {
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x3c))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
    }
    this[0xe] = (FirebugStartup)0x0;
  }
  if (this[0xf] != (FirebugStartup)0x0) {
    if (param_1[8] != (MsgPopupTextResult)0x0) {
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x40))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
    }
    this[0xf] = (FirebugStartup)0x0;
  }
  if (this[0x10] != (FirebugStartup)0x0) {
    if (param_1[8] != (MsgPopupTextResult)0x0) {
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x48))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
      this[0x15] = (FirebugStartup)0x1;
    }
    this[0x10] = (FirebugStartup)0x0;
  }
  if (this[0x11] != (FirebugStartup)0x0) {
    if (param_1[8] != (MsgPopupTextResult)0x0) {
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x50))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4,1);
      this[0x14] = (FirebugStartup)0x1;
    }
    this[0x11] = (FirebugStartup)0x0;
  }
  if (this[0x13] != (FirebugStartup)0x0) {
    this[0x13] = (FirebugStartup)0x0;
  }
  return;
}



/* 0x001a0890 FirebugStartup::gotMsgShowBuyPack */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowBuyPack(sys::msg::MsgShowBuyPack const&) */

void __thiscall FirebugStartup::gotMsgShowBuyPack(FirebugStartup *this,MsgShowBuyPack *param_1)

{
  MsgReceiver *pMVar1;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;
  undefined **local_18;
  undefined4 local_14;
  int local_10 [2];
  
  local_10[1] = 0x1b0897;
  if (*(int *)(param_1 + 8) == 1) {
    FUN_002a5b70(&local_1c,"pack_1_selection",&local_1e);
    local_14 = 0;
    local_18 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 001b09b6 to 001b09ba has its CatchHandler @ 001b0a42 */
    FUN_002a50f0(local_10,&local_1c);
    pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001b09c6 to 001b09e6 has its CatchHandler @ 001b0a1a */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_18,Msg<sys::msg::MsgLoadMenuContext>::myid);
  }
  else {
    if (*(int *)(param_1 + 8) != 2) {
      return;
    }
    FUN_002a5b70(&local_1c,"pack_3_selection",&local_1e);
    local_14 = 0;
    local_18 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 001b08fe to 001b0902 has its CatchHandler @ 001b09ec */
    FUN_002a50f0(local_10,&local_1c);
    pMVar1 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001b090e to 001b092e has its CatchHandler @ 001b0a44 */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(pMVar1,(MsgBase *)&local_18,Msg<sys::msg::MsgLoadMenuContext>::myid);
  }
  local_18 = &PTR__MsgLoadMenuContext_0033e1b0;
  FUN_002a3b60(local_10[0] + -0xc,&local_1d);
  FUN_002a3b60(local_1c + -0xc,&local_18);
  return;
}



/* 0x001a0a50 FirebugStartup::gotMsgShowBuyAds */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowBuyAds(sys::msg::MsgShowBuyAds const&) */

void FirebugStartup::gotMsgShowBuyAds(MsgShowBuyAds *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1b0a59;
  cVar4 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  if (cVar4 == '\0') {
    iVar2 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    param_1[0x11] = (MsgShowBuyAds)0x1;
    pcVar3 = *(code **)(iVar2 + 0x54);
    FUN_002a5b70(local_20,&DAT_002ba850,&local_2a);
                    /* try { // try from 001b0acc to 001b0ad0 has its CatchHandler @ 001b0b76 */
    FUN_002a5b70(&local_24,&DAT_002ba850,&local_2b);
                    /* try { // try from 001b0ae6 to 001b0b02 has its CatchHandler @ 001b0b97 */
    uVar5 = sys::localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"POPUP_REMOVE_ADS");
    FUN_002a5b70(&local_28,uVar5,&local_2c);
                    /* try { // try from 001b0b26 to 001b0b27 has its CatchHandler @ 001b0bb2 */
    (*pcVar3)(iVar1,&local_28,1,&local_24,local_20);
    FUN_002a3b60(local_28 + -0xc,&local_29);
    FUN_002a3b60(local_24 + -0xc,&local_28);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    return;
  }
  return;
}



/* 0x001a0bd0 FirebugStartup::gotMsgGoToPOTDMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgGoToPOTDMenu(sys::msg::MsgGoToPOTDMenu const&) */

void FirebugStartup::gotMsgGoToPOTDMenu(MsgGoToPOTDMenu *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uStack_14 = 0x1b0bd9;
  param_1[0x12] = (MsgGoToPOTDMenu)0x1;
  pcVar1 = *(code **)(*(int *)(iVar2 + 4) + 0x54);
  FUN_002a5b70(local_20,&DAT_002ba850,&local_2a);
                    /* try { // try from 001b0c2d to 001b0c31 has its CatchHandler @ 001b0cd7 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_2b);
                    /* try { // try from 001b0c47 to 001b0c63 has its CatchHandler @ 001b0d2a */
  uVar3 = sys::localization::LocalizationManager::getText
                    (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,
                     "POTD_TUTORIAL_POPUP");
  FUN_002a5b70(&local_28,uVar3,&local_2c);
                    /* try { // try from 001b0c87 to 001b0c88 has its CatchHandler @ 001b0cf8 */
  (*pcVar1)(iVar2 + 4,&local_28,1,&local_24,local_20);
  FUN_002a3b60(local_28 + -0xc,&local_29);
  FUN_002a3b60(local_24 + -0xc,&local_28);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  return;
}



/* 0x001a0d40 FirebugStartup::gotMsgPlayMusic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgPlayMusic(sys::msg::MsgPlayMusic const&) */

void __thiscall FirebugStartup::gotMsgPlayMusic(FirebugStartup *this,MsgPlayMusic *param_1)

{
  if (this[0x3e] == (FirebugStartup)0x0) {
    this[0x3e] = (FirebugStartup)0x1;
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
               *(char **)(param_1 + 8));
  }
  return;
}



/* 0x001a0d80 FirebugStartup::gotMsgLoadMenuContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgLoadMenuContext(sys::msg::MsgLoadMenuContext const&) */

void __thiscall
FirebugStartup::gotMsgLoadMenuContext(FirebugStartup *this,MsgLoadMenuContext *param_1)

{
  FUN_002a5160(this + 0x50,param_1 + 8);
  this[0x3d] = (FirebugStartup)0x1;
  if (this[0x3e] == (FirebugStartup)0x0) {
    this[0x3e] = (FirebugStartup)0x1;
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
               "audio/music/main_menu");
  }
  return;
}



/* 0x001a0e20 FirebugStartup::gotMsgShowAchievements */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowAchievements(sys::msg::MsgShowAchievements const&) */

void FirebugStartup::gotMsgShowAchievements(MsgShowAchievements *param_1)

{
  int iVar1;
  
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) != '\0') {
    *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2e) = 1;
    return;
  }
  if (SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001b0e85 to 001b0e89 has its CatchHandler @ 001b0ebc */
      AchievementsManager::AchievementsManager
                ((AchievementsManager *)
                 SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(AchievementsManager::~AchievementsManager,
                   SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  AchievementsManager::showAchievements
            ((AchievementsManager *)SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance
            );
  return;
}



/* 0x001a0ee0 FirebugStartup::gotMsgShowLeaderboard */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowLeaderboard(sys::msg::MsgShowLeaderboard const&) */

void FirebugStartup::gotMsgShowLeaderboard(MsgShowLeaderboard *param_1)

{
  int iVar1;
  
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2c] != (Game)0x0) {
    Game::setShowLeaderboard(Singleton<Game>::_GetHiddenPtr()::_instance,true);
    return;
  }
  if (SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001b0f35 to 001b0f39 has its CatchHandler @ 001b0f87 */
      AchievementsManager::AchievementsManager
                ((AchievementsManager *)
                 SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(AchievementsManager::~AchievementsManager,
                   SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  AchievementsManager::showLeaderboard
            ((AchievementsManager *)SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance
            );
  return;
}



/* 0x001a0fa0 FirebugStartup::gotMsgShowBBBMoreGames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowBBBMoreGames(sys::msg::MsgShowBBBMoreGames const&) */

void FirebugStartup::gotMsgShowBBBMoreGames(MsgShowBBBMoreGames *param_1)

{
  int iVar1;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1b0fa7;
  FUN_002a5b70(local_10,"nopreload",&local_16);
                    /* try { // try from 001b0fe8 to 001b0fec has its CatchHandler @ 001b10ed */
  FUN_002a5b70(&local_14,"more_games",&local_17);
  if (SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001b106d to 001b1071 has its CatchHandler @ 001b10a7 */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b1019 to 001b101d has its CatchHandler @ 001b10f1 */
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_14,(string *)local_10,false);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10[0] + -0xc,&local_14);
  return;
}



/* 0x001a1100 FirebugStartup::gotMsgShowOffers */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowOffers(sys::msg::MsgShowOffers const&) */

void FirebugStartup::gotMsgShowOffers(MsgShowOffers *param_1)

{
  int iVar1;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1b1107;
  FUN_002a5b70(local_10,DAT_00344c34,&local_16);
                    /* try { // try from 001b1148 to 001b114c has its CatchHandler @ 001b124d */
  FUN_002a5b70(&local_14,"tapjoy_offer_wall",&local_17);
  if (SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001b11cd to 001b11d1 has its CatchHandler @ 001b1207 */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b1179 to 001b117d has its CatchHandler @ 001b1251 */
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_14,(string *)local_10,false);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10[0] + -0xc,&local_14);
  return;
}



/* 0x001a1260 FirebugStartup::gotMsgShowTapjoy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowTapjoy(sys::msg::MsgShowTapjoy const&) */

void FirebugStartup::gotMsgShowTapjoy(MsgShowTapjoy *param_1)

{
  int iVar1;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1b1267;
  FUN_002a5b70(local_10,DAT_00344c34,&local_16);
                    /* try { // try from 001b12a8 to 001b12ac has its CatchHandler @ 001b13ad */
  FUN_002a5b70(&local_14,"tapjoy_offer_wall",&local_17);
  if (SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001b132d to 001b1331 has its CatchHandler @ 001b1367 */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b12d9 to 001b12dd has its CatchHandler @ 001b13b1 */
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_14,(string *)local_10,false);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10[0] + -0xc,&local_14);
  return;
}



/* 0x001a13c0 FirebugStartup::gotMsgTapjoyPoints */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgTapjoyPoints(sys::msg::MsgTapjoyPoints const&) */

void __thiscall FirebugStartup::gotMsgTapjoyPoints(FirebugStartup *this,MsgTapjoyPoints *param_1)

{
  Mutex *this_00;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1b13c9;
  FUN_002a5b70(local_20,"tapjoy",&local_22);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001b1691 to 001b1695 has its CatchHandler @ 001b1906 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b1411 to 001b1415 has its CatchHandler @ 001b18f1 */
  iVar1 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  FUN_002a5b70(local_20,"flame",&local_22);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar7 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar7 != 0) {
                    /* try { // try from 001b1879 to 001b187d has its CatchHandler @ 001b18be */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b146d to 001b1471 has its CatchHandler @ 001b18ed */
  iVar2 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  iVar7 = *(int *)(param_1 + 8);
  FUN_002a5b70(local_20,"flame",&local_22);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar5 != 0) {
                    /* try { // try from 001b1819 to 001b181d has its CatchHandler @ 001b1922 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b14d2 to 001b14d6 has its CatchHandler @ 001b18f5 */
  store::StoreBase::GetCurrencyAmount
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  iVar5 = *(int *)(param_1 + 8);
  FUN_002a5b70(local_20,"tapjoy",&local_22);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar6 != 0) {
                    /* try { // try from 001b17b1 to 001b17b5 has its CatchHandler @ 001b1916 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b1537 to 001b153b has its CatchHandler @ 001b18f3 */
  store::StoreBase::SetCurrencyAmount
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_20,iVar5);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  FUN_002a5b70(local_20,"flame",&local_22);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar5 != 0) {
                    /* try { // try from 001b1751 to 001b1755 has its CatchHandler @ 001b1914 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b1597 to 001b159b has its CatchHandler @ 001b1904 */
  store::StoreBase::SetCurrencyAmount
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_20,(iVar7 - iVar1) + iVar2);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  FUN_002a5b70(local_20,"flame",&local_22);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001b16f1 to 001b16f5 has its CatchHandler @ 001b1912 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b15f1 to 001b15f5 has its CatchHandler @ 001b1902 */
  store::StoreBase::GetCurrencyAmount
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_21);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
  sys::Mutex::lock(this_00);
  *(undefined1 *)(iVar1 + 0x70) = 1;
  puVar3 = operator_new(8);
  puVar3[1] = 0;
  *puVar3 = &PTR__MsgUpdateCurrency_0033cd58;
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar7);
  sys::Mutex::unlock(this_00);
  return;
}



/* 0x001a1930 FirebugStartup::gotMsgShowBuyPOTD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowBuyPOTD(sys::msg::MsgShowBuyPOTD const&) */

void FirebugStartup::gotMsgShowBuyPOTD(MsgShowBuyPOTD *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  int local_38;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x1b1939;
  cVar4 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x44))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  if (cVar4 == '\0') {
    iVar1 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    param_1[0x10] = (MsgShowBuyPOTD)0x1;
    pcVar2 = *(code **)(iVar1 + 0x54);
    FUN_002a5b70(&local_30,&DAT_002ba850,&local_3a);
                    /* try { // try from 001b19c4 to 001b19c8 has its CatchHandler @ 001b1b93 */
    FUN_002a5b70(&local_34,&DAT_002ba850,&local_3b);
                    /* try { // try from 001b19de to 001b19fa has its CatchHandler @ 001b1ba3 */
    uVar5 = sys::localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"POPUP_TOMORROW");
    FUN_002a5b70(&local_38,uVar5,&local_3c);
                    /* try { // try from 001b1a1e to 001b1a1f has its CatchHandler @ 001b1bbe */
    (*pcVar2)(iVar3,&local_38,1,&local_34,&local_30);
    FUN_002a3b60(local_38 + -0xc,&local_39);
    FUN_002a3b60(local_34 + -0xc,&local_38);
    FUN_002a3b60(local_30 + -3,&local_34);
    return;
  }
  if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1) {
    FUN_002a5b70(&local_34,&DAT_002ba850,&local_39);
    local_2c = 0;
    local_30 = &PTR__MsgGoToPOTD_Level_Or_Ad_0033edf0;
                    /* try { // try from 001b1aae to 001b1ab2 has its CatchHandler @ 001b1b65 */
    FUN_002a50f0(&local_28,&local_34);
                    /* try { // try from 001b1acc to 001b1ad0 has its CatchHandler @ 001b1be9 */
    FUN_002a5b70(local_24,"MsgGoToPOTD_Level_Or_Ad",&local_38);
    local_24[1] = 0;
    iVar3 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
                    /* try { // try from 001b1aed to 001b1b0d has its CatchHandler @ 001b1bd9 */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar3 + 0x88),(MsgBase *)&local_30,
               Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid);
    local_30 = &PTR__MsgGoToPOTD_Level_Or_Ad_0033edf0;
    FUN_002a3b60(local_24[0] + -0xc,&local_38);
    FUN_002a3b60(local_28 + -0xc,&local_38);
    FUN_002a3b60(local_34 + -0xc,&local_30);
    return;
  }
  return;
}



/* 0x001a1c10 FirebugStartup::gotMsgCheckPackLevel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgCheckPackLevel(sys::msg::MsgCheckPackLevel const&) */

void __thiscall
FirebugStartup::gotMsgCheckPackLevel(FirebugStartup *this,MsgCheckPackLevel *param_1)

{
  int iVar1;
  EntityMenu *this_00;
  char cVar2;
  bool bVar3;
  MenuConfirmPopup *this_01;
  int iVar4;
  undefined1 local_32;
  undefined1 local_31;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1b1c19;
  iVar1 = *(int *)(param_1 + 8);
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar4 != 0)) {
                    /* try { // try from 001b1e09 to 001b1e0d has its CatchHandler @ 001b1f07 */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    FUN_002a5b70(&local_30,"pack_levels",&local_32);
    if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar4 != 0)) {
                    /* try { // try from 001b1e61 to 001b1e65 has its CatchHandler @ 001b1f4e */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
                    /* try { // try from 001b1c8e to 001b1c92 has its CatchHandler @ 001b1f50 */
    cVar2 = store::StoreBase::HaveItem
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_30,iVar1);
    FUN_002a3b60(local_30 + -3,&local_31);
    if (cVar2 == '\0') {
      this_00 = *(EntityMenu **)(param_1 + 0xc);
      FUN_002a5b70((string *)&local_30,"popUpElement",&local_32);
                    /* try { // try from 001b1cde to 001b1ce2 has its CatchHandler @ 001b1f54 */
      this_01 = (MenuConfirmPopup *)
                sys::menu::EntityMenu::getElementByName(this_00,(string *)&local_30);
      FUN_002a3b60(local_30 + -3,&local_31);
      if (this_01 == (MenuConfirmPopup *)0x0) {
        return;
      }
      FUN_002a5b70(&local_30,"pack_levels",&local_32);
      if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar4 != 0)) {
                    /* try { // try from 001b1ec1 to 001b1ec5 has its CatchHandler @ 001b1f1f */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
                    /* try { // try from 001b1d46 to 001b1d65 has its CatchHandler @ 001b1f56 */
      bVar3 = (bool)store::StoreBase::CanAfford
                              ((StoreBase *)
                               &SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                               (string *)&local_30,iVar1);
      sys::menu::MenuConfirmPopup::setCanAfford(this_01,bVar3,iVar1,true);
      FUN_002a3b60(local_30 + -3,&local_31);
      return;
    }
  }
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_2c = 0;
  local_30 = &PTR__MsgLoadLevel_0033e170;
  local_24 = 0;
  local_23 = 0;
  local_22 = 1;
  local_20 = 0;
  local_28 = iVar1;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar4 + 0x34),(MsgBase *)&local_30,Msg<sys::msg::MsgLoadLevel>::myid);
  return;
}



/* 0x001a1f60 FirebugStartup::GotMsgSetupPOTD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::GotMsgSetupPOTD(sys::msg::MsgSetupPOTD const&) */

void __thiscall FirebugStartup::GotMsgSetupPOTD(FirebugStartup *this,MsgSetupPOTD *param_1)

{
  undefined1 *__src;
  char cVar1;
  int *piVar2;
  size_t *psVar3;
  undefined4 uVar4;
  size_t *__dest;
  size_t sVar5;
  int iVar6;
  undefined1 local_e2;
  undefined1 local_e1;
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
  
  uStack_14 = 0x1b1f69;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x10);
  iVar6 = 0;
  do {
    FUN_0026b790(local_a4);
    local_30 = 0;
    local_34 = 0;
    local_2f = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_a4[0] = &PTR_LAB_00341800;
    local_d4 = 0;
    local_d8 = &PTR_LAB_003417ec;
                    /* try { // try from 001b21cc to 001b21d0 has its CatchHandler @ 001b259d */
    FUN_00269370(local_a4,0);
    local_d0 = &PTR_LAB_003417ac;
    local_a4[0] = &PTR_LAB_003417c0;
                    /* try { // try from 001b21f7 to 001b21fb has its CatchHandler @ 001b260b */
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
                    /* try { // try from 001b22a4 to 001b22a8 has its CatchHandler @ 001b25c2 */
    FUN_00269370(local_a4,&local_cc);
    iVar6 = iVar6 + 1;
                    /* try { // try from 001b22c5 to 001b22d9 has its CatchHandler @ 001b2599 */
    FUN_0029a740(&local_d0,"level",5);
    FUN_0029af50(&local_d0,iVar6);
    __src = local_bc;
    __dest = (size_t *)&DAT_0034a944;
    local_e0 = __dest;
    if (local_b8 == (undefined1 *)0x0) {
                    /* try { // try from 001b2467 to 001b246b has its CatchHandler @ 001b251e */
      FUN_002a5160(&local_e0,&local_a8);
    }
    else {
      if (local_c0 < local_b8) {
        if (local_b8 != local_bc) {
          if (local_bc == (undefined1 *)0x0) goto LAB_001b2510;
          sVar5 = (int)local_b8 - (int)local_bc;
                    /* try { // try from 001b1fd3 to 001b1fd7 has its CatchHandler @ 001b251e */
          psVar3 = (size_t *)FUN_002a39a0(sVar5,0,&local_e1);
          __dest = psVar3 + 3;
          if (sVar5 == 1) {
            *(undefined1 *)(psVar3 + 3) = *__src;
          }
          else {
            memcpy(__dest,__src,sVar5);
          }
          if (psVar3 != &DAT_0034a938) {
            psVar3[2] = 0;
            *psVar3 = sVar5;
            *(undefined1 *)((int)psVar3 + sVar5 + 0xc) = 0;
          }
        }
        local_dc = __dest;
                    /* try { // try from 001b200b to 001b200f has its CatchHandler @ 001b25eb */
        FUN_002a5160(&local_e0,&local_dc);
      }
      else {
        if (local_c0 != local_bc) {
          if ((local_bc == (undefined1 *)0x0) && (local_c0 != (undefined1 *)0x0)) {
                    /* try { // try from 001b2509 to 001b251d has its CatchHandler @ 001b251e */
            FUN_002a19e0("basic_string::_S_construct null not valid");
LAB_001b2510:
            uVar4 = FUN_002a19e0("basic_string::_S_construct null not valid");
                    /* catch() { ... } // from try @ 001b1fd3 with catch @ 001b251e
                       catch() { ... } // from try @ 001b2324 with catch @ 001b251e
                       catch() { ... } // from try @ 001b2467 with catch @ 001b251e
                       catch() { ... } // from try @ 001b2509 with catch @ 001b251e */
            FUN_002a3b60(local_e0 + -3,&local_dc);
            FUN_0027d9b0(&local_d8);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar4);
          }
          sVar5 = (int)local_c0 - (int)local_bc;
                    /* try { // try from 001b2324 to 001b2328 has its CatchHandler @ 001b251e */
          psVar3 = (size_t *)FUN_002a39a0(sVar5,0,&local_e1);
          __dest = psVar3 + 3;
          if (sVar5 == 1) {
            *(undefined1 *)(psVar3 + 3) = *__src;
          }
          else {
            memcpy(__dest,__src,sVar5);
          }
          if (psVar3 != &DAT_0034a938) {
            psVar3[2] = 0;
            *psVar3 = sVar5;
            *(undefined1 *)((int)psVar3 + sVar5 + 0xc) = 0;
          }
        }
        local_dc = __dest;
                    /* try { // try from 001b2358 to 001b235c has its CatchHandler @ 001b2609 */
        FUN_002a5160(&local_e0,&local_dc);
      }
      FUN_002a3b60(local_dc + -3,&local_e2);
    }
                    /* try { // try from 001b203f to 001b2043 has its CatchHandler @ 001b2597 */
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(this + 0x84),(string *)&local_e0);
    FUN_002a3b60(local_e0 + -3,&local_dc);
                    /* try { // try from 001b206a to 001b207c has its CatchHandler @ 001b2599 */
    (**(code **)(*piVar2 + 0xc))(piVar2,0);
    (**(code **)(*piVar2 + 8))(piVar2,0);
    local_d8 = &PTR_FUN_003418ac;
    local_a4[0] = &PTR_LAB_003418d4;
    local_d0 = &PTR_LAB_003418c0;
    local_cc = &PTR_FUN_00341668;
    FUN_002a3b60(local_a8 + -0xc,&local_dc);
    local_cc = &PTR_LAB_00340e88;
    FUN_002873f0(local_b0);
    local_d0 = &PTR_LAB_003417ac;
    local_d8 = &PTR_LAB_003417ec;
    local_a4[0] = &PTR_LAB_00340e58;
    local_d4 = 0;
    FUN_0026bb40(local_a4);
    if (iVar6 == 7) {
      FUN_002a5b70((string *)&local_d8,&DAT_002bb653,&local_e0);
                    /* try { // try from 001b23e6 to 001b23ea has its CatchHandler @ 001b2576 */
      piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                                (*(EntityMenu **)(this + 0x84),(string *)&local_d8);
      FUN_002a3b60(local_d8 + -3,&local_dc);
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      (**(code **)(*piVar2 + 8))(piVar2,0);
      cVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c))
                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
      if (cVar1 != '\0') {
        FUN_002a5b70((string *)&local_d8,"unlockads",&local_e0);
                    /* try { // try from 001b24aa to 001b24ae has its CatchHandler @ 001b25c0 */
        piVar2 = (int *)sys::menu::EntityMenu::getElementByName
                                  (*(EntityMenu **)(this + 0x84),(string *)&local_d8);
        FUN_002a3b60(local_d8 + -3,&local_dc);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))(piVar2,0);
          (**(code **)(*piVar2 + 8))(piVar2,0);
        }
      }
      *(undefined4 *)(this + 0x60) = 1;
      return;
    }
  } while( true );
}



/* 0x001a2630 FirebugStartup::gotMsgShowBuyGame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgShowBuyGame(sys::msg::MsgShowBuyGame const&) */

void FirebugStartup::gotMsgShowBuyGame(MsgShowBuyGame *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_12;
  undefined1 local_11;
  int local_10 [2];
  
  local_10[1] = 0x1b2637;
  param_1[0xd] = (MsgShowBuyGame)0x1;
  FUN_002a5b70(local_10,"fullversion",&local_12);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
                    /* try { // try from 001b26bd to 001b26c1 has its CatchHandler @ 001b2723 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b268b to 001b268f has its CatchHandler @ 001b2752 */
  store::StoreBase::BuyItem
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_10,0);
  if ((undefined4 *)(local_10[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_10[0] + -0xc),&local_11);
    }
  }
  return;
}



/* 0x001a2760 Game::downloadFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Game::downloadFile(std::string const&) */

void __thiscall Game::downloadFile(Game *this,string *param_1)

{
  FUN_002a3bd0(this + 0x4c,0,*(undefined4 *)(*(int *)(this + 0x4c) + -0xc),0,0x1b2767);
  *(undefined4 *)(this + 0x44) = 1;
  FUN_002a5160(this + 0x48,param_1);
  return;
}



/* 0x001a27c0 FirebugStartup::POTD_FileInfo::~POTD_FileInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::POTD_FileInfo::~POTD_FileInfo() */

void __thiscall FirebugStartup::POTD_FileInfo::~POTD_FileInfo(POTD_FileInfo *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1b27c7;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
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



/* 0x001a32b0 FirebugStartup::gotMsgLoadLevel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::gotMsgLoadLevel(sys::msg::MsgLoadLevel const&) */

void __thiscall FirebugStartup::gotMsgLoadLevel(FirebugStartup *this,MsgLoadLevel *param_1)

{
  undefined4 uVar1;
  FirebugStartup FVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  FirebugStartup FVar6;
  FirebugStartup FVar7;
  int *piVar8;
  uint uVar9;
  
  iVar4 = *(int *)(param_1 + 8);
  if ((iVar4 < 0) && (param_1[0xd] == (MsgLoadLevel)0x0)) {
    if (param_1[0xe] == (MsgLoadLevel)0x0) {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      FVar6 = *(FirebugStartup *)(param_1 + 0xe);
      piVar8 = (int *)(iVar4 + 0x98);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar8 = (int *)(iVar4 + 0x8c);
      }
      FVar7 = *(FirebugStartup *)(param_1 + 0xd);
      *(int *)(this + 0x28) = (piVar8[1] - *piVar8 >> 2) * -0x45d1745d + -1;
    }
    else {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      FVar6 = *(FirebugStartup *)(param_1 + 0xe);
      FVar7 = *(FirebugStartup *)(param_1 + 0xd);
      *(int *)(this + 0x28) =
           (*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4) >> 2) * -0x45d1745d + -1;
    }
  }
  else {
    if (param_1[0xe] == (MsgLoadLevel)0x0) {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar8 = (int *)(iVar3 + 0x98);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar8 = (int *)(iVar3 + 0x8c);
      }
      if (((piVar8[1] - *piVar8 >> 2) * -0x45d1745d <= iVar4) && (param_1[0xd] == (MsgLoadLevel)0x0)
         ) goto LAB_001b3466;
      if (param_1[0xe] != (MsgLoadLevel)0x0) {
        iVar4 = *(int *)(param_1 + 8);
        goto LAB_001b32de;
      }
      FVar7 = *(FirebugStartup *)(param_1 + 0xd);
      FVar6 = (FirebugStartup)0x0;
    }
    else {
LAB_001b32de:
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (((*(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa4) >> 2) * -0x45d1745d <= iVar4) &&
         (param_1[0xd] == (MsgLoadLevel)0x0)) {
LAB_001b3466:
        *(undefined4 *)(this + 0x28) = 0;
        FVar7 = (FirebugStartup)0x0;
        FVar6 = *(FirebugStartup *)(param_1 + 0xe);
        goto LAB_001b3360;
      }
      FVar7 = *(FirebugStartup *)(param_1 + 0xd);
      FVar6 = *(FirebugStartup *)(param_1 + 0xe);
    }
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 8);
  }
LAB_001b3360:
  FVar2 = *(FirebugStartup *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  this[0x3c] = (FirebugStartup)0x1;
  this[0x3f] = FVar2;
  *(undefined4 *)(this + 0x4c) = uVar1;
  this[0x40] = FVar7;
  this[0x41] = FVar6;
  this[0x3e] = (FirebugStartup)0x0;
  if (FVar2 != (FirebugStartup)0x0) {
    return;
  }
  if ((FVar7 == (FirebugStartup)0x0) && (FVar6 == (FirebugStartup)0x0)) {
    uVar9 = *(uint *)(this + 0x28) >> 4;
    if (uVar9 != 0) {
      if (uVar9 == 1) {
        DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
        DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
        DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
        sys::Math::fastRand = (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000) + sys::Math::fastRand;
        if ((sys::Math::fastRand & 1) == 0) {
LAB_001b35ad:
          pcVar5 = "audio/music/Music1";
          goto LAB_001b33f3;
        }
      }
      else {
        if (uVar9 == 2) {
          DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
          DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
          DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
          sys::Math::fastRand = (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000) + sys::Math::fastRand
          ;
          if ((sys::Math::fastRand & 1) != 0) goto LAB_001b35ad;
          goto LAB_001b33ed;
        }
        if (uVar9 != 3) goto LAB_001b3392;
        DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
        DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
        DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
        sys::Math::fastRand = (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000) + sys::Math::fastRand;
        if ((sys::Math::fastRand & 1) == 0) goto LAB_001b34ce;
      }
LAB_001b353b:
      pcVar5 = "audio/music/Music4";
      goto LAB_001b33f3;
    }
    DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
    DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
    DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
    sys::Math::fastRand = (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000) + sys::Math::fastRand;
    if ((sys::Math::fastRand & 1) != 0) {
LAB_001b34ce:
      pcVar5 = "audio/music/Music2";
      goto LAB_001b33f3;
    }
  }
  else {
LAB_001b3392:
    DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
    DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
    DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
    sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
    uVar9 = sys::Math::fastRand & 3;
    if (uVar9 == 0) {
      pcVar5 = "audio/music/Music1";
    }
    else {
      if (uVar9 != 1) {
        if (uVar9 == 2) goto LAB_001b353b;
        goto LAB_001b33ed;
      }
      pcVar5 = "audio/music/Music2";
    }
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,pcVar5);
  }
LAB_001b33ed:
  pcVar5 = "audio/music/music5";
LAB_001b33f3:
  sys::audio::SoundManager::PlayMp3
            (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,pcVar5);
  return;
}



/* 0x001a3670 FirebugStartup::submitAchievements */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::submitAchievements() */

void FirebugStartup::submitAchievements(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_20 = 0;
  local_28 = 0x10;
  local_24 = 0;
  while( true ) {
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar2 = (int *)(iVar1 + 0x98);
    if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
      piVar2 = (int *)(iVar1 + 0x8c);
    }
    if ((uint)((piVar2[1] - *piVar2 >> 2) * -0x45d1745d) >> 4 <= local_24) break;
    uVar5 = local_24 << 4;
    if (uVar5 < local_28) {
      iVar4 = local_24 << 7;
      local_2c = 0.0;
      local_30 = 0.0;
      local_34 = 0.0;
      iVar1 = local_20;
      do {
        if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
           (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar3 != 0)) {
                    /* try { // try from 001b3999 to 001b399d has its CatchHandler @ 001b3d6a */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
        if (uVar5 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_
                                - SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_
                                ) >> 3)) {
          local_38 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                               iVar4);
        }
        else {
          local_38 = 0.0;
        }
        if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
           (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar3 != 0)) {
                    /* try { // try from 001b38a6 to 001b38aa has its CatchHandler @ 001b3d6c */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
          piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
        }
        else {
          piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
        }
        if (*(float *)(*piVar2 + 0xc + iVar1) <= local_38) {
          local_34 = local_34 + 1.0;
        }
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (uVar5 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
          local_38 = *(float *)(*(int *)(iVar3 + 0x34) + iVar4);
        }
        else {
          local_38 = 0.0;
        }
        if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
           (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar3 != 0)) {
                    /* try { // try from 001b3911 to 001b3915 has its CatchHandler @ 001b3d52 */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
          piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
        }
        else {
          piVar2 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
        }
        if (*(float *)(*piVar2 + 0x10 + iVar1) <= local_38) {
          local_30 = local_30 + 1.0;
        }
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        fVar6 = 0.0;
        if (uVar5 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
          fVar6 = *(float *)(*(int *)(iVar3 + 0x34) + iVar4);
        }
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        piVar2 = (int *)(iVar3 + 0x98);
        if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
          piVar2 = (int *)(iVar3 + 0x8c);
        }
        if (*(float *)(*piVar2 + 0x14 + iVar1) <= fVar6) {
          local_2c = local_2c + 1.0;
        }
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + 0x2c;
        iVar4 = iVar4 + 8;
      } while (uVar5 < local_28);
    }
    else {
      local_2c = 0.0;
      local_30 = 0.0;
      local_34 = 0.0;
    }
    iVar1 = 0x1e;
    if (local_24 < 6) {
      iVar1 = local_24 * 3;
    }
    if (0.0 < local_34) {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(float *)(*(int *)(iVar4 + 0x70) + 4 + iVar1 * 8) = local_34 * 6.25;
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    if (0.0 < local_30) {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(float *)(*(int *)(iVar4 + 0x70) + 4 + (iVar1 + 1) * 8) = local_30 * 6.25;
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    if (0.0 < local_2c) {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(float *)(*(int *)(iVar4 + 0x70) + 4 + (iVar1 + 2) * 8) = local_2c * 6.25;
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (0.0 < *(float *)(*(int *)(iVar1 + 0x70) + 0x94)) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (0.0 < *(float *)(*(int *)(iVar1 + 0x70) + 0xac)) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (0.0 < *(float *)(*(int *)(iVar1 + 0x70) + 0xc4)) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (0.0 < *(float *)(*(int *)(iVar1 + 0x70) + 0xdc)) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (0.0 < *(float *)(*(int *)(iVar1 + 0x70) + 0x10c)) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (0.0 < *(float *)(*(int *)(iVar1 + 0x70) + 0x124)) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (0.0 < *(float *)(*(int *)(iVar1 + 0x70) + 0x13c)) {
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    }
    Game::setPostGlobalScore(Singleton<Game>::_GetHiddenPtr()::_instance,2);
    Game::setPostPOTDScore((int)Singleton<Game>::_GetHiddenPtr()::_instance);
    local_28 = local_28 + 0x10;
    local_20 = local_20 + 0x2c0;
    local_24 = local_24 + 1;
  }
  return;
}



/* 0x001a3d80 FirebugStartup::GotMsgOnMenuLoadGlobalPost */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::GotMsgOnMenuLoadGlobalPost(sys::msg::MsgOnMenuLoadGlobalPost const&) */

void __thiscall
FirebugStartup::GotMsgOnMenuLoadGlobalPost(FirebugStartup *this,MsgOnMenuLoadGlobalPost *param_1)

{
  MsgOnMenuLoadGlobalPost *pMVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x1b3d88;
  pMVar1 = param_1 + 0x14;
  iVar2 = FUN_002a3790(pMVar1,"xml_bin/title_menu_papaya_cn.bin");
  if ((iVar2 == 0) || (iVar2 = FUN_002a3790(pMVar1,"xml_bin/title_menu_free.bin"), iVar2 == 0)) {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar2 + 0xd4) == '\0') {
      return;
    }
    FUN_002a5b70((string *)&local_10,"titlebuyGameButton",&local_12);
                    /* try { // try from 001b3f50 to 001b3f54 has its CatchHandler @ 001b403c */
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,0);
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
    }
    FUN_002a5b70((string *)&local_10,"currencyButton",&local_12);
                    /* try { // try from 001b3fba to 001b3fbe has its CatchHandler @ 001b401b */
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 8),(string *)&local_10);
  }
  else {
    iVar2 = FUN_002a3790(pMVar1,"xml_bin/title_menu_currency.bin");
    if (iVar2 != 0) {
      iVar2 = FUN_002a3790(pMVar1,"xml_bin/level_selection.bin");
      if ((((iVar2 == 0) ||
           (iVar2 = FUN_002a3790(pMVar1,"xml_bin/level_selection_lite.bin"), iVar2 == 0)) ||
          (iVar2 = FUN_002a3790(pMVar1,"xml_bin/packselection.bin"), iVar2 == 0)) ||
         (iVar2 = FUN_002a3790(pMVar1,"xml_bin/upsell_menu_google.bin"), iVar2 == 0)) {
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x74))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
        return;
      }
      return;
    }
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar2 + 0xd4) == '\0') {
      return;
    }
    FUN_002a5b70((string *)&local_10,"titlebuyGameButton",&local_12);
                    /* try { // try from 001b3e36 to 001b3e3a has its CatchHandler @ 001b4042 */
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 8),(string *)&local_10);
    FUN_002a3b60(local_10 + -0xc,&local_11);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,0);
      (**(code **)(*piVar3 + 0xc))(piVar3,0);
    }
    FUN_002a5b70((string *)&local_10,"currencyButton",&local_12);
                    /* try { // try from 001b3ea0 to 001b3ea4 has its CatchHandler @ 001b403e */
    piVar3 = (int *)sys::menu::EntityMenu::getElementByName
                              (*(EntityMenu **)(param_1 + 8),(string *)&local_10);
  }
  FUN_002a3b60(local_10 + -0xc,&local_11);
  if (piVar3 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar3 + 8))(piVar3,0);
  (**(code **)(*piVar3 + 0xc))(piVar3,0);
  return;
}



/* 0x001a4050 FirebugStartup::~FirebugStartup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::~FirebugStartup() */

void __thiscall FirebugStartup::~FirebugStartup(FirebugStartup *this)

{
  undefined4 *puVar1;
  int *piVar2;
  PersistentData *this_00;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x1b4059;
  *(undefined ***)this = &PTR__FirebugStartup_003402e8;
                    /* try { // try from 001b4072 to 001b40a2 has its CatchHandler @ 001b484c */
  this_00 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  PersistentData::save(this_00);
  SingletonStatic<store::Store>::_GetHiddenPtr();
  if ((SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance)
     , iVar6 != 0)) {
                    /* try { // try from 001b44a1 to 001b44a5 has its CatchHandler @ 001b47b7 */
    AchievementsManager::AchievementsManager
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    __cxa_atexit(AchievementsManager::~AchievementsManager,
                 SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000
                );
  }
  piVar7 = *(int **)(this + 0x24);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))(piVar7);
  }
  piVar7 = *(int **)(this + 0x7c);
  piVar5 = *(int **)(this + 0x78);
  if (piVar7 != piVar5) {
    uVar3 = (uint)((int)piVar7 + (-0x14 - (int)piVar5)) >> 2 & 3;
    puVar1 = (undefined4 *)(piVar5[4] + -0xc);
    if (puVar1 != &DAT_0034a938) {
      LOCK();
      piVar4 = (int *)(piVar5[4] + -4);
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_002a3b30(puVar1,local_1d);
      }
    }
    puVar1 = (undefined4 *)(*piVar5 + -0xc);
    if (puVar1 != &DAT_0034a938) {
      LOCK();
      piVar4 = (int *)(*piVar5 + -4);
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_002a3b30(puVar1,local_1d);
      }
    }
    piVar4 = piVar5 + 5;
    if (piVar7 != piVar4) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            puVar1 = (undefined4 *)(piVar5[9] + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(piVar5[9] + -4);
              iVar6 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            puVar1 = (undefined4 *)(*piVar4 + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar4 = (int *)(*piVar4 + -4);
              iVar6 = *piVar4;
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            piVar4 = piVar5 + 10;
          }
          puVar1 = (undefined4 *)(piVar4[4] + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(piVar4[4] + -4);
            iVar6 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar1,local_1d);
            }
          }
          puVar1 = (undefined4 *)(*piVar4 + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(*piVar4 + -4);
            iVar6 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar1,local_1d);
            }
          }
          piVar4 = piVar4 + 5;
        }
        puVar1 = (undefined4 *)(piVar4[4] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[4] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(*piVar4 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(*piVar4 + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        piVar4 = piVar4 + 5;
        if (piVar7 == piVar4) goto LAB_001b4230;
      }
      do {
        puVar1 = (undefined4 *)(piVar4[4] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[4] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(*piVar4 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(*piVar4 + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar4[9] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[9] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar4[5] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[5] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar4[0xe] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[0xe] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar4[10] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[10] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar4[0x13] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[0x13] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar4[0xf] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar5 = (int *)(piVar4[0xf] + -4);
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        piVar4 = piVar4 + 0x14;
      } while (piVar7 != piVar4);
    }
LAB_001b4230:
    piVar7 = *(int **)(this + 0x78);
  }
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  piVar5 = *(int **)(this + 0x70);
  piVar7 = *(int **)(this + 0x6c);
  if (piVar5 == piVar7) goto LAB_001b43a8;
  puVar1 = (undefined4 *)(piVar7[4] + -0xc);
  uVar3 = (uint)((int)piVar5 + (-0x14 - (int)piVar7)) >> 2 & 3;
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(piVar7[4] + -4);
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*piVar7 + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(*piVar7 + -4);
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  piVar4 = piVar7 + 5;
  if (piVar5 != piVar4) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          puVar1 = (undefined4 *)(piVar7[9] + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar2 = (int *)(piVar7[9] + -4);
            iVar6 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar1,local_1d);
            }
          }
          puVar1 = (undefined4 *)(*piVar4 + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar4 = (int *)(*piVar4 + -4);
            iVar6 = *piVar4;
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar1,local_1d);
            }
          }
          piVar4 = piVar7 + 10;
        }
        puVar1 = (undefined4 *)(piVar4[4] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar7 = (int *)(piVar4[4] + -4);
          iVar6 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(*piVar4 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar7 = (int *)(*piVar4 + -4);
          iVar6 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        piVar4 = piVar4 + 5;
      }
      puVar1 = (undefined4 *)(piVar4[4] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[4] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(*piVar4 + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      piVar4 = piVar4 + 5;
      if (piVar5 == piVar4) goto LAB_001b43a5;
    }
    do {
      puVar1 = (undefined4 *)(piVar4[4] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[4] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(*piVar4 + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[9] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[9] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[5] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[5] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0xe] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[0xe] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[10] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[10] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0x13] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[0x13] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[0xf] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(piVar4[0xf] + -4);
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      piVar4 = piVar4 + 0x14;
    } while (piVar5 != piVar4);
  }
LAB_001b43a5:
  piVar5 = *(int **)(this + 0x6c);
LAB_001b43a8:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  piVar7 = *(int **)(this + 0x5c);
  if (piVar7 != (int *)0x0) {
    iVar6 = piVar7[1];
    piVar7[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
                    /* try { // try from 001b447d to 001b447f has its CatchHandler @ 001b4848 */
      (**(code **)(*piVar7 + 4))(piVar7);
    }
    *(undefined4 *)(this + 0x5c) = 0;
  }
  piVar7 = *(int **)(this + 0x58);
  if (piVar7 != (int *)0x0) {
    iVar6 = piVar7[1];
    piVar7[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
                    /* try { // try from 001b446d to 001b446f has its CatchHandler @ 001b4ab2 */
      (**(code **)(*piVar7 + 4))(piVar7);
    }
    *(undefined4 *)(this + 0x58) = 0;
  }
  piVar7 = *(int **)(this + 0x54);
  if (piVar7 != (int *)0x0) {
    iVar6 = piVar7[1];
    piVar7[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
                    /* try { // try from 001b445d to 001b445f has its CatchHandler @ 001b4aab */
      (**(code **)(*piVar7 + 4))(piVar7);
    }
    *(undefined4 *)(this + 0x54) = 0;
  }
  FUN_002a3b60(*(int *)(this + 0x50) + -0xc,local_1d);
                    /* try { // try from 001b4429 to 001b442d has its CatchHandler @ 001b4853 */
  MsgListener::~MsgListener((MsgListener *)(this + 0x2c));
  FUN_002a3b60(*(int *)(this + 0x18) + -0xc,local_1d);
  *(undefined ***)this = &PTR__StartUpContext_003402d8;
  return;
}



/* 0x001a4b90 FirebugStartup::~FirebugStartup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::~FirebugStartup() */

void __thiscall FirebugStartup::~FirebugStartup(FirebugStartup *this)

{
  ~FirebugStartup(this);
  operator_delete(this);
  return;
}



/* 0x001a6070 FirebugStartup::FirebugStartup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FirebugStartup::FirebugStartup() */

void __thiscall FirebugStartup::FirebugStartup(FirebugStartup *this)

{
  PersistentData PVar1;
  float fVar2;
  undefined *puVar3;
  FirebugStartup *pFVar4;
  int iVar5;
  PersistentData *pPVar6;
  MenuContext *this_00;
  undefined4 uVar7;
  undefined4 uVar8;
  FirebugStartup *pFVar9;
  int iVar10;
  undefined4 local_5e4;
  undefined4 local_5e0;
  int local_5d4;
  int local_5d0;
  int local_5cc;
  int local_5c8;
  int local_5c4;
  int local_5c0;
  int local_5bc;
  int local_5b8;
  int local_5b4;
  int local_5b0;
  int local_5ac;
  int local_5a8 [4];
  FirebugStartup *local_598;
  code *local_594;
  undefined4 local_590;
  code *local_588;
  undefined4 local_584;
  undefined4 local_580;
  FirebugStartup *local_574;
  code *local_570;
  undefined4 local_56c;
  code *local_564;
  undefined4 local_560;
  undefined4 local_55c;
  FirebugStartup *local_550;
  code *local_54c;
  undefined4 local_548;
  code *local_540;
  undefined4 local_53c;
  undefined4 local_538;
  FirebugStartup *local_52c;
  code *local_528;
  undefined4 local_524;
  code *local_51c;
  undefined4 local_518;
  undefined4 local_514;
  FirebugStartup *local_508;
  code *local_504;
  undefined4 local_500;
  code *local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  FirebugStartup *local_4e4;
  code *local_4e0;
  undefined4 local_4dc;
  code *local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  FirebugStartup *local_4c0;
  code *local_4bc;
  undefined4 local_4b8;
  code *local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  FirebugStartup *local_49c;
  code *local_498;
  undefined4 local_494;
  code *local_48c;
  undefined4 local_488;
  undefined4 local_484;
  FirebugStartup *local_478;
  code *local_474;
  undefined4 local_470;
  code *local_468;
  undefined4 local_464;
  undefined4 local_460;
  FirebugStartup *local_454;
  code *local_450;
  undefined4 local_44c;
  code *local_444;
  undefined4 local_440;
  undefined4 local_43c;
  FirebugStartup *local_430;
  code *local_42c;
  undefined4 local_428;
  code *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  FirebugStartup *local_40c;
  code *local_408;
  undefined4 local_404;
  code *local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  FirebugStartup *local_3e8;
  code *local_3e4;
  undefined4 local_3e0;
  code *local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  FirebugStartup *local_3c4;
  code *local_3c0;
  undefined4 local_3bc;
  code *local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  FirebugStartup *local_3a0;
  code *local_39c;
  undefined4 local_398;
  code *local_390;
  undefined4 local_38c;
  undefined4 local_388;
  FirebugStartup *local_37c;
  code *local_378;
  undefined4 local_374;
  code *local_36c;
  undefined4 local_368;
  undefined4 local_364;
  FirebugStartup *local_358;
  code *local_354;
  undefined4 local_350;
  code *local_348;
  undefined4 local_344;
  undefined4 local_340;
  FirebugStartup *local_334;
  code *local_330;
  undefined4 local_32c;
  code *local_324;
  undefined4 local_320;
  undefined4 local_31c;
  FirebugStartup *local_310;
  code *local_30c;
  undefined4 local_308;
  code *local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  FirebugStartup *local_2ec;
  code *local_2e8;
  undefined4 local_2e4;
  code *local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  FirebugStartup *local_2c8;
  code *local_2c4;
  undefined4 local_2c0;
  code *local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  FirebugStartup *local_2a4;
  code *local_2a0;
  undefined4 local_29c;
  code *local_294;
  undefined4 local_290;
  undefined4 local_28c;
  FirebugStartup *local_280;
  code *local_27c;
  undefined4 local_278;
  code *local_270;
  undefined4 local_26c;
  undefined4 local_268;
  FirebugStartup *local_25c;
  code *local_258;
  undefined4 local_254;
  code *local_24c;
  undefined4 local_248;
  undefined4 local_244;
  FirebugStartup *local_238;
  code *local_234;
  undefined4 local_230;
  code *local_228;
  undefined4 local_224;
  undefined4 local_220;
  FirebugStartup *local_214;
  code *local_210;
  undefined4 local_20c;
  code *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  FirebugStartup *local_1f0;
  code *local_1ec;
  undefined4 local_1e8;
  code *local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  FirebugStartup *local_1cc;
  code *local_1c8;
  undefined4 local_1c4;
  code *local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  FirebugStartup *local_1a8;
  code *local_1a4;
  undefined4 local_1a0;
  code *local_198;
  undefined4 local_194;
  undefined4 local_190;
  FirebugStartup *local_184;
  code *local_180;
  undefined4 local_17c;
  code *local_174;
  undefined4 local_170;
  undefined4 local_16c;
  FirebugStartup *local_160;
  code *local_15c;
  undefined4 local_158;
  code *local_150;
  undefined4 local_14c;
  undefined4 local_148;
  FirebugStartup *local_13c;
  code *local_138;
  undefined4 local_134;
  code *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  FirebugStartup *local_118;
  code *local_114;
  undefined4 local_110;
  code *local_108;
  undefined4 local_104;
  undefined4 local_100;
  FirebugStartup *local_f4;
  code *local_f0;
  undefined4 local_ec;
  code *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  FirebugStartup *local_d0;
  code *local_cc;
  undefined4 local_c8;
  code *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  FirebugStartup *local_ac;
  code *local_a8;
  undefined4 local_a4;
  code *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  FirebugStartup *local_88;
  code *local_84;
  undefined4 local_80;
  code *local_78;
  undefined4 local_74;
  undefined4 local_70 [3];
  FirebugStartup *local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_54;
  undefined4 local_50;
  undefined4 local_4c [4];
  code *local_3c;
  undefined4 local_38;
  FirebugStartup *local_34;
  code *local_30;
  _Rb_tree_node *local_2c;
  code **local_28;
  code **local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1b607e;
  pFVar9 = this + 0x30;
  *(undefined ***)this = &PTR__FirebugStartup_003402e8;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined1 **)(this + 0x18) = &DAT_0034a944;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_0033cd28;
  *(FirebugStartup **)(this + 0x30) = pFVar9;
  *(FirebugStartup **)(this + 0x34) = pFVar9;
  this[0x38] = (FirebugStartup)0x1;
  this[0x3c] = (FirebugStartup)0x0;
  this[0x3d] = (FirebugStartup)0x0;
  this[0x3e] = (FirebugStartup)0x0;
  this[0x3f] = (FirebugStartup)0x0;
  this[0x40] = (FirebugStartup)0x0;
  this[0x41] = (FirebugStartup)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined1 **)(this + 0x50) = &DAT_0034a944;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
                    /* try { // try from 001b616a to 001b7de0 has its CatchHandler @ 001b8687 */
  SingletonStatic<store::Store>::_GetHiddenPtr();
  sys::Math::fastRand = time((time_t *)0x0);
  local_5a8[1] = 0;
  DAT_003448d0 = 0;
  DAT_003448cc = 0;
  pFVar4 = this + 0x2c;
  DAT_003448c8 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_594 = gotMsgUpdate;
  local_598 = this;
  local_584 = 0;
  local_590 = 0;
  local_588 = local_594;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgUpdate>::myid,&local_598,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_580 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_570 = gotMsgLoadLevel;
  local_574 = this;
  local_560 = 0;
  local_56c = 0;
  local_564 = local_570;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgLoadLevel>::myid,&local_574,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_55c = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_54c = gotMsgCheckPackLevel;
  local_550 = this;
  local_53c = 0;
  local_548 = 0;
  local_540 = local_54c;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgCheckPackLevel>::myid,&local_550,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_538 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_528 = gotMsgPapayaScreenAction;
  local_52c = this;
  local_518 = 0;
  local_524 = 0;
  local_51c = local_528;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgPapayaScreenAction>::myid,&local_52c,iVar5,0)
  ;
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_514 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_504 = gotMsgLoadMenuContext;
  local_508 = this;
  local_4f4 = 0;
  local_500 = 0;
  local_4f8 = local_504;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgLoadMenuContext>::myid,&local_508,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_4f0 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_4e0 = gotMsgPlayMusic;
  local_4e4 = this;
  local_4d0 = 0;
  local_4dc = 0;
  local_4d4 = local_4e0;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgPlayMusic>::myid,&local_4e4,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_4cc = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_4bc = gotMsgShowLeaderboard;
  local_4c0 = this;
  local_4ac = 0;
  local_4b8 = 0;
  local_4b0 = local_4bc;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowLeaderboard>::myid,&local_4c0,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_4a8 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_498 = gotMsgGoToPOTDMenu;
  local_49c = this;
  local_488 = 0;
  local_494 = 0;
  local_48c = local_498;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgGoToPOTDMenu>::myid,&local_49c,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_484 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_474 = gotMsgShowBuyGame;
  local_478 = this;
  local_464 = 0;
  local_470 = 0;
  local_468 = local_474;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowBuyGame>::myid,&local_478,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_460 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_450 = gotMsgShowTapjoy;
  local_454 = this;
  local_440 = 0;
  local_44c = 0;
  local_444 = local_450;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowTapjoy>::myid,&local_454,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_43c = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_42c = gotMsgShowBuyPack;
  local_430 = this;
  local_41c = 0;
  local_428 = 0;
  local_420 = local_42c;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowBuyPack>::myid,&local_430,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_418 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_408 = gotMsgShowBuyPOTD;
  local_40c = this;
  local_3f8 = 0;
  local_404 = 0;
  local_3fc = local_408;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowBuyPOTD>::myid,&local_40c,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_3f4 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_3e4 = gotMsgShowBuyAds;
  local_3e8 = this;
  local_3d4 = 0;
  local_3e0 = 0;
  local_3d8 = local_3e4;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowBuyAds>::myid,&local_3e8,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_3d0 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_3c0 = gotMsgShowAchievements;
  local_3c4 = this;
  local_3b0 = 0;
  local_3bc = 0;
  local_3b4 = local_3c0;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowAchievements>::myid,&local_3c4,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_3ac = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_39c = gotMsgShowPapayaBanner;
  local_3a0 = this;
  local_38c = 0;
  local_398 = 0;
  local_390 = local_39c;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowPapayaBanner>::myid,&local_3a0,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_388 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_378 = gotMsgHidePapayaBanner;
  local_37c = this;
  local_368 = 0;
  local_374 = 0;
  local_36c = local_378;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgHidePapayaBanner>::myid,&local_37c,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_364 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_354 = gotMsgShowPapaya;
  local_358 = this;
  local_344 = 0;
  local_350 = 0;
  local_348 = local_354;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowPapaya>::myid,&local_358,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_340 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_330 = gotMsgPapayaNews;
  local_334 = this;
  local_320 = 0;
  local_32c = 0;
  local_324 = local_330;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgPapayaNews>::myid,&local_334,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_31c = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_30c = gotMsgPapayaRecommend;
  local_310 = this;
  local_2fc = 0;
  local_308 = 0;
  local_300 = local_30c;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgPapayaRecommend>::myid,&local_310,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_2f8 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_2e8 = gotMsgSpendPapayas;
  local_2ec = this;
  local_2d8 = 0;
  local_2e4 = 0;
  local_2dc = local_2e8;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgSpendPapayas>::myid,&local_2ec,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_2d4 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_2c4 = GotMsgPopupTextResult;
  local_2c8 = this;
  local_2b4 = 0;
  local_2c0 = 0;
  local_2b8 = local_2c4;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgPopupTextResult>::myid,&local_2c8,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_2b0 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_2a0 = GotMsgSetupPOTD;
  local_2a4 = this;
  local_290 = 0;
  local_29c = 0;
  local_294 = local_2a0;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgSetupPOTD>::myid,&local_2a4,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_28c = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_27c = gotMsgShowBBBMoreGames;
  local_280 = this;
  local_26c = 0;
  local_278 = 0;
  local_270 = local_27c;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowBBBMoreGames>::myid,&local_280,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_268 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_258 = gotMsgShowOffers;
  local_25c = this;
  local_248 = 0;
  local_254 = 0;
  local_24c = local_258;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgShowOffers>::myid,&local_25c,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_244 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_234 = GotMsgOnMenuLoadGlobal;
  local_238 = this;
  local_224 = 0;
  local_230 = 0;
  local_228 = local_234;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgOnMenuLoadGlobal>::myid,&local_238,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_220 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_210 = GotMsgOnMenuLoadGlobalPost;
  local_214 = this;
  local_200 = 0;
  local_20c = 0;
  local_204 = local_210;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid,&local_214,iVar5,
             0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_1fc = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_1ec = GotMsgGameActivated;
  local_1f0 = this;
  local_1dc = 0;
  local_1e8 = 0;
  local_1e0 = local_1ec;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgGameActivated>::myid,&local_1f0,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_1d8 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_1c8 = GotMsgBackground;
  local_1cc = this;
  local_1b8 = 0;
  local_1c4 = 0;
  local_1bc = local_1c8;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgBackground>::myid,&local_1cc,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_1b4 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_1a4 = GotMsgForeground;
  local_1a8 = this;
  local_194 = 0;
  local_1a0 = 0;
  local_198 = local_1a4;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgForeground>::myid,&local_1a8,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_190 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_180 = gotMsgLoadAppPlace;
  local_184 = this;
  local_170 = 0;
  local_17c = 0;
  local_174 = local_180;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgLoadAppPlace>::myid,&local_184,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_16c = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_15c = gotMsgExitGameAndroid;
  local_160 = this;
  local_14c = 0;
  local_158 = 0;
  local_150 = local_15c;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgExitGameAndroid>::myid,&local_160,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_148 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_138 = gotMsgUpdateCurrency;
  local_13c = this;
  local_128 = 0;
  local_134 = 0;
  local_12c = local_138;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<store::msg::MsgUpdateCurrency>::myid,&local_13c,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_124 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_114 = gotMsgBoughtCurrency;
  local_118 = this;
  local_104 = 0;
  local_110 = 0;
  local_108 = local_114;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<store::msg::MsgBoughtCurrency>::myid,&local_118,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_100 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_f0 = gotMsgBoughtItem;
  local_f4 = this;
  local_e0 = 0;
  local_ec = 0;
  local_e4 = local_f0;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<store::msg::MsgBoughtItem>::myid,&local_f4,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_dc = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_cc = gotMsgPurchaseDetails;
  local_d0 = this;
  local_bc = 0;
  local_c8 = 0;
  local_c0 = local_cc;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<store::msg::MsgPurchaseDetails>::myid,&local_d0,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_b8 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_a8 = gotMsgAttemptingPurchase;
  local_ac = this;
  local_98 = 0;
  local_a4 = 0;
  local_9c = local_a8;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<store::msg::MsgAttemptingPurchase>::myid,&local_ac,iVar5,0
            );
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_94 = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_84 = gotMsgPurchaseComplete;
  local_88 = this;
  local_74 = 0;
  local_80 = 0;
  local_78 = local_84;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<store::msg::MsgPurchaseComplete>::myid,&local_88,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  local_70[0] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_60 = gotMsgPurchaseCancelled;
  local_64 = this;
  local_50 = 0;
  local_5c = 0;
  local_54 = local_60;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<store::msg::MsgPurchaseCancelled>::myid,&local_64,iVar5,0)
  ;
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  local_4c[0] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar5 = FUN_001b0de0();
  FUN_0026a6c0(iVar5,pFVar9);
  local_3c = gotMsgTapjoyPoints;
  local_34 = this;
  local_38 = 0;
  local_2c = (_Rb_tree_node *)0x0;
  local_30 = local_3c;
  MsgReceiver::AddGeneralListener
            (&local_5e4,iVar10,pFVar4,Msg<sys::msg::MsgTapjoyPoints>::myid,&local_34,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar10;
  *(undefined4 *)(iVar5 + 0xc) = local_5e0;
  *(undefined4 *)(iVar5 + 8) = local_5e4;
  this[0xd] = (FirebugStartup)0x0;
  this[0x12] = (FirebugStartup)0x0;
  this[0x10] = (FirebugStartup)0x0;
  this[0x11] = (FirebugStartup)0x0;
  this[0xe] = (FirebugStartup)0x0;
  this[0xf] = (FirebugStartup)0x0;
  this[0x13] = (FirebugStartup)0x0;
  this[0x14] = (FirebugStartup)0x0;
  this[0x15] = (FirebugStartup)0x0;
  this[0x1c] = (FirebugStartup)0x0;
  FUN_002a5b70(&local_5d0,"gfx/menus/world_map_sheet",local_4c);
                    /* try { // try from 001b7dfc to 001b7e00 has its CatchHandler @ 001b8683 */
  sys::res::ResourceImage::Create((ResourceImage *)&local_5d4,(string *)&local_5d0,false);
                    /* try { // try from 001b7e0d to 001b7e11 has its CatchHandler @ 001b8656 */
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)(this + 0x54));
  *(int *)(this + 0x54) = local_5d4;
  if (local_5d4 != 0) {
    *(int *)(local_5d4 + 4) = *(int *)(local_5d4 + 4) + 1;
  }
                    /* try { // try from 001b7e2f to 001b7e33 has its CatchHandler @ 001b8683 */
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_5d4);
  FUN_002a3b60(local_5d0 + -0xc,&local_34);
                    /* try { // try from 001b7e66 to 001b7e6a has its CatchHandler @ 001b8687 */
  FUN_002a5b70(&local_5c8,"gfx/menus/world_map_sheet_blur",local_4c);
                    /* try { // try from 001b7e86 to 001b7e8a has its CatchHandler @ 001b8652 */
  sys::res::ResourceImage::Create((ResourceImage *)&local_5cc,(string *)&local_5c8,false);
                    /* try { // try from 001b7e97 to 001b7e9b has its CatchHandler @ 001b8625 */
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)(this + 0x58));
  *(int *)(this + 0x58) = local_5cc;
  if (local_5cc != 0) {
    *(int *)(local_5cc + 4) = *(int *)(local_5cc + 4) + 1;
  }
                    /* try { // try from 001b7eb9 to 001b7ebd has its CatchHandler @ 001b8652 */
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_5cc);
  FUN_002a3b60(local_5c8 + -0xc,&local_34);
                    /* try { // try from 001b7ef0 to 001b7ef4 has its CatchHandler @ 001b8687 */
  FUN_002a5b70(&local_5c0,"gfx/menus/card_bg",local_4c);
                    /* try { // try from 001b7f10 to 001b7f14 has its CatchHandler @ 001b861c */
  sys::res::ResourceImage::Create((ResourceImage *)&local_5c4,(string *)&local_5c0,false);
                    /* try { // try from 001b7f21 to 001b7f25 has its CatchHandler @ 001b854f */
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)(this + 0x5c));
  *(int *)(this + 0x5c) = local_5c4;
  if (local_5c4 != 0) {
    *(int *)(local_5c4 + 4) = *(int *)(local_5c4 + 4) + 1;
  }
                    /* try { // try from 001b7f43 to 001b7f47 has its CatchHandler @ 001b861c */
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_5c4);
  FUN_002a3b60(local_5c0 + -0xc,&local_34);
                    /* try { // try from 001b7f60 to 001b80dc has its CatchHandler @ 001b8687 */
  pPVar6 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  PersistentData::init(pPVar6);
  pPVar6 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  PersistentData::load(pPVar6);
  SingletonStatic<store::Store>::_GetHiddenPtr();
  store::StoreAndroid::RestoreItems();
  SingletonStatic<store::Store>::_GetHiddenPtr();
  store::StoreAndroid::CheckUnclaimedItems();
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  PVar1 = *(PersistentData *)(iVar5 + 0x11);
  pPVar6 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  pPVar6[0x11] = PVar1;
  if (PVar1 == (PersistentData)0x0) {
    sys::audio::SoundManager::SetMasterVolume
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0.0,true);
  }
  else {
                    /* try { // try from 001b837e to 001b83a2 has its CatchHandler @ 001b8687 */
    sys::audio::SoundManager::SetMasterVolume
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
               *(float *)(pPVar6 + 0x18),true);
  }
  PersistentData::save(pPVar6);
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  PVar1 = *(PersistentData *)(iVar5 + 0x10);
  pPVar6 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  pPVar6[0x10] = PVar1;
  if (PVar1 == (PersistentData)0x0) {
    sys::audio::SoundManager::SetMasterVolume
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0.0,false);
  }
  else {
    sys::audio::SoundManager::SetMasterVolume
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
               *(float *)(pPVar6 + 0x14),false);
  }
  PersistentData::save(pPVar6);
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = *(float *)(iVar5 + 0x18);
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(iVar5 + 0x18) = fVar2;
  if (*(char *)(iVar5 + 0x11) != '\0') {
    sys::audio::SoundManager::SetMasterVolume
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,fVar2,true);
  }
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar2 = *(float *)(iVar5 + 0x14);
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(float *)(iVar5 + 0x14) = fVar2;
  if (*(char *)(iVar5 + 0x10) != '\0') {
    sys::audio::SoundManager::SetMasterVolume
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,fVar2,false);
  }
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar5 = *(int *)(iVar5 + 0x20);
  pPVar6 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(int *)(pPVar6 + 0x20) = iVar5;
  HGE::HGEParticleSystem::emissionRate_ = 0x3f800000;
  if (iVar5 == 1) {
    HGE::HGEParticleSystem::emissionRate_ = 0x3ecccccd;
  }
  PersistentData::save(pPVar6);
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  FUN_002a5b70(&local_5bc,"bbb_splash_menu",local_4c);
                    /* try { // try from 001b80e4 to 001b80e8 has its CatchHandler @ 001b85a5 */
  this_00 = operator_new(0xb4);
                    /* try { // try from 001b80f8 to 001b80fc has its CatchHandler @ 001b857c */
  sys::menu::MenuContext::MenuContext(this_00,(string *)&local_5bc);
  *(MenuContext **)(this + 0x24) = this_00;
  FUN_002a3b60(local_5bc + -0xc,&local_34);
  *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) = *(undefined4 *)(this + 0x24);
                    /* try { // try from 001b812c to 001b8130 has its CatchHandler @ 001b8687 */
  logEventGameLaunch();
  local_30 = (code *)0x0;
  local_28 = &local_30;
  local_2c = (_Rb_tree_node *)0x0;
  local_20 = 0;
  local_24 = local_28;
                    /* try { // try from 001b814f to 001b817c has its CatchHandler @ 001b8606 */
  uVar7 = sys::localization::LocalizationManager::systemLanguage();
  uVar7 = sys::localization::LocalizationManager::languageName(uVar7);
  FUN_002a5b70(&local_5b8,&DAT_002bbddc,&local_64);
                    /* try { // try from 001b818d to 001b819d has its CatchHandler @ 001b85e7 */
  uVar8 = std::
          map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::operator[]((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&local_34,(string *)&local_5b8);
  FUN_002a4600(uVar8,uVar7);
  FUN_002a3b60(local_5b8 + -0xc,local_4c);
                    /* try { // try from 001b81c4 to 001b81ee has its CatchHandler @ 001b8606 */
  iVar5 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  puVar3 = (&PTR_s_iphone_0033b6a0)[iVar5];
  FUN_002a5b70(&local_5b4,"platform",&local_64);
                    /* try { // try from 001b81ff to 001b820f has its CatchHandler @ 001b85c8 */
  uVar7 = std::
          map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::operator[]((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&local_34,(string *)&local_5b4);
  FUN_002a4600(uVar7,puVar3);
  FUN_002a3b60(local_5b4 + -0xc,local_4c);
                    /* try { // try from 001b8242 to 001b8246 has its CatchHandler @ 001b8606 */
  FUN_002a5b70(&local_5b0,&DAT_002bbdea,&local_64);
                    /* try { // try from 001b8257 to 001b8275 has its CatchHandler @ 001b85a9 */
  uVar7 = std::
          map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::operator[]((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&local_34,(string *)&local_5b0);
  FUN_002a4470(uVar7,&DAT_002bbdef,4);
  FUN_002a3b60(local_5b0 + -0xc,local_4c);
                    /* try { // try from 001b82a8 to 001b82ac has its CatchHandler @ 001b8606 */
  FUN_002a5b70(local_5a8,"game=btr",&local_64);
                    /* try { // try from 001b82c7 to 001b82cb has its CatchHandler @ 001b8615 */
  FUN_002a5b70(&local_5ac,&DAT_002ba850,local_70);
  if (SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar5 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    if (iVar5 != 0) {
                    /* try { // try from 001b8411 to 001b8415 has its CatchHandler @ 001b845d */
      ads::BBBAdManager::BBBAdManager
                ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,
                   &SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 001b8307 to 001b830b has its CatchHandler @ 001b860d */
  ads::BBBAdManager::GetMediationData
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_5ac,(string *)local_5a8,(map *)&local_34,true);
  FUN_002a3b60(local_5ac + -0xc,local_4c);
  FUN_002a3b60(local_5a8[0] + -0xc,local_4c);
  if (SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance == '\0') {
    iVar5 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    if (iVar5 != 0) {
                    /* try { // try from 001b83bd to 001b83c1 has its CatchHandler @ 001b8695 */
      AchievementsManager::AchievementsManager
                ((AchievementsManager *)
                 SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
      __cxa_atexit(AchievementsManager::~AchievementsManager,
                   SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
  this[0xc] = (FirebugStartup)0x0;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)&local_34,local_2c);
  return;
}



/* 0x001ab560 FirebugStartup::ParsePOTDFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FirebugStartup::ParsePOTDFile(std::vector<unsigned char, std::allocator<unsigned char> >&,
   std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo> >&) */

char __thiscall FirebugStartup::ParsePOTDFile(FirebugStartup *this,vector *param_1,vector *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  TiXmlNode *this_00;
  undefined1 *puVar6;
  undefined4 uVar7;
  size_t sVar8;
  uint uVar9;
  void *__dest;
  uint uVar10;
  void *__dest_00;
  uint *puVar11;
  uint *puVar12;
  undefined1 **ppuVar13;
  uint local_4d8 [3];
  uint auStack_4b4 [4];
  uint local_4a4;
  uint local_4a0;
  undefined1 *local_49c;
  int local_494;
  int local_490;
  undefined1 local_484;
  undefined1 local_483 [3];
  undefined1 local_480;
  undefined1 local_47f;
  undefined1 local_47e;
  undefined1 local_47d;
  char *local_47c;
  int local_478;
  int local_474;
  int local_470;
  int local_46c;
  uint local_468;
  uint local_464;
  int local_460;
  int local_45c;
  uint local_458;
  undefined1 *local_454;
  uint local_450;
  int local_44c;
  undefined4 local_448;
  undefined1 *local_444;
  File local_440 [44];
  undefined1 *local_414;
  undefined1 *local_410;
  undefined1 *local_40c;
  undefined1 *local_408;
  undefined1 *local_404;
  undefined1 *local_400;
  undefined1 *local_3fc;
  undefined1 *local_3f8;
  uint local_3f4;
  int local_3f0;
  undefined4 local_3ec;
  undefined **local_3e8 [13];
  undefined4 *local_3b4;
  undefined **local_3a0;
  undefined4 local_39c;
  undefined **local_398;
  undefined **local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined1 local_378 [4];
  undefined4 local_374;
  undefined *local_370;
  undefined **local_36c [28];
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined1 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined **local_2e0;
  undefined4 local_2dc;
  undefined **local_2d8;
  undefined **local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined1 local_2b8 [4];
  undefined4 local_2b4;
  undefined *local_2b0;
  undefined **local_2ac [28];
  undefined4 local_23c;
  undefined4 local_238;
  undefined1 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1bb56b;
  local_20 = ___stack_chk_guard;
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  FUN_002a5b70();
                    /* try { // try from 001bb608 to 001bb60c has its CatchHandler @ 001bcd18 */
  sys::File::CreatePathFromFilename
            ((File *)&local_47c,(string *)&local_2e0,(string *)(iVar5 + 4),(string *)(iVar4 + 8),
             (string *)(iVar3 + 0xc));
  FUN_002a3b60();
                    /* try { // try from 001bb646 to 001bb64a has its CatchHandler @ 001bcd11 */
  sys::File::File(local_440,local_47c,false);
                    /* try { // try from 001bb654 to 001bb6f4 has its CatchHandler @ 001bcd0a */
  cVar2 = sys::File::IsOpened(local_440);
  puVar12 = local_4d8 + 3;
  if (cVar2 != '\0') {
    iVar3 = sys::File::FileSize(local_440);
    uVar10 = iVar3 + 1;
    uVar9 = *(uint *)param_1;
    if (*(int *)(param_1 + 4) - uVar9 < uVar10) {
                    /* try { // try from 001bc7c5 to 001bc7c9 has its CatchHandler @ 001bcd0a */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert();
      uVar9 = *(uint *)param_1;
    }
    else if (uVar10 < *(int *)(param_1 + 4) - uVar9) {
      *(uint *)(param_1 + 4) = uVar10 + uVar9;
    }
    sys::File::Read((char *)local_440,uVar9,SUB41(iVar3,0));
    puVar6 = *(undefined1 **)(param_1 + 4);
    if (puVar6 == *(undefined1 **)(param_1 + 8)) {
      uVar10 = (int)puVar6 - *(int *)param_1;
      if (uVar10 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bcaee to 001bcaf2 has its CatchHandler @ 001bcd0a */
        FUN_002a1bf0();
      }
      local_49c = (undefined1 *)0x1;
      if ((uVar10 != 0) && (local_49c = (undefined1 *)(uVar10 * 2), local_49c < uVar10)) {
        local_49c = (undefined1 *)0xffffffff;
      }
                    /* try { // try from 001bc86a to 001bc86e has its CatchHandler @ 001bcd0a */
      __dest = operator_new((uint)local_49c);
      if ((undefined1 *)(uVar10 + (int)__dest) != (undefined1 *)0x0) {
        *(undefined1 *)(uVar10 + (int)__dest) = 0;
      }
      sVar8 = (int)puVar6 - (int)*(void **)param_1;
      if (sVar8 != 0) {
        memmove(__dest,*(void **)param_1,sVar8);
      }
      __dest_00 = (void *)((int)__dest + sVar8 + 1);
      sVar8 = *(int *)(param_1 + 4) - (int)puVar6;
      if (sVar8 != 0) {
        memmove(__dest_00,puVar6,sVar8);
      }
      if (*(void **)param_1 != (void *)0x0) {
        operator_delete(*(void **)param_1);
      }
      *(size_t *)(param_1 + 4) = (int)__dest_00 + sVar8;
      *(void **)param_1 = __dest;
      *(int *)(param_1 + 8) = (int)__dest + (int)local_49c;
    }
    else {
      if (puVar6 == (undefined1 *)0x0) {
        iVar3 = 0;
      }
      else {
        *puVar6 = 0;
        iVar3 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar3 + 1;
    }
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_3e8);
                    /* try { // try from 001bb714 to 001bb74a has its CatchHandler @ 001bcb12 */
    TiXmlDocument::Parse();
    this_00 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)local_3e8,"Levels");
    puVar12 = local_4d8 + 3;
    if (this_00 != (TiXmlNode *)0x0) {
      local_490 = TiXmlNode::FirstChildElement(this_00,"Level");
      puVar12 = local_4d8 + 3;
      if (local_490 != 0) {
        local_494 = 0;
        puVar11 = local_4d8 + 3;
        do {
          puVar11[2] = 0x10;
          puVar11[1] = (uint)"gfx/bg_firepit01";
          *puVar11 = (uint)&local_410;
          local_3f4 = 0;
          local_3f0 = 0;
          local_3ec = 0;
                    /* try { // try from 001bbf90 to 001bc01a has its CatchHandler @ 001bcb19 */
          puVar11[-1] = 0x1bbf95;
          local_414 = &DAT_0034a944;
          local_410 = &DAT_0034a944;
          local_40c = &DAT_0034a944;
          FUN_002a4470();
          puVar11[2] = (uint)&local_458;
          puVar11[1] = (uint)&DAT_002ba902;
          *puVar11 = local_490;
          local_408 = (undefined1 *)0x42700000;
          local_404 = (undefined1 *)0x42a00000;
          local_400 = (undefined1 *)0x42be0000;
          local_3fc = (undefined1 *)0x0;
          local_3f8 = (undefined1 *)0x0;
          local_458 = 0;
          puVar11[-1] = 0x1bbff3;
          TiXmlElement::Attribute((TiXmlElement *)*puVar11,(char *)puVar11[1],(int *)puVar11[2]);
          uVar10 = local_458;
          puVar11[2] = (uint)&local_2e0;
          puVar11[1] = (uint)&DAT_002ba850;
          *puVar11 = (uint)&local_478;
          puVar11[-1] = 0x1bc01b;
          FUN_002a5b70();
          puVar11[1] = (uint)&DAT_002babd7;
          *puVar11 = local_490;
                    /* try { // try from 001bc034 to 001bc05c has its CatchHandler @ 001bcc2c */
          puVar11[-1] = 0x1bc039;
          uVar9 = TiXmlElement::Attribute((TiXmlElement *)*puVar11,(char *)puVar11[1]);
          if (uVar9 == 0) {
            puVar11[2] = (uint)local_483;
            puVar11[1] = (uint)&DAT_002ba850;
            *puVar11 = (uint)&local_474;
                    /* try { // try from 001bc74d to 001bc751 has its CatchHandler @ 001bcc2c */
            puVar11[-1] = 0x1bc752;
            FUN_002a5b70();
          }
          else {
            puVar11[1] = uVar9;
            puVar11[2] = (uint)&local_484;
            *puVar11 = (uint)&local_474;
            puVar11[-1] = 0x1bc05d;
            FUN_002a5b70();
          }
          puVar11[1] = (uint)&local_474;
          *puVar11 = (uint)&local_454;
          local_454 = &DAT_0034a944;
                    /* try { // try from 001bc085 to 001bc0b7 has its CatchHandler @ 001bcc33 */
          puVar11[-1] = 0x1bc08a;
          local_444 = local_454;
          FUN_002a5160();
          local_44c = local_494;
          *puVar11 = (uint)&local_444;
          puVar11[1] = (uint)&local_478;
          local_450 = uVar10;
          local_448 = 0;
          puVar11[-1] = 0x1bc0b8;
          FUN_002a5160();
          puVar11[1] = (uint)&local_2e0;
          *puVar11 = local_474 + -0xc;
          puVar11[-1] = 0x1bc0d3;
          FUN_002a3b60();
          uVar9 = *(uint *)(param_2 + 4);
          if (uVar9 == *(uint *)(param_2 + 8)) {
            puVar11[1] = uVar9;
            puVar11[2] = (uint)&local_454;
            *puVar11 = (uint)param_2;
                    /* try { // try from 001bc7ef to 001bc7f3 has its CatchHandler @ 001bca14 */
            puVar11[-1] = 0x1bc7f4;
            std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>
            ::_M_insert_aux();
          }
          else {
            if (uVar9 == 0) {
              iVar3 = 0;
            }
            else {
              *puVar11 = uVar9;
              puVar11[1] = (uint)&local_454;
                    /* try { // try from 001bc0fa to 001bc0fe has its CatchHandler @ 001bca14 */
              puVar11[-1] = 0x1bc0ff;
              FUN_002a50f0();
              *(uint *)(uVar9 + 4) = local_450;
              *(int *)(uVar9 + 8) = local_44c;
              *(undefined4 *)(uVar9 + 0xc) = local_448;
              puVar11[1] = (uint)&local_444;
              *puVar11 = uVar9 + 0x10;
                    /* try { // try from 001bc12a to 001bc12e has its CatchHandler @ 001bcba7 */
              puVar11[-1] = 0x1bc12f;
              FUN_002a50f0();
              iVar3 = *(int *)(param_2 + 4);
            }
            *(int *)(param_2 + 4) = iVar3 + 0x14;
          }
          puVar11[2] = uVar10;
          puVar11[1] = (uint)"potd_%i.svg";
          *puVar11 = (uint)local_220;
          puVar11[-1] = 0x1bc160;
          sprintf((char *)*puVar11,(char *)puVar11[1]);
                    /* try { // try from 001bc160 to 001bc19f has its CatchHandler @ 001bca14 */
          puVar11[-1] = 0x1bc165;
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar11[-1] = 0x1bc173;
          iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar11[-1] = 0x1bc17b;
          iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar11[2] = (uint)&local_3a0;
          puVar11[1] = (uint)local_220;
          *puVar11 = (uint)&local_470;
          puVar11[-1] = 0x1bc1a0;
          FUN_002a5b70();
          puVar11[3] = iVar4 + 8;
          puVar11[2] = iVar5 + 4;
          puVar11[4] = iVar3 + 0xc;
          *puVar11 = (uint)&local_46c;
          puVar11[1] = (uint)&local_470;
                    /* try { // try from 001bc1c5 to 001bc1c9 has its CatchHandler @ 001bcbc7 */
          puVar11[-1] = 0x1bc1ca;
          sys::File::CreatePathFromFilename
                    ((File *)*puVar11,(string *)puVar11[1],(string *)puVar11[2],(string *)puVar11[3]
                     ,(string *)puVar11[4]);
          puVar11[1] = (uint)&local_46c;
          *puVar11 = (uint)&local_414;
                    /* try { // try from 001bc1e0 to 001bc1e4 has its CatchHandler @ 001bcbe9 */
          puVar11[-1] = 0x1bc1e5;
          FUN_002a5160();
          puVar11[1] = (uint)&local_2e0;
          *puVar11 = local_46c + -0xc;
          puVar11[-1] = 0x1bc200;
          FUN_002a3b60();
          puVar11[1] = (uint)&local_2e0;
          *puVar11 = local_470 + -0xc;
          puVar11[-1] = 0x1bc215;
          FUN_002a3b60();
                    /* try { // try from 001bc215 to 001bc262 has its CatchHandler @ 001bca14 */
          puVar11[-1] = 0x1bc21a;
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          ppuVar13 = (undefined1 **)(local_494 * 0x2c + *(int *)(iVar3 + 0x98));
          puVar11[1] = (uint)&local_414;
          *puVar11 = (uint)ppuVar13;
          puVar11[-1] = 0x1bc239;
          FUN_002a5160();
          puVar11[1] = (uint)&local_410;
          *puVar11 = (uint)(ppuVar13 + 1);
          puVar11[-1] = 0x1bc24e;
          FUN_002a5160();
          puVar11[1] = (uint)&local_40c;
          *puVar11 = (uint)(ppuVar13 + 2);
          puVar11[-1] = 0x1bc263;
          FUN_002a5160();
          uVar10 = local_3f4;
          ppuVar13[3] = local_408;
          ppuVar13[4] = local_404;
          ppuVar13[5] = local_400;
          ppuVar13[7] = local_3f8;
          ppuVar13[6] = local_3fc;
          if (ppuVar13 != &local_414) {
            puVar6 = ppuVar13[8];
            uVar9 = (int)(local_3f0 - local_3f4) >> 2;
            if ((uint)((int)ppuVar13[10] - (int)puVar6 >> 2) < uVar9) {
              if (uVar9 == 0) {
                local_4a0 = 0;
                puVar6 = (undefined1 *)0x0;
              }
              else {
                if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bca0f to 001bca13 has its CatchHandler @ 001bca14 */
                  puVar11[-1] = (uint)&LAB_001bca14;
                  FUN_002a18f0();
                }
                local_4a0 = uVar9 * 4;
                *puVar11 = local_4a0;
                    /* try { // try from 001bc664 to 001bc668 has its CatchHandler @ 001bca14 */
                puVar11[-1] = 0x1bc669;
                puVar6 = operator_new(*puVar11);
              }
              if (uVar9 != 0) {
                *puVar11 = (uint)puVar6;
                puVar11[1] = uVar10;
                puVar11[2] = local_4a0;
                puVar11[-1] = 0x1bc691;
                memmove((void *)*puVar11,(void *)puVar11[1],puVar11[2]);
              }
              if (ppuVar13[8] != (undefined1 *)0x0) {
                *puVar11 = (uint)ppuVar13[8];
                puVar11[-1] = 0x1bc6ac;
                operator_delete((void *)*puVar11);
              }
              ppuVar13[8] = puVar6;
              puVar6 = puVar6 + local_4a0;
              ppuVar13[10] = puVar6;
            }
            else {
              local_49c = ppuVar13[9];
              uVar10 = (int)local_49c - (int)puVar6 >> 2;
              if (uVar10 < uVar9) {
                local_4a4 = local_3f4 + uVar10 * 4;
                if (uVar10 != 0) {
                  puVar11[2] = uVar10 << 2;
                  *puVar11 = (uint)puVar6;
                  puVar11[1] = local_3f4;
                  puVar11[-1] = 0x1bc6e9;
                  memmove((void *)*puVar11,(void *)puVar11[1],puVar11[2]);
                  local_49c = ppuVar13[9];
                  puVar6 = ppuVar13[8];
                  local_4a4 = ((int)local_49c - (int)puVar6 & 0xfffffffcU) + local_3f4;
                }
                iVar3 = (int)(local_3f0 - local_4a4) >> 2;
                if (iVar3 != 0) {
                  puVar11[1] = local_4a4;
                  *puVar11 = (uint)local_49c;
                  puVar11[2] = iVar3 << 2;
                  puVar11[-1] = 0x1bc349;
                  memmove((void *)*puVar11,(void *)puVar11[1],puVar11[2]);
                  puVar6 = ppuVar13[8];
                }
                puVar6 = puVar6 + uVar9 * 4;
              }
              else if (uVar9 != 0) {
                *puVar11 = (uint)puVar6;
                puVar11[1] = local_3f4;
                puVar11[2] = uVar9 * 4;
                puVar11[-1] = 0x1bb795;
                memmove((void *)*puVar11,(void *)puVar11[1],puVar11[2]);
                puVar6 = ppuVar13[8] + uVar9 * 4;
              }
            }
            ppuVar13[9] = puVar6;
          }
          *puVar11 = (uint)local_36c;
          puVar11[-1] = 0x1bb7b7;
          FUN_0026b790();
          local_2fc = 0;
          local_2f8 = 0;
          local_2f4 = 0;
          local_2f0 = 0;
          local_2ec = 0;
          local_2e8 = 0;
          local_2e4 = 0;
          puVar11[1] = 0;
          local_36c[0] = &PTR_LAB_00341a80;
          local_39c = 0;
          *puVar11 = (uint)local_36c;
                    /* try { // try from 001bb845 to 001bb849 has its CatchHandler @ 001bcc08 */
          puVar11[-1] = 0x1bb84a;
          local_3a0 = &PTR_LAB_00341a6c;
          FUN_00269bd0();
          local_36c[0] = &PTR_LAB_00341a40;
          puVar11[1] = 0;
          *puVar11 = (uint)local_36c;
                    /* try { // try from 001bb87d to 001bb881 has its CatchHandler @ 001bcc85 */
          puVar11[-1] = 0x1bb882;
          local_398 = &PTR_LAB_00341a2c;
          FUN_00269bd0();
          local_390 = 0;
          local_38c = 0;
          local_36c[0] = &PTR_LAB_00341b54;
          local_3a0 = &PTR_FUN_00341b2c;
          local_398 = &PTR_LAB_00341b40;
          *puVar11 = (uint)local_378;
          local_388 = 0;
          local_394 = &PTR_LAB_00340ec8;
          local_384 = 0;
          local_380 = 0;
          local_37c = 0;
          puVar11[-1] = 0x1bb91e;
          FUN_00284b10();
          puVar11[1] = (uint)&local_394;
          local_374 = 0x18;
          local_394 = &PTR_FUN_003418e8;
          *puVar11 = (uint)local_36c;
          local_370 = &DAT_0034a924;
                    /* try { // try from 001bb959 to 001bb95d has its CatchHandler @ 001bccac */
          puVar11[-1] = 0x1bb95e;
          FUN_00269bd0();
          *puVar11 = (uint)local_2ac;
          puVar11[-1] = 0x1bb978;
          FUN_0026b790();
          local_23c = 0;
          local_238 = 0;
          local_234 = 0;
          local_230 = 0;
          local_22c = 0;
          local_228 = 0;
          local_224 = 0;
          puVar11[1] = 0;
          local_2ac[0] = &PTR_LAB_00341a80;
          local_2dc = 0;
          *puVar11 = (uint)local_2ac;
                    /* try { // try from 001bb9fe to 001bba02 has its CatchHandler @ 001bccdc */
          puVar11[-1] = 0x1bba03;
          local_2e0 = &PTR_LAB_00341a6c;
          FUN_00269bd0();
          local_2ac[0] = &PTR_LAB_00341a40;
          puVar11[1] = 0;
          *puVar11 = (uint)local_2ac;
                    /* try { // try from 001bba27 to 001bba2b has its CatchHandler @ 001bcce3 */
          puVar11[-1] = 0x1bba2c;
          local_2d8 = &PTR_LAB_00341a2c;
          FUN_00269bd0();
          local_2e0 = &PTR_FUN_00341b2c;
          local_2ac[0] = &PTR_LAB_00341b54;
          local_2d8 = &PTR_LAB_00341b40;
          *puVar11 = (uint)local_2b8;
          local_2d4 = &PTR_LAB_00340ec8;
          local_2d0 = 0;
          local_2cc = 0;
          local_2c8 = 0;
          local_2c4 = 0;
          local_2c0 = 0;
          local_2bc = 0;
          puVar11[-1] = 0x1bbabc;
          FUN_00284b10();
          puVar11[1] = (uint)&local_2d4;
          *puVar11 = (uint)local_2ac;
          local_2d4 = &PTR_FUN_003418e8;
          local_2b0 = &DAT_0034a924;
          local_2b4 = 0x18;
                    /* try { // try from 001bbaf7 to 001bbafb has its CatchHandler @ 001bcb25 */
          puVar11[-1] = 0x1bbafc;
          FUN_00269bd0();
          puVar11[1] = (uint)&DAT_002bbe30;
          *puVar11 = local_490;
                    /* try { // try from 001bbb0f to 001bbb37 has its CatchHandler @ 001bcb72 */
          puVar11[-1] = 0x1bbb14;
          uVar10 = TiXmlElement::Attribute((TiXmlElement *)*puVar11,(char *)puVar11[1]);
          if (uVar10 == 0) {
            puVar11[2] = (uint)&local_47f;
            puVar11[1] = (uint)&DAT_002ba850;
            *puVar11 = (uint)&local_468;
                    /* try { // try from 001bc79d to 001bc7a1 has its CatchHandler @ 001bcb72 */
            puVar11[-1] = 0x1bc7a2;
            FUN_002a5b70();
          }
          else {
            puVar11[1] = uVar10;
            puVar11[2] = (uint)&local_480;
            *puVar11 = (uint)&local_468;
            puVar11[-1] = 0x1bbb38;
            FUN_002a5b70();
          }
          puVar11[1] = (uint)"authorname";
          *puVar11 = local_490;
                    /* try { // try from 001bbb4b to 001bbb73 has its CatchHandler @ 001bcb79 */
          puVar11[-1] = 0x1bbb50;
          uVar10 = TiXmlElement::Attribute((TiXmlElement *)*puVar11,(char *)puVar11[1]);
          if (uVar10 == 0) {
            puVar11[2] = (uint)&local_47d;
            puVar11[1] = (uint)&DAT_002ba850;
            *puVar11 = (uint)&local_464;
                    /* try { // try from 001bc775 to 001bc779 has its CatchHandler @ 001bcb79 */
            puVar11[-1] = 0x1bc77a;
            FUN_002a5b70();
          }
          else {
            puVar11[1] = uVar10;
            puVar11[2] = (uint)&local_47e;
            *puVar11 = (uint)&local_464;
            puVar11[-1] = 0x1bbb74;
            FUN_002a5b70();
          }
          uVar10 = local_464;
          *puVar11 = (uint)&local_398;
          puVar11[1] = local_468;
                    /* try { // try from 001bbb8d to 001bbbc9 has its CatchHandler @ 001bcb85 */
          puVar11[-1] = 0x1bbb92;
          uVar7 = FUN_0029d0f0();
          *puVar11 = (uint)&DAT_002c5318;
          puVar11[-1] = 0x1bbba8;
          sVar8 = wcslen((wchar_t *)*puVar11);
          puVar11[2] = sVar8;
          *puVar11 = uVar7;
          puVar11[1] = (uint)&DAT_002c5318;
          puVar11[-1] = 0x1bbbbe;
          FUN_0029cc50();
          puVar11[1] = uVar10;
          *puVar11 = uVar7;
          puVar11[-1] = 0x1bbbca;
          FUN_0029d0f0();
          puVar11[1] = (uint)&local_458;
          *puVar11 = local_464 - 0xc;
          puVar11[-1] = 0x1bbbeb;
          FUN_002a3b60();
          *puVar11 = (uint)&local_460;
          puVar11[1] = (uint)&local_394;
                    /* try { // try from 001bbbf8 to 001bbbfc has its CatchHandler @ 001bcb79 */
          puVar11[-1] = 0x1bbbfd;
          FUN_002801b0();
                    /* try { // try from 001bbc00 to 001bbc28 has its CatchHandler @ 001bca8c */
          puVar11[-2] = 0x1bbc05;
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *puVar11 = (uint)&local_460;
          puVar11[-1] = *(int *)(iVar3 + 0x4c) + local_494 * 4;
          puVar11[-2] = 0x1bbc29;
          FUN_002a0c00();
          if ((undefined4 *)(local_460 + -0xc) != &DAT_0034a918) {
            LOCK();
            piVar1 = (int *)(local_460 + -4);
            iVar3 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              puVar11[-1] = (uint)(local_460 + -0xc);
              *puVar11 = (uint)&local_458;
              puVar11[-2] = 0x1bc91d;
              FUN_0029f610();
            }
          }
          puVar11[-1] = (uint)&local_2d8;
          *puVar11 = local_468;
                    /* try { // try from 001bbc51 to 001bbc6d has its CatchHandler @ 001bcb79 */
          puVar11[-2] = 0x1bbc56;
          FUN_0029d0f0();
          *puVar11 = (uint)&local_2d4;
          puVar11[-1] = (uint)&local_45c;
          puVar11[-2] = 0x1bbc6e;
          FUN_002801b0();
                    /* try { // try from 001bbc71 to 001bbc8a has its CatchHandler @ 001bcaf3 */
          puVar11[-3] = 0x1bbc76;
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar11[-1] = (uint)&local_45c;
          puVar11[-2] = local_494 * 4 + *(int *)(iVar3 + 0x58);
          puVar11[-3] = 0x1bbc8b;
          FUN_002a0c00();
          if ((undefined4 *)(local_45c + -0xc) != &DAT_0034a918) {
            LOCK();
            piVar1 = (int *)(local_45c + -4);
            iVar3 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              puVar11[-2] = (uint)(local_45c + -0xc);
              puVar11[-1] = (uint)&local_458;
              puVar11[-3] = 0x1bc8f4;
              FUN_0029f610();
            }
          }
          puVar12 = puVar11 + -2;
          if (local_494 == 6) {
            puVar11[-1] = (uint)&local_458;
            puVar11[-2] = local_468 - 0xc;
            puVar11[-3] = 0x1bc373;
            FUN_002a3b60();
            local_2e0 = &PTR_FUN_00341b2c;
            local_2ac[0] = &PTR_LAB_00341b54;
            local_2d8 = &PTR_LAB_00341b40;
            local_2d4 = &PTR_FUN_003418e8;
            if ((undefined4 *)(local_2b0 + -0xc) != &DAT_0034a918) {
              LOCK();
              piVar1 = (int *)(local_2b0 + -4);
              iVar3 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                puVar11[-1] = (uint)&local_458;
                puVar11[-2] = (uint)(local_2b0 + -0xc);
                puVar11[-3] = 0x1bc9e3;
                FUN_0029f610();
              }
            }
            puVar11[-2] = (uint)local_2b8;
            local_2d4 = &PTR_LAB_00340ec8;
            puVar11[-3] = 0x1bc3d5;
            FUN_002873f0();
            puVar11[-2] = (uint)local_2ac;
            local_2dc = 0;
            local_2ac[0] = &PTR_LAB_00340e68;
                    /* try { // try from 001bc451 to 001bc455 has its CatchHandler @ 001bcd2f */
            puVar11[-3] = 0x1bc456;
            local_2e0 = &PTR_LAB_00341a6c;
            local_2d8 = &PTR_LAB_00341a2c;
            FUN_0026bb40();
            local_3a0 = &PTR_FUN_00341b2c;
            local_36c[0] = &PTR_LAB_00341b54;
            local_398 = &PTR_LAB_00341b40;
            local_394 = &PTR_FUN_003418e8;
            if ((undefined4 *)(local_370 + -0xc) != &DAT_0034a918) {
              LOCK();
              piVar1 = (int *)(local_370 + -4);
              iVar3 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                puVar11[-2] = (uint)(local_370 + -0xc);
                puVar11[-1] = (uint)&local_458;
                puVar11[-3] = 0x1bca0a;
                FUN_0029f610();
              }
            }
            puVar11[-2] = (uint)local_378;
            local_394 = &PTR_LAB_00340ec8;
            puVar11[-3] = 0x1bc4b8;
            FUN_002873f0();
            local_36c[0] = &PTR_LAB_00340e68;
            puVar11[-2] = (uint)local_36c;
            local_39c = 0;
                    /* try { // try from 001bc51c to 001bc520 has its CatchHandler @ 001bca14 */
            puVar11[-3] = 0x1bc521;
            local_3a0 = &PTR_LAB_00341a6c;
            local_398 = &PTR_LAB_00341a2c;
            FUN_0026bb40();
            puVar11[-1] = (uint)&local_458;
            puVar11[-2] = (uint)(local_444 + -0xc);
            puVar11[-3] = 0x1bc53c;
            FUN_002a3b60();
            puVar11[-1] = (uint)&local_458;
            puVar11[-2] = (uint)(local_454 + -0xc);
            puVar11[-3] = 0x1bc551;
            FUN_002a3b60();
            puVar11[-1] = (uint)&local_458;
            puVar11[-2] = local_478 + -0xc;
            puVar11[-3] = 0x1bc566;
            FUN_002a3b60();
            if (local_3f4 != 0) {
              puVar11[-2] = local_3f4;
              puVar11[-3] = 0x1bc578;
              operator_delete((void *)puVar11[-2]);
            }
            puVar11[-1] = (uint)&local_458;
            puVar11[-2] = (uint)(local_40c + -0xc);
            puVar11[-3] = 0x1bc593;
            FUN_002a3b60();
            puVar11[-1] = (uint)&local_458;
            puVar11[-2] = (uint)(local_410 + -0xc);
            puVar11[-3] = 0x1bc5a8;
            FUN_002a3b60();
            puVar11[-1] = (uint)&local_458;
            puVar11[-2] = (uint)(local_414 + -0xc);
            puVar11[-3] = 0x1bc5bd;
            FUN_002a3b60();
            break;
          }
          puVar11[-1] = (uint)&local_458;
          local_494 = local_494 + 1;
          puVar11[-2] = local_468 - 0xc;
          puVar11[-3] = 0x1bbccf;
          FUN_002a3b60();
          local_2e0 = &PTR_FUN_00341b2c;
          local_2ac[0] = &PTR_LAB_00341b54;
          local_2d8 = &PTR_LAB_00341b40;
          local_2d4 = &PTR_FUN_003418e8;
          if ((undefined4 *)(local_2b0 + -0xc) != &DAT_0034a918) {
            LOCK();
            piVar1 = (int *)(local_2b0 + -4);
            iVar3 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              puVar11[-1] = (uint)&local_458;
              puVar11[-2] = (uint)(local_2b0 + -0xc);
              puVar11[-3] = 0x1bc96e;
              FUN_0029f610();
            }
          }
          puVar11[-2] = (uint)local_2b8;
          local_2d4 = &PTR_LAB_00340ec8;
          puVar11[-3] = 0x1bbd31;
          FUN_002873f0();
          puVar11[-2] = (uint)local_2ac;
          local_2dc = 0;
          local_2ac[0] = &PTR_LAB_00340e68;
                    /* try { // try from 001bbdad to 001bbdb1 has its CatchHandler @ 001bcd2f */
          puVar11[-3] = 0x1bbdb2;
          local_2e0 = &PTR_LAB_00341a6c;
          local_2d8 = &PTR_LAB_00341a2c;
          FUN_0026bb40();
          local_3a0 = &PTR_FUN_00341b2c;
          local_36c[0] = &PTR_LAB_00341b54;
          local_398 = &PTR_LAB_00341b40;
          local_394 = &PTR_FUN_003418e8;
          if ((undefined4 *)(local_370 + -0xc) != &DAT_0034a918) {
            LOCK();
            piVar1 = (int *)(local_370 + -4);
            iVar3 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              puVar11[-2] = (uint)(local_370 + -0xc);
              puVar11[-1] = (uint)&local_458;
              puVar11[-3] = 0x1bc946;
              FUN_0029f610();
            }
          }
          puVar11[-2] = (uint)local_378;
          local_394 = &PTR_LAB_00340ec8;
          puVar11[-3] = 0x1bbe14;
          FUN_002873f0();
          local_36c[0] = &PTR_LAB_00340e68;
          puVar11[-2] = (uint)local_36c;
          local_39c = 0;
                    /* try { // try from 001bbe78 to 001bbe7c has its CatchHandler @ 001bca14 */
          puVar11[-3] = 0x1bbe7d;
          local_3a0 = &PTR_LAB_00341a6c;
          local_398 = &PTR_LAB_00341a2c;
          FUN_0026bb40();
          puVar11[-1] = (uint)&local_458;
          puVar11[-2] = (uint)(local_444 + -0xc);
          puVar11[-3] = 0x1bbe98;
          FUN_002a3b60();
          puVar11[-1] = (uint)&local_458;
          puVar11[-2] = (uint)(local_454 + -0xc);
          puVar11[-3] = 0x1bbead;
          FUN_002a3b60();
          puVar11[-1] = (uint)&local_458;
          puVar11[-2] = local_478 + -0xc;
          puVar11[-3] = 0x1bbec2;
          FUN_002a3b60();
          if (local_3f4 != 0) {
            puVar11[-2] = local_3f4;
            puVar11[-3] = 0x1bbed4;
            operator_delete((void *)puVar11[-2]);
          }
          puVar11[-1] = (uint)&local_458;
          puVar11[-2] = (uint)(local_40c + -0xc);
          puVar11[-3] = 0x1bbeef;
          FUN_002a3b60();
          puVar11[-1] = (uint)&local_458;
          puVar11[-2] = (uint)(local_410 + -0xc);
          puVar11[-3] = 0x1bbf04;
          FUN_002a3b60();
          puVar11[-1] = (uint)&local_458;
          puVar11[-2] = (uint)(local_414 + -0xc);
          puVar11[-3] = 0x1bbf19;
          FUN_002a3b60();
          puVar11[-1] = (uint)"Level";
          puVar11[-2] = local_490;
                    /* try { // try from 001bbf2c to 001bbf30 has its CatchHandler @ 001bcb12 */
          puVar11[-3] = 0x1bbf31;
          local_490 = TiXmlNode::NextSiblingElement((TiXmlNode *)puVar11[-2],(char *)puVar11[-1]);
          puVar12 = puVar11 + -2;
          puVar11 = puVar11 + -2;
        } while (local_490 != 0);
      }
    }
    local_3e8[0] = &PTR__TiXmlDocument_0033cba8;
    if ((local_3b4 != &TiXmlString::nullrep_) && (local_3b4 != (undefined4 *)0x0)) {
      *puVar12 = (uint)local_3b4;
      puVar12[-1] = 0x1bc5e6;
      operator_delete__((void *)*puVar12);
    }
    *puVar12 = (uint)local_3e8;
                    /* try { // try from 001bc5ef to 001bc5f3 has its CatchHandler @ 001bcd0a */
    puVar12[-1] = 0x1bc5f4;
    TiXmlNode::~TiXmlNode((TiXmlNode *)*puVar12);
  }
  *puVar12 = (uint)local_440;
                    /* try { // try from 001bc5fd to 001bc601 has its CatchHandler @ 001bcd11 */
  puVar12[-1] = 0x1bc602;
  sys::File::~File((File *)*puVar12);
  puVar12[1] = (uint)&local_2e0;
  *puVar12 = (uint)(local_47c + -0xc);
  puVar12[-1] = 0x1bc61d;
  FUN_002a3b60();
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    puVar12[-1] = 0x1bc950;
    FUN_000953c0();
  }
  return cVar2;
}



/* 0x001acd40 FirebugStartup::gotMsgUpdate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FirebugStartup::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall FirebugStartup::gotMsgUpdate(FirebugStartup *this,MsgUpdate *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  FirebugStartup FVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  char cVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  MenuTextElement *this_00;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  size_t sVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  float fVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  undefined1 auStack_9f0 [128];
  int iStack_944;
  int iStack_940;
  uint local_93c;
  uint local_938;
  uint local_930;
  int iStack_928;
  int iStack_924;
  int iStack_920;
  int iStack_91c;
  uint uStack_918;
  undefined **ppuStack_914;
  undefined *puStack_910;
  undefined **ppuStack_90c;
  undefined **appuStack_908 [7];
  undefined1 auStack_8ec [8];
  int iStack_8e4;
  undefined **appuStack_8e0 [34];
  undefined **local_858;
  undefined4 uStack_854;
  undefined **ppuStack_850;
  undefined **appuStack_84c [7];
  undefined1 auStack_830 [8];
  int iStack_828;
  undefined **appuStack_824 [34];
  undefined **local_79c;
  undefined **ppuStack_798;
  undefined **ppuStack_794;
  undefined **appuStack_790 [7];
  undefined1 auStack_774 [8];
  int iStack_76c;
  undefined **appuStack_768 [34];
  undefined **local_6e0;
  undefined **ppuStack_6dc;
  undefined **local_6d8;
  undefined **local_6d4 [7];
  undefined1 auStack_6b8 [8];
  int iStack_6b0;
  undefined **appuStack_6ac [35];
  undefined1 auStack_620 [512];
  undefined1 local_420 [516];
  int local_21c;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1bcd4b;
  local_20 = ___stack_chk_guard;
  if (((this[0x14] != (FirebugStartup)0x0) &&
      (cVar9 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c)
               )(), cVar9 != '\0')) &&
     (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1)) {
    FUN_002a5b70();
                    /* try { // try from 001bd2e5 to 001bd2e9 has its CatchHandler @ 001bfb15 */
    piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                               (*(EntityMenu **)
                                 (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc),
                                (string *)&local_6e0);
    FUN_002a3b60();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0xc))();
      (**(code **)(*piVar12 + 8))();
      this[0x14] = (FirebugStartup)0x0;
      for (uVar18 = 0; iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr(),
          uVar18 < (uint)((*(int *)(iVar13 + 0x9c) - *(int *)(iVar13 + 0x98) >> 2) * -0x45d1745d);
          uVar18 = uVar18 + 1) {
        SingletonStatic<PersistentData>::_GetHiddenPtr();
        FUN_002a4600();
      }
    }
  }
  puVar19 = (uint *)(auStack_9f0 + 0x84);
  if (this[0x15] != (FirebugStartup)0x0) {
    cVar9 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x44))()
    ;
    puVar19 = (uint *)(auStack_9f0 + 0x84);
    if (((cVar9 != '\0') &&
        (puVar19 = (uint *)(auStack_9f0 + 0x84),
        *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1)) &&
       (puVar19 = (uint *)(auStack_9f0 + 0x84), *(int *)(this + 0x60) == 0xd)) {
      FUN_002a5b70();
                    /* try { // try from 001bd40f to 001bd413 has its CatchHandler @ 001bf94d */
      piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                                 (*(EntityMenu **)
                                   (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc)
                                  ,(string *)&local_6e0);
      FUN_002a3b60();
      FUN_002a5b70();
                    /* try { // try from 001bd462 to 001bd466 has its CatchHandler @ 001bf948 */
      this_00 = (MenuTextElement *)
                sys::menu::EntityMenu::getElementByName
                          (*(EntityMenu **)
                            (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc),
                           (string *)&local_6e0);
      FUN_002a3b60();
      puVar19 = (uint *)(auStack_9f0 + 0x84);
      if ((this_00 != (MenuTextElement *)0x0) &&
         (puVar19 = (uint *)(auStack_9f0 + 0x84), piVar12 != (int *)0x0)) {
        SingletonStatic<PersistentData>::_GetHiddenPtr();
        SingletonStatic<PersistentData>::_GetHiddenPtr();
        FUN_00281d80();
                    /* try { // try from 001bd509 to 001bd57b has its CatchHandler @ 001bf930 */
        thunk_FUN_0029d2b0();
        wcslen(L"%");
        FUN_0029cc50();
        (**(code **)(*piVar12 + 8))();
        (**(code **)(*piVar12 + 0xc))();
        FUN_002801b0();
                    /* try { // try from 001bd592 to 001bd596 has its CatchHandler @ 001bf955 */
        sys::menu::MenuTextElement::writeText
                  ((MenuTextElement *)piVar12[0x2c],(wstring *)&local_79c);
        FUN_0029f640();
                    /* try { // try from 001bd5bd to 001bd5d5 has its CatchHandler @ 001bf930 */
        sys::menu::MenuTextElement::setRasterScale(this_00,0.5);
        iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        sys::menu::MenuTextElement::writeText(this_00,*(wstring **)(iVar13 + 0x4c));
        this[0x15] = (FirebugStartup)0x1;
        FUN_0027da90();
        puVar19 = (uint *)(auStack_9f0 + 0x80);
      }
    }
  }
  if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) == 1) {
    *puVar19 = (uint)local_420;
    puVar19[-1] = 0x1be5a5;
    UrlConnection::UrlConnection((UrlConnection *)*puVar19);
    uVar18 = *(uint *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x48);
    *puVar19 = (uint)local_420;
    puVar19[1] = uVar18;
                    /* try { // try from 001be5b7 to 001be5bb has its CatchHandler @ 001bf6d0 */
    puVar19[-1] = 0x1be5bc;
    cVar9 = UrlConnection::run((UrlConnection *)*puVar19,(char *)puVar19[1]);
    if (cVar9 == '\0') {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 3;
    }
    else {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 2;
      *puVar19 = (uint)local_420;
                    /* try { // try from 001bf4c5 to 001bf4e0 has its CatchHandler @ 001bf6d0 */
      puVar19[-1] = 0x1bf4ca;
      uVar18 = UrlConnection::data((UrlConnection *)*puVar19);
      puVar19[1] = uVar18;
      *puVar19 = Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c;
      puVar19[-1] = 0x1bf4e1;
      FUN_002a5160();
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 4;
    }
    puVar19[1] = (uint)&local_6e0;
    *puVar19 = local_21c + -0xc;
    puVar19[-1] = 0x1be5ee;
    FUN_002a3b60();
  }
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) != '\0') {
    puVar19[-1] = 0x1bd5fd;
    iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar13 + 200) == '\0') {
      puVar19[-1] = 0x1be702;
      iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if ((*(char *)(iVar13 + 0x29) == '\0') &&
         (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) {
        puVar19[-1] = 0x1be723;
        iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        *(undefined1 *)(iVar13 + 200) = 1;
        puVar19[-1] = 0x1be72f;
        iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        *(undefined1 *)(iVar13 + 0x29) = 1;
        *puVar19 = (uint)this;
        puVar19[-1] = 0x1be741;
        submitAchievements();
        goto LAB_001bcdab;
      }
    }
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) != '\0') {
      puVar19[-1] = 0x1bd621;
      iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(char *)(iVar13 + 200) == '\0') {
        puVar19[-1] = 0x1bd633;
        iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        *(undefined1 *)(iVar13 + 200) = 1;
      }
    }
  }
LAB_001bcdab:
  piVar12 = *(int **)(this + 0x24);
  iVar13 = *piVar12;
  puVar19[1] = *(uint *)(param_1 + 8);
  *puVar19 = (uint)piVar12;
  pcVar5 = *(code **)(iVar13 + 8);
  puVar19[-1] = 0x1bcdcd;
  (*pcVar5)();
  if (this[0x3c] == (FirebugStartup)0x0) {
    if (this[0x3d] != (FirebugStartup)0x0) {
      piVar12 = *(int **)(this + 0x24);
      this[0x3d] = (FirebugStartup)0x0;
      if (piVar12 != (int *)0x0) {
        iVar13 = *piVar12;
        *puVar19 = (uint)piVar12;
        pcVar5 = *(code **)(iVar13 + 4);
        puVar19[-1] = 0x1bcf2b;
        (*pcVar5)();
      }
      iVar13 = Singleton<Game>::_GetHiddenPtr()::_instance;
      *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) = 0;
      *(undefined1 *)(iVar13 + 0x31) = 1;
      *(undefined1 *)(iVar13 + 0x32) = 0;
      *puVar19 = 0xb4;
      puVar19[-1] = 0x1bcf4b;
      pvVar11 = operator_new(*puVar19);
      *puVar19 = (uint)pvVar11;
      puVar19[1] = (uint)(this + 0x50);
                    /* try { // try from 001bcf5f to 001bcf63 has its CatchHandler @ 001bfa69 */
      puVar19[-1] = 0x1bcf64;
      sys::menu::MenuContext::MenuContext((MenuContext *)*puVar19,(string *)puVar19[1]);
      *(void **)(this + 0x24) = pvVar11;
      *(void **)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) = pvVar11;
    }
  }
  else {
    piVar12 = *(int **)(this + 0x24);
    this[0x3c] = (FirebugStartup)0x0;
    if (piVar12 != (int *)0x0) {
      iVar13 = *piVar12;
      *puVar19 = (uint)piVar12;
      pcVar5 = *(code **)(iVar13 + 4);
      puVar19[-1] = 0x1bcdf0;
      (*pcVar5)();
    }
    iVar13 = Singleton<Game>::_GetHiddenPtr()::_instance;
    *(FirebugStartup *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) = this[0x40];
    *(undefined1 *)(iVar13 + 0x31) = 1;
    *(FirebugStartup *)(iVar13 + 0x32) = this[0x41];
    if (this[0x41] == (FirebugStartup)0x0) {
      iVar13 = *(int *)(this + 0x28);
      puVar19[-1] = 0x1bce28;
      iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar12 = (int *)(iVar10 + 0x98);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar12 = (int *)(iVar10 + 0x8c);
      }
      iVar10 = *piVar12;
      *puVar19 = 0x1f0;
      puVar19[-1] = 0x1bce4d;
      pvVar11 = operator_new(*puVar19);
      puVar19[5] = *(uint *)(this + 0x4c);
      FVar4 = this[0x3f];
      puVar19[3] = 0;
      puVar19[4] = (uint)(byte)FVar4;
      uVar18 = *(uint *)(this + 0x28);
      puVar19[1] = iVar13 * 0x2c + iVar10;
      *puVar19 = (uint)pvVar11;
      puVar19[2] = uVar18;
                    /* try { // try from 001bce7e to 001bce82 has its CatchHandler @ 001bfa55 */
      puVar19[-1] = 0x1bce83;
      game::LevelContext::LevelContext
                ((LevelContext *)*puVar19,(FirebugLevel *)puVar19[1],puVar19[2],SUB41(puVar19[3],0),
                 SUB41(puVar19[4],0),(float)puVar19[5]);
    }
    else {
      iVar13 = *(int *)(this + 0x28);
      puVar19[-1] = 0x1bd233;
      iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar10 = *(int *)(iVar10 + 0xa4);
      *puVar19 = 0x1f0;
      puVar19[-1] = 0x1bd248;
      pvVar11 = operator_new(*puVar19);
      puVar19[5] = *(uint *)(this + 0x4c);
      FVar4 = this[0x3f];
      puVar19[3] = 0;
      puVar19[4] = (uint)(byte)FVar4;
      uVar18 = *(uint *)(this + 0x28);
      puVar19[1] = iVar13 * 0x2c + iVar10;
      *puVar19 = (uint)pvVar11;
      puVar19[2] = uVar18;
                    /* try { // try from 001bd279 to 001bd27d has its CatchHandler @ 001bfa67 */
      puVar19[-1] = 0x1bd27e;
      game::LevelContext::LevelContext
                ((LevelContext *)*puVar19,(FirebugLevel *)puVar19[1],puVar19[2],SUB41(puVar19[3],0),
                 SUB41(puVar19[4],0),(float)puVar19[5]);
    }
    iVar13 = Singleton<Game>::_GetHiddenPtr()::_instance;
    *(void **)(this + 0x24) = pvVar11;
    this[0x3f] = (FirebugStartup)0x0;
    this[0x40] = (FirebugStartup)0x0;
    this[0x41] = (FirebugStartup)0x0;
    *(undefined4 *)(this + 0x4c) = 0;
    *(void **)(iVar13 + 4) = pvVar11;
  }
  fVar23 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(this + 0x44);
  *(float *)(this + 0x44) = fVar23 + fVar2;
  if (fVar23 + fVar2 <= 1.0) {
    *(float *)(this + 0x48) = *(float *)(this + 0x48) + 1.0;
  }
  else {
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x44) = 0;
  }
  switch(*(undefined4 *)(this + 0x60)) {
  case 1:
    puVar19[1] = (uint)&local_6e0;
    local_6e0 = (undefined **)0x0;
    *puVar19 = (uint)this;
    ppuStack_6dc = (undefined **)0x0;
    puVar19[2] = (uint)(this + 0x78);
    local_6d8 = (undefined **)0x0;
    puVar19[-1] = 0x1bde20;
    cVar9 = ParsePOTDFile((FirebugStartup *)*puVar19,(vector *)puVar19[1],(vector *)puVar19[2]);
    *(uint *)(this + 0x60) = 3 - (uint)(cVar9 == '\0');
    ppuVar8 = local_6e0;
    goto joined_r0x001be76d;
  case 2:
    *(undefined4 *)(this + 0x60) = 3;
    break;
  case 3:
    iVar13 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
    if (iVar13 == 0) {
      *puVar19 = (uint)&local_6e0;
      puVar19[-1] = 0x1bf51c;
      POTD_PlatformNameString();
      puVar19[1] = (uint)"%sgetlatestlevels.php?platform=%s";
      puVar19[3] = (uint)local_6e0;
      puVar19[2] = (uint)"http://www.bbbarcade.com/burntherope/potd/";
      *puVar19 = (uint)local_420;
      puVar19[-1] = 0x1bf54b;
      sprintf((char *)*puVar19,(char *)puVar19[1]);
      puVar19[1] = (uint)&local_79c;
      *puVar19 = (uint)(local_6e0 + -3);
      puVar19[-1] = 0x1bf566;
      FUN_002a3b60();
      puVar19[1] = (uint)local_420;
      *puVar19 = (uint)&local_6e0;
      puVar19[2] = (uint)&local_858;
      puVar19[-1] = 0x1bf57c;
      FUN_002a5b70();
      iVar13 = Singleton<Game>::_GetHiddenPtr()::_instance;
      puVar19[3] = 0;
      uVar18 = *(uint *)(*(int *)(iVar13 + 0x4c) + -0xc);
      puVar19[1] = 0;
      *puVar19 = iVar13 + 0x4c;
      puVar19[2] = uVar18;
      puVar19[-1] = 0x1bf5a9;
      FUN_002a3bd0();
      *(undefined4 *)(iVar13 + 0x44) = 1;
      puVar19[1] = (uint)&local_6e0;
      *puVar19 = iVar13 + 0x48;
      puVar19[-1] = 0x1bf5bf;
      FUN_002a5160();
      puVar19[1] = (uint)&local_79c;
      *puVar19 = (uint)(local_6e0 + -3);
      puVar19[-1] = 0x1bf5da;
      FUN_002a3b60();
      puVar19[2] = (uint)&local_858;
      *puVar19 = (uint)&local_6e0;
      puVar19[1] = (uint)"statusText";
      puVar19[-1] = 0x1bf5f6;
      FUN_002a5b70();
      puVar19[1] = (uint)&local_6e0;
      *puVar19 = *(undefined4 *)(this + 0x84);
      puVar19[-1] = 0x1bf60e;
      iVar13 = sys::menu::EntityMenu::getElementByName((EntityMenu *)*puVar19,(string *)puVar19[1]);
      puVar19[1] = (uint)&local_79c;
      *puVar19 = (uint)(local_6e0 + -3);
      puVar19[-1] = 0x1bf62b;
      FUN_002a3b60();
      puVar19[1] = (uint)"DOWNLOADING_PUZZLES";
      local_6e0 = (undefined **)&DAT_0034a924;
      *puVar19 = Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance;
      puVar19[-1] = 0x1bf654;
      uVar15 = sys::localization::LocalizationManager::getText
                         ((LocalizationManager *)*puVar19,(char *)puVar19[1]);
      puVar19[1] = (uint)&local_6e0;
      *puVar19 = uVar15;
      puVar19[-1] = 0x1bf660;
      GameUtils::utf8TOwstring((char *)*puVar19,(wstring *)puVar19[1]);
      if (iVar13 != 0) {
        *puVar19 = iVar13;
        puVar19[1] = (uint)&local_6e0;
        puVar19[-1] = (uint)&LAB_001bf676;
        sys::menu::MenuTextElement::writeText((MenuTextElement *)*puVar19,(wstring *)puVar19[1]);
      }
      puVar19[1] = (uint)&local_79c;
      *puVar19 = (uint)(local_6e0 + -3);
      puVar19[-1] = 0x1bf691;
      FUN_0029f640();
    }
    else if (iVar13 == 3) {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      *(undefined4 *)(this + 0x60) = 4;
    }
    else if (iVar13 == 4) {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      *(undefined4 *)(this + 0x60) = 5;
    }
    break;
  case 4:
    if ((*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 2) * -0x33333333 == 7)
    goto code_r0x001be746;
    puVar19[2] = (uint)&local_858;
    puVar19[1] = (uint)"statusText";
    *puVar19 = (uint)&local_6e0;
    puVar19[-1] = 0x1bdcd7;
    FUN_002a5b70();
    puVar19[1] = (uint)&local_6e0;
    *puVar19 = *(undefined4 *)(this + 0x84);
    puVar19[-1] = 0x1bdce9;
    iVar13 = sys::menu::EntityMenu::getElementByName((EntityMenu *)*puVar19,(string *)puVar19[1]);
    puVar19[1] = (uint)&local_79c;
    *puVar19 = (uint)(local_6e0 + -3);
    puVar19[-1] = 0x1bdd06;
    FUN_002a3b60();
    puVar19[1] = (uint)"NO_INTERNET";
    local_79c = (undefined **)&DAT_0034a924;
    *puVar19 = Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance;
    puVar19[-1] = 0x1bdd2f;
    uVar15 = sys::localization::LocalizationManager::getText
                       ((LocalizationManager *)*puVar19,(char *)puVar19[1]);
    *puVar19 = uVar15;
    puVar19[1] = (uint)&local_79c;
    puVar19[-1] = 0x1bdd41;
    GameUtils::utf8TOwstring((char *)*puVar19,(wstring *)puVar19[1]);
    if (iVar13 != 0) {
      *puVar19 = iVar13;
      puVar19[1] = (uint)&local_79c;
      puVar19[-1] = (uint)&LAB_001bdd57;
      sys::menu::MenuTextElement::writeText((MenuTextElement *)*puVar19,(wstring *)puVar19[1]);
    }
    puVar19[2] = (uint)&ppuStack_914;
    puVar19[1] = (uint)&DAT_002bb653;
    *puVar19 = (uint)&local_6e0;
    puVar19[-1] = 0x1bdd79;
    FUN_002a5b70();
    puVar19[1] = (uint)&local_6e0;
    *puVar19 = *(undefined4 *)(this + 0x84);
    puVar19[-1] = 0x1bdd97;
    piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                               ((EntityMenu *)*puVar19,(string *)puVar19[1]);
    puVar19[1] = (uint)&local_858;
    *puVar19 = (uint)(local_6e0 + -3);
    puVar19[-1] = 0x1bddb4;
    FUN_002a3b60();
    if (piVar12 != (int *)0x0) {
      iVar13 = *piVar12;
      puVar19[1] = 1;
      *puVar19 = (uint)piVar12;
      pcVar5 = *(code **)(iVar13 + 8);
      puVar19[-1] = 0x1bddcc;
      (*pcVar5)();
      iVar13 = *piVar12;
      puVar19[1] = 1;
      *puVar19 = (uint)piVar12;
      pcVar5 = *(code **)(iVar13 + 0xc);
      puVar19[-1] = 0x1bdddc;
      (*pcVar5)();
    }
    goto LAB_001bda75;
  case 5:
    puVar19[-1] = (uint)&UNK_001bd652;
    iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    puVar19[-1] = (uint)&UNK_001bd659;
    iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    puVar19[-1] = (uint)&UNK_001bd663;
    iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    puVar19[1] = (uint)"potd.xml";
    puVar19[2] = (uint)&ppuStack_914;
    *puVar19 = (uint)&local_6e0;
    puVar19[-1] = (uint)&UNK_001bd694;
    FUN_002a5b70();
    puVar19[4] = iVar13 + 0xc;
    puVar19[3] = iVar10 + 8;
    *puVar19 = (uint)&local_858;
    puVar19[2] = iVar14 + 4;
    puVar19[1] = (uint)&local_6e0;
    puVar19[-1] = 0x1bd6c1;
    sys::File::CreatePathFromFilename
              ((File *)*puVar19,(string *)puVar19[1],(string *)puVar19[2],(string *)puVar19[3],
               (string *)puVar19[4]);
    puVar19[1] = (uint)&local_79c;
    *puVar19 = (uint)(local_6e0 + -3);
    puVar19[-1] = 0x1bd6e5;
    FUN_002a3b60();
    puVar19[2] = 1;
    *puVar19 = (uint)&local_6e0;
    puVar19[1] = (uint)local_858;
    puVar19[-1] = 0x1bd6ff;
    sys::File::File((File *)*puVar19,(char *)puVar19[1],SUB41(puVar19[2],0));
    uVar18 = *(uint *)(*(uint *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c) - 0xc);
    puVar19[1] = *(uint *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c);
    *puVar19 = (uint)&local_6e0;
    puVar19[2] = uVar18;
    puVar19[-1] = 0x1bd723;
    sys::File::Write((File *)*puVar19,(uchar *)puVar19[1],puVar19[2]);
    puVar19[2] = (uint)&uStack_918;
    puVar19[1] = (uint)&DAT_002ba850;
    *puVar19 = (uint)&local_79c;
    puVar19[-1] = 0x1bd745;
    FUN_002a5b70();
    puVar19[1] = (uint)&local_79c;
    *puVar19 = Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c;
    puVar19[-1] = 0x1bd762;
    FUN_002a5160();
    puVar19[1] = (uint)&ppuStack_914;
    *puVar19 = (uint)(local_79c + -3);
    puVar19[-1] = 0x1bd77d;
    FUN_002a3b60();
    *(undefined4 *)(this + 0x60) = 6;
    *puVar19 = (uint)&local_6e0;
    puVar19[-1] = (uint)&LAB_001bd798;
    sys::File::~File((File *)*puVar19);
    goto LAB_001bd798;
  case 6:
    puVar19[1] = (uint)&local_858;
    local_858 = (undefined **)0x0;
    *puVar19 = (uint)this;
    uStack_854 = 0;
    puVar19[2] = (uint)(this + 0x6c);
    ppuStack_850 = (undefined **)0x0;
    puVar19[-1] = 0x1bd7f7;
    cVar9 = ParsePOTDFile((FirebugStartup *)*puVar19,(vector *)puVar19[1],(vector *)puVar19[2]);
    if (cVar9 == '\0') {
      *(undefined4 *)(this + 0x60) = 7;
      ppuVar8 = local_858;
    }
    else {
      local_79c = (undefined **)0x0;
      ppuStack_798 = (undefined **)0x0;
      ppuStack_794 = (undefined **)0x0;
      local_6e0 = (undefined **)0x0;
      ppuStack_6dc = (undefined **)0x0;
      local_6d8 = (undefined **)0x0;
      local_93c = 0;
      while( true ) {
        puVar19[-1] = 0x1bd855;
        iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if ((uint)(*(int *)(iVar13 + 0x44) - *(int *)(iVar13 + 0x40) >> 4) <= local_93c) break;
        iVar13 = *(int *)(this + 0x6c);
        if ((*(int *)(this + 0x70) - iVar13 >> 2) * -0x33333333 != 0) {
          uVar18 = 0;
          do {
            iVar13 = *(int *)(iVar13 + 4 + uVar18 * 0x14);
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
              *puVar19 = (uint)&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
              puVar19[-1] = 0x1bd905;
              iVar10 = __cxa_guard_acquire();
              if (iVar10 != 0) {
                *puVar19 = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                puVar19[-1] = 0x1bd917;
                PersistentData::PersistentData((PersistentData *)*puVar19);
                *puVar19 = (uint)&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                puVar19[-1] = 0x1bd925;
                __cxa_guard_release();
                puVar19[2] = (uint)&PTR_LOOP_00344000;
                puVar19[1] = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                *puVar19 = (uint)PersistentData::~PersistentData;
                puVar19[-1] = 0x1bd947;
                __cxa_atexit();
              }
            }
            if (iVar13 == *(int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance.
                                   _64_4_ + local_93c * 0x10)) {
              puVar19[-1] = 0x1be8f5;
              iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              puStack_910 = (undefined *)0x0;
              if (local_93c < (uint)(*(int *)(iVar13 + 0x44) - *(int *)(iVar13 + 0x40) >> 4)) {
                puStack_910 = *(undefined **)(*(int *)(iVar13 + 0x40) + 0xc + local_93c * 0x10);
              }
              ppuStack_914 = *(undefined ***)(*(int *)(this + 0x6c) + 4 + uVar18 * 0x14);
              if (ppuStack_6dc == local_6d8) {
                puVar19[1] = (uint)ppuStack_6dc;
                puVar19[2] = (uint)&ppuStack_914;
                *puVar19 = (uint)&local_6e0;
                puVar19[-1] = 0x1be97f;
                std::vector<std::pair<int,float>,std::allocator<std::pair<int,float>>>::
                _M_insert_aux();
              }
              else {
                if (ppuStack_6dc != (undefined **)0x0) {
                  *ppuStack_6dc = (undefined *)ppuStack_914;
                  ppuStack_6dc[1] = puStack_910;
                }
                ppuStack_6dc = ppuStack_6dc + 2;
              }
              goto LAB_001be8e2;
            }
            uVar18 = uVar18 + 1;
            iVar13 = *(int *)(this + 0x6c);
          } while (uVar18 < (uint)((*(int *)(this + 0x70) - iVar13 >> 2) * -0x33333333));
        }
        puVar19[-1] = 0x1be8ad;
        iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        ppuStack_914 = *(undefined ***)(local_93c * 0x10 + *(int *)(iVar13 + 0x40));
        if (ppuStack_798 == ppuStack_794) {
          puVar19[1] = (uint)ppuStack_798;
          puVar19[2] = (uint)&ppuStack_914;
          *puVar19 = (uint)&local_79c;
          puVar19[-1] = 0x1be9a0;
          std::vector<int,std::allocator<int>>::_M_insert_aux();
        }
        else {
          if (ppuStack_798 != (undefined **)0x0) {
            *ppuStack_798 = (undefined *)ppuStack_914;
          }
          ppuStack_798 = ppuStack_798 + 1;
        }
LAB_001be8e2:
        local_93c = local_93c + 1;
      }
      uVar18 = 0;
      while( true ) {
        puVar19[-1] = 0x1be9d1;
        iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if ((uint)(*(int *)(iVar13 + 0x44) - *(int *)(iVar13 + 0x40) >> 4) <= uVar18) break;
        puVar19[-1] = 0x1be9b5;
        uVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        puVar19[2] = 0;
        puVar19[1] = uVar18;
        *puVar19 = uVar15;
        puVar19[-1] = 0x1be9c9;
        PersistentData::setPOTDPercentage((PersistentData *)*puVar19,puVar19[1],(float)puVar19[2]);
        uVar18 = uVar18 + 1;
      }
      if ((uint)((int)ppuStack_6dc - (int)local_6e0) >> 3 == 0) {
        local_938 = *(uint *)(this + 0x6c);
        iStack_940 = ((int)(*(int *)(this + 0x70) - local_938) >> 2) * -0x33333333;
      }
      else {
        iStack_944 = *(int *)(this + 0x70);
        local_938 = *(uint *)(this + 0x6c);
        local_930 = 0;
        do {
          iStack_940 = ((int)(iStack_944 - local_938) >> 2) * -0x33333333;
          if (iStack_940 != 0) {
            puVar6 = local_6e0[local_930 * 2];
            if (*(undefined **)(local_938 + 4) == puVar6) {
              uVar18 = local_938;
            }
            else {
              iVar10 = 0;
              uVar24 = iStack_940 - 1U & 7;
              iVar13 = local_938 + 0x14;
              if (uVar24 != 0) {
                iVar10 = 1;
                iVar13 = local_938 + 0x28;
                uVar18 = local_938 + 0x14;
                if (*(undefined **)(local_938 + 0x18) == puVar6) goto LAB_001beb80;
                if (uVar24 != 1) {
                  iVar14 = iVar13;
                  if (uVar24 != 2) {
                    if (uVar24 != 3) {
                      if (uVar24 != 4) {
                        if (uVar24 != 5) {
                          if (uVar24 != 6) {
                            iVar14 = local_938 + 0x3c;
                            iVar10 = 2;
                            uVar18 = iVar13;
                            if (*(undefined **)(local_938 + 0x2c) == puVar6) goto LAB_001beb80;
                          }
                          iVar13 = iVar14 + 0x14;
                          iVar10 = iVar10 + 1;
                          uVar18 = iVar14;
                          if (*(undefined **)(iVar14 + 4) == puVar6) goto LAB_001beb80;
                        }
                        iVar14 = iVar13 + 0x14;
                        iVar10 = iVar10 + 1;
                        uVar18 = iVar13;
                        if (*(undefined **)(iVar13 + 4) == puVar6) goto LAB_001beb80;
                      }
                      iVar13 = iVar14 + 0x14;
                      iVar10 = iVar10 + 1;
                      uVar18 = iVar14;
                      if (*(undefined **)(iVar14 + 4) == puVar6) goto LAB_001beb80;
                    }
                    iVar14 = iVar13 + 0x14;
                    iVar10 = iVar10 + 1;
                    uVar18 = iVar13;
                    if (*(undefined **)(iVar13 + 4) == puVar6) goto LAB_001beb80;
                  }
                  iVar10 = iVar10 + 1;
                  iVar13 = iVar14 + 0x14;
                  uVar18 = iVar14;
                  if (*(undefined **)(iVar14 + 4) == puVar6) goto LAB_001beb80;
                }
              }
              do {
                if (iVar10 + 1 == iStack_940) goto LAB_001bebca;
                uVar18 = iVar13;
                if (*(undefined **)(iVar13 + 4) == puVar6) break;
                uVar18 = iVar13 + 0x14;
                if (*(undefined **)(iVar13 + 0x18) == puVar6) break;
                uVar18 = iVar13 + 0x28;
                if (*(undefined **)(iVar13 + 0x2c) == puVar6) break;
                uVar18 = iVar13 + 0x3c;
                if (*(undefined **)(iVar13 + 0x40) == puVar6) break;
                uVar18 = iVar13 + 0x50;
                if (*(undefined **)(iVar13 + 0x54) == puVar6) break;
                uVar18 = iVar13 + 100;
                if (*(undefined **)(iVar13 + 0x68) == puVar6) break;
                iVar14 = iVar13 + 0x8c;
                uVar18 = iVar13 + 0x78;
                if (*(undefined **)(iVar13 + 0x7c) == puVar6) break;
                iVar10 = iVar10 + 8;
                puVar1 = (undefined4 *)(iVar13 + 0x90);
                iVar13 = iVar13 + 0xa0;
                uVar18 = iVar14;
              } while ((undefined *)*puVar1 != puVar6);
            }
LAB_001beb80:
            uVar18 = *(uint *)(uVar18 + 8);
            puVar6 = (local_6e0 + local_930 * 2)[1];
            puVar19[-1] = 0x1beb91;
            uVar15 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            puVar19[2] = (uint)puVar6;
            puVar19[1] = uVar18;
            *puVar19 = uVar15;
            puVar19[-1] = 0x1beba1;
            PersistentData::setPOTDPercentage
                      ((PersistentData *)*puVar19,puVar19[1],(float)puVar19[2]);
            local_938 = *(uint *)(this + 0x6c);
            iStack_944 = *(int *)(this + 0x70);
            iStack_940 = ((int)(iStack_944 - local_938) >> 2) * -0x33333333;
          }
LAB_001bebca:
          local_930 = local_930 + 1;
        } while (local_930 < (uint)((int)ppuStack_6dc - (int)local_6e0 >> 3));
      }
      if (iStack_940 != 0) {
        uVar18 = 0;
        do {
          iVar25 = uVar18 * 0x14;
          uVar15 = *(undefined4 *)(local_938 + iVar25 + 4);
          iVar13 = *(int *)(local_938 + iVar25 + 8);
          puVar19[-1] = 0x1bec2f;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)(iVar13 * 0x10 + *(int *)(iVar10 + 0x40)) = uVar15;
          uVar15 = *(undefined4 *)(*(int *)(this + 0x6c) + iVar25 + 0xc);
          iVar13 = *(int *)(*(int *)(this + 0x6c) + iVar25 + 8);
          puVar19[-1] = 0x1bec65;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)(iVar13 * 0x10 + *(int *)(iVar10 + 0x40) + 4) = uVar15;
          iVar13 = *(int *)(this + 0x6c);
          iVar10 = *(int *)(iVar13 + iVar25 + 8);
          puVar19[-1] = 0x1bec96;
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[1] = iVar13 + iVar25 + 0x10;
          *puVar19 = iVar10 * 0x10 + *(int *)(iVar14 + 0x40) + 8;
          puVar19[-1] = 0x1becb1;
          FUN_002a5160();
          uVar18 = uVar18 + 1;
          local_938 = *(uint *)(this + 0x6c);
        } while (uVar18 < (uint)(((int)(*(int *)(this + 0x70) - local_938) >> 2) * -0x33333333));
      }
      local_930 = 0;
      if ((uint)((int)ppuStack_6dc - (int)local_6e0) >> 3 != 0) {
        do {
          uVar18 = *(uint *)(this + 0x70);
          iVar13 = *(int *)(this + 0x6c);
          iVar10 = ((int)(uVar18 - iVar13) >> 2) * -0x33333333;
          if (iVar10 != 0) {
            puVar6 = local_6e0[local_930 * 2];
            iVar14 = iVar13;
            if (*(undefined **)(iVar13 + 4) != puVar6) {
              iVar26 = 0;
              uVar24 = iVar10 - 1U & 7;
              iVar25 = iVar13 + 0x14;
              if (uVar24 != 0) {
                iVar25 = iVar13 + 0x28;
                iVar26 = 1;
                iVar14 = iVar13 + 0x14;
                if (puVar6 == *(undefined **)(iVar13 + 0x18)) goto LAB_001bee50;
                if (uVar24 != 1) {
                  iVar17 = iVar25;
                  if (uVar24 != 2) {
                    if (uVar24 != 3) {
                      if (uVar24 != 4) {
                        if (uVar24 != 5) {
                          if (uVar24 != 6) {
                            iVar17 = iVar13 + 0x3c;
                            iVar26 = 2;
                            iVar14 = iVar25;
                            if (puVar6 == *(undefined **)(iVar13 + 0x2c)) goto LAB_001bee50;
                          }
                          iVar25 = iVar17 + 0x14;
                          iVar26 = iVar26 + 1;
                          iVar14 = iVar17;
                          if (puVar6 == *(undefined **)(iVar17 + 4)) goto LAB_001bee50;
                        }
                        iVar17 = iVar25 + 0x14;
                        iVar26 = iVar26 + 1;
                        iVar14 = iVar25;
                        if (puVar6 == *(undefined **)(iVar25 + 4)) goto LAB_001bee50;
                      }
                      iVar25 = iVar17 + 0x14;
                      iVar26 = iVar26 + 1;
                      iVar14 = iVar17;
                      if (puVar6 == *(undefined **)(iVar17 + 4)) goto LAB_001bee50;
                    }
                    iVar17 = iVar25 + 0x14;
                    iVar26 = iVar26 + 1;
                    iVar14 = iVar25;
                    if (puVar6 == *(undefined **)(iVar25 + 4)) goto LAB_001bee50;
                  }
                  iVar26 = iVar26 + 1;
                  iVar25 = iVar17 + 0x14;
                  iVar14 = iVar17;
                  if (puVar6 == *(undefined **)(iVar17 + 4)) goto LAB_001bee50;
                }
              }
              do {
                if (iVar26 + 1 == iVar10) goto LAB_001bf0e9;
                iVar14 = iVar25;
                if (puVar6 == *(undefined **)(iVar25 + 4)) break;
                iVar14 = iVar25 + 0x14;
                if (puVar6 == *(undefined **)(iVar25 + 0x18)) break;
                iVar14 = iVar25 + 0x28;
                if (puVar6 == *(undefined **)(iVar25 + 0x2c)) break;
                iVar14 = iVar25 + 0x3c;
                if (puVar6 == *(undefined **)(iVar25 + 0x40)) break;
                iVar14 = iVar25 + 0x50;
                if (puVar6 == *(undefined **)(iVar25 + 0x54)) break;
                iVar14 = iVar25 + 100;
                if (puVar6 == *(undefined **)(iVar25 + 0x68)) break;
                iVar13 = iVar25 + 0x8c;
                iVar14 = iVar25 + 0x78;
                if (puVar6 == *(undefined **)(iVar25 + 0x7c)) break;
                iVar26 = iVar26 + 8;
                piVar12 = (int *)(iVar25 + 0x90);
                iVar25 = iVar25 + 0xa0;
                iVar14 = iVar13;
              } while (puVar6 != (undefined *)*piVar12);
            }
LAB_001bee50:
            uVar24 = iVar14 + 0x14;
            if ((uVar24 != uVar18) &&
               (iVar13 = ((int)(uVar18 - uVar24) >> 2) * -0x33333333, 0 < iVar13)) {
              puVar19[1] = uVar24;
              *puVar19 = iVar14;
              uVar3 = iVar13 - 1U & 3;
              puVar19[-1] = 0x1bee96;
              FUN_002a5160();
              *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(iVar14 + 0x18);
              *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar14 + 0x1c);
              *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x20);
              puVar19[1] = iVar14 + 0x24;
              *puVar19 = iVar14 + 0x10;
              puVar19[-1] = 0x1beeba;
              FUN_002a5160();
              uVar18 = iVar14 + 0x28;
              local_938 = iVar13 + -1;
              if (local_938 != 0) {
                if (uVar3 != 0) {
                  if (uVar3 != 1) {
                    if (uVar3 != 2) {
                      puVar19[1] = uVar18;
                      *puVar19 = uVar24;
                      puVar19[-1] = 0x1beef6;
                      FUN_002a5160();
                      *(undefined4 *)(iVar14 + 0x18) = *(undefined4 *)(iVar14 + 0x2c);
                      *(undefined4 *)(iVar14 + 0x1c) = *(undefined4 *)(iVar14 + 0x30);
                      *(undefined4 *)(iVar14 + 0x20) = *(undefined4 *)(iVar14 + 0x34);
                      puVar19[1] = iVar14 + 0x38;
                      *puVar19 = iVar14 + 0x24;
                      puVar19[-1] = 0x1bef1a;
                      FUN_002a5160();
                      uVar18 = iVar14 + 0x3c;
                      local_938 = iVar13 + -2;
                    }
                    puVar19[1] = uVar18;
                    *puVar19 = uVar18 - 0x14;
                    puVar19[-1] = 0x1bef33;
                    FUN_002a5160();
                    uVar15 = *(undefined4 *)(uVar18 + 8);
                    uVar7 = *(undefined4 *)(uVar18 + 0xc);
                    *(undefined4 *)(uVar18 - 0x10) = *(undefined4 *)(uVar18 + 4);
                    *(undefined4 *)(uVar18 - 0xc) = uVar15;
                    *(undefined4 *)(uVar18 - 8) = uVar7;
                    puVar19[1] = uVar18 + 0x10;
                    *puVar19 = uVar18 - 4;
                    puVar19[-1] = 0x1bef57;
                    FUN_002a5160();
                    uVar18 = uVar18 + 0x14;
                    local_938 = local_938 + -1;
                  }
                  puVar19[1] = uVar18;
                  *puVar19 = uVar18 - 0x14;
                  puVar19[-1] = 0x1bef70;
                  FUN_002a5160();
                  uVar15 = *(undefined4 *)(uVar18 + 8);
                  uVar7 = *(undefined4 *)(uVar18 + 0xc);
                  *(undefined4 *)(uVar18 - 0x10) = *(undefined4 *)(uVar18 + 4);
                  *(undefined4 *)(uVar18 - 0xc) = uVar15;
                  *(undefined4 *)(uVar18 - 8) = uVar7;
                  puVar19[1] = uVar18 + 0x10;
                  *puVar19 = uVar18 - 4;
                  puVar19[-1] = 0x1bef94;
                  FUN_002a5160();
                  uVar18 = uVar18 + 0x14;
                  local_938 = local_938 + -1;
                  if (local_938 == 0) goto LAB_001bf0aa;
                }
                do {
                  puVar19[1] = uVar18;
                  *puVar19 = uVar18 - 0x14;
                  puVar19[-1] = 0x1befb3;
                  FUN_002a5160();
                  uVar15 = *(undefined4 *)(uVar18 + 8);
                  uVar7 = *(undefined4 *)(uVar18 + 0xc);
                  *(undefined4 *)(uVar18 - 0x10) = *(undefined4 *)(uVar18 + 4);
                  *(undefined4 *)(uVar18 - 0xc) = uVar15;
                  *(undefined4 *)(uVar18 - 8) = uVar7;
                  puVar19[1] = uVar18 + 0x10;
                  *puVar19 = uVar18 - 4;
                  puVar19[-1] = 0x1befd7;
                  FUN_002a5160();
                  *puVar19 = uVar18;
                  puVar19[1] = uVar18 + 0x14;
                  puVar19[-1] = 0x1beffb;
                  FUN_002a5160();
                  *(undefined4 *)(uVar18 + 4) = *(undefined4 *)(uVar18 + 0x18);
                  *(undefined4 *)(uVar18 + 8) = *(undefined4 *)(uVar18 + 0x1c);
                  *(undefined4 *)(uVar18 + 0xc) = *(undefined4 *)(uVar18 + 0x20);
                  puVar19[1] = uVar18 + 0x24;
                  *puVar19 = uVar18 + 0x10;
                  puVar19[-1] = 0x1bf029;
                  FUN_002a5160();
                  *puVar19 = uVar18 + 0x14;
                  puVar19[1] = uVar18 + 0x28;
                  puVar19[-1] = 0x1bf038;
                  FUN_002a5160();
                  *(undefined4 *)(uVar18 + 0x18) = *(undefined4 *)(uVar18 + 0x2c);
                  *(undefined4 *)(uVar18 + 0x1c) = *(undefined4 *)(uVar18 + 0x30);
                  *(undefined4 *)(uVar18 + 0x20) = *(undefined4 *)(uVar18 + 0x34);
                  puVar19[1] = uVar18 + 0x38;
                  *puVar19 = uVar18 + 0x24;
                  puVar19[-1] = 0x1bf05c;
                  FUN_002a5160();
                  puVar19[1] = uVar18 + 0x3c;
                  *puVar19 = uVar18 + 0x28;
                  puVar19[-1] = 0x1bf06e;
                  FUN_002a5160();
                  *(undefined4 *)(uVar18 + 0x2c) = *(undefined4 *)(uVar18 + 0x40);
                  *(undefined4 *)(uVar18 + 0x30) = *(undefined4 *)(uVar18 + 0x44);
                  *(undefined4 *)(uVar18 + 0x34) = *(undefined4 *)(uVar18 + 0x48);
                  puVar19[1] = uVar18 + 0x4c;
                  *puVar19 = uVar18 + 0x38;
                  puVar19[-1] = 0x1bf092;
                  FUN_002a5160();
                  uVar18 = uVar18 + 0x50;
                  local_938 = local_938 + -4;
                } while (local_938 != 0);
              }
LAB_001bf0aa:
              uVar18 = *(uint *)(this + 0x70);
            }
            *(uint *)(this + 0x70) = uVar18 - 0x14;
            puVar19[1] = (uint)&ppuStack_914;
            *puVar19 = *(int *)(uVar18 - 4) + -0xc;
            puVar19[-1] = 0x1bf0d7;
            FUN_002a3b60();
            puVar19[1] = (uint)&ppuStack_914;
            *puVar19 = *(int *)(uVar18 - 0x14) + -0xc;
            puVar19[-1] = (uint)&LAB_001bf0e9;
            FUN_002a3b60();
          }
LAB_001bf0e9:
          local_930 = local_930 + 1;
        } while (local_930 < (uint)((int)ppuStack_6dc - (int)local_6e0 >> 3));
      }
      if ((uint)((int)ppuStack_798 - (int)local_79c) >> 2 != 0) {
        local_938 = 0;
        do {
          puVar6 = local_79c[local_938];
          puVar19[1] = (uint)"potd_%i.svg";
          *puVar19 = (uint)local_420;
          puVar19[2] = (uint)puVar6;
          puVar19[-1] = (uint)&LAB_001bf162;
          sprintf((char *)*puVar19,(char *)puVar19[1]);
          puVar19[-1] = 0x1bf167;
          iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[-1] = 0x1bf16f;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[-1] = 0x1bf17d;
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[1] = (uint)local_420;
          puVar19[2] = (uint)&uStack_918;
          *puVar19 = (uint)&iStack_91c;
          puVar19[-1] = 0x1bf1a2;
          FUN_002a5b70();
          puVar19[3] = iVar13 + 0xc;
          puVar19[1] = iVar14 + 4;
          *puVar19 = (uint)&iStack_91c;
          puVar19[2] = iVar10 + 8;
          puVar19[-1] = 0x1bf1c2;
          sys::File::DeleteFileAtPath
                    ((string *)*puVar19,(string *)puVar19[1],(string *)puVar19[2],
                     (string *)puVar19[3]);
          puVar19[1] = (uint)&ppuStack_914;
          uVar18 = 0;
          *puVar19 = iStack_91c + -0xc;
          puVar19[-1] = 0x1bf1df;
          FUN_002a3b60();
          while( true ) {
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
              *puVar19 = (uint)&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
              puVar19[-1] = 0x1bf23f;
              iVar13 = __cxa_guard_acquire();
              if (iVar13 != 0) {
                *puVar19 = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                puVar19[-1] = 0x1bf251;
                PersistentData::PersistentData((PersistentData *)*puVar19);
                *puVar19 = (uint)&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                puVar19[-1] = 0x1bf25f;
                __cxa_guard_release();
                puVar19[2] = (uint)&PTR_LOOP_00344000;
                puVar19[1] = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                *puVar19 = (uint)PersistentData::~PersistentData;
                puVar19[-1] = 0x1bf281;
                __cxa_atexit();
              }
            }
            if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._68_4_ -
                            SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_) >> 4
                      ) <= uVar18) goto LAB_001bf41c;
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
              *puVar19 = (uint)&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
              puVar19[-1] = 0x1bf290;
              iVar13 = __cxa_guard_acquire();
              if (iVar13 != 0) {
                *puVar19 = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                puVar19[-1] = 0x1bf2a8;
                PersistentData::PersistentData((PersistentData *)*puVar19);
                *puVar19 = (uint)&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                puVar19[-1] = 0x1bf2b6;
                __cxa_guard_release();
                puVar19[2] = (uint)&PTR_LOOP_00344000;
                puVar19[1] = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
                *puVar19 = (uint)PersistentData::~PersistentData;
                puVar19[-1] = 0x1bf2d8;
                __cxa_atexit();
              }
            }
            iVar13 = uVar18 * 0x10;
            if (local_79c[local_938] ==
                *(undefined **)
                 (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ + iVar13))
            break;
            uVar18 = uVar18 + 1;
          }
          puVar19[-1] = 0x1bf2e5;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (*(int *)(*(int *)(iVar10 + 0x40) + 4 + iVar13) != 0) {
            puVar19[-1] = 0x1bf2f9;
            iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            uVar18 = *(uint *)(*(int *)(iVar10 + 0x40) + 4 + iVar13);
            puVar19[1] = (uint)"advert_img_%i.png";
            *puVar19 = (uint)local_420;
            puVar19[2] = uVar18;
            puVar19[-1] = 0x1bf31c;
            sprintf((char *)*puVar19,(char *)puVar19[1]);
            puVar19[-1] = 0x1bf321;
            iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            puVar19[-1] = 0x1bf32f;
            iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            puVar19[-1] = 0x1bf33d;
            iVar25 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            puVar19[2] = (uint)&iStack_91c;
            puVar19[1] = (uint)local_420;
            *puVar19 = (uint)&uStack_918;
            puVar19[-1] = 0x1bf362;
            FUN_002a5b70();
            puVar19[1] = iVar25 + 4;
            puVar19[3] = iVar10 + 0xc;
            puVar19[2] = iVar14 + 8;
            *puVar19 = (uint)&uStack_918;
            puVar19[-1] = 0x1bf388;
            sys::File::DeleteFileAtPath
                      ((string *)*puVar19,(string *)puVar19[1],(string *)puVar19[2],
                       (string *)puVar19[3]);
            puVar19[1] = (uint)&ppuStack_914;
            *puVar19 = uStack_918 - 0xc;
            puVar19[-1] = (uint)&LAB_001bf3a3;
            FUN_002a3b60();
          }
          puVar19[-1] = 0x1bf3a8;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)(*(int *)(iVar10 + 0x40) + iVar13) = 0;
          puVar19[-1] = 0x1bf3b7;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)(*(int *)(iVar10 + 0x40) + 4 + iVar13) = 0;
          puVar19[2] = (uint)&iStack_91c;
          puVar19[1] = (uint)&DAT_002ba850;
          *puVar19 = (uint)&ppuStack_914;
          puVar19[-1] = (uint)&LAB_001bf3e4;
          FUN_002a5b70();
          puVar19[-1] = 0x1bf3e9;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[1] = (uint)&ppuStack_914;
          *puVar19 = iVar13 + *(int *)(iVar10 + 0x40) + 8;
          puVar19[-1] = 0x1bf401;
          FUN_002a5160();
          puVar19[1] = (uint)&uStack_918;
          *puVar19 = (uint)(ppuStack_914 + -3);
          puVar19[-1] = (uint)&LAB_001bf41c;
          FUN_002a3b60();
LAB_001bf41c:
          local_938 = local_938 + 1;
        } while (local_938 < (uint)((int)ppuStack_798 - (int)local_79c >> 2));
      }
      *(undefined4 *)(this + 0x60) = 8;
      if (local_6e0 != (undefined **)0x0) {
        *puVar19 = (uint)local_6e0;
        puVar19[-1] = (uint)&LAB_001bf45f;
        operator_delete((void *)*puVar19);
      }
      ppuVar8 = local_858;
      if (local_79c != (undefined **)0x0) {
        *puVar19 = (uint)local_79c;
        puVar19[-1] = 0x1bf475;
        operator_delete((void *)*puVar19);
        ppuVar8 = local_858;
      }
    }
joined_r0x001be76d:
    if (ppuVar8 != (undefined **)0x0) {
      *puVar19 = (uint)ppuVar8;
      puVar19[-1] = 0x1bde40;
      operator_delete((void *)*puVar19);
    }
    break;
  case 7:
  case 9:
    puVar19[1] = (uint)"statusText";
    *puVar19 = (uint)&local_6e0;
    puVar19[2] = (uint)&local_858;
    puVar19[-1] = 0x1bd96e;
    FUN_002a5b70();
    puVar19[1] = (uint)&local_6e0;
    *puVar19 = *(undefined4 *)(this + 0x84);
    puVar19[-1] = 0x1bd986;
    iVar13 = sys::menu::EntityMenu::getElementByName((EntityMenu *)*puVar19,(string *)puVar19[1]);
    puVar19[1] = (uint)&local_79c;
    *puVar19 = (uint)(local_6e0 + -3);
    puVar19[-1] = 0x1bd9a3;
    FUN_002a3b60();
    puVar19[1] = (uint)"NO_INTERNET";
    local_79c = (undefined **)&DAT_0034a924;
    *puVar19 = Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance;
    puVar19[-1] = 0x1bd9cc;
    uVar15 = sys::localization::LocalizationManager::getText
                       ((LocalizationManager *)*puVar19,(char *)puVar19[1]);
    *puVar19 = uVar15;
    puVar19[1] = (uint)&local_79c;
    puVar19[-1] = 0x1bd9de;
    GameUtils::utf8TOwstring((char *)*puVar19,(wstring *)puVar19[1]);
    if (iVar13 != 0) {
      *puVar19 = iVar13;
      puVar19[1] = (uint)&local_79c;
      puVar19[-1] = (uint)&LAB_001bd9f4;
      sys::menu::MenuTextElement::writeText((MenuTextElement *)*puVar19,(wstring *)puVar19[1]);
    }
    puVar19[2] = (uint)&ppuStack_914;
    puVar19[1] = (uint)&DAT_002bb653;
    *puVar19 = (uint)&local_6e0;
    puVar19[-1] = 0x1bda16;
    FUN_002a5b70();
    puVar19[1] = (uint)&local_6e0;
    *puVar19 = *(undefined4 *)(this + 0x84);
    puVar19[-1] = 0x1bda34;
    piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                               ((EntityMenu *)*puVar19,(string *)puVar19[1]);
    puVar19[1] = (uint)&local_858;
    *puVar19 = (uint)(local_6e0 + -3);
    puVar19[-1] = 0x1bda51;
    FUN_002a3b60();
    if (piVar12 != (int *)0x0) {
      iVar13 = *piVar12;
      puVar19[1] = 1;
      *puVar19 = (uint)piVar12;
      pcVar5 = *(code **)(iVar13 + 8);
      puVar19[-1] = 0x1bda65;
      (*pcVar5)();
      iVar13 = *piVar12;
      puVar19[1] = 1;
      *puVar19 = (uint)piVar12;
      pcVar5 = *(code **)(iVar13 + 0xc);
      puVar19[-1] = (uint)&LAB_001bda75;
      (*pcVar5)();
    }
LAB_001bda75:
    *(undefined4 *)(this + 0x60) = 0;
    puVar19[1] = (uint)&local_6e0;
    *puVar19 = (uint)(local_79c + -3);
    puVar19[-1] = 0x1bda9d;
    FUN_0029f640();
    break;
  case 8:
    iVar13 = *(int *)(this + 0x70);
    if ((iVar13 - *(int *)(this + 0x6c) >> 2) * -0x33333333 != 0) {
      iVar10 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
      if (iVar10 == 0) {
        *puVar19 = (uint)&local_6e0;
        puVar19[-1] = (uint)&UNK_001be786;
        POTD_PlatformNameString();
        ppuVar8 = local_6e0;
        uVar18 = *(uint *)(*(int *)(this + 0x70) + -0x10);
        puVar19[2] = (uint)&uStack_918;
        puVar19[1] = (uint)"http://www.bbbarcade.com/burntherope/potd/";
        *puVar19 = (uint)&local_858;
        puVar19[-1] = 0x1be7bd;
        FUN_002a5b70();
        puVar19[2] = (uint)&UNK_002bbe83;
        *puVar19 = (uint)&local_79c;
        puVar19[1] = (uint)&local_858;
        puVar19[-1] = 0x1be7df;
        std::operator+((string *)*puVar19,(char *)puVar19[1]);
        puVar19[4] = (uint)ppuVar8;
        puVar19[3] = uVar18;
        puVar19[1] = (uint)"%s%i&platform=%s";
        puVar19[2] = (uint)local_79c;
        *puVar19 = (uint)local_420;
        puVar19[-1] = 0x1be812;
        sprintf((char *)*puVar19,(char *)puVar19[1]);
        puVar19[1] = (uint)&ppuStack_914;
        *puVar19 = (uint)(local_79c + -3);
        puVar19[-1] = 0x1be82d;
        FUN_002a3b60();
        puVar19[1] = (uint)&local_79c;
        *puVar19 = (uint)(local_858 + -3);
        puVar19[-1] = 0x1be842;
        FUN_002a3b60();
        puVar19[1] = (uint)&local_79c;
        *puVar19 = (uint)(local_6e0 + -3);
        puVar19[-1] = 0x1be857;
        FUN_002a3b60();
        puVar19[1] = (uint)local_420;
        puVar19[2] = (uint)&local_858;
        *puVar19 = (uint)&local_6e0;
        puVar19[-1] = 0x1be873;
        FUN_002a5b70();
        puVar19[1] = (uint)&local_6e0;
        *puVar19 = Singleton<Game>::_GetHiddenPtr()::_instance;
        puVar19[-1] = 0x1be887;
        Game::downloadFile((Game *)*puVar19,(string *)puVar19[1]);
        puVar19[1] = (uint)&local_79c;
        *puVar19 = (uint)(local_6e0 + -3);
        puVar19[-1] = 0x1be89c;
        FUN_002a3b60();
        break;
      }
      if (iVar10 != 3) {
        if (iVar10 == 4) {
          *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
          uVar18 = *(uint *)(iVar13 + -0x10);
          puVar19[1] = (uint)"potd_%i.svg";
          *puVar19 = (uint)auStack_620;
          puVar19[2] = uVar18;
          puVar19[-1] = (uint)&LAB_001bcfe3;
          sprintf((char *)*puVar19,(char *)puVar19[1]);
          puVar19[-1] = 0x1bcfe8;
          iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[-1] = 0x1bcff3;
          iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[-1] = 0x1bcffa;
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          puVar19[1] = (uint)auStack_620;
          *puVar19 = (uint)&local_6e0;
          puVar19[2] = (uint)&local_858;
          puVar19[-1] = 0x1bd025;
          FUN_002a5b70();
          puVar19[3] = iVar10 + 8;
          puVar19[4] = iVar13 + 0xc;
          *puVar19 = (uint)&uStack_918;
          puVar19[1] = (uint)&local_6e0;
          puVar19[2] = iVar14 + 4;
          puVar19[-1] = 0x1bd05b;
          sys::File::CreatePathFromFilename
                    ((File *)*puVar19,(string *)puVar19[1],(string *)puVar19[2],(string *)puVar19[3]
                     ,(string *)puVar19[4]);
          puVar19[1] = (uint)&local_79c;
          *puVar19 = (uint)(local_6e0 + -3);
          puVar19[-1] = 0x1bd07f;
          FUN_002a3b60();
          puVar19[2] = 1;
          *puVar19 = (uint)&local_6e0;
          puVar19[1] = uStack_918;
          puVar19[-1] = 0x1bd099;
          sys::File::File((File *)*puVar19,(char *)puVar19[1],SUB41(puVar19[2],0));
          uVar18 = *(uint *)(*(uint *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c) - 0xc);
          puVar19[1] = *(uint *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c);
          *puVar19 = (uint)&local_6e0;
          puVar19[2] = uVar18;
          puVar19[-1] = 0x1bd0bd;
          sys::File::Write((File *)*puVar19,(uchar *)puVar19[1],puVar19[2]);
          puVar19[2] = (uint)&local_858;
          puVar19[1] = (uint)&DAT_002ba850;
          *puVar19 = (uint)&ppuStack_914;
          puVar19[-1] = 0x1bd0df;
          FUN_002a5b70();
          puVar19[1] = (uint)&ppuStack_914;
          *puVar19 = Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c;
          puVar19[-1] = 0x1bd0fc;
          FUN_002a5160();
          puVar19[1] = (uint)&local_79c;
          *puVar19 = (uint)(ppuStack_914 + -3);
          puVar19[-1] = 0x1bd117;
          FUN_002a3b60();
          if (*(int *)(*(int *)(this + 0x70) + -8) == 0) {
            iVar13 = *(int *)(this + 0x70) + -0x14;
            *(int *)(this + 0x70) = iVar13;
            *puVar19 = iVar13;
            puVar19[-1] = 0x1bf6cb;
            POTD_FileInfo::~POTD_FileInfo((POTD_FileInfo *)*puVar19);
          }
          else {
            *(undefined4 *)(this + 0x60) = 10;
            *puVar19 = (uint)&local_858;
            puVar19[-1] = 0x1bd146;
            POTD_PlatformNameString();
            puVar19[4] = (uint)local_858;
            uVar18 = *(uint *)(*(int *)(this + 0x70) + -8);
            puVar19[1] = (uint)"%sview_img.php?id=%i&platform=%s";
            puVar19[2] = (uint)"http://www.bbbarcade.com/burntherope/potd/";
            puVar19[3] = uVar18;
            *puVar19 = (uint)local_420;
            puVar19[-1] = 0x1bd185;
            sprintf((char *)*puVar19,(char *)puVar19[1]);
            puVar19[1] = (uint)&local_79c;
            *puVar19 = (uint)(local_858 + -3);
            puVar19[-1] = 0x1bd19a;
            FUN_002a3b60();
            puVar19[1] = (uint)local_420;
            *puVar19 = (uint)&local_79c;
            puVar19[2] = (uint)&ppuStack_914;
            puVar19[-1] = 0x1bd1b0;
            FUN_002a5b70();
            puVar19[1] = (uint)&local_79c;
            *puVar19 = Singleton<Game>::_GetHiddenPtr()::_instance;
            puVar19[-1] = 0x1bd1c4;
            Game::downloadFile((Game *)*puVar19,(string *)puVar19[1]);
            puVar19[1] = (uint)&local_858;
            *puVar19 = (uint)(local_79c + -3);
            puVar19[-1] = (uint)&LAB_001bd1df;
            FUN_002a3b60();
          }
          *puVar19 = (uint)&local_6e0;
          puVar19[-1] = 0x1bd1ed;
          sys::File::~File((File *)*puVar19);
          puVar19[1] = (uint)&local_79c;
          *puVar19 = uStack_918 - 0xc;
          puVar19[-1] = 0x1bd208;
          FUN_002a3b60();
        }
        break;
      }
code_r0x001bf4f5:
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      *(undefined4 *)(this + 0x60) = 9;
      break;
    }
code_r0x001be746:
    *(undefined4 *)(this + 0x60) = 0xc;
    break;
  case 10:
    if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) == 3) goto code_r0x001bf4f5;
    if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) != 4) break;
    *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
    uVar18 = *(uint *)(*(int *)(this + 0x70) + -8);
    *puVar19 = (uint)local_420;
    puVar19[1] = (uint)"advert_img_%i.png";
    puVar19[2] = uVar18;
    puVar19[-1] = (uint)&LAB_001bdaee;
    sprintf((char *)*puVar19,(char *)puVar19[1]);
    puVar19[-1] = 0x1bdaf3;
    iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    puVar19[-1] = 0x1bdafe;
    iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    puVar19[-1] = 0x1bdb05;
    iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    puVar19[1] = (uint)local_420;
    puVar19[2] = (uint)&ppuStack_914;
    *puVar19 = (uint)&local_6e0;
    puVar19[-1] = 0x1bdb30;
    FUN_002a5b70();
    puVar19[3] = iVar10 + 8;
    puVar19[4] = iVar13 + 0xc;
    puVar19[1] = (uint)&local_6e0;
    *puVar19 = (uint)&local_858;
    puVar19[2] = iVar14 + 4;
    puVar19[-1] = 0x1bdb66;
    sys::File::CreatePathFromFilename
              ((File *)*puVar19,(string *)puVar19[1],(string *)puVar19[2],(string *)puVar19[3],
               (string *)puVar19[4]);
    puVar19[1] = (uint)&local_79c;
    *puVar19 = (uint)(local_6e0 + -3);
    puVar19[-1] = 0x1bdb84;
    FUN_002a3b60();
    puVar19[2] = 1;
    *puVar19 = (uint)&local_6e0;
    puVar19[1] = (uint)local_858;
    puVar19[-1] = 0x1bdba4;
    sys::File::File((File *)*puVar19,(char *)puVar19[1],SUB41(puVar19[2],0));
    uVar18 = *(uint *)(*(uint *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c) - 0xc);
    puVar19[1] = *(uint *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c);
    *puVar19 = (uint)&local_6e0;
    puVar19[2] = uVar18;
    puVar19[-1] = 0x1bdbc8;
    sys::File::Write((File *)*puVar19,(uchar *)puVar19[1],puVar19[2]);
    puVar19[2] = (uint)&uStack_918;
    puVar19[1] = (uint)&DAT_002ba850;
    *puVar19 = (uint)&local_79c;
    puVar19[-1] = 0x1bdbea;
    FUN_002a5b70();
    puVar19[1] = (uint)&local_79c;
    *puVar19 = Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c;
    puVar19[-1] = 0x1bdc07;
    FUN_002a5160();
    puVar19[1] = (uint)&ppuStack_914;
    *puVar19 = (uint)(local_79c + -3);
    puVar19[-1] = 0x1bdc22;
    FUN_002a3b60();
    iVar13 = *(int *)(this + 0x70);
    *(int *)(this + 0x70) = iVar13 + -0x14;
    *puVar19 = iVar13 + -0x14;
    puVar19[-1] = 0x1bdc3f;
    POTD_FileInfo::~POTD_FileInfo((POTD_FileInfo *)*puVar19);
    *(undefined4 *)(this + 0x60) = 8;
    *puVar19 = (uint)&local_6e0;
    puVar19[-1] = 0x1bdc54;
    sys::File::~File((File *)*puVar19);
LAB_001bd798:
    puVar19[1] = (uint)&local_79c;
    *puVar19 = (uint)(local_858 + -3);
    puVar19[-1] = 0x1bd7b3;
    FUN_002a3b60();
    break;
  case 0xc:
    local_938 = 0;
    local_930 = 1;
    puVar22 = puVar19;
    do {
      puVar22[1] = 0x18;
      *puVar22 = (uint)&ppuStack_914;
      puVar22[-1] = (uint)&LAB_001be4f1;
      FUN_0027f960();
      puVar22[-1] = 0x1be4f6;
      iVar13 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      fVar23 = 0.0;
      if (local_930 - 1 < (uint)(*(int *)(iVar13 + 0x44) - *(int *)(iVar13 + 0x40) >> 4)) {
        fVar23 = *(float *)(*(int *)(iVar13 + 0x40) + 0xc + local_938 * 4);
      }
      puVar22[-1] = 0x1be516;
      iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar13 = local_938 * 0xb;
      if (*(float *)(*(int *)(iVar10 + 0x98) + 0x14 + iVar13) <= fVar23) {
        puVar22[2] = 4;
        puVar22[1] = (uint)&UNK_002bbea3;
        *puVar22 = (uint)&ppuStack_90c;
        puVar22[-1] = (uint)&LAB_001bde90;
        FUN_0029a740();
LAB_001bde90:
        *puVar22 = (uint)&ppuStack_90c;
        puVar22[1] = local_930;
        puVar22[-1] = (uint)&LAB_001bdea8;
        FUN_0029af50();
      }
      else {
        puVar22[-1] = 0x1be53c;
        iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(float *)(*(int *)(iVar10 + 0x98) + 0x10 + iVar13) <= fVar23) {
          puVar22[2] = 6;
          puVar22[1] = (uint)"silver";
          *puVar22 = (uint)&ppuStack_90c;
          puVar22[-1] = 0x1be56d;
          FUN_0029a740();
          goto LAB_001bde90;
        }
        puVar22[-1] = 0x1be577;
        iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(float *)(*(int *)(iVar10 + 0x98) + 0xc + iVar13) <= fVar23) {
          puVar22[2] = 6;
          puVar22[1] = (uint)"bronze";
          *puVar22 = (uint)&ppuStack_90c;
          puVar22[-1] = 0x1bf4b0;
          FUN_0029a740();
          goto LAB_001bde90;
        }
        fVar23 = 0.0;
      }
      puVar22[1] = (uint)appuStack_908;
      *puVar22 = (uint)&iStack_928;
      puVar22[-1] = 0x1bdec0;
      FUN_0027ddd0();
      iVar13 = *(int *)(iStack_928 + -0xc);
      *puVar22 = (uint)&local_6e0;
      puVar22[-1] = iStack_928 + -0xc;
      puVar22[-2] = 0x1bdee1;
      FUN_002a3b60();
      piVar20 = (int *)(puVar22 + -1);
      if (iVar13 != 0) {
        *puVar22 = (uint)appuStack_908;
        puVar22[-1] = (uint)&iStack_924;
        puVar22[-2] = 0x1bdefd;
        FUN_0027ddd0();
        puVar22[-1] = (uint)&iStack_924;
        puVar22[-2] = *(undefined4 *)(this + 0x84);
        puVar22[-3] = 0x1bdf1e;
        piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                                   ((EntityMenu *)puVar22[-2],(string *)puVar22[-1]);
        puVar22[-1] = (uint)&local_6e0;
        puVar22[-2] = iStack_924 + -0xc;
        puVar22[-3] = 0x1bdf3b;
        FUN_002a3b60();
        iVar13 = *piVar12;
        puVar22[-1] = 1;
        puVar22[-2] = (uint)piVar12;
        pcVar5 = *(code **)(iVar13 + 0xc);
        puVar22[-3] = (uint)&LAB_001bdf4b;
        (*pcVar5)();
        piVar20 = (int *)(puVar22 + -2);
      }
      piVar20[1] = 0x18;
      *piVar20 = (int)&local_6e0;
      piVar20[-1] = 0x1bdf61;
      FUN_00281d80();
      *piVar20 = (int)&local_6d8;
      piVar20[1] = (int)fVar23;
      piVar20[-1] = 0x1bdf7b;
      uVar15 = thunk_FUN_0029d2b0();
      *piVar20 = (int)&DAT_002c5320;
      piVar20[-1] = 0x1bdf8b;
      sVar16 = wcslen((wchar_t *)*piVar20);
      piVar20[2] = sVar16;
      piVar20[1] = (int)&DAT_002c5320;
      *piVar20 = uVar15;
      piVar20[-1] = 0x1bdf9b;
      FUN_0029cc50();
      piVar20[1] = 0x18;
      *piVar20 = (int)&local_858;
      piVar20[-1] = 0x1bdfb1;
      FUN_0027f960();
      piVar20[2] = 5;
      piVar20[1] = (int)"level";
      *piVar20 = (int)&ppuStack_850;
      piVar20[-1] = 0x1bdfd1;
      FUN_0029a740();
      *piVar20 = (int)&ppuStack_850;
      piVar20[1] = local_930;
      piVar20[-1] = 0x1bdfe9;
      FUN_0029af50();
      piVar20[1] = (int)appuStack_84c;
      *piVar20 = (int)&iStack_920;
      piVar20[-1] = 0x1be001;
      FUN_0027ddd0();
      *piVar20 = (int)&iStack_920;
      piVar20[-1] = *(undefined4 *)(this + 0x84);
      piVar20[-2] = 0x1be022;
      piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                                 ((EntityMenu *)piVar20[-1],(string *)*piVar20);
      *piVar20 = (int)&local_79c;
      piVar20[-1] = iStack_920 + -0xc;
      piVar20[-2] = 0x1be03f;
      FUN_002a3b60();
      piVar21 = piVar20 + -1;
      if (piVar12 != (int *)0x0) {
        iVar13 = *piVar12;
        *piVar20 = 1;
        piVar20[-1] = (int)piVar12;
        pcVar5 = *(code **)(iVar13 + 8);
        piVar20[-2] = 0x1be053;
        (*pcVar5)();
        iVar13 = *piVar12;
        *piVar20 = 1;
        piVar20[-1] = (int)piVar12;
        pcVar5 = *(code **)(iVar13 + 0xc);
        piVar20[-2] = 0x1be063;
        (*pcVar5)();
        *piVar20 = (int)local_6d4;
        piVar20[-1] = (int)&iStack_91c;
        piVar20[-2] = 0x1be07b;
        FUN_002801b0();
        piVar20[-1] = (int)&iStack_91c;
        piVar20[-2] = piVar12[0x2c];
        piVar20[-3] = 0x1be096;
        sys::menu::MenuTextElement::writeText((MenuTextElement *)piVar20[-2],(wstring *)piVar20[-1])
        ;
        piVar20[-1] = (int)&local_79c;
        piVar20[-2] = iStack_91c + -0xc;
        piVar20[-3] = (int)&LAB_001be0b1;
        FUN_0029f640();
        piVar21 = piVar20 + -2;
      }
      piVar21[1] = 0x18;
      *piVar21 = (int)&local_79c;
      piVar21[-1] = 0x1be0c7;
      FUN_0027f960();
      piVar21[2] = 4;
      piVar21[1] = (int)&DAT_002babd7;
      *piVar21 = (int)&ppuStack_794;
      piVar21[-1] = 0x1be0e7;
      FUN_0029a740();
      *piVar21 = (int)&ppuStack_794;
      piVar21[1] = local_930;
      piVar21[-1] = 0x1be0ff;
      FUN_0029af50();
      piVar21[1] = (int)appuStack_790;
      *piVar21 = (int)&uStack_918;
      piVar21[-1] = 0x1be117;
      FUN_0027ddd0();
      *piVar21 = (int)&uStack_918;
      piVar21[-1] = *(undefined4 *)(this + 0x84);
      piVar21[-2] = 0x1be138;
      iVar13 = sys::menu::EntityMenu::getElementByName((EntityMenu *)piVar21[-1],(string *)*piVar21)
      ;
      *piVar21 = (int)&iStack_91c;
      piVar21[-1] = uStack_918 - 0xc;
      piVar21[-2] = 0x1be155;
      FUN_002a3b60();
      if (iVar13 != 0) {
        piVar21[-2] = 0x1be15e;
        iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar10 = *(int *)(iVar10 + 0x4c);
        piVar21[-1] = iVar13;
        *piVar21 = local_938 + iVar10;
        piVar21[-2] = (int)&LAB_001be173;
        sys::menu::MenuTextElement::writeText((MenuTextElement *)piVar21[-1],(wstring *)*piVar21);
      }
      local_79c = &PTR_FUN_003418ac;
      appuStack_768[0] = &PTR_LAB_003418d4;
      ppuStack_794 = &PTR_LAB_003418c0;
      appuStack_790[0] = &PTR_FUN_00341668;
      if ((undefined4 *)(iStack_76c + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar12 = (int *)(iStack_76c + -4);
        iVar13 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          piVar21[-1] = iStack_76c + -0xc;
          *piVar21 = (int)&uStack_918;
          piVar21[-2] = 0x1bf7c9;
          FUN_002a3b30();
        }
      }
      puVar19 = (uint *)(piVar21 + -1);
      puVar22 = (uint *)(piVar21 + -1);
      piVar21[-1] = (int)auStack_774;
      appuStack_790[0] = &PTR_LAB_00340e88;
      piVar21[-2] = 0x1be1d5;
      FUN_002873f0();
      piVar21[-1] = (int)appuStack_768;
      ppuStack_798 = (undefined **)0x0;
      appuStack_768[0] = &PTR_LAB_00340e58;
      piVar21[-2] = 0x1be256;
      local_79c = &PTR_LAB_003417ec;
      ppuStack_794 = &PTR_LAB_003417ac;
      FUN_0026bb40();
      local_858 = &PTR_FUN_003418ac;
      appuStack_824[0] = &PTR_LAB_003418d4;
      ppuStack_850 = &PTR_LAB_003418c0;
      appuStack_84c[0] = &PTR_FUN_00341668;
      if ((undefined4 *)(iStack_828 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar12 = (int *)(iStack_828 + -4);
        iVar13 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          piVar21[-1] = iStack_828 + -0xc;
          *piVar21 = (int)&uStack_918;
          piVar21[-2] = 0x1bf7a0;
          FUN_002a3b30();
        }
      }
      piVar21[-1] = (int)auStack_830;
      appuStack_84c[0] = &PTR_LAB_00340e88;
      piVar21[-2] = 0x1be2b8;
      FUN_002873f0();
      piVar21[-1] = (int)appuStack_824;
      appuStack_824[0] = &PTR_LAB_00340e58;
      uStack_854 = 0;
      piVar21[-2] = 0x1be321;
      local_858 = &PTR_LAB_003417ec;
      ppuStack_850 = &PTR_LAB_003417ac;
      FUN_0026bb40();
      appuStack_6ac[0] = &PTR_LAB_00341b54;
      local_6e0 = &PTR_FUN_00341b2c;
      local_6d8 = &PTR_LAB_00341b40;
      local_6d4[0] = &PTR_FUN_003418e8;
      if ((undefined4 *)(iStack_6b0 + -0xc) != &DAT_0034a918) {
        LOCK();
        piVar12 = (int *)(iStack_6b0 + -4);
        iVar13 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          piVar21[-1] = iStack_6b0 + -0xc;
          *piVar21 = (int)&uStack_918;
          piVar21[-2] = 0x1bf777;
          FUN_0029f610();
        }
      }
      piVar21[-1] = (int)auStack_6b8;
      local_6d4[0] = &PTR_LAB_00340ec8;
      piVar21[-2] = 0x1be383;
      FUN_002873f0();
      local_6d8 = &PTR_LAB_00341a2c;
      local_6e0 = &PTR_LAB_00341a6c;
      piVar21[-1] = (int)appuStack_6ac;
      ppuStack_6dc = (undefined **)0x0;
      appuStack_6ac[0] = &PTR_LAB_00340e68;
      piVar21[-2] = 0x1be3ec;
      FUN_0026bb40();
      ppuStack_914 = &PTR_FUN_003418ac;
      appuStack_8e0[0] = &PTR_LAB_003418d4;
      ppuStack_90c = &PTR_LAB_003418c0;
      appuStack_908[0] = &PTR_FUN_00341668;
      if ((undefined4 *)(iStack_8e4 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar12 = (int *)(iStack_8e4 + -4);
        iVar13 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          piVar21[-1] = iStack_8e4 + -0xc;
          *piVar21 = (int)&uStack_918;
          piVar21[-2] = 0x1bf9cc;
          FUN_002a3b30();
        }
      }
      piVar21[-1] = (int)auStack_8ec;
      appuStack_908[0] = &PTR_LAB_00340e88;
      piVar21[-2] = 0x1be44e;
      FUN_002873f0();
      appuStack_8e0[0] = &PTR_LAB_00340e58;
      piVar21[-1] = (int)appuStack_8e0;
      puStack_910 = (undefined *)0x0;
      piVar21[-2] = 0x1be4b7;
      ppuStack_914 = &PTR_LAB_003417ec;
      ppuStack_90c = &PTR_LAB_003417ac;
      FUN_0026bb40();
      local_930 = local_930 + 1;
      local_938 = local_938 + 4;
    } while (local_930 != 8);
    piVar21[1] = (int)&local_858;
    piVar21[-1] = (int)&local_6e0;
    *piVar21 = (int)&DAT_002bb653;
    piVar21[-2] = 0x1be61d;
    FUN_002a5b70();
    *piVar21 = (int)&local_6e0;
    piVar21[-1] = *(undefined4 *)(this + 0x84);
    piVar21[-2] = 0x1be635;
    piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                               ((EntityMenu *)piVar21[-1],(string *)*piVar21);
    *piVar21 = (int)&local_79c;
    piVar21[-1] = (int)(local_6e0 + -3);
    piVar21[-2] = 0x1be652;
    FUN_002a3b60();
    if (piVar12 != (int *)0x0) {
      iVar13 = *piVar12;
      *piVar21 = 1;
      piVar21[-1] = (int)piVar12;
      pcVar5 = *(code **)(iVar13 + 8);
      piVar21[-2] = 0x1be666;
      (*pcVar5)();
      iVar13 = *piVar12;
      *piVar21 = 1;
      piVar21[-1] = (int)piVar12;
      pcVar5 = *(code **)(iVar13 + 0xc);
      piVar21[-2] = (int)&LAB_001be676;
      (*pcVar5)();
    }
    *piVar21 = (int)"statusText";
    piVar21[-1] = (int)&local_6e0;
    piVar21[1] = (int)&local_858;
    piVar21[-2] = 0x1be698;
    FUN_002a5b70();
    *piVar21 = (int)&local_6e0;
    piVar21[-1] = *(undefined4 *)(this + 0x84);
    piVar21[-2] = 0x1be6b0;
    piVar12 = (int *)sys::menu::EntityMenu::getElementByName
                               ((EntityMenu *)piVar21[-1],(string *)*piVar21);
    *piVar21 = (int)&local_79c;
    piVar21[-1] = (int)(local_6e0 + -3);
    piVar21[-2] = 0x1be6cd;
    FUN_002a3b60();
    if (piVar12 != (int *)0x0) {
      iVar13 = *piVar12;
      *piVar21 = 0;
      piVar21[-1] = (int)piVar12;
      pcVar5 = *(code **)(iVar13 + 0xc);
      piVar21[-2] = (int)&LAB_001be6e1;
      (*pcVar5)();
    }
    *(undefined4 *)(this + 0x60) = 0xd;
    *(undefined4 *)(this + 0x84) = 0;
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    *(undefined1 **)((int)puVar19 + -4) = &LAB_001bfa75;
    FUN_000953c0();
  }
  return;
}



/* 0x001aff10 PersistentData::PersistentData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* PersistentData::PersistentData() */

void __thiscall PersistentData::PersistentData(PersistentData *this)

{
  this[0x10] = (PersistentData)0x1;
  this[0x11] = (PersistentData)0x1;
  *(undefined1 **)(this + 4) = &DAT_0034a944;
  *(undefined1 **)(this + 8) = &DAT_0034a944;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x29] = (PersistentData)0x0;
  this[0x25] = (PersistentData)0x1;
  this[0x26] = (PersistentData)0x0;
  this[0x27] = (PersistentData)0x0;
  this[0x28] = (PersistentData)0x0;
  this[0x24] = (PersistentData)0x1;
  this[0x2a] = (PersistentData)0x1;
  *(undefined1 **)(this + 0xc) = &DAT_0034a944;
  this[0x2c] = (PersistentData)0x0;
  this[0x2d] = (PersistentData)0x0;
  *(undefined1 **)(this + 0x30) = &DAT_0034a944;
                    /* try { // try from 001bff9f to 001bffa3 has its CatchHandler @ 001c011e */
  FUN_002a4470(this + 0x30,&DAT_002ba850,0);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined2 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (PersistentData)0x0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xd4] = (PersistentData)0x0;
  *(PersistentData **)(this + 0xec) = this + 0xec;
  *(PersistentData **)(this + 0xf0) = this + 0xec;
  this[0xf4] = (PersistentData)0x1;
  *(undefined ***)(this + 0xe8) = &PTR__MsgListener_0033cd28;
  return;
}



/* 0x001b0150 PersistentData::save */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* PersistentData::save() */

undefined4 __thiscall PersistentData::save(PersistentData *this)

{
  undefined4 *puVar1;
  float *pfVar2;
  TiXmlElement *this_00;
  TiXmlElement *pTVar3;
  TiXmlElement *pTVar4;
  char *pcVar5;
  TiXmlElement *this_01;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  uint local_1abc;
  uint local_1aac;
  uint local_1aa4;
  uint local_1aa0;
  char *local_1a98;
  int local_1a94;
  int local_1a90;
  int local_1a8c;
  int local_1a88;
  int local_1a84;
  undefined **local_1a80;
  undefined4 local_1a7c;
  undefined1 local_1a78;
  uint *local_1a74;
  size_t *local_1a70;
  size_t *local_1a6c;
  undefined **local_1a68 [13];
  undefined4 *local_1a34;
  char local_1a20 [512];
  char local_1820 [512];
  char local_1620 [512];
  char local_1420 [512];
  char local_1220 [512];
  char local_1020 [512];
  char local_e20 [512];
  char local_c20 [512];
  char local_a20 [512];
  char local_820 [512];
  char local_620 [512];
  char local_420 [512];
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1c0161;
  local_20 = ___stack_chk_guard;
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_1a68);
                    /* try { // try from 001c0193 to 001c0197 has its CatchHandler @ 001c0a8a */
  this_00 = operator_new(0x50);
                    /* try { // try from 001c01ad to 001c01b1 has its CatchHandler @ 001c1a62 */
  TiXmlElement::TiXmlElement(this_00,"Savedata");
                    /* try { // try from 001c01bf to 001c01ee has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)local_1a68,(TiXmlNode *)this_00);
  TiXmlElement::SetAttribute(this_00,"version",*(char **)(this + 0xc));
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c01fe to 001c0202 has its CatchHandler @ 001c1a5d */
  TiXmlElement::TiXmlElement(pTVar3,"Options");
                    /* try { // try from 001c020a to 001c0533 has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  if (this[0x10] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"sfx",pcVar5);
  sprintf(local_1a20,"%f",(double)*(float *)(this + 0x14));
  TiXmlElement::SetAttribute(pTVar3,"sfxVolume",local_1a20);
  if (this[0x11] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"music",pcVar5);
  sprintf(local_1820,"%f",(double)*(float *)(this + 0x18));
  TiXmlElement::SetAttribute(pTVar3,"musicVolume",local_1820);
  TiXmlElement::SetAttribute(pTVar3,"flame",*(int *)(this + 0x1c));
  TiXmlElement::SetAttribute(pTVar3,"flameSize",*(int *)(this + 0x20));
  if (this[0x24] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"dragcontrols",pcVar5);
  if (this[0x2a] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"fullscreen",pcVar5);
  sprintf(local_220,"flameunlock_%i",0);
  if (this[0x25] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar3,local_220,"false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar3,local_220,"true");
  }
  sprintf(local_220,"flameunlock_%i",1);
  if (this[0x26] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar3,local_220,"false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar3,local_220,"true");
  }
  sprintf(local_220,"flameunlock_%i",2);
  if (this[0x27] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar3,local_220,"false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar3,local_220,"true");
  }
  sprintf(local_220,"flameunlock_%i",3);
  if (this[0x28] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar3,local_220,"false");
  }
  else {
                    /* try { // try from 001c19d6 to 001c1a2b has its CatchHandler @ 001c0a8a */
    TiXmlElement::SetAttribute(pTVar3,local_220,"true");
  }
  if (this[0x29] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"gameCenterClean",pcVar5);
  TiXmlElement::SetAttribute(this_00,"lite_levelunlock",*(int *)(this + 0xd0));
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c0549 to 001c054d has its CatchHandler @ 001c19ac */
  TiXmlElement::TiXmlElement(pTVar3,"Tutorials");
                    /* try { // try from 001c055b to 001c0579 has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0589 to 001c058d has its CatchHandler @ 001c19a7 */
  TiXmlElement::TiXmlElement(pTVar4,"TutorialDone");
                    /* try { // try from 001c059b to 001c05de has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
  if (this[0xb0] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar4,"complete",pcVar5);
  iVar10 = 1;
  do {
    pTVar4 = operator_new(0x50);
                    /* try { // try from 001c05ee to 001c05f2 has its CatchHandler @ 001c19a7 */
    TiXmlElement::TiXmlElement(pTVar4,"TutorialDone");
                    /* try { // try from 001c0600 to 001c0643 has its CatchHandler @ 001c0a8a */
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
    if (this[iVar10 + 0xb0] == (PersistentData)0x0) {
      pcVar5 = "false";
    }
    else {
      pcVar5 = "true";
    }
    TiXmlElement::SetAttribute(pTVar4,"complete",pcVar5);
    pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0653 to 001c0657 has its CatchHandler @ 001c19a7 */
    TiXmlElement::TiXmlElement(pTVar4,"TutorialDone");
                    /* try { // try from 001c0665 to 001c06ae has its CatchHandler @ 001c0a8a */
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
    if (this[iVar10 + 0xb1] == (PersistentData)0x0) {
      pcVar5 = "false";
    }
    else {
      pcVar5 = "true";
    }
    TiXmlElement::SetAttribute(pTVar4,"complete",pcVar5);
    pTVar4 = operator_new(0x50);
                    /* try { // try from 001c06be to 001c06c2 has its CatchHandler @ 001c19a7 */
    TiXmlElement::TiXmlElement(pTVar4,"TutorialDone");
                    /* try { // try from 001c06d0 to 001c0722 has its CatchHandler @ 001c0a8a */
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
    if (this[iVar10 + 0xb2] == (PersistentData)0x0) {
      pcVar5 = "false";
    }
    else {
      pcVar5 = "true";
    }
    TiXmlElement::SetAttribute(pTVar4,"complete",pcVar5);
    iVar10 = iVar10 + 3;
  } while (iVar10 != 10);
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c0738 to 001c073c has its CatchHandler @ 001c1aaa */
  TiXmlElement::TiXmlElement(pTVar3,"Achievements");
                    /* try { // try from 001c074a to 001c0768 has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  iVar10 = 0;
  do {
    pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0778 to 001c077c has its CatchHandler @ 001c1aa5 */
    TiXmlElement::TiXmlElement(pTVar4,"AchievementStats");
                    /* try { // try from 001c078a to 001c07f6 has its CatchHandler @ 001c0a8a */
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
    sprintf(local_1620,"%f",(double)*(float *)(*(int *)(this + 0x70) + 4 + iVar10));
    TiXmlElement::SetAttribute(pTVar4,"percent",local_1620);
    pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0806 to 001c080a has its CatchHandler @ 001c1aa5 */
    TiXmlElement::TiXmlElement(pTVar4,"AchievementStats");
                    /* try { // try from 001c0818 to 001c087e has its CatchHandler @ 001c0a8a */
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
    sprintf(local_1620,"%f",(double)*(float *)(*(int *)(this + 0x70) + iVar10 + 0xc));
    TiXmlElement::SetAttribute(pTVar4,"percent",local_1620);
    pTVar4 = operator_new(0x50);
                    /* try { // try from 001c088e to 001c0892 has its CatchHandler @ 001c1aa5 */
    TiXmlElement::TiXmlElement(pTVar4,"AchievementStats");
                    /* try { // try from 001c08a0 to 001c090e has its CatchHandler @ 001c0a8a */
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
    sprintf(local_1620,"%f",(double)*(float *)(*(int *)(this + 0x70) + iVar10 + 0x14));
    TiXmlElement::SetAttribute(pTVar4,"percent",local_1620);
    iVar10 = iVar10 + 0x18;
  } while (iVar10 != 0x150);
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c0924 to 001c0928 has its CatchHandler @ 001c10bd */
  TiXmlElement::TiXmlElement(pTVar3,"Levels");
                    /* try { // try from 001c0936 to 001c099a has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  iVar10 = *(int *)(this + 0x34);
  if ((uint)(*(int *)(this + 0x38) - iVar10) >> 3 != 0) {
    local_1aa0 = 0;
    do {
      pfVar2 = (float *)(iVar10 + local_1aa0 * 8);
      pTVar4 = operator_new(0x50);
                    /* try { // try from 001c09aa to 001c09ae has its CatchHandler @ 001c0ad6 */
      TiXmlElement::TiXmlElement(pTVar4,"Level");
                    /* try { // try from 001c09bc to 001c0a21 has its CatchHandler @ 001c0a8a */
      TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
      sprintf(local_1420,"%f",(double)*pfVar2);
      TiXmlElement::SetAttribute(pTVar4,"percent",local_1420);
      if (pfVar2[1] != 0.0) {
        this_01 = operator_new(0x50);
                    /* try { // try from 001c0a31 to 001c0a35 has its CatchHandler @ 001c0ae2 */
        TiXmlElement::TiXmlElement(this_01,"Bonus");
                    /* try { // try from 001c0a3d to 001c0a84 has its CatchHandler @ 001c0a8a */
        TiXmlNode::LinkEndChild((TiXmlNode *)pTVar4,(TiXmlNode *)this_01);
        sprintf(local_1220,"%f",(double)pfVar2[1]);
        TiXmlElement::SetAttribute(this_01,"percent",local_1220);
      }
      local_1aa0 = local_1aa0 + 1;
      iVar10 = *(int *)(this + 0x34);
    } while (local_1aa0 < (uint)(*(int *)(this + 0x38) - iVar10 >> 3));
  }
                    /* try { // try from 001c0af7 to 001c0afb has its CatchHandler @ 001c0a8a */
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c0b0f to 001c0b13 has its CatchHandler @ 001c10d7 */
  TiXmlElement::TiXmlElement(pTVar3,"POTDLevels");
                    /* try { // try from 001c0b27 to 001c0bb5 has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  sprintf(local_1020,"%f",(double)*(float *)(this + 0x80));
  TiXmlElement::SetAttribute(pTVar3,"total",local_1020);
  iVar10 = *(int *)(this + 0x40);
  if ((uint)(*(int *)(this + 0x44) - iVar10) >> 4 != 0) {
    local_1aa0 = 0;
    do {
      piVar11 = (int *)(local_1aa0 * 0x10 + iVar10);
      pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0bc5 to 001c0bc9 has its CatchHandler @ 001c10d2 */
      TiXmlElement::TiXmlElement(pTVar4,"Level");
                    /* try { // try from 001c0bd7 to 001c0cba has its CatchHandler @ 001c0a8a */
      TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
      sprintf(local_e20,"%f",(double)(float)piVar11[3]);
      TiXmlElement::SetAttribute(pTVar4,"percent",local_e20);
      TiXmlElement::SetAttribute(pTVar4,"index",local_1aa0);
      TiXmlElement::SetAttribute(pTVar4,"id",*piVar11);
      TiXmlElement::SetAttribute(pTVar4,"advert_imgid",piVar11[1]);
      TiXmlElement::SetAttribute(pTVar4,"advert_url",(char *)piVar11[2]);
      local_1aa0 = local_1aa0 + 1;
      iVar10 = *(int *)(this + 0x40);
    } while (local_1aa0 < (uint)(*(int *)(this + 0x44) - iVar10 >> 4));
  }
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c0cca to 001c0cce has its CatchHandler @ 001c1ab5 */
  TiXmlElement::TiXmlElement(pTVar3,"PackLevels");
                    /* try { // try from 001c0cdc to 001c0d22 has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  iVar10 = *(int *)(this + 100);
  if ((uint)(*(int *)(this + 0x68) - iVar10) >> 3 != 0) {
    local_1aa4 = 0;
    do {
      pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0d36 to 001c0d3a has its CatchHandler @ 001c10ec */
      TiXmlElement::TiXmlElement(pTVar4,"Level");
                    /* try { // try from 001c0d48 to 001c0dbe has its CatchHandler @ 001c0a8a */
      TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
      sprintf(local_c20,"%f",(double)*(float *)(iVar10 + local_1aa4 * 8));
      TiXmlElement::SetAttribute(pTVar4,"percent",local_c20);
      local_1aa4 = local_1aa4 + 1;
      iVar10 = *(int *)(this + 100);
    } while (local_1aa4 < (uint)(*(int *)(this + 0x68) - iVar10 >> 3));
  }
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c0dce to 001c0dd2 has its CatchHandler @ 001c1a9e */
  TiXmlElement::TiXmlElement(pTVar3,"Android");
                    /* try { // try from 001c0de0 to 001c0e21 has its CatchHandler @ 001c0a8a */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  if (this[0xd4] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"unlocked_ad_free",pcVar5);
  getAndroidInstallID();
                    /* try { // try from 001c0e3c to 001c0e4c has its CatchHandler @ 001c1a8c */
  TiXmlElement::SetAttribute(pTVar3,"uuid",local_1a98);
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c0e62 to 001c0e66 has its CatchHandler @ 001c1a77 */
  TiXmlElement::TiXmlElement(pTVar3,"Store");
                    /* try { // try from 001c0e74 to 001c0f0b has its CatchHandler @ 001c1a8c */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  local_1abc = 0;
  while( true ) {
    if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar10 != 0)) {
                    /* try { // try from 001c1078 to 001c107c has its CatchHandler @ 001c1190 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
    uVar6 = store::StoreBase::GetNumGroups
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (uVar6 <= local_1abc) break;
    if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar10 != 0)) {
                    /* try { // try from 001c1121 to 001c1125 has its CatchHandler @ 001c1b5a */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
    puVar7 = (undefined4 *)
             store::StoreBase::GetGroup
                       ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        local_1abc);
    if ((uint)(puVar7[6] - puVar7[5]) >> 6 != 0) {
      local_1aac = 0;
      do {
        pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0f1b to 001c0f1f has its CatchHandler @ 001c1166 */
        TiXmlElement::TiXmlElement(pTVar4,"StoreItem");
        puVar9 = (undefined4 *)(local_1aac * 0x40 + puVar7[5]);
                    /* try { // try from 001c0f45 to 001c0fa3 has its CatchHandler @ 001c1a8c */
        TiXmlElement::SetAttribute(pTVar4,"group",(char *)*puVar7);
        TiXmlElement::SetAttribute(pTVar4,"name",(char *)*puVar9);
        TiXmlElement::SetAttribute(pTVar4,"own",puVar9[8]);
        TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
        while (puVar1 = puVar9 + 0xb, puVar9 = (undefined4 *)puVar9[10],
              (undefined4 *)*puVar1 != puVar9) {
          pTVar4 = operator_new(0x50);
                    /* try { // try from 001c0fb3 to 001c0fb7 has its CatchHandler @ 001c1ac5 */
          TiXmlElement::TiXmlElement(pTVar4,"StoreItem");
                    /* try { // try from 001c0fd1 to 001c1018 has its CatchHandler @ 001c1a8c */
          TiXmlElement::SetAttribute(pTVar4,"group",(char *)*puVar7);
          TiXmlElement::SetAttribute(pTVar4,"name",(char *)*puVar9);
          TiXmlElement::SetAttribute(pTVar4,"own",puVar9[8]);
          TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)pTVar4);
        }
        local_1aac = local_1aac + 1;
      } while (local_1aac < (uint)((int)(puVar7[6] - puVar7[5]) >> 6));
    }
    local_1abc = local_1abc + 1;
  }
                    /* try { // try from 001c11a9 to 001c11ad has its CatchHandler @ 001c1a8c */
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c11bd to 001c11c1 has its CatchHandler @ 001c1b55 */
  TiXmlElement::TiXmlElement(pTVar3,"Currency");
                    /* try { // try from 001c11cf to 001c11f5 has its CatchHandler @ 001c1a8c */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  FUN_002a5b70(&local_1a94,"flame",&local_1a84);
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
                    /* try { // try from 001c1b10 to 001c1b14 has its CatchHandler @ 001c1c6d */
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
                    /* try { // try from 001c1218 to 001c124e has its CatchHandler @ 001c1ad5 */
  uVar8 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a94);
  sprintf(local_a20,"%u",uVar8);
  TiXmlElement::SetAttribute(pTVar3,"flame",local_a20);
  FUN_002a3b60(local_1a94 + -0xc,&local_1a80);
                    /* try { // try from 001c1287 to 001c128b has its CatchHandler @ 001c1a8c */
  FUN_002a5b70(&local_1a90,&DAT_002bc01a,&local_1a84);
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
                    /* try { // try from 001c1c28 to 001c1c2c has its CatchHandler @ 001c1c82 */
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
                    /* try { // try from 001c12ae to 001c12e4 has its CatchHandler @ 001c1b65 */
  uVar8 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a90);
  sprintf(local_820,"%u",uVar8);
  TiXmlElement::SetAttribute(pTVar3,"game",local_820);
  FUN_002a3b60(local_1a90 + -0xc,&local_1a80);
                    /* try { // try from 001c131d to 001c1321 has its CatchHandler @ 001c1a8c */
  FUN_002a5b70(&local_1a8c,"radium",&local_1a84);
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
                    /* try { // try from 001c1ba0 to 001c1ba4 has its CatchHandler @ 001c1bfa */
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
                    /* try { // try from 001c1344 to 001c137a has its CatchHandler @ 001c1964 */
  uVar8 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a8c);
  sprintf(local_620,"%u",uVar8);
  TiXmlElement::SetAttribute(pTVar3,"radium",local_620);
  FUN_002a3b60(local_1a8c + -0xc,&local_1a80);
                    /* try { // try from 001c13b3 to 001c13b7 has its CatchHandler @ 001c1a8c */
  FUN_002a5b70(&local_1a88,"flurry",&local_1a84);
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
                    /* try { // try from 001c191f to 001c1923 has its CatchHandler @ 001c1be5 */
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
                    /* try { // try from 001c13da to 001c1410 has its CatchHandler @ 001c18e2 */
  uVar8 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a88);
  sprintf(local_420,"%u",uVar8);
  TiXmlElement::SetAttribute(pTVar3,"flurry",local_420);
  if ((undefined4 *)(local_1a88 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar11 = (int *)(local_1a88 + -4);
    iVar10 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_1a88 + -0xc),&local_1a80);
    }
  }
                    /* try { // try from 001c1443 to 001c1447 has its CatchHandler @ 001c1a8c */
  FUN_002a5b70(&local_1a84,"tapjoy",&local_1a88);
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
                    /* try { // try from 001c185f to 001c1863 has its CatchHandler @ 001c18cd */
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
                    /* try { // try from 001c146a to 001c14a0 has its CatchHandler @ 001c1823 */
  uVar8 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a84);
  sprintf(local_220,"%u",uVar8);
  TiXmlElement::SetAttribute(pTVar3,"tapjoy",local_220);
  FUN_002a3b60(local_1a84 + -0xc,&local_1a80);
                    /* try { // try from 001c14c3 to 001c14c7 has its CatchHandler @ 001c1a8c */
  pTVar3 = operator_new(0x50);
                    /* try { // try from 001c14d7 to 001c14db has its CatchHandler @ 001c1812 */
  TiXmlElement::TiXmlElement(pTVar3,"HouseAd");
                    /* try { // try from 001c14e9 to 001c1564 has its CatchHandler @ 001c1a8c */
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar3);
  if (this[0x2c] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"enabled",pcVar5);
  if (this[0x2d] == (PersistentData)0x0) {
    pcVar5 = "false";
  }
  else {
    pcVar5 = "true";
  }
  TiXmlElement::SetAttribute(pTVar3,"shown",pcVar5);
  TiXmlElement::SetAttribute(pTVar3,"url",*(char **)(this + 0x30));
  local_1a74 = &TiXmlString::nullrep_;
  local_1a7c = 0;
  local_1a80 = &PTR__TiXmlPrinter_0033cb48;
  local_1a78 = 0;
  local_1a70 = (size_t *)0x0;
                    /* try { // try from 001c15a2 to 001c15a6 has its CatchHandler @ 001c17f8 */
  local_1a70 = operator_new__(0x10);
  *(undefined1 *)(local_1a70 + 3) = 0;
  *local_1a70 = 4;
  local_1a70[1] = 4;
  memcpy(local_1a70 + 2,&DAT_002ba96a,*local_1a70);
  local_1a6c = (size_t *)0x0;
                    /* try { // try from 001c15f0 to 001c15f4 has its CatchHandler @ 001c17da */
  local_1a6c = operator_new__(0x10);
  *(undefined1 *)((int)local_1a6c + 9) = 0;
  *local_1a6c = 1;
  local_1a6c[1] = 1;
  memcpy(local_1a6c + 2,&DAT_002bc047,*local_1a6c);
                    /* try { // try from 001c1648 to 001c1688 has its CatchHandler @ 001c1762 */
  TiXmlString::assign((TiXmlString *)&local_1a70,"\t",1);
  TiXmlDocument::Accept((TiXmlDocument *)local_1a68,(TiXmlVisitor *)&local_1a80);
  uVar8 = SaveData::Save((SaveData *)(this + 4),(uchar *)(local_1a74 + 2),*local_1a74);
  local_1a80 = &PTR__TiXmlPrinter_0033cb48;
  if ((local_1a6c != &TiXmlString::nullrep_) && (local_1a6c != (size_t *)0x0)) {
    operator_delete__(local_1a6c);
  }
  if ((local_1a70 != &TiXmlString::nullrep_) && (local_1a70 != (size_t *)0x0)) {
    operator_delete__(local_1a70);
  }
  if ((local_1a74 != &TiXmlString::nullrep_) && (local_1a74 != (uint *)0x0)) {
    operator_delete__(local_1a74);
  }
  local_1a80 = &PTR__TiXmlVisitor_0033c8a8;
  FUN_002a3b60(local_1a98 + -0xc,&local_1a84);
  local_1a68[0] = &PTR__TiXmlDocument_0033cba8;
  if ((local_1a34 != &TiXmlString::nullrep_) && (local_1a34 != (undefined4 *)0x0)) {
    operator_delete__(local_1a34);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)local_1a68);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar8;
}



/* 0x001b1ca0 PersistentData::updateTotalScore */

/* PersistentData::updateTotalScore() */

void __thiscall PersistentData::updateTotalScore(PersistentData *this)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  pfVar2 = *(float **)(this + 0x34);
  iVar5 = *(int *)(this + 0x38) - (int)pfVar2 >> 3;
  *(float *)(this + 0xbc) = pfVar2[*(int *)(this + 0xc0) * 2];
  *(undefined4 *)(this + 0x7c) = 0;
  if (iVar5 == 0) {
    return;
  }
  iVar6 = 1;
  uVar4 = iVar5 - 1U & 7;
  pfVar3 = pfVar2 + 2;
  fVar7 = pfVar2[1] + *pfVar2;
  if (iVar5 != 1) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  iVar6 = 2;
                  fVar1 = *pfVar3;
                  pfVar3 = pfVar2 + 4;
                  fVar7 = fVar7 + pfVar2[3] + fVar1;
                }
                pfVar2 = pfVar3 + 1;
                iVar6 = iVar6 + 1;
                fVar1 = *pfVar3;
                pfVar3 = pfVar3 + 2;
                fVar7 = fVar7 + *pfVar2 + fVar1;
              }
              pfVar2 = pfVar3 + 1;
              iVar6 = iVar6 + 1;
              fVar1 = *pfVar3;
              pfVar3 = pfVar3 + 2;
              fVar7 = fVar7 + *pfVar2 + fVar1;
            }
            pfVar2 = pfVar3 + 1;
            iVar6 = iVar6 + 1;
            fVar1 = *pfVar3;
            pfVar3 = pfVar3 + 2;
            fVar7 = fVar7 + *pfVar2 + fVar1;
          }
          pfVar2 = pfVar3 + 1;
          iVar6 = iVar6 + 1;
          fVar1 = *pfVar3;
          pfVar3 = pfVar3 + 2;
          fVar7 = fVar7 + *pfVar2 + fVar1;
        }
        pfVar2 = pfVar3 + 1;
        iVar6 = iVar6 + 1;
        fVar1 = *pfVar3;
        pfVar3 = pfVar3 + 2;
        fVar7 = fVar7 + *pfVar2 + fVar1;
      }
      iVar6 = iVar6 + 1;
      fVar7 = fVar7 + pfVar3[1] + *pfVar3;
      pfVar3 = pfVar3 + 2;
      if (iVar6 == iVar5) goto LAB_001c1e22;
    }
    do {
      iVar6 = iVar6 + 8;
      fVar7 = fVar7 + pfVar3[1] + *pfVar3 + pfVar3[3] + pfVar3[2] + pfVar3[5] + pfVar3[4] +
              pfVar3[7] + pfVar3[6] + pfVar3[9] + pfVar3[8] + pfVar3[0xb] + pfVar3[10] +
              pfVar3[0xd] + pfVar3[0xc] + pfVar3[0xf] + pfVar3[0xe];
      pfVar3 = pfVar3 + 0x10;
    } while (iVar6 != iVar5);
  }
LAB_001c1e22:
  *(float *)(this + 0x7c) = fVar7;
  return;
}



/* 0x001b1e30 PersistentData::isNewGame */

/* PersistentData::isNewGame() const */

byte __thiscall PersistentData::isNewGame(PersistentData *this)

{
  if ((((((this[0xb0] == (PersistentData)0x0) && (this[0xb1] == (PersistentData)0x0)) &&
        (this[0xb2] == (PersistentData)0x0)) &&
       ((this[0xb3] == (PersistentData)0x0 && (this[0xb4] == (PersistentData)0x0)))) &&
      ((this[0xb5] == (PersistentData)0x0 &&
       ((this[0xb6] == (PersistentData)0x0 && (this[0xb7] == (PersistentData)0x0)))))) &&
     (this[0xb8] == (PersistentData)0x0)) {
    return (byte)this[0xb9] ^ 1;
  }
  return 0;
}



/* 0x001b1ea0 PersistentData::setPOTDPercentage */

/* PersistentData::setPOTDPercentage(unsigned int, float) */

void __thiscall PersistentData::setPOTDPercentage(PersistentData *this,uint param_1,float param_2)

{
  *(float *)(param_1 * 0x10 + *(int *)(this + 0x40) + 0xc) = param_2;
  return;
}



/* 0x001b1ec0 PersistentData::setPackPercentage */

/* PersistentData::setPackPercentage(unsigned int, float) */

void __thiscall PersistentData::setPackPercentage(PersistentData *this,uint param_1,float param_2)

{
  *(float *)(*(int *)(this + 100) + param_1 * 8) = param_2;
  return;
}



/* 0x001b1ee0 PersistentData::dragControls */

/* PersistentData::dragControls() const */

undefined4 PersistentData::dragControls(void)

{
  return 0;
}



/* 0x001b1ef0 PersistentData::IsLevelUnlocked */

/* PersistentData::IsLevelUnlocked(int) const */

PersistentData __thiscall PersistentData::IsLevelUnlocked(PersistentData *this,int param_1)

{
  PersistentData PVar1;
  
  PVar1 = this[0xd4];
  if (PVar1 == (PersistentData)0x0) {
    PVar1 = (PersistentData)(param_1 <= *(int *)(this + 0xd0));
  }
  return PVar1;
}



/* 0x001b1f10 PersistentData::UnlockNextLevel */

/* PersistentData::UnlockNextLevel(int) */

bool __thiscall PersistentData::UnlockNextLevel(PersistentData *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 3;
  uVar3 = param_1 + 0xfU;
  if (uVar2 < param_1 + 0xfU) {
    uVar3 = uVar2;
  }
  iVar1 = *(int *)(this + 0xd0);
  if (iVar1 < (int)uVar3) {
    *(uint *)(this + 0xd0) = uVar3;
  }
  return iVar1 < (int)uVar3;
}



/* 0x001b26f0 PersistentData::load */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* PersistentData::load() */

PersistentData __thiscall PersistentData::load(PersistentData *this)

{
  int *piVar1;
  void *__dest;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *__src;
  PersistentData PVar7;
  PersistentData PVar8;
  TiXmlElement *pTVar9;
  int iVar10;
  TiXmlElement *pTVar11;
  char *pcVar12;
  byte *pbVar13;
  TiXmlNode *pTVar14;
  StoreBase *pSVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint __n;
  size_t sVar19;
  int iVar20;
  byte *pbVar21;
  int *piVar22;
  byte *pbVar23;
  size_t sVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  PersistentData PVar28;
  byte bVar29;
  void *pvVar30;
  uint local_304;
  uint local_300;
  PersistentData *local_2f0;
  undefined4 *local_2e8;
  TiXmlNode *local_2e4;
  undefined1 local_2dc;
  undefined1 local_2db;
  undefined1 local_2da;
  undefined1 local_2d9;
  undefined1 local_2d8;
  undefined1 local_2d7;
  undefined1 local_2d6;
  undefined1 local_2d5;
  undefined1 local_2d4;
  undefined1 local_2d3;
  undefined1 local_2d2;
  undefined1 local_2d1;
  uint local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  int local_294;
  int local_290;
  int local_28c;
  int local_288;
  int local_284;
  int local_280;
  void *local_27c;
  void *local_278;
  void *local_274;
  undefined1 *local_270;
  undefined1 *local_26c;
  undefined **local_268 [13];
  undefined4 *local_234;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  bVar29 = 0;
  uStack_14 = 0x1c2701;
  local_274 = (void *)0x0;
  local_20 = ___stack_chk_guard;
  local_270 = (undefined1 *)0x0;
  local_26c = (undefined1 *)0x0;
                    /* try { // try from 001c2756 to 001c27d2 has its CatchHandler @ 001c4d38 */
  PVar7 = (PersistentData)SaveData::Load((SaveData *)(this + 4),(vector *)&local_274,&local_2d0);
  __src = local_270;
  if (PVar7 == (PersistentData)0x0) goto LAB_001c2765;
  if (local_270 == local_26c) {
    uVar16 = (int)local_270 - (int)local_274;
    if (uVar16 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001c4d8e to 001c4d92 has its CatchHandler @ 001c4d38 */
      FUN_002a1bf0("vector::_M_insert_aux");
    }
    local_2e8 = (undefined4 *)0x1;
    if ((uVar16 != 0) && (local_2e8 = (undefined4 *)(uVar16 * 2), local_2e8 < uVar16)) {
      local_2e8 = (undefined4 *)0xffffffff;
    }
                    /* try { // try from 001c4c21 to 001c4c25 has its CatchHandler @ 001c4d38 */
    pvVar30 = operator_new((uint)local_2e8);
    if ((undefined1 *)(uVar16 + (int)pvVar30) != (undefined1 *)0x0) {
      *(undefined1 *)(uVar16 + (int)pvVar30) = 0;
    }
    sVar24 = (int)__src - (int)local_274;
    sVar19 = 0;
    if (sVar24 != 0) {
      memmove(pvVar30,local_274,sVar24);
      sVar19 = sVar24;
    }
    __dest = (void *)((int)pvVar30 + sVar19 + 1);
    sVar24 = (int)local_270 - (int)__src;
    sVar19 = 0;
    if (sVar24 != 0) {
      memmove(__dest,__src,sVar24);
      sVar19 = sVar24;
    }
    if (local_274 != (void *)0x0) {
      operator_delete(local_274);
    }
    local_26c = (undefined1 *)((int)pvVar30 + (int)local_2e8);
    local_274 = pvVar30;
    local_270 = (undefined1 *)((int)__dest + sVar19);
  }
  else {
    if (local_270 == (undefined1 *)0x0) {
      local_270 = (undefined1 *)0x0;
    }
    else {
      *local_270 = 0;
    }
    local_270 = local_270 + 1;
  }
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_268);
                    /* try { // try from 001c27f6 to 001c2858 has its CatchHandler @ 001c4d54 */
  TiXmlDocument::Parse((TiXmlDocument *)local_268,local_274,0,0);
  pTVar9 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)local_268,"Savedata");
  if (pTVar9 != (TiXmlElement *)0x0) {
    iVar10 = TiXmlElement::Attribute(pTVar9,"version");
    if (iVar10 == 0) {
                    /* try { // try from 001c4ce5 to 001c4ce9 has its CatchHandler @ 001c4d54 */
      FUN_002a5b70(&local_2cc,&DAT_002ba850,&local_2db);
    }
    else {
      FUN_002a5b70(&local_2cc,iVar10,&local_2dc);
    }
                    /* try { // try from 001c286c to 001c2d3b has its CatchHandler @ 001c4d66 */
    pTVar11 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"Options");
    if (pTVar11 != (TiXmlElement *)0x0) {
      PVar8 = (PersistentData)sys::TinyXmlHelper::ReadBool(pTVar11,"sfx");
      this[0x10] = PVar8;
      PVar8 = (PersistentData)sys::TinyXmlHelper::ReadBool(pTVar11,"music");
      this[0x11] = PVar8;
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"sfxVolume");
      if (pcVar12 == (char *)0x0) {
        *(undefined4 *)(this + 0x14) = 0x3f800000;
      }
      else {
        local_278 = (void *)0x0;
        sscanf(pcVar12,"%f",&local_278);
        *(void **)(this + 0x14) = local_278;
      }
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"musicVolume");
      if (pcVar12 == (char *)0x0) {
        *(undefined4 *)(this + 0x18) = 0x3f800000;
      }
      else {
        local_278 = (void *)0x0;
        sscanf(pcVar12,"%f",&local_278);
        *(void **)(this + 0x18) = local_278;
      }
      local_2a4 = 0;
      TiXmlElement::Attribute(pTVar11,"flame",&local_2a4);
      local_2a0 = 0;
      *(int *)(this + 0x1c) = local_2a4;
      TiXmlElement::Attribute(pTVar11,"flameSize",&local_2a0);
      *(int *)(this + 0x20) = local_2a0;
      pbVar13 = (byte *)TiXmlElement::Attribute(pTVar11,"fullscreen");
      if (pbVar13 == (byte *)0x0) {
        PVar8 = (PersistentData)0x0;
      }
      else {
        bVar25 = *pbVar13 < 0x31;
        PVar8 = PVar7;
        if (*pbVar13 != 0x31) {
          iVar10 = 5;
          bVar27 = false;
          pbVar21 = pbVar13;
          pbVar23 = &DAT_002bbdef;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar25 = *pbVar21 < *pbVar23;
            bVar27 = *pbVar21 == *pbVar23;
            pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
            pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
          } while (bVar27);
          bVar26 = (!bVar25 && !bVar27) < bVar25;
          bVar25 = (!bVar25 && !bVar27) == bVar25;
          if (!bVar25) {
            iVar10 = 5;
            pbVar21 = pbVar13;
            pbVar23 = &DAT_002bbee6;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar26 = *pbVar21 < *pbVar23;
              bVar25 = *pbVar21 == *pbVar23;
              pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
            } while (bVar25);
            PVar28 = (PersistentData)((!bVar26 && !bVar25) == bVar26);
            if (!(bool)PVar28) {
              iVar10 = 5;
              pbVar21 = &DAT_002bbeeb;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                PVar28 = (PersistentData)(*pbVar13 == *pbVar21);
                pbVar13 = pbVar13 + (uint)bVar29 * -2 + 1;
                pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              } while ((bool)PVar28);
              PVar8 = PVar28;
            }
          }
        }
      }
      this[0x2a] = PVar8;
      iVar10 = TiXmlElement::Attribute(pTVar11,"dragcontrols");
      if (iVar10 == 0) {
        this[0x24] = (PersistentData)0x1;
      }
      else {
        PVar8 = (PersistentData)sys::TinyXmlHelper::ReadBool(pTVar11,"dragcontrols");
        this[0x24] = PVar8;
      }
      local_2e4 = (TiXmlNode *)0x0;
      do {
        sprintf(local_220,"flameunlock_%i",(int)local_2e4);
        iVar10 = TiXmlElement::Attribute(pTVar11,local_220);
        if (iVar10 != 0) {
          pbVar13 = (byte *)TiXmlElement::Attribute(pTVar11,local_220);
          if (pbVar13 == (byte *)0x0) {
            PVar8 = (PersistentData)0x0;
          }
          else {
            bVar25 = *pbVar13 < 0x31;
            PVar8 = PVar7;
            if (*pbVar13 != 0x31) {
              iVar10 = 5;
              bVar27 = false;
              pbVar21 = pbVar13;
              pbVar23 = &DAT_002bbdef;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar25 = *pbVar21 < *pbVar23;
                bVar27 = *pbVar21 == *pbVar23;
                pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
                pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
              } while (bVar27);
              bVar26 = (!bVar25 && !bVar27) < bVar25;
              bVar25 = (!bVar25 && !bVar27) == bVar25;
              if (!bVar25) {
                iVar10 = 5;
                pbVar21 = pbVar13;
                pbVar23 = &DAT_002bbee6;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar26 = *pbVar21 < *pbVar23;
                  bVar25 = *pbVar21 == *pbVar23;
                  pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
                  pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
                } while (bVar25);
                PVar28 = (PersistentData)((!bVar26 && !bVar25) == bVar26);
                if (!(bool)PVar28) {
                  iVar10 = 5;
                  pbVar21 = &DAT_002bbeeb;
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    PVar28 = (PersistentData)(*pbVar13 == *pbVar21);
                    pbVar13 = pbVar13 + (uint)bVar29 * -2 + 1;
                    pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
                  } while ((bool)PVar28);
                  PVar8 = PVar28;
                }
              }
            }
          }
          this[(int)local_2e4 + 0x25] = PVar8;
        }
        local_2e4 = (TiXmlNode *)((int)local_2e4 + 1);
      } while (local_2e4 != (TiXmlNode *)0x4);
      pbVar13 = (byte *)TiXmlElement::Attribute(pTVar11,"gameCenterClean");
      if (pbVar13 == (byte *)0x0) {
        PVar8 = (PersistentData)0x0;
      }
      else {
        bVar25 = *pbVar13 < 0x31;
        PVar8 = PVar7;
        if (*pbVar13 != 0x31) {
          iVar10 = 5;
          bVar27 = false;
          pbVar21 = pbVar13;
          pbVar23 = &DAT_002bbdef;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar25 = *pbVar21 < *pbVar23;
            bVar27 = *pbVar21 == *pbVar23;
            pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
            pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
          } while (bVar27);
          bVar26 = (!bVar25 && !bVar27) < bVar25;
          bVar25 = (!bVar25 && !bVar27) == bVar25;
          if (!bVar25) {
            iVar10 = 5;
            pbVar21 = pbVar13;
            pbVar23 = &DAT_002bbee6;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar26 = *pbVar21 < *pbVar23;
              bVar25 = *pbVar21 == *pbVar23;
              pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
            } while (bVar25);
            PVar28 = (PersistentData)((!bVar26 && !bVar25) == bVar26);
            if (!(bool)PVar28) {
              iVar10 = 5;
              pbVar21 = &DAT_002bbeeb;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                PVar28 = (PersistentData)(*pbVar13 == *pbVar21);
                pbVar13 = pbVar13 + (uint)bVar29 * -2 + 1;
                pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              } while ((bool)PVar28);
              PVar8 = PVar28;
            }
          }
        }
      }
      this[0x29] = PVar8;
    }
    pTVar11 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"Android");
    if (pTVar11 == (TiXmlElement *)0x0) {
      PVar8 = this[0xd4];
    }
    else {
      pbVar13 = (byte *)TiXmlElement::Attribute(pTVar11,"unlocked_ad_free");
      if (pbVar13 == (byte *)0x0) {
        PVar8 = (PersistentData)0x0;
      }
      else {
        bVar25 = *pbVar13 < 0x31;
        PVar8 = PVar7;
        if (*pbVar13 != 0x31) {
          iVar10 = 5;
          bVar27 = false;
          pbVar21 = pbVar13;
          pbVar23 = &DAT_002bbdef;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar25 = *pbVar21 < *pbVar23;
            bVar27 = *pbVar21 == *pbVar23;
            pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
            pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
          } while (bVar27);
          bVar26 = (!bVar25 && !bVar27) < bVar25;
          bVar25 = (!bVar25 && !bVar27) == bVar25;
          if (!bVar25) {
            iVar10 = 5;
            pbVar21 = pbVar13;
            pbVar23 = &DAT_002bbee6;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar26 = *pbVar21 < *pbVar23;
              bVar25 = *pbVar21 == *pbVar23;
              pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
            } while (bVar25);
            PVar28 = (PersistentData)((!bVar26 && !bVar25) == bVar26);
            if (!(bool)PVar28) {
              iVar10 = 5;
              pbVar21 = &DAT_002bbeeb;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                PVar28 = (PersistentData)(*pbVar13 == *pbVar21);
                pbVar13 = pbVar13 + (uint)bVar29 * -2 + 1;
                pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              } while ((bool)PVar28);
              PVar8 = PVar28;
            }
          }
        }
      }
      this[0xd4] = PVar8;
    }
    PVar28 = (PersistentData)0x0;
    if (PVar8 != (PersistentData)0x0) {
      iVar10 = TiXmlElement::Attribute(pTVar11,"uuid");
      if (iVar10 == 0) {
                    /* try { // try from 001c4d13 to 001c4d17 has its CatchHandler @ 001c4d66 */
        FUN_002a5b70(&local_27c,&DAT_002ba850,&local_2d9);
      }
      else {
        FUN_002a5b70(&local_27c,iVar10,&local_2da);
      }
                    /* try { // try from 001c2d4f to 001c2d65 has its CatchHandler @ 001c4f87 */
      iVar10 = FUN_002a3790(&local_27c,&DAT_002ba850);
      if (iVar10 != 0) {
        getAndroidInstallID();
        pvVar30 = local_278;
        uVar16 = *(uint *)((int)local_27c + -0xc);
        uVar2 = *(uint *)((int)local_278 + -0xc);
        __n = uVar16;
        if (uVar2 <= uVar16) {
          __n = uVar2;
        }
        iVar10 = memcmp(local_27c,local_278,__n);
        if ((iVar10 != 0) || (uVar16 != uVar2)) {
          this[0xd4] = (PersistentData)0x0;
        }
        FUN_002a3b60((int)pvVar30 + -0xc,&local_280);
      }
      FUN_002a3b60((int)local_27c + -0xc,&local_278);
      PVar28 = this[0xd4];
    }
                    /* try { // try from 001c2df1 to 001c2e27 has its CatchHandler @ 001c4d66 */
    setAndroidUnlocked((bool)PVar28);
    pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"Store");
    if (pTVar14 != (TiXmlNode *)0x0) {
      for (pTVar11 = (TiXmlElement *)TiXmlNode::FirstChildElement(pTVar14,"StoreItem");
          pTVar11 != (TiXmlElement *)0x0;
          pTVar11 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)pTVar11,"StoreItem"))
      {
        iVar10 = TiXmlElement::Attribute(pTVar11,"name");
        if (iVar10 == 0) {
                    /* try { // try from 001c31fc to 001c328d has its CatchHandler @ 001c4d66 */
          FUN_002a5b70(&local_2c4,&DAT_002ba850,&local_2d7);
        }
        else {
          FUN_002a5b70(&local_2c4,iVar10,&local_2d8);
        }
                    /* try { // try from 001c2f0c to 001c2f34 has its CatchHandler @ 001c4f83 */
        iVar10 = TiXmlElement::Attribute(pTVar11,"group");
        if (iVar10 == 0) {
                    /* try { // try from 001c31d5 to 001c31d9 has its CatchHandler @ 001c4f83 */
          FUN_002a5b70(&local_2c8,&DAT_002ba850,&local_2d5);
        }
        else {
          FUN_002a5b70(&local_2c8,iVar10,&local_2d6);
        }
        if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
           (iVar10 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance)
           , iVar10 != 0)) {
                    /* try { // try from 001c2f5d to 001c2f61 has its CatchHandler @ 001c4edf */
          store::StoreAndroid::StoreAndroid
                    ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          __cxa_atexit(store::Store::~Store,
                       &SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000
                      );
        }
                    /* try { // try from 001c2e4d to 001c2e51 has its CatchHandler @ 001c4f7c */
        iVar10 = store::StoreBase::GetItem
                           ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                            (string *)&local_2c8,(string *)&local_2c4);
        if ((undefined4 *)(local_2c8 + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar22 = (int *)(local_2c8 + -4);
          iVar20 = *piVar22;
          *piVar22 = *piVar22 + -1;
          UNLOCK();
          if (iVar20 < 1) {
            FUN_002a3b30((undefined4 *)(local_2c8 + -0xc),&local_278);
          }
        }
        if ((undefined4 *)(local_2c4 + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar22 = (int *)(local_2c4 + -4);
          iVar20 = *piVar22;
          *piVar22 = *piVar22 + -1;
          UNLOCK();
          if (iVar20 < 1) {
            FUN_002a3b30((undefined4 *)(local_2c4 + -0xc),&local_278);
          }
        }
        local_29c = 0;
                    /* try { // try from 001c2e9f to 001c2efe has its CatchHandler @ 001c4d66 */
        TiXmlElement::Attribute(pTVar11,"own",&local_29c);
        *(int *)(iVar10 + 0x20) = local_29c;
      }
    }
    pTVar11 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"Currency");
    if (pTVar11 != (TiXmlElement *)0x0) {
      local_288 = 0;
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"flame");
      iVar10 = 0;
      if (pcVar12 != (char *)0x0) {
        sscanf(pcVar12,"%u",&local_288);
        iVar10 = local_288;
      }
      FUN_002a5b70(&local_2c0,"flame",&local_27c);
                    /* try { // try from 001c328e to 001c32a8 has its CatchHandler @ 001c4ebd */
      pSVar15 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      store::StoreBase::SetCurrencyAmount(pSVar15,(string *)&local_2c0,iVar10);
      FUN_002a3b60(local_2c0 + -0xc,&local_278);
      local_284 = 0;
                    /* try { // try from 001c32db to 001c3329 has its CatchHandler @ 001c4d66 */
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"game");
      iVar10 = 0;
      if (pcVar12 != (char *)0x0) {
        sscanf(pcVar12,"%u",&local_284);
        iVar10 = local_284;
      }
      FUN_002a5b70(&local_2bc,&DAT_002bc01a,&local_27c);
                    /* try { // try from 001c332a to 001c3344 has its CatchHandler @ 001c4e9b */
      pSVar15 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      store::StoreBase::SetCurrencyAmount(pSVar15,(string *)&local_2bc,iVar10);
      FUN_002a3b60(local_2bc + -0xc,&local_278);
      local_280 = 0;
                    /* try { // try from 001c3377 to 001c33c5 has its CatchHandler @ 001c4d66 */
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"radium");
      iVar10 = 0;
      if (pcVar12 != (char *)0x0) {
        sscanf(pcVar12,"%u",&local_280);
        iVar10 = local_280;
      }
      FUN_002a5b70(&local_2b8,"radium",&local_27c);
                    /* try { // try from 001c33c6 to 001c33e0 has its CatchHandler @ 001c4e79 */
      pSVar15 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      store::StoreBase::SetCurrencyAmount(pSVar15,(string *)&local_2b8,iVar10);
      FUN_002a3b60(local_2b8 + -0xc,&local_278);
      local_27c = (void *)0x0;
                    /* try { // try from 001c3413 to 001c3461 has its CatchHandler @ 001c4d66 */
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"flurry");
      pvVar30 = (void *)0x0;
      if (pcVar12 != (char *)0x0) {
        sscanf(pcVar12,"%u",&local_27c);
        pvVar30 = local_27c;
      }
      FUN_002a5b70(&local_2b4,"flurry",&local_27c);
                    /* try { // try from 001c3462 to 001c347c has its CatchHandler @ 001c4e57 */
      pSVar15 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      store::StoreBase::SetCurrencyAmount(pSVar15,(string *)&local_2b4,(int)pvVar30);
      FUN_002a3b60(local_2b4 + -0xc,&local_278);
      local_278 = (void *)0x0;
                    /* try { // try from 001c34af to 001c34fd has its CatchHandler @ 001c4d66 */
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"tapjoy");
      pvVar30 = (void *)0x0;
      if (pcVar12 != (char *)0x0) {
        sscanf(pcVar12,"%u",&local_278);
        pvVar30 = local_278;
      }
      FUN_002a5b70(&local_2b0,"tapjoy",&local_27c);
                    /* try { // try from 001c34fe to 001c3518 has its CatchHandler @ 001c4e35 */
      pSVar15 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      store::StoreBase::SetCurrencyAmount(pSVar15,(string *)&local_2b0,(int)pvVar30);
      FUN_002a3b60(local_2b0 + -0xc,&local_278);
    }
                    /* try { // try from 001c3547 to 001c3b3e has its CatchHandler @ 001c4d66 */
    pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"Tutorials");
    if ((pTVar14 != (TiXmlNode *)0x0) &&
       (local_2e4 = (TiXmlNode *)TiXmlNode::FirstChildElement(pTVar14,"TutorialDone"),
       local_2e4 != (TiXmlNode *)0x0)) {
      local_2f0 = this;
      do {
        pbVar13 = (byte *)TiXmlElement::Attribute((TiXmlElement *)local_2e4,"complete");
        if (pbVar13 == (byte *)0x0) {
          PVar8 = (PersistentData)0x0;
        }
        else {
          bVar25 = *pbVar13 < 0x31;
          bVar27 = *pbVar13 == 0x31;
          PVar8 = PVar7;
          if (!bVar27) {
            iVar10 = 5;
            pbVar21 = pbVar13;
            pbVar23 = &DAT_002bbdef;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar25 = *pbVar21 < *pbVar23;
              bVar27 = *pbVar21 == *pbVar23;
              pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
            } while (bVar27);
            bVar26 = (!bVar25 && !bVar27) < bVar25;
            bVar25 = (!bVar25 && !bVar27) == bVar25;
            if (!bVar25) {
              iVar10 = 5;
              pbVar21 = pbVar13;
              pbVar23 = &DAT_002bbee6;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar26 = *pbVar21 < *pbVar23;
                bVar25 = *pbVar21 == *pbVar23;
                pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
                pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
              } while (bVar25);
              PVar28 = (PersistentData)((!bVar26 && !bVar25) == bVar26);
              if (!(bool)PVar28) {
                iVar10 = 5;
                pbVar21 = &DAT_002bbeeb;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  PVar28 = (PersistentData)(*pbVar13 == *pbVar21);
                  pbVar13 = pbVar13 + (uint)bVar29 * -2 + 1;
                  pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
                } while ((bool)PVar28);
                PVar8 = PVar28;
              }
            }
          }
        }
        local_2f0[0xb0] = PVar8;
        local_2e4 = (TiXmlNode *)TiXmlNode::NextSiblingElement(local_2e4,"TutorialDone");
        local_2f0 = local_2f0 + 1;
      } while (local_2e4 != (TiXmlNode *)0x0);
    }
    pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"Achievements");
    if ((pTVar14 != (TiXmlNode *)0x0) &&
       (pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement(pTVar14,"AchievementStats"),
       pTVar14 != (TiXmlNode *)0x0)) {
      iVar10 = 0;
      do {
        iVar20 = *(int *)(this + 0x70);
        pcVar12 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar14,"percent");
        if (pcVar12 != (char *)0x0) {
          local_278 = (void *)0x0;
          sscanf(pcVar12,"%f",&local_278);
          pvVar30 = local_278;
        }
        else {
          pvVar30 = (void *)0x0;
        }
        sys::TinyXmlHelper::Success = pcVar12 != (char *)0x0;
        *(void **)(iVar20 + iVar10 + 4) = pvVar30;
        pTVar14 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar14,"AchievementStats");
        iVar10 = iVar10 + 8;
      } while (pTVar14 != (TiXmlNode *)0x0);
    }
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
    pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"Levels");
    if (pTVar14 != (TiXmlNode *)0x0) {
      for (pTVar11 = (TiXmlElement *)TiXmlNode::FirstChildElement(pTVar14,"Level");
          pTVar11 != (TiXmlElement *)0x0;
          pTVar11 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)pTVar11,"Level")) {
        puVar3 = *(undefined4 **)(this + 0x38);
        if (puVar3 == *(undefined4 **)(this + 0x3c)) {
          local_300 = 8;
          uVar16 = (int)puVar3 - *(int *)(this + 0x34) >> 3;
          if (uVar16 != 0) {
            if (uVar16 * 2 < uVar16) {
              local_300 = 0xfffffff8;
            }
            else {
              local_300 = uVar16 << 4;
              if (0x1fffffff < uVar16 * 2) {
                local_300 = 0xfffffff8;
              }
            }
          }
          puVar17 = operator_new(local_300);
          puVar4 = *(undefined4 **)(this + 0x34);
          puVar5 = *(undefined4 **)(this + 0x38);
          local_2f0 = (PersistentData *)(puVar17 + 2);
          puVar18 = puVar17 + uVar16 * 2;
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = 0;
            puVar18[1] = 0;
          }
          if (puVar3 != puVar4) {
            uVar16 = (uint)((int)puVar3 + (-8 - (int)puVar4)) >> 3 & 7;
            if (puVar17 != (undefined4 *)0x0) {
              uVar6 = *puVar4;
              puVar17[1] = puVar4[1];
              *puVar17 = uVar6;
            }
            local_2e4 = (TiXmlNode *)(puVar4 + 2);
            local_2e8 = puVar17 + 2;
            if ((TiXmlNode *)puVar3 != local_2e4) {
              if (uVar16 != 0) {
                if (uVar16 != 1) {
                  if (uVar16 != 2) {
                    if (uVar16 != 3) {
                      if (uVar16 != 4) {
                        if (uVar16 != 5) {
                          if (uVar16 != 6) {
                            if (local_2e8 != (undefined4 *)0x0) {
                              uVar6 = puVar4[3];
                              puVar17[2] = puVar4[2];
                              puVar17[3] = uVar6;
                            }
                            local_2e4 = (TiXmlNode *)(puVar4 + 4);
                            local_2e8 = puVar17 + 4;
                          }
                          if (local_2e8 != (undefined4 *)0x0) {
                            uVar6 = *(undefined4 *)local_2e4;
                            local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                            *local_2e8 = uVar6;
                          }
                          local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                          local_2e8 = local_2e8 + 2;
                        }
                        if (local_2e8 != (undefined4 *)0x0) {
                          uVar6 = *(undefined4 *)local_2e4;
                          local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                          *local_2e8 = uVar6;
                        }
                        local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                        local_2e8 = local_2e8 + 2;
                      }
                      if (local_2e8 != (undefined4 *)0x0) {
                        uVar6 = *(undefined4 *)local_2e4;
                        local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                        *local_2e8 = uVar6;
                      }
                      local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                      local_2e8 = local_2e8 + 2;
                    }
                    if (local_2e8 != (undefined4 *)0x0) {
                      uVar6 = *(undefined4 *)local_2e4;
                      local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                      *local_2e8 = uVar6;
                    }
                    local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                    local_2e8 = local_2e8 + 2;
                  }
                  if (local_2e8 != (undefined4 *)0x0) {
                    uVar6 = *(undefined4 *)local_2e4;
                    local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                    *local_2e8 = uVar6;
                  }
                  local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                  local_2e8 = local_2e8 + 2;
                }
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)local_2e4;
                  local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = uVar6;
                }
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                local_2e8 = local_2e8 + 2;
                if ((TiXmlNode *)puVar3 == local_2e4) goto LAB_001c3eed;
              }
              do {
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = *(undefined4 *)local_2e4;
                  local_2e8[1] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0xc);
                  local_2e8[2] = *(undefined4 *)((int)local_2e4 + 8);
                  local_2e8[3] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x14);
                  local_2e8[4] = *(undefined4 *)((int)local_2e4 + 0x10);
                  local_2e8[5] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x1c);
                  local_2e8[6] = *(undefined4 *)((int)local_2e4 + 0x18);
                  local_2e8[7] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x24);
                  local_2e8[8] = *(undefined4 *)((int)local_2e4 + 0x20);
                  local_2e8[9] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x2c);
                  local_2e8[10] = *(undefined4 *)((int)local_2e4 + 0x28);
                  local_2e8[0xb] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x34);
                  local_2e8[0xc] = *(undefined4 *)((int)local_2e4 + 0x30);
                  local_2e8[0xd] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffc8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x3c);
                  local_2e8[0xe] = *(undefined4 *)((int)local_2e4 + 0x38);
                  local_2e8[0xf] = uVar6;
                }
                local_2e8 = local_2e8 + 0x10;
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 0x40);
              } while ((TiXmlNode *)puVar3 != local_2e4);
            }
LAB_001c3eed:
            local_2f0 = (PersistentData *)
                        ((int)puVar17 + ((int)puVar3 - (int)(puVar4 + 2) & 0xfffffff8U) + 0x10);
          }
          if (puVar3 != puVar5) {
            uVar16 = (uint)((int)puVar5 + (-8 - (int)puVar3)) >> 3 & 7;
            if (local_2f0 != (PersistentData *)0x0) {
              uVar6 = puVar3[1];
              *(undefined4 *)local_2f0 = *puVar3;
              *(undefined4 *)((int)local_2f0 + 4) = uVar6;
            }
            local_2e4 = (TiXmlNode *)(puVar3 + 2);
            local_2e8 = (undefined4 *)((int)local_2f0 + 8);
            if (local_2e4 != (TiXmlNode *)puVar5) {
              if (uVar16 != 0) {
                if (uVar16 != 1) {
                  if (uVar16 != 2) {
                    if (uVar16 != 3) {
                      if (uVar16 != 4) {
                        if (uVar16 != 5) {
                          if (uVar16 != 6) {
                            if (local_2e8 != (undefined4 *)0x0) {
                              uVar6 = puVar3[3];
                              *(undefined4 *)((int)local_2f0 + 8) = puVar3[2];
                              *(undefined4 *)((int)local_2f0 + 0xc) = uVar6;
                            }
                            local_2e4 = (TiXmlNode *)(puVar3 + 4);
                            local_2e8 = (undefined4 *)((int)local_2f0 + 0x10);
                          }
                          if (local_2e8 != (undefined4 *)0x0) {
                            uVar6 = *(undefined4 *)local_2e4;
                            local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                            *local_2e8 = uVar6;
                          }
                          local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                          local_2e8 = local_2e8 + 2;
                        }
                        if (local_2e8 != (undefined4 *)0x0) {
                          uVar6 = *(undefined4 *)local_2e4;
                          local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                          *local_2e8 = uVar6;
                        }
                        local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                        local_2e8 = local_2e8 + 2;
                      }
                      if (local_2e8 != (undefined4 *)0x0) {
                        uVar6 = *(undefined4 *)local_2e4;
                        local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                        *local_2e8 = uVar6;
                      }
                      local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                      local_2e8 = local_2e8 + 2;
                    }
                    if (local_2e8 != (undefined4 *)0x0) {
                      uVar6 = *(undefined4 *)local_2e4;
                      local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                      *local_2e8 = uVar6;
                    }
                    local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                    local_2e8 = local_2e8 + 2;
                  }
                  if (local_2e8 != (undefined4 *)0x0) {
                    uVar6 = *(undefined4 *)local_2e4;
                    local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                    *local_2e8 = uVar6;
                  }
                  local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                  local_2e8 = local_2e8 + 2;
                }
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)local_2e4;
                  local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = uVar6;
                }
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                local_2e8 = local_2e8 + 2;
                if (local_2e4 == (TiXmlNode *)puVar5) goto LAB_001c41de;
              }
              do {
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = *(undefined4 *)local_2e4;
                  local_2e8[1] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0xc);
                  local_2e8[2] = *(undefined4 *)((int)local_2e4 + 8);
                  local_2e8[3] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x14);
                  local_2e8[4] = *(undefined4 *)((int)local_2e4 + 0x10);
                  local_2e8[5] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x1c);
                  local_2e8[6] = *(undefined4 *)((int)local_2e4 + 0x18);
                  local_2e8[7] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x24);
                  local_2e8[8] = *(undefined4 *)((int)local_2e4 + 0x20);
                  local_2e8[9] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x2c);
                  local_2e8[10] = *(undefined4 *)((int)local_2e4 + 0x28);
                  local_2e8[0xb] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x34);
                  local_2e8[0xc] = *(undefined4 *)((int)local_2e4 + 0x30);
                  local_2e8[0xd] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffc8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x3c);
                  local_2e8[0xe] = *(undefined4 *)((int)local_2e4 + 0x38);
                  local_2e8[0xf] = uVar6;
                }
                local_2e8 = local_2e8 + 0x10;
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 0x40);
              } while (local_2e4 != (TiXmlNode *)puVar5);
            }
LAB_001c41de:
            local_2f0 = (PersistentData *)
                        ((int)local_2f0 + ((int)local_2e4 - (int)(puVar3 + 2) & 0xfffffff8U) + 8);
          }
          if (puVar4 != (undefined4 *)0x0) {
            operator_delete(puVar4);
          }
          *(undefined4 **)(this + 0x34) = puVar17;
          *(PersistentData **)(this + 0x38) = local_2f0;
          *(uint *)(this + 0x3c) = local_300 + (int)puVar17;
        }
        else {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0;
            puVar3[1] = 0;
          }
          local_2f0 = (PersistentData *)(puVar3 + 2);
          *(PersistentData **)(this + 0x38) = local_2f0;
        }
        pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"percent");
        if (pcVar12 == (char *)0x0) {
          pvVar30 = (void *)0x0;
        }
        else {
          local_278 = (void *)0x0;
          sscanf(pcVar12,"%f",&local_278);
          pvVar30 = local_278;
        }
        sys::TinyXmlHelper::Success = pcVar12 != (char *)0x0;
        *(void **)((int)local_2f0 + -8) = pvVar30;
        for (pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar11,"Bonus");
            pTVar14 != (TiXmlNode *)0x0;
            pTVar14 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar14,"Bonus")) {
          pcVar12 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar14,"percent");
          if (pcVar12 != (char *)0x0) {
            local_278 = (void *)0x0;
            sscanf(pcVar12,"%f",&local_278);
            pvVar30 = local_278;
          }
          else {
            pvVar30 = (void *)0x0;
          }
          sys::TinyXmlHelper::Success = pcVar12 != (char *)0x0;
          *(void **)((int)local_2f0 + -4) = pvVar30;
        }
      }
    }
    if (*(int *)(this + 0x84) != *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 3) {
      std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
      resize(this + 0x34,*(int *)(this + 0x84),0,0);
    }
    iVar10 = TiXmlElement::Attribute(pTVar9,"lite_levelunlock");
    if (iVar10 == 0) {
      puVar3 = *(undefined4 **)(this + 0x34);
      *(undefined4 *)(this + 0xd0) = 0x2f;
      iVar10 = *(int *)(this + 0x38) - (int)puVar3 >> 3;
      if (iVar10 != 0) {
        iVar20 = 1;
        uVar16 = iVar10 - 1U & 7;
        *puVar3 = 0;
        puVar18 = puVar3 + 2;
        puVar3[1] = 0;
        if (iVar10 != 1) {
          if (uVar16 != 0) {
            if (uVar16 != 1) {
              if (uVar16 != 2) {
                if (uVar16 != 3) {
                  if (uVar16 != 4) {
                    if (uVar16 != 5) {
                      if (uVar16 != 6) {
                        *puVar18 = 0;
                        iVar20 = 2;
                        puVar3[3] = 0;
                        puVar18 = puVar3 + 4;
                      }
                      *puVar18 = 0;
                      iVar20 = iVar20 + 1;
                      puVar18[1] = 0;
                      puVar18 = puVar18 + 2;
                    }
                    *puVar18 = 0;
                    iVar20 = iVar20 + 1;
                    puVar18[1] = 0;
                    puVar18 = puVar18 + 2;
                  }
                  *puVar18 = 0;
                  iVar20 = iVar20 + 1;
                  puVar18[1] = 0;
                  puVar18 = puVar18 + 2;
                }
                *puVar18 = 0;
                iVar20 = iVar20 + 1;
                puVar18[1] = 0;
                puVar18 = puVar18 + 2;
              }
              *puVar18 = 0;
              iVar20 = iVar20 + 1;
              puVar18[1] = 0;
              puVar18 = puVar18 + 2;
            }
            iVar20 = iVar20 + 1;
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18 = puVar18 + 2;
            if (iVar20 == iVar10) goto LAB_001c3979;
          }
          do {
            iVar20 = iVar20 + 8;
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[2] = 0;
            puVar18[3] = 0;
            puVar18[4] = 0;
            puVar18[5] = 0;
            puVar18[6] = 0;
            puVar18[7] = 0;
            puVar18[8] = 0;
            puVar18[9] = 0;
            puVar18[10] = 0;
            puVar18[0xb] = 0;
            puVar18[0xc] = 0;
            puVar18[0xd] = 0;
            puVar18[0xe] = 0;
            puVar18[0xf] = 0;
            puVar18 = puVar18 + 0x10;
          } while (iVar20 != iVar10);
        }
      }
    }
    else {
      local_298 = 0;
      TiXmlElement::Attribute(pTVar9,"lite_levelunlock",&local_298);
      iVar10 = 0x2f;
      if (0x2e < local_298) {
        iVar10 = local_298;
      }
      *(int *)(this + 0xd0) = iVar10;
    }
LAB_001c3979:
    pTVar11 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"POTDLevels");
    if (pTVar11 != (TiXmlElement *)0x0) {
      pcVar12 = (char *)TiXmlElement::Attribute(pTVar11,"total");
      if (pcVar12 == (char *)0x0) {
        pvVar30 = (void *)0x0;
      }
      else {
        local_278 = (void *)0x0;
        sscanf(pcVar12,"%f",&local_278);
        pvVar30 = local_278;
      }
      sys::TinyXmlHelper::Success = pcVar12 != (char *)0x0;
      *(void **)(this + 0x80) = pvVar30;
      for (pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar11,"Level");
          pTVar14 != (TiXmlNode *)0x0;
          pTVar14 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar14,"Level")) {
        local_294 = 0;
        TiXmlElement::Attribute((TiXmlElement *)pTVar14,"id",&local_294);
        iVar10 = local_294;
        local_290 = 0;
        TiXmlElement::Attribute((TiXmlElement *)pTVar14,"index",&local_290);
        piVar22 = (int *)(local_290 * 0x10 + *(int *)(this + 0x40));
        *piVar22 = iVar10;
        local_28c = 0;
        TiXmlElement::Attribute((TiXmlElement *)pTVar14,"advert_imgid",&local_28c);
        piVar22[1] = local_28c;
        iVar10 = TiXmlElement::Attribute((TiXmlElement *)pTVar14,"advert_url");
        if (iVar10 == 0) {
          FUN_002a5b70(&local_2ac,&DAT_002ba850,&local_2d3);
        }
        else {
          FUN_002a5b70(&local_2ac,iVar10,&local_2d4);
        }
                    /* try { // try from 001c3b4f to 001c3b53 has its CatchHandler @ 001c4df8 */
        FUN_002a5160(piVar22 + 2,&local_2ac);
        if ((undefined4 *)(local_2ac + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(local_2ac + -4);
          iVar10 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar10 < 1) {
            FUN_002a3b30((undefined4 *)(local_2ac + -0xc),&local_278);
          }
        }
                    /* try { // try from 001c3b76 to 001c4bb5 has its CatchHandler @ 001c4d66 */
        pcVar12 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar14,"percent");
        if (pcVar12 != (char *)0x0) {
          local_278 = (void *)0x0;
          sscanf(pcVar12,"%f",&local_278);
          pvVar30 = local_278;
        }
        else {
          pvVar30 = (void *)0x0;
        }
        sys::TinyXmlHelper::Success = pcVar12 != (char *)0x0;
        piVar22[3] = (int)pvVar30;
      }
    }
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 100);
    pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"PackLevels");
    if (pTVar14 != (TiXmlNode *)0x0) {
      for (pTVar14 = (TiXmlNode *)TiXmlNode::FirstChildElement(pTVar14,"Level");
          pTVar14 != (TiXmlNode *)0x0;
          pTVar14 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar14,"Level")) {
        puVar3 = *(undefined4 **)(this + 0x68);
        if (puVar3 == *(undefined4 **)(this + 0x6c)) {
          local_304 = 8;
          uVar16 = (int)puVar3 - *(int *)(this + 100) >> 3;
          if (uVar16 != 0) {
            if (uVar16 * 2 < uVar16) {
              local_304 = 0xfffffff8;
            }
            else {
              local_304 = uVar16 << 4;
              if (0x1fffffff < uVar16 * 2) {
                local_304 = 0xfffffff8;
              }
            }
          }
          puVar17 = operator_new(local_304);
          puVar4 = *(undefined4 **)(this + 100);
          puVar5 = *(undefined4 **)(this + 0x68);
          local_2f0 = (PersistentData *)(puVar17 + 2);
          puVar18 = puVar17 + uVar16 * 2;
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = 0;
            puVar18[1] = 0;
          }
          if (puVar4 != puVar3) {
            uVar16 = (uint)((int)puVar3 + (-8 - (int)puVar4)) >> 3 & 7;
            if (puVar17 != (undefined4 *)0x0) {
              uVar6 = *puVar4;
              puVar17[1] = puVar4[1];
              *puVar17 = uVar6;
            }
            local_2e4 = (TiXmlNode *)(puVar4 + 2);
            local_2e8 = puVar17 + 2;
            if ((TiXmlNode *)puVar3 != local_2e4) {
              if (uVar16 != 0) {
                if (uVar16 != 1) {
                  if (uVar16 != 2) {
                    if (uVar16 != 3) {
                      if (uVar16 != 4) {
                        if (uVar16 != 5) {
                          if (uVar16 != 6) {
                            if (local_2e8 != (undefined4 *)0x0) {
                              uVar6 = puVar4[3];
                              puVar17[2] = puVar4[2];
                              puVar17[3] = uVar6;
                            }
                            local_2e4 = (TiXmlNode *)(puVar4 + 4);
                            local_2e8 = puVar17 + 4;
                          }
                          if (local_2e8 != (undefined4 *)0x0) {
                            uVar6 = *(undefined4 *)local_2e4;
                            local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                            *local_2e8 = uVar6;
                          }
                          local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                          local_2e8 = local_2e8 + 2;
                        }
                        if (local_2e8 != (undefined4 *)0x0) {
                          uVar6 = *(undefined4 *)local_2e4;
                          local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                          *local_2e8 = uVar6;
                        }
                        local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                        local_2e8 = local_2e8 + 2;
                      }
                      if (local_2e8 != (undefined4 *)0x0) {
                        uVar6 = *(undefined4 *)local_2e4;
                        local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                        *local_2e8 = uVar6;
                      }
                      local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                      local_2e8 = local_2e8 + 2;
                    }
                    if (local_2e8 != (undefined4 *)0x0) {
                      uVar6 = *(undefined4 *)local_2e4;
                      local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                      *local_2e8 = uVar6;
                    }
                    local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                    local_2e8 = local_2e8 + 2;
                  }
                  if (local_2e8 != (undefined4 *)0x0) {
                    uVar6 = *(undefined4 *)local_2e4;
                    local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                    *local_2e8 = uVar6;
                  }
                  local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                  local_2e8 = local_2e8 + 2;
                }
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)local_2e4;
                  local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = uVar6;
                }
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                local_2e8 = local_2e8 + 2;
                if ((TiXmlNode *)puVar3 == local_2e4) goto LAB_001c4690;
              }
              do {
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = *(undefined4 *)local_2e4;
                  local_2e8[1] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0xc);
                  local_2e8[2] = *(undefined4 *)((int)local_2e4 + 8);
                  local_2e8[3] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x14);
                  local_2e8[4] = *(undefined4 *)((int)local_2e4 + 0x10);
                  local_2e8[5] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x1c);
                  local_2e8[6] = *(undefined4 *)((int)local_2e4 + 0x18);
                  local_2e8[7] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x24);
                  local_2e8[8] = *(undefined4 *)((int)local_2e4 + 0x20);
                  local_2e8[9] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x2c);
                  local_2e8[10] = *(undefined4 *)((int)local_2e4 + 0x28);
                  local_2e8[0xb] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x34);
                  local_2e8[0xc] = *(undefined4 *)((int)local_2e4 + 0x30);
                  local_2e8[0xd] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffc8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x3c);
                  local_2e8[0xe] = *(undefined4 *)((int)local_2e4 + 0x38);
                  local_2e8[0xf] = uVar6;
                }
                local_2e8 = local_2e8 + 0x10;
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 0x40);
              } while ((TiXmlNode *)puVar3 != local_2e4);
            }
LAB_001c4690:
            local_2f0 = (PersistentData *)
                        ((int)puVar17 + ((int)puVar3 - (int)(puVar4 + 2) & 0xfffffff8U) + 0x10);
          }
          if (puVar3 != puVar5) {
            uVar16 = (uint)((int)puVar5 + (-8 - (int)puVar3)) >> 3 & 7;
            if (local_2f0 != (PersistentData *)0x0) {
              uVar6 = puVar3[1];
              *(undefined4 *)local_2f0 = *puVar3;
              *(undefined4 *)((int)local_2f0 + 4) = uVar6;
            }
            local_2e4 = (TiXmlNode *)(puVar3 + 2);
            local_2e8 = (undefined4 *)((int)local_2f0 + 8);
            if (local_2e4 != (TiXmlNode *)puVar5) {
              if (uVar16 != 0) {
                if (uVar16 != 1) {
                  if (uVar16 != 2) {
                    if (uVar16 != 3) {
                      if (uVar16 != 4) {
                        if (uVar16 != 5) {
                          if (uVar16 != 6) {
                            if (local_2e8 != (undefined4 *)0x0) {
                              uVar6 = puVar3[3];
                              *(undefined4 *)((int)local_2f0 + 8) = puVar3[2];
                              *(undefined4 *)((int)local_2f0 + 0xc) = uVar6;
                            }
                            local_2e4 = (TiXmlNode *)(puVar3 + 4);
                            local_2e8 = (undefined4 *)((int)local_2f0 + 0x10);
                          }
                          if (local_2e8 != (undefined4 *)0x0) {
                            uVar6 = *(undefined4 *)local_2e4;
                            local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                            *local_2e8 = uVar6;
                          }
                          local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                          local_2e8 = local_2e8 + 2;
                        }
                        if (local_2e8 != (undefined4 *)0x0) {
                          uVar6 = *(undefined4 *)local_2e4;
                          local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                          *local_2e8 = uVar6;
                        }
                        local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                        local_2e8 = local_2e8 + 2;
                      }
                      if (local_2e8 != (undefined4 *)0x0) {
                        uVar6 = *(undefined4 *)local_2e4;
                        local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                        *local_2e8 = uVar6;
                      }
                      local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                      local_2e8 = local_2e8 + 2;
                    }
                    if (local_2e8 != (undefined4 *)0x0) {
                      uVar6 = *(undefined4 *)local_2e4;
                      local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                      *local_2e8 = uVar6;
                    }
                    local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                    local_2e8 = local_2e8 + 2;
                  }
                  if (local_2e8 != (undefined4 *)0x0) {
                    uVar6 = *(undefined4 *)local_2e4;
                    local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                    *local_2e8 = uVar6;
                  }
                  local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                  local_2e8 = local_2e8 + 2;
                }
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)local_2e4;
                  local_2e8[1] = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = uVar6;
                }
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 8);
                local_2e8 = local_2e8 + 2;
                if (local_2e4 == (TiXmlNode *)puVar5) goto LAB_001c4985;
              }
              do {
                if (local_2e8 != (undefined4 *)0x0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 4);
                  *local_2e8 = *(undefined4 *)local_2e4;
                  local_2e8[1] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0xc);
                  local_2e8[2] = *(undefined4 *)((int)local_2e4 + 8);
                  local_2e8[3] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xfffffff0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x14);
                  local_2e8[4] = *(undefined4 *)((int)local_2e4 + 0x10);
                  local_2e8[5] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x1c);
                  local_2e8[6] = *(undefined4 *)((int)local_2e4 + 0x18);
                  local_2e8[7] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffe0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x24);
                  local_2e8[8] = *(undefined4 *)((int)local_2e4 + 0x20);
                  local_2e8[9] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x2c);
                  local_2e8[10] = *(undefined4 *)((int)local_2e4 + 0x28);
                  local_2e8[0xb] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffd0) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x34);
                  local_2e8[0xc] = *(undefined4 *)((int)local_2e4 + 0x30);
                  local_2e8[0xd] = uVar6;
                }
                if (local_2e8 != (undefined4 *)0xffffffc8) {
                  uVar6 = *(undefined4 *)((int)local_2e4 + 0x3c);
                  local_2e8[0xe] = *(undefined4 *)((int)local_2e4 + 0x38);
                  local_2e8[0xf] = uVar6;
                }
                local_2e8 = local_2e8 + 0x10;
                local_2e4 = (TiXmlNode *)((int)local_2e4 + 0x40);
              } while (local_2e4 != (TiXmlNode *)puVar5);
            }
LAB_001c4985:
            local_2f0 = (PersistentData *)
                        ((int)local_2f0 + ((int)local_2e4 - (int)(puVar3 + 2) & 0xfffffff8U) + 8);
          }
          if (puVar4 != (undefined4 *)0x0) {
            operator_delete(puVar4);
          }
          *(undefined4 **)(this + 100) = puVar17;
          *(PersistentData **)(this + 0x68) = local_2f0;
          *(uint *)(this + 0x6c) = local_304 + (int)puVar17;
        }
        else {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0;
            puVar3[1] = 0;
          }
          local_2f0 = (PersistentData *)(puVar3 + 2);
          *(PersistentData **)(this + 0x68) = local_2f0;
        }
        pcVar12 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar14,"percent");
        if (pcVar12 != (char *)0x0) {
          local_278 = (void *)0x0;
          sscanf(pcVar12,"%f",&local_278);
          pvVar30 = local_278;
        }
        else {
          pvVar30 = (void *)0x0;
        }
        sys::TinyXmlHelper::Success = pcVar12 != (char *)0x0;
        *(void **)((int)local_2f0 + -8) = pvVar30;
      }
    }
    if (*(int *)(this + 0x88) != *(int *)(this + 0x68) - *(int *)(this + 100) >> 3) {
                    /* try { // try from 001c2fdb to 001c30f4 has its CatchHandler @ 001c4d66 */
      std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
      resize(this + 100,*(int *)(this + 0x88),0,0);
    }
    pTVar9 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar9,"HouseAd");
    if (pTVar9 != (TiXmlElement *)0x0) {
      PVar8 = (PersistentData)sys::TinyXmlHelper::ReadBool(pTVar9,"enabled");
      this[0x2c] = PVar8;
      pbVar13 = (byte *)TiXmlElement::Attribute(pTVar9,"shown");
      if (pbVar13 == (byte *)0x0) {
        PVar8 = (PersistentData)0x0;
      }
      else {
        bVar25 = *pbVar13 < 0x31;
        PVar8 = PVar7;
        if (*pbVar13 != 0x31) {
          iVar10 = 5;
          bVar27 = false;
          pbVar21 = pbVar13;
          pbVar23 = &DAT_002bbdef;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar25 = *pbVar21 < *pbVar23;
            bVar27 = *pbVar21 == *pbVar23;
            pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
            pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
          } while (bVar27);
          bVar26 = (!bVar25 && !bVar27) < bVar25;
          bVar25 = (!bVar25 && !bVar27) == bVar25;
          if (!bVar25) {
            iVar10 = 5;
            pbVar21 = pbVar13;
            pbVar23 = &DAT_002bbee6;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar26 = *pbVar21 < *pbVar23;
              bVar25 = *pbVar21 == *pbVar23;
              pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              pbVar23 = pbVar23 + (uint)bVar29 * -2 + 1;
            } while (bVar25);
            PVar28 = (PersistentData)((!bVar26 && !bVar25) == bVar26);
            if (!(bool)PVar28) {
              iVar10 = 5;
              pbVar21 = &DAT_002bbeeb;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                PVar28 = (PersistentData)(*pbVar13 == *pbVar21);
                pbVar13 = pbVar13 + (uint)bVar29 * -2 + 1;
                pbVar21 = pbVar21 + (uint)bVar29 * -2 + 1;
              } while ((bool)PVar28);
              PVar8 = PVar28;
            }
          }
        }
      }
      this[0x2d] = PVar8;
      iVar10 = TiXmlElement::Attribute(pTVar9,"url");
      if (iVar10 == 0) {
        FUN_002a5b70(&local_2a8,&DAT_002ba850,&local_2d1);
      }
      else {
        FUN_002a5b70(&local_2a8,iVar10,&local_2d2);
      }
                    /* try { // try from 001c310b to 001c310f has its CatchHandler @ 001c4d93 */
      FUN_002a5160(this + 0x30,&local_2a8);
      FUN_002a3b60(local_2a8 + -0xc,&local_278);
    }
    FUN_002a3b60(local_2cc + -0xc,&local_278);
  }
                    /* try { // try from 001c314f to 001c3153 has its CatchHandler @ 001c4d54 */
  updateTotalScore(this);
  local_268[0] = &PTR__TiXmlDocument_0033cba8;
  if ((local_234 != &TiXmlString::nullrep_) && (local_234 != (undefined4 *)0x0)) {
    operator_delete__(local_234);
  }
                    /* try { // try from 001c3186 to 001c318a has its CatchHandler @ 001c4d38 */
  TiXmlNode::~TiXmlNode((TiXmlNode *)local_268);
LAB_001c2765:
  if (local_274 != (void *)0x0) {
    operator_delete(local_274);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return PVar7;
}



/* 0x001bab20 PersistentData::init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* PersistentData::init() */

void __thiscall PersistentData::init(PersistentData *this)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  void *pvVar13;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  size_t sVar19;
  int *piVar20;
  string *psVar21;
  undefined1 **ppuVar22;
  byte bVar23;
  uint local_100;
  uint local_fc;
  void *local_f0;
  uint local_ec;
  uint local_e4;
  void *local_e0;
  int local_d8;
  int local_d4;
  int local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0 [7];
  undefined1 *local_a4;
  undefined4 local_a0;
  undefined **local_9c [5];
  undefined **local_88 [5];
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  void *local_54;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  void *local_28;
  undefined4 uStack_14;
  
  bVar23 = 0;
  uStack_14 = 0x1cab29;
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
                    /* try { // try from 001cc9bb to 001cc9bf has its CatchHandler @ 001cd085 */
    PersistentData((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(~PersistentData,SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
  pcVar14 = "xml_bin/levels.bin";
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    pcVar14 = "xml_bin/levels_lite.bin";
  }
  FUN_002a5b70(&local_48,"xml_bin/store_def.bin",local_88);
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
                    /* try { // try from 001cc95d to 001cc961 has its CatchHandler @ 001cf05c */
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
                    /* try { // try from 001caba8 to 001cabac has its CatchHandler @ 001cd2e1 */
  store::StoreBase::CreateInventory
            ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)&local_48);
  FUN_002a3b60(local_48 + -0xc,&local_74);
  FS::ReaderFile::ReaderFile((ReaderFile *)local_9c,pcVar14);
                    /* try { // try from 001cabf0 to 001cafa6 has its CatchHandler @ 001cd2dd */
  FS::ReaderBuffer::read((ReaderBuffer *)local_9c,(uchar *)&local_cc,4);
  ppuVar22 = &local_74;
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppuVar22 = (undefined1 *)0x0;
    ppuVar22 = ppuVar22 + (uint)bVar23 * -2 + 1;
  }
  local_74 = &DAT_0034a944;
  piVar8 = *(int **)(this + 0x90);
  iVar6 = (int)piVar8 - *(int *)(this + 0x8c) >> 2;
  uVar3 = iVar6 * -0x45d1745d;
  local_70 = local_74;
  local_6c = local_74;
  if (uVar3 < local_cc) {
                    /* try { // try from 001ccf77 to 001ccf7b has its CatchHandler @ 001cda27 */
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0x8c),piVar8,
               local_cc + iVar6 * 0x45d1745d,&local_74);
LAB_001cadce:
    if (local_54 != (void *)0x0) {
      operator_delete(local_54);
    }
  }
  else if (local_cc < uVar3) {
    piVar20 = (int *)(*(int *)(this + 0x8c) + local_cc * 0x2c);
    if (piVar8 == piVar20) {
      local_54 = (void *)0x0;
    }
    else {
      if ((void *)piVar20[8] != (void *)0x0) {
        operator_delete((void *)piVar20[8]);
      }
      puVar11 = (undefined4 *)(piVar20[2] + -0xc);
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar16 = (int *)(piVar20[2] + -4);
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_48);
        }
      }
      puVar11 = (undefined4 *)(piVar20[1] + -0xc);
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar16 = (int *)(piVar20[1] + -4);
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_48);
        }
      }
      puVar11 = (undefined4 *)(*piVar20 + -0xc);
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar16 = (int *)(*piVar20 + -4);
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_48);
        }
      }
      piVar16 = piVar20 + 0xb;
      if (piVar8 != piVar16) {
        piVar17 = piVar16;
        if (((uint)((int)piVar8 + (-0x2c - (int)piVar20)) >> 2 & 1) == 0) goto LAB_001cad20;
        if ((void *)piVar16[8] != (void *)0x0) {
          operator_delete((void *)piVar16[8]);
        }
        puVar11 = (undefined4 *)(piVar16[2] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[2] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        iVar6 = piVar16[1];
        puVar11 = (undefined4 *)(iVar6 + -0xc);
        if (puVar11 == &DAT_0034a938) goto LAB_001cad9c;
        do {
          LOCK();
          piVar17 = (int *)(iVar6 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
LAB_001cad9c:
          do {
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            piVar17 = piVar16 + 0xb;
            if (piVar8 == piVar17) goto LAB_001cadc1;
LAB_001cad20:
            if ((void *)piVar17[8] != (void *)0x0) {
              operator_delete((void *)piVar17[8]);
            }
            puVar11 = (undefined4 *)(piVar17[2] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar16 = (int *)(piVar17[2] + -4);
              iVar6 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            puVar11 = (undefined4 *)(piVar17[1] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar16 = (int *)(piVar17[1] + -4);
              iVar6 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            puVar11 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar16 = (int *)(*piVar17 + -4);
              iVar6 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            piVar16 = piVar17 + 0xb;
            if ((void *)piVar17[0x13] != (void *)0x0) {
              operator_delete((void *)piVar17[0x13]);
            }
            puVar11 = (undefined4 *)(piVar17[0xd] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(piVar17[0xd] + -4);
              iVar6 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            iVar6 = piVar17[0xc];
            puVar11 = (undefined4 *)(iVar6 + -0xc);
          } while (puVar11 == &DAT_0034a938);
        } while( true );
      }
    }
LAB_001cadc1:
    *(int **)(this + 0x90) = piVar20;
    goto LAB_001cadce;
  }
  if ((undefined4 *)(local_6c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_6c + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_6c + -0xc,&local_48);
    }
  }
  if ((undefined4 *)(local_70 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_70 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_70 + -0xc,&local_48);
    }
  }
  if ((undefined4 *)(local_74 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_74 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_74 + -0xc,&local_48);
    }
  }
  local_fc = 0;
  local_100 = 0;
  if (local_cc != 0) {
    do {
      psVar21 = (string *)(local_fc + *(int *)(this + 0x8c));
      readString(psVar21,(Reader *)local_9c);
      readString(psVar21 + 4,(Reader *)local_9c);
      readString(psVar21 + 8,(Reader *)local_9c);
      FS::ReaderBuffer::read((ReaderBuffer *)local_9c,(uchar *)(psVar21 + 0xc),0x14);
      FS::ReaderBuffer::read((ReaderBuffer *)local_9c,(uchar *)&local_c8,4);
      puVar11 = *(undefined4 **)(psVar21 + 0x24);
      local_e0 = *(void **)(psVar21 + 0x20);
      uVar3 = (int)puVar11 - (int)local_e0 >> 2;
      if (uVar3 < local_c8) {
        uVar9 = local_c8 - uVar3;
        if (uVar9 != 0) {
          if ((uint)(*(int *)(psVar21 + 0x28) - (int)puVar11 >> 2) < uVar9) {
            if (0x3fffffff - uVar3 < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001cef5f to 001cef63 has its CatchHandler @ 001cd2dd */
              FUN_002a1bf0("vector::_M_fill_insert");
            }
            local_ec = 0xfffffffc;
            uVar18 = uVar9;
            if (uVar9 < uVar3) {
              uVar18 = uVar3;
            }
            uVar10 = uVar18 + uVar3;
            if ((CARRY4(uVar18,uVar3)) || (0x3fffffff < uVar10)) {
LAB_001ccbe9:
                    /* try { // try from 001ccbf0 to 001ccbf4 has its CatchHandler @ 001cd2dd */
              local_f0 = operator_new(local_ec);
              local_e0 = *(void **)(psVar21 + 0x20);
              local_e4 = (int)puVar11 - (int)local_e0 >> 2;
            }
            else {
              if (uVar10 != 0) {
                local_ec = uVar10 * 4;
                goto LAB_001ccbe9;
              }
              local_ec = 0;
              local_f0 = (void *)0x0;
              local_e4 = uVar3;
            }
            puVar2 = (undefined4 *)((int)local_f0 + uVar3 * 4);
            puVar5 = puVar2 + 1;
            *puVar2 = 0;
            uVar3 = uVar9 - 1;
            uVar18 = uVar3 & 7;
            if (uVar3 != 0) {
              if (uVar18 != 0) {
                if (uVar18 != 1) {
                  if (uVar18 != 2) {
                    if (uVar18 != 3) {
                      if (uVar18 != 4) {
                        if (uVar18 != 5) {
                          if (uVar18 != 6) {
                            puVar5 = puVar2 + 2;
                            puVar2[1] = 0;
                            uVar3 = uVar9 - 2;
                          }
                          *puVar5 = 0;
                          uVar3 = uVar3 - 1;
                          puVar5 = puVar5 + 1;
                        }
                        *puVar5 = 0;
                        uVar3 = uVar3 - 1;
                        puVar5 = puVar5 + 1;
                      }
                      *puVar5 = 0;
                      uVar3 = uVar3 - 1;
                      puVar5 = puVar5 + 1;
                    }
                    *puVar5 = 0;
                    uVar3 = uVar3 - 1;
                    puVar5 = puVar5 + 1;
                  }
                  *puVar5 = 0;
                  uVar3 = uVar3 - 1;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = 0;
                uVar3 = uVar3 - 1;
                puVar5 = puVar5 + 1;
                if (uVar3 == 0) goto LAB_001cccf7;
              }
              do {
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                puVar5[3] = 0;
                puVar5[4] = 0;
                puVar5[5] = 0;
                puVar5[6] = 0;
                puVar5[7] = 0;
                uVar3 = uVar3 - 8;
                puVar5 = puVar5 + 8;
              } while (uVar3 != 0);
            }
LAB_001cccf7:
            if (local_e4 != 0) {
              memmove(local_f0,local_e0,local_e4 * 4);
            }
            pvVar13 = (void *)((int)local_f0 + uVar9 * 4 + local_e4 * 4);
            sVar19 = 0;
            iVar6 = *(int *)(psVar21 + 0x24) - (int)puVar11 >> 2;
            if (iVar6 != 0) {
              sVar19 = iVar6 * 4;
              memmove(pvVar13,puVar11,sVar19);
            }
            if (*(void **)(psVar21 + 0x20) != (void *)0x0) {
              operator_delete(*(void **)(psVar21 + 0x20));
            }
            *(size_t *)(psVar21 + 0x24) = sVar19 + (int)pvVar13;
            *(void **)(psVar21 + 0x20) = local_f0;
            *(uint *)(psVar21 + 0x28) = (int)local_f0 + local_ec;
          }
          else {
            uVar3 = uVar9 - 1;
            puVar5 = puVar11 + 1;
            *puVar11 = 0;
            uVar18 = uVar3 & 7;
            if (uVar3 != 0) {
              if (uVar18 != 0) {
                if (uVar18 != 1) {
                  if (uVar18 != 2) {
                    if (uVar18 != 3) {
                      if (uVar18 != 4) {
                        if (uVar18 != 5) {
                          if (uVar18 != 6) {
                            uVar3 = uVar9 - 2;
                            puVar5 = puVar11 + 2;
                            puVar11[1] = 0;
                          }
                          *puVar5 = 0;
                          uVar3 = uVar3 - 1;
                          puVar5 = puVar5 + 1;
                        }
                        *puVar5 = 0;
                        uVar3 = uVar3 - 1;
                        puVar5 = puVar5 + 1;
                      }
                      *puVar5 = 0;
                      uVar3 = uVar3 - 1;
                      puVar5 = puVar5 + 1;
                    }
                    *puVar5 = 0;
                    uVar3 = uVar3 - 1;
                    puVar5 = puVar5 + 1;
                  }
                  *puVar5 = 0;
                  uVar3 = uVar3 - 1;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = 0;
                uVar3 = uVar3 - 1;
                puVar5 = puVar5 + 1;
                if (uVar3 == 0) goto LAB_001cc818;
              }
              do {
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                puVar5[3] = 0;
                puVar5[4] = 0;
                puVar5[5] = 0;
                puVar5[6] = 0;
                puVar5[7] = 0;
                uVar3 = uVar3 - 8;
                puVar5 = puVar5 + 8;
              } while (uVar3 != 0);
            }
LAB_001cc818:
            *(undefined4 **)(psVar21 + 0x24) = puVar11 + uVar9;
          }
        }
      }
      else if (local_c8 < uVar3) {
        *(void **)(psVar21 + 0x24) = (void *)((int)local_e0 + local_c8 * 4);
      }
      if (local_c8 != 0) {
        uVar3 = 0;
        do {
          FS::ReaderBuffer::read
                    ((ReaderBuffer *)local_9c,(uchar *)(*(int *)(psVar21 + 0x20) + uVar3 * 4),4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_c8);
      }
      iVar6 = FS::ReaderBuffer::tell((ReaderBuffer *)local_9c);
      FS::ReaderBuffer::seek((ReaderBuffer *)local_9c,iVar6 + 3U & 0xfffffffc);
      local_100 = local_100 + 1;
      local_fc = local_fc + 0x2c;
    } while (local_100 < local_cc);
  }
  iVar6 = FS::ReaderBuffer::tell((ReaderBuffer *)local_9c);
  FS::ReaderBuffer::seek((ReaderBuffer *)local_9c,iVar6 + 3U & 0xfffffffc);
  *(int *)(this + 0x84) = (*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x45d1745d;
  FUN_002a5b70(&local_d0,&DAT_002bad55,&local_74);
                    /* try { // try from 001cafc3 to 001cafc7 has its CatchHandler @ 001cd409 */
  FUN_002a5b70(&local_d4,"Firebug",local_88);
                    /* try { // try from 001cafe1 to 001cafe5 has its CatchHandler @ 001cd405 */
  FUN_002a5b70(&local_d8,&DAT_002bb9ac,local_c0 + 5);
                    /* try { // try from 001cb00b to 001cb00f has its CatchHandler @ 001cd3b0 */
  SaveData::Init((SaveData *)(this + 4),(string *)&local_d8,(string *)&local_d4,(string *)&local_d0)
  ;
  FUN_002a3b60(local_d8 + -0xc,&local_48);
  FUN_002a3b60(local_d4 + -0xc,&local_48);
  FUN_002a3b60(local_d0 + -0xc,&local_48);
  local_c0[1] = 0;
  local_c0[2] = 0;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
  if (*(int *)(this + 0x84) != 0) {
                    /* try { // try from 001cce8a to 001cce8e has its CatchHandler @ 001cd2dd */
    std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
    _M_fill_insert((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                    *)(this + 0x34),*(undefined4 *)(this + 0x34),*(int *)(this + 0x84),local_c0 + 1)
    ;
  }
  iVar6 = *(int *)(this + 0x44);
  iVar7 = *(int *)(this + 0x40);
  if (iVar7 != iVar6) {
    uVar3 = (iVar6 - iVar7) - 0x10U >> 4 & 7;
    puVar11 = (undefined4 *)(*(int *)(iVar7 + 8) + -0xc);
    if (puVar11 != &DAT_0034a938) {
      LOCK();
      piVar8 = (int *)(*(int *)(iVar7 + 8) + -4);
      iVar12 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar12 < 1) {
        FUN_002a3b30(puVar11,&local_48);
      }
    }
    iVar12 = iVar7 + 0x10;
    if (iVar6 != iVar12) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar11 = (undefined4 *)(*(int *)(iVar7 + 0x18) + -0xc);
                    if (puVar11 != &DAT_0034a938) {
                      LOCK();
                      piVar8 = (int *)(*(int *)(iVar7 + 0x18) + -4);
                      iVar12 = *piVar8;
                      *piVar8 = *piVar8 + -1;
                      UNLOCK();
                      if (iVar12 < 1) {
                        FUN_002a3b30(puVar11,&local_48);
                      }
                    }
                    iVar12 = iVar7 + 0x20;
                  }
                  puVar11 = (undefined4 *)(*(int *)(iVar12 + 8) + -0xc);
                  if (puVar11 != &DAT_0034a938) {
                    LOCK();
                    piVar8 = (int *)(*(int *)(iVar12 + 8) + -4);
                    iVar15 = *piVar8;
                    *piVar8 = *piVar8 + -1;
                    UNLOCK();
                    if (iVar15 < 1) {
                      FUN_002a3b30(puVar11,&local_48);
                    }
                  }
                  iVar12 = iVar12 + 0x10;
                }
                puVar11 = (undefined4 *)(*(int *)(iVar12 + 8) + -0xc);
                if (puVar11 != &DAT_0034a938) {
                  LOCK();
                  piVar8 = (int *)(*(int *)(iVar12 + 8) + -4);
                  iVar15 = *piVar8;
                  *piVar8 = *piVar8 + -1;
                  UNLOCK();
                  if (iVar15 < 1) {
                    FUN_002a3b30(puVar11,&local_48);
                  }
                }
                iVar12 = iVar12 + 0x10;
              }
              puVar11 = (undefined4 *)(*(int *)(iVar12 + 8) + -0xc);
              if (puVar11 != &DAT_0034a938) {
                LOCK();
                piVar8 = (int *)(*(int *)(iVar12 + 8) + -4);
                iVar15 = *piVar8;
                *piVar8 = *piVar8 + -1;
                UNLOCK();
                if (iVar15 < 1) {
                  FUN_002a3b30(puVar11,&local_48);
                }
              }
              iVar12 = iVar12 + 0x10;
            }
            puVar11 = (undefined4 *)(*(int *)(iVar12 + 8) + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar8 = (int *)(*(int *)(iVar12 + 8) + -4);
              iVar15 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar15 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            iVar12 = iVar12 + 0x10;
          }
          puVar11 = (undefined4 *)(*(int *)(iVar12 + 8) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar12 + 8) + -4);
            iVar15 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar15 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          iVar12 = iVar12 + 0x10;
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 8) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 8) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        iVar12 = iVar12 + 0x10;
        if (iVar6 == iVar12) goto LAB_001cb200;
      }
      do {
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 8) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 8) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x18) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 0x18) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x28) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 0x28) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x38) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 0x38) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x48) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 0x48) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x58) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 0x58) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x68) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 0x68) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x78) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar8 = (int *)(*(int *)(iVar12 + 0x78) + -4);
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        iVar12 = iVar12 + 0x80;
      } while (iVar6 != iVar12);
    }
  }
LAB_001cb200:
  local_c0[5] = 0;
  *(int *)(this + 0x44) = iVar7;
  local_a4 = &DAT_0034a944;
  local_a0 = 0;
  local_c0[6] = 0;
                    /* try { // try from 001cb24c to 001cb250 has its CatchHandler @ 001ce9ef */
  FUN_002a4470(local_c0 + 7,&DAT_002ba850,0);
  iVar6 = *(int *)(this + 0x44);
  iVar7 = *(int *)(this + 0x40);
  uVar3 = iVar6 - iVar7 >> 4;
  if (uVar3 < 7) {
                    /* try { // try from 001ccdd4 to 001ccdd8 has its CatchHandler @ 001cd9a6 */
    std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::_M_fill_insert
              ((vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>> *)
               (this + 0x40),iVar6,7 - uVar3,local_c0 + 5);
  }
  else if (uVar3 != 7) {
    iVar12 = iVar7 + 0x70;
    if (iVar6 != iVar12) {
      puVar11 = (undefined4 *)(*(int *)(iVar7 + 0x78) + -0xc);
      uVar3 = (iVar6 - iVar12) - 0x10U >> 4 & 7;
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar8 = (int *)(*(int *)(iVar7 + 0x78) + -4);
        iVar15 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar15 < 1) {
          FUN_002a3b30(puVar11,&local_48);
        }
      }
      iVar15 = iVar7 + 0x80;
      if (iVar6 != iVar15) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      puVar11 = (undefined4 *)(*(int *)(iVar7 + 0x88) + -0xc);
                      if (puVar11 != &DAT_0034a938) {
                        LOCK();
                        piVar8 = (int *)(*(int *)(iVar7 + 0x88) + -4);
                        iVar15 = *piVar8;
                        *piVar8 = *piVar8 + -1;
                        UNLOCK();
                        if (iVar15 < 1) {
                          FUN_002a3b30(puVar11,&local_48);
                        }
                      }
                      iVar15 = iVar7 + 0x90;
                    }
                    puVar11 = (undefined4 *)(*(int *)(iVar15 + 8) + -0xc);
                    if (puVar11 != &DAT_0034a938) {
                      LOCK();
                      piVar8 = (int *)(*(int *)(iVar15 + 8) + -4);
                      iVar7 = *piVar8;
                      *piVar8 = *piVar8 + -1;
                      UNLOCK();
                      if (iVar7 < 1) {
                        FUN_002a3b30(puVar11,&local_48);
                      }
                    }
                    iVar15 = iVar15 + 0x10;
                  }
                  puVar11 = (undefined4 *)(*(int *)(iVar15 + 8) + -0xc);
                  if (puVar11 != &DAT_0034a938) {
                    LOCK();
                    piVar8 = (int *)(*(int *)(iVar15 + 8) + -4);
                    iVar7 = *piVar8;
                    *piVar8 = *piVar8 + -1;
                    UNLOCK();
                    if (iVar7 < 1) {
                      FUN_002a3b30(puVar11,&local_48);
                    }
                  }
                  iVar15 = iVar15 + 0x10;
                }
                puVar11 = (undefined4 *)(*(int *)(iVar15 + 8) + -0xc);
                if (puVar11 != &DAT_0034a938) {
                  LOCK();
                  piVar8 = (int *)(*(int *)(iVar15 + 8) + -4);
                  iVar7 = *piVar8;
                  *piVar8 = *piVar8 + -1;
                  UNLOCK();
                  if (iVar7 < 1) {
                    FUN_002a3b30(puVar11,&local_48);
                  }
                }
                iVar15 = iVar15 + 0x10;
              }
              puVar11 = (undefined4 *)(*(int *)(iVar15 + 8) + -0xc);
              if (puVar11 != &DAT_0034a938) {
                LOCK();
                piVar8 = (int *)(*(int *)(iVar15 + 8) + -4);
                iVar7 = *piVar8;
                *piVar8 = *piVar8 + -1;
                UNLOCK();
                if (iVar7 < 1) {
                  FUN_002a3b30(puVar11,&local_48);
                }
              }
              iVar15 = iVar15 + 0x10;
            }
            puVar11 = (undefined4 *)(*(int *)(iVar15 + 8) + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar8 = (int *)(*(int *)(iVar15 + 8) + -4);
              iVar7 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            iVar15 = iVar15 + 0x10;
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 8) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 8) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          iVar15 = iVar15 + 0x10;
          if (iVar6 == iVar15) goto LAB_001cb47a;
        }
        do {
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 8) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 8) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x18) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 0x18) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x28) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 0x28) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x38) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 0x38) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x48) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 0x48) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x58) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 0x58) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x68) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 0x68) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x78) + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar8 = (int *)(*(int *)(iVar15 + 0x78) + -4);
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          iVar15 = iVar15 + 0x80;
        } while (iVar6 != iVar15);
      }
    }
LAB_001cb47a:
    *(int *)(this + 0x44) = iVar12;
  }
  FUN_002a3b60(local_a4 + -0xc,&local_48);
  piVar8 = *(int **)(this + 0x9c);
  piVar20 = *(int **)(this + 0x98);
  if (piVar20 == piVar8) {
    local_fc = 0;
    *(int **)(this + 0x9c) = piVar20;
    ppuVar22 = &local_48;
    for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppuVar22 = (undefined1 *)0x0;
      ppuVar22 = ppuVar22 + (uint)bVar23 * -2 + 1;
    }
LAB_001ccfc6:
    local_40 = &DAT_0034a944;
    local_48 = local_40;
    local_44 = local_40;
                    /* try { // try from 001ccff2 to 001ccff6 has its CatchHandler @ 001cda3d */
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0x98),piVar20,
               7 - local_fc,&local_48);
    pvVar13 = local_28;
LAB_001cb865:
    if (pvVar13 != (void *)0x0) {
      operator_delete(pvVar13);
    }
  }
  else {
    if ((void *)piVar20[8] != (void *)0x0) {
      operator_delete((void *)piVar20[8]);
    }
    puVar11 = (undefined4 *)(piVar20[2] + -0xc);
    if (puVar11 != &DAT_0034a938) {
      LOCK();
      piVar16 = (int *)(piVar20[2] + -4);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_002a3b30(puVar11,&local_48);
      }
    }
    puVar11 = (undefined4 *)(piVar20[1] + -0xc);
    if (puVar11 != &DAT_0034a938) {
      LOCK();
      piVar16 = (int *)(piVar20[1] + -4);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_002a3b30(puVar11,&local_48);
      }
    }
    puVar11 = (undefined4 *)(*piVar20 + -0xc);
    if (puVar11 != &DAT_0034a938) {
      LOCK();
      piVar16 = (int *)(*piVar20 + -4);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_002a3b30(puVar11,&local_48);
      }
    }
    piVar16 = piVar20 + 0xb;
    if (piVar8 != piVar16) {
      piVar17 = piVar16;
      if (((uint)((int)piVar8 + (-0x2c - (int)piVar20)) >> 2 & 1) == 0) goto LAB_001cb570;
      if ((void *)piVar16[8] != (void *)0x0) {
        operator_delete((void *)piVar16[8]);
      }
      puVar11 = (undefined4 *)(piVar16[2] + -0xc);
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar17 = (int *)(piVar16[2] + -4);
        iVar6 = *piVar17;
        *piVar17 = *piVar17 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_48);
        }
      }
      iVar6 = piVar16[1];
      puVar11 = (undefined4 *)(iVar6 + -0xc);
      if (puVar11 == &DAT_0034a938) goto LAB_001cb5f0;
      do {
        LOCK();
        piVar17 = (int *)(iVar6 + -4);
        iVar6 = *piVar17;
        *piVar17 = *piVar17 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_48);
        }
LAB_001cb5f0:
        do {
          puVar11 = (undefined4 *)(*piVar16 + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar17 = (int *)(*piVar16 + -4);
            iVar6 = *piVar17;
            *piVar17 = *piVar17 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          piVar17 = piVar16 + 0xb;
          if (piVar8 == piVar17) goto LAB_001cb60e;
LAB_001cb570:
          if ((void *)piVar17[8] != (void *)0x0) {
            operator_delete((void *)piVar17[8]);
          }
          puVar11 = (undefined4 *)(piVar17[2] + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar16 = (int *)(piVar17[2] + -4);
            iVar6 = *piVar16;
            *piVar16 = *piVar16 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(piVar17[1] + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar16 = (int *)(piVar17[1] + -4);
            iVar6 = *piVar16;
            *piVar16 = *piVar16 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          puVar11 = (undefined4 *)(*piVar17 + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar16 = (int *)(*piVar17 + -4);
            iVar6 = *piVar16;
            *piVar16 = *piVar16 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          piVar16 = piVar17 + 0xb;
          if ((void *)piVar17[0x13] != (void *)0x0) {
            operator_delete((void *)piVar17[0x13]);
          }
          puVar11 = (undefined4 *)(piVar17[0xd] + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(piVar17[0xd] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          iVar6 = piVar17[0xc];
          puVar11 = (undefined4 *)(iVar6 + -0xc);
        } while (puVar11 == &DAT_0034a938);
      } while( true );
    }
LAB_001cb60e:
    iVar6 = *(int *)(this + 0x98);
    *(int **)(this + 0x9c) = piVar20;
    local_fc = ((int)piVar20 - iVar6 >> 2) * -0x45d1745d;
    ppuVar22 = &local_48;
    for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppuVar22 = (undefined1 *)0x0;
      ppuVar22 = ppuVar22 + (uint)bVar23 * -2 + 1;
    }
    local_48 = &DAT_0034a944;
    if (local_fc < 7) goto LAB_001ccfc6;
    local_44 = local_48;
    local_40 = local_48;
    if (local_fc != 7) {
      piVar8 = (int *)(iVar6 + 0x134);
      if (piVar20 == piVar8) {
        pvVar13 = (void *)0x0;
      }
      else {
        if (*(void **)(iVar6 + 0x154) != (void *)0x0) {
          operator_delete(*(void **)(iVar6 + 0x154));
        }
        puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x13c) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar16 = (int *)(*(int *)(iVar6 + 0x13c) + -4);
          iVar7 = *piVar16;
          *piVar16 = *piVar16 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar11,&local_74);
          }
        }
        puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x138) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar16 = (int *)(*(int *)(iVar6 + 0x138) + -4);
          iVar7 = *piVar16;
          *piVar16 = *piVar16 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar11,&local_74);
          }
        }
        puVar11 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar16 = (int *)(*piVar8 + -4);
          iVar7 = *piVar16;
          *piVar16 = *piVar16 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar11,&local_74);
          }
        }
        piVar16 = (int *)(iVar6 + 0x160);
        if (piVar20 != piVar16) {
          if (((uint)((int)piVar20 + (-0x2c - (int)piVar8)) >> 2 & 1) != 0) {
            if (*(void **)(iVar6 + 0x180) != (void *)0x0) {
              operator_delete(*(void **)(iVar6 + 0x180));
            }
            puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x168) + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*(int *)(iVar6 + 0x168) + -4);
              iVar7 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x164) + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*(int *)(iVar6 + 0x164) + -4);
              iVar7 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar16 = (int *)(*piVar16 + -4);
              iVar7 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            piVar16 = (int *)(iVar6 + 0x18c);
            if (piVar20 == piVar16) goto LAB_001cb851;
          }
          do {
            if ((void *)piVar16[8] != (void *)0x0) {
              operator_delete((void *)piVar16[8]);
            }
            puVar11 = (undefined4 *)(piVar16[2] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[2] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[1] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[1] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            piVar17 = piVar16 + 0xb;
            if ((void *)piVar17[8] != (void *)0x0) {
              operator_delete((void *)piVar17[8]);
            }
            puVar11 = (undefined4 *)(piVar17[2] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(piVar17[2] + -4);
              iVar6 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar17[1] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(piVar17[1] + -4);
              iVar6 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*piVar17 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            piVar16 = piVar16 + 0x16;
          } while (piVar20 != piVar16);
        }
LAB_001cb851:
        pvVar13 = local_28;
      }
      *(int **)(this + 0x9c) = piVar8;
      goto LAB_001cb865;
    }
  }
  if ((undefined4 *)(local_40 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_40 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_40 + -0xc,&local_74);
    }
  }
  if ((undefined4 *)(local_44 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_44 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_44 + -0xc,&local_74);
    }
  }
  if ((undefined4 *)(local_48 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_48 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_48 + -0xc,&local_74);
    }
  }
  piVar8 = *(int **)(this + 0x4c);
  piVar20 = *(int **)(this + 0x50);
  if (piVar8 == piVar20) {
    uVar3 = 0;
    *(int **)(this + 0x50) = piVar8;
LAB_001ccf19:
    local_48 = &DAT_0034a924;
                    /* try { // try from 001ccf44 to 001ccf48 has its CatchHandler @ 001cda25 */
    std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert
              ((vector<std::wstring,std::allocator<std::wstring>> *)(this + 0x4c),piVar8,7 - uVar3,
               &local_48);
  }
  else {
    puVar11 = (undefined4 *)(*piVar8 + -0xc);
    uVar3 = (uint)((int)piVar20 + (-4 - (int)piVar8)) >> 2 & 7;
    if (puVar11 != &DAT_0034a918) {
      LOCK();
      piVar16 = (int *)(*piVar8 + -4);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_0029f610(puVar11,&local_48);
      }
    }
    piVar16 = piVar8 + 1;
    if (piVar20 != piVar16) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar11 = (undefined4 *)(*piVar16 + -0xc);
                    if (puVar11 != &DAT_0034a918) {
                      LOCK();
                      piVar16 = (int *)(*piVar16 + -4);
                      iVar6 = *piVar16;
                      *piVar16 = *piVar16 + -1;
                      UNLOCK();
                      if (iVar6 < 1) {
                        FUN_0029f610(puVar11,&local_48);
                      }
                    }
                    piVar16 = piVar8 + 2;
                  }
                  puVar11 = (undefined4 *)(*piVar16 + -0xc);
                  if (puVar11 != &DAT_0034a918) {
                    LOCK();
                    piVar17 = (int *)(*piVar16 + -4);
                    iVar6 = *piVar17;
                    *piVar17 = *piVar17 + -1;
                    UNLOCK();
                    if (iVar6 < 1) {
                      FUN_0029f610(puVar11,&local_48);
                    }
                  }
                  piVar16 = piVar16 + 1;
                }
                puVar11 = (undefined4 *)(*piVar16 + -0xc);
                if (puVar11 != &DAT_0034a918) {
                  LOCK();
                  piVar17 = (int *)(*piVar16 + -4);
                  iVar6 = *piVar17;
                  *piVar17 = *piVar17 + -1;
                  UNLOCK();
                  if (iVar6 < 1) {
                    FUN_0029f610(puVar11,&local_48);
                  }
                }
                piVar16 = piVar16 + 1;
              }
              puVar11 = (undefined4 *)(*piVar16 + -0xc);
              if (puVar11 != &DAT_0034a918) {
                LOCK();
                piVar17 = (int *)(*piVar16 + -4);
                iVar6 = *piVar17;
                *piVar17 = *piVar17 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  FUN_0029f610(puVar11,&local_48);
                }
              }
              piVar16 = piVar16 + 1;
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_48);
              }
            }
            piVar16 = piVar16 + 1;
          }
          puVar11 = (undefined4 *)(*piVar16 + -0xc);
          if (puVar11 != &DAT_0034a918) {
            LOCK();
            piVar17 = (int *)(*piVar16 + -4);
            iVar6 = *piVar17;
            *piVar17 = *piVar17 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_0029f610(puVar11,&local_48);
            }
          }
          piVar16 = piVar16 + 1;
        }
        puVar11 = (undefined4 *)(*piVar16 + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(*piVar16 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        piVar16 = piVar16 + 1;
        if (piVar20 == piVar16) goto LAB_001cba25;
      }
      do {
        puVar11 = (undefined4 *)(*piVar16 + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(*piVar16 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[1] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[1] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[2] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[2] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[3] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[3] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[4] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[4] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[5] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[5] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[6] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[6] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[7] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[7] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        piVar16 = piVar16 + 8;
      } while (piVar20 != piVar16);
    }
LAB_001cba25:
    iVar6 = *(int *)(this + 0x4c);
    *(int **)(this + 0x50) = piVar8;
    uVar3 = (int)piVar8 - iVar6 >> 2;
    local_48 = &DAT_0034a924;
    if (uVar3 < 7) goto LAB_001ccf19;
    if (uVar3 != 7) {
      piVar20 = (int *)(iVar6 + 0x1c);
      if (piVar8 != piVar20) {
        uVar3 = (uint)((int)piVar8 + (-4 - (int)piVar20)) >> 2 & 7;
        puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x1c) + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar16 = (int *)(*(int *)(iVar6 + 0x1c) + -4);
          iVar7 = *piVar16;
          *piVar16 = *piVar16 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_0029f610(puVar11,&local_74);
          }
        }
        piVar16 = (int *)(iVar6 + 0x20);
        if (piVar8 != piVar16) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        puVar11 = (undefined4 *)(*piVar16 + -0xc);
                        if (puVar11 != &DAT_0034a918) {
                          LOCK();
                          piVar16 = (int *)(*piVar16 + -4);
                          iVar7 = *piVar16;
                          *piVar16 = *piVar16 + -1;
                          UNLOCK();
                          if (iVar7 < 1) {
                            FUN_0029f610(puVar11,&local_74);
                          }
                        }
                        piVar16 = (int *)(iVar6 + 0x24);
                      }
                      puVar11 = (undefined4 *)(*piVar16 + -0xc);
                      if (puVar11 != &DAT_0034a918) {
                        LOCK();
                        piVar17 = (int *)(*piVar16 + -4);
                        iVar6 = *piVar17;
                        *piVar17 = *piVar17 + -1;
                        UNLOCK();
                        if (iVar6 < 1) {
                          FUN_0029f610(puVar11,&local_74);
                        }
                      }
                      piVar16 = piVar16 + 1;
                    }
                    puVar11 = (undefined4 *)(*piVar16 + -0xc);
                    if (puVar11 != &DAT_0034a918) {
                      LOCK();
                      piVar17 = (int *)(*piVar16 + -4);
                      iVar6 = *piVar17;
                      *piVar17 = *piVar17 + -1;
                      UNLOCK();
                      if (iVar6 < 1) {
                        FUN_0029f610(puVar11,&local_74);
                      }
                    }
                    piVar16 = piVar16 + 1;
                  }
                  puVar11 = (undefined4 *)(*piVar16 + -0xc);
                  if (puVar11 != &DAT_0034a918) {
                    LOCK();
                    piVar17 = (int *)(*piVar16 + -4);
                    iVar6 = *piVar17;
                    *piVar17 = *piVar17 + -1;
                    UNLOCK();
                    if (iVar6 < 1) {
                      FUN_0029f610(puVar11,&local_74);
                    }
                  }
                  piVar16 = piVar16 + 1;
                }
                puVar11 = (undefined4 *)(*piVar16 + -0xc);
                if (puVar11 != &DAT_0034a918) {
                  LOCK();
                  piVar17 = (int *)(*piVar16 + -4);
                  iVar6 = *piVar17;
                  *piVar17 = *piVar17 + -1;
                  UNLOCK();
                  if (iVar6 < 1) {
                    FUN_0029f610(puVar11,&local_74);
                  }
                }
                piVar16 = piVar16 + 1;
              }
              puVar11 = (undefined4 *)(*piVar16 + -0xc);
              if (puVar11 != &DAT_0034a918) {
                LOCK();
                piVar17 = (int *)(*piVar16 + -4);
                iVar6 = *piVar17;
                *piVar17 = *piVar17 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  FUN_0029f610(puVar11,&local_74);
                }
              }
              piVar16 = piVar16 + 1;
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            piVar16 = piVar16 + 1;
            if (piVar8 == piVar16) goto LAB_001cbbc1;
          }
          do {
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[1] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[1] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[2] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[2] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[3] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[3] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[4] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[4] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[5] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[5] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[6] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[6] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[7] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[7] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            piVar16 = piVar16 + 8;
          } while (piVar8 != piVar16);
        }
      }
LAB_001cbbc1:
      *(int **)(this + 0x50) = piVar20;
    }
  }
  if ((undefined4 *)(local_48 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar8 = (int *)(local_48 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_0029f610(local_48 + -0xc,&local_74);
    }
  }
  piVar8 = *(int **)(this + 0x58);
  piVar20 = *(int **)(this + 0x5c);
  if (piVar8 == piVar20) {
    uVar3 = 0;
    *(int **)(this + 0x5c) = piVar8;
LAB_001cce31:
    local_48 = &DAT_0034a924;
                    /* try { // try from 001cce5c to 001cce60 has its CatchHandler @ 001cd9dd */
    std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert
              ((vector<std::wstring,std::allocator<std::wstring>> *)(this + 0x58),piVar8,7 - uVar3,
               &local_48);
  }
  else {
    puVar11 = (undefined4 *)(*piVar8 + -0xc);
    uVar3 = (uint)((int)piVar20 + (-4 - (int)piVar8)) >> 2 & 7;
    if (puVar11 != &DAT_0034a918) {
      LOCK();
      piVar16 = (int *)(*piVar8 + -4);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_0029f610(puVar11,&local_48);
      }
    }
    piVar16 = piVar8 + 1;
    if (piVar20 != piVar16) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar11 = (undefined4 *)(*piVar16 + -0xc);
                    if (puVar11 != &DAT_0034a918) {
                      LOCK();
                      piVar16 = (int *)(*piVar16 + -4);
                      iVar6 = *piVar16;
                      *piVar16 = *piVar16 + -1;
                      UNLOCK();
                      if (iVar6 < 1) {
                        FUN_0029f610(puVar11,&local_48);
                      }
                    }
                    piVar16 = piVar8 + 2;
                  }
                  puVar11 = (undefined4 *)(*piVar16 + -0xc);
                  if (puVar11 != &DAT_0034a918) {
                    LOCK();
                    piVar17 = (int *)(*piVar16 + -4);
                    iVar6 = *piVar17;
                    *piVar17 = *piVar17 + -1;
                    UNLOCK();
                    if (iVar6 < 1) {
                      FUN_0029f610(puVar11,&local_48);
                    }
                  }
                  piVar16 = piVar16 + 1;
                }
                puVar11 = (undefined4 *)(*piVar16 + -0xc);
                if (puVar11 != &DAT_0034a918) {
                  LOCK();
                  piVar17 = (int *)(*piVar16 + -4);
                  iVar6 = *piVar17;
                  *piVar17 = *piVar17 + -1;
                  UNLOCK();
                  if (iVar6 < 1) {
                    FUN_0029f610(puVar11,&local_48);
                  }
                }
                piVar16 = piVar16 + 1;
              }
              puVar11 = (undefined4 *)(*piVar16 + -0xc);
              if (puVar11 != &DAT_0034a918) {
                LOCK();
                piVar17 = (int *)(*piVar16 + -4);
                iVar6 = *piVar17;
                *piVar17 = *piVar17 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  FUN_0029f610(puVar11,&local_48);
                }
              }
              piVar16 = piVar16 + 1;
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_48);
              }
            }
            piVar16 = piVar16 + 1;
          }
          puVar11 = (undefined4 *)(*piVar16 + -0xc);
          if (puVar11 != &DAT_0034a918) {
            LOCK();
            piVar17 = (int *)(*piVar16 + -4);
            iVar6 = *piVar17;
            *piVar17 = *piVar17 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_0029f610(puVar11,&local_48);
            }
          }
          piVar16 = piVar16 + 1;
        }
        puVar11 = (undefined4 *)(*piVar16 + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(*piVar16 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        piVar16 = piVar16 + 1;
        if (piVar20 == piVar16) goto LAB_001cbd52;
      }
      do {
        puVar11 = (undefined4 *)(*piVar16 + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(*piVar16 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[1] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[1] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[2] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[2] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[3] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[3] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[4] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[4] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[5] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[5] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[6] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[6] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[7] + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar17 = (int *)(piVar16[7] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_0029f610(puVar11,&local_48);
          }
        }
        piVar16 = piVar16 + 8;
      } while (piVar20 != piVar16);
    }
LAB_001cbd52:
    iVar6 = *(int *)(this + 0x58);
    *(int **)(this + 0x5c) = piVar8;
    uVar3 = (int)piVar8 - iVar6 >> 2;
    local_48 = &DAT_0034a924;
    if (uVar3 < 7) goto LAB_001cce31;
    if (uVar3 != 7) {
      piVar20 = (int *)(iVar6 + 0x1c);
      if (piVar8 != piVar20) {
        uVar3 = (uint)((int)piVar8 + (-4 - (int)piVar20)) >> 2 & 7;
        puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x1c) + -0xc);
        if (puVar11 != &DAT_0034a918) {
          LOCK();
          piVar16 = (int *)(*(int *)(iVar6 + 0x1c) + -4);
          iVar7 = *piVar16;
          *piVar16 = *piVar16 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_0029f610(puVar11,&local_74);
          }
        }
        piVar16 = (int *)(iVar6 + 0x20);
        if (piVar8 != piVar16) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        puVar11 = (undefined4 *)(*piVar16 + -0xc);
                        if (puVar11 != &DAT_0034a918) {
                          LOCK();
                          piVar16 = (int *)(*piVar16 + -4);
                          iVar7 = *piVar16;
                          *piVar16 = *piVar16 + -1;
                          UNLOCK();
                          if (iVar7 < 1) {
                            FUN_0029f610(puVar11,&local_74);
                          }
                        }
                        piVar16 = (int *)(iVar6 + 0x24);
                      }
                      puVar11 = (undefined4 *)(*piVar16 + -0xc);
                      if (puVar11 != &DAT_0034a918) {
                        LOCK();
                        piVar17 = (int *)(*piVar16 + -4);
                        iVar6 = *piVar17;
                        *piVar17 = *piVar17 + -1;
                        UNLOCK();
                        if (iVar6 < 1) {
                          FUN_0029f610(puVar11,&local_74);
                        }
                      }
                      piVar16 = piVar16 + 1;
                    }
                    puVar11 = (undefined4 *)(*piVar16 + -0xc);
                    if (puVar11 != &DAT_0034a918) {
                      LOCK();
                      piVar17 = (int *)(*piVar16 + -4);
                      iVar6 = *piVar17;
                      *piVar17 = *piVar17 + -1;
                      UNLOCK();
                      if (iVar6 < 1) {
                        FUN_0029f610(puVar11,&local_74);
                      }
                    }
                    piVar16 = piVar16 + 1;
                  }
                  puVar11 = (undefined4 *)(*piVar16 + -0xc);
                  if (puVar11 != &DAT_0034a918) {
                    LOCK();
                    piVar17 = (int *)(*piVar16 + -4);
                    iVar6 = *piVar17;
                    *piVar17 = *piVar17 + -1;
                    UNLOCK();
                    if (iVar6 < 1) {
                      FUN_0029f610(puVar11,&local_74);
                    }
                  }
                  piVar16 = piVar16 + 1;
                }
                puVar11 = (undefined4 *)(*piVar16 + -0xc);
                if (puVar11 != &DAT_0034a918) {
                  LOCK();
                  piVar17 = (int *)(*piVar16 + -4);
                  iVar6 = *piVar17;
                  *piVar17 = *piVar17 + -1;
                  UNLOCK();
                  if (iVar6 < 1) {
                    FUN_0029f610(puVar11,&local_74);
                  }
                }
                piVar16 = piVar16 + 1;
              }
              puVar11 = (undefined4 *)(*piVar16 + -0xc);
              if (puVar11 != &DAT_0034a918) {
                LOCK();
                piVar17 = (int *)(*piVar16 + -4);
                iVar6 = *piVar17;
                *piVar17 = *piVar17 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  FUN_0029f610(puVar11,&local_74);
                }
              }
              piVar16 = piVar16 + 1;
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            piVar16 = piVar16 + 1;
            if (piVar8 == piVar16) goto LAB_001cbeef;
          }
          do {
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[1] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[1] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[2] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[2] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[3] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[3] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[4] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[4] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[5] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[5] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[6] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[6] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[7] + -0xc);
            if (puVar11 != &DAT_0034a918) {
              LOCK();
              piVar17 = (int *)(piVar16[7] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_0029f610(puVar11,&local_74);
              }
            }
            piVar16 = piVar16 + 8;
          } while (piVar8 != piVar16);
        }
      }
LAB_001cbeef:
      *(int **)(this + 0x5c) = piVar20;
    }
  }
  if ((undefined4 *)(local_48 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar8 = (int *)(local_48 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_0029f610(local_48 + -0xc,&local_74);
    }
  }
                    /* try { // try from 001cbf20 to 001cbf24 has its CatchHandler @ 001cd2dd */
  FS::ReaderFile::ReaderFile((ReaderFile *)local_88,"xml_bin/levels_pack.bin");
                    /* try { // try from 001cbf3f to 001cc6ba has its CatchHandler @ 001cd295 */
  FS::ReaderBuffer::read((ReaderBuffer *)local_88,(uchar *)&local_c4,4);
  ppuVar22 = &local_48;
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppuVar22 = (undefined1 *)0x0;
    ppuVar22 = ppuVar22 + (uint)bVar23 * -2 + 1;
  }
  local_48 = &DAT_0034a944;
  piVar8 = *(int **)(this + 0xa8);
  iVar6 = (int)piVar8 - *(int *)(this + 0xa4) >> 2;
  uVar3 = iVar6 * -0x45d1745d;
  local_44 = local_48;
  local_40 = local_48;
  if (uVar3 < local_c4) {
                    /* try { // try from 001cce00 to 001cce04 has its CatchHandler @ 001cd9c7 */
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0xa4),piVar8,
               local_c4 + iVar6 * 0x45d1745d,&local_48);
LAB_001cc11e:
    if (local_28 != (void *)0x0) {
      operator_delete(local_28);
    }
  }
  else if (local_c4 < uVar3) {
    piVar20 = (int *)(*(int *)(this + 0xa4) + local_c4 * 0x2c);
    if (piVar8 == piVar20) {
      local_28 = (void *)0x0;
    }
    else {
      if ((void *)piVar20[8] != (void *)0x0) {
        operator_delete((void *)piVar20[8]);
      }
      puVar11 = (undefined4 *)(piVar20[2] + -0xc);
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar16 = (int *)(piVar20[2] + -4);
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_74);
        }
      }
      puVar11 = (undefined4 *)(piVar20[1] + -0xc);
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar16 = (int *)(piVar20[1] + -4);
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_74);
        }
      }
      puVar11 = (undefined4 *)(*piVar20 + -0xc);
      if (puVar11 != &DAT_0034a938) {
        LOCK();
        piVar16 = (int *)(*piVar20 + -4);
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          FUN_002a3b30(puVar11,&local_74);
        }
      }
      piVar16 = piVar20 + 0xb;
      if (piVar8 != piVar16) {
        piVar17 = piVar16;
        if (((uint)((int)piVar8 + (-0x2c - (int)piVar20)) >> 2 & 1) == 0) goto LAB_001cc070;
        if ((void *)piVar16[8] != (void *)0x0) {
          operator_delete((void *)piVar16[8]);
        }
        puVar11 = (undefined4 *)(piVar16[2] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[2] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_74);
          }
        }
        iVar6 = piVar16[1];
        puVar11 = (undefined4 *)(iVar6 + -0xc);
        if (puVar11 == &DAT_0034a938) goto LAB_001cc0ec;
        do {
          LOCK();
          piVar17 = (int *)(iVar6 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_74);
          }
LAB_001cc0ec:
          do {
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            piVar17 = piVar16 + 0xb;
            if (piVar8 == piVar17) goto LAB_001cc111;
LAB_001cc070:
            if ((void *)piVar17[8] != (void *)0x0) {
              operator_delete((void *)piVar17[8]);
            }
            puVar11 = (undefined4 *)(piVar17[2] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar16 = (int *)(piVar17[2] + -4);
              iVar6 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar17[1] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar16 = (int *)(piVar17[1] + -4);
              iVar6 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(*piVar17 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar16 = (int *)(*piVar17 + -4);
              iVar6 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            piVar16 = piVar17 + 0xb;
            if ((void *)piVar17[0x13] != (void *)0x0) {
              operator_delete((void *)piVar17[0x13]);
            }
            puVar11 = (undefined4 *)(piVar17[0xd] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(piVar17[0xd] + -4);
              iVar6 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            iVar6 = piVar17[0xc];
            puVar11 = (undefined4 *)(iVar6 + -0xc);
          } while (puVar11 == &DAT_0034a938);
        } while( true );
      }
    }
LAB_001cc111:
    *(int **)(this + 0xa8) = piVar20;
    goto LAB_001cc11e;
  }
  if ((undefined4 *)(local_40 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_40 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_40 + -0xc,&local_74);
    }
  }
  if ((undefined4 *)(local_44 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_44 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_44 + -0xc,&local_74);
    }
  }
  if ((undefined4 *)(local_48 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar8 = (int *)(local_48 + -4);
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_48 + -0xc,&local_74);
    }
  }
  local_fc = 0;
  local_100 = 0;
  if (local_c4 != 0) {
    do {
      psVar21 = (string *)(local_fc + *(int *)(this + 0xa4));
      readString(psVar21,(Reader *)local_88);
      readString(psVar21 + 4,(Reader *)local_88);
      readString(psVar21 + 8,(Reader *)local_88);
      FS::ReaderBuffer::read((ReaderBuffer *)local_88,(uchar *)(psVar21 + 0xc),0x14);
      FS::ReaderBuffer::read((ReaderBuffer *)local_88,(uchar *)local_c0,4);
      puVar11 = *(undefined4 **)(psVar21 + 0x24);
      local_e0 = *(void **)(psVar21 + 0x20);
      uVar3 = (int)puVar11 - (int)local_e0 >> 2;
      if (uVar3 < local_c0[0]) {
        uVar9 = local_c0[0] - uVar3;
        if (uVar9 != 0) {
          if ((uint)(*(int *)(psVar21 + 0x28) - (int)puVar11 >> 2) < uVar9) {
            if (0x3fffffff - uVar3 < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001cef6d to 001cef71 has its CatchHandler @ 001cd295 */
              FUN_002a1bf0("vector::_M_fill_insert");
            }
            local_ec = 0xfffffffc;
            uVar18 = uVar9;
            if (uVar9 < uVar3) {
              uVar18 = uVar3;
            }
            uVar10 = uVar18 + uVar3;
            if ((CARRY4(uVar18,uVar3)) || (0x3fffffff < uVar10)) {
LAB_001cca1f:
                    /* try { // try from 001cca26 to 001cca2a has its CatchHandler @ 001cd295 */
              local_f0 = operator_new(local_ec);
              local_e0 = *(void **)(psVar21 + 0x20);
              local_e4 = (int)puVar11 - (int)local_e0 >> 2;
            }
            else {
              if (uVar10 != 0) {
                local_ec = uVar10 * 4;
                goto LAB_001cca1f;
              }
              local_ec = 0;
              local_f0 = (void *)0x0;
              local_e4 = uVar3;
            }
            puVar2 = (undefined4 *)((int)local_f0 + uVar3 * 4);
            puVar5 = puVar2 + 1;
            *puVar2 = 0;
            uVar3 = uVar9 - 1;
            uVar18 = uVar3 & 7;
            if (uVar3 != 0) {
              if (uVar18 != 0) {
                if (uVar18 != 1) {
                  if (uVar18 != 2) {
                    if (uVar18 != 3) {
                      if (uVar18 != 4) {
                        if (uVar18 != 5) {
                          if (uVar18 != 6) {
                            puVar5 = puVar2 + 2;
                            puVar2[1] = 0;
                            uVar3 = uVar9 - 2;
                          }
                          *puVar5 = 0;
                          uVar3 = uVar3 - 1;
                          puVar5 = puVar5 + 1;
                        }
                        *puVar5 = 0;
                        uVar3 = uVar3 - 1;
                        puVar5 = puVar5 + 1;
                      }
                      *puVar5 = 0;
                      uVar3 = uVar3 - 1;
                      puVar5 = puVar5 + 1;
                    }
                    *puVar5 = 0;
                    uVar3 = uVar3 - 1;
                    puVar5 = puVar5 + 1;
                  }
                  *puVar5 = 0;
                  uVar3 = uVar3 - 1;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = 0;
                uVar3 = uVar3 - 1;
                puVar5 = puVar5 + 1;
                if (uVar3 == 0) goto LAB_001ccb31;
              }
              do {
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                puVar5[3] = 0;
                puVar5[4] = 0;
                puVar5[5] = 0;
                puVar5[6] = 0;
                puVar5[7] = 0;
                uVar3 = uVar3 - 8;
                puVar5 = puVar5 + 8;
              } while (uVar3 != 0);
            }
LAB_001ccb31:
            if (local_e4 != 0) {
              memmove(local_f0,local_e0,local_e4 * 4);
            }
            pvVar13 = (void *)((int)local_f0 + uVar9 * 4 + local_e4 * 4);
            sVar19 = 0;
            iVar6 = *(int *)(psVar21 + 0x24) - (int)puVar11 >> 2;
            if (iVar6 != 0) {
              sVar19 = iVar6 * 4;
              memmove(pvVar13,puVar11,sVar19);
            }
            if (*(void **)(psVar21 + 0x20) != (void *)0x0) {
              operator_delete(*(void **)(psVar21 + 0x20));
            }
            *(size_t *)(psVar21 + 0x24) = sVar19 + (int)pvVar13;
            *(void **)(psVar21 + 0x20) = local_f0;
            *(uint *)(psVar21 + 0x28) = (int)local_f0 + local_ec;
          }
          else {
            uVar3 = uVar9 - 1;
            puVar5 = puVar11 + 1;
            *puVar11 = 0;
            uVar18 = uVar3 & 7;
            if (uVar3 != 0) {
              if (uVar18 != 0) {
                if (uVar18 != 1) {
                  if (uVar18 != 2) {
                    if (uVar18 != 3) {
                      if (uVar18 != 4) {
                        if (uVar18 != 5) {
                          if (uVar18 != 6) {
                            uVar3 = uVar9 - 2;
                            puVar5 = puVar11 + 2;
                            puVar11[1] = 0;
                          }
                          *puVar5 = 0;
                          uVar3 = uVar3 - 1;
                          puVar5 = puVar5 + 1;
                        }
                        *puVar5 = 0;
                        uVar3 = uVar3 - 1;
                        puVar5 = puVar5 + 1;
                      }
                      *puVar5 = 0;
                      uVar3 = uVar3 - 1;
                      puVar5 = puVar5 + 1;
                    }
                    *puVar5 = 0;
                    uVar3 = uVar3 - 1;
                    puVar5 = puVar5 + 1;
                  }
                  *puVar5 = 0;
                  uVar3 = uVar3 - 1;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = 0;
                uVar3 = uVar3 - 1;
                puVar5 = puVar5 + 1;
                if (uVar3 == 0) goto LAB_001cc931;
              }
              do {
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                puVar5[3] = 0;
                puVar5[4] = 0;
                puVar5[5] = 0;
                puVar5[6] = 0;
                puVar5[7] = 0;
                uVar3 = uVar3 - 8;
                puVar5 = puVar5 + 8;
              } while (uVar3 != 0);
            }
LAB_001cc931:
            *(undefined4 **)(psVar21 + 0x24) = puVar11 + uVar9;
          }
        }
      }
      else if (local_c0[0] < uVar3) {
        *(void **)(psVar21 + 0x24) = (void *)((int)local_e0 + local_c0[0] * 4);
      }
      if (local_c0[0] != 0) {
        uVar3 = 0;
        do {
          FS::ReaderBuffer::read
                    ((ReaderBuffer *)local_88,(uchar *)(*(int *)(psVar21 + 0x20) + uVar3 * 4),4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_c0[0]);
      }
      iVar6 = FS::ReaderBuffer::tell((ReaderBuffer *)local_88);
      FS::ReaderBuffer::seek((ReaderBuffer *)local_88,iVar6 + 3U & 0xfffffffc);
      local_100 = local_100 + 1;
      local_fc = local_fc + 0x2c;
    } while (local_100 < local_c4);
  }
  iVar6 = FS::ReaderBuffer::tell((ReaderBuffer *)local_88);
  FS::ReaderBuffer::seek((ReaderBuffer *)local_88,iVar6 + 3U & 0xfffffffc);
  local_c0[3] = 0;
  local_c0[4] = 0;
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 100);
  iVar6 = (*(int *)(this + 0xa8) - *(int *)(this + 0xa4) >> 2) * -0x45d1745d;
  *(int *)(this + 0x88) = iVar6;
  if (iVar6 != 0) {
                    /* try { // try from 001ccda2 to 001ccda6 has its CatchHandler @ 001cd295 */
    std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
    _M_fill_insert((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                    *)(this + 100),*(undefined4 *)(this + 100),iVar6,local_c0 + 3);
  }
  piVar8 = *(int **)(this + 0x70);
  piVar20 = *(int **)(this + 0x74);
  local_48 = (undefined1 *)0x0;
  local_44 = (undefined1 *)0x0;
  local_40 = (undefined1 *)((uint)local_40 & 0xffff0000);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined2 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0xd0) = 0x2f;
  *(undefined4 *)(this + 0x80) = 0;
  if (piVar8 == piVar20) {
    *(int **)(this + 0x74) = piVar8;
    uVar3 = 0;
  }
  else {
    puVar11 = (undefined4 *)(*piVar8 + -0xc);
    uVar3 = (uint)((int)piVar20 + (-8 - (int)piVar8)) >> 3 & 7;
    if (puVar11 != &DAT_0034a938) {
      LOCK();
      piVar16 = (int *)(*piVar8 + -4);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        FUN_002a3b30(puVar11,&local_48);
      }
    }
    piVar16 = piVar8 + 2;
    if (piVar20 != piVar16) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar11 = (undefined4 *)(*piVar16 + -0xc);
                    if (puVar11 != &DAT_0034a938) {
                      LOCK();
                      piVar16 = (int *)(*piVar16 + -4);
                      iVar6 = *piVar16;
                      *piVar16 = *piVar16 + -1;
                      UNLOCK();
                      if (iVar6 < 1) {
                        FUN_002a3b30(puVar11,&local_48);
                      }
                    }
                    piVar16 = piVar8 + 4;
                  }
                  puVar11 = (undefined4 *)(*piVar16 + -0xc);
                  if (puVar11 != &DAT_0034a938) {
                    LOCK();
                    piVar17 = (int *)(*piVar16 + -4);
                    iVar6 = *piVar17;
                    *piVar17 = *piVar17 + -1;
                    UNLOCK();
                    if (iVar6 < 1) {
                      FUN_002a3b30(puVar11,&local_48);
                    }
                  }
                  piVar16 = piVar16 + 2;
                }
                puVar11 = (undefined4 *)(*piVar16 + -0xc);
                if (puVar11 != &DAT_0034a938) {
                  LOCK();
                  piVar17 = (int *)(*piVar16 + -4);
                  iVar6 = *piVar17;
                  *piVar17 = *piVar17 + -1;
                  UNLOCK();
                  if (iVar6 < 1) {
                    FUN_002a3b30(puVar11,&local_48);
                  }
                }
                piVar16 = piVar16 + 2;
              }
              puVar11 = (undefined4 *)(*piVar16 + -0xc);
              if (puVar11 != &DAT_0034a938) {
                LOCK();
                piVar17 = (int *)(*piVar16 + -4);
                iVar6 = *piVar17;
                *piVar17 = *piVar17 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  FUN_002a3b30(puVar11,&local_48);
                }
              }
              piVar16 = piVar16 + 2;
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_48);
              }
            }
            piVar16 = piVar16 + 2;
          }
          puVar11 = (undefined4 *)(*piVar16 + -0xc);
          if (puVar11 != &DAT_0034a938) {
            LOCK();
            piVar17 = (int *)(*piVar16 + -4);
            iVar6 = *piVar17;
            *piVar17 = *piVar17 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              FUN_002a3b30(puVar11,&local_48);
            }
          }
          piVar16 = piVar16 + 2;
        }
        puVar11 = (undefined4 *)(*piVar16 + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(*piVar16 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        piVar16 = piVar16 + 2;
        if (piVar20 == piVar16) goto LAB_001cc4c2;
      }
      do {
        puVar11 = (undefined4 *)(*piVar16 + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(*piVar16 + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[2] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[2] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[4] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[4] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[6] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[6] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[8] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[8] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[10] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[10] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[0xc] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[0xc] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        puVar11 = (undefined4 *)(piVar16[0xe] + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar17 = (int *)(piVar16[0xe] + -4);
          iVar6 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            FUN_002a3b30(puVar11,&local_48);
          }
        }
        piVar16 = piVar16 + 0x10;
      } while (piVar20 != piVar16);
    }
LAB_001cc4c2:
    iVar6 = *(int *)(this + 0x70);
    *(int **)(this + 0x74) = piVar8;
    local_44 = (undefined1 *)0x0;
    uVar3 = (int)piVar8 - iVar6 >> 3;
    local_48 = &DAT_0034a944;
    if (0x29 < uVar3) {
      if (uVar3 == 0x2a) goto LAB_001cc67d;
      piVar20 = (int *)(iVar6 + 0x150);
      if (piVar8 != piVar20) {
        uVar3 = (uint)((int)piVar8 + (-8 - (int)piVar20)) >> 3 & 7;
        puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x150) + -0xc);
        if (puVar11 != &DAT_0034a938) {
          LOCK();
          piVar16 = (int *)(*(int *)(iVar6 + 0x150) + -4);
          iVar7 = *piVar16;
          *piVar16 = *piVar16 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar11,&local_74);
          }
        }
        piVar16 = (int *)(iVar6 + 0x158);
        if (piVar8 != piVar16) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        puVar11 = (undefined4 *)(*piVar16 + -0xc);
                        if (puVar11 != &DAT_0034a938) {
                          LOCK();
                          piVar16 = (int *)(*piVar16 + -4);
                          iVar7 = *piVar16;
                          *piVar16 = *piVar16 + -1;
                          UNLOCK();
                          if (iVar7 < 1) {
                            FUN_002a3b30(puVar11,&local_74);
                          }
                        }
                        piVar16 = (int *)(iVar6 + 0x160);
                      }
                      puVar11 = (undefined4 *)(*piVar16 + -0xc);
                      if (puVar11 != &DAT_0034a938) {
                        LOCK();
                        piVar17 = (int *)(*piVar16 + -4);
                        iVar6 = *piVar17;
                        *piVar17 = *piVar17 + -1;
                        UNLOCK();
                        if (iVar6 < 1) {
                          FUN_002a3b30(puVar11,&local_74);
                        }
                      }
                      piVar16 = piVar16 + 2;
                    }
                    puVar11 = (undefined4 *)(*piVar16 + -0xc);
                    if (puVar11 != &DAT_0034a938) {
                      LOCK();
                      piVar17 = (int *)(*piVar16 + -4);
                      iVar6 = *piVar17;
                      *piVar17 = *piVar17 + -1;
                      UNLOCK();
                      if (iVar6 < 1) {
                        FUN_002a3b30(puVar11,&local_74);
                      }
                    }
                    piVar16 = piVar16 + 2;
                  }
                  puVar11 = (undefined4 *)(*piVar16 + -0xc);
                  if (puVar11 != &DAT_0034a938) {
                    LOCK();
                    piVar17 = (int *)(*piVar16 + -4);
                    iVar6 = *piVar17;
                    *piVar17 = *piVar17 + -1;
                    UNLOCK();
                    if (iVar6 < 1) {
                      FUN_002a3b30(puVar11,&local_74);
                    }
                  }
                  piVar16 = piVar16 + 2;
                }
                puVar11 = (undefined4 *)(*piVar16 + -0xc);
                if (puVar11 != &DAT_0034a938) {
                  LOCK();
                  piVar17 = (int *)(*piVar16 + -4);
                  iVar6 = *piVar17;
                  *piVar17 = *piVar17 + -1;
                  UNLOCK();
                  if (iVar6 < 1) {
                    FUN_002a3b30(puVar11,&local_74);
                  }
                }
                piVar16 = piVar16 + 2;
              }
              puVar11 = (undefined4 *)(*piVar16 + -0xc);
              if (puVar11 != &DAT_0034a938) {
                LOCK();
                piVar17 = (int *)(*piVar16 + -4);
                iVar6 = *piVar17;
                *piVar17 = *piVar17 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  FUN_002a3b30(puVar11,&local_74);
                }
              }
              piVar16 = piVar16 + 2;
            }
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            piVar16 = piVar16 + 2;
            if (piVar8 == piVar16) goto LAB_001cc66f;
          }
          do {
            puVar11 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(*piVar16 + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[2] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[2] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[4] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[4] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[6] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[6] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[8] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[8] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[10] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[10] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[0xc] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[0xc] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            puVar11 = (undefined4 *)(piVar16[0xe] + -0xc);
            if (puVar11 != &DAT_0034a938) {
              LOCK();
              piVar17 = (int *)(piVar16[0xe] + -4);
              iVar6 = *piVar17;
              *piVar17 = *piVar17 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                FUN_002a3b30(puVar11,&local_74);
              }
            }
            piVar16 = piVar16 + 0x10;
          } while (piVar8 != piVar16);
        }
      }
LAB_001cc66f:
      *(int **)(this + 0x74) = piVar20;
      goto LAB_001cc67d;
    }
  }
  local_48 = &DAT_0034a944;
  local_44 = (undefined1 *)0x0;
                    /* try { // try from 001ccee8 to 001cceec has its CatchHandler @ 001cda01 */
  std::
  vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>::
  _M_fill_insert((vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
                  *)(this + 0x70),piVar8,0x2a - uVar3,&local_48);
LAB_001cc67d:
  FUN_002a3b60(local_48 + -0xc,&local_74);
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(this + 0xdc) = 0;
  uVar4 = (**(code **)(*(int *)(iVar6 + 4) + 0xb8))(iVar6 + 4);
  *(undefined4 *)(this + 0xe4) = uVar4;
  local_88[0] = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 001cc6e2 to 001cc6e6 has its CatchHandler @ 001cd2dd */
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_88);
  local_9c[0] = &PTR__ReaderFile_0033cf68;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_9c);
  return;
}



/* 0x001dcb80 LevelScale::scale */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::scale(float) */

longdouble LevelScale::scale(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    param_1 = param_1 * 1.7;
  }
  return (longdouble)param_1;
}



/* 0x001dcc10 LevelScale::un_sizex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::un_sizex(float) */

longdouble LevelScale::un_sizex(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    param_1 = param_1 * 0.58823526;
  }
  return (longdouble)param_1;
}



/* 0x001dcca0 LevelScale::un_sizey */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::un_sizey(float) */

longdouble LevelScale::un_sizey(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    param_1 = param_1 * 0.58823526;
  }
  return (longdouble)param_1;
}



/* 0x001dcd30 LevelScale::sizex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::sizex(float) */

void LevelScale::sizex(float param_1)

{
  scale(param_1);
  return;
}



/* 0x001dcd60 LevelScale::sizey */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::sizey(float) */

void LevelScale::sizey(float param_1)

{
  scale(param_1);
  return;
}



/* 0x001dcd90 LevelScale::posx */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::posx(float) */

longdouble LevelScale::posx(float param_1)

{
  int iVar1;
  longdouble lVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 != 1) {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 != 4) {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 != 3) {
        iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar1 == 5) {
          lVar2 = (longdouble)scale(param_1 - 160.0);
          return (longdouble)((float)lVar2 + 180.0);
        }
        return (longdouble)param_1;
      }
    }
  }
  lVar2 = (longdouble)scale(param_1 - 160.0);
  return lVar2;
}



/* 0x001dce60 LevelScale::posy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::posy(float) */

longdouble LevelScale::posy(float param_1)

{
  int iVar1;
  longdouble lVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 != 1) {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 != 4) {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 != 3) {
        iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        if (iVar1 == 5) {
          lVar2 = (longdouble)scale(param_1 - 240.0);
          return (longdouble)((float)lVar2 + 320.0);
        }
        return (longdouble)param_1;
      }
    }
  }
  lVar2 = (longdouble)scale(param_1 - 240.0);
  return lVar2;
}



/* 0x001dcf30 LevelScale::u */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::u(float) */

longdouble LevelScale::u(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    param_1 = param_1 + param_1;
  }
  return (longdouble)param_1;
}



/* 0x001dcfa0 LevelScale::v */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::v(float) */

longdouble LevelScale::v(float param_1)

{
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    param_1 = param_1 + param_1;
  }
  return (longdouble)param_1;
}



/* 0x001dd010 LevelScale::posx_offset */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::posx_offset() */

longdouble LevelScale::posx_offset(void)

{
  int iVar1;
  float fVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    fVar2 = 112.0;
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      fVar2 = 240.0;
    }
    else {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      fVar2 = 0.0;
      if (iVar1 == 5) {
        fVar2 = -92.0;
      }
    }
  }
  return (longdouble)fVar2;
}



/* 0x001dd0b0 LevelScale::un_posx */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::un_posx(float) */

longdouble LevelScale::un_posx(float param_1)

{
  int iVar1;
  longdouble lVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    lVar2 = (longdouble)posx_offset();
    param_1 = (param_1 - (float)lVar2) * 0.58823526;
  }
  return (longdouble)param_1;
}



/* 0x001dd150 LevelScale::posy_offset */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::posy_offset() */

longdouble LevelScale::posy_offset(void)

{
  int iVar1;
  float fVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    fVar2 = 104.0;
  }
  else {
    iVar1 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      fVar2 = -24.0;
    }
    else {
      iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      fVar2 = 0.0;
      if (iVar1 == 5) {
        fVar2 = -88.0;
      }
    }
  }
  return (longdouble)fVar2;
}



/* 0x001dd1f0 LevelScale::un_posy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* LevelScale::un_posy(float) */

longdouble LevelScale::un_posy(float param_1)

{
  int iVar1;
  longdouble lVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((((iVar1 == 1) ||
       (iVar1 = sys::EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar1 == 3)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 5)) {
    lVar2 = (longdouble)posy_offset();
    param_1 = (param_1 - (float)lVar2) * 0.58823526;
  }
  return (longdouble)param_1;
}



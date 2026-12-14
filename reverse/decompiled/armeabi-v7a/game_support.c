/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000e5a80 PersistentData::~PersistentData */

/* PersistentData::~PersistentData() */

PersistentData * __thiscall PersistentData::~PersistentData(PersistentData *this)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  void *pvVar13;
  int iVar14;
  int *piVar15;
  undefined1 auStack_2c [8];
  
  MsgListener::~MsgListener((MsgListener *)(this + 0xe8));
  std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector
            ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0xa4));
  std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector
            ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0x98));
  piVar2 = *(int **)(this + 0x90);
  piVar9 = *(int **)(this + 0x8c);
  if (piVar9 != piVar2) {
    piVar15 = piVar9 + 8;
    piVar12 = piVar9 + 2;
    piVar5 = piVar9 + 1;
    if ((void *)*piVar15 != (void *)0x0) {
      operator_delete((void *)*piVar15);
    }
    FUN_001eb408(*piVar12 + -0xc,auStack_2c);
    FUN_001eb408(*piVar5 + -0xc,auStack_2c);
    piVar3 = piVar9 + 0xb;
    FUN_001eb408(*piVar9 + -0xc,auStack_2c);
    if (piVar2 != piVar3) {
      piVar4 = piVar3;
      if (((int)piVar2 + (-0x2c - (int)piVar9)) * 0x20000000 < 0) {
        iVar7 = (int)piVar3 - (int)piVar9;
        if (*(void **)(iVar7 + (int)piVar15) != (void *)0x0) {
          operator_delete(*(void **)(iVar7 + (int)piVar15));
        }
        FUN_001eb408(*(int *)(iVar7 + (int)piVar12) + -0xc,auStack_2c);
        FUN_001eb408(*(int *)(iVar7 + (int)piVar5) + -0xc,auStack_2c);
        piVar4 = piVar9 + 0x16;
        FUN_001eb408(*piVar3 + -0xc,auStack_2c);
        if (piVar2 == piVar4) goto LAB_000f5bba;
      }
      do {
        iVar7 = (int)piVar4 - (int)piVar9;
        if (*(void **)(iVar7 + (int)piVar15) != (void *)0x0) {
          operator_delete(*(void **)(iVar7 + (int)piVar15));
        }
        FUN_001eb408(*(int *)(iVar7 + (int)piVar12) + -0xc,auStack_2c);
        FUN_001eb408(*(int *)(iVar7 + (int)piVar5) + -0xc,auStack_2c);
        piVar3 = piVar4 + 0xb;
        iVar7 = (int)piVar3 - (int)piVar9;
        FUN_001eb408(*piVar4 + -0xc,auStack_2c);
        if (*(void **)(iVar7 + (int)piVar15) != (void *)0x0) {
          operator_delete(*(void **)(iVar7 + (int)piVar15));
        }
        FUN_001eb408(*(int *)(iVar7 + (int)piVar12) + -0xc,auStack_2c);
        FUN_001eb408(*(int *)(iVar7 + (int)piVar5) + -0xc,auStack_2c);
        piVar4 = piVar4 + 0x16;
        FUN_001eb408(*piVar3 + -0xc,auStack_2c);
      } while (piVar2 != piVar4);
    }
LAB_000f5bba:
    piVar9 = *(int **)(this + 0x8c);
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  piVar9 = *(int **)(this + 0x70);
  piVar2 = *(int **)(this + 0x74);
  if (piVar9 != piVar2) {
    piVar5 = piVar9 + 2;
    uVar10 = ((int)piVar2 + (-8 - (int)piVar9) & 0x3fU) >> 3;
    FUN_001eb408(*piVar9 + -0xc,auStack_2c);
    if (piVar2 != piVar5) {
      piVar12 = piVar5;
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    piVar12 = piVar9 + 4;
                    FUN_001eb408(*piVar5 + -0xc,auStack_2c);
                  }
                  piVar5 = piVar12 + 2;
                  FUN_001eb408(*piVar12 + -0xc,auStack_2c);
                }
                piVar12 = piVar5 + 2;
                FUN_001eb408(*piVar5 + -0xc,auStack_2c);
              }
              piVar5 = piVar12 + 2;
              FUN_001eb408(*piVar12 + -0xc,auStack_2c);
            }
            piVar12 = piVar5 + 2;
            FUN_001eb408(*piVar5 + -0xc,auStack_2c);
          }
          piVar5 = piVar12 + 2;
          FUN_001eb408(*piVar12 + -0xc,auStack_2c);
        }
        FUN_001eb408(*piVar5 + -0xc,auStack_2c);
        piVar12 = piVar5 + 2;
        if (piVar2 == piVar5 + 2) goto LAB_000f5cf2;
      }
      do {
        piVar9 = piVar12 + 0x10;
        FUN_001eb408(*piVar12 + -0xc,auStack_2c);
        FUN_001eb408(piVar12[2] + -0xc,auStack_2c);
        FUN_001eb408(piVar12[4] + -0xc,auStack_2c);
        FUN_001eb408(piVar12[6] + -0xc,auStack_2c);
        FUN_001eb408(piVar12[8] + -0xc,auStack_2c);
        FUN_001eb408(piVar12[10] + -0xc,auStack_2c);
        FUN_001eb408(piVar12[0xc] + -0xc,auStack_2c);
        FUN_001eb408(piVar12[0xe] + -0xc,auStack_2c);
        piVar12 = piVar9;
      } while (piVar2 != piVar9);
    }
LAB_000f5cf2:
    piVar9 = *(int **)(this + 0x70);
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  if (*(void **)(this + 100) != (void *)0x0) {
    operator_delete(*(void **)(this + 100));
  }
  piVar9 = *(int **)(this + 0x58);
  piVar2 = *(int **)(this + 0x5c);
  if (piVar9 != piVar2) {
    piVar5 = piVar9 + 1;
    puVar11 = (undefined4 *)(*piVar9 + -0xc);
    uVar10 = ((int)piVar2 + (-4 - (int)piVar9) & 0x1fU) >> 2;
    if (puVar11 != &DAT_002429f0) {
      piVar12 = (int *)(*piVar9 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar12);
        iVar7 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar7 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar7 < 1) {
        operator_delete(puVar11);
      }
    }
    if (piVar2 != piVar5) {
      piVar12 = piVar5;
      if (uVar10 == 0) goto LAB_000f5db8;
      if (uVar10 != 1) {
        if (uVar10 != 2) {
          if (uVar10 != 3) {
            if (uVar10 != 4) {
              if (uVar10 != 5) {
                if (uVar10 != 6) {
                  piVar12 = piVar9 + 2;
                  puVar11 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar11 != &DAT_002429f0) {
                    piVar9 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar7 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar11);
                    }
                  }
                }
                piVar5 = piVar12 + 1;
                puVar11 = (undefined4 *)(*piVar12 + -0xc);
                if (puVar11 != &DAT_002429f0) {
                  piVar9 = (int *)(*piVar12 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar7 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar11);
                  }
                }
              }
              piVar12 = piVar5 + 1;
              puVar11 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar11 != &DAT_002429f0) {
                piVar9 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar7 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar11);
                }
              }
            }
            piVar5 = piVar12 + 1;
            puVar11 = (undefined4 *)(*piVar12 + -0xc);
            if (puVar11 != &DAT_002429f0) {
              piVar9 = (int *)(*piVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar7 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar11);
              }
            }
          }
          piVar12 = piVar5 + 1;
          puVar11 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar11 != &DAT_002429f0) {
            piVar9 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar7 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar11);
            }
          }
        }
        piVar5 = piVar12 + 1;
        puVar11 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
      }
      piVar12 = piVar5 + 1;
      puVar11 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar11 != &DAT_002429f0) {
        piVar9 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          iVar7 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar7 + -1;
        goto LAB_000f5e30;
      }
      while (piVar2 != piVar12) {
LAB_000f5db8:
        puVar11 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[1] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[2] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[3] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[4] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[5] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[6] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        piVar9 = piVar12 + 7;
        piVar12 = piVar12 + 8;
        puVar11 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
LAB_000f5e30:
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
      }
    }
    piVar9 = *(int **)(this + 0x58);
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  piVar9 = *(int **)(this + 0x4c);
  piVar2 = *(int **)(this + 0x50);
  if (piVar9 != piVar2) {
    piVar5 = piVar9 + 1;
    puVar11 = (undefined4 *)(*piVar9 + -0xc);
    uVar10 = ((int)piVar2 + (-4 - (int)piVar9) & 0x1fU) >> 2;
    if (puVar11 != &DAT_002429f0) {
      piVar12 = (int *)(*piVar9 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar12);
        iVar7 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar7 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar7 < 1) {
        operator_delete(puVar11);
      }
    }
    if (piVar2 != piVar5) {
      piVar12 = piVar5;
      if (uVar10 == 0) goto LAB_000f5efe;
      if (uVar10 != 1) {
        if (uVar10 != 2) {
          if (uVar10 != 3) {
            if (uVar10 != 4) {
              if (uVar10 != 5) {
                if (uVar10 != 6) {
                  piVar12 = piVar9 + 2;
                  puVar11 = (undefined4 *)(*piVar5 + -0xc);
                  if (puVar11 != &DAT_002429f0) {
                    piVar9 = (int *)(*piVar5 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar9);
                      iVar7 = *piVar9;
                      bVar1 = (bool)hasExclusiveAccess(piVar9);
                    } while (!bVar1);
                    *piVar9 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar11);
                    }
                  }
                }
                piVar5 = piVar12 + 1;
                puVar11 = (undefined4 *)(*piVar12 + -0xc);
                if (puVar11 != &DAT_002429f0) {
                  piVar9 = (int *)(*piVar12 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar9);
                    iVar7 = *piVar9;
                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar1);
                  *piVar9 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar11);
                  }
                }
              }
              piVar12 = piVar5 + 1;
              puVar11 = (undefined4 *)(*piVar5 + -0xc);
              if (puVar11 != &DAT_002429f0) {
                piVar9 = (int *)(*piVar5 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar9);
                  iVar7 = *piVar9;
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar11);
                }
              }
            }
            piVar5 = piVar12 + 1;
            puVar11 = (undefined4 *)(*piVar12 + -0xc);
            if (puVar11 != &DAT_002429f0) {
              piVar9 = (int *)(*piVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar9);
                iVar7 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar11);
              }
            }
          }
          piVar12 = piVar5 + 1;
          puVar11 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar11 != &DAT_002429f0) {
            piVar9 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar9);
              iVar7 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar11);
            }
          }
        }
        piVar5 = piVar12 + 1;
        puVar11 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
      }
      piVar12 = piVar5 + 1;
      puVar11 = (undefined4 *)(*piVar5 + -0xc);
      if (puVar11 != &DAT_002429f0) {
        piVar9 = (int *)(*piVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar9);
          iVar7 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar7 + -1;
        goto LAB_000f5f76;
      }
      while (piVar2 != piVar12) {
LAB_000f5efe:
        puVar11 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[1] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[2] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[3] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[4] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[5] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        puVar11 = (undefined4 *)(piVar12[6] + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(piVar12[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
        piVar9 = piVar12 + 7;
        piVar12 = piVar12 + 8;
        puVar11 = (undefined4 *)(*piVar9 + -0xc);
        if (puVar11 != &DAT_002429f0) {
          piVar9 = (int *)(*piVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
LAB_000f5f76:
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar11);
          }
        }
      }
    }
    piVar9 = *(int **)(this + 0x4c);
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  pvVar8 = *(void **)(this + 0x40);
  pvVar13 = *(void **)(this + 0x44);
  if (pvVar8 == pvVar13) goto LAB_000f6116;
  piVar9 = (int *)((int)pvVar8 + 8);
  pvVar6 = (void *)((int)pvVar8 + 0x10);
  uVar10 = ((int)pvVar13 + (-0x10 - (int)pvVar8) & 0x7fU) >> 4;
  FUN_001eb408(*piVar9 + -0xc,auStack_2c);
  if (pvVar13 != pvVar6) {
    if (uVar10 != 0) {
      if (uVar10 != 1) {
        if (uVar10 != 2) {
          if (uVar10 != 3) {
            if (uVar10 != 4) {
              if (uVar10 != 5) {
                if (uVar10 != 6) {
                  iVar7 = (int)pvVar6 - (int)pvVar8;
                  pvVar6 = (void *)((int)pvVar8 + 0x20);
                  FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
                }
                iVar7 = (int)pvVar6 - (int)pvVar8;
                pvVar6 = (void *)((int)pvVar6 + 0x10);
                FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
              }
              iVar7 = (int)pvVar6 - (int)pvVar8;
              pvVar6 = (void *)((int)pvVar6 + 0x10);
              FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
            }
            iVar7 = (int)pvVar6 - (int)pvVar8;
            pvVar6 = (void *)((int)pvVar6 + 0x10);
            FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
          }
          iVar7 = (int)pvVar6 - (int)pvVar8;
          pvVar6 = (void *)((int)pvVar6 + 0x10);
          FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
        }
        iVar7 = (int)pvVar6 - (int)pvVar8;
        pvVar6 = (void *)((int)pvVar6 + 0x10);
        FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
      }
      iVar7 = (int)pvVar6 - (int)pvVar8;
      pvVar6 = (void *)((int)pvVar6 + 0x10);
      FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
      if (pvVar13 == pvVar6) goto LAB_000f6114;
    }
    do {
      FUN_001eb408(*(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar8)) + -0xc,auStack_2c);
      FUN_001eb408(*(int *)((int)piVar9 + (int)pvVar6 + (0x10 - (int)pvVar8)) + -0xc,auStack_2c);
      FUN_001eb408(*(int *)((int)piVar9 + (int)pvVar6 + (0x20 - (int)pvVar8)) + -0xc,auStack_2c);
      iVar14 = (int)pvVar6 + (0x70 - (int)pvVar8);
      FUN_001eb408(*(int *)((int)piVar9 + (int)pvVar6 + (0x30 - (int)pvVar8)) + -0xc,auStack_2c);
      FUN_001eb408(*(int *)((int)piVar9 + (int)pvVar6 + (0x40 - (int)pvVar8)) + -0xc,auStack_2c);
      FUN_001eb408(*(int *)((int)piVar9 + (int)pvVar6 + (0x50 - (int)pvVar8)) + -0xc,auStack_2c);
      iVar7 = (int)pvVar6 + (0x60 - (int)pvVar8);
      pvVar6 = (void *)((int)pvVar6 + 0x80);
      FUN_001eb408(*(int *)((int)piVar9 + iVar7) + -0xc,auStack_2c);
      FUN_001eb408(*(int *)((int)piVar9 + iVar14) + -0xc,auStack_2c);
    } while (pvVar13 != pvVar6);
  }
LAB_000f6114:
  pvVar8 = *(void **)(this + 0x40);
LAB_000f6116:
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x34));
  }
  FUN_001eb408(*(int *)(this + 0x30) + -0xc,auStack_2c);
  FUN_001eb408(*(int *)(this + 0xc) + -0xc,auStack_2c);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_2c);
  FUN_001eb408(*(int *)(this + 4) + -0xc,auStack_2c);
  return this;
}



/* 0x00114fa0 FirebugLevel::~FirebugLevel */

/* FirebugLevel::~FirebugLevel() */

FirebugLevel * __thiscall FirebugLevel::~FirebugLevel(FirebugLevel *this)

{
  undefined1 auStack_14 [8];
  
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_14);
  FUN_001eb408(*(int *)(this + 4) + -0xc,auStack_14);
  FUN_001eb408(*(int *)this + -0xc,auStack_14);
  return this;
}



/* 0x00114fd8 FirebugLevel::FirebugLevel */

/* FirebugLevel::FirebugLevel(FirebugLevel const&) */

FirebugLevel * __thiscall FirebugLevel::FirebugLevel(FirebugLevel *this,FirebugLevel *param_1)

{
  int iVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  size_t __n;
  
  FUN_001ebff0();
  FUN_001ebff0(this + 4,param_1 + 4);
  FUN_001ebff0(this + 8,param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  uVar3 = iVar1 - iVar2 >> 2;
  if (uVar3 == 0) {
    __dest = (void *)0x0;
    uVar3 = 0;
  }
  else {
    if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar3 = uVar3 << 2;
    __dest = operator_new(uVar3);
  }
  *(void **)(this + 0x20) = __dest;
  *(uint *)(this + 0x28) = uVar3 + (int)__dest;
  *(void **)(this + 0x24) = __dest;
  iVar1 = *(int *)(param_1 + 0x24) - (int)*(void **)(param_1 + 0x20) >> 2;
  __n = 0;
  if (iVar1 != 0) {
    __n = iVar1 << 2;
    __dest = memmove(__dest,*(void **)(param_1 + 0x20),__n);
  }
  *(size_t *)(this + 0x24) = (int)__dest + __n;
  return this;
}



/* 0x00115440 FirebugLevel::operator= */

/* FirebugLevel::TEMPNAMEPLACEHOLDERVALUE(FirebugLevel const&) */

FirebugLevel * __thiscall FirebugLevel::operator=(FirebugLevel *this,FirebugLevel *param_1)

{
  uint uVar1;
  void *pvVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *__src;
  
  FUN_001ec044();
  FUN_001ec044(this + 4,param_1 + 4);
  FUN_001ec044(this + 8,param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  if (this == param_1) {
    return this;
  }
  pvVar5 = *(void **)(param_1 + 0x20);
  pvVar2 = *(void **)(this + 0x20);
  uVar1 = *(int *)(param_1 + 0x24) - (int)pvVar5 >> 2;
  if (uVar1 <= (uint)(*(int *)(this + 0x28) - (int)pvVar2 >> 2)) {
    __dest = *(void **)(this + 0x24);
    uVar4 = (int)__dest - (int)pvVar2 >> 2;
    if (uVar4 < uVar1) {
      __src = (void *)((int)pvVar5 + uVar4 * 4);
      if (uVar4 == 0) {
        iVar3 = *(int *)(param_1 + 0x24) - (int)__src >> 2;
        if (iVar3 != 0) goto LAB_001254c0;
        pvVar2 = (void *)((int)pvVar2 + uVar1 * 4);
      }
      else {
        memmove(pvVar2,pvVar5,uVar4 << 2);
        __dest = *(void **)(this + 0x24);
        __src = (void *)(((int)__dest - *(int *)(this + 0x20) & 0xfffffffcU) +
                        *(int *)(param_1 + 0x20));
        iVar3 = *(int *)(param_1 + 0x24) - (int)__src >> 2;
        if (iVar3 != 0) {
LAB_001254c0:
          memmove(__dest,__src,iVar3 << 2);
          *(uint *)(this + 0x24) = *(int *)(this + 0x20) + uVar1 * 4;
          return this;
        }
        pvVar2 = (void *)(*(int *)(this + 0x20) + uVar1 * 4);
      }
    }
    else if (uVar1 != 0) {
      memmove(pvVar2,pvVar5,uVar1 * 4);
      *(uint *)(this + 0x24) = uVar1 * 4 + *(int *)(this + 0x20);
      return this;
    }
    *(void **)(this + 0x24) = pvVar2;
    return this;
  }
  if (uVar1 == 0) {
    uVar4 = 0;
    pvVar2 = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar4 = uVar1 << 2;
    pvVar2 = operator_new(uVar4);
    if (uVar1 != 0) {
      memmove(pvVar2,pvVar5,uVar4);
      pvVar5 = *(void **)(this + 0x20);
      goto joined_r0x001254ec;
    }
  }
  pvVar5 = *(void **)(this + 0x20);
joined_r0x001254ec:
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  *(void **)(this + 0x20) = pvVar2;
  *(uint *)(this + 0x28) = (int)pvVar2 + uVar4;
  *(uint *)(this + 0x24) = (int)pvVar2 + uVar4;
  return this;
}



/* 0x00137880 Game::postAchievement */

/* Game::postAchievement() */

undefined4 __thiscall Game::postAchievement(Game *this)

{
  Game *pGVar1;
  undefined4 uVar2;
  
  pGVar1 = *(Game **)(this + 0x34);
  if (pGVar1 == this + 0x34) {
    return 0xffffffff;
  }
  uVar2 = *(undefined4 *)(pGVar1 + 8);
  FUN_001c8e38(pGVar1);
  operator_delete(pGVar1);
  return uVar2;
}



/* 0x001378a4 Game::setPostAchievement */

/* Game::setPostAchievement(int) */

int Game::setPostAchievement(int param_1)

{
  return param_1;
}



/* 0x001378a8 Game::setPostGlobalScore */

/* WARNING: Type propagation algorithm not settling */
/* Game::setPostGlobalScore(int) */

Game * __thiscall Game::setPostGlobalScore(Game *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    if (param_1 == 2) {
      uVar4 = 0;
    }
    else {
      if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
      uVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_ &
              ~((int)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_ >> 0x20);
      if ((int)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_ < 0) {
        uVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._192_4_ + 0xf;
      }
      uVar4 = (int)uVar4 >> 4;
    }
    uVar2 = uVar4 << 4;
    do {
      if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
      if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3) >> 4
          <= uVar4) {
        return (Game *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_;
      }
      uVar3 = uVar2 + 0x10;
      uVar4 = uVar4 + 1;
      if (uVar2 < uVar3) {
        if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
          iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          if (iVar1 != 0) {
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         PersistentData::~PersistentData + 1,&DAT_0023c000);
          }
          if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
             (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance), iVar1 != 0)) {
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         PersistentData::~PersistentData + 1,&DAT_0023c000);
          }
        }
        for (uVar2 = uVar2 + 1; uVar2 < uVar3; uVar2 = uVar2 + 5) {
          while( true ) {
            if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
              iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar1 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
              if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
                 (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar1 != 0)) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
            }
            if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
              iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar1 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
              if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
                 (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar1 != 0)) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
            }
            if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
              iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar1 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
              if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
                 (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar1 != 0)) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
            }
            if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
              iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance);
              if (iVar1 != 0) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
              if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
                 (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                               _instance), iVar1 != 0)) {
                PersistentData::PersistentData
                          ((PersistentData *)
                           SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
                FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                             PersistentData::~PersistentData + 1,&DAT_0023c000);
              }
            }
            if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) break;
            iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       );
            if (iVar1 != 0) {
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           PersistentData::~PersistentData + 1,&DAT_0023c000);
            }
            if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
               (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                             _instance), iVar1 == 0)) break;
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            uVar2 = uVar2 + 5;
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         PersistentData::~PersistentData + 1,&DAT_0023c000);
            if (uVar3 <= uVar2) goto LAB_00147aae;
          }
        }
      }
LAB_00147aae:
      this = (Game *)param_1;
      uVar2 = uVar3;
    } while (param_1 == 2);
  }
  return this;
}



/* 0x00137c38 Game::setPostPOTDScore */

/* Game::setPostPOTDScore(int) */

int Game::setPostPOTDScore(int param_1)

{
  return param_1;
}



/* 0x00137c3c Game::setShowLeaderboard */

/* Game::setShowLeaderboard(bool) */

void __thiscall Game::setShowLeaderboard(Game *this,bool param_1)

{
  this[0x2d] = (Game)param_1;
  return;
}



/* 0x00137c44 Game::supportsDarkMode */

/* Game::supportsDarkMode() const */

undefined1 Game::supportsDarkMode(void)

{
  return *(undefined1 *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0x59);
}



/* 0x00137c58 Game::showNews */

/* Game::showNews() */

Game __thiscall Game::showNews(Game *this)

{
  Game GVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;
  
  GVar1 = this[0x51];
  if (GVar1 == (Game)0x0) {
    return (Game)0x0;
  }
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar3 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar3 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
  }
  FUN_001ec568((string *)&local_20,"news_on_launch",auStack_2c);
  FUN_001ec568((string *)&local_1c,"nopreload",auStack_28);
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_20,(string *)&local_1c,false);
  if ((undefined4 *)(local_1c + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_1c + -0xc));
    }
  }
  if ((undefined4 *)(local_20 + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_20 + -0xc));
    }
  }
  this[0x51] = (Game)0x0;
  return GVar1;
}



/* 0x00138d4c Game::Game */

/* Game::Game() */

Game * __thiscall Game::Game(Game *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
  *pvVar5;
  int *piVar6;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70 [3];
  undefined3 local_64;
  undefined1 uStack_61;
  int local_60;
  undefined3 local_5c;
  undefined1 uStack_59;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined3 local_4c;
  undefined1 uStack_49;
  int local_48;
  undefined3 local_44;
  undefined1 uStack_41;
  int local_40;
  undefined3 local_3c;
  undefined1 uStack_39;
  int local_38;
  undefined2 local_34;
  ushort uStack_32;
  int local_30;
  undefined3 local_2c;
  undefined1 uStack_29;
  int local_28;
  undefined3 local_24;
  undefined1 uStack_21;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined1 **)(this + 0x48) = &DAT_00242a14;
  *(undefined1 **)(this + 0x4c) = &DAT_00242a14;
  Singleton<Game>::_GetHiddenPtr()::_instance = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x3c) = 0x42000000;
  *(undefined4 *)(this + 0x40) = 0x447c8000;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  pvVar5 = (vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
            *)(this + 8);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (Game)0x0;
  this[0x2d] = (Game)0x0;
  this[0x2e] = (Game)0x0;
  this[0x2f] = (Game)0x0;
  this[0x30] = (Game)0x0;
  this[0x31] = (Game)0x0;
  this[0x32] = (Game)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x50] = (Game)0x0;
  *(undefined ***)this = &PTR_InitStatics_1_002386c0;
  this[0x51] = (Game)0x1;
  *(Game **)(this + 0x34) = this + 0x34;
  *(Game **)(this + 0x38) = this + 0x34;
  FUN_001ec568(&local_90,&DAT_002141ec,&local_30);
  piVar6 = local_70 + 2;
  FUN_001ebff0(piVar6,&local_90);
  iVar3 = *(int *)(this + 0xc);
  _local_64 = CONCAT13(uStack_61,0xffffff);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,piVar6);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,piVar6);
      *(short *)(iVar3 + 4) = (short)_local_64;
      *(char *)(iVar3 + 6) = (char)((uint)_local_64 >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_70[2] + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_70[2] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_70[2] + -0xc));
    }
  }
  if ((undefined4 *)(local_90 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_90 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_90 + -0xc));
    }
  }
  FUN_001ec568(&local_8c,&DAT_00215b9c,&local_30);
  FUN_001ebff0(&local_60,&local_8c);
  iVar3 = *(int *)(this + 0xc);
  _local_5c = CONCAT13(uStack_59,0xff);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_60);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_60);
      *(short *)(iVar3 + 4) = (short)_local_5c;
      *(char *)(iVar3 + 6) = (char)((uint)_local_5c >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_60 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_60 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_60 + -0xc));
    }
  }
  if ((undefined4 *)(local_8c + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_8c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_8c + -0xc));
    }
  }
  FUN_001ec568(&local_88,"purple",&local_30);
  FUN_001ebff0(&local_58,&local_88);
  iVar3 = *(int *)(this + 0xc);
  local_54 = CONCAT13(local_54._3_1_,0xff00ff);
  local_54 = CONCAT22(local_54._2_2_,0xff);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_58);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_58);
      *(short *)(iVar3 + 4) = (short)local_54;
      *(char *)(iVar3 + 6) = (char)((uint)local_54 >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_58 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_58 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_58 + -0xc));
    }
  }
  if ((undefined4 *)(local_88 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_88 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_88 + -0xc));
    }
  }
  FUN_001ec568(&local_84,&DAT_00215ba8,&local_30);
  FUN_001ebff0(&local_50,&local_84);
  iVar3 = *(int *)(this + 0xc);
  _local_4c = CONCAT13(uStack_49,0x7f00ff);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_50);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_50);
      *(short *)(iVar3 + 4) = (short)_local_4c;
      *(char *)(iVar3 + 6) = (char)((uint)_local_4c >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_50 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_50 + -0xc));
    }
  }
  if ((undefined4 *)(local_84 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_84 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_84 + -0xc));
    }
  }
  FUN_001ec568(&local_80,"lightgreen",&local_30);
  FUN_001ebff0(&local_48,&local_80);
  iVar3 = *(int *)(this + 0xc);
  _local_44 = CONCAT13(uStack_41,0x7f0000);
  _local_44 = CONCAT22(stack0xffffffbe,0xff7f);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_48);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_48);
      *(short *)(iVar3 + 4) = (short)_local_44;
      *(char *)(iVar3 + 6) = (char)((uint)_local_44 >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_48 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_48 + -0xc));
    }
  }
  if ((undefined4 *)(local_80 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_80 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_80 + -0xc));
    }
  }
  FUN_001ec568(&local_7c,"lightblue",&local_30);
  FUN_001ebff0(&local_40,&local_7c);
  iVar3 = *(int *)(this + 0xc);
  _local_3c = CONCAT13(uStack_39,0xff7f7f);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_40);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_40);
      *(short *)(iVar3 + 4) = (short)_local_3c;
      *(char *)(iVar3 + 6) = (char)((uint)_local_3c >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_40 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_40 + -0xc));
    }
  }
  if ((undefined4 *)(local_7c + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_7c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_7c + -0xc));
    }
  }
  FUN_001ec568(&local_78,"darkgreen",&local_30);
  FUN_001ebff0(&local_38,&local_78);
  iVar3 = *(int *)(this + 0xc);
  uStack_32 = uStack_32 & 0xff00;
  _local_34 = CONCAT22(uStack_32,0x7f00);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_38);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_38);
      *(short *)(iVar3 + 4) = (short)_local_34;
      *(char *)(iVar3 + 6) = (char)((uint)_local_34 >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_38 + -0xc));
    }
  }
  if ((undefined4 *)(local_78 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_78 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_78 + -0xc));
    }
  }
  FUN_001ec568(&local_74,"darkblue",&local_38);
  FUN_001ebff0(&local_30,&local_74);
  iVar3 = *(int *)(this + 0xc);
  _local_2c = CONCAT13(uStack_29,0x7f0000);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_30);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_30);
      *(short *)(iVar3 + 4) = (short)_local_2c;
      *(char *)(iVar3 + 6) = (char)((uint)_local_2c >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  if ((undefined4 *)(local_74 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_74 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_74 + -0xc));
    }
  }
  FUN_001ec568(local_70,"yellow",&local_38);
  FUN_001ebff0(&local_28,local_70);
  iVar3 = *(int *)(this + 0xc);
  _local_24 = CONCAT13(uStack_21,0xffff);
  if (iVar3 == *(int *)(this + 0x10)) {
    std::
    vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
    ::_M_insert_aux(pvVar5,iVar3,&local_28);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_001ebff0(iVar3,&local_28);
      *(short *)(iVar3 + 4) = (short)_local_24;
      *(char *)(iVar3 + 6) = (char)((uint)_local_24 >> 0x10);
      iVar4 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar4 + 8;
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_28 + -0xc));
    }
  }
  if ((undefined4 *)(local_70[0] + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_70[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_70[0] + -0xc));
    }
  }
  local_70[1] = 0;
  uVar2 = *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2;
  if (uVar2 < 9) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x14),
               *(int *)(this + 0x18),9 - uVar2,local_70 + 1);
    return this;
  }
  if (uVar2 != 9) {
    *(int *)(this + 0x18) = *(int *)(this + 0x14) + 0x24;
  }
  return this;
}



/* 0x0013970c FirebugStartup::GotMsgGameActivated */

/* FirebugStartup::GotMsgGameActivated(sys::msg::MsgGameActivated const&) */

MsgGameActivated * FirebugStartup::GotMsgGameActivated(MsgGameActivated *param_1)

{
  return param_1;
}



/* 0x00139710 FirebugStartup::gotMsgUpdateCurrency */

/* FirebugStartup::gotMsgUpdateCurrency(store::msg::MsgUpdateCurrency const&) */

MsgUpdateCurrency * FirebugStartup::gotMsgUpdateCurrency(MsgUpdateCurrency *param_1)

{
  return param_1;
}



/* 0x00139714 FirebugStartup::gotMsgBoughtCurrency */

/* FirebugStartup::gotMsgBoughtCurrency(store::msg::MsgBoughtCurrency const&) */

MsgBoughtCurrency * FirebugStartup::gotMsgBoughtCurrency(MsgBoughtCurrency *param_1)

{
  return param_1;
}



/* 0x00139718 FirebugStartup::gotMsgBoughtItem */

/* FirebugStartup::gotMsgBoughtItem(store::msg::MsgBoughtItem const&) */

MsgBoughtItem * FirebugStartup::gotMsgBoughtItem(MsgBoughtItem *param_1)

{
  return param_1;
}



/* 0x0013971c FirebugStartup::gotMsgPurchaseDetails */

/* FirebugStartup::gotMsgPurchaseDetails(store::msg::MsgPurchaseDetails const&) */

MsgPurchaseDetails * FirebugStartup::gotMsgPurchaseDetails(MsgPurchaseDetails *param_1)

{
  return param_1;
}



/* 0x00139720 FirebugStartup::gotMsgAttemptingPurchase */

/* FirebugStartup::gotMsgAttemptingPurchase(store::msg::MsgAttemptingPurchase const&) */

MsgAttemptingPurchase * FirebugStartup::gotMsgAttemptingPurchase(MsgAttemptingPurchase *param_1)

{
  return param_1;
}



/* 0x00139724 FirebugStartup::gotMsgPurchaseCancelled */

/* FirebugStartup::gotMsgPurchaseCancelled(store::msg::MsgPurchaseCancelled const&) */

MsgPurchaseCancelled * FirebugStartup::gotMsgPurchaseCancelled(MsgPurchaseCancelled *param_1)

{
  return param_1;
}



/* 0x00139728 FirebugStartup::gotMsgPurchaseComplete */

/* FirebugStartup::gotMsgPurchaseComplete(store::msg::MsgPurchaseComplete const&) */

MsgPurchaseComplete * FirebugStartup::gotMsgPurchaseComplete(MsgPurchaseComplete *param_1)

{
  return param_1;
}



/* 0x0013972c FirebugStartup::gotMsgPapayaScreenAction */

/* FirebugStartup::gotMsgPapayaScreenAction(sys::msg::MsgPapayaScreenAction const&) */

MsgPapayaScreenAction * FirebugStartup::gotMsgPapayaScreenAction(MsgPapayaScreenAction *param_1)

{
  return param_1;
}



/* 0x00139730 FirebugStartup::gotMsgShowPapayaBanner */

/* FirebugStartup::gotMsgShowPapayaBanner(sys::msg::MsgShowPapayaBanner const&) */

MsgShowPapayaBanner * FirebugStartup::gotMsgShowPapayaBanner(MsgShowPapayaBanner *param_1)

{
  return param_1;
}



/* 0x00139734 FirebugStartup::gotMsgHidePapayaBanner */

/* FirebugStartup::gotMsgHidePapayaBanner(sys::msg::MsgHidePapayaBanner const&) */

MsgHidePapayaBanner * FirebugStartup::gotMsgHidePapayaBanner(MsgHidePapayaBanner *param_1)

{
  return param_1;
}



/* 0x00139738 FirebugStartup::gotMsgShowPapaya */

/* FirebugStartup::gotMsgShowPapaya(sys::msg::MsgShowPapaya const&) */

MsgShowPapaya * FirebugStartup::gotMsgShowPapaya(MsgShowPapaya *param_1)

{
  return param_1;
}



/* 0x0013973c FirebugStartup::gotMsgPapayaNews */

/* FirebugStartup::gotMsgPapayaNews(sys::msg::MsgPapayaNews const&) */

MsgPapayaNews * FirebugStartup::gotMsgPapayaNews(MsgPapayaNews *param_1)

{
  return param_1;
}



/* 0x00139740 FirebugStartup::gotMsgPapayaRecommend */

/* FirebugStartup::gotMsgPapayaRecommend(sys::msg::MsgPapayaRecommend const&) */

MsgPapayaRecommend * FirebugStartup::gotMsgPapayaRecommend(MsgPapayaRecommend *param_1)

{
  return param_1;
}



/* 0x00139744 FirebugStartup::gotMsgSpendPapayas */

/* FirebugStartup::gotMsgSpendPapayas(sys::msg::MsgSpendPapayas const&) */

MsgSpendPapayas * FirebugStartup::gotMsgSpendPapayas(MsgSpendPapayas *param_1)

{
  return param_1;
}



/* 0x00139748 FirebugStartup::GotMsgBackground */

/* FirebugStartup::GotMsgBackground(sys::msg::MsgBackground const&) */

void FirebugStartup::GotMsgBackground(MsgBackground *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  return;
}



/* 0x00139768 FirebugStartup::GotMsgForeground */

/* FirebugStartup::GotMsgForeground(sys::msg::MsgForeground const&) */

MsgForeground * FirebugStartup::GotMsgForeground(MsgForeground *param_1)

{
  return param_1;
}



/* 0x00139788 FirebugStartup::gotMsgExitGameAndroid */

/* FirebugStartup::gotMsgExitGameAndroid(sys::msg::MsgExitGameAndroid const&) */

void FirebugStartup::gotMsgExitGameAndroid(MsgExitGameAndroid *param_1)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int iStack_18;
  int iStack_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&iStack_18,"exitGameAndroid",auStack_24);
  FUN_001ec568((string *)&iStack_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&iStack_18,(string *)&iStack_14);
  FUN_001eb408(iStack_14 + -0xc,auStack_1c);
  FUN_001eb408(iStack_18 + -0xc,(string *)&iStack_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x0013978c FirebugStartup::gotMsgLoadAppPlace */

/* FirebugStartup::gotMsgLoadAppPlace(sys::msg::MsgLoadAppPlace const&) */

void FirebugStartup::gotMsgLoadAppPlace(MsgLoadAppPlace *param_1)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int iStack_18;
  int iStack_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&iStack_18,"launchAppPlace",auStack_24);
  FUN_001ec568((string *)&iStack_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&iStack_18,(string *)&iStack_14);
  FUN_001eb408(iStack_14 + -0xc,auStack_1c);
  FUN_001eb408(iStack_18 + -0xc,(string *)&iStack_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00139790 FirebugStartup::GotMsgOnMenuLoadGlobal */

/* FirebugStartup::GotMsgOnMenuLoadGlobal(sys::msg::MsgOnMenuLoadGlobal const&) */

void FirebugStartup::GotMsgOnMenuLoadGlobal(MsgOnMenuLoadGlobal *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  
  iVar2 = in_r1 + 0x10;
  param_1[0x1c] = (MsgOnMenuLoadGlobal)0x0;
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_1_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 1;
    return;
  }
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_2_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 2;
    return;
  }
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_3_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 3;
    return;
  }
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_4_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 4;
    return;
  }
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_5_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 5;
    return;
  }
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_6_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 6;
    return;
  }
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_7_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 7;
    return;
  }
  iVar1 = FUN_001eb22c(iVar2,"xml_bin/stage_8_selection.bin");
  if (iVar1 == 0) {
    param_1[0x1c] = (MsgOnMenuLoadGlobal)0x1;
    *(undefined4 *)(param_1 + 0x20) = 8;
  }
  return;
}



/* 0x0013986c FirebugStartup::GotMsgPopupTextResult */

/* FirebugStartup::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void __thiscall
FirebugStartup::GotMsgPopupTextResult(FirebugStartup *this,MsgPopupTextResult *param_1)

{
  MsgPopupTextResult MVar1;
  int iVar2;
  MsgReceiver *pMVar3;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  undefined **local_2c;
  uint local_28;
  int local_24 [2];
  
  if (this[0x12] != (FirebugStartup)0x0) {
    this[0x12] = (FirebugStartup)0x0;
    MVar1 = param_1[8];
    if ((byte)MVar1 == 0) {
      pMVar3 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      FUN_001ec568(&local_30,"potd_menu",auStack_38);
      local_2c = &PTR__MsgLoadMenuContext_1_002366b8;
      local_28 = (uint)(byte)MVar1;
      FUN_001ebff0(local_24,&local_30);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar3,(MsgBase *)&local_2c,Msg<sys::msg::MsgLoadMenuContext>::myid);
    }
    else {
      pMVar3 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      FUN_001ec568(&local_30,"level_selection",auStack_38);
      local_28 = 0;
      local_2c = &PTR__MsgLoadMenuContext_1_002366b8;
      FUN_001ebff0(local_24,&local_30);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar3,(MsgBase *)&local_2c,Msg<sys::msg::MsgLoadMenuContext>::myid);
    }
    local_2c = &PTR__MsgLoadMenuContext_1_002366b8;
    FUN_001eb408(local_24[0] + -0xc,auStack_34);
    FUN_001eb408(local_30 + -0xc,&local_2c);
  }
  if (this[0xd] != (FirebugStartup)0x0) {
    if ((param_1[8] != (MsgPopupTextResult)0x0) &&
       (iVar2 = FUN_001eb22c(this + 0x18,"Google"), iVar2 == 0)) {
      initAndroidGoogleCheckout();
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



/* 0x00139a48 FirebugStartup::gotMsgShowBuyPack */

/* FirebugStartup::gotMsgShowBuyPack(sys::msg::MsgShowBuyPack const&) */

FirebugStartup * __thiscall
FirebugStartup::gotMsgShowBuyPack(FirebugStartup *this,MsgShowBuyPack *param_1)

{
  int iVar1;
  FirebugStartup *pFVar2;
  MsgReceiver *this_00;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  undefined **local_24;
  undefined4 local_20;
  int local_1c [2];
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (*(int *)(param_1 + 8) == 1) {
    FUN_001ec568(&local_28,"pack_1_selection",auStack_30);
    local_20 = 0;
    local_24 = &PTR__MsgLoadMenuContext_1_002366b8;
    FUN_001ebff0(local_1c,&local_28);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_24,
               Msg<sys::msg::MsgLoadMenuContext>::myid);
  }
  else {
    if (*(int *)(param_1 + 8) != 2) {
      return this;
    }
    this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    FUN_001ec568(&local_28,"pack_3_selection",auStack_30);
    local_20 = 0;
    local_24 = &PTR__MsgLoadMenuContext_1_002366b8;
    FUN_001ebff0(local_1c,&local_28);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_24,Msg<sys::msg::MsgLoadMenuContext>::myid);
  }
  local_24 = &PTR__MsgLoadMenuContext_1_002366b8;
  FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
  pFVar2 = (FirebugStartup *)FUN_001eb408(local_28 + -0xc,&local_24);
  return pFVar2;
}



/* 0x00139b60 FirebugStartup::gotMsgShowBuyAds */

/* FirebugStartup::gotMsgShowBuyAds(sys::msg::MsgShowBuyAds const&) */

void FirebugStartup::gotMsgShowBuyAds(MsgShowBuyAds *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  
  iVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (iVar2 == 0) {
    param_1[0x11] = (MsgShowBuyAds)0x1;
    pcVar4 = *(code **)(*(int *)(iVar1 + 4) + 0x54);
    uVar3 = sys::localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"POPUP_REMOVE_ADS");
    FUN_001ec568(&local_24,uVar3,auStack_34);
    FUN_001ec568(&local_20,&DAT_002141ec,auStack_30);
    FUN_001ec568(&local_1c,&DAT_002141ec,auStack_2c);
    (*pcVar4)(iVar1 + 4,&local_24,1,&local_20,&local_1c);
    FUN_001eb408(local_1c + -0xc,auStack_28);
    FUN_001eb408(local_20 + -0xc,&local_1c);
    FUN_001eb408(local_24 + -0xc,&local_1c);
    return;
  }
  return;
}



/* 0x00139c48 FirebugStartup::gotMsgGoToPOTDMenu */

/* FirebugStartup::gotMsgGoToPOTDMenu(sys::msg::MsgGoToPOTDMenu const&) */

void FirebugStartup::gotMsgGoToPOTDMenu(MsgGoToPOTDMenu *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  param_1[0x12] = (MsgGoToPOTDMenu)0x1;
  pcVar3 = *(code **)(*(int *)(iVar1 + 4) + 0x54);
  uVar2 = sys::localization::LocalizationManager::getText
                    (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance,
                     "POTD_TUTORIAL_POPUP");
  FUN_001ec568(&local_24,uVar2,auStack_34);
  FUN_001ec568(&local_20,&DAT_002141ec,auStack_30);
  FUN_001ec568(&local_1c,&DAT_002141ec,auStack_2c);
  (*pcVar3)(iVar1 + 4,&local_24,1,&local_20,&local_1c);
  FUN_001eb408(local_1c + -0xc,auStack_28);
  FUN_001eb408(local_20 + -0xc,&local_1c);
  FUN_001eb408(local_24 + -0xc,&local_1c);
  return;
}



/* 0x00139d1c FirebugStartup::gotMsgPlayMusic */

/* FirebugStartup::gotMsgPlayMusic(sys::msg::MsgPlayMusic const&) */

void __thiscall FirebugStartup::gotMsgPlayMusic(FirebugStartup *this,MsgPlayMusic *param_1)

{
  if (this[0x3e] == (FirebugStartup)0x0) {
    this[0x3e] = (FirebugStartup)0x1;
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
               *(char **)(param_1 + 8));
    return;
  }
  return;
}



/* 0x00139d3c FirebugStartup::gotMsgLoadMenuContext */

/* FirebugStartup::gotMsgLoadMenuContext(sys::msg::MsgLoadMenuContext const&) */

void __thiscall
FirebugStartup::gotMsgLoadMenuContext(FirebugStartup *this,MsgLoadMenuContext *param_1)

{
  FUN_001ec044(this + 0x50,param_1 + 8);
  this[0x3d] = (FirebugStartup)0x1;
  if (this[0x3e] == (FirebugStartup)0x0) {
    this[0x3e] = (FirebugStartup)0x1;
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
               "audio/music/main_menu");
    return;
  }
  return;
}



/* 0x00139dd8 FirebugStartup::gotMsgShowLeaderboard */

/* FirebugStartup::gotMsgShowLeaderboard(sys::msg::MsgShowLeaderboard const&) */

void FirebugStartup::gotMsgShowLeaderboard(MsgShowLeaderboard *param_1)

{
  int iVar1;
  
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2c] != (Game)0x0) {
    Game::setShowLeaderboard(Singleton<Game>::_GetHiddenPtr()::_instance,true);
    return;
  }
  if ((-1 < SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance)
     , iVar1 != 0)) {
    AchievementsManager::AchievementsManager
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                 AchievementsManager::~AchievementsManager + 1,&DAT_0023c000);
  }
  AchievementsManager::showLeaderboard
            ((AchievementsManager *)SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance
            );
  return;
}



/* 0x00139e5c FirebugStartup::gotMsgShowAchievements */

/* FirebugStartup::gotMsgShowAchievements(sys::msg::MsgShowAchievements const&) */

void FirebugStartup::gotMsgShowAchievements(MsgShowAchievements *param_1)

{
  int iVar1;
  
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2c) != '\0') {
    *(undefined1 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2e) = 1;
    return;
  }
  if ((-1 < SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance)
     , iVar1 != 0)) {
    AchievementsManager::AchievementsManager
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                 AchievementsManager::~AchievementsManager + 1,&DAT_0023c000);
  }
  AchievementsManager::showAchievements
            ((AchievementsManager *)SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance
            );
  return;
}



/* 0x00139ee0 FirebugStartup::gotMsgShowBBBMoreGames */

/* FirebugStartup::gotMsgShowBBBMoreGames(sys::msg::MsgShowBBBMoreGames const&) */

void FirebugStartup::gotMsgShowBBBMoreGames(MsgShowBBBMoreGames *param_1)

{
  int iVar1;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
  }
  FUN_001ec568((string *)&local_18,"more_games",auStack_24);
  FUN_001ec568((string *)&local_14,"nopreload",auStack_20);
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_18,(string *)&local_14,false);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  return;
}



/* 0x00139fac FirebugStartup::gotMsgShowTapjoy */

/* FirebugStartup::gotMsgShowTapjoy(sys::msg::MsgShowTapjoy const&) */

void FirebugStartup::gotMsgShowTapjoy(MsgShowTapjoy *param_1)

{
  int iVar1;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
  }
  FUN_001ec568((string *)&local_18,"tapjoy_offer_wall",auStack_24);
  FUN_001ec568((string *)&local_14,DAT_0023c9b4,auStack_20);
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_18,(string *)&local_14,false);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  return;
}



/* 0x0013a080 FirebugStartup::gotMsgShowOffers */

/* FirebugStartup::gotMsgShowOffers(sys::msg::MsgShowOffers const&) */

void FirebugStartup::gotMsgShowOffers(MsgShowOffers *param_1)

{
  int iVar1;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
  }
  FUN_001ec568((string *)&local_18,"tapjoy_offer_wall",auStack_24);
  FUN_001ec568((string *)&local_14,DAT_0023c9b4,auStack_20);
  ads::BBBAdManager::ShowPlacement
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_18,(string *)&local_14,false);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  return;
}



/* 0x0013a154 FirebugStartup::gotMsgTapjoyPoints */

/* FirebugStartup::gotMsgTapjoyPoints(sys::msg::MsgTapjoyPoints const&) */

void __thiscall FirebugStartup::gotMsgTapjoyPoints(FirebugStartup *this,MsgTapjoyPoints *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  Mutex *this_00;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];
  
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
  FUN_001ec568((string *)local_2c,"tapjoy",auStack_34);
  iVar1 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)local_2c);
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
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
  FUN_001ec568((string *)local_2c,"flame",auStack_34);
  iVar2 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)local_2c);
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  iVar6 = *(int *)(param_1 + 8);
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)local_2c,"flame",auStack_34);
  store::StoreBase::GetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_2c);
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)local_2c,"tapjoy",auStack_34);
  store::StoreBase::SetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_2c,*(int *)(param_1 + 8));
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)local_2c,"flame",auStack_34);
  store::StoreBase::SetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_2c,iVar2 + (iVar6 - iVar1));
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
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
  FUN_001ec568((string *)local_2c,"flame",auStack_34);
  store::StoreBase::GetCurrencyAmount
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)local_2c);
  FUN_001eb408(local_2c[0] + -0xc,auStack_30);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
  sys::Mutex::lock(this_00);
  *(undefined1 *)(iVar1 + 0x70) = 1;
  puVar3 = operator_new(8);
  puVar3[1] = 0;
  *puVar3 = &PTR__MsgUpdateCurrency_1_00235320;
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_001c8e28(pvVar4,iVar2);
  sys::Mutex::unlock(this_00);
  return;
}



/* 0x0013a490 FirebugStartup::GotMsgSetupPOTD */

/* FirebugStartup::GotMsgSetupPOTD(sys::msg::MsgSetupPOTD const&) */

void __thiscall FirebugStartup::GotMsgSetupPOTD(FirebugStartup *this,MsgSetupPOTD *param_1)

{
  int *piVar1;
  EntityMenu *pEVar2;
  int iVar3;
  undefined1 auStack_ec [4];
  int local_e8;
  undefined *local_e4;
  undefined4 local_e0;
  undefined *local_dc;
  undefined **local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 auStack_bc [4];
  undefined4 local_b8;
  undefined1 *local_b4;
  undefined *local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar3 = 0;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x10);
  do {
    FUN_001c9680(local_b0);
    local_40 = 0;
    local_3c = 0;
    local_3b = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_b0[0] = &DAT_00239a10;
    local_e0 = 0;
    local_e4 = &DAT_002399fc;
    FUN_001c8360(local_b0,0);
    local_b0[0] = &DAT_002399e8;
    local_dc = &DAT_002399d4;
    FUN_001c8360(local_b0,0);
    local_dc = &DAT_00239aa0;
    local_e4 = &DAT_00239a8c;
    local_b0[0] = &DAT_00239ab4;
    local_d4 = 0;
    local_d0 = 0;
    local_d8 = &PTR_FUN_001c8fe8_1_00239210;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    FUN_001d8f60(auStack_bc);
    local_b8 = 0x18;
    local_d8 = &PTR_FUN_00135044_1_002398d0;
    local_b4 = &DAT_00242a14;
    FUN_001c8360(local_b0,&local_d8);
    FUN_001e608c(&local_dc,"level",5);
    iVar3 = iVar3 + 1;
    FUN_001e659c(&local_dc,iVar3);
    pEVar2 = *(EntityMenu **)(this + 0x84);
    FUN_001d4938((string *)&local_e8,&local_d8);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)&local_e8);
    FUN_001eb408(local_e8 + -0xc);
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
    (**(code **)(*piVar1 + 8))(piVar1,0);
    local_e4 = &DAT_00239a8c;
    local_d8 = &PTR_FUN_00135044_1_002398d0;
    local_b0[0] = &DAT_00239ab4;
    local_dc = &DAT_00239aa0;
    FUN_001eb408(local_b4 + -0xc,(string *)&local_e8);
    local_d8 = &PTR_FUN_001c8fe8_1_00239210;
    FUN_001da854(auStack_bc);
    local_e0 = 0;
    local_b0[0] = &DAT_002391d8;
    local_e4 = &DAT_002399fc;
    local_dc = &DAT_002399d4;
    FUN_001c989c(local_b0);
  } while (iVar3 != 7);
  pEVar2 = *(EntityMenu **)(this + 0x84);
  FUN_001ec568(&local_e4,&DAT_0021562c,auStack_ec);
  piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)&local_e4);
  FUN_001eb408(local_e4 + -0xc,(string *)&local_e8);
  (**(code **)(*piVar1 + 0xc))(piVar1,0);
  (**(code **)(*piVar1 + 8))(piVar1,0);
  iVar3 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  if (iVar3 != 0) {
    pEVar2 = *(EntityMenu **)(this + 0x84);
    FUN_001ec568(&local_e4,"unlockads",auStack_ec);
    piVar1 = (int *)sys::menu::EntityMenu::getElementByName(pEVar2,(string *)&local_e4);
    FUN_001eb408(local_e4 + -0xc,(string *)&local_e8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,0);
      (**(code **)(*piVar1 + 8))(piVar1,0);
    }
  }
  *(undefined4 *)(this + 0x60) = 1;
  return;
}



/* 0x0013a7d0 FirebugStartup::gotMsgShowBuyPOTD */

/* FirebugStartup::gotMsgShowBuyPOTD(sys::msg::MsgShowBuyPOTD const&) */

void FirebugStartup::gotMsgShowBuyPOTD(MsgShowBuyPOTD *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [2];
  
  iVar1 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x44))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (iVar1 == 0) {
    param_1[0x10] = (MsgShowBuyPOTD)0x1;
    pcVar3 = *(code **)(*(int *)(iVar4 + 4) + 0x54);
    uVar2 = sys::localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"POPUP_TOMORROW");
    FUN_001ec568(&local_34,uVar2,auStack_44);
    FUN_001ec568(&local_30,&DAT_002141ec,auStack_40);
    FUN_001ec568(&local_2c,&DAT_002141ec,auStack_3c);
    (*pcVar3)(iVar4 + 4,&local_34,1,&local_30,&local_2c);
    FUN_001eb408(local_2c + -3,auStack_38);
    FUN_001eb408(local_30 + -0xc,&local_2c);
    FUN_001eb408(local_34 + -0xc,&local_2c);
    return;
  }
  if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1) {
    iVar4 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
    FUN_001ec568(&local_30,&DAT_002141ec,auStack_38);
    local_28 = 0;
    local_2c = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002372f8;
    FUN_001ebff0(&local_24,&local_30);
    FUN_001ec568(local_20,"MsgGoToPOTD_Level_Or_Ad",&local_34);
    local_20[1] = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar4 + 0x88),(MsgBase *)&local_2c,
               Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::myid);
    local_2c = &PTR__MsgGoToPOTD_Level_Or_Ad_1_002372f8;
    FUN_001eb408(local_20[0] + -0xc,&local_34);
    FUN_001eb408(local_24 + -0xc,&local_34);
    FUN_001eb408(local_30 + -0xc,(MsgBase *)&local_2c);
    return;
  }
  return;
}



/* 0x0013a99c FirebugStartup::gotMsgCheckPackLevel */

/* FirebugStartup::gotMsgCheckPackLevel(sys::msg::MsgCheckPackLevel const&) */

void __thiscall
FirebugStartup::gotMsgCheckPackLevel(FirebugStartup *this,MsgCheckPackLevel *param_1)

{
  bool bVar1;
  int iVar2;
  MenuConfirmPopup *this_00;
  int iVar3;
  EntityMenu *this_01;
  MsgReceiver *pMVar4;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined **local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined4 local_2c;
  
  iVar3 = *(int *)(param_1 + 8);
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  local_34 = iVar3;
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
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
    FUN_001ec568((string *)&local_3c,"pack_levels",auStack_44);
    iVar2 = store::StoreBase::HaveItem
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_3c,iVar3);
    FUN_001eb408((int)local_3c + -0xc,auStack_40);
    if (iVar2 != 0) {
      local_38 = 0;
      local_30 = 0;
      local_3c = &PTR__MsgLoadLevel_1_00236678;
      pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      local_2f = 0;
      local_2e = 1;
      local_2c = 0;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_3c,Msg<sys::msg::MsgLoadLevel>::myid);
      return;
    }
    this_01 = *(EntityMenu **)(param_1 + 0xc);
    FUN_001ec568((string *)&local_3c,"popUpElement",auStack_44);
    this_00 = (MenuConfirmPopup *)
              sys::menu::EntityMenu::getElementByName(this_01,(string *)&local_3c);
    FUN_001eb408((int)local_3c + -0xc,auStack_40);
    if (this_00 != (MenuConfirmPopup *)0x0) {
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
      FUN_001ec568((string *)&local_3c,"pack_levels",auStack_44);
      bVar1 = (bool)store::StoreBase::CanAfford
                              ((StoreBase *)
                               SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                               (string *)&local_3c,iVar3);
      sys::menu::MenuConfirmPopup::setCanAfford(this_00,bVar1,iVar3,true);
      FUN_001eb408((int)local_3c + -0xc,auStack_40);
      return;
    }
  }
  else {
    local_38 = 0;
    local_3c = &PTR__MsgLoadLevel_1_00236678;
    pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    local_30 = 0;
    local_2f = 0;
    local_2e = 1;
    local_2c = 0;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_3c,Msg<sys::msg::MsgLoadLevel>::myid);
  }
  return;
}



/* 0x0013ac2c FirebugStartup::gotMsgShowBuyGame */

/* FirebugStartup::gotMsgShowBuyGame(sys::msg::MsgShowBuyGame const&) */

void FirebugStartup::gotMsgShowBuyGame(MsgShowBuyGame *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_1c [8];
  int local_14;
  
  param_1[0xd] = (MsgShowBuyGame)0x1;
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
  FUN_001ec568((string *)&local_14,"fullversion",auStack_1c);
  store::StoreBase::BuyItem
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)&local_14,0);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_14 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_14 + -0xc));
    }
  }
  return;
}



/* 0x0013ad04 Game::downloadFile */

/* Game::downloadFile(std::string const&) */

void __thiscall Game::downloadFile(Game *this,string *param_1)

{
  FUN_001eb440(this + 0x4c,0,*(undefined4 *)(*(int *)(this + 0x4c) + -0xc),0);
  *(undefined4 *)(this + 0x44) = 1;
  FUN_001ec044(this + 0x48,param_1);
  return;
}



/* 0x0013ad2c FirebugStartup::POTD_FileInfo::~POTD_FileInfo */

/* FirebugStartup::POTD_FileInfo::~POTD_FileInfo() */

POTD_FileInfo * __thiscall FirebugStartup::POTD_FileInfo::~POTD_FileInfo(POTD_FileInfo *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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



/* 0x0013b738 FirebugStartup::gotMsgLoadLevel */

/* FirebugStartup::gotMsgLoadLevel(sys::msg::MsgLoadLevel const&) */

void __thiscall FirebugStartup::gotMsgLoadLevel(FirebugStartup *this,MsgLoadLevel *param_1)

{
  FirebugStartup FVar1;
  FirebugStartup FVar2;
  FirebugStartup FVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  iVar5 = *(int *)(param_1 + 8);
  if ((iVar5 < 0) && (param_1[0xd] == (MsgLoadLevel)0x0)) {
    if (param_1[0xe] == (MsgLoadLevel)0x0) {
      iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
        piVar7 = (int *)(iVar5 + 0x8c);
      }
      else {
        piVar7 = (int *)(iVar5 + 0x98);
      }
      iVar5 = piVar7[1];
      iVar4 = *piVar7;
    }
    else {
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar5 = *(int *)(iVar4 + 0xa8);
      iVar4 = *(int *)(iVar4 + 0xa4);
    }
    uVar6 = (iVar5 - iVar4 >> 2) * -0x45d1745d - 1;
    goto LAB_0014b774;
  }
  if (param_1[0xe] == (MsgLoadLevel)0x0) {
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar7 = (int *)(iVar4 + 0x8c);
    }
    else {
      piVar7 = (int *)(iVar4 + 0x98);
    }
    if (((piVar7[1] - *piVar7 >> 2) * -0x45d1745d <= iVar5) &&
       (uVar6 = 0, param_1[0xd] == (MsgLoadLevel)0x0)) goto LAB_0014b774;
    if (param_1[0xe] != (MsgLoadLevel)0x0) {
      iVar5 = *(int *)(param_1 + 8);
      goto LAB_0014b750;
    }
  }
  else {
LAB_0014b750:
    iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (((*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4) >> 2) * -0x45d1745d <= iVar5) &&
       (param_1[0xd] == (MsgLoadLevel)0x0)) {
      uVar6 = 0;
      goto LAB_0014b774;
    }
  }
  uVar6 = *(uint *)(param_1 + 8);
LAB_0014b774:
  *(uint *)(this + 0x28) = uVar6;
  this[0x3c] = (FirebugStartup)0x1;
  FVar1 = *(FirebugStartup *)(param_1 + 0xc);
  this[0x3f] = FVar1;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x10);
  FVar2 = *(FirebugStartup *)(param_1 + 0xd);
  this[0x40] = FVar2;
  FVar3 = *(FirebugStartup *)(param_1 + 0xe);
  this[0x3e] = (FirebugStartup)0x0;
  this[0x41] = FVar3;
  if (FVar1 != (FirebugStartup)0x0) {
    return;
  }
  if ((FVar2 == (FirebugStartup)0x0) && (FVar3 == (FirebugStartup)0x0)) {
    uVar6 = uVar6 >> 4;
    if (uVar6 == 0) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
           sys::Math::fastRand._0_4_;
      if (sys::Math::fastRand._0_4_ * -0x80000000 < 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/Music2");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/music5");
      return;
    }
    if (uVar6 == 1) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
           sys::Math::fastRand._0_4_;
      if (sys::Math::fastRand._0_4_ * -0x80000000 < 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/Music4");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/Music1");
      return;
    }
    if (uVar6 == 2) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
           sys::Math::fastRand._0_4_;
      if (sys::Math::fastRand._0_4_ * -0x80000000 < 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/Music1");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/music5");
      return;
    }
    if (uVar6 == 3) {
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
           sys::Math::fastRand._0_4_;
      if (sys::Math::fastRand._0_4_ * -0x80000000 < 0) {
        sys::audio::SoundManager::PlayMp3
                  (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                   "audio/music/Music4");
        return;
      }
      sys::audio::SoundManager::PlayMp3
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 "audio/music/Music2");
      return;
    }
  }
  sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
  sys::Math::fastRand._8_4_ =
       (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
       sys::Math::fastRand._8_4_;
  sys::Math::fastRand._4_4_ =
       (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
       sys::Math::fastRand._4_4_;
  sys::Math::fastRand._0_4_ =
       (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
       sys::Math::fastRand._0_4_;
  uVar6 = sys::Math::fastRand._0_4_ & 3;
  if (uVar6 == 0) {
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music1")
    ;
  }
  else if (uVar6 == 1) {
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music2")
    ;
  }
  else if (uVar6 == 2) {
    sys::audio::SoundManager::PlayMp3
              (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/Music4")
    ;
    return;
  }
  sys::audio::SoundManager::PlayMp3
            (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,"audio/music/music5");
  return;
}



/* 0x0013ba8c FirebugStartup::submitAchievements */

/* FirebugStartup::submitAchievements() */

void FirebugStartup::submitAchievements(void)

{
  Game *pGVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_54;
  int local_50;
  
  local_50 = 0;
  local_54 = 0;
  uVar9 = 0x10;
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) goto LAB_0014be0e;
  do {
    piVar7 = (int *)(iVar2 + 0x98);
    while( true ) {
      if ((uint)((piVar7[1] - *piVar7 >> 2) * -0x45d1745d) >> 4 <= local_54) {
        return;
      }
      uVar6 = local_54 * 0x10;
      if (uVar6 < uVar9) {
        fVar11 = 0.0;
        iVar8 = local_54 << 7;
        iVar2 = local_50;
        fVar13 = fVar11;
        fVar12 = fVar11;
        do {
          if ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) < 0) {
            uVar3 = 1;
          }
          else {
            iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       );
            if (iVar4 != 0) {
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           PersistentData::~PersistentData + 1,&DAT_0023c000);
            }
            uVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
          }
          if (uVar6 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance.
                                   _56_4_ - SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                            _instance._52_4_) >> 3)) {
            fVar10 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                               iVar8);
          }
          else {
            fVar10 = 0.0;
          }
          uVar5 = 1;
          if (uVar3 == 0) {
            iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       );
            if (iVar4 != 0) {
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           PersistentData::~PersistentData + 1,&DAT_0023c000);
            }
            uVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
          }
          if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
            piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
          }
          else {
            piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
          }
          uVar3 = 1;
          if (*(float *)(*piVar7 + iVar2 + 0xc) <= fVar10) {
            fVar13 = fVar13 + 1.0;
          }
          if (uVar5 == 0) {
            iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       );
            if (iVar4 != 0) {
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           PersistentData::~PersistentData + 1,&DAT_0023c000);
            }
            uVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
          }
          if (uVar6 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance.
                                   _56_4_ - SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                            _instance._52_4_) >> 3)) {
            fVar10 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                               iVar8);
          }
          else {
            fVar10 = 0.0;
          }
          if ((uVar3 == 0) &&
             (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                           _instance), iVar4 != 0)) {
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         PersistentData::~PersistentData + 1,&DAT_0023c000);
          }
          if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
            piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
          }
          else {
            piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
          }
          if (*(float *)(*piVar7 + iVar2 + 0x10) <= fVar10) {
            fVar11 = fVar11 + 1.0;
          }
          iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (uVar6 < (uint)(*(int *)(iVar4 + 0x38) - *(int *)(iVar4 + 0x34) >> 3)) {
            fVar10 = *(float *)(*(int *)(iVar4 + 0x34) + iVar8);
          }
          else {
            fVar10 = 0.0;
          }
          iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
            piVar7 = (int *)(iVar4 + 0x8c);
          }
          else {
            piVar7 = (int *)(iVar4 + 0x98);
          }
          uVar6 = uVar6 + 1;
          iVar8 = iVar8 + 8;
          iVar4 = *piVar7 + iVar2;
          iVar2 = iVar2 + 0x2c;
          if (*(float *)(iVar4 + 0x14) <= fVar10) {
            fVar12 = fVar12 + 1.0;
          }
        } while (uVar6 < uVar9);
      }
      else {
        fVar11 = 0.0;
        fVar13 = fVar11;
        fVar12 = fVar11;
      }
      if (local_54 < 6) {
        iVar2 = local_54 * 3;
      }
      else {
        iVar2 = 0x1e;
      }
      if (0.0 < fVar13) {
        iVar8 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        pGVar1 = Singleton<Game>::_GetHiddenPtr()::_instance;
        *(float *)(*(int *)(iVar8 + 0x70) + iVar2 * 8 + 4) = fVar13 * 6.25;
        Game::setPostAchievement((int)pGVar1);
      }
      if (0.0 < fVar11) {
        iVar8 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        pGVar1 = Singleton<Game>::_GetHiddenPtr()::_instance;
        *(float *)(*(int *)(iVar8 + 0x70) + (iVar2 + 1) * 8 + 4) = fVar11 * 6.25;
        Game::setPostAchievement((int)pGVar1);
      }
      if (0.0 < fVar12) {
        iVar8 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        pGVar1 = Singleton<Game>::_GetHiddenPtr()::_instance;
        *(float *)(*(int *)(iVar8 + 0x70) + (iVar2 + 2) * 8 + 4) = fVar12 * 6.25;
        Game::setPostAchievement((int)pGVar1);
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (0.0 < *(float *)(*(int *)(iVar2 + 0x70) + 0x94)) {
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (0.0 < *(float *)(*(int *)(iVar2 + 0x70) + 0xac)) {
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (0.0 < *(float *)(*(int *)(iVar2 + 0x70) + 0xc4)) {
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (0.0 < *(float *)(*(int *)(iVar2 + 0x70) + 0xdc)) {
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (0.0 < *(float *)(*(int *)(iVar2 + 0x70) + 0x10c)) {
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (0.0 < *(float *)(*(int *)(iVar2 + 0x70) + 0x124)) {
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      }
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (0.0 < *(float *)(*(int *)(iVar2 + 0x70) + 0x13c)) {
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
        Game::setPostAchievement((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      }
      Game::setPostGlobalScore(Singleton<Game>::_GetHiddenPtr()::_instance,2);
      uVar9 = uVar9 + 0x10;
      Game::setPostPOTDScore((int)Singleton<Game>::_GetHiddenPtr()::_instance);
      local_50 = local_50 + 0x2c0;
      local_54 = local_54 + 1;
      iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] != (Game)0x0) break;
LAB_0014be0e:
      piVar7 = (int *)(iVar2 + 0x8c);
    }
  } while( true );
}



/* 0x0013bf4c FirebugStartup::GotMsgOnMenuLoadGlobalPost */

/* FirebugStartup::GotMsgOnMenuLoadGlobalPost(sys::msg::MsgOnMenuLoadGlobalPost const&) */

void __thiscall
FirebugStartup::GotMsgOnMenuLoadGlobalPost(FirebugStartup *this,MsgOnMenuLoadGlobalPost *param_1)

{
  int iVar1;
  int *piVar2;
  MsgOnMenuLoadGlobalPost *pMVar3;
  EntityMenu *pEVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int local_1c;
  
  pMVar3 = param_1 + 0x14;
  iVar1 = FUN_001eb22c(pMVar3,"xml_bin/title_menu_papaya_cn.bin");
  if ((iVar1 == 0) || (iVar1 = FUN_001eb22c(pMVar3,"xml_bin/title_menu_free.bin"), iVar1 == 0)) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
      return;
    }
    pEVar4 = *(EntityMenu **)(param_1 + 8);
    FUN_001ec568((string *)&local_1c,"titlebuyGameButton",auStack_24);
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_1c);
    FUN_001eb408(local_1c + -0xc,auStack_20);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,0);
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
    }
    pEVar4 = *(EntityMenu **)(param_1 + 8);
    FUN_001ec568((string *)&local_1c,"currencyButton",auStack_24);
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_1c);
  }
  else {
    iVar1 = FUN_001eb22c(pMVar3,"xml_bin/title_menu_currency.bin");
    if (iVar1 != 0) {
      iVar1 = FUN_001eb22c(pMVar3,"xml_bin/level_selection.bin");
      if ((((iVar1 == 0) ||
           (iVar1 = FUN_001eb22c(pMVar3,"xml_bin/level_selection_lite.bin"), iVar1 == 0)) ||
          (iVar1 = FUN_001eb22c(pMVar3,"xml_bin/packselection.bin"), iVar1 == 0)) ||
         (iVar1 = FUN_001eb22c(pMVar3,"xml_bin/upsell_menu_google.bin"), iVar1 == 0)) {
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x74))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
        return;
      }
      return;
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar1 + 0xd4) == '\0') {
      return;
    }
    pEVar4 = *(EntityMenu **)(param_1 + 8);
    FUN_001ec568((string *)&local_1c,"titlebuyGameButton",auStack_24);
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_1c);
    FUN_001eb408(local_1c + -0xc,auStack_20);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,0);
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
    }
    pEVar4 = *(EntityMenu **)(param_1 + 8);
    FUN_001ec568((string *)&local_1c,"currencyButton",auStack_24);
    piVar2 = (int *)sys::menu::EntityMenu::getElementByName(pEVar4,(string *)&local_1c);
  }
  FUN_001eb408(local_1c + -0xc,auStack_20);
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar2 + 8))(piVar2,0);
  (**(code **)(*piVar2 + 0xc))(piVar2,0);
  return;
}



/* 0x0013c17c FirebugStartup::~FirebugStartup */

/* FirebugStartup::~FirebugStartup() */

FirebugStartup * __thiscall FirebugStartup::~FirebugStartup(FirebugStartup *this)

{
  FirebugStartup *pFVar1;
  bool bVar2;
  PersistentData *this_00;
  undefined4 *puVar3;
  FirebugStartup *pFVar4;
  int iVar5;
  uint uVar6;
  FirebugStartup *pFVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined1 auStack_2c [8];
  
  *(undefined ***)this = &PTR__FirebugStartup_1_002386f8;
  this_00 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  PersistentData::save(this_00);
  SingletonStatic<store::Store>::_GetHiddenPtr();
  if ((-1 < SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance)
     , iVar5 != 0)) {
    AchievementsManager::AchievementsManager
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                 AchievementsManager::~AchievementsManager + 1,&DAT_0023c000);
  }
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  piVar8 = *(int **)(this + 0x78);
  piVar10 = *(int **)(this + 0x7c);
  if (piVar8 != piVar10) {
    piVar9 = piVar8 + 4;
    puVar3 = (undefined4 *)(*piVar9 + -0xc);
    uVar6 = ((int)piVar10 + (-0x14 - (int)piVar8) & 0xfU) >> 2;
    if (puVar3 != &DAT_00242a08) {
      piVar12 = (int *)(*piVar9 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar12);
        iVar5 = *piVar12;
        bVar2 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar2);
      *piVar12 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar3);
      }
    }
    puVar3 = (undefined4 *)(*piVar8 + -0xc);
    if (puVar3 != &DAT_00242a08) {
      piVar12 = (int *)(*piVar8 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar12);
        iVar5 = *piVar12;
        bVar2 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar2);
      *piVar12 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar3);
      }
    }
    piVar12 = piVar8 + 5;
    if (piVar10 != piVar12) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
            puVar3 = (undefined4 *)(iVar5 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar11 = (int *)(iVar5 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar11);
                iVar5 = *piVar11;
                bVar2 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar2);
              *piVar11 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar3);
              }
            }
            puVar3 = (undefined4 *)(*piVar12 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar12 = (int *)(*piVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar12);
                iVar5 = *piVar12;
                bVar2 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar2);
              *piVar12 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar3);
              }
            }
            piVar12 = piVar8 + 10;
          }
          iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
          puVar3 = (undefined4 *)(iVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar11 = (int *)(iVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar5 = *piVar11;
              bVar2 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar2);
            *piVar11 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*piVar12 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar11 = (int *)(*piVar12 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar5 = *piVar11;
              bVar2 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar2);
            *piVar11 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          piVar12 = piVar12 + 5;
        }
        iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
        puVar3 = (undefined4 *)(iVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar12 = piVar12 + 5;
        if (piVar10 == piVar12) goto LAB_0014c304;
      }
      do {
        iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
        puVar3 = (undefined4 *)(iVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar5 = *(int *)((int)piVar9 + ((int)(piVar12 + 5) - (int)piVar8));
        puVar3 = (undefined4 *)(iVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar5 = piVar12[5];
        puVar3 = (undefined4 *)(iVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar5 = *(int *)((int)piVar9 + (int)piVar12 + (0x28 - (int)piVar8));
        puVar3 = (undefined4 *)(iVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar12[10] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(piVar12[10] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar5 = *(int *)((int)piVar9 + (int)piVar12 + (0x3c - (int)piVar8));
        puVar3 = (undefined4 *)(iVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(piVar12[0xf] + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(piVar12[0xf] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar12 = piVar12 + 0x14;
      } while (piVar10 != piVar12);
    }
LAB_0014c304:
    piVar8 = *(int **)(this + 0x78);
  }
  if (piVar8 != (int *)0x0) {
    operator_delete(piVar8);
  }
  piVar8 = *(int **)(this + 0x6c);
  piVar10 = *(int **)(this + 0x70);
  if (piVar8 == piVar10) goto LAB_0014c44c;
  piVar9 = piVar8 + 4;
  uVar6 = ((int)piVar10 + (-0x14 - (int)piVar8) & 0xfU) >> 2;
  puVar3 = (undefined4 *)(*piVar9 + -0xc);
  if (puVar3 != &DAT_00242a08) {
    piVar12 = (int *)(*piVar9 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar5 = *piVar12;
      bVar2 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar2);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar3);
    }
  }
  puVar3 = (undefined4 *)(*piVar8 + -0xc);
  if (puVar3 != &DAT_00242a08) {
    piVar12 = (int *)(*piVar8 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar5 = *piVar12;
      bVar2 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar2);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar3);
    }
  }
  piVar12 = piVar8 + 5;
  if (piVar10 != piVar12) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
          puVar3 = (undefined4 *)(iVar5 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar11 = (int *)(iVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar5 = *piVar11;
              bVar2 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar2);
            *piVar11 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*piVar12 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar12 = (int *)(*piVar12 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar2 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar2);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          piVar12 = piVar8 + 10;
        }
        iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
        puVar3 = (undefined4 *)(iVar5 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(iVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar11 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar5 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar12 = piVar12 + 5;
      }
      iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
      puVar3 = (undefined4 *)(iVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(iVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(*piVar12 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(*piVar12 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      piVar12 = piVar12 + 5;
      if (piVar10 == piVar12) goto LAB_0014c44a;
    }
    do {
      iVar5 = *(int *)((int)piVar9 + ((int)piVar12 - (int)piVar8));
      puVar3 = (undefined4 *)(iVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(iVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(*piVar12 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(*piVar12 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      iVar5 = *(int *)((int)piVar9 + ((int)(piVar12 + 5) - (int)piVar8));
      puVar3 = (undefined4 *)(iVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(iVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      iVar5 = piVar12[5];
      puVar3 = (undefined4 *)(iVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(iVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      iVar5 = *(int *)((int)piVar9 + (int)piVar12 + (0x28 - (int)piVar8));
      puVar3 = (undefined4 *)(iVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(iVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar12[10] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(piVar12[10] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      iVar5 = *(int *)((int)piVar9 + (int)piVar12 + (0x3c - (int)piVar8));
      puVar3 = (undefined4 *)(iVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(iVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar12[0xf] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar11 = (int *)(piVar12[0xf] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar5 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      piVar12 = piVar12 + 0x14;
    } while (piVar10 != piVar12);
  }
LAB_0014c44a:
  piVar8 = *(int **)(this + 0x6c);
LAB_0014c44c:
  if (piVar8 != (int *)0x0) {
    operator_delete(piVar8);
  }
  iVar5 = *(int *)(this + 0x5c);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x5c))[1] == 0) {
      (**(code **)(**(int **)(this + 0x5c) + 4))();
    }
    *(undefined4 *)(this + 0x5c) = 0;
  }
  iVar5 = *(int *)(this + 0x58);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x58))[1] == 0) {
      (**(code **)(**(int **)(this + 0x58) + 4))();
    }
    *(undefined4 *)(this + 0x58) = 0;
  }
  iVar5 = *(int *)(this + 0x54);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x54))[1] == 0) {
      (**(code **)(**(int **)(this + 0x54) + 4))();
    }
    *(undefined4 *)(this + 0x54) = 0;
  }
  FUN_001eb408(*(int *)(this + 0x50) + -0xc,auStack_2c);
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x2c));
  pFVar1 = this + 0x30;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pFVar4 = *(FirebugStartup **)pFVar1;
  if (*(FirebugStartup **)pFVar1 != pFVar1) {
    while( true ) {
      pFVar7 = *(FirebugStartup **)pFVar4;
      operator_delete(pFVar4);
      if (pFVar7 == pFVar1) break;
      pFVar4 = pFVar7;
    }
  }
  FUN_001eb408(*(int *)(this + 0x18) + -0xc,auStack_2c);
  *(undefined ***)this = &PTR__StartUpContext_1_002386e8;
  return this;
}



/* 0x0013cb0c FirebugStartup::~FirebugStartup */

/* FirebugStartup::~FirebugStartup() */

FirebugStartup * __thiscall FirebugStartup::~FirebugStartup(FirebugStartup *this)

{
  ~FirebugStartup(this);
  operator_delete(this);
  return this;
}



/* 0x0013d6d0 FirebugStartup::FirebugStartup */

/* FirebugStartup::FirebugStartup() */

FirebugStartup * __thiscall FirebugStartup::FirebugStartup(FirebugStartup *this)

{
  PersistentData PVar1;
  int iVar2;
  int iVar3;
  PersistentData *pPVar4;
  MenuContext *this_00;
  undefined4 uVar5;
  char *pcVar6;
  size_t sVar7;
  FirebugStartup *pFVar8;
  FirebugStartup *pFVar9;
  int iVar10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  int local_67c;
  int local_678;
  int local_674;
  int local_670;
  int local_66c;
  int local_668;
  int local_664;
  int local_660;
  int local_65c;
  int local_658;
  int local_654;
  int local_650;
  undefined4 local_64c;
  undefined4 local_648;
  code *local_644;
  undefined4 local_640;
  undefined4 local_63c;
  undefined4 local_638;
  code *local_634;
  undefined4 local_630;
  undefined4 local_62c;
  undefined4 local_628;
  code *local_624;
  undefined4 local_620;
  undefined4 local_61c;
  undefined4 local_618;
  code *local_614;
  undefined4 local_610;
  undefined4 local_60c;
  undefined4 local_608;
  code *local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined4 local_5f8;
  code *local_5f4;
  undefined4 local_5f0;
  undefined4 local_5ec;
  undefined4 local_5e8;
  code *local_5e4;
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  code *local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  code *local_5c4;
  undefined4 local_5c0;
  undefined4 local_5bc;
  undefined4 local_5b8;
  code *local_5b4;
  undefined4 local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  code *local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined4 local_598;
  code *local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  code *local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  code *local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined4 local_568;
  code *local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  code *local_554;
  undefined4 local_550;
  undefined4 local_54c;
  undefined4 local_548;
  code *local_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 local_538;
  code *local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 local_528;
  code *local_524;
  undefined4 local_520;
  undefined4 local_51c;
  undefined4 local_518;
  code *local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  code *local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  code *local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  code *local_4e4;
  undefined4 local_4e0;
  undefined4 local_4dc;
  undefined4 local_4d8;
  code *local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  code *local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  code *local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  code *local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  code *local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  code *local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  code *local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  code *local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  code *local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  code *local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  code *local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  code *local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  code *local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  code *local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  code *local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  code *local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc [3];
  FirebugStartup *local_3d0;
  code *local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4 [3];
  FirebugStartup *local_3b8;
  code *local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac [3];
  FirebugStartup *local_3a0;
  code *local_39c;
  undefined4 local_398;
  undefined4 local_394 [3];
  FirebugStartup *local_388;
  code *local_384;
  undefined4 local_380;
  undefined4 local_37c [3];
  FirebugStartup *local_370;
  code *local_36c;
  undefined4 local_368;
  undefined4 local_364 [3];
  FirebugStartup *local_358;
  code *local_354;
  undefined4 local_350;
  undefined4 local_34c [3];
  FirebugStartup *local_340;
  code *local_33c;
  undefined4 local_338;
  undefined4 local_334 [3];
  FirebugStartup *local_328;
  code *local_324;
  undefined4 local_320;
  undefined4 local_31c [3];
  FirebugStartup *local_310;
  code *local_30c;
  undefined4 local_308;
  undefined4 local_304 [3];
  FirebugStartup *local_2f8;
  code *local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec [3];
  FirebugStartup *local_2e0;
  code *local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4 [3];
  FirebugStartup *local_2c8;
  code *local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc [3];
  FirebugStartup *local_2b0;
  code *local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4 [3];
  FirebugStartup *local_298;
  code *local_294;
  undefined4 local_290;
  undefined4 local_28c [3];
  FirebugStartup *local_280;
  code *local_27c;
  undefined4 local_278;
  undefined4 local_274 [3];
  FirebugStartup *local_268;
  code *local_264;
  undefined4 local_260;
  undefined4 local_25c [3];
  FirebugStartup *local_250;
  code *local_24c;
  undefined4 local_248;
  undefined4 local_244 [3];
  FirebugStartup *local_238;
  code *local_234;
  undefined4 local_230;
  undefined4 local_22c [3];
  FirebugStartup *local_220;
  code *local_21c;
  undefined4 local_218;
  undefined4 local_214 [3];
  FirebugStartup *local_208;
  code *local_204;
  undefined4 local_200;
  undefined4 local_1fc [3];
  FirebugStartup *local_1f0;
  code *local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4 [3];
  FirebugStartup *local_1d8;
  code *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc [3];
  FirebugStartup *local_1c0;
  code *local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4 [3];
  FirebugStartup *local_1a8;
  code *local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c [3];
  FirebugStartup *local_190;
  code *local_18c;
  undefined4 local_188;
  undefined4 local_184 [3];
  FirebugStartup *local_178;
  code *local_174;
  undefined4 local_170;
  undefined4 local_16c [3];
  FirebugStartup *local_160;
  code *local_15c;
  undefined4 local_158;
  undefined4 local_154 [3];
  FirebugStartup *local_148;
  code *local_144;
  undefined4 local_140;
  undefined4 local_13c [3];
  FirebugStartup *local_130;
  code *local_12c;
  undefined4 local_128;
  undefined4 local_124 [3];
  FirebugStartup *local_118;
  code *local_114;
  undefined4 local_110;
  undefined4 local_10c [3];
  FirebugStartup *local_100;
  code *local_fc;
  undefined4 local_f8;
  undefined4 local_f4 [3];
  FirebugStartup *local_e8;
  code *local_e4;
  undefined4 local_e0;
  undefined4 local_dc [3];
  FirebugStartup *local_d0;
  code *local_cc;
  undefined4 local_c8;
  undefined4 local_c4 [3];
  FirebugStartup *local_b8;
  code *local_b4;
  undefined4 local_b0;
  undefined4 local_ac [3];
  FirebugStartup *local_a0;
  code *local_9c;
  undefined4 local_98;
  undefined4 local_94 [3];
  FirebugStartup *local_88;
  code *local_84;
  undefined4 local_80;
  undefined4 local_7c [3];
  FirebugStartup *local_70;
  code *local_6c;
  undefined4 local_68;
  undefined4 local_64 [3];
  FirebugStartup *local_58;
  code *local_54;
  undefined4 local_50;
  undefined4 local_4c [3];
  FirebugStartup *local_40;
  code *local_3c;
  _Rb_tree_node *local_38;
  code **local_34;
  code **local_30;
  undefined4 local_2c;
  
  pFVar9 = this + 0x30;
  *(undefined ***)this = &PTR__FirebugStartup_1_002386f8;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined1 **)(this + 0x18) = &DAT_00242a14;
  *(undefined4 *)(this + 0x28) = 0;
  *(FirebugStartup **)(this + 0x30) = pFVar9;
  *(FirebugStartup **)(this + 0x34) = pFVar9;
  *(undefined ***)(this + 0x2c) = &PTR__MsgListener_1_002352f0;
  *(undefined1 **)(this + 0x50) = &DAT_00242a14;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x3c] = (FirebugStartup)0x0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x3d] = (FirebugStartup)0x0;
  this[0x3e] = (FirebugStartup)0x0;
  this[0x3f] = (FirebugStartup)0x0;
  this[0x40] = (FirebugStartup)0x0;
  this[0x41] = (FirebugStartup)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x38] = (FirebugStartup)0x1;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  SingletonStatic<store::Store>::_GetHiddenPtr();
  pFVar8 = this + 0x2c;
  sys::Math::fastRand._0_4_ = time((time_t *)0x0);
  sys::Math::fastRand._12_4_ = 0;
  sys::Math::fastRand._8_4_ = 0;
  sys::Math::fastRand._4_4_ = 0;
  local_3dc[0] = 0;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar2 = FUN_00149db8(local_3dc);
  FUN_001c8e28(iVar2,pFVar9);
  local_640 = 0;
  local_644 = gotMsgUpdate + 1;
  local_3cc = gotMsgUpdate + 1;
  local_3c = gotMsgUpdate + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_3c8 = 0;
  local_3d0 = this;
  MsgReceiver::AddGeneralListener
            (&local_64c,iVar10,pFVar8,Msg<sys::msg::MsgUpdate>::myid,&local_3d0,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_64c;
  *(undefined4 *)(iVar2 + 0xc) = local_648;
  local_3c4[0] = 0;
  iVar2 = FUN_00149db8(local_3c4);
  FUN_001c8e28(iVar2,pFVar9);
  local_630 = 0;
  local_634 = gotMsgLoadLevel + 1;
  local_3b4 = gotMsgLoadLevel + 1;
  local_3c = gotMsgLoadLevel + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_3b0 = 0;
  local_3b8 = this;
  MsgReceiver::AddGeneralListener
            (&local_63c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgLoadLevel>::myid,&local_3b8,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_63c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_638;
  local_3ac[0] = 0;
  iVar2 = FUN_00149db8(local_3ac);
  FUN_001c8e28(iVar2,pFVar9);
  local_620 = 0;
  local_624 = gotMsgCheckPackLevel + 1;
  local_39c = gotMsgCheckPackLevel + 1;
  local_3c = gotMsgCheckPackLevel + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_398 = 0;
  local_3a0 = this;
  MsgReceiver::AddGeneralListener
            (&local_62c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgCheckPackLevel>::myid,&local_3a0,iVar2
             ,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_62c;
  *(undefined4 *)(iVar2 + 0xc) = local_628;
  local_394[0] = 0;
  iVar2 = FUN_00149db8(local_394);
  FUN_001c8e28(iVar2,pFVar9);
  local_610 = 0;
  local_614 = gotMsgPapayaScreenAction + 1;
  local_384 = gotMsgPapayaScreenAction + 1;
  local_3c = gotMsgPapayaScreenAction + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_380 = 0;
  local_388 = this;
  MsgReceiver::AddGeneralListener
            (&local_61c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgPapayaScreenAction>::myid,&local_388,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_61c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_618;
  local_37c[0] = 0;
  iVar2 = FUN_00149db8(local_37c);
  FUN_001c8e28(iVar2,pFVar9);
  local_600 = 0;
  local_604 = gotMsgLoadMenuContext + 1;
  local_36c = gotMsgLoadMenuContext + 1;
  local_3c = gotMsgLoadMenuContext + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_368 = 0;
  local_370 = this;
  MsgReceiver::AddGeneralListener
            (&local_60c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgLoadMenuContext>::myid,&local_370,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_60c;
  *(undefined4 *)(iVar2 + 0xc) = local_608;
  local_364[0] = 0;
  iVar2 = FUN_00149db8(local_364);
  FUN_001c8e28(iVar2,pFVar9);
  local_5f0 = 0;
  local_5f4 = gotMsgPlayMusic + 1;
  local_354 = gotMsgPlayMusic + 1;
  local_3c = gotMsgPlayMusic + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_350 = 0;
  local_358 = this;
  MsgReceiver::AddGeneralListener
            (&local_5fc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgPlayMusic>::myid,&local_358,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_5fc;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_5f8;
  local_34c[0] = 0;
  iVar2 = FUN_00149db8(local_34c);
  FUN_001c8e28(iVar2,pFVar9);
  local_5e0 = 0;
  local_5e4 = gotMsgShowLeaderboard + 1;
  local_33c = gotMsgShowLeaderboard + 1;
  local_3c = gotMsgShowLeaderboard + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_338 = 0;
  local_340 = this;
  MsgReceiver::AddGeneralListener
            (&local_5ec,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowLeaderboard>::myid,&local_340,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_5ec;
  *(undefined4 *)(iVar2 + 0xc) = local_5e8;
  local_334[0] = 0;
  iVar2 = FUN_00149db8(local_334);
  FUN_001c8e28(iVar2,pFVar9);
  local_5d0 = 0;
  local_5d4 = gotMsgGoToPOTDMenu + 1;
  local_324 = gotMsgGoToPOTDMenu + 1;
  local_3c = gotMsgGoToPOTDMenu + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_320 = 0;
  local_328 = this;
  MsgReceiver::AddGeneralListener
            (&local_5dc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgGoToPOTDMenu>::myid,&local_328,iVar2,0
            );
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_5dc;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_5d8;
  local_31c[0] = 0;
  iVar2 = FUN_00149db8(local_31c);
  FUN_001c8e28(iVar2,pFVar9);
  local_5c0 = 0;
  local_5c4 = gotMsgShowBuyGame + 1;
  local_30c = gotMsgShowBuyGame + 1;
  local_3c = gotMsgShowBuyGame + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_308 = 0;
  local_310 = this;
  MsgReceiver::AddGeneralListener
            (&local_5cc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowBuyGame>::myid,&local_310,iVar2,0)
  ;
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_5cc;
  *(undefined4 *)(iVar2 + 0xc) = local_5c8;
  local_304[0] = 0;
  iVar2 = FUN_00149db8(local_304);
  FUN_001c8e28(iVar2,pFVar9);
  local_5b0 = 0;
  local_5b4 = gotMsgShowTapjoy + 1;
  local_2f4 = gotMsgShowTapjoy + 1;
  local_3c = gotMsgShowTapjoy + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_2f0 = 0;
  local_2f8 = this;
  MsgReceiver::AddGeneralListener
            (&local_5bc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowTapjoy>::myid,&local_2f8,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_5bc;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_5b8;
  local_2ec[0] = 0;
  iVar2 = FUN_00149db8(local_2ec);
  FUN_001c8e28(iVar2,pFVar9);
  local_5a0 = 0;
  local_5a4 = gotMsgShowBuyPack + 1;
  local_2dc = gotMsgShowBuyPack + 1;
  local_3c = gotMsgShowBuyPack + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_2d8 = 0;
  local_2e0 = this;
  MsgReceiver::AddGeneralListener
            (&local_5ac,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowBuyPack>::myid,&local_2e0,iVar2,0)
  ;
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_5ac;
  *(undefined4 *)(iVar2 + 0xc) = local_5a8;
  local_2d4[0] = 0;
  iVar2 = FUN_00149db8(local_2d4);
  FUN_001c8e28(iVar2,pFVar9);
  local_590 = 0;
  local_594 = gotMsgShowBuyPOTD + 1;
  local_2c4 = gotMsgShowBuyPOTD + 1;
  local_3c = gotMsgShowBuyPOTD + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_2c0 = 0;
  local_2c8 = this;
  MsgReceiver::AddGeneralListener
            (&local_59c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowBuyPOTD>::myid,&local_2c8,iVar2,0)
  ;
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_59c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_598;
  local_2bc[0] = 0;
  iVar2 = FUN_00149db8(local_2bc);
  FUN_001c8e28(iVar2,pFVar9);
  local_580 = 0;
  local_584 = gotMsgShowBuyAds + 1;
  local_2ac = gotMsgShowBuyAds + 1;
  local_3c = gotMsgShowBuyAds + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_2a8 = 0;
  local_2b0 = this;
  MsgReceiver::AddGeneralListener
            (&local_58c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowBuyAds>::myid,&local_2b0,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_58c;
  *(undefined4 *)(iVar2 + 0xc) = local_588;
  local_2a4[0] = 0;
  iVar2 = FUN_00149db8(local_2a4);
  FUN_001c8e28(iVar2,pFVar9);
  local_570 = 0;
  local_574 = gotMsgShowAchievements + 1;
  local_294 = gotMsgShowAchievements + 1;
  local_3c = gotMsgShowAchievements + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_290 = 0;
  local_298 = this;
  MsgReceiver::AddGeneralListener
            (&local_57c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowAchievements>::myid,&local_298,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_57c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_578;
  local_28c[0] = 0;
  iVar2 = FUN_00149db8(local_28c);
  FUN_001c8e28(iVar2,pFVar9);
  local_560 = 0;
  local_564 = gotMsgShowPapayaBanner + 1;
  local_27c = gotMsgShowPapayaBanner + 1;
  local_3c = gotMsgShowPapayaBanner + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_278 = 0;
  local_280 = this;
  MsgReceiver::AddGeneralListener
            (&local_56c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowPapayaBanner>::myid,&local_280,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_56c;
  *(undefined4 *)(iVar2 + 0xc) = local_568;
  local_274[0] = 0;
  iVar2 = FUN_00149db8(local_274);
  FUN_001c8e28(iVar2,pFVar9);
  local_550 = 0;
  local_554 = gotMsgHidePapayaBanner + 1;
  local_264 = gotMsgHidePapayaBanner + 1;
  local_3c = gotMsgHidePapayaBanner + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_260 = 0;
  local_268 = this;
  MsgReceiver::AddGeneralListener
            (&local_55c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgHidePapayaBanner>::myid,&local_268,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_55c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_558;
  local_25c[0] = 0;
  iVar2 = FUN_00149db8(local_25c);
  FUN_001c8e28(iVar2,pFVar9);
  local_540 = 0;
  local_544 = gotMsgShowPapaya + 1;
  local_24c = gotMsgShowPapaya + 1;
  local_3c = gotMsgShowPapaya + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_248 = 0;
  local_250 = this;
  MsgReceiver::AddGeneralListener
            (&local_54c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowPapaya>::myid,&local_250,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_54c;
  *(undefined4 *)(iVar2 + 0xc) = local_548;
  local_244[0] = 0;
  iVar2 = FUN_00149db8(local_244);
  FUN_001c8e28(iVar2,pFVar9);
  local_530 = 0;
  local_534 = gotMsgPapayaNews + 1;
  local_234 = gotMsgPapayaNews + 1;
  local_3c = gotMsgPapayaNews + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_230 = 0;
  local_238 = this;
  MsgReceiver::AddGeneralListener
            (&local_53c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgPapayaNews>::myid,&local_238,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_53c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_538;
  local_22c[0] = 0;
  iVar2 = FUN_00149db8(local_22c);
  FUN_001c8e28(iVar2,pFVar9);
  local_520 = 0;
  local_524 = gotMsgPapayaRecommend + 1;
  local_21c = gotMsgPapayaRecommend + 1;
  local_3c = gotMsgPapayaRecommend + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_218 = 0;
  local_220 = this;
  MsgReceiver::AddGeneralListener
            (&local_52c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgPapayaRecommend>::myid,&local_220,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_52c;
  *(undefined4 *)(iVar2 + 0xc) = local_528;
  local_214[0] = 0;
  iVar2 = FUN_00149db8(local_214);
  FUN_001c8e28(iVar2,pFVar9);
  local_510 = 0;
  local_514 = gotMsgSpendPapayas + 1;
  local_204 = gotMsgSpendPapayas + 1;
  local_3c = gotMsgSpendPapayas + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_200 = 0;
  local_208 = this;
  MsgReceiver::AddGeneralListener
            (&local_51c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgSpendPapayas>::myid,&local_208,iVar2,0
            );
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_51c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_518;
  local_1fc[0] = 0;
  iVar2 = FUN_00149db8(local_1fc);
  FUN_001c8e28(iVar2,pFVar9);
  local_500 = 0;
  local_504 = GotMsgPopupTextResult + 1;
  local_1ec = GotMsgPopupTextResult + 1;
  local_3c = GotMsgPopupTextResult + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_1e8 = 0;
  local_1f0 = this;
  MsgReceiver::AddGeneralListener
            (&local_50c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgPopupTextResult>::myid,&local_1f0,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_50c;
  *(undefined4 *)(iVar2 + 0xc) = local_508;
  local_1e4[0] = 0;
  iVar2 = FUN_00149db8(local_1e4);
  FUN_001c8e28(iVar2,pFVar9);
  local_4f0 = 0;
  local_4f4 = GotMsgSetupPOTD + 1;
  local_1d4 = GotMsgSetupPOTD + 1;
  local_3c = GotMsgSetupPOTD + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_1d0 = 0;
  local_1d8 = this;
  MsgReceiver::AddGeneralListener
            (&local_4fc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgSetupPOTD>::myid,&local_1d8,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_4fc;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_4f8;
  local_1cc[0] = 0;
  iVar2 = FUN_00149db8(local_1cc);
  FUN_001c8e28(iVar2,pFVar9);
  local_4e0 = 0;
  local_4e4 = gotMsgShowBBBMoreGames + 1;
  local_1bc = gotMsgShowBBBMoreGames + 1;
  local_3c = gotMsgShowBBBMoreGames + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_1b8 = 0;
  local_1c0 = this;
  MsgReceiver::AddGeneralListener
            (&local_4ec,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowBBBMoreGames>::myid,&local_1c0,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_4ec;
  *(undefined4 *)(iVar2 + 0xc) = local_4e8;
  local_1b4[0] = 0;
  iVar2 = FUN_00149db8(local_1b4);
  FUN_001c8e28(iVar2,pFVar9);
  local_4d0 = 0;
  local_4d4 = gotMsgShowOffers + 1;
  local_1a4 = gotMsgShowOffers + 1;
  local_3c = gotMsgShowOffers + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_1a0 = 0;
  local_1a8 = this;
  MsgReceiver::AddGeneralListener
            (&local_4dc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgShowOffers>::myid,&local_1a8,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_4dc;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_4d8;
  local_19c[0] = 0;
  iVar2 = FUN_00149db8(local_19c);
  FUN_001c8e28(iVar2,pFVar9);
  local_4c0 = 0;
  local_4c4 = GotMsgOnMenuLoadGlobal + 1;
  local_18c = GotMsgOnMenuLoadGlobal + 1;
  local_3c = GotMsgOnMenuLoadGlobal + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_188 = 0;
  local_190 = this;
  MsgReceiver::AddGeneralListener
            (&local_4cc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgOnMenuLoadGlobal>::myid,&local_190,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_4cc;
  *(undefined4 *)(iVar2 + 0xc) = local_4c8;
  local_184[0] = 0;
  iVar2 = FUN_00149db8(local_184);
  FUN_001c8e28(iVar2,pFVar9);
  local_4b0 = 0;
  local_4b4 = GotMsgOnMenuLoadGlobalPost + 1;
  local_174 = GotMsgOnMenuLoadGlobalPost + 1;
  local_3c = GotMsgOnMenuLoadGlobalPost + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_170 = 0;
  local_178 = this;
  MsgReceiver::AddGeneralListener
            (&local_4bc,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid,&local_178
             ,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_4bc;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_4b8;
  local_16c[0] = 0;
  iVar2 = FUN_00149db8(local_16c);
  FUN_001c8e28(iVar2,pFVar9);
  local_4a0 = 0;
  local_4a4 = GotMsgGameActivated + 1;
  local_15c = GotMsgGameActivated + 1;
  local_3c = GotMsgGameActivated + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_158 = 0;
  local_160 = this;
  MsgReceiver::AddGeneralListener
            (&local_4ac,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgGameActivated>::myid,&local_160,iVar2,
             0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 8) = local_4ac;
  *(undefined4 *)(iVar2 + 0xc) = local_4a8;
  local_154[0] = 0;
  iVar2 = FUN_00149db8(local_154);
  FUN_001c8e28(iVar2,pFVar9);
  local_490 = 0;
  local_494 = GotMsgBackground + 1;
  local_144 = GotMsgBackground + 1;
  local_3c = GotMsgBackground + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_140 = 0;
  local_148 = this;
  MsgReceiver::AddGeneralListener
            (&local_49c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgBackground>::myid,&local_148,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_49c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar2 + 0xc) = local_498;
  local_13c[0] = 0;
  iVar2 = FUN_00149db8(local_13c);
  FUN_001c8e28(iVar2,pFVar9);
  local_480 = 0;
  local_484 = GotMsgForeground + 1;
  local_12c = GotMsgForeground + 1;
  local_3c = GotMsgForeground + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_128 = 0;
  local_130 = this;
  MsgReceiver::AddGeneralListener
            (&local_48c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgForeground>::myid,&local_130,iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_48c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_124[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_488;
  iVar2 = FUN_00149db8(local_124);
  FUN_001c8e28(iVar2,pFVar9);
  local_470 = 0;
  local_474 = gotMsgLoadAppPlace + 1;
  local_114 = gotMsgLoadAppPlace + 1;
  local_3c = gotMsgLoadAppPlace + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_110 = 0;
  local_118 = this;
  MsgReceiver::AddGeneralListener
            (&local_47c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgLoadAppPlace>::myid,&local_118,iVar2,0
            );
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_47c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_10c[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_478;
  iVar2 = FUN_00149db8(local_10c);
  FUN_001c8e28(iVar2,pFVar9);
  local_460 = 0;
  local_464 = gotMsgExitGameAndroid + 1;
  local_fc = gotMsgExitGameAndroid + 1;
  local_3c = gotMsgExitGameAndroid + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_f8 = 0;
  local_100 = this;
  MsgReceiver::AddGeneralListener
            (&local_46c,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgExitGameAndroid>::myid,&local_100,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_46c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_f4[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_468;
  iVar2 = FUN_00149db8(local_f4);
  FUN_001c8e28(iVar2,pFVar9);
  local_450 = 0;
  local_454 = gotMsgUpdateCurrency + 1;
  local_e4 = gotMsgUpdateCurrency + 1;
  local_3c = gotMsgUpdateCurrency + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_e0 = 0;
  local_e8 = this;
  MsgReceiver::AddGeneralListener
            (&local_45c,iVar10 + 0x34,pFVar8,Msg<store::msg::MsgUpdateCurrency>::myid,&local_e8,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_45c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_dc[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_458;
  iVar2 = FUN_00149db8(local_dc);
  FUN_001c8e28(iVar2,pFVar9);
  local_440 = 0;
  local_444 = gotMsgBoughtCurrency + 1;
  local_cc = gotMsgBoughtCurrency + 1;
  local_3c = gotMsgBoughtCurrency + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_c8 = 0;
  local_d0 = this;
  MsgReceiver::AddGeneralListener
            (&local_44c,iVar10 + 0x34,pFVar8,Msg<store::msg::MsgBoughtCurrency>::myid,&local_d0,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_44c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_c4[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_448;
  iVar2 = FUN_00149db8(local_c4);
  FUN_001c8e28(iVar2,pFVar9);
  local_430 = 0;
  local_434 = gotMsgBoughtItem + 1;
  local_b4 = gotMsgBoughtItem + 1;
  local_3c = gotMsgBoughtItem + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_b0 = 0;
  local_b8 = this;
  MsgReceiver::AddGeneralListener
            (&local_43c,iVar10 + 0x34,pFVar8,Msg<store::msg::MsgBoughtItem>::myid,&local_b8,iVar2,0)
  ;
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_43c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_ac[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_438;
  iVar2 = FUN_00149db8(local_ac);
  FUN_001c8e28(iVar2,pFVar9);
  local_420 = 0;
  local_424 = gotMsgPurchaseDetails + 1;
  local_9c = gotMsgPurchaseDetails + 1;
  local_3c = gotMsgPurchaseDetails + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_98 = 0;
  local_a0 = this;
  MsgReceiver::AddGeneralListener
            (&local_42c,iVar10 + 0x34,pFVar8,Msg<store::msg::MsgPurchaseDetails>::myid,&local_a0,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_42c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_94[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_428;
  iVar2 = FUN_00149db8(local_94);
  FUN_001c8e28(iVar2,pFVar9);
  local_410 = 0;
  local_414 = gotMsgAttemptingPurchase + 1;
  local_84 = gotMsgAttemptingPurchase + 1;
  local_3c = gotMsgAttemptingPurchase + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_80 = 0;
  local_88 = this;
  MsgReceiver::AddGeneralListener
            (&local_41c,iVar10 + 0x34,pFVar8,Msg<store::msg::MsgAttemptingPurchase>::myid,&local_88,
             iVar2,0);
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 8) = local_41c;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_7c[0] = 0;
  *(undefined4 *)(iVar2 + 0xc) = local_418;
  iVar3 = FUN_00149db8(local_7c);
  FUN_001c8e28(iVar3,pFVar9);
  local_400 = 0;
  local_404 = gotMsgPurchaseComplete + 1;
  local_6c = gotMsgPurchaseComplete + 1;
  local_3c = gotMsgPurchaseComplete + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_68 = 0;
  local_70 = this;
  MsgReceiver::AddGeneralListener
            (&local_40c,iVar10 + 0x34,pFVar8,Msg<store::msg::MsgPurchaseComplete>::myid,&local_70,
             iVar3,0);
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(iVar3 + 0xc) = local_408;
  *(int *)(iVar3 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar3 + 8) = local_40c;
  local_64[0] = 0;
  iVar3 = FUN_00149db8(local_64);
  FUN_001c8e28(iVar3,pFVar9);
  local_3f0 = 0;
  local_3f4 = gotMsgPurchaseCancelled + 1;
  local_54 = gotMsgPurchaseCancelled + 1;
  local_3c = gotMsgPurchaseCancelled + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_50 = 0;
  local_58 = this;
  MsgReceiver::AddGeneralListener
            (&local_3fc,iVar2 + 0x34,pFVar8,Msg<store::msg::MsgPurchaseCancelled>::myid,&local_58,
             iVar3,0);
  *(undefined4 *)(iVar3 + 0xc) = local_3f8;
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(int *)(iVar3 + 0x10) = iVar2 + 0x34;
  *(undefined4 *)(iVar3 + 8) = local_3fc;
  local_4c[0] = 0;
  iVar2 = FUN_00149db8(local_4c);
  FUN_001c8e28(iVar2,pFVar9);
  local_3e0 = 0;
  local_3e4 = gotMsgTapjoyPoints + 1;
  local_38 = (_Rb_tree_node *)0x0;
  local_3c = gotMsgTapjoyPoints + 1;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_3ec,iVar10 + 0x34,pFVar8,Msg<sys::msg::MsgTapjoyPoints>::myid,
             (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)&local_40,iVar2,0);
  *(undefined4 *)(iVar2 + 8) = local_3ec;
  *(int *)(iVar2 + 0x10) = iVar10 + 0x34;
  *(undefined4 *)(iVar2 + 0xc) = local_3e8;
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
  FUN_001ec568(&local_678,"gfx/menus/world_map_sheet",local_4c);
  sys::res::ResourceImage::Create((ResourceImage *)&local_67c,(string *)&local_678,false);
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)(this + 0x54));
  *(int *)(this + 0x54) = local_67c;
  if (local_67c != 0) {
    *(int *)(local_67c + 4) = *(int *)(local_67c + 4) + 1;
  }
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_67c);
  FUN_001eb408(local_678 + -0xc,
               (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&local_40);
  FUN_001ec568((string *)&local_670,"gfx/menus/world_map_sheet_blur",local_4c);
  sys::res::ResourceImage::Create((ResourceImage *)&local_674,(string *)&local_670,false);
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)(this + 0x58));
  *(int *)(this + 0x58) = local_674;
  if (local_674 != 0) {
    *(int *)(local_674 + 4) = *(int *)(local_674 + 4) + 1;
  }
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_674);
  FUN_001eb408(local_670 + -0xc,
               (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&local_40);
  FUN_001ec568((string *)&local_668,"gfx/menus/card_bg",local_4c);
  sys::res::ResourceImage::Create((ResourceImage *)&local_66c,(string *)&local_668,false);
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)(this + 0x5c));
  *(int *)(this + 0x5c) = local_66c;
  if (local_66c != 0) {
    *(int *)(local_66c + 4) = *(int *)(local_66c + 4) + 1;
  }
  sys::Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_66c);
  FUN_001eb408(local_668 + -0xc,
               (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&local_40);
  pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  PersistentData::init(pPVar4);
  pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  PersistentData::load(pPVar4);
  SingletonStatic<store::Store>::_GetHiddenPtr();
  store::StoreAndroid::RestoreItems();
  SingletonStatic<store::Store>::_GetHiddenPtr();
  store::StoreAndroid::CheckUnclaimedItems();
  pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  PVar1 = *(PersistentData *)(iVar10 + 0x11);
  pPVar4[0x11] = PVar1;
  if (PVar1 == (PersistentData)0x0) {
    sys::audio::SoundManager::SetMasterVolume
              (extraout_s0,SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0))
    ;
  }
  else {
    sys::audio::SoundManager::SetMasterVolume
              (extraout_s0,SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0))
    ;
  }
  PersistentData::save(pPVar4);
  pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  uVar5 = Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance;
  PVar1 = *(PersistentData *)(iVar10 + 0x10);
  pPVar4[0x10] = PVar1;
  if (PVar1 == (PersistentData)0x0) {
    sys::audio::SoundManager::SetMasterVolume(extraout_s0_00,SUB41(uVar5,0));
  }
  else {
    sys::audio::SoundManager::SetMasterVolume(extraout_s0_00,SUB41(uVar5,0));
  }
  PersistentData::save(pPVar4);
  iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
  if (*(char *)(iVar10 + 0x11) != '\0') {
    sys::audio::SoundManager::SetMasterVolume
              (extraout_s0_01,
               SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0));
  }
  iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
  if (*(char *)(iVar10 + 0x10) != '\0') {
    sys::audio::SoundManager::SetMasterVolume
              (extraout_s0_02,
               SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0));
  }
  pPVar4 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar10 = *(int *)(iVar10 + 0x20);
  HGE::HGEParticleSystem::emissionRate_ = 0x3ecccccd;
  *(int *)(pPVar4 + 0x20) = iVar10;
  if (iVar10 != 1) {
    HGE::HGEParticleSystem::emissionRate_ = 0x3f800000;
  }
  PersistentData::save(pPVar4);
  SingletonStatic<PersistentData>::_GetHiddenPtr();
  FUN_001ec568((string *)&local_664,"bbb_splash_menu",local_4c);
  this_00 = operator_new(0xb4);
  sys::menu::MenuContext::MenuContext(this_00,(string *)&local_664);
  *(MenuContext **)(this + 0x24) = this_00;
  FUN_001eb408(local_664 + -0xc,
               (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&local_40);
  *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) = *(undefined4 *)(this + 0x24);
  logEventGameLaunch();
  local_3c = (code *)0x0;
  local_38 = (_Rb_tree_node *)0x0;
  local_2c = 0;
  local_34 = &local_3c;
  local_30 = &local_3c;
  FUN_001ec568((string *)&local_660,&DAT_00215f58,&local_58);
  uVar5 = std::
          map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::operator[]((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&local_40,(string *)&local_660);
  sys::localization::LocalizationManager::systemLanguage();
  pcVar6 = (char *)sys::localization::LocalizationManager::languageName();
  sVar7 = strlen(pcVar6);
  FUN_001eb864(uVar5,pcVar6,sVar7);
  FUN_001eb408(local_660 + -0xc,local_4c);
  FUN_001ec568((string *)&local_65c,"platform",&local_58);
  uVar5 = std::
          map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::operator[]((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&local_40,(string *)&local_65c);
  iVar10 = sys::EngineBase::GetPlatform
                     ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  pcVar6 = (&PTR_s_iphone_00233e70)[iVar10];
  sVar7 = strlen(pcVar6);
  FUN_001eb864(uVar5,pcVar6,sVar7);
  FUN_001eb408(local_65c + -0xc,local_4c);
  FUN_001ec568((string *)&local_658,&DAT_00215f6c,&local_58);
  uVar5 = std::
          map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::operator[]((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&local_40,(string *)&local_658);
  FUN_001eb864(uVar5,&DAT_00215f74,4);
  FUN_001eb408(local_658 + -0xc,local_4c);
  if ((-1 < SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    ads::BBBAdManager::BBBAdManager
              ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
                 ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
  }
  FUN_001ec568((string *)&local_654,&DAT_002141ec,local_64);
  FUN_001ec568((string *)&local_650,"game=btr",&local_58);
  ads::BBBAdManager::GetMediationData
            ((BBBAdManager *)&SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr()::_instance,
             (string *)&local_654,(string *)&local_650,(map *)&local_40,true);
  FUN_001eb408(local_650 + -0xc,local_4c);
  FUN_001eb408(local_654 + -0xc,local_4c);
  if ((-1 < SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance
                                  ), iVar10 != 0)) {
    AchievementsManager::AchievementsManager
              ((AchievementsManager *)
               SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<AchievementsManager>::_GetHiddenPtr()::_instance,
                 AchievementsManager::~AchievementsManager + 1,&DAT_0023c000);
  }
  this[0xc] = (FirebugStartup)0x0;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)&local_40,local_38);
  return this;
}



/* 0x00140e10 FirebugStartup::ParsePOTDFile */

/* FirebugStartup::ParsePOTDFile(std::vector<unsigned char, std::allocator<unsigned char> >&,
   std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo> >&) */

void __thiscall FirebugStartup::ParsePOTDFile(FirebugStartup *this,vector *param_1,vector *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  TiXmlNode *this_00;
  undefined4 uVar6;
  size_t sVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  TiXmlElement *local_528;
  int local_518;
  int local_4f0;
  undefined1 auStack_4bc [4];
  undefined1 auStack_4b8 [12];
  undefined1 auStack_4ac [4];
  undefined1 auStack_4a8 [4];
  undefined1 auStack_4a4 [4];
  undefined1 auStack_4a0 [4];
  char *local_49c;
  int local_498;
  int local_494;
  int local_490;
  int local_48c;
  int local_488;
  int local_484;
  int local_480;
  int local_47c;
  int local_478;
  undefined1 *local_474;
  int local_470;
  int local_46c;
  undefined4 local_468;
  undefined1 *local_464;
  File aFStack_460 [44];
  undefined1 *local_434;
  undefined1 *local_430;
  undefined1 *local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  void *local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined **local_408 [13];
  undefined1 *local_3d4;
  undefined *local_3c0;
  undefined4 local_3bc;
  undefined *local_3b8;
  undefined **local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined1 auStack_398 [4];
  undefined4 local_394;
  undefined *local_390;
  undefined **local_38c [28];
  undefined4 local_31c;
  undefined4 local_318;
  undefined1 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined *local_300;
  undefined4 local_2fc;
  undefined *local_2f8;
  undefined **local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined1 auStack_2d8 [4];
  undefined4 local_2d4;
  undefined *local_2d0;
  undefined **local_2cc [28];
  undefined4 local_25c;
  undefined4 local_258;
  undefined1 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  char acStack_23c [512];
  int local_3c;
  
  local_3c = __stack_chk_guard;
  FUN_001ec568((string *)&local_300,"potd.xml",local_408);
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  sys::File::CreatePathFromFilename
            ((File *)&local_49c,(string *)&local_300,(string *)(iVar2 + 4),(string *)(iVar3 + 8),
             (string *)(iVar4 + 0xc));
  FUN_001eb408(local_300 + -0xc,&local_3c0);
  sys::File::File(aFStack_460,local_49c,false);
  iVar2 = sys::File::IsOpened(aFStack_460);
  if (iVar2 != 0) {
    iVar3 = sys::File::FileSize(aFStack_460);
    uVar10 = iVar3 + 1;
    uVar5 = *(uint *)param_1;
    uVar9 = *(int *)(param_1 + 4) - uVar5;
    if (uVar9 < uVar10) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                 *(int *)(param_1 + 4),uVar10 - uVar9);
      uVar5 = *(uint *)param_1;
    }
    else if (uVar10 < uVar9) {
      *(uint *)(param_1 + 4) = uVar10 + uVar5;
    }
    sys::File::Read((char *)aFStack_460,uVar5,SUB41(iVar3,0));
    puVar8 = *(undefined1 **)(param_1 + 4);
    local_300 = (undefined *)((uint)local_300 & 0xffffff00);
    if (puVar8 == *(undefined1 **)(param_1 + 8)) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_aux
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,puVar8,
                 (string *)&local_300);
    }
    else {
      iVar3 = 0;
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 0;
        iVar3 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar3 + 1;
    }
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_408);
    TiXmlDocument::Parse((TiXmlDocument *)local_408,*(undefined4 *)param_1,0,0);
    this_00 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)local_408,"Levels");
    if ((this_00 != (TiXmlNode *)0x0) &&
       (local_528 = (TiXmlElement *)TiXmlNode::FirstChildElement(this_00,"Level"),
       local_528 != (TiXmlElement *)0x0)) {
      local_4f0 = 0;
      local_518 = 0;
LAB_001510f2:
      local_434 = &DAT_00242a14;
      local_414 = (void *)0x0;
      local_410 = 0;
      local_40c = 0;
      local_430 = local_434;
      local_42c = local_434;
      FUN_001eb864(&local_430,"gfx/bg_firepit01",0x10);
      local_428 = 0x42700000;
      local_424 = 0x42a00000;
      local_420 = 0x42be0000;
      local_41c = 0;
      local_478 = 0;
      local_418 = 0;
      TiXmlElement::Attribute(local_528,"id",&local_478);
      iVar3 = local_478;
      FUN_001ec568(&local_498,&DAT_002141ec,(string *)&local_300);
      iVar4 = TiXmlElement::Attribute(local_528,"name");
      if (iVar4 == 0) {
        FUN_001ec568(&local_494,&DAT_002141ec,auStack_4b8);
      }
      else {
        FUN_001ec568(&local_494,iVar4,auStack_4bc);
      }
      local_474 = &DAT_00242a14;
      local_464 = local_474;
      FUN_001ec044(&local_474,&local_494);
      local_470 = iVar3;
      local_46c = local_518;
      local_468 = 0;
      FUN_001ec044(&local_464,&local_498);
      FUN_001eb408(local_494 + -0xc,(string *)&local_300);
      iVar4 = *(int *)(param_2 + 4);
      if (iVar4 == *(int *)(param_2 + 8)) {
        std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::
        _M_insert_aux((vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>
                       *)param_2,iVar4,&local_474);
      }
      else {
        iVar11 = 0;
        if (iVar4 != 0) {
          FUN_001ebff0(iVar4,&local_474);
          *(int *)(iVar4 + 4) = local_470;
          *(int *)(iVar4 + 8) = local_46c;
          *(undefined4 *)(iVar4 + 0xc) = local_468;
          FUN_001ebff0(iVar4 + 0x10,&local_464);
          iVar11 = *(int *)(param_2 + 4);
        }
        *(int *)(param_2 + 4) = iVar11 + 0x14;
      }
      sprintf(acStack_23c,"potd_%i.svg",iVar3);
      FUN_001ec568((string *)&local_490,acStack_23c,&local_3c0);
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      sys::File::CreatePathFromFilename
                ((File *)&local_48c,(string *)&local_490,(string *)(iVar3 + 4),(string *)(iVar4 + 8)
                 ,(string *)(iVar11 + 0xc));
      FUN_001ec044(&local_434,(File *)&local_48c);
      FUN_001eb408(local_48c + -0xc,(string *)&local_300);
      FUN_001eb408(local_490 + -0xc,(string *)&local_300);
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar3 = *(int *)(iVar3 + 0x98) + local_4f0;
      FUN_001ec044(iVar3,&local_434);
      FUN_001ec044(iVar3 + 4,&local_430);
      FUN_001ec044(iVar3 + 8,&local_42c);
      *(undefined4 *)(iVar3 + 0xc) = local_428;
      *(undefined4 *)(iVar3 + 0x10) = local_424;
      *(undefined4 *)(iVar3 + 0x14) = local_420;
      *(undefined4 *)(iVar3 + 0x18) = local_41c;
      *(undefined4 *)(iVar3 + 0x1c) = local_418;
      std::vector<TutorialText,std::allocator<TutorialText>>::operator=
                ((vector<TutorialText,std::allocator<TutorialText>> *)(iVar3 + 0x20),
                 (vector *)&local_414);
      FUN_001c9680(local_38c);
      local_31c = 0;
      local_318 = 0;
      local_314 = 0;
      local_310 = 0;
      local_30c = 0;
      local_308 = 0;
      local_304 = 0;
      local_38c[0] = (undefined **)&DAT_00239c08;
      local_3bc = 0;
      local_3c0 = &DAT_00239bf4;
      FUN_001c8790(local_38c,0);
      local_38c[0] = (undefined **)&DAT_00239be0;
      local_3b8 = &DAT_00239bcc;
      FUN_001c8790(local_38c,0);
      local_3c0 = &DAT_00239c84;
      local_38c[0] = (undefined **)&DAT_00239cac;
      local_3b8 = &DAT_00239c98;
      local_3b0 = 0;
      local_3ac = 0;
      local_3b4 = &PTR_LAB_001c9004_1_00239250;
      local_3a8 = 0;
      local_3a4 = 0;
      local_3a0 = 0;
      local_39c = 0;
      FUN_001d8f60();
      local_394 = 0x18;
      local_3b4 = &PTR_FUN_000d3774_1_00239ac8;
      local_390 = &DAT_002429fc;
      FUN_001c8790(local_38c,&local_3b4);
      FUN_001c9680(local_2cc);
      local_25c = 0;
      local_258 = 0;
      local_254 = 0;
      local_250 = 0;
      local_24c = 0;
      local_248 = 0;
      local_244 = 0;
      local_2cc[0] = (undefined **)&DAT_00239c08;
      local_2fc = 0;
      local_300 = &DAT_00239bf4;
      FUN_001c8790(local_2cc,0);
      local_2cc[0] = (undefined **)&DAT_00239be0;
      local_2f8 = &DAT_00239bcc;
      FUN_001c8790(local_2cc,0);
      local_300 = &DAT_00239c84;
      local_2cc[0] = (undefined **)&DAT_00239cac;
      local_2f8 = &DAT_00239c98;
      local_2f4 = &PTR_LAB_001c9004_1_00239250;
      local_2f0 = 0;
      local_2ec = 0;
      local_2e8 = 0;
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      FUN_001d8f60(auStack_2d8);
      local_2f4 = &PTR_FUN_000d3774_1_00239ac8;
      local_2d4 = 0x18;
      local_2d0 = &DAT_002429fc;
      FUN_001c8790(local_2cc,&local_2f4);
      iVar3 = TiXmlElement::Attribute(local_528,"date");
      if (iVar3 == 0) {
        FUN_001ec568(&local_488,&DAT_002141ec,auStack_4a8);
      }
      else {
        FUN_001ec568(&local_488,iVar3,auStack_4ac);
      }
      uVar6 = FUN_001e7b24(&local_3b8,local_488);
      sVar7 = wcslen(L"\n");
      FUN_001e7850(uVar6,&DAT_0021ef8c,sVar7);
      iVar3 = TiXmlElement::Attribute(local_528,"authorname");
      if (iVar3 == 0) {
        FUN_001ec568(&local_484,&DAT_002141ec,auStack_4a0);
      }
      else {
        FUN_001ec568(&local_484,iVar3,auStack_4a4);
      }
      FUN_001e7b24(uVar6,local_484);
      FUN_001eb408(local_484 + -0xc,&local_478);
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      FUN_001d601c(&local_480,&local_3b4);
      FUN_001e9c7c(*(int *)(iVar3 + 0x4c) + local_518 * 4,&local_480);
      if ((undefined4 *)(local_480 + -0xc) != &DAT_002429f0) {
        piVar12 = (int *)(local_480 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar3 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete((undefined4 *)(local_480 + -0xc));
        }
      }
      FUN_001e7b24(&local_2f8,local_488);
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      FUN_001d601c(&local_47c,&local_2f4);
      FUN_001e9c7c(*(int *)(iVar3 + 0x58) + local_518 * 4,&local_47c);
      if ((undefined4 *)(local_47c + -0xc) != &DAT_002429f0) {
        piVar12 = (int *)(local_47c + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar3 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete((undefined4 *)(local_47c + -0xc));
        }
      }
      if (local_518 != 6) goto LAB_00150f78;
      FUN_001eb408(local_488 + -0xc,&local_478);
      local_300 = &DAT_00239c84;
      local_2cc[0] = (undefined **)&DAT_00239cac;
      local_2f8 = &DAT_00239c98;
      local_2f4 = &PTR_FUN_000d3774_1_00239ac8;
      if ((undefined4 *)(local_2d0 + -0xc) != &DAT_002429f0) {
        piVar12 = (int *)(local_2d0 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar3 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(local_2d0 + -0xc);
        }
      }
      local_2f4 = &PTR_LAB_001c9004_1_00239250;
      FUN_001da854(auStack_2d8);
      local_2cc[0] = &PTR_LAB_001c8078_1_002391e8;
      local_2fc = 0;
      local_300 = &DAT_00239bf4;
      local_2f8 = &DAT_00239bcc;
      FUN_001c989c(local_2cc);
      local_3c0 = &DAT_00239c84;
      local_3b4 = &PTR_FUN_000d3774_1_00239ac8;
      local_38c[0] = (undefined **)&DAT_00239cac;
      local_3b8 = &DAT_00239c98;
      if ((undefined4 *)(local_390 + -0xc) != &DAT_002429f0) {
        piVar12 = (int *)(local_390 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar3 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(local_390 + -0xc);
        }
      }
      local_3b4 = &PTR_LAB_001c9004_1_00239250;
      FUN_001da854(auStack_398);
      local_38c[0] = &PTR_LAB_001c8078_1_002391e8;
      local_3bc = 0;
      local_3c0 = &DAT_00239bf4;
      local_3b8 = &DAT_00239bcc;
      FUN_001c989c(local_38c);
      FUN_001eb408(local_464 + -0xc,&local_478);
      FUN_001eb408(local_474 + -0xc,&local_478);
      FUN_001eb408(local_498 + -0xc,&local_478);
      if (local_414 != (void *)0x0) {
        operator_delete(local_414);
      }
      FUN_001eb408(local_42c + -0xc,&local_478);
      FUN_001eb408(local_430 + -0xc,&local_478);
      FUN_001eb408(local_434 + -0xc,&local_478);
    }
LAB_001516e6:
    local_408[0] = &PTR__TiXmlDocument_1_002351a0;
    if ((local_3d4 != TiXmlString::nullrep_) && (local_3d4 != (undefined1 *)0x0)) {
      operator_delete__(local_3d4);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_408);
  }
  sys::File::~File(aFStack_460);
  FUN_001eb408(local_49c + -0xc,(string *)&local_300);
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
LAB_00150f78:
  local_518 = local_518 + 1;
  FUN_001eb408(local_488 + -0xc,&local_478);
  local_300 = &DAT_00239c84;
  local_2cc[0] = (undefined **)&DAT_00239cac;
  local_2f8 = &DAT_00239c98;
  local_2f4 = &PTR_FUN_000d3774_1_00239ac8;
  if ((undefined4 *)(local_2d0 + -0xc) != &DAT_002429f0) {
    piVar12 = (int *)(local_2d0 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_2d0 + -0xc);
    }
  }
  local_2f4 = &PTR_LAB_001c9004_1_00239250;
  FUN_001da854(auStack_2d8);
  local_2cc[0] = &PTR_LAB_001c8078_1_002391e8;
  local_2fc = 0;
  local_300 = &DAT_00239bf4;
  local_2f8 = &DAT_00239bcc;
  FUN_001c989c(local_2cc);
  local_3c0 = &DAT_00239c84;
  local_3b4 = &PTR_FUN_000d3774_1_00239ac8;
  local_38c[0] = (undefined **)&DAT_00239cac;
  local_3b8 = &DAT_00239c98;
  if ((undefined4 *)(local_390 + -0xc) != &DAT_002429f0) {
    piVar12 = (int *)(local_390 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_390 + -0xc);
    }
  }
  local_3b4 = &PTR_LAB_001c9004_1_00239250;
  FUN_001da854(auStack_398);
  local_38c[0] = &PTR_LAB_001c8078_1_002391e8;
  local_3bc = 0;
  local_3c0 = &DAT_00239bf4;
  local_3b8 = &DAT_00239bcc;
  FUN_001c989c(local_38c);
  FUN_001eb408(local_464 + -0xc,&local_478);
  FUN_001eb408(local_474 + -0xc,&local_478);
  FUN_001eb408(local_498 + -0xc,&local_478);
  if (local_414 != (void *)0x0) {
    operator_delete(local_414);
  }
  FUN_001eb408(local_42c + -0xc,&local_478);
  FUN_001eb408(local_430 + -0xc,&local_478);
  FUN_001eb408(local_434 + -0xc,&local_478);
  local_528 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)local_528,"Level");
  local_4f0 = local_4f0 + 0x2c;
  if (local_528 == (TiXmlElement *)0x0) goto LAB_001516e6;
  goto LAB_001510f2;
}



/* 0x00141a10 FirebugStartup::gotMsgUpdate */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* FirebugStartup::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall FirebugStartup::gotMsgUpdate(FirebugStartup *this,MsgUpdate *param_1)

{
  Game GVar1;
  Game *pGVar2;
  int iVar3;
  LevelContext *this_00;
  MenuContext *this_01;
  MenuTextElement *this_02;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  PersistentData *pPVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  EntityMenu *pEVar16;
  wstring *pwVar17;
  int *piVar18;
  bool bVar19;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar21;
  float unaff_s16;
  uint local_994;
  uint local_990;
  int *local_98c;
  uint local_988;
  int local_95c;
  int local_93c;
  int local_938;
  int local_934;
  int local_930;
  char *local_92c;
  char *local_928;
  int local_924;
  int *local_920;
  undefined **local_91c [7];
  undefined1 auStack_900 [8];
  int local_8f8;
  undefined *local_8f4 [34];
  char *local_86c;
  undefined4 local_868;
  int *local_864;
  undefined **local_860 [7];
  undefined1 auStack_844 [8];
  int local_83c;
  undefined *local_838 [34];
  char *local_7b0;
  int *local_7ac;
  int *local_7a8;
  undefined **local_7a4 [7];
  undefined1 auStack_788 [8];
  int local_780;
  undefined *local_77c [34];
  char *local_6f4;
  int *local_6f0;
  int *local_6ec;
  undefined **local_6e8 [7];
  undefined1 auStack_6cc [8];
  int local_6c4;
  undefined **local_6c0 [35];
  char acStack_634 [512];
  UrlConnection aUStack_434 [516];
  int local_230;
  int local_34;
  
  local_34 = __stack_chk_guard;
  if (((this[0x14] != (FirebugStartup)0x0) &&
      (iVar3 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x4c)
               )(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4), iVar3 != 0)) &&
     (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1)) {
    pEVar16 = *(EntityMenu **)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
    FUN_001ec568((string *)&local_6f4,"unlockads",&local_86c);
    piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,&local_7b0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0xc))(piVar18,0);
      (**(code **)(*piVar18 + 8))(piVar18,0);
      iVar3 = 0;
      this[0x14] = (FirebugStartup)0x0;
      for (uVar15 = 0; iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr(),
          uVar15 < (uint)((*(int *)(iVar14 + 0x9c) - *(int *)(iVar14 + 0x98) >> 2) * -0x45d1745d);
          uVar15 = uVar15 + 1) {
        iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        iVar14 = *(int *)(iVar14 + 0x98) + iVar3;
        iVar3 = iVar3 + 0x2c;
        FUN_001eb864(iVar14 + 4,"gfx/bg_firepit01",0x10);
      }
    }
  }
  if (((this[0x15] != (FirebugStartup)0x0) &&
      (iVar3 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x44)
               )(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4), iVar3 != 0)) &&
     ((*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 1 &&
      (*(int *)(this + 0x60) == 0xd)))) {
    pEVar16 = *(EntityMenu **)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
    FUN_001ec568((string *)&local_6f4,"level1",&local_86c);
    piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,&local_7b0);
    pEVar16 = *(EntityMenu **)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
    FUN_001ec568((string *)&local_6f4,"name1",&local_86c);
    this_02 = (MenuTextElement *)
              sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,&local_7b0);
    if (this_02 != (MenuTextElement *)0x0 && piVar18 != (int *)0x0) {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if ((uint)(*(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40)) >> 4 == 0) {
        fVar20 = 0.0;
      }
      else {
        fVar20 = *(float *)(*(int *)(iVar3 + 0x40) + 0xc);
      }
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(float *)(*(int *)(iVar3 + 0x98) + 0xc) <= fVar20) {
        unaff_s16 = (float)(int)fVar20;
      }
      else {
        unaff_s16 = 0.0;
      }
      FUN_001d718c((string *)&local_6f4,0x18);
      uVar9 = thunk_FUN_001e7c34(&local_6ec,unaff_s16);
      sVar4 = wcslen(L"%");
      FUN_001e7850(uVar9,&DAT_0021ef94,sVar4);
      (**(code **)(*piVar18 + 8))(piVar18,1);
      (**(code **)(*piVar18 + 0xc))(piVar18,1);
      pwVar17 = (wstring *)piVar18[0x2c];
      FUN_001d601c(&local_7b0,local_6e8);
      sys::menu::MenuTextElement::writeText(pwVar17);
      fVar20 = (float)FUN_001e9014(local_7b0 + -0xc,&local_86c);
      sys::menu::MenuTextElement::setRasterScale(this_02,fVar20);
      SingletonStatic<PersistentData>::_GetHiddenPtr();
      sys::menu::MenuTextElement::writeText((wstring *)this_02);
      this[0x15] = (FirebugStartup)0x1;
      FUN_001d4688((string *)&local_6f4);
    }
  }
  if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) == 1) {
    UrlConnection::UrlConnection(aUStack_434);
    iVar3 = UrlConnection::run(aUStack_434,
                               *(char **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x48));
    pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    if (iVar3 == 0) {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 3;
    }
    else {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 2;
      uVar9 = UrlConnection::data(aUStack_434);
      FUN_001ec044(pGVar2 + 0x4c,uVar9);
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 4;
    }
    FUN_001eb408(local_230 + -0xc,&local_6f4);
  }
  if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2c] != (Game)0x0) {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (((*(char *)(iVar3 + 200) == '\0') &&
        (iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr(), *(char *)(iVar3 + 0x29) == '\0'))
       && (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0)) {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(undefined1 *)(iVar3 + 200) = 1;
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(undefined1 *)(iVar3 + 0x29) = 1;
      submitAchievements();
    }
    else if ((Singleton<Game>::_GetHiddenPtr()::_instance[0x2c] != (Game)0x0) &&
            (iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr(),
            *(char *)(iVar3 + 200) == '\0')) {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      *(undefined1 *)(iVar3 + 200) = 1;
    }
  }
  (**(code **)(**(int **)(this + 0x24) + 8))(*(int **)(this + 0x24),*(undefined4 *)(param_1 + 8));
  if (this[0x3c] == (FirebugStartup)0x0) {
    if (this[0x3d] != (FirebugStartup)0x0) {
      this[0x3d] = (FirebugStartup)0x0;
      if (*(int **)(this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x24) + 4))();
      }
      pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
      Singleton<Game>::_GetHiddenPtr()::_instance[0x31] = (Game)0x1;
      pGVar2[0x2f] = (Game)0x0;
      pGVar2[0x32] = (Game)0x0;
      this_01 = operator_new(0xb4);
      sys::menu::MenuContext::MenuContext(this_01,(string *)(this + 0x50));
      pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
      *(MenuContext **)(this + 0x24) = this_01;
      *(MenuContext **)(pGVar2 + 4) = this_01;
    }
  }
  else {
    this[0x3c] = (FirebugStartup)0x0;
    if (*(int **)(this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x24) + 4))();
    }
    pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    GVar1 = *(Game *)(this + 0x40);
    Singleton<Game>::_GetHiddenPtr()::_instance[0x31] = (Game)0x1;
    pGVar2[0x2f] = GVar1;
    pGVar2[0x32] = *(Game *)(this + 0x41);
    if (this[0x41] == (FirebugStartup)0x0) {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (Singleton<Game>::_GetHiddenPtr()::_instance[0x2f] == (Game)0x0) {
        piVar18 = (int *)(iVar3 + 0x8c);
      }
      else {
        piVar18 = (int *)(iVar3 + 0x98);
      }
      iVar14 = *piVar18;
      iVar3 = *(int *)(this + 0x28);
      this_00 = operator_new(0x1f0);
      game::LevelContext::LevelContext
                (this_00,(FirebugLevel *)(iVar3 * 0x2c + iVar14),*(uint *)(this + 0x28),false,
                 (bool)this[0x3f],extraout_s0_00);
      *(LevelContext **)(this + 0x24) = this_00;
    }
    else {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar14 = *(int *)(this + 0x28);
      iVar3 = *(int *)(iVar3 + 0xa4);
      this_00 = operator_new(0x1f0);
      game::LevelContext::LevelContext
                (this_00,(FirebugLevel *)(iVar14 * 0x2c + iVar3),*(uint *)(this + 0x28),false,
                 (bool)this[0x3f],extraout_s0);
      *(LevelContext **)(this + 0x24) = this_00;
    }
    pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    this[0x3f] = (FirebugStartup)0x0;
    this[0x40] = (FirebugStartup)0x0;
    *(undefined4 *)(this + 0x4c) = 0;
    this[0x41] = (FirebugStartup)0x0;
    *(LevelContext **)(pGVar2 + 4) = this_00;
  }
  fVar21 = *(float *)(param_1 + 8);
  fVar20 = *(float *)(this + 0x44);
  *(float *)(this + 0x44) = fVar21 + fVar20;
  if (fVar21 + fVar20 <= 1.0) {
    *(float *)(this + 0x48) = *(float *)(this + 0x48) + 1.0;
  }
  else {
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x44) = 0;
  }
  switch(*(undefined4 *)(this + 0x60)) {
  case 1:
    local_6f4 = (char *)0x0;
    local_6f0 = (int *)0x0;
    local_6ec = (int *)0x0;
    iVar3 = ParsePOTDFile(this,(vector *)&local_6f4,(vector *)(this + 0x78));
    if (iVar3 == 0) {
      uVar9 = 2;
    }
    else {
      uVar9 = 3;
    }
    *(undefined4 *)(this + 0x60) = uVar9;
    if (local_6f4 != (char *)0x0) {
      operator_delete(local_6f4);
    }
    break;
  case 2:
    *(undefined4 *)(this + 0x60) = 3;
    break;
  case 3:
    iVar3 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
    if (iVar3 == 0) {
      POTD_PlatformNameString();
      sprintf((char *)aUStack_434,"%sgetlatestlevels.php?platform=%s",
              "http://www.bbbarcade.com/burntherope/potd/",local_6f4);
      FUN_001eb408(local_6f4 + -0xc,&local_7b0);
      pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
      FUN_001ec568((string *)&local_6f4,aUStack_434,&local_86c);
      FUN_001eb440(pGVar2 + 0x4c,0,*(undefined4 *)(*(int *)(pGVar2 + 0x4c) + -0xc),0);
      *(undefined4 *)(pGVar2 + 0x44) = 1;
      FUN_001ec044(pGVar2 + 0x48,(string *)&local_6f4);
      FUN_001eb408(local_6f4 + -0xc,&local_7b0);
      pEVar16 = *(EntityMenu **)(this + 0x84);
      FUN_001ec568((string *)&local_6f4,"statusText",&local_86c);
      pwVar17 = (wstring *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
      FUN_001eb408(local_6f4 + -0xc,&local_7b0);
      local_6f4 = &DAT_002429fc;
      pcVar5 = (char *)sys::localization::LocalizationManager::getText
                                 (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()
                                  ::_instance,"DOWNLOADING_PUZZLES");
      GameUtils::utf8TOwstring(pcVar5,(wstring *)&local_6f4);
      if (pwVar17 != (wstring *)0x0) {
        sys::menu::MenuTextElement::writeText(pwVar17);
      }
      FUN_001e9014(local_6f4 + -0xc,&local_7b0);
    }
    else if (iVar3 == 3) {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      *(undefined4 *)(this + 0x60) = 4;
    }
    else if (iVar3 == 4) {
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      *(undefined4 *)(this + 0x60) = 5;
    }
    break;
  case 4:
    if ((*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 2) * -0x33333333 == 7) goto LAB_00152abe;
    pEVar16 = *(EntityMenu **)(this + 0x84);
    FUN_001ec568((string *)&local_6f4,"statusText",&local_86c);
    pwVar17 = (wstring *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,(wstring *)&local_7b0);
    local_7b0 = &DAT_002429fc;
    pcVar5 = (char *)sys::localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"NO_INTERNET");
    GameUtils::utf8TOwstring(pcVar5,(wstring *)&local_7b0);
    if (pwVar17 != (wstring *)0x0) {
      sys::menu::MenuTextElement::writeText(pwVar17);
    }
    pEVar16 = *(EntityMenu **)(this + 0x84);
    FUN_001ec568((string *)&local_6f4,&DAT_0021562c,&local_928);
    piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,&local_86c);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 8))(piVar18,1);
      (**(code **)(*piVar18 + 0xc))(piVar18,1);
    }
    goto LAB_001521e6;
  case 5:
    FUN_001ec568((string *)&local_6f4,"potd.xml",&local_928);
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    sys::File::CreatePathFromFilename
              ((File *)&local_86c,(string *)&local_6f4,(string *)(iVar3 + 4),(string *)(iVar14 + 8),
               (string *)(iVar6 + 0xc));
    FUN_001eb408(local_6f4 + -0xc,&local_7b0);
    sys::File::File((File *)&local_6f4,local_86c,true);
    sys::File::Write((File *)&local_6f4,
                     *(uchar **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c),
                     *(uint *)(*(uchar **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c) +
                              -0xc));
    pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    FUN_001ec568(&local_7b0,&DAT_002141ec,&local_92c);
    FUN_001ec044(pGVar2 + 0x4c,&local_7b0);
    FUN_001eb408(local_7b0 + -0xc,&local_928);
    *(undefined4 *)(this + 0x60) = 6;
    sys::File::~File((File *)&local_6f4);
    goto LAB_00152920;
  case 6:
    local_86c = (char *)0x0;
    local_868 = 0;
    local_864 = (int *)0x0;
    iVar3 = ParsePOTDFile(this,(vector *)&local_86c,(vector *)(this + 0x6c));
    if (iVar3 == 0) {
      *(undefined4 *)(this + 0x60) = 7;
    }
    else {
      local_990 = 0;
      local_7b0 = (char *)0x0;
      local_7ac = (int *)0x0;
      local_7a8 = (int *)0x0;
      local_6f4 = (char *)0x0;
      local_6f0 = (int *)0x0;
      local_6ec = (int *)0x0;
      for (local_98c = (int *)0x0; iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr(),
          local_98c < (uint)(*(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40) >> 4);
          local_98c = (int *)((int)local_98c + 1)) {
        iVar3 = *(int *)(this + 0x6c);
        if ((*(int *)(this + 0x70) - iVar3 >> 2) * -0x33333333 != 0) {
          iVar14 = 0;
          uVar15 = 0;
          do {
            iVar3 = *(int *)(iVar3 + iVar14 + 4);
            if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
               (iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                             _instance), iVar6 == 0)) {
              iVar6 = *(int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ +
                              local_990);
            }
            else {
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           PersistentData::~PersistentData + 1,&DAT_0023c000);
              iVar6 = *(int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ +
                              local_990);
            }
            if (iVar3 == iVar6) {
              iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
              local_924 = *(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40);
              bVar19 = local_98c < (uint)(local_924 >> 4);
              if (bVar19) {
                piVar18 = (int *)local_990;
              }
              else {
                local_924 = 0;
                piVar18 = local_98c;
              }
              local_928 = *(char **)(iVar14 + *(int *)(this + 0x6c) + 4);
              if (bVar19) {
                local_924 = *(int *)(*(int *)(iVar3 + 0x40) + (int)piVar18 + 0xc);
              }
              if (local_6f0 == local_6ec) {
                std::vector<std::pair<int,float>,std::allocator<std::pair<int,float>>>::
                _M_insert_aux((vector<std::pair<int,float>,std::allocator<std::pair<int,float>>> *)
                              &local_6f4,local_6f0,&local_928);
              }
              else {
                if (local_6f0 != (int *)0x0) {
                  *local_6f0 = (int)local_928;
                  local_6f0[1] = local_924;
                }
                local_6f0 = local_6f0 + 2;
              }
              goto LAB_00152baa;
            }
            iVar3 = *(int *)(this + 0x6c);
            uVar15 = uVar15 + 1;
            iVar14 = iVar14 + 0x14;
          } while (uVar15 < (uint)((*(int *)(this + 0x70) - iVar3 >> 2) * -0x33333333));
        }
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        local_928 = *(char **)(*(int *)(iVar3 + 0x40) + local_990);
        if (local_7ac == local_7a8) {
          std::vector<int,std::allocator<int>>::_M_insert_aux
                    ((vector<int,std::allocator<int>> *)&local_7b0,local_7ac,&local_928);
        }
        else {
          if (local_7ac == (int *)0x0) {
            local_7ac = (int *)0x0;
          }
          else {
            *local_7ac = (int)local_928;
          }
          local_7ac = local_7ac + 1;
        }
LAB_00152baa:
        local_990 = local_990 + 0x10;
      }
      for (uVar15 = 0; iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr(),
          uVar15 < (uint)(*(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40) >> 4); uVar15 = uVar15 + 1
          ) {
        pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
        PersistentData::setPOTDPercentage(pPVar8,uVar15,extraout_s0_01);
      }
      pcVar5 = local_6f4;
      if ((int)local_6f0 - (int)local_6f4 >> 3 == 0) {
        local_994 = *(uint *)(this + 0x70);
        iVar3 = *(int *)(this + 0x6c);
        local_98c = local_6f0;
        iVar14 = ((int)(local_994 - iVar3) >> 2) * -0x33333333;
        uVar15 = 0;
      }
      else {
        local_994 = *(uint *)(this + 0x70);
        iVar3 = *(int *)(this + 0x6c);
        local_98c = local_6f0;
        uVar13 = 0;
        local_990 = local_994 - iVar3;
        do {
          iVar14 = ((int)local_990 >> 2) * -0x33333333;
          if (iVar14 != 0) {
            iVar6 = *(int *)(pcVar5 + uVar13 * 8);
            if (*(int *)(iVar3 + 4) == iVar6) {
              iVar12 = 0;
            }
            else {
              iVar11 = 0x14;
              uVar15 = iVar14 - 1U & 7;
              iVar7 = 0;
              if (uVar15 != 0) {
                iVar7 = 1;
                iVar12 = iVar11;
                if (*(int *)(iVar3 + 0x18) == iVar6) goto LAB_00152d9a;
                iVar11 = 0x28;
                if (uVar15 != 1) {
                  iVar10 = iVar11;
                  if (uVar15 != 2) {
                    if (uVar15 != 3) {
                      if (uVar15 != 4) {
                        if (uVar15 != 5) {
                          iVar12 = iVar11;
                          if (uVar15 != 6) {
                            iVar7 = 2;
                            if (*(int *)(iVar3 + 0x2c) == iVar6) goto LAB_00152d9a;
                            iVar12 = 0x3c;
                          }
                          iVar11 = iVar12 + 0x14;
                          iVar7 = iVar7 + 1;
                          if (*(int *)(iVar3 + iVar11 + -0x10) == iVar6) goto LAB_00152d9a;
                        }
                        iVar10 = iVar11 + 0x14;
                        iVar7 = iVar7 + 1;
                        iVar12 = iVar11;
                        if (*(int *)(iVar3 + iVar10 + -0x10) == iVar6) goto LAB_00152d9a;
                      }
                      iVar11 = iVar10 + 0x14;
                      iVar7 = iVar7 + 1;
                      iVar12 = iVar10;
                      if (*(int *)(iVar3 + iVar11 + -0x10) == iVar6) goto LAB_00152d9a;
                    }
                    iVar10 = iVar11 + 0x14;
                    iVar7 = iVar7 + 1;
                    iVar12 = iVar11;
                    if (*(int *)(iVar3 + iVar10 + -0x10) == iVar6) goto LAB_00152d9a;
                  }
                  iVar11 = iVar10 + 0x14;
                  iVar7 = iVar7 + 1;
                  iVar12 = iVar10;
                  if (*(int *)(iVar3 + iVar11 + -0x10) == iVar6) goto LAB_00152d9a;
                }
              }
              while( true ) {
                if (iVar7 + 1 == iVar14) goto LAB_00152dd2;
                iVar12 = iVar11;
                if (*(int *)(iVar3 + iVar11 + 0x14 + -0x10) == iVar6) break;
                iVar10 = iVar11 + 0x28;
                iVar12 = iVar11 + 0x14;
                if ((*(int *)(iVar3 + iVar10 + -0x10) == iVar6) ||
                   (iVar12 = iVar10, *(int *)(iVar3 + iVar10 + 4) == iVar6)) break;
                iVar12 = iVar11 + 0x3c;
                if (*(int *)(iVar3 + iVar11 + 0x50 + -0x10) == iVar6) break;
                iVar12 = iVar11 + 0x50;
                if (*(int *)(iVar3 + iVar11 + 100 + -0x10) == iVar6) break;
                iVar12 = iVar11 + 100;
                if (*(int *)(iVar3 + iVar11 + 0x78 + -0x10) == iVar6) break;
                iVar10 = iVar11 + 0x8c;
                iVar12 = iVar11 + 0x78;
                if (*(int *)(iVar3 + iVar10 + -0x10) == iVar6) break;
                iVar11 = iVar11 + 0xa0;
                iVar7 = iVar7 + 8;
                iVar12 = iVar10;
                if (*(int *)(iVar3 + iVar11 + -0x10) == iVar6) break;
              }
            }
LAB_00152d9a:
            pPVar8 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
            PersistentData::setPOTDPercentage
                      (pPVar8,*(uint *)(*(int *)(this + 0x6c) + iVar12 + 8),extraout_s0_02);
            local_994 = *(uint *)(this + 0x70);
            iVar3 = *(int *)(this + 0x6c);
            local_990 = local_994 - iVar3;
            local_98c = local_6f0;
            iVar14 = ((int)local_990 >> 2) * -0x33333333;
            pcVar5 = local_6f4;
          }
LAB_00152dd2:
          uVar13 = uVar13 + 1;
          uVar15 = (int)local_98c - (int)pcVar5 >> 3;
        } while (uVar13 < uVar15);
      }
      if (iVar14 != 0) {
        iVar14 = 0;
        uVar15 = 0;
        do {
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)
           (*(int *)(iVar3 + 0x40) + *(int *)(*(int *)(this + 0x6c) + iVar14 + 8) * 0x10) =
               *(undefined4 *)(*(int *)(this + 0x6c) + iVar14 + 4);
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)
           (*(int *)(iVar3 + 0x40) + *(int *)(*(int *)(this + 0x6c) + iVar14 + 8) * 0x10 + 4) =
               *(undefined4 *)(*(int *)(this + 0x6c) + iVar14 + 0xc);
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          FUN_001ec044(*(int *)(iVar3 + 0x40) + *(int *)(*(int *)(this + 0x6c) + iVar14 + 8) * 0x10
                       + 8,*(int *)(this + 0x6c) + iVar14 + 0x10);
          iVar3 = *(int *)(this + 0x6c);
          uVar15 = uVar15 + 1;
          local_994 = *(uint *)(this + 0x70);
          iVar14 = iVar14 + 0x14;
        } while (uVar15 < (uint)(((int)(local_994 - iVar3) >> 2) * -0x33333333));
        local_98c = local_6f0;
        uVar15 = (int)local_6f0 - (int)local_6f4 >> 3;
        pcVar5 = local_6f4;
      }
      if (uVar15 != 0) {
        local_990 = 0;
        do {
          iVar14 = ((int)(local_994 - iVar3) >> 2) * -0x33333333;
          if (iVar14 != 0) {
            iVar12 = *(int *)(pcVar5 + local_990 * 8);
            iVar6 = iVar3;
            if (*(int *)(iVar3 + 4) != iVar12) {
              uVar15 = iVar14 - 1U & 7;
              iVar11 = 0;
              iVar7 = iVar3 + 0x14;
              if (uVar15 != 0) {
                iVar7 = iVar3 + 0x28;
                iVar11 = 1;
                iVar6 = iVar3 + 0x14;
                if (*(int *)(iVar3 + 0x18) == iVar12) goto LAB_00152f88;
                if (uVar15 != 1) {
                  iVar10 = iVar7;
                  if (uVar15 != 2) {
                    if (uVar15 != 3) {
                      if (uVar15 != 4) {
                        if (uVar15 != 5) {
                          if (uVar15 != 6) {
                            iVar11 = 2;
                            iVar10 = iVar3 + 0x3c;
                            iVar6 = iVar7;
                            if (*(int *)(iVar3 + 0x2c) == iVar12) goto LAB_00152f88;
                          }
                          iVar11 = iVar11 + 1;
                          iVar7 = iVar10 + 0x14;
                          iVar6 = iVar10;
                          if (*(int *)(iVar10 + 4) == iVar12) goto LAB_00152f88;
                        }
                        iVar11 = iVar11 + 1;
                        iVar10 = iVar7 + 0x14;
                        iVar6 = iVar7;
                        if (*(int *)(iVar7 + 4) == iVar12) goto LAB_00152f88;
                      }
                      iVar11 = iVar11 + 1;
                      iVar7 = iVar10 + 0x14;
                      iVar6 = iVar10;
                      if (*(int *)(iVar10 + 4) == iVar12) goto LAB_00152f88;
                    }
                    iVar11 = iVar11 + 1;
                    iVar10 = iVar7 + 0x14;
                    iVar6 = iVar7;
                    if (*(int *)(iVar7 + 4) == iVar12) goto LAB_00152f88;
                  }
                  iVar11 = iVar11 + 1;
                  iVar7 = iVar10 + 0x14;
                  iVar6 = iVar10;
                  if (*(int *)(iVar10 + 4) == iVar12) goto LAB_00152f88;
                }
              }
              do {
                if (iVar11 + 1 == iVar14) goto LAB_0015313c;
                iVar6 = iVar7;
                if (*(int *)(iVar7 + 4) == iVar12) break;
                iVar6 = iVar7 + 0x14;
                if (*(int *)(iVar7 + 0x18) == iVar12) break;
                iVar6 = iVar7 + 0x28;
                if (*(int *)(iVar7 + 0x2c) == iVar12) break;
                iVar6 = iVar7 + 0x3c;
                if (*(int *)(iVar7 + 0x40) == iVar12) break;
                iVar6 = iVar7 + 0x50;
                if (*(int *)(iVar7 + 0x54) == iVar12) break;
                iVar6 = iVar7 + 100;
                if (*(int *)(iVar7 + 0x68) == iVar12) break;
                iVar3 = iVar7 + 0x8c;
                iVar6 = iVar7 + 0x78;
                if (*(int *)(iVar7 + 0x7c) == iVar12) break;
                piVar18 = (int *)(iVar7 + 0x90);
                iVar11 = iVar11 + 8;
                iVar7 = iVar7 + 0xa0;
                iVar6 = iVar3;
              } while (*piVar18 != iVar12);
            }
LAB_00152f88:
            iVar3 = iVar6 + 0x14;
            if ((iVar3 != local_994) &&
               (iVar14 = ((int)(local_994 - iVar3) >> 2) * -0x33333333, 0 < iVar14)) {
              uVar15 = iVar14 - 1U & 3;
              FUN_001ec044(iVar6,iVar3);
              *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + 0x18);
              *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x1c);
              *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar6 + 0x20);
              FUN_001ec044(iVar6 + 0x10,iVar6 + 0x24);
              iVar7 = iVar14 + -1;
              iVar12 = iVar6 + 0x28;
              iVar3 = iVar6 + 0x14;
              if (iVar7 != 0) {
                if (uVar15 != 0) {
                  if (uVar15 != 1) {
                    if (uVar15 != 2) {
                      FUN_001ec044(iVar3,iVar12);
                      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 0x2c);
                      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0x30);
                      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar6 + 0x34);
                      FUN_001ec044(iVar6 + 0x24,iVar6 + 0x38);
                      iVar12 = iVar6 + 0x3c;
                      iVar3 = iVar6 + 0x28;
                      iVar7 = iVar14 + -2;
                    }
                    FUN_001ec044(iVar3,iVar12);
                    *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)(iVar3 + 0x18);
                    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x1c);
                    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x20);
                    FUN_001ec044(iVar3 + 0x10,iVar3 + 0x24);
                    iVar12 = iVar12 + 0x14;
                    iVar3 = iVar3 + 0x14;
                    iVar7 = iVar7 + -1;
                  }
                  FUN_001ec044(iVar3,iVar12);
                  *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)(iVar3 + 0x18);
                  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x1c);
                  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x20);
                  FUN_001ec044(iVar3 + 0x10,iVar3 + 0x24);
                  iVar7 = iVar7 + -1;
                  iVar12 = iVar12 + 0x14;
                  iVar3 = iVar3 + 0x14;
                  if (iVar7 == 0) goto LAB_0015310e;
                }
                do {
                  FUN_001ec044(iVar3,iVar12);
                  *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)(iVar3 + 0x18);
                  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x1c);
                  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x20);
                  FUN_001ec044(iVar3 + 0x10,iVar3 + 0x24);
                  FUN_001ec044(iVar3 + 0x14,iVar12 + 0x14);
                  *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar3 + 0x2c);
                  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x30);
                  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x34);
                  FUN_001ec044(iVar3 + 0x24,iVar3 + 0x38);
                  FUN_001ec044(iVar3 + 0x28,iVar12 + 0x28);
                  *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)(iVar3 + 0x40);
                  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar3 + 0x44);
                  *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar3 + 0x48);
                  FUN_001ec044(iVar3 + 0x38,iVar3 + 0x4c);
                  FUN_001ec044(iVar3 + 0x3c,iVar12 + 0x3c);
                  *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)(iVar3 + 0x54);
                  *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar3 + 0x58);
                  *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x5c);
                  FUN_001ec044(iVar3 + 0x4c,iVar3 + 0x60);
                  iVar7 = iVar7 + -4;
                  iVar12 = iVar12 + 0x50;
                  iVar3 = iVar3 + 0x50;
                } while (iVar7 != 0);
              }
LAB_0015310e:
              local_994 = *(uint *)(this + 0x70);
            }
            *(uint *)(this + 0x70) = local_994 + -0x14;
            FUN_001eb408(*(int *)(local_994 + -4) + -0xc,&local_928);
            FUN_001eb408(*(int *)(local_994 + -0x14) + -0xc,&local_928);
            local_98c = local_6f0;
            pcVar5 = local_6f4;
          }
LAB_0015313c:
          local_990 = local_990 + 1;
          if ((uint)((int)local_98c - (int)pcVar5 >> 3) <= local_990) break;
          local_994 = *(uint *)(this + 0x70);
          iVar3 = *(int *)(this + 0x6c);
        } while( true );
      }
      if ((uint)((int)local_7ac - (int)local_7b0) >> 2 != 0) {
        local_994 = 0;
        do {
          sprintf((char *)aUStack_434,"potd_%i.svg",*(int *)(local_7b0 + local_994 * 4));
          FUN_001ec568(&local_930,aUStack_434,&local_92c);
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          sys::File::DeleteFileAtPath
                    ((string *)&local_930,(string *)(iVar3 + 4),(string *)(iVar14 + 8),
                     (string *)(iVar6 + 0xc));
          uVar15 = 0;
          FUN_001eb408(local_930 + -0xc,&local_928);
          while( true ) {
            if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
               (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                             _instance), iVar3 != 0)) {
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           PersistentData::~PersistentData + 1,&DAT_0023c000);
            }
            if ((uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._68_4_ -
                            SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_) >> 4
                      ) <= uVar15) goto LAB_0015333a;
            if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
               (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::
                                             _instance), iVar3 != 0)) {
              PersistentData::PersistentData
                        ((PersistentData *)
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
              FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                           PersistentData::~PersistentData + 1,&DAT_0023c000);
            }
            iVar3 = uVar15 * 0x10;
            if (*(int *)(local_7b0 + local_994 * 4) ==
                *(int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ + iVar3)
               ) break;
            uVar15 = uVar15 + 1;
          }
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          if (*(int *)(*(int *)(iVar14 + 0x40) + iVar3 + 4) != 0) {
            iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            sprintf((char *)aUStack_434,"advert_img_%i.png",
                    *(int *)(*(int *)(iVar14 + 0x40) + iVar3 + 4));
            FUN_001ec568(&local_92c,aUStack_434,&local_930);
            iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
            sys::File::DeleteFileAtPath
                      ((string *)&local_92c,(string *)(iVar14 + 4),(string *)(iVar6 + 8),
                       (string *)(iVar12 + 0xc));
            FUN_001eb408(local_92c + -0xc,&local_928);
          }
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)(*(int *)(iVar14 + 0x40) + iVar3) = 0;
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          *(undefined4 *)(*(int *)(iVar14 + 0x40) + iVar3 + 4) = 0;
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          FUN_001ec568(&local_928,&DAT_002141ec,&local_930);
          FUN_001ec044(*(int *)(iVar14 + 0x40) + iVar3 + 8,&local_928);
          FUN_001eb408(local_928 + -0xc,&local_92c);
LAB_0015333a:
          local_994 = local_994 + 1;
        } while (local_994 < (uint)((int)local_7ac - (int)local_7b0 >> 2));
        pcVar5 = local_6f4;
      }
      *(undefined4 *)(this + 0x60) = 8;
      if (pcVar5 != (char *)0x0) {
        operator_delete(pcVar5);
      }
      if (local_7b0 != (char *)0x0) {
        operator_delete(local_7b0);
      }
    }
    if (local_86c != (char *)0x0) {
      operator_delete(local_86c);
    }
    break;
  case 7:
  case 9:
    pEVar16 = *(EntityMenu **)(this + 0x84);
    FUN_001ec568((string *)&local_6f4,"statusText",&local_86c);
    pwVar17 = (wstring *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,(wstring *)&local_7b0);
    local_7b0 = &DAT_002429fc;
    pcVar5 = (char *)sys::localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"NO_INTERNET");
    GameUtils::utf8TOwstring(pcVar5,(wstring *)&local_7b0);
    if (pwVar17 != (wstring *)0x0) {
      sys::menu::MenuTextElement::writeText(pwVar17);
    }
    pEVar16 = *(EntityMenu **)(this + 0x84);
    FUN_001ec568((string *)&local_6f4,&DAT_0021562c,&local_928);
    piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,&local_86c);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 8))(piVar18,1);
      (**(code **)(*piVar18 + 0xc))(piVar18,1);
    }
LAB_001521e6:
    *(undefined4 *)(this + 0x60) = 0;
    FUN_001e9014(local_7b0 + -0xc,&local_6f4);
    break;
  case 8:
    if ((*(int *)(this + 0x70) - *(int *)(this + 0x6c) >> 2) * -0x33333333 != 0) {
      iVar3 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44);
      if (iVar3 == 0) {
        FUN_001ec568(&local_86c,"http://www.bbbarcade.com/burntherope/potd/",&local_930);
        FUN_001ebff0(&local_7b0,&local_86c);
        FUN_001ebd3c(&local_7b0,"getlvl.php?id=",0xe);
        pcVar5 = local_7b0;
        iVar3 = *(int *)(*(int *)(this + 0x70) + -0x10);
        POTD_PlatformNameString();
        sprintf((char *)aUStack_434,"%s%i&platform=%s",pcVar5,iVar3,local_6f4);
        FUN_001eb408(local_6f4 + -0xc,&local_928);
        FUN_001eb408(local_7b0 + -0xc,(string *)&local_6f4);
        FUN_001eb408(local_86c + -0xc,(string *)&local_6f4);
        pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
        FUN_001ec568((string *)&local_6f4,aUStack_434,&local_86c);
        Game::downloadFile(pGVar2,(string *)&local_6f4);
        FUN_001eb408(local_6f4 + -0xc,&local_7b0);
        break;
      }
      if (iVar3 != 3) {
        if (iVar3 == 4) {
          *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
          sprintf(acStack_634,"potd_%i.svg",*(int *)(*(int *)(this + 0x70) + -0x10));
          FUN_001ec568((string *)&local_6f4,acStack_634,&local_86c);
          iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
          sys::File::CreatePathFromFilename
                    ((File *)&local_92c,(string *)&local_6f4,(string *)(iVar3 + 4),
                     (string *)(iVar14 + 8),(string *)(iVar6 + 0xc));
          FUN_001eb408(local_6f4 + -0xc,(string *)&local_7b0);
          sys::File::File((File *)&local_6f4,local_92c,true);
          sys::File::Write((File *)&local_6f4,
                           *(uchar **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c),
                           *(uint *)(*(uchar **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c)
                                    + -0xc));
          pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
          FUN_001ec568(&local_928,&DAT_002141ec,&local_86c);
          FUN_001ec044(pGVar2 + 0x4c,&local_928);
          FUN_001eb408(local_928 + -0xc,(string *)&local_7b0);
          iVar3 = *(int *)(this + 0x70);
          if (*(int *)(iVar3 + -8) == 0) {
            *(POTD_FileInfo **)(this + 0x70) = (POTD_FileInfo *)(iVar3 + -0x14);
            POTD_FileInfo::~POTD_FileInfo((POTD_FileInfo *)(iVar3 + -0x14));
          }
          else {
            *(undefined4 *)(this + 0x60) = 10;
            iVar3 = *(int *)(iVar3 + -8);
            POTD_PlatformNameString();
            sprintf((char *)aUStack_434,"%sview_img.php?id=%i&platform=%s",
                    "http://www.bbbarcade.com/burntherope/potd/",iVar3,local_86c);
            FUN_001eb408(local_86c + -0xc,(string *)&local_7b0);
            pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
            FUN_001ec568((string *)&local_7b0,aUStack_434,&local_928);
            Game::downloadFile(pGVar2,(string *)&local_7b0);
            FUN_001eb408(local_7b0 + -0xc,&local_86c);
          }
          sys::File::~File((File *)&local_6f4);
          FUN_001eb408(local_92c + -0xc,(string *)&local_7b0);
        }
        break;
      }
LAB_001533aa:
      *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
      *(undefined4 *)(this + 0x60) = 9;
      break;
    }
LAB_00152abe:
    *(undefined4 *)(this + 0x60) = 0xc;
    break;
  case 10:
    if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) == 3) goto LAB_001533aa;
    if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) != 4) break;
    *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x44) = 0;
    sprintf((char *)aUStack_434,"advert_img_%i.png",*(int *)(*(int *)(this + 0x70) + -8));
    FUN_001ec568((string *)&local_6f4,aUStack_434,&local_928);
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    sys::File::CreatePathFromFilename
              ((File *)&local_86c,(string *)&local_6f4,(string *)(iVar3 + 4),(string *)(iVar14 + 8),
               (string *)(iVar6 + 0xc));
    FUN_001eb408(local_6f4 + -0xc,&local_7b0);
    sys::File::File((File *)&local_6f4,local_86c,true);
    sys::File::Write((File *)&local_6f4,
                     *(uchar **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c),
                     *(uint *)(*(uchar **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x4c) +
                              -0xc));
    pGVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
    FUN_001ec568(&local_7b0,&DAT_002141ec,&local_92c);
    FUN_001ec044(pGVar2 + 0x4c,&local_7b0);
    FUN_001eb408(local_7b0 + -0xc,&local_928);
    iVar3 = *(int *)(this + 0x70);
    *(POTD_FileInfo **)(this + 0x70) = (POTD_FileInfo *)(iVar3 + -0x14);
    POTD_FileInfo::~POTD_FileInfo((POTD_FileInfo *)(iVar3 + -0x14));
    *(undefined4 *)(this + 0x60) = 8;
    sys::File::~File((File *)&local_6f4);
LAB_00152920:
    FUN_001eb408(local_86c + -0xc,&local_7b0);
    break;
  case 0xc:
    local_95c = 0;
    local_988 = 0;
    local_98c = (int *)0x1;
    do {
      FUN_001d5a88(&local_928,0x18);
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      iVar14 = *(int *)(iVar3 + 0x40);
      bVar19 = (uint)(*(int *)(iVar3 + 0x44) - iVar14 >> 4) <= local_988;
      if (bVar19) {
        unaff_s16 = 0.0;
      }
      else {
        iVar14 = iVar14 + local_988 * 0x10;
      }
      if (!bVar19) {
        unaff_s16 = *(float *)(iVar14 + 0xc);
      }
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      if (*(float *)(*(int *)(iVar3 + 0x98) + local_95c + 0x14) <= unaff_s16) {
        FUN_001e608c(&local_920,&DAT_002160b8,4);
LAB_0015230c:
        FUN_001e659c(&local_920,local_98c);
      }
      else {
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(float *)(*(int *)(iVar3 + 0x98) + local_95c + 0x10) <= unaff_s16) {
          FUN_001e608c(&local_920,"silver",6);
          goto LAB_0015230c;
        }
        iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
        if (*(float *)(*(int *)(iVar3 + 0x98) + local_95c + 0xc) <= unaff_s16) {
          FUN_001e608c(&local_920,"bronze",6);
          goto LAB_0015230c;
        }
        unaff_s16 = 0.0;
      }
      FUN_001d4938(&local_93c,local_91c);
      iVar3 = *(int *)(local_93c + -0xc);
      FUN_001eb408((int *)(local_93c + -0xc),(string *)&local_6f4);
      if (iVar3 != 0) {
        pEVar16 = *(EntityMenu **)(this + 0x84);
        FUN_001d4938((string *)&local_938,local_91c);
        piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_938);
        FUN_001eb408(local_938 + -0xc,(string *)&local_6f4);
        (**(code **)(*piVar18 + 0xc))(piVar18,1);
      }
      FUN_001d718c((string *)&local_6f4,0x18);
      unaff_s16 = (float)(int)unaff_s16;
      uVar9 = thunk_FUN_001e7c34(&local_6ec,unaff_s16);
      sVar4 = wcslen(L"%");
      FUN_001e7850(uVar9,&DAT_0021ef94,sVar4);
      FUN_001d5a88(&local_86c,0x18);
      FUN_001e608c(&local_864,"level",5);
      FUN_001e659c(&local_864,local_98c);
      pEVar16 = *(EntityMenu **)(this + 0x84);
      FUN_001d4938((string *)&local_934,local_860);
      piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_934);
      FUN_001eb408(local_934 + -0xc,&local_7b0);
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 8))(piVar18,1);
        (**(code **)(*piVar18 + 0xc))(piVar18,1);
        pwVar17 = (wstring *)piVar18[0x2c];
        FUN_001d601c(&local_930,local_6e8);
        sys::menu::MenuTextElement::writeText(pwVar17);
        FUN_001e9014(local_930 + -0xc,&local_7b0);
      }
      FUN_001d5a88(&local_7b0,0x18);
      FUN_001e608c(&local_7a8,&DAT_002146bc,4);
      FUN_001e659c(&local_7a8,local_98c);
      pEVar16 = *(EntityMenu **)(this + 0x84);
      FUN_001d4938(&local_92c,local_7a4);
      pwVar17 = (wstring *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_92c);
      FUN_001eb408(local_92c + -0xc,&local_930);
      if (pwVar17 != (wstring *)0x0) {
        SingletonStatic<PersistentData>::_GetHiddenPtr();
        sys::menu::MenuTextElement::writeText(pwVar17);
      }
      local_7b0 = &DAT_00239a8c;
      local_77c[0] = &DAT_00239ab4;
      local_7a8 = (int *)&DAT_00239aa0;
      local_7a4[0] = &PTR_FUN_00135044_1_002398d0;
      if ((undefined4 *)(local_780 + -0xc) != &DAT_00242a08) {
        piVar18 = (int *)(local_780 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar18);
          iVar3 = *piVar18;
          bVar19 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar19);
        *piVar18 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete((undefined4 *)(local_780 + -0xc));
        }
      }
      local_7a4[0] = &PTR_FUN_001c8fe8_1_00239210;
      FUN_001da854(auStack_788);
      local_7ac = (int *)0x0;
      local_77c[0] = &DAT_002391d8;
      local_7b0 = &DAT_002399fc;
      local_7a8 = (int *)&DAT_002399d4;
      FUN_001c989c(local_77c);
      local_838[0] = &DAT_00239ab4;
      local_864 = (int *)&DAT_00239aa0;
      local_860[0] = &PTR_FUN_00135044_1_002398d0;
      local_86c = &DAT_00239a8c;
      if ((undefined4 *)(local_83c + -0xc) != &DAT_00242a08) {
        piVar18 = (int *)(local_83c + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar18);
          iVar3 = *piVar18;
          bVar19 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar19);
        *piVar18 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete((undefined4 *)(local_83c + -0xc));
        }
      }
      local_860[0] = &PTR_FUN_001c8fe8_1_00239210;
      FUN_001da854(auStack_844);
      local_838[0] = &DAT_002391d8;
      local_868 = 0;
      local_86c = &DAT_002399fc;
      local_864 = (int *)&DAT_002399d4;
      FUN_001c989c(local_838);
      local_6f4 = &DAT_00239c84;
      local_6c0[0] = (undefined **)&DAT_00239cac;
      local_6ec = (int *)&DAT_00239c98;
      local_6e8[0] = &PTR_FUN_000d3774_1_00239ac8;
      if ((undefined4 *)(local_6c4 + -0xc) != &DAT_002429f0) {
        piVar18 = (int *)(local_6c4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar18);
          iVar3 = *piVar18;
          bVar19 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar19);
        *piVar18 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete((undefined4 *)(local_6c4 + -0xc));
        }
      }
      local_6e8[0] = &PTR_LAB_001c9004_1_00239250;
      FUN_001da854(auStack_6cc);
      local_6ec = (int *)&DAT_00239bcc;
      local_6f4 = &DAT_00239bf4;
      local_6f0 = (int *)0x0;
      local_6c0[0] = &PTR_LAB_001c8078_1_002391e8;
      FUN_001c989c(local_6c0);
      local_91c[0] = &PTR_FUN_00135044_1_002398d0;
      local_8f4[0] = &DAT_00239ab4;
      local_928 = &DAT_00239a8c;
      local_920 = (int *)&DAT_00239aa0;
      if ((undefined4 *)(local_8f8 + -0xc) != &DAT_00242a08) {
        piVar18 = (int *)(local_8f8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar18);
          iVar3 = *piVar18;
          bVar19 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar19);
        *piVar18 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete((undefined4 *)(local_8f8 + -0xc));
        }
      }
      local_91c[0] = &PTR_FUN_001c8fe8_1_00239210;
      FUN_001da854(auStack_900);
      local_95c = local_95c + 0x2c;
      local_8f4[0] = &DAT_002391d8;
      local_98c = (int *)((int)local_98c + 1);
      local_924 = 0;
      local_928 = &DAT_002399fc;
      local_920 = (int *)&DAT_002399d4;
      FUN_001c989c(local_8f4);
      local_988 = local_988 + 1;
    } while (local_988 != 7);
    pEVar16 = *(EntityMenu **)(this + 0x84);
    FUN_001ec568((string *)&local_6f4,&DAT_0021562c,&local_86c);
    piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,&local_7b0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 8))(piVar18,1);
      (**(code **)(*piVar18 + 0xc))(piVar18,1);
    }
    pEVar16 = *(EntityMenu **)(this + 0x84);
    FUN_001ec568((string *)&local_6f4,"statusText",&local_86c);
    piVar18 = (int *)sys::menu::EntityMenu::getElementByName(pEVar16,(string *)&local_6f4);
    FUN_001eb408(local_6f4 + -0xc,&local_7b0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0xc))(piVar18,0);
    }
    *(undefined4 *)(this + 0x60) = 0xd;
    *(undefined4 *)(this + 0x84) = 0;
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001439f4 PersistentData::PersistentData */

/* PersistentData::PersistentData() */

PersistentData * __thiscall PersistentData::PersistentData(PersistentData *this)

{
  this[0x10] = (PersistentData)0x1;
  *(undefined1 **)(this + 4) = &DAT_00242a14;
  *(undefined1 **)(this + 8) = &DAT_00242a14;
  this[0x11] = (PersistentData)0x1;
  this[0x25] = (PersistentData)0x1;
  this[0x24] = (PersistentData)0x1;
  this[0x2a] = (PersistentData)0x1;
  *(undefined1 **)(this + 0xc) = &DAT_00242a14;
  *(undefined1 **)(this + 0x30) = &DAT_00242a14;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x29] = (PersistentData)0x0;
  this[0x26] = (PersistentData)0x0;
  this[0x27] = (PersistentData)0x0;
  this[0x28] = (PersistentData)0x0;
  this[0x2c] = (PersistentData)0x0;
  this[0x2d] = (PersistentData)0x0;
  FUN_001eb864(this + 0x30,&DAT_002141ec,0);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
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
  this[0xb0] = (PersistentData)0x0;
  this[0xb1] = (PersistentData)0x0;
  this[0xb2] = (PersistentData)0x0;
  this[0xb3] = (PersistentData)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xb4] = (PersistentData)0x0;
  this[0xb5] = (PersistentData)0x0;
  this[0xb6] = (PersistentData)0x0;
  this[0xb7] = (PersistentData)0x0;
  this[0xb8] = (PersistentData)0x0;
  this[0xb9] = (PersistentData)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (PersistentData)0x0;
  this[0xd4] = (PersistentData)0x0;
  *(undefined ***)(this + 0xe8) = &PTR__MsgListener_1_002352f0;
  *(PersistentData **)(this + 0xec) = this + 0xec;
  *(PersistentData **)(this + 0xf0) = this + 0xec;
  this[0xf4] = (PersistentData)0x1;
  return this;
}



/* 0x00143b44 PersistentData::save */

/* PersistentData::save() */

void __thiscall PersistentData::save(PersistentData *this)

{
  bool bVar1;
  TiXmlElement *this_00;
  TiXmlElement *pTVar2;
  TiXmlElement *pTVar3;
  TiXmlElement *this_01;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  double dVar12;
  uint local_1af0;
  uint local_1abc;
  char *local_1aa4;
  int local_1aa0;
  int local_1a9c;
  int local_1a98;
  int local_1a94;
  int local_1a90;
  undefined **local_1a8c [3];
  uint *local_1a80;
  undefined1 *local_1a7c;
  undefined1 *local_1a78;
  undefined **local_1a74 [13];
  undefined1 *local_1a40;
  char acStack_1a2c [512];
  char acStack_182c [512];
  char acStack_162c [512];
  char acStack_142c [512];
  char acStack_122c [512];
  char acStack_102c [512];
  char acStack_e2c [512];
  char acStack_c2c [512];
  char acStack_a2c [512];
  char acStack_82c [512];
  char acStack_62c [512];
  char acStack_42c [512];
  char acStack_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_1a74);
  this_00 = operator_new(0x50);
  TiXmlElement::TiXmlElement(this_00,"Savedata");
  TiXmlNode::LinkEndChild((TiXmlNode *)local_1a74,(TiXmlNode *)this_00);
  TiXmlElement::SetAttribute(this_00,"version",*(char **)(this + 0xc));
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"Options");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  if (this[0x10] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"sfx","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"sfx","true");
  }
  sprintf(acStack_1a2c,"%f",SUB84((double)*(float *)(this + 0x14),0),
          (int)((ulonglong)(double)*(float *)(this + 0x14) >> 0x20));
  TiXmlElement::SetAttribute(pTVar2,"sfxVolume",acStack_1a2c);
  if (this[0x11] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"music","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"music","true");
  }
  sprintf(acStack_182c,"%f",SUB84((double)*(float *)(this + 0x18),0),
          (int)((ulonglong)(double)*(float *)(this + 0x18) >> 0x20));
  TiXmlElement::SetAttribute(pTVar2,"musicVolume",acStack_182c);
  TiXmlElement::SetAttribute(pTVar2,"flame",*(int *)(this + 0x1c));
  TiXmlElement::SetAttribute(pTVar2,"flameSize",*(int *)(this + 0x20));
  if (this[0x24] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"dragcontrols","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"dragcontrols","true");
  }
  if (this[0x2a] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"fullscreen","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"fullscreen","true");
  }
  sprintf(acStack_22c,"flameunlock_%i",0);
  if (this[0x25] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"true");
  }
  sprintf(acStack_22c,"flameunlock_%i",1);
  if (this[0x26] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"true");
  }
  sprintf(acStack_22c,"flameunlock_%i",2);
  if (this[0x27] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"true");
  }
  sprintf(acStack_22c,"flameunlock_%i",3);
  if (this[0x28] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,acStack_22c,"true");
  }
  if (this[0x29] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"gameCenterClean","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"gameCenterClean","true");
  }
  TiXmlElement::SetAttribute(this_00,"lite_levelunlock",*(int *)(this + 0xd0));
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"Tutorials");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  pTVar3 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar3,"TutorialDone");
  TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
  if (this[0xb0] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar3,"complete","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar3,"complete","true");
  }
  iVar7 = 1;
  do {
    pTVar3 = operator_new(0x50);
    TiXmlElement::TiXmlElement(pTVar3,"TutorialDone");
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
    if (this[iVar7 + 0xb0] == (PersistentData)0x0) {
      TiXmlElement::SetAttribute(pTVar3,"complete","false");
    }
    else {
      TiXmlElement::SetAttribute(pTVar3,"complete","true");
    }
    pTVar3 = operator_new(0x50);
    TiXmlElement::TiXmlElement(pTVar3,"TutorialDone");
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
    if (this[iVar7 + 0xb1] == (PersistentData)0x0) {
      TiXmlElement::SetAttribute(pTVar3,"complete","false");
    }
    else {
      TiXmlElement::SetAttribute(pTVar3,"complete","true");
    }
    pTVar3 = operator_new(0x50);
    TiXmlElement::TiXmlElement(pTVar3,"TutorialDone");
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
    if (this[iVar7 + 0xb2] == (PersistentData)0x0) {
      TiXmlElement::SetAttribute(pTVar3,"complete","false");
    }
    else {
      TiXmlElement::SetAttribute(pTVar3,"complete","true");
    }
    iVar7 = iVar7 + 3;
  } while (iVar7 != 10);
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"Achievements");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  iVar7 = 0;
  do {
    pTVar3 = operator_new(0x50);
    TiXmlElement::TiXmlElement(pTVar3,"AchievementStats");
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
    dVar12 = (double)*(float *)(*(int *)(this + 0x70) + iVar7 + 4);
    sprintf(acStack_162c,"%f",SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20));
    TiXmlElement::SetAttribute(pTVar3,"percent",acStack_162c);
    pTVar3 = operator_new(0x50);
    TiXmlElement::TiXmlElement(pTVar3,"AchievementStats");
    TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
    dVar12 = (double)*(float *)(*(int *)(this + 0x70) + iVar7 + 0xc);
    sprintf(acStack_162c,"%f",SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20));
    TiXmlElement::SetAttribute(pTVar3,"percent",acStack_162c);
    iVar7 = iVar7 + 0x10;
  } while (iVar7 != 0x150);
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"Levels");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  iVar7 = *(int *)(this + 0x34);
  if ((uint)(*(int *)(this + 0x38) - iVar7) >> 3 != 0) {
    uVar11 = 0;
    do {
      pfVar8 = (float *)(iVar7 + uVar11 * 8);
      pTVar3 = operator_new(0x50);
      TiXmlElement::TiXmlElement(pTVar3,"Level");
      TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
      sprintf(acStack_142c,"%f",SUB84((double)*pfVar8,0),(int)((ulonglong)(double)*pfVar8 >> 0x20));
      TiXmlElement::SetAttribute(pTVar3,"percent",acStack_142c);
      if (pfVar8[1] != 0.0) {
        this_01 = operator_new(0x50);
        TiXmlElement::TiXmlElement(this_01,"Bonus");
        TiXmlNode::LinkEndChild((TiXmlNode *)pTVar3,(TiXmlNode *)this_01);
        sprintf(acStack_122c,"%f",SUB84((double)pfVar8[1],0),
                (int)((ulonglong)(double)pfVar8[1] >> 0x20));
        TiXmlElement::SetAttribute(this_01,"percent",acStack_122c);
      }
      uVar11 = uVar11 + 1;
      iVar7 = *(int *)(this + 0x34);
    } while (uVar11 < (uint)(*(int *)(this + 0x38) - iVar7 >> 3));
  }
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"POTDLevels");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  sprintf(acStack_102c,"%f",SUB84((double)*(float *)(this + 0x80),0),
          (int)((ulonglong)(double)*(float *)(this + 0x80) >> 0x20));
  TiXmlElement::SetAttribute(pTVar2,"total",acStack_102c);
  iVar7 = *(int *)(this + 0x40);
  if ((uint)(*(int *)(this + 0x44) - iVar7) >> 4 != 0) {
    uVar11 = 0;
    do {
      piVar9 = (int *)(iVar7 + uVar11 * 0x10);
      pTVar3 = operator_new(0x50);
      TiXmlElement::TiXmlElement(pTVar3,"Level");
      TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
      sprintf(acStack_e2c,"%f",SUB84((double)(float)piVar9[3],0),
              (int)((ulonglong)(double)(float)piVar9[3] >> 0x20));
      TiXmlElement::SetAttribute(pTVar3,"percent",acStack_e2c);
      TiXmlElement::SetAttribute(pTVar3,"index",uVar11);
      TiXmlElement::SetAttribute(pTVar3,"id",*piVar9);
      TiXmlElement::SetAttribute(pTVar3,"advert_imgid",piVar9[1]);
      TiXmlElement::SetAttribute(pTVar3,"advert_url",(char *)piVar9[2]);
      uVar11 = uVar11 + 1;
      iVar7 = *(int *)(this + 0x40);
    } while (uVar11 < (uint)(*(int *)(this + 0x44) - iVar7 >> 4));
  }
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"PackLevels");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  iVar7 = *(int *)(this + 100);
  if ((uint)(*(int *)(this + 0x68) - iVar7) >> 3 != 0) {
    uVar11 = 0;
    do {
      pTVar3 = operator_new(0x50);
      TiXmlElement::TiXmlElement(pTVar3,"Level");
      TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
      dVar12 = (double)*(float *)(iVar7 + uVar11 * 8);
      sprintf(acStack_c2c,"%f",SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20));
      TiXmlElement::SetAttribute(pTVar3,"percent",acStack_c2c);
      uVar11 = uVar11 + 1;
      iVar7 = *(int *)(this + 100);
    } while (uVar11 < (uint)(*(int *)(this + 0x68) - iVar7 >> 3));
  }
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"Android");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  if (this[0xd4] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"unlocked_ad_free","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"unlocked_ad_free","true");
  }
  getAndroidInstallID();
  TiXmlElement::SetAttribute(pTVar2,"uuid",local_1aa4);
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"Store");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  local_1abc = 0;
  while( true ) {
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar7 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar7 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    uVar11 = store::StoreBase::GetNumGroups
                       ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (uVar11 <= local_1abc) break;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar7 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar7 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    puVar4 = (undefined4 *)
             store::StoreBase::GetGroup
                       ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        local_1abc);
    if ((uint)(puVar4[6] - puVar4[5]) >> 6 != 0) {
      local_1af0 = 0;
      do {
        pTVar3 = operator_new(0x50);
        TiXmlElement::TiXmlElement(pTVar3,"StoreItem");
        iVar7 = puVar4[5];
        puVar10 = (undefined4 *)(iVar7 + local_1af0 * 0x40);
        TiXmlElement::SetAttribute(pTVar3,"group",(char *)*puVar4);
        TiXmlElement::SetAttribute(pTVar3,"name",*(char **)(iVar7 + local_1af0 * 0x40));
        TiXmlElement::SetAttribute(pTVar3,"own",puVar10[8]);
        TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
        while (puVar6 = (undefined4 *)puVar10[10], puVar6 != (undefined4 *)puVar10[0xb]) {
          pTVar3 = operator_new(0x50);
          TiXmlElement::TiXmlElement(pTVar3,"StoreItem");
          TiXmlElement::SetAttribute(pTVar3,"group",(char *)*puVar4);
          TiXmlElement::SetAttribute(pTVar3,"name",(char *)*puVar6);
          TiXmlElement::SetAttribute(pTVar3,"own",puVar6[8]);
          TiXmlNode::LinkEndChild((TiXmlNode *)pTVar2,(TiXmlNode *)pTVar3);
          puVar10 = puVar6;
        }
        local_1af0 = local_1af0 + 1;
      } while (local_1af0 < (uint)((int)(puVar4[6] - puVar4[5]) >> 6));
    }
    local_1abc = local_1abc + 1;
  }
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"Currency");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)&local_1aa0,"flame",(string *)&local_1a90);
  uVar5 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1aa0);
  sprintf(acStack_a2c,"%u",uVar5);
  TiXmlElement::SetAttribute(pTVar2,"flame",acStack_a2c);
  if ((undefined4 *)(local_1aa0 + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_1aa0 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_1aa0 + -0xc));
    }
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar7 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar7 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)&local_1a9c,&DAT_00216268,(string *)&local_1a90);
  uVar5 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a9c);
  sprintf(acStack_82c,"%u",uVar5);
  TiXmlElement::SetAttribute(pTVar2,"game",acStack_82c);
  if ((undefined4 *)(local_1a9c + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_1a9c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_1a9c + -0xc));
    }
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)&local_1a98,"radium",(string *)&local_1a90);
  uVar5 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a98);
  sprintf(acStack_62c,"%u",uVar5);
  TiXmlElement::SetAttribute(pTVar2,"radium",acStack_62c);
  if ((undefined4 *)(local_1a98 + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_1a98 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_1a98 + -0xc));
    }
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)&local_1a94,"flurry",(string *)&local_1a90);
  uVar5 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a94);
  sprintf(acStack_42c,"%u",uVar5);
  TiXmlElement::SetAttribute(pTVar2,"flurry",acStack_42c);
  if ((undefined4 *)(local_1a94 + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_1a94 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_1a94 + -0xc));
    }
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar7 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar7 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)&local_1a90,"tapjoy",(string *)&local_1a94);
  uVar5 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_1a90);
  sprintf(acStack_22c,"%u",uVar5);
  TiXmlElement::SetAttribute(pTVar2,"tapjoy",acStack_22c);
  if ((undefined4 *)(local_1a90 + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_1a90 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_1a90 + -0xc));
    }
  }
  pTVar2 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar2,"HouseAd");
  TiXmlNode::LinkEndChild((TiXmlNode *)this_00,(TiXmlNode *)pTVar2);
  if (this[0x2c] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"enabled","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"enabled","true");
  }
  if (this[0x2d] == (PersistentData)0x0) {
    TiXmlElement::SetAttribute(pTVar2,"shown","false");
  }
  else {
    TiXmlElement::SetAttribute(pTVar2,"shown","true");
  }
  TiXmlElement::SetAttribute(pTVar2,"url",*(char **)(this + 0x30));
  TiXmlPrinter::TiXmlPrinter((TiXmlPrinter *)local_1a8c);
  TiXmlString::assign((TiXmlString *)&local_1a7c,"\t",1);
  TiXmlDocument::Accept((TiXmlDocument *)local_1a74,(TiXmlVisitor *)local_1a8c);
  uVar5 = SaveData::Save((SaveData *)(this + 4),(uchar *)(local_1a80 + 2),*local_1a80);
  local_1a8c[0] = &PTR__TiXmlPrinter_1_00235140;
  if ((local_1a78 != TiXmlString::nullrep_) && (local_1a78 != (undefined1 *)0x0)) {
    operator_delete__(local_1a78);
  }
  if ((local_1a7c != TiXmlString::nullrep_) && (local_1a7c != (undefined1 *)0x0)) {
    operator_delete__(local_1a7c);
  }
  if ((local_1a80 != (uint *)TiXmlString::nullrep_) && (local_1a80 != (uint *)0x0)) {
    operator_delete__(local_1a80);
  }
  local_1a8c[0] = &PTR__TiXmlVisitor_1_00234eb8;
  if (local_1aa4 + -0xc != (char *)&DAT_00242a08) {
    piVar9 = (int *)(local_1aa4 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete(local_1aa4 + -0xc);
    }
  }
  local_1a74[0] = &PTR__TiXmlDocument_1_002351a0;
  if ((local_1a40 != TiXmlString::nullrep_) && (local_1a40 != (undefined1 *)0x0)) {
    operator_delete__(local_1a40);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)local_1a74);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* 0x00144eb4 PersistentData::updateTotalScore */

/* PersistentData::updateTotalScore() */

void __thiscall PersistentData::updateTotalScore(PersistentData *this)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  
  pfVar4 = *(float **)(this + 0x34);
  fVar2 = pfVar4[*(int *)(this + 0xc0) * 2];
  iVar1 = *(int *)(this + 0x38) - (int)pfVar4 >> 3;
  *(undefined4 *)(this + 0x7c) = 0;
  *(float *)(this + 0xbc) = fVar2;
  if (iVar1 != 0) {
    fVar2 = *pfVar4;
    *(float *)(this + 0x7c) = fVar2;
    fVar2 = fVar2 + pfVar4[1];
    iVar3 = 1;
    pfVar6 = pfVar4 + 2;
    uVar7 = iVar1 - 1U & 7;
    *(float *)(this + 0x7c) = fVar2;
    if (iVar1 != 1) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          pfVar5 = pfVar6;
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    fVar8 = *pfVar6;
                    pfVar5 = pfVar4 + 4;
                    iVar3 = 2;
                    *(float *)(this + 0x7c) = fVar2 + fVar8;
                    fVar2 = fVar2 + fVar8 + pfVar4[3];
                    *(float *)(this + 0x7c) = fVar2;
                  }
                  fVar8 = *pfVar5;
                  iVar3 = iVar3 + 1;
                  pfVar6 = pfVar5 + 2;
                  *(float *)(this + 0x7c) = fVar2 + fVar8;
                  fVar2 = fVar2 + fVar8 + pfVar5[1];
                  *(float *)(this + 0x7c) = fVar2;
                }
                fVar8 = *pfVar6;
                iVar3 = iVar3 + 1;
                pfVar5 = pfVar6 + 2;
                *(float *)(this + 0x7c) = fVar2 + fVar8;
                fVar2 = fVar2 + fVar8 + pfVar6[1];
                *(float *)(this + 0x7c) = fVar2;
              }
              fVar8 = *pfVar5;
              iVar3 = iVar3 + 1;
              pfVar6 = pfVar5 + 2;
              *(float *)(this + 0x7c) = fVar2 + fVar8;
              fVar2 = fVar2 + fVar8 + pfVar5[1];
              *(float *)(this + 0x7c) = fVar2;
            }
            fVar8 = *pfVar6;
            iVar3 = iVar3 + 1;
            pfVar5 = pfVar6 + 2;
            *(float *)(this + 0x7c) = fVar2 + fVar8;
            fVar2 = fVar2 + fVar8 + pfVar6[1];
            *(float *)(this + 0x7c) = fVar2;
          }
          fVar8 = *pfVar5;
          iVar3 = iVar3 + 1;
          pfVar6 = pfVar5 + 2;
          *(float *)(this + 0x7c) = fVar2 + fVar8;
          fVar2 = fVar2 + fVar8 + pfVar5[1];
          *(float *)(this + 0x7c) = fVar2;
        }
        fVar8 = *pfVar6;
        iVar3 = iVar3 + 1;
        *(float *)(this + 0x7c) = fVar2 + fVar8;
        fVar2 = fVar2 + fVar8 + pfVar6[1];
        *(float *)(this + 0x7c) = fVar2;
        pfVar6 = pfVar6 + 2;
        if (iVar3 == iVar1) {
          return;
        }
      }
      do {
        fVar8 = *pfVar6;
        iVar3 = iVar3 + 8;
        *(float *)(this + 0x7c) = fVar2 + fVar8;
        fVar2 = fVar2 + fVar8 + pfVar6[1];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[2];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[3];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[4];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[5];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[6];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[7];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[8];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[9];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[10];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[0xb];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[0xc];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[0xd];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[0xe];
        *(float *)(this + 0x7c) = fVar2;
        fVar2 = fVar2 + pfVar6[0xf];
        *(float *)(this + 0x7c) = fVar2;
        pfVar6 = pfVar6 + 0x10;
      } while (iVar3 != iVar1);
    }
  }
  return;
}



/* 0x001450b4 PersistentData::isNewGame */

/* PersistentData::isNewGame() const */

byte __thiscall PersistentData::isNewGame(PersistentData *this)

{
  if (this[0xb0] != (PersistentData)0x0) {
    return 0;
  }
  if (((((this[0xb1] == (PersistentData)0x0) && (this[0xb2] == (PersistentData)0x0)) &&
       (this[0xb3] == (PersistentData)0x0)) &&
      ((this[0xb4] == (PersistentData)0x0 && (this[0xb5] == (PersistentData)0x0)))) &&
     ((this[0xb6] == (PersistentData)0x0 &&
      ((this[0xb7] == (PersistentData)0x0 && (this[0xb8] == (PersistentData)0x0)))))) {
    return (byte)this[0xb9] ^ 1;
  }
  return 0;
}



/* 0x00145100 PersistentData::setPOTDPercentage */

/* PersistentData::setPOTDPercentage(unsigned int, float) */

void __thiscall PersistentData::setPOTDPercentage(PersistentData *this,uint param_1,float param_2)

{
  undefined4 in_r2;
  
  *(undefined4 *)(*(int *)(this + 0x40) + param_1 * 0x10 + 0xc) = in_r2;
  return;
}



/* 0x0014510c PersistentData::setPackPercentage */

/* PersistentData::setPackPercentage(unsigned int, float) */

void __thiscall PersistentData::setPackPercentage(PersistentData *this,uint param_1,float param_2)

{
  undefined4 in_r2;
  
  *(undefined4 *)(*(int *)(this + 100) + param_1 * 8) = in_r2;
  return;
}



/* 0x00145118 PersistentData::dragControls */

/* PersistentData::dragControls() const */

undefined4 PersistentData::dragControls(void)

{
  return 0;
}



/* 0x0014511c PersistentData::IsLevelUnlocked */

/* PersistentData::IsLevelUnlocked(int) const */

PersistentData __thiscall PersistentData::IsLevelUnlocked(PersistentData *this,int param_1)

{
  PersistentData PVar1;
  
  PVar1 = this[0xd4];
  if (PVar1 == (PersistentData)0x0) {
    if (*(int *)(this + 0xd0) < param_1) {
      PVar1 = (PersistentData)0x0;
    }
    else {
      PVar1 = (PersistentData)0x1;
    }
  }
  return PVar1;
}



/* 0x00145134 PersistentData::UnlockNextLevel */

/* PersistentData::UnlockNextLevel(int) */

bool __thiscall PersistentData::UnlockNextLevel(PersistentData *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xd0);
  uVar1 = *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 3;
  uVar2 = param_1 + 0xfU;
  if (uVar1 < param_1 + 0xfU) {
    uVar2 = uVar1;
  }
  if (iVar3 < (int)uVar2) {
    *(uint *)(this + 0xd0) = uVar2;
  }
  return iVar3 < (int)uVar2;
}



/* 0x00146168 PersistentData::load */

/* PersistentData::load() */

void __thiscall PersistentData::load(PersistentData *this)

{
  bool bVar1;
  void *pvVar2;
  uint uVar3;
  TiXmlElement *pTVar4;
  int iVar5;
  TiXmlElement *pTVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  TiXmlNode *pTVar11;
  PersistentData PVar12;
  uint __n;
  PersistentData *pPVar13;
  undefined4 *puVar14;
  PersistentData PVar15;
  void *pvVar16;
  int *piVar17;
  TiXmlElement *local_35c;
  undefined1 auStack_32c [4];
  undefined1 auStack_328 [4];
  undefined1 auStack_324 [4];
  undefined1 auStack_320 [4];
  undefined1 auStack_31c [4];
  undefined1 auStack_318 [4];
  undefined1 auStack_314 [4];
  undefined1 auStack_310 [4];
  undefined1 auStack_30c [4];
  undefined1 auStack_308 [4];
  undefined1 auStack_304 [4];
  undefined1 auStack_300 [4];
  uint uStack_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  int local_2d0;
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
  void *local_2a0;
  undefined4 local_29c;
  void *local_298;
  undefined4 local_294;
  void *local_290;
  undefined1 *local_28c;
  undefined1 *local_288;
  undefined **local_280 [13];
  undefined1 *local_24c;
  char acStack_234 [512];
  int local_34;
  
  local_290 = (void *)0x0;
  local_28c = (undefined1 *)0x0;
  local_34 = __stack_chk_guard;
  local_288 = (undefined1 *)0x0;
  uVar3 = SaveData::Load((SaveData *)(this + 4),(vector *)&local_290,&uStack_2fc);
  if (uVar3 != 0) {
    local_280[0] = (undefined **)((uint)local_280[0] & 0xffffff00);
    if (local_28c == local_288) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_aux
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_290,local_28c,
                 local_280);
    }
    else {
      if (local_28c != (undefined1 *)0x0) {
        *local_28c = 0;
      }
      local_28c = local_28c + 1;
    }
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_280);
    TiXmlDocument::Parse((TiXmlDocument *)local_280,local_290,0,0);
    pTVar4 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)local_280,"Savedata");
    if (pTVar4 != (TiXmlElement *)0x0) {
      iVar5 = TiXmlElement::Attribute(pTVar4,"version");
      if (iVar5 == 0) {
        FUN_001ec568(&local_2f8,&DAT_002141ec,auStack_328);
      }
      else {
        FUN_001ec568(&local_2f8,iVar5,auStack_32c);
      }
      pTVar6 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"Options");
      PVar15 = SUB41(uVar3,0);
      if (pTVar6 != (TiXmlElement *)0x0) {
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"sfx");
        uVar9 = 0;
        if (pcVar7 != (char *)0x0) {
          if (((*pcVar7 == '1') || (iVar5 = strcmp(pcVar7,"true"), iVar5 == 0)) ||
             (iVar5 = strcmp(pcVar7,"True"), iVar5 == 0)) {
            uVar9 = uVar3;
          }
          else {
            uVar8 = strcmp(pcVar7,"TRUE");
            uVar9 = 1 - uVar8;
            if (1 < uVar8) {
              uVar9 = 0;
            }
          }
        }
        this[0x10] = SUB41(uVar9,0);
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"music");
        if (pcVar7 == (char *)0x0) {
          PVar12 = (PersistentData)0x0;
        }
        else {
          PVar12 = PVar15;
          if (((*pcVar7 != '1') && (iVar5 = strcmp(pcVar7,"true"), iVar5 != 0)) &&
             (iVar5 = strcmp(pcVar7,"True"), iVar5 != 0)) {
            uVar9 = strcmp(pcVar7,"TRUE");
            PVar12 = (PersistentData)('\x01' - (char)uVar9);
            if (1 < uVar9) {
              PVar12 = (PersistentData)0x0;
            }
          }
        }
        this[0x11] = PVar12;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"sfxVolume");
        if (pcVar7 == (char *)0x0) {
          *(undefined4 *)(this + 0x14) = 0x3f800000;
        }
        else {
          local_298 = (void *)0x0;
          sscanf(pcVar7,"%f",&local_298);
          *(void **)(this + 0x14) = local_298;
        }
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"musicVolume");
        if (pcVar7 == (char *)0x0) {
          *(undefined4 *)(this + 0x18) = 0x3f800000;
        }
        else {
          local_298 = (void *)0x0;
          sscanf(pcVar7,"%f",&local_298);
          *(void **)(this + 0x18) = local_298;
        }
        local_2d0 = 0;
        TiXmlElement::Attribute(pTVar6,"flame",&local_2d0);
        local_2cc = 0;
        *(int *)(this + 0x1c) = local_2d0;
        TiXmlElement::Attribute(pTVar6,"flameSize",&local_2cc);
        *(int *)(this + 0x20) = local_2cc;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"fullscreen");
        uVar9 = 0;
        if (pcVar7 != (char *)0x0) {
          if (((*pcVar7 == '1') || (iVar5 = strcmp(pcVar7,"true"), iVar5 == 0)) ||
             (iVar5 = strcmp(pcVar7,"True"), iVar5 == 0)) {
            uVar9 = uVar3;
          }
          else {
            uVar8 = strcmp(pcVar7,"TRUE");
            uVar9 = 1 - uVar8;
            if (1 < uVar8) {
              uVar9 = 0;
            }
          }
        }
        this[0x2a] = SUB41(uVar9,0);
        iVar5 = TiXmlElement::Attribute(pTVar6,"dragcontrols");
        if (iVar5 == 0) {
          this[0x24] = (PersistentData)0x1;
        }
        else {
          pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"dragcontrols");
          if (pcVar7 == (char *)0x0) {
            PVar12 = (PersistentData)0x0;
          }
          else {
            PVar12 = PVar15;
            if (((*pcVar7 != '1') && (iVar5 = strcmp(pcVar7,"true"), iVar5 != 0)) &&
               (iVar5 = strcmp(pcVar7,"True"), iVar5 != 0)) {
              uVar9 = strcmp(pcVar7,"TRUE");
              PVar12 = (PersistentData)('\x01' - (char)uVar9);
              if (1 < uVar9) {
                PVar12 = (PersistentData)0x0;
              }
            }
          }
          this[0x24] = PVar12;
        }
        iVar5 = 0;
        do {
          sprintf(acStack_234,"flameunlock_%i",iVar5);
          iVar10 = TiXmlElement::Attribute(pTVar6,acStack_234);
          if (iVar10 != 0) {
            pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,acStack_234);
            uVar9 = 0;
            if (pcVar7 != (char *)0x0) {
              if (((*pcVar7 == '1') || (iVar10 = strcmp(pcVar7,"true"), iVar10 == 0)) ||
                 (iVar10 = strcmp(pcVar7,"True"), iVar10 == 0)) {
                uVar9 = uVar3;
              }
              else {
                uVar8 = strcmp(pcVar7,"TRUE");
                uVar9 = 1 - uVar8;
                if (1 < uVar8) {
                  uVar9 = 0;
                }
              }
            }
            this[iVar5 + 0x25] = SUB41(uVar9,0);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 4);
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"gameCenterClean");
        if (pcVar7 == (char *)0x0) {
          PVar12 = (PersistentData)0x0;
        }
        else {
          PVar12 = PVar15;
          if (((*pcVar7 != '1') && (iVar5 = strcmp(pcVar7,"true"), iVar5 != 0)) &&
             (iVar5 = strcmp(pcVar7,"True"), iVar5 != 0)) {
            uVar9 = strcmp(pcVar7,"TRUE");
            PVar12 = (PersistentData)('\x01' - (char)uVar9);
            if (1 < uVar9) {
              PVar12 = (PersistentData)0x0;
            }
          }
        }
        this[0x29] = PVar12;
      }
      pTVar6 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"Android");
      if (pTVar6 == (TiXmlElement *)0x0) {
        uVar9 = (uint)(byte)this[0xd4];
      }
      else {
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"unlocked_ad_free");
        uVar9 = 0;
        if (pcVar7 != (char *)0x0) {
          if (((*pcVar7 == '1') || (iVar5 = strcmp(pcVar7,"true"), iVar5 == 0)) ||
             (iVar5 = strcmp(pcVar7,"True"), iVar5 == 0)) {
            uVar9 = uVar3;
          }
          else {
            uVar8 = strcmp(pcVar7,"TRUE");
            uVar9 = 1 - uVar8;
            if (1 < uVar8) {
              uVar9 = 0;
            }
          }
        }
        this[0xd4] = SUB41(uVar9,0);
      }
      PVar12 = (PersistentData)0x0;
      if (uVar9 != 0) {
        iVar5 = TiXmlElement::Attribute(pTVar6,"uuid");
        if (iVar5 == 0) {
          FUN_001ec568(&local_2a0,&DAT_002141ec,auStack_320);
        }
        else {
          FUN_001ec568(&local_2a0,iVar5,auStack_324);
        }
        iVar5 = FUN_001eb22c(&local_2a0,&DAT_002141ec);
        if (iVar5 == 0) {
          pvVar16 = local_2a0;
        }
        else {
          getAndroidInstallID();
          pvVar2 = local_298;
          pvVar16 = local_2a0;
          uVar9 = *(uint *)((int)local_298 + -0xc);
          uVar8 = *(uint *)((int)local_2a0 + -0xc);
          if (uVar9 < uVar8) {
            __n = uVar9;
          }
          else {
            __n = uVar8;
          }
          iVar5 = memcmp(local_2a0,local_298,__n);
          if ((iVar5 != 0) || (uVar8 != uVar9)) {
            this[0xd4] = (PersistentData)0x0;
          }
          puVar14 = (undefined4 *)((int)pvVar2 + -0xc);
          if (puVar14 != &DAT_00242a08) {
            piVar17 = (int *)((int)pvVar2 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar17);
              iVar5 = *piVar17;
              bVar1 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar1);
            *piVar17 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar14);
            }
            pvVar16 = local_2a0;
          }
        }
        if ((undefined4 *)((int)pvVar16 + -0xc) != &DAT_00242a08) {
          piVar17 = (int *)((int)pvVar16 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar5 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)((int)pvVar16 + -0xc));
          }
        }
        PVar12 = this[0xd4];
      }
      setAndroidUnlocked((bool)PVar12);
      pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"Store");
      if (pTVar11 != (TiXmlNode *)0x0) {
        for (pTVar6 = (TiXmlElement *)TiXmlNode::FirstChildElement(pTVar11,"StoreItem");
            pTVar6 != (TiXmlElement *)0x0;
            pTVar6 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)pTVar6,"StoreItem"))
        {
          if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
             (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                                         ), iVar5 != 0)) {
            store::StoreAndroid::StoreAndroid
                      ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
            SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0
            ;
            __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
            FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                         store::Store::~Store + 1,&DAT_0023c000);
          }
          iVar5 = TiXmlElement::Attribute(pTVar6,"group");
          if (iVar5 == 0) {
            FUN_001ec568(&local_2f4,&DAT_002141ec,auStack_31c);
          }
          else {
            FUN_001ec568(&local_2f4,iVar5,auStack_318);
          }
          iVar5 = TiXmlElement::Attribute(pTVar6,"name");
          if (iVar5 == 0) {
            FUN_001ec568((string *)&local_2f0,&DAT_002141ec,auStack_314);
          }
          else {
            FUN_001ec568((string *)&local_2f0,iVar5,auStack_310);
          }
          iVar5 = store::StoreBase::GetItem
                            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                             (string *)&local_2f4,(string *)&local_2f0);
          if ((undefined4 *)(local_2f0 + -0xc) != &DAT_00242a08) {
            piVar17 = (int *)(local_2f0 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar17);
              iVar10 = *piVar17;
              bVar1 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar1);
            *piVar17 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete((undefined4 *)(local_2f0 + -0xc));
            }
          }
          if ((undefined4 *)(local_2f4 + -0xc) != &DAT_00242a08) {
            piVar17 = (int *)(local_2f4 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar17);
              iVar10 = *piVar17;
              bVar1 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar1);
            *piVar17 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete((undefined4 *)(local_2f4 + -0xc));
            }
          }
          local_2c8 = 0;
          TiXmlElement::Attribute(pTVar6,"own",&local_2c8);
          *(int *)(iVar5 + 0x20) = local_2c8;
        }
      }
      pTVar6 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"Currency");
      if (pTVar6 != (TiXmlElement *)0x0) {
        if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
           iVar5 != 0)) {
          store::StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       store::Store::~Store + 1,&DAT_0023c000);
        }
        FUN_001ec568((string *)&local_2ec,"flame",&local_2a0);
        local_2b4 = 0;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"flame");
        iVar5 = 0;
        if (pcVar7 != (char *)0x0) {
          sscanf(pcVar7,"%u",&local_2b4);
          iVar5 = local_2b4;
        }
        store::StoreBase::SetCurrencyAmount
                  ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   (string *)&local_2ec,iVar5);
        if ((undefined4 *)(local_2ec + -0xc) != &DAT_00242a08) {
          piVar17 = (int *)(local_2ec + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar5 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)(local_2ec + -0xc));
          }
        }
        if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
           iVar5 != 0)) {
          store::StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       store::Store::~Store + 1,&DAT_0023c000);
        }
        FUN_001ec568((string *)&local_2e8,&DAT_00216268,&local_2a0);
        local_2b0 = 0;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"game");
        iVar5 = 0;
        if (pcVar7 != (char *)0x0) {
          sscanf(pcVar7,"%u",&local_2b0);
          iVar5 = local_2b0;
        }
        store::StoreBase::SetCurrencyAmount
                  ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   (string *)&local_2e8,iVar5);
        if ((undefined4 *)(local_2e8 + -0xc) != &DAT_00242a08) {
          piVar17 = (int *)(local_2e8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar5 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)(local_2e8 + -0xc));
          }
        }
        if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
           iVar5 != 0)) {
          store::StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       store::Store::~Store + 1,&DAT_0023c000);
        }
        FUN_001ec568((string *)&local_2e4,"radium",&local_2a0);
        local_2ac = 0;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"radium");
        iVar5 = 0;
        if (pcVar7 != (char *)0x0) {
          sscanf(pcVar7,"%u",&local_2ac);
          iVar5 = local_2ac;
        }
        store::StoreBase::SetCurrencyAmount
                  ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   (string *)&local_2e4,iVar5);
        if ((undefined4 *)(local_2e4 + -0xc) != &DAT_00242a08) {
          piVar17 = (int *)(local_2e4 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar5 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)(local_2e4 + -0xc));
          }
        }
        if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
           iVar5 != 0)) {
          store::StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       store::Store::~Store + 1,&DAT_0023c000);
        }
        FUN_001ec568((string *)&local_2e0,"flurry",&local_2a0);
        local_2a8 = 0;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"flurry");
        iVar5 = 0;
        if (pcVar7 != (char *)0x0) {
          sscanf(pcVar7,"%u",&local_2a8);
          iVar5 = local_2a8;
        }
        store::StoreBase::SetCurrencyAmount
                  ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   (string *)&local_2e0,iVar5);
        if ((undefined4 *)(local_2e0 + -0xc) != &DAT_00242a08) {
          piVar17 = (int *)(local_2e0 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar5 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)(local_2e0 + -0xc));
          }
        }
        if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
           iVar5 != 0)) {
          store::StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       store::Store::~Store + 1,&DAT_0023c000);
        }
        FUN_001ec568((string *)&local_2dc,"tapjoy",&local_2a0);
        local_2a4 = 0;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"tapjoy");
        iVar5 = 0;
        if (pcVar7 != (char *)0x0) {
          sscanf(pcVar7,"%u",&local_2a4);
          iVar5 = local_2a4;
        }
        store::StoreBase::SetCurrencyAmount
                  ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   (string *)&local_2dc,iVar5);
        if ((undefined4 *)(local_2dc + -0xc) != &DAT_00242a08) {
          piVar17 = (int *)(local_2dc + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar5 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)(local_2dc + -0xc));
          }
        }
      }
      pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"Tutorials");
      if ((pTVar11 != (TiXmlNode *)0x0) &&
         (pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement(pTVar11,"TutorialDone"),
         pTVar11 != (TiXmlNode *)0x0)) {
        pPVar13 = this;
        do {
          pcVar7 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar11,"complete");
          uVar9 = 0;
          if (pcVar7 != (char *)0x0) {
            if (((*pcVar7 == '1') || (iVar5 = strcmp(pcVar7,"true"), iVar5 == 0)) ||
               (iVar5 = strcmp(pcVar7,"True"), iVar5 == 0)) {
              uVar9 = uVar3;
            }
            else {
              uVar8 = strcmp(pcVar7,"TRUE");
              uVar9 = 1 - uVar8;
              if (1 < uVar8) {
                uVar9 = 0;
              }
            }
          }
          pPVar13[0xb0] = SUB41(uVar9,0);
          pTVar11 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar11,"TutorialDone");
          pPVar13 = pPVar13 + 1;
        } while (pTVar11 != (TiXmlNode *)0x0);
      }
      pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"Achievements");
      if ((pTVar11 != (TiXmlNode *)0x0) &&
         (pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement(pTVar11,"AchievementStats"),
         pTVar11 != (TiXmlNode *)0x0)) {
        iVar5 = 0;
        do {
          iVar10 = *(int *)(this + 0x70);
          pcVar7 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar11,"percent");
          if (pcVar7 != (char *)0x0) {
            local_298 = (void *)0x0;
            sscanf(pcVar7,"%f",&local_298);
            pvVar16 = local_298;
          }
          else {
            pvVar16 = (void *)0x0;
          }
          sys::TinyXmlHelper::Success = pcVar7 != (char *)0x0;
          *(void **)(iVar10 + iVar5 + 4) = pvVar16;
          pTVar11 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar11,"AchievementStats");
          iVar5 = iVar5 + 8;
        } while (pTVar11 != (TiXmlNode *)0x0);
      }
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
      pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"Levels");
      if ((pTVar11 != (TiXmlNode *)0x0) &&
         (local_35c = (TiXmlElement *)TiXmlNode::FirstChildElement(pTVar11,"Level"),
         local_35c != (TiXmlElement *)0x0)) {
        do {
          local_298 = (void *)0x0;
          local_294 = 0;
          puVar14 = *(undefined4 **)(this + 0x38);
          if (puVar14 == *(undefined4 **)(this + 0x3c)) {
            std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
            ::_M_insert_aux((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                             *)(this + 0x34),puVar14,&local_298);
            iVar5 = *(int *)(this + 0x38);
          }
          else {
            if (puVar14 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              *puVar14 = 0;
              puVar14[1] = 0;
              iVar5 = *(int *)(this + 0x38);
            }
            iVar5 = iVar5 + 8;
            *(int *)(this + 0x38) = iVar5;
          }
          pcVar7 = (char *)TiXmlElement::Attribute(local_35c,"percent");
          if (pcVar7 == (char *)0x0) {
            pvVar16 = (void *)0x0;
          }
          else {
            local_298 = (void *)0x0;
            sscanf(pcVar7,"%f",&local_298);
            pvVar16 = local_298;
          }
          sys::TinyXmlHelper::Success = pcVar7 != (char *)0x0;
          *(void **)(iVar5 + -8) = pvVar16;
          for (pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)local_35c,"Bonus");
              pTVar11 != (TiXmlNode *)0x0;
              pTVar11 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar11,"Bonus")) {
            pcVar7 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar11,"percent");
            if (pcVar7 != (char *)0x0) {
              local_298 = (void *)0x0;
              sscanf(pcVar7,"%f",&local_298);
              pvVar16 = local_298;
            }
            else {
              pvVar16 = (void *)0x0;
            }
            sys::TinyXmlHelper::Success = pcVar7 != (char *)0x0;
            *(void **)(iVar5 + -4) = pvVar16;
          }
          local_35c = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)local_35c,"Level");
        } while (local_35c != (TiXmlElement *)0x0);
      }
      uVar8 = *(uint *)(this + 0x84);
      uVar9 = *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 3;
      if (uVar8 != uVar9) {
        local_2a0 = (void *)0x0;
        local_29c = 0;
        if (uVar8 < uVar9) {
          *(uint *)(this + 0x38) = *(int *)(this + 0x34) + uVar8 * 8;
        }
        else {
          std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
          _M_fill_insert((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                          *)(this + 0x34),*(int *)(this + 0x38),uVar8 - uVar9);
        }
      }
      iVar5 = TiXmlElement::Attribute(pTVar4,"lite_levelunlock");
      if (iVar5 == 0) {
        iVar5 = *(int *)(this + 0x34);
        *(undefined4 *)(this + 0xd0) = 0x2f;
        if ((uint)(*(int *)(this + 0x38) - iVar5) >> 3 != 0) {
          uVar9 = 0;
          do {
            puVar14 = (undefined4 *)(iVar5 + uVar9 * 8);
            uVar9 = uVar9 + 1;
            *puVar14 = 0;
            puVar14[1] = 0;
            iVar5 = *(int *)(this + 0x34);
          } while (uVar9 < (uint)(*(int *)(this + 0x38) - iVar5 >> 3));
        }
      }
      else {
        local_2c4 = 0;
        TiXmlElement::Attribute(pTVar4,"lite_levelunlock",&local_2c4);
        if (local_2c4 < 0x2f) {
          *(undefined4 *)(this + 0xd0) = 0x2f;
        }
        else {
          *(int *)(this + 0xd0) = local_2c4;
        }
      }
      pTVar6 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"POTDLevels");
      if (pTVar6 != (TiXmlElement *)0x0) {
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar6,"total");
        if (pcVar7 == (char *)0x0) {
          pvVar16 = (void *)0x0;
        }
        else {
          local_298 = (void *)0x0;
          sscanf(pcVar7,"%f",&local_298);
          pvVar16 = local_298;
        }
        sys::TinyXmlHelper::Success = pcVar7 != (char *)0x0;
        *(void **)(this + 0x80) = pvVar16;
        pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar6,"Level");
        if (pTVar11 != (TiXmlNode *)0x0) {
          do {
            local_2c0 = 0;
            TiXmlElement::Attribute((TiXmlElement *)pTVar11,"id",&local_2c0);
            iVar5 = local_2c0;
            local_2bc = 0;
            TiXmlElement::Attribute((TiXmlElement *)pTVar11,"index",&local_2bc);
            iVar10 = *(int *)(this + 0x40);
            *(int *)(iVar10 + local_2bc * 0x10) = iVar5;
            iVar10 = iVar10 + local_2bc * 0x10;
            local_2b8 = 0;
            TiXmlElement::Attribute((TiXmlElement *)pTVar11,"advert_imgid",&local_2b8);
            *(int *)(iVar10 + 4) = local_2b8;
            iVar5 = TiXmlElement::Attribute((TiXmlElement *)pTVar11,"advert_url");
            if (iVar5 == 0) {
              FUN_001ec568(&local_2d8,&DAT_002141ec,auStack_30c);
            }
            else {
              FUN_001ec568(&local_2d8,iVar5,auStack_308);
            }
            FUN_001ec044(iVar10 + 8,&local_2d8);
            if ((undefined4 *)(local_2d8 + -0xc) != &DAT_00242a08) {
              piVar17 = (int *)(local_2d8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar17);
                iVar5 = *piVar17;
                bVar1 = (bool)hasExclusiveAccess(piVar17);
              } while (!bVar1);
              *piVar17 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete((undefined4 *)(local_2d8 + -0xc));
              }
            }
            pcVar7 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar11,"percent");
            if (pcVar7 != (char *)0x0) {
              local_298 = (void *)0x0;
              sscanf(pcVar7,"%f",&local_298);
              pvVar16 = local_298;
            }
            else {
              pvVar16 = (void *)0x0;
            }
            sys::TinyXmlHelper::Success = pcVar7 != (char *)0x0;
            *(void **)(iVar10 + 0xc) = pvVar16;
            pTVar11 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar11,"Level");
          } while (pTVar11 != (TiXmlNode *)0x0);
        }
      }
      *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 100);
      pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"PackLevels");
      if ((pTVar11 != (TiXmlNode *)0x0) &&
         (pTVar11 = (TiXmlNode *)TiXmlNode::FirstChildElement(pTVar11,"Level"),
         pTVar11 != (TiXmlNode *)0x0)) {
        do {
          local_298 = (void *)0x0;
          local_294 = 0;
          puVar14 = *(undefined4 **)(this + 0x68);
          if (puVar14 == *(undefined4 **)(this + 0x6c)) {
            std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
            ::_M_insert_aux((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                             *)(this + 100),puVar14,&local_298);
            iVar5 = *(int *)(this + 0x68);
          }
          else {
            if (puVar14 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              *puVar14 = 0;
              puVar14[1] = 0;
              iVar5 = *(int *)(this + 0x68);
            }
            iVar5 = iVar5 + 8;
            *(int *)(this + 0x68) = iVar5;
          }
          pcVar7 = (char *)TiXmlElement::Attribute((TiXmlElement *)pTVar11,"percent");
          if (pcVar7 != (char *)0x0) {
            local_298 = (void *)0x0;
            sscanf(pcVar7,"%f",&local_298);
            pvVar16 = local_298;
          }
          else {
            pvVar16 = (void *)0x0;
          }
          sys::TinyXmlHelper::Success = pcVar7 != (char *)0x0;
          *(void **)(iVar5 + -8) = pvVar16;
          pTVar11 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar11,"Level");
        } while (pTVar11 != (TiXmlNode *)0x0);
      }
      uVar8 = *(uint *)(this + 0x88);
      uVar9 = *(int *)(this + 0x68) - *(int *)(this + 100) >> 3;
      if (uVar8 != uVar9) {
        local_298 = (void *)0x0;
        local_294 = 0;
        if (uVar8 < uVar9) {
          *(uint *)(this + 0x68) = *(int *)(this + 100) + uVar8 * 8;
        }
        else {
          std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
          _M_fill_insert((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                          *)(this + 100),*(int *)(this + 0x68),uVar8 - uVar9);
        }
      }
      pTVar4 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)pTVar4,"HouseAd");
      if (pTVar4 != (TiXmlElement *)0x0) {
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar4,"enabled");
        if (pcVar7 == (char *)0x0) {
          PVar15 = (PersistentData)0x0;
        }
        else if (((*pcVar7 != '1') && (iVar5 = strcmp(pcVar7,"true"), iVar5 != 0)) &&
                (iVar5 = strcmp(pcVar7,"True"), iVar5 != 0)) {
          uVar9 = strcmp(pcVar7,"TRUE");
          PVar15 = (PersistentData)('\x01' - (char)uVar9);
          if (1 < uVar9) {
            PVar15 = (PersistentData)0x0;
          }
        }
        this[0x2c] = PVar15;
        pcVar7 = (char *)TiXmlElement::Attribute(pTVar4,"shown");
        uVar9 = 0;
        if (pcVar7 != (char *)0x0) {
          if (((*pcVar7 == '1') || (iVar5 = strcmp(pcVar7,"true"), iVar5 == 0)) ||
             (iVar5 = strcmp(pcVar7,"True"), iVar5 == 0)) {
            uVar9 = uVar3;
          }
          else {
            uVar8 = strcmp(pcVar7,"TRUE");
            uVar9 = 1 - uVar8;
            if (1 < uVar8) {
              uVar9 = 0;
            }
          }
        }
        this[0x2d] = SUB41(uVar9,0);
        iVar5 = TiXmlElement::Attribute(pTVar4,"url");
        if (iVar5 == 0) {
          FUN_001ec568(&local_2d4,&DAT_002141ec,auStack_300);
        }
        else {
          FUN_001ec568(&local_2d4,iVar5,auStack_304);
        }
        FUN_001ec044(this + 0x30,&local_2d4);
        if ((undefined4 *)(local_2d4 + -0xc) != &DAT_00242a08) {
          piVar17 = (int *)(local_2d4 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar17);
            iVar5 = *piVar17;
            bVar1 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar1);
          *piVar17 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)(local_2d4 + -0xc));
          }
        }
      }
      if ((undefined4 *)(local_2f8 + -0xc) != &DAT_00242a08) {
        piVar17 = (int *)(local_2f8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar5 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete((undefined4 *)(local_2f8 + -0xc));
        }
      }
    }
    updateTotalScore(this);
    local_280[0] = &PTR__TiXmlDocument_1_002351a0;
    if ((local_24c != TiXmlString::nullrep_) && (local_24c != (undefined1 *)0x0)) {
      operator_delete__(local_24c);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_280);
  }
  if (local_290 != (void *)0x0) {
    operator_delete(local_290);
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x0014b2a8 PersistentData::init */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* PersistentData::init() */

void __thiscall PersistentData::init(PersistentData *this)

{
  bool bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  undefined **ppuVar21;
  int local_94;
  int local_90;
  int local_8c [5];
  undefined1 *local_78;
  undefined4 local_74;
  undefined1 *local_70;
  undefined4 local_6c;
  undefined **local_68 [5];
  undefined **local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar9 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar9 != 0)) {
    PersistentData((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,~PersistentData + 1,
                 &DAT_0023c000);
  }
  pcVar16 = "xml_bin/levels.bin";
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    pcVar16 = "xml_bin/levels_lite.bin";
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar9 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar9 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568(&local_54,"xml_bin/store_def.bin",local_8c + 5);
  store::StoreBase::CreateInventory
            ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
             (string *)&local_54);
  if (local_54 + -3 != (undefined **)&DAT_00242a08) {
    ppuVar21 = local_54 + -1;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(ppuVar21);
      puVar8 = *ppuVar21;
      bVar1 = (bool)hasExclusiveAccess(ppuVar21);
    } while (!bVar1);
    *ppuVar21 = puVar8 + -1;
    DataMemoryBarrier(0x1f);
    if ((int)puVar8 < 1) {
      operator_delete(local_54 + -3);
    }
  }
  FS::ReaderFile::ReaderFile((ReaderFile *)local_68,pcVar16);
  FUN_00159ab0(this + 0x8c,(ReaderFile *)local_68);
  *(int *)(this + 0x84) = (*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x45d1745d;
  FUN_001ec568((string *)&local_94,&DAT_002159f4,local_8c + 1);
  FUN_001ec568((string *)&local_90,"Firebug",local_8c + 3);
  FUN_001ec568(local_8c,&DAT_00214890,local_8c + 5);
  SaveData::Init((SaveData *)(this + 4),(string *)&local_94,(string *)&local_90,(string *)local_8c);
  if ((undefined4 *)(local_8c[0] + -0xc) != &DAT_00242a08) {
    piVar15 = (int *)(local_8c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar15);
      iVar9 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_8c[0] + -0xc));
    }
  }
  if ((undefined4 *)(local_90 + -0xc) != &DAT_00242a08) {
    piVar15 = (int *)(local_90 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar15);
      iVar9 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_90 + -0xc));
    }
  }
  if ((undefined4 *)(local_94 + -0xc) != &DAT_00242a08) {
    piVar15 = (int *)(local_94 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar15);
      iVar9 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete((undefined4 *)(local_94 + -0xc));
    }
  }
  local_8c[1] = 0;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
  local_8c[2] = 0;
  if (*(int *)(this + 0x84) != 0) {
    std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
    _M_fill_insert((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                    *)(this + 0x34),*(undefined4 *)(this + 0x34),*(int *)(this + 0x84),local_8c + 1)
    ;
  }
  iVar9 = *(int *)(this + 0x40);
  iVar17 = *(int *)(this + 0x44);
  if (iVar9 != iVar17) {
    piVar15 = (int *)(iVar9 + 8);
    puVar2 = (undefined4 *)(*piVar15 + -0xc);
    uVar5 = ((iVar17 - iVar9) - 0x10U & 0x7f) >> 4;
    if (puVar2 != &DAT_00242a08) {
      piVar13 = (int *)(*piVar15 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar13);
        iVar11 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar11 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar11 < 1) {
        operator_delete(puVar2);
      }
    }
    iVar11 = iVar9 + 0x10;
    if (iVar17 != iVar11) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    iVar11 = *(int *)((int)piVar15 + (iVar11 - iVar9));
                    puVar2 = (undefined4 *)(iVar11 + -0xc);
                    if (puVar2 != &DAT_00242a08) {
                      piVar13 = (int *)(iVar11 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar13);
                        iVar11 = *piVar13;
                        bVar1 = (bool)hasExclusiveAccess(piVar13);
                      } while (!bVar1);
                      *piVar13 = iVar11 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar11 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    iVar11 = iVar9 + 0x20;
                  }
                  iVar6 = *(int *)((int)piVar15 + (iVar11 - iVar9));
                  puVar2 = (undefined4 *)(iVar6 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar13 = (int *)(iVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar13);
                      iVar6 = *piVar13;
                      bVar1 = (bool)hasExclusiveAccess(piVar13);
                    } while (!bVar1);
                    *piVar13 = iVar6 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar6 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  iVar11 = iVar11 + 0x10;
                }
                iVar6 = *(int *)((int)piVar15 + (iVar11 - iVar9));
                puVar2 = (undefined4 *)(iVar6 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar13 = (int *)(iVar6 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar13);
                    iVar6 = *piVar13;
                    bVar1 = (bool)hasExclusiveAccess(piVar13);
                  } while (!bVar1);
                  *piVar13 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete(puVar2);
                  }
                }
                iVar11 = iVar11 + 0x10;
              }
              iVar6 = *(int *)((int)piVar15 + (iVar11 - iVar9));
              puVar2 = (undefined4 *)(iVar6 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar13 = (int *)(iVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar13);
                  iVar6 = *piVar13;
                  bVar1 = (bool)hasExclusiveAccess(piVar13);
                } while (!bVar1);
                *piVar13 = iVar6 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar6 < 1) {
                  operator_delete(puVar2);
                }
              }
              iVar11 = iVar11 + 0x10;
            }
            iVar6 = *(int *)((int)piVar15 + (iVar11 - iVar9));
            puVar2 = (undefined4 *)(iVar6 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar13 = (int *)(iVar6 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar13);
                iVar6 = *piVar13;
                bVar1 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar1);
              *piVar13 = iVar6 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar6 < 1) {
                operator_delete(puVar2);
              }
            }
            iVar11 = iVar11 + 0x10;
          }
          iVar6 = *(int *)((int)piVar15 + (iVar11 - iVar9));
          puVar2 = (undefined4 *)(iVar6 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar13 = (int *)(iVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar13);
              iVar6 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar6 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar6 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar11 = iVar11 + 0x10;
        }
        iVar6 = *(int *)((int)piVar15 + (iVar11 - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar11 = iVar11 + 0x10;
        if (iVar17 == iVar11) goto LAB_0015b584;
      }
      do {
        iVar6 = *(int *)((int)piVar15 + (iVar11 - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar6 = *(int *)((int)piVar15 + ((iVar11 + 0x10) - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar6 = *(int *)((int)piVar15 + ((iVar11 + 0x20) - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar6 = *(int *)((int)piVar15 + ((iVar11 + 0x30) - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar6 = *(int *)((int)piVar15 + ((iVar11 + 0x40) - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar6 = *(int *)((int)piVar15 + ((iVar11 + 0x50) - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar6 = *(int *)((int)piVar15 + ((iVar11 + 0x60) - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar6 = *(int *)((int)piVar15 + ((iVar11 + 0x70) - iVar9));
        puVar2 = (undefined4 *)(iVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar13 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar11 = iVar11 + 0x80;
      } while (iVar17 != iVar11);
    }
  }
LAB_0015b584:
  *(int *)(this + 0x44) = iVar9;
  local_78 = (undefined1 *)0x0;
  local_74 = 0;
  local_70 = &DAT_00242a14;
  local_6c = 0;
  FUN_001eb864(local_8c + 7,&DAT_002141ec,0);
  iVar9 = *(int *)(this + 0x40);
  iVar17 = *(int *)(this + 0x44);
  uVar5 = iVar17 - iVar9 >> 4;
  if (uVar5 < 7) {
    std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::_M_fill_insert
              ((vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>> *)
               (this + 0x40),iVar17,7 - uVar5,local_8c + 5);
  }
  else if (uVar5 != 7) {
    iVar11 = iVar9 + 0x70;
    if (iVar17 != iVar11) {
      iVar6 = iVar9 + 0x78;
      puVar2 = (undefined4 *)(*(int *)(iVar9 + 0x78) + -0xc);
      uVar5 = ((iVar17 - iVar11) - 0x10U & 0x7f) >> 4;
      if (puVar2 != &DAT_00242a08) {
        piVar15 = (int *)(*(int *)(iVar9 + 0x78) + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar12 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar12 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar12 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar12 = iVar9 + 0x80;
      if (iVar17 != iVar12) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      iVar12 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
                      puVar2 = (undefined4 *)(iVar12 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar15 = (int *)(iVar12 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar15);
                          iVar12 = *piVar15;
                          bVar1 = (bool)hasExclusiveAccess(piVar15);
                        } while (!bVar1);
                        *piVar15 = iVar12 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar12 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      iVar12 = iVar9 + 0x90;
                    }
                    iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
                    puVar2 = (undefined4 *)(iVar10 + -0xc);
                    if (puVar2 != &DAT_00242a08) {
                      piVar15 = (int *)(iVar10 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar15);
                        iVar10 = *piVar15;
                        bVar1 = (bool)hasExclusiveAccess(piVar15);
                      } while (!bVar1);
                      *piVar15 = iVar10 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar10 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    iVar12 = iVar12 + 0x10;
                  }
                  iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
                  puVar2 = (undefined4 *)(iVar10 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar15 = (int *)(iVar10 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar15);
                      iVar10 = *piVar15;
                      bVar1 = (bool)hasExclusiveAccess(piVar15);
                    } while (!bVar1);
                    *piVar15 = iVar10 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar10 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  iVar12 = iVar12 + 0x10;
                }
                iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
                puVar2 = (undefined4 *)(iVar10 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar15 = (int *)(iVar10 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar15);
                    iVar10 = *piVar15;
                    bVar1 = (bool)hasExclusiveAccess(piVar15);
                  } while (!bVar1);
                  *piVar15 = iVar10 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar10 < 1) {
                    operator_delete(puVar2);
                  }
                }
                iVar12 = iVar12 + 0x10;
              }
              iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
              puVar2 = (undefined4 *)(iVar10 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar15 = (int *)(iVar10 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar15);
                  iVar10 = *piVar15;
                  bVar1 = (bool)hasExclusiveAccess(piVar15);
                } while (!bVar1);
                *piVar15 = iVar10 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar10 < 1) {
                  operator_delete(puVar2);
                }
              }
              iVar12 = iVar12 + 0x10;
            }
            iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
            puVar2 = (undefined4 *)(iVar10 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar15 = (int *)(iVar10 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar15);
                iVar10 = *piVar15;
                bVar1 = (bool)hasExclusiveAccess(piVar15);
              } while (!bVar1);
              *piVar15 = iVar10 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar10 < 1) {
                operator_delete(puVar2);
              }
            }
            iVar12 = iVar12 + 0x10;
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar12 = iVar12 + 0x10;
          if (iVar17 == iVar12) goto LAB_0015b76e;
        }
        do {
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x70);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x60);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x50);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x40);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x30);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x20);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6 + -0x10);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar10 = *(int *)((iVar12 - iVar9) + iVar6);
          puVar2 = (undefined4 *)(iVar10 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar15 = (int *)(iVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar10 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar10 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar10 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar12 = iVar12 + 0x80;
        } while (iVar17 != iVar12);
      }
    }
LAB_0015b76e:
    *(int *)(this + 0x44) = iVar11;
  }
  if ((undefined4 *)(local_70 + -0xc) != &DAT_00242a08) {
    piVar15 = (int *)(local_70 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar15);
      iVar9 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(local_70 + -0xc);
    }
  }
  piVar15 = *(int **)(this + 0x9c);
  piVar13 = *(int **)(this + 0x98);
  if (piVar13 == piVar15) {
    uVar5 = 0;
    *(int **)(this + 0x9c) = piVar13;
LAB_0015c58a:
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = &DAT_00242a14;
    local_50 = &DAT_00242a14;
    local_54 = (undefined **)&DAT_00242a14;
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)(this + 0x98),piVar13,7 - uVar5,
               &local_54);
  }
  else {
    piVar20 = piVar13 + 8;
    piVar19 = piVar13 + 2;
    piVar18 = piVar13 + 1;
    uVar5 = ((uint)((int)piVar15 + (-0x2c - (int)piVar13)) >> 2) * 0x3a2e8ba3 & 3;
    if ((void *)*piVar20 != (void *)0x0) {
      operator_delete((void *)*piVar20);
    }
    puVar2 = (undefined4 *)(*piVar19 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar7 = (int *)(*piVar19 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar7);
        iVar9 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar9 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar9 < 1) {
        operator_delete(puVar2);
      }
    }
    puVar2 = (undefined4 *)(*piVar18 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar7 = (int *)(*piVar18 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar7);
        iVar9 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar9 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar9 < 1) {
        operator_delete(puVar2);
      }
    }
    puVar2 = (undefined4 *)(*piVar13 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar7 = (int *)(*piVar13 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar7);
        iVar9 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar9 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar9 < 1) {
        operator_delete(puVar2);
      }
    }
    piVar7 = piVar13 + 0xb;
    if (piVar15 != piVar7) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            iVar9 = (int)piVar7 - (int)piVar13;
            if (*(void **)(iVar9 + (int)piVar20) != (void *)0x0) {
              operator_delete(*(void **)(iVar9 + (int)piVar20));
            }
            puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar19) + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar14 = (int *)(*(int *)(iVar9 + (int)piVar19) + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar14);
                iVar17 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar17 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar17 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar18) + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar14 = (int *)(*(int *)(iVar9 + (int)piVar18) + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar14);
                iVar9 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar7 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar7 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar9 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar7 = piVar13 + 0x16;
          }
          iVar9 = (int)piVar7 - (int)piVar13;
          if (*(void **)(iVar9 + (int)piVar20) != (void *)0x0) {
            operator_delete(*(void **)(iVar9 + (int)piVar20));
          }
          puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar19) + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar14 = (int *)(*(int *)(iVar9 + (int)piVar19) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar17 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar17 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar17 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar18) + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar14 = (int *)(*(int *)(iVar9 + (int)piVar18) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar9 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar9 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar9 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar14 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar9 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar9 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar9 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar7 = piVar7 + 0xb;
        }
        iVar9 = (int)piVar7 - (int)piVar13;
        if (*(void **)(iVar9 + (int)piVar20) != (void *)0x0) {
          operator_delete(*(void **)(iVar9 + (int)piVar20));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar19) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar19) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar17 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar18) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar18) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar7 = piVar7 + 0xb;
        if (piVar15 == piVar7) goto LAB_0015b9ba;
      }
      do {
        iVar9 = (int)piVar7 - (int)piVar13;
        if (*(void **)(iVar9 + (int)piVar20) != (void *)0x0) {
          operator_delete(*(void **)(iVar9 + (int)piVar20));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar19) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar19) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar17 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar18) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar18) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar7 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar7 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar9 = (int)(piVar7 + 0xb) - (int)piVar13;
        if (*(void **)(iVar9 + (int)piVar20) != (void *)0x0) {
          operator_delete(*(void **)(iVar9 + (int)piVar20));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar19) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar19) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar17 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar18) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar18) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar9 = piVar7[0xb];
        puVar2 = (undefined4 *)(iVar9 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(iVar9 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar9 = (int)piVar7 + (0x58 - (int)piVar13);
        if (*(void **)(iVar9 + (int)piVar20) != (void *)0x0) {
          operator_delete(*(void **)(iVar9 + (int)piVar20));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar19) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar19) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar17 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar18) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar18) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar7[0x16] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(piVar7[0x16] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar9 = (int)piVar7 + (0x84 - (int)piVar13);
        if (*(void **)(iVar9 + (int)piVar20) != (void *)0x0) {
          operator_delete(*(void **)(iVar9 + (int)piVar20));
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar19) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar19) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar17 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*(int *)(iVar9 + (int)piVar18) + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(*(int *)(iVar9 + (int)piVar18) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar7[0x21] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar14 = (int *)(piVar7[0x21] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar9 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar7 = piVar7 + 0x2c;
      } while (piVar15 != piVar7);
    }
LAB_0015b9ba:
    iVar9 = *(int *)(this + 0x98);
    *(int **)(this + 0x9c) = piVar13;
    local_48 = 0;
    local_44 = 0;
    uVar5 = ((int)piVar13 - iVar9 >> 2) * -0x45d1745d;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_54 = (undefined **)&DAT_00242a14;
    local_50 = &DAT_00242a14;
    local_4c = &DAT_00242a14;
    if (uVar5 < 7) goto LAB_0015c58a;
    if (uVar5 != 7) {
      piVar15 = (int *)(iVar9 + 0x134);
      if (piVar13 != piVar15) {
        iVar11 = iVar9 + 0x154;
        iVar17 = iVar9 + 0x13c;
        pvVar3 = *(void **)((int)piVar15 + (iVar11 - iVar9) + -0x134);
        iVar6 = iVar9 + 0x138;
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
        }
        iVar12 = *(int *)((int)piVar15 + (iVar17 - iVar9) + -0x134);
        puVar2 = (undefined4 *)(iVar12 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar18 = (int *)(iVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar12 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar12 = *(int *)((int)piVar15 + (iVar6 - iVar9) + -0x134);
        puVar2 = (undefined4 *)(iVar12 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar18 = (int *)(iVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar12 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar15 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar18 = (int *)(*piVar15 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar12 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar12 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar12 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = (int *)(iVar9 + 0x160);
        if (piVar13 != piVar18) {
          if (((int)piVar13 + (-0x2c - (int)piVar15) & 7U) >> 2 != 0) {
            pvVar3 = *(void **)((int)piVar18 + (iVar11 - iVar9) + -0x134);
            if (pvVar3 != (void *)0x0) {
              operator_delete(pvVar3);
            }
            iVar12 = *(int *)((int)piVar18 + (iVar17 - iVar9) + -0x134);
            puVar2 = (undefined4 *)(iVar12 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(iVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar12 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            iVar12 = *(int *)((int)piVar18 + (iVar6 - iVar9) + -0x134);
            puVar2 = (undefined4 *)(iVar12 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(iVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar12 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar18 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar18);
                iVar12 = *piVar18;
                bVar1 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar1);
              *piVar18 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = (int *)(iVar9 + 0x18c);
            if (piVar13 == piVar18) goto LAB_0015bba2;
          }
          do {
            pvVar3 = *(void **)((int)piVar18 + (iVar11 - iVar9) + -0x134);
            if (pvVar3 != (void *)0x0) {
              operator_delete(pvVar3);
            }
            iVar12 = *(int *)((int)piVar18 + (iVar17 - iVar9) + -0x134);
            puVar2 = (undefined4 *)(iVar12 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(iVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar12 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            iVar12 = *(int *)((int)piVar18 + (iVar6 - iVar9) + -0x134);
            puVar2 = (undefined4 *)(iVar12 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(iVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar12 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar12 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar19 = piVar18 + 0xb;
            pvVar3 = *(void **)((int)piVar19 + (iVar11 - iVar9) + -0x134);
            if (pvVar3 != (void *)0x0) {
              operator_delete(pvVar3);
            }
            iVar12 = *(int *)((int)piVar19 + (iVar17 - iVar9) + -0x134);
            puVar2 = (undefined4 *)(iVar12 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar20 = (int *)(iVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar20);
                iVar12 = *piVar20;
                bVar1 = (bool)hasExclusiveAccess(piVar20);
              } while (!bVar1);
              *piVar20 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            iVar12 = *(int *)((int)piVar19 + (iVar6 - iVar9) + -0x134);
            puVar2 = (undefined4 *)(iVar12 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar20 = (int *)(iVar12 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar20);
                iVar12 = *piVar20;
                bVar1 = (bool)hasExclusiveAccess(piVar20);
              } while (!bVar1);
              *piVar20 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(*piVar19 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(*piVar19 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar12 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar12 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar12 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 0x16;
          } while (piVar13 != piVar18);
        }
      }
LAB_0015bba2:
      *(int **)(this + 0x9c) = piVar15;
    }
  }
  FirebugLevel::~FirebugLevel((FirebugLevel *)&local_54);
  piVar15 = *(int **)(this + 0x4c);
  piVar13 = *(int **)(this + 0x50);
  if (piVar15 == piVar13) {
    uVar5 = 0;
    *(int **)(this + 0x50) = piVar15;
LAB_0015c536:
    local_54 = (undefined **)&DAT_002429fc;
    std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert
              ((vector<std::wstring,std::allocator<std::wstring>> *)(this + 0x4c),piVar15,7 - uVar5,
               &local_54);
  }
  else {
    piVar18 = piVar15 + 1;
    puVar2 = (undefined4 *)(*piVar15 + -0xc);
    uVar5 = ((int)piVar13 + (-4 - (int)piVar15) & 0x1fU) >> 2;
    if (puVar2 != &DAT_002429f0) {
      piVar19 = (int *)(*piVar15 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar19);
        iVar9 = *piVar19;
        bVar1 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar1);
      *piVar19 = iVar9 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar9 < 1) {
        operator_delete(puVar2);
      }
    }
    if (piVar13 != piVar18) {
      piVar19 = piVar18;
      if (uVar5 == 0) goto LAB_0015bc64;
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  piVar19 = piVar15 + 2;
                  puVar2 = (undefined4 *)(*piVar18 + -0xc);
                  if (puVar2 != &DAT_002429f0) {
                    piVar18 = (int *)(*piVar18 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar18);
                      iVar9 = *piVar18;
                      bVar1 = (bool)hasExclusiveAccess(piVar18);
                    } while (!bVar1);
                    *piVar18 = iVar9 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar9 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                }
                piVar18 = piVar19 + 1;
                puVar2 = (undefined4 *)(*piVar19 + -0xc);
                if (puVar2 != &DAT_002429f0) {
                  piVar19 = (int *)(*piVar19 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar19);
                    iVar9 = *piVar19;
                    bVar1 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar1);
                  *piVar19 = iVar9 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar9 < 1) {
                    operator_delete(puVar2);
                  }
                }
              }
              piVar19 = piVar18 + 1;
              puVar2 = (undefined4 *)(*piVar18 + -0xc);
              if (puVar2 != &DAT_002429f0) {
                piVar18 = (int *)(*piVar18 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar18);
                  iVar9 = *piVar18;
                  bVar1 = (bool)hasExclusiveAccess(piVar18);
                } while (!bVar1);
                *piVar18 = iVar9 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar9 < 1) {
                  operator_delete(puVar2);
                }
              }
            }
            piVar18 = piVar19 + 1;
            puVar2 = (undefined4 *)(*piVar19 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(*piVar19 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
          }
          piVar19 = piVar18 + 1;
          puVar2 = (undefined4 *)(*piVar18 + -0xc);
          if (puVar2 != &DAT_002429f0) {
            piVar18 = (int *)(*piVar18 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar18);
              iVar9 = *piVar18;
              bVar1 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar1);
            *piVar18 = iVar9 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar9 < 1) {
              operator_delete(puVar2);
            }
          }
        }
        piVar18 = piVar19 + 1;
        puVar2 = (undefined4 *)(*piVar19 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar19 = (int *)(*piVar19 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
      }
      piVar19 = piVar18 + 1;
      puVar2 = (undefined4 *)(*piVar18 + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar18 = (int *)(*piVar18 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar18);
          iVar9 = *piVar18;
          bVar1 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar1);
        *piVar18 = iVar9 + -1;
        goto LAB_0015bcec;
      }
      while (piVar13 != piVar19) {
LAB_0015bc64:
        puVar2 = (undefined4 *)(*piVar19 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(*piVar19 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[1] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[2] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[3] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[4] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[5] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[6] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = piVar19 + 7;
        piVar19 = piVar19 + 8;
        puVar2 = (undefined4 *)(*piVar18 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(*piVar18 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
LAB_0015bcec:
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
      }
    }
    iVar9 = *(int *)(this + 0x4c);
    local_54 = (undefined **)&DAT_002429fc;
    *(int **)(this + 0x50) = piVar15;
    uVar5 = (int)piVar15 - iVar9 >> 2;
    if (uVar5 < 7) goto LAB_0015c536;
    if (uVar5 != 7) {
      piVar13 = (int *)(iVar9 + 0x1c);
      if (piVar15 != piVar13) {
        puVar2 = (undefined4 *)(*piVar13 + -0xc);
        uVar5 = ((int)piVar15 + (-4 - (int)piVar13) & 0x1fU) >> 2;
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(*piVar13 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar17 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = (int *)(iVar9 + 0x20);
        if (piVar15 != piVar18) {
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        puVar2 = (undefined4 *)(*piVar18 + -0xc);
                        if (puVar2 != &DAT_002429f0) {
                          piVar18 = (int *)(*piVar18 + -4);
                          DataMemoryBarrier(0x1f);
                          do {
                            ExclusiveAccess(piVar18);
                            iVar17 = *piVar18;
                            bVar1 = (bool)hasExclusiveAccess(piVar18);
                          } while (!bVar1);
                          *piVar18 = iVar17 + -1;
                          DataMemoryBarrier(0x1f);
                          if (iVar17 < 1) {
                            operator_delete(puVar2);
                          }
                        }
                        piVar18 = (int *)(iVar9 + 0x24);
                      }
                      puVar2 = (undefined4 *)(*piVar18 + -0xc);
                      if (puVar2 != &DAT_002429f0) {
                        piVar19 = (int *)(*piVar18 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar19);
                          iVar9 = *piVar19;
                          bVar1 = (bool)hasExclusiveAccess(piVar19);
                        } while (!bVar1);
                        *piVar19 = iVar9 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar9 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      piVar18 = piVar18 + 1;
                    }
                    puVar2 = (undefined4 *)(*piVar18 + -0xc);
                    if (puVar2 != &DAT_002429f0) {
                      piVar19 = (int *)(*piVar18 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar19);
                        iVar9 = *piVar19;
                        bVar1 = (bool)hasExclusiveAccess(piVar19);
                      } while (!bVar1);
                      *piVar19 = iVar9 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar9 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    piVar18 = piVar18 + 1;
                  }
                  puVar2 = (undefined4 *)(*piVar18 + -0xc);
                  if (puVar2 != &DAT_002429f0) {
                    piVar19 = (int *)(*piVar18 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar19);
                      iVar9 = *piVar19;
                      bVar1 = (bool)hasExclusiveAccess(piVar19);
                    } while (!bVar1);
                    *piVar19 = iVar9 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar9 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  piVar18 = piVar18 + 1;
                }
                puVar2 = (undefined4 *)(*piVar18 + -0xc);
                if (puVar2 != &DAT_002429f0) {
                  piVar19 = (int *)(*piVar18 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar19);
                    iVar9 = *piVar19;
                    bVar1 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar1);
                  *piVar19 = iVar9 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar9 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar18 = piVar18 + 1;
              }
              puVar2 = (undefined4 *)(*piVar18 + -0xc);
              if (puVar2 != &DAT_002429f0) {
                piVar19 = (int *)(*piVar18 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar19);
                  iVar9 = *piVar19;
                  bVar1 = (bool)hasExclusiveAccess(piVar19);
                } while (!bVar1);
                *piVar19 = iVar9 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar9 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar18 = piVar18 + 1;
            }
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 1;
            if (piVar15 == piVar18) goto LAB_0015be66;
          }
          do {
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[1] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[1] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[2] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[2] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[3] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[3] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[4] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[4] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[5] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[5] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[6] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[6] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[7] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[7] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 8;
          } while (piVar15 != piVar18);
        }
      }
LAB_0015be66:
      *(int **)(this + 0x50) = piVar13;
    }
  }
  if (local_54 + -3 != (undefined **)&DAT_002429f0) {
    ppuVar21 = local_54 + -1;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(ppuVar21);
      puVar8 = *ppuVar21;
      bVar1 = (bool)hasExclusiveAccess(ppuVar21);
    } while (!bVar1);
    *ppuVar21 = puVar8 + -1;
    DataMemoryBarrier(0x1f);
    if ((int)puVar8 < 1) {
      operator_delete(local_54 + -3);
    }
  }
  piVar15 = *(int **)(this + 0x58);
  piVar13 = *(int **)(this + 0x5c);
  if (piVar15 == piVar13) {
    uVar5 = 0;
    *(int **)(this + 0x5c) = piVar15;
LAB_0015c5ac:
    local_54 = (undefined **)&DAT_002429fc;
    std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert
              ((vector<std::wstring,std::allocator<std::wstring>> *)(this + 0x58),piVar15,7 - uVar5,
               &local_54);
  }
  else {
    piVar18 = piVar15 + 1;
    uVar5 = ((int)piVar13 + (-4 - (int)piVar15) & 0x1fU) >> 2;
    puVar2 = (undefined4 *)(*piVar15 + -0xc);
    if (puVar2 != &DAT_002429f0) {
      piVar19 = (int *)(*piVar15 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar19);
        iVar9 = *piVar19;
        bVar1 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar1);
      *piVar19 = iVar9 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar9 < 1) {
        operator_delete(puVar2);
      }
    }
    if (piVar13 != piVar18) {
      piVar19 = piVar18;
      if (uVar5 == 0) goto LAB_0015bf24;
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  piVar19 = piVar15 + 2;
                  puVar2 = (undefined4 *)(*piVar18 + -0xc);
                  if (puVar2 != &DAT_002429f0) {
                    piVar18 = (int *)(*piVar18 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar18);
                      iVar9 = *piVar18;
                      bVar1 = (bool)hasExclusiveAccess(piVar18);
                    } while (!bVar1);
                    *piVar18 = iVar9 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar9 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                }
                piVar18 = piVar19 + 1;
                puVar2 = (undefined4 *)(*piVar19 + -0xc);
                if (puVar2 != &DAT_002429f0) {
                  piVar19 = (int *)(*piVar19 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar19);
                    iVar9 = *piVar19;
                    bVar1 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar1);
                  *piVar19 = iVar9 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar9 < 1) {
                    operator_delete(puVar2);
                  }
                }
              }
              piVar19 = piVar18 + 1;
              puVar2 = (undefined4 *)(*piVar18 + -0xc);
              if (puVar2 != &DAT_002429f0) {
                piVar18 = (int *)(*piVar18 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar18);
                  iVar9 = *piVar18;
                  bVar1 = (bool)hasExclusiveAccess(piVar18);
                } while (!bVar1);
                *piVar18 = iVar9 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar9 < 1) {
                  operator_delete(puVar2);
                }
              }
            }
            piVar18 = piVar19 + 1;
            puVar2 = (undefined4 *)(*piVar19 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(*piVar19 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
          }
          piVar19 = piVar18 + 1;
          puVar2 = (undefined4 *)(*piVar18 + -0xc);
          if (puVar2 != &DAT_002429f0) {
            piVar18 = (int *)(*piVar18 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar18);
              iVar9 = *piVar18;
              bVar1 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar1);
            *piVar18 = iVar9 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar9 < 1) {
              operator_delete(puVar2);
            }
          }
        }
        piVar18 = piVar19 + 1;
        puVar2 = (undefined4 *)(*piVar19 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar19 = (int *)(*piVar19 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
      }
      piVar19 = piVar18 + 1;
      puVar2 = (undefined4 *)(*piVar18 + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar18 = (int *)(*piVar18 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar18);
          iVar9 = *piVar18;
          bVar1 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar1);
        *piVar18 = iVar9 + -1;
        goto LAB_0015bfac;
      }
      while (piVar13 != piVar19) {
LAB_0015bf24:
        puVar2 = (undefined4 *)(*piVar19 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(*piVar19 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[1] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[2] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[3] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[4] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[5] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar19[6] + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(piVar19[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = piVar19 + 7;
        piVar19 = piVar19 + 8;
        puVar2 = (undefined4 *)(*piVar18 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(*piVar18 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar9 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar9 + -1;
LAB_0015bfac:
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
      }
    }
    iVar9 = *(int *)(this + 0x58);
    local_54 = (undefined **)&DAT_002429fc;
    *(int **)(this + 0x5c) = piVar15;
    uVar5 = (int)piVar15 - iVar9 >> 2;
    if (uVar5 < 7) goto LAB_0015c5ac;
    if (uVar5 != 7) {
      piVar13 = (int *)(iVar9 + 0x1c);
      if (piVar15 != piVar13) {
        puVar2 = (undefined4 *)(*piVar13 + -0xc);
        uVar5 = ((int)piVar15 + (-4 - (int)piVar13) & 0x1fU) >> 2;
        if (puVar2 != &DAT_002429f0) {
          piVar18 = (int *)(*piVar13 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar17 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = (int *)(iVar9 + 0x20);
        if (piVar15 != piVar18) {
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        puVar2 = (undefined4 *)(*piVar18 + -0xc);
                        if (puVar2 != &DAT_002429f0) {
                          piVar18 = (int *)(*piVar18 + -4);
                          DataMemoryBarrier(0x1f);
                          do {
                            ExclusiveAccess(piVar18);
                            iVar17 = *piVar18;
                            bVar1 = (bool)hasExclusiveAccess(piVar18);
                          } while (!bVar1);
                          *piVar18 = iVar17 + -1;
                          DataMemoryBarrier(0x1f);
                          if (iVar17 < 1) {
                            operator_delete(puVar2);
                          }
                        }
                        piVar18 = (int *)(iVar9 + 0x24);
                      }
                      puVar2 = (undefined4 *)(*piVar18 + -0xc);
                      if (puVar2 != &DAT_002429f0) {
                        piVar19 = (int *)(*piVar18 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar19);
                          iVar9 = *piVar19;
                          bVar1 = (bool)hasExclusiveAccess(piVar19);
                        } while (!bVar1);
                        *piVar19 = iVar9 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar9 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      piVar18 = piVar18 + 1;
                    }
                    puVar2 = (undefined4 *)(*piVar18 + -0xc);
                    if (puVar2 != &DAT_002429f0) {
                      piVar19 = (int *)(*piVar18 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar19);
                        iVar9 = *piVar19;
                        bVar1 = (bool)hasExclusiveAccess(piVar19);
                      } while (!bVar1);
                      *piVar19 = iVar9 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar9 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    piVar18 = piVar18 + 1;
                  }
                  puVar2 = (undefined4 *)(*piVar18 + -0xc);
                  if (puVar2 != &DAT_002429f0) {
                    piVar19 = (int *)(*piVar18 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar19);
                      iVar9 = *piVar19;
                      bVar1 = (bool)hasExclusiveAccess(piVar19);
                    } while (!bVar1);
                    *piVar19 = iVar9 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar9 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  piVar18 = piVar18 + 1;
                }
                puVar2 = (undefined4 *)(*piVar18 + -0xc);
                if (puVar2 != &DAT_002429f0) {
                  piVar19 = (int *)(*piVar18 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar19);
                    iVar9 = *piVar19;
                    bVar1 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar1);
                  *piVar19 = iVar9 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar9 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar18 = piVar18 + 1;
              }
              puVar2 = (undefined4 *)(*piVar18 + -0xc);
              if (puVar2 != &DAT_002429f0) {
                piVar19 = (int *)(*piVar18 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar19);
                  iVar9 = *piVar19;
                  bVar1 = (bool)hasExclusiveAccess(piVar19);
                } while (!bVar1);
                *piVar19 = iVar9 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar9 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar18 = piVar18 + 1;
            }
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 1;
            if (piVar15 == piVar18) goto LAB_0015c162;
          }
          do {
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[1] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[1] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[2] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[2] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[3] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[3] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[4] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[4] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[5] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[5] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[6] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[6] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[7] + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar19 = (int *)(piVar18[7] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 8;
          } while (piVar15 != piVar18);
        }
      }
LAB_0015c162:
      *(int **)(this + 0x5c) = piVar13;
    }
  }
  if (local_54 + -3 != (undefined **)&DAT_002429f0) {
    ppuVar21 = local_54 + -1;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(ppuVar21);
      puVar8 = *ppuVar21;
      bVar1 = (bool)hasExclusiveAccess(ppuVar21);
    } while (!bVar1);
    *ppuVar21 = puVar8 + -1;
    DataMemoryBarrier(0x1f);
    if ((int)puVar8 < 1) {
      operator_delete(local_54 + -3);
    }
  }
  FS::ReaderFile::ReaderFile((ReaderFile *)&local_54,"xml_bin/levels_pack.bin");
  FUN_00159ab0(this + 0xa4,&local_54);
  local_8c[3] = 0;
  local_8c[4] = 0;
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 100);
  iVar9 = (*(int *)(this + 0xa8) - *(int *)(this + 0xa4) >> 2) * -0x45d1745d;
  *(int *)(this + 0x88) = iVar9;
  if (iVar9 != 0) {
    std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
    _M_fill_insert((vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
                    *)(this + 100),*(undefined4 *)(this + 100),iVar9,local_8c + 3);
  }
  uVar5 = 0;
  local_78 = (undefined1 *)0x0;
  local_74 = 0;
  local_70 = (undefined1 *)((uint)local_70 & 0xffff0000);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined2 *)(this + 0xb8) = 0;
  piVar15 = *(int **)(this + 0x70);
  piVar13 = *(int **)(this + 0x74);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xd0) = 0x2f;
  if (piVar15 == piVar13) {
    *(int **)(this + 0x74) = piVar15;
  }
  else {
    puVar2 = (undefined4 *)(*piVar15 + -0xc);
    uVar5 = ((int)piVar13 + (-8 - (int)piVar15) & 0x3fU) >> 3;
    if (puVar2 != &DAT_00242a08) {
      piVar18 = (int *)(*piVar15 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar18);
        iVar9 = *piVar18;
        bVar1 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar1);
      *piVar18 = iVar9 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar9 < 1) {
        operator_delete(puVar2);
      }
    }
    piVar18 = piVar15 + 2;
    if (piVar13 != piVar18) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    puVar2 = (undefined4 *)(*piVar18 + -0xc);
                    if (puVar2 != &DAT_00242a08) {
                      piVar18 = (int *)(*piVar18 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar18);
                        iVar9 = *piVar18;
                        bVar1 = (bool)hasExclusiveAccess(piVar18);
                      } while (!bVar1);
                      *piVar18 = iVar9 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar9 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    piVar18 = piVar15 + 4;
                  }
                  puVar2 = (undefined4 *)(*piVar18 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar19 = (int *)(*piVar18 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar19);
                      iVar9 = *piVar19;
                      bVar1 = (bool)hasExclusiveAccess(piVar19);
                    } while (!bVar1);
                    *piVar19 = iVar9 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar9 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  piVar18 = piVar18 + 2;
                }
                puVar2 = (undefined4 *)(*piVar18 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar19 = (int *)(*piVar18 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar19);
                    iVar9 = *piVar19;
                    bVar1 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar1);
                  *piVar19 = iVar9 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar9 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar18 = piVar18 + 2;
              }
              puVar2 = (undefined4 *)(*piVar18 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar19 = (int *)(*piVar18 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar19);
                  iVar9 = *piVar19;
                  bVar1 = (bool)hasExclusiveAccess(piVar19);
                } while (!bVar1);
                *piVar19 = iVar9 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar9 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar18 = piVar18 + 2;
            }
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 2;
          }
          puVar2 = (undefined4 *)(*piVar18 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar19 = (int *)(*piVar18 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar19);
              iVar9 = *piVar19;
              bVar1 = (bool)hasExclusiveAccess(piVar19);
            } while (!bVar1);
            *piVar19 = iVar9 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar9 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar18 = piVar18 + 2;
        }
        puVar2 = (undefined4 *)(*piVar18 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(*piVar18 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = piVar18 + 2;
        if (piVar13 == piVar18) goto LAB_0015c308;
      }
      do {
        puVar2 = (undefined4 *)(*piVar18 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(*piVar18 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar18[2] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(piVar18[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar18[4] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(piVar18[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar18[6] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(piVar18[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar18[8] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(piVar18[8] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar18[10] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(piVar18[10] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar18[0xc] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(piVar18[0xc] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(piVar18[0xe] + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar19 = (int *)(piVar18[0xe] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar9 = *piVar19;
            bVar1 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar1);
          *piVar19 = iVar9 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar9 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = piVar18 + 0x10;
      } while (piVar13 != piVar18);
    }
LAB_0015c308:
    iVar9 = *(int *)(this + 0x70);
    *(int **)(this + 0x74) = piVar15;
    local_78 = &DAT_00242a14;
    local_74 = 0;
    uVar5 = (int)piVar15 - iVar9 >> 3;
    if (0x29 < uVar5) {
      if (uVar5 == 0x2a) goto LAB_0015c448;
      piVar13 = (int *)(iVar9 + 0x150);
      if (piVar15 != piVar13) {
        puVar2 = (undefined4 *)(*piVar13 + -0xc);
        uVar5 = ((int)piVar15 + (-8 - (int)piVar13) & 0x3fU) >> 3;
        if (puVar2 != &DAT_00242a08) {
          piVar18 = (int *)(*piVar13 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar18);
            iVar17 = *piVar18;
            bVar1 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar1);
          *piVar18 = iVar17 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar17 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar18 = (int *)(iVar9 + 0x158);
        if (piVar15 != piVar18) {
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        puVar2 = (undefined4 *)(*piVar18 + -0xc);
                        if (puVar2 != &DAT_00242a08) {
                          piVar18 = (int *)(*piVar18 + -4);
                          DataMemoryBarrier(0x1f);
                          do {
                            ExclusiveAccess(piVar18);
                            iVar17 = *piVar18;
                            bVar1 = (bool)hasExclusiveAccess(piVar18);
                          } while (!bVar1);
                          *piVar18 = iVar17 + -1;
                          DataMemoryBarrier(0x1f);
                          if (iVar17 < 1) {
                            operator_delete(puVar2);
                          }
                        }
                        piVar18 = (int *)(iVar9 + 0x160);
                      }
                      puVar2 = (undefined4 *)(*piVar18 + -0xc);
                      if (puVar2 != &DAT_00242a08) {
                        piVar19 = (int *)(*piVar18 + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar19);
                          iVar9 = *piVar19;
                          bVar1 = (bool)hasExclusiveAccess(piVar19);
                        } while (!bVar1);
                        *piVar19 = iVar9 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar9 < 1) {
                          operator_delete(puVar2);
                        }
                      }
                      piVar18 = piVar18 + 2;
                    }
                    puVar2 = (undefined4 *)(*piVar18 + -0xc);
                    if (puVar2 != &DAT_00242a08) {
                      piVar19 = (int *)(*piVar18 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar19);
                        iVar9 = *piVar19;
                        bVar1 = (bool)hasExclusiveAccess(piVar19);
                      } while (!bVar1);
                      *piVar19 = iVar9 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar9 < 1) {
                        operator_delete(puVar2);
                      }
                    }
                    piVar18 = piVar18 + 2;
                  }
                  puVar2 = (undefined4 *)(*piVar18 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar19 = (int *)(*piVar18 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar19);
                      iVar9 = *piVar19;
                      bVar1 = (bool)hasExclusiveAccess(piVar19);
                    } while (!bVar1);
                    *piVar19 = iVar9 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar9 < 1) {
                      operator_delete(puVar2);
                    }
                  }
                  piVar18 = piVar18 + 2;
                }
                puVar2 = (undefined4 *)(*piVar18 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar19 = (int *)(*piVar18 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar19);
                    iVar9 = *piVar19;
                    bVar1 = (bool)hasExclusiveAccess(piVar19);
                  } while (!bVar1);
                  *piVar19 = iVar9 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar9 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar18 = piVar18 + 2;
              }
              puVar2 = (undefined4 *)(*piVar18 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar19 = (int *)(*piVar18 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar19);
                  iVar9 = *piVar19;
                  bVar1 = (bool)hasExclusiveAccess(piVar19);
                } while (!bVar1);
                *piVar19 = iVar9 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar9 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar18 = piVar18 + 2;
            }
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 2;
            if (piVar15 == piVar18) goto LAB_0015c444;
          }
          do {
            puVar2 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[2] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(piVar18[2] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[4] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(piVar18[4] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[6] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(piVar18[6] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[8] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(piVar18[8] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[10] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(piVar18[10] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[0xc] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(piVar18[0xc] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            puVar2 = (undefined4 *)(piVar18[0xe] + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar19 = (int *)(piVar18[0xe] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar19);
                iVar9 = *piVar19;
                bVar1 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar1);
              *piVar19 = iVar9 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar9 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar18 = piVar18 + 0x10;
          } while (piVar15 != piVar18);
        }
      }
LAB_0015c444:
      *(int **)(this + 0x74) = piVar13;
      goto LAB_0015c448;
    }
  }
  local_74 = 0;
  local_78 = &DAT_00242a14;
  std::
  vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>::
  _M_fill_insert((vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
                  *)(this + 0x70),piVar15,0x2a - uVar5,local_8c + 5);
LAB_0015c448:
  if ((undefined4 *)(local_78 + -0xc) != &DAT_00242a08) {
    piVar15 = (int *)(local_78 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar15);
      iVar9 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar9 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar9 < 1) {
      operator_delete(local_78 + -0xc);
    }
  }
  *(undefined4 *)(this + 0xdc) = 0;
  uVar4 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xb8))
                    (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(undefined4 *)(this + 0xe4) = uVar4;
  local_54 = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)&local_54);
  local_68[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_68);
  return;
}



/* 0x001606d4 LevelScale::scale */

/* LevelScale::scale(float) */

float LevelScale::scale(float param_1)

{
  float in_r0;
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
    in_r0 = in_r0 * 1.7;
  }
  return in_r0;
}



/* 0x00160734 LevelScale::un_sizex */

/* LevelScale::un_sizex(float) */

float LevelScale::un_sizex(float param_1)

{
  float in_r0;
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
    in_r0 = in_r0 * 0.58823526;
  }
  return in_r0;
}



/* 0x00160794 LevelScale::un_sizey */

/* LevelScale::un_sizey(float) */

float LevelScale::un_sizey(float param_1)

{
  float in_r0;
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
    in_r0 = in_r0 * 0.58823526;
  }
  return in_r0;
}



/* 0x001607f4 LevelScale::sizex */

/* LevelScale::sizex(float) */

float LevelScale::sizex(float param_1)

{
  int iVar1;
  float in_r0;
  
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
    in_r0 = in_r0 * 1.7;
  }
  return in_r0;
}



/* 0x001607f8 LevelScale::sizey */

/* LevelScale::sizey(float) */

float LevelScale::sizey(float param_1)

{
  int iVar1;
  float in_r0;
  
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
    in_r0 = in_r0 * 1.7;
  }
  return in_r0;
}



/* 0x001607fc LevelScale::posx */

/* LevelScale::posx(float) */

float LevelScale::posx(float param_1)

{
  float in_r0;
  int iVar1;
  float fVar2;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  fVar2 = extraout_s0;
  if (((iVar1 == 1) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      fVar2 = extraout_s0_00, iVar1 == 4)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     fVar2 = extraout_s0_01, iVar1 == 3)) {
    fVar2 = (float)scale(fVar2);
    return fVar2;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 5) {
    fVar2 = (float)scale(in_r0 - 160.0);
    in_r0 = fVar2 + 180.0;
  }
  return in_r0;
}



/* 0x00160888 LevelScale::posy */

/* LevelScale::posy(float) */

float LevelScale::posy(float param_1)

{
  float in_r0;
  int iVar1;
  float fVar2;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  fVar2 = extraout_s0;
  if (((iVar1 == 1) ||
      (iVar1 = sys::EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      fVar2 = extraout_s0_00, iVar1 == 4)) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     fVar2 = extraout_s0_01, iVar1 == 3)) {
    fVar2 = (float)scale(fVar2);
    return fVar2;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 5) {
    fVar2 = (float)scale(in_r0 - 240.0);
    in_r0 = fVar2 + 320.0;
  }
  return in_r0;
}



/* 0x00160914 LevelScale::u */

/* LevelScale::u(float) */

float LevelScale::u(float param_1)

{
  float in_r0;
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    return in_r0 + in_r0;
  }
  return in_r0;
}



/* 0x00160960 LevelScale::v */

/* LevelScale::v(float) */

float LevelScale::v(float param_1)

{
  float in_r0;
  int iVar1;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    return in_r0 + in_r0;
  }
  return in_r0;
}



/* 0x001609ac LevelScale::posx_offset */

/* LevelScale::posx_offset() */

undefined4 LevelScale::posx_offset(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    return 0x42e00000;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 4) {
    return 0x43700000;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar2 = 0;
  if (iVar1 == 5) {
    uVar2 = 0xc2b80000;
  }
  return uVar2;
}



/* 0x00160a08 LevelScale::un_posx */

/* LevelScale::un_posx(float) */

float LevelScale::un_posx(float param_1)

{
  float in_r0;
  int iVar1;
  float fVar2;
  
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
    fVar2 = (float)posx_offset();
    in_r0 = (in_r0 - fVar2) * 0.58823526;
  }
  return in_r0;
}



/* 0x00160a74 LevelScale::posy_offset */

/* LevelScale::posy_offset() */

undefined4 LevelScale::posy_offset(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    return 0x42d00000;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 4) {
    return 0xc1c00000;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar2 = 0;
  if (iVar1 == 5) {
    uVar2 = 0xc2b00000;
  }
  return uVar2;
}



/* 0x00160ad0 LevelScale::un_posy */

/* LevelScale::un_posy(float) */

float LevelScale::un_posy(float param_1)

{
  float in_r0;
  int iVar1;
  float fVar2;
  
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
    fVar2 = (float)posy_offset();
    in_r0 = (in_r0 - fVar2) * 0.58823526;
  }
  return in_r0;
}



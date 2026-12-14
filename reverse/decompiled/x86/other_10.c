/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001ca930 menuSprite::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* menuSprite::TEMPNAMEPLACEHOLDERVALUE(menuSprite const&) */

menuSprite * __thiscall menuSprite::operator=(menuSprite *this,menuSprite *param_1)

{
  menuSprite mVar1;
  menuSprite mVar2;
  menuSprite mVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_002a5160(this,param_1);
  FUN_002a5160(this + 4,param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x10) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x14) = uVar4;
  *(undefined4 *)(this + 0x18) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x1c) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x20) = uVar4;
  *(undefined4 *)(this + 0x24) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x28) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x2c) = uVar4;
  *(undefined4 *)(this + 0x30) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  uVar6 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x34) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x38) = uVar4;
  *(undefined4 *)(this + 0x3c) = uVar6;
  *(undefined4 *)(this + 0x40) = uVar5;
  FUN_002a5160(this + 0x44,param_1 + 0x44);
  mVar1 = param_1[0x49];
  mVar2 = param_1[0x4a];
  this[0x48] = param_1[0x48];
  mVar3 = param_1[0x4b];
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  uVar5 = *(undefined4 *)(param_1 + 0x50);
  this[0x49] = mVar1;
  this[0x4a] = mVar2;
  this[0x4b] = mVar3;
  *(undefined4 *)(this + 0x4c) = uVar4;
  *(undefined4 *)(this + 0x50) = uVar5;
  return this;
}



/* 0x001cb790 std::vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>>::~vector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::Ref<sys::gfx::Text>, std::allocator<sys::Ref<sys::gfx::Text> > >::~vector() */

void __thiscall
std::vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>>::~vector
          (vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>> *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar4 = *(int **)(this + 4);
  piVar1 = *(int **)this;
  if (piVar4 == piVar1) goto LAB_001db8fe;
  piVar5 = (int *)*piVar1;
  uVar6 = (uint)((int)piVar4 + (-4 - (int)piVar1)) >> 2 & 3;
  if (piVar5 != (int *)0x0) {
    iVar2 = piVar5[1];
    piVar5[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    *piVar1 = 0;
  }
  piVar5 = piVar1 + 1;
  if (piVar4 != piVar5) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          piVar3 = (int *)*piVar5;
          if (piVar3 != (int *)0x0) {
            iVar2 = piVar3[1];
            piVar3[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
            *piVar5 = 0;
          }
          piVar5 = piVar1 + 2;
        }
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          iVar2 = piVar1[1];
          piVar1[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            (**(code **)(*piVar1 + 4))(piVar1);
          }
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
      }
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 1;
      if (piVar4 == piVar5) goto LAB_001db8f7;
    }
    do {
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
                    /* try { // try from 001db878 to 001db94f has its CatchHandler @ 001db955 */
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *piVar5 = 0;
      }
      piVar1 = (int *)piVar5[1];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[1] = 0;
      }
      piVar1 = (int *)piVar5[2];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[2] = 0;
      }
      piVar1 = (int *)piVar5[3];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[3] = 0;
      }
      piVar5 = piVar5 + 4;
    } while (piVar4 != piVar5);
  }
LAB_001db8f7:
  piVar4 = *(int **)this;
LAB_001db8fe:
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
  return;
}



/* 0x001cb980 std::deque<std::string,std::allocator<std::string>>::~deque */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::deque<std::string, std::allocator<std::string > >::~deque() */

void __thiscall
std::deque<std::string,std::allocator<std::string>>::~deque
          (deque<std::string,std::allocator<std::string>> *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *local_4c;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x1db989;
  piVar5 = *(int **)(this + 0x18);
  piVar15 = *(int **)(this + 0x24);
  piVar16 = *(int **)(this + 0x1c);
  piVar14 = *(int **)(this + 8);
  piVar13 = *(int **)(this + 0x14);
  piVar6 = *(int **)(this + 0x10);
  local_4c = piVar13 + 1;
  if (local_4c < piVar15) {
    do {
      piVar8 = (int *)*local_4c;
      piVar3 = piVar8 + 0x80;
      do {
        puVar1 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*piVar8 + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[1] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(piVar8[1] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[2] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(piVar8[2] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[3] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(piVar8[3] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[4] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(piVar8[4] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[5] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(piVar8[5] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[6] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(piVar8[6] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        puVar1 = (undefined4 *)(piVar8[7] + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(piVar8[7] + -4);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        piVar8 = piVar8 + 8;
      } while (piVar3 != piVar8);
      local_4c = local_4c + 1;
    } while (local_4c < piVar15);
  }
  if (piVar15 == piVar13) {
    if (piVar5 != piVar14) {
      piVar15 = piVar14 + 1;
      uVar9 = (uint)((int)piVar5 + (-4 - (int)piVar14)) >> 2 & 7;
      FUN_002a3b60(*piVar14 + -0xc,local_1d);
      if (piVar5 != piVar15) {
        piVar16 = piVar15;
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      piVar16 = piVar14 + 2;
                      FUN_002a3b60(piVar14[1] + -0xc,local_1d);
                    }
                    piVar15 = piVar16 + 1;
                    FUN_002a3b60(*piVar16 + -0xc,local_1d);
                  }
                  piVar16 = piVar15 + 1;
                  FUN_002a3b60(*piVar15 + -0xc,local_1d);
                }
                piVar15 = piVar16 + 1;
                FUN_002a3b60(*piVar16 + -0xc,local_1d);
              }
              piVar16 = piVar15 + 1;
              FUN_002a3b60(*piVar15 + -0xc,local_1d);
            }
            piVar15 = piVar16 + 1;
            FUN_002a3b60(*piVar16 + -0xc,local_1d);
          }
          FUN_002a3b60(*piVar15 + -0xc,local_1d);
          piVar16 = piVar15 + 1;
          if (piVar5 == piVar15 + 1) goto LAB_001dbdf9;
        }
        do {
          piVar15 = piVar16 + 8;
          FUN_002a3b60(*piVar16 + -0xc,local_1d);
          FUN_002a3b60(piVar16[1] + -0xc,local_1d);
          FUN_002a3b60(piVar16[2] + -0xc,local_1d);
          FUN_002a3b60(piVar16[3] + -0xc,local_1d);
          FUN_002a3b60(piVar16[4] + -0xc,local_1d);
          FUN_002a3b60(piVar16[5] + -0xc,local_1d);
          FUN_002a3b60(piVar16[6] + -0xc,local_1d);
          FUN_002a3b60(piVar16[7] + -0xc,local_1d);
          piVar16 = piVar15;
        } while (piVar5 != piVar15);
      }
    }
  }
  else {
    if (piVar14 != piVar6) {
      piVar15 = piVar14 + 1;
      uVar9 = (uint)((int)piVar6 + (-4 - (int)piVar14)) >> 2 & 7;
      FUN_002a3b60(*piVar14 + -0xc,local_1d);
      if (piVar6 != piVar15) {
        piVar13 = piVar15;
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      piVar13 = piVar14 + 2;
                      FUN_002a3b60(piVar14[1] + -0xc,local_1d);
                    }
                    piVar15 = piVar13 + 1;
                    FUN_002a3b60(*piVar13 + -0xc,local_1d);
                  }
                  piVar13 = piVar15 + 1;
                  FUN_002a3b60(*piVar15 + -0xc,local_1d);
                }
                piVar15 = piVar13 + 1;
                FUN_002a3b60(*piVar13 + -0xc,local_1d);
              }
              piVar13 = piVar15 + 1;
              FUN_002a3b60(*piVar15 + -0xc,local_1d);
            }
            piVar15 = piVar13 + 1;
            FUN_002a3b60(*piVar13 + -0xc,local_1d);
          }
          FUN_002a3b60(*piVar15 + -0xc,local_1d);
          piVar13 = piVar15 + 1;
          if (piVar6 == piVar15 + 1) goto LAB_001dbc46;
        }
        do {
          piVar15 = piVar13 + 8;
          FUN_002a3b60(*piVar13 + -0xc,local_1d);
          FUN_002a3b60(piVar13[1] + -0xc,local_1d);
          FUN_002a3b60(piVar13[2] + -0xc,local_1d);
          FUN_002a3b60(piVar13[3] + -0xc,local_1d);
          FUN_002a3b60(piVar13[4] + -0xc,local_1d);
          FUN_002a3b60(piVar13[5] + -0xc,local_1d);
          FUN_002a3b60(piVar13[6] + -0xc,local_1d);
          FUN_002a3b60(piVar13[7] + -0xc,local_1d);
          piVar13 = piVar15;
        } while (piVar6 != piVar15);
      }
    }
LAB_001dbc46:
    if (piVar5 != piVar16) {
      piVar15 = piVar16 + 1;
      uVar9 = (uint)((int)piVar5 + (-4 - (int)piVar16)) >> 2 & 7;
      FUN_002a3b60(*piVar16 + -0xc,local_1d);
      if (piVar5 != piVar15) {
        piVar14 = piVar15;
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      FUN_002a3b60(*piVar15 + -0xc,local_1d);
                      piVar14 = piVar16 + 2;
                    }
                    piVar15 = piVar14 + 1;
                    FUN_002a3b60(*piVar14 + -0xc,local_1d);
                  }
                  piVar14 = piVar15 + 1;
                  FUN_002a3b60(*piVar15 + -0xc,local_1d);
                }
                piVar15 = piVar14 + 1;
                FUN_002a3b60(*piVar14 + -0xc,local_1d);
              }
              piVar14 = piVar15 + 1;
              FUN_002a3b60(*piVar15 + -0xc,local_1d);
            }
            piVar15 = piVar14 + 1;
            FUN_002a3b60(*piVar14 + -0xc,local_1d);
          }
          FUN_002a3b60(*piVar15 + -0xc,local_1d);
          piVar14 = piVar15 + 1;
          if (piVar5 == piVar15 + 1) goto LAB_001dbdf9;
        }
        do {
          piVar15 = piVar14 + 8;
          FUN_002a3b60(*piVar14 + -0xc,local_1d);
          FUN_002a3b60(piVar14[1] + -0xc,local_1d);
          FUN_002a3b60(piVar14[2] + -0xc,local_1d);
          FUN_002a3b60(piVar14[3] + -0xc,local_1d);
          FUN_002a3b60(piVar14[4] + -0xc,local_1d);
          FUN_002a3b60(piVar14[5] + -0xc,local_1d);
          FUN_002a3b60(piVar14[6] + -0xc,local_1d);
          FUN_002a3b60(piVar14[7] + -0xc,local_1d);
          piVar14 = piVar15;
        } while (piVar5 != piVar15);
      }
    }
  }
LAB_001dbdf9:
  pvVar7 = *(void **)this;
  if (pvVar7 == (void *)0x0) {
    return;
  }
  puVar12 = *(undefined4 **)(this + 0x14);
  puVar1 = (undefined4 *)(*(int *)(this + 0x24) + 4);
  if (puVar1 <= puVar12) goto LAB_001dbf2f;
  puVar10 = puVar12 + 1;
  uVar9 = ~(uint)puVar12 + (int)puVar1 >> 2 & 7;
  operator_delete((void *)*puVar12);
  if (puVar10 < puVar1) {
    puVar11 = puVar10;
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  pvVar7 = (void *)*puVar10;
                  puVar10 = puVar12 + 2;
                  operator_delete(pvVar7);
                }
                pvVar7 = (void *)*puVar10;
                puVar10 = puVar10 + 1;
                operator_delete(pvVar7);
              }
              pvVar7 = (void *)*puVar10;
              puVar10 = puVar10 + 1;
              operator_delete(pvVar7);
            }
            pvVar7 = (void *)*puVar10;
            puVar10 = puVar10 + 1;
            operator_delete(pvVar7);
          }
          pvVar7 = (void *)*puVar10;
          puVar10 = puVar10 + 1;
          operator_delete(pvVar7);
        }
        pvVar7 = (void *)*puVar10;
        puVar10 = puVar10 + 1;
        operator_delete(pvVar7);
      }
      operator_delete((void *)*puVar10);
      puVar11 = puVar10 + 1;
      if (puVar1 <= puVar10 + 1) goto LAB_001dbf29;
    }
    do {
      puVar12 = puVar11 + 8;
      operator_delete((void *)*puVar11);
      operator_delete((void *)puVar11[1]);
      operator_delete((void *)puVar11[2]);
      operator_delete((void *)puVar11[3]);
      operator_delete((void *)puVar11[4]);
      operator_delete((void *)puVar11[5]);
      operator_delete((void *)puVar11[6]);
      operator_delete((void *)puVar11[7]);
      puVar11 = puVar12;
    } while (puVar12 < puVar1);
  }
LAB_001dbf29:
  pvVar7 = *(void **)this;
LAB_001dbf2f:
  operator_delete(pvVar7);
  return;
}



/* 0x001cc280 std::vector<float,std::allocator<float>>::push_back */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<float, std::allocator<float> >::push_back(float const&) */

void __thiscall
std::vector<float,std::allocator<float>>::push_back
          (vector<float,std::allocator<float>> *this,float *param_1)

{
  float *pfVar1;
  float *__src;
  void *__dest;
  int iVar2;
  uint uVar3;
  void *__dest_00;
  uint uVar4;
  size_t __n;
  size_t __n_00;
  
  __src = *(float **)(this + 4);
  if (__src == *(float **)(this + 8)) {
    uVar3 = (int)__src - *(int *)this >> 2;
    uVar4 = 4;
    if (uVar3 != 0) {
      uVar4 = 0xfffffffc;
      if ((uVar3 <= uVar3 * 2) && (uVar3 * 2 < 0x40000000)) {
        uVar4 = uVar3 * 8;
      }
    }
    __dest = operator_new(uVar4);
    pfVar1 = (float *)((int)__dest + uVar3 * 4);
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = *param_1;
    }
    __n = 0;
    iVar2 = (int)__src - (int)*(void **)this >> 2;
    if (iVar2 != 0) {
      __n = iVar2 * 4;
      memmove(__dest,*(void **)this,__n);
    }
    __n_00 = 0;
    __dest_00 = (void *)((int)__dest + __n + 4);
    iVar2 = *(int *)(this + 4) - (int)__src >> 2;
    if (iVar2 != 0) {
      __n_00 = iVar2 * 4;
      memmove(__dest_00,__src,__n_00);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(size_t *)(this + 4) = __n_00 + (int)__dest_00;
    *(void **)this = __dest;
    *(uint *)(this + 8) = uVar4 + (int)__dest;
  }
  else {
    if (__src != (float *)0x0) {
      *__src = *param_1;
    }
    *(float **)(this + 4) = __src + 1;
  }
  return;
}



/* 0x001ce830 std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::push_back */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> >
   >::push_back(sys::Ref<sys::gfx::GfxSprite> const&) */

void __thiscall
std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::push_back
          (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *this
          ,Ref *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 == *(int **)(this + 8)) {
    _M_insert_aux(this,piVar1,param_1);
  }
  else {
    if (piVar1 != (int *)0x0) {
      iVar2 = *(int *)param_1;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    *(int **)(this + 4) = piVar1 + 1;
  }
  return;
}



/* 0x001d78c0 SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr() */

undefined1 * SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if (_GetHiddenPtr()::_instance == '\0') {
    iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
                    /* try { // try from 001e7905 to 001e7909 has its CatchHandler @ 001e7947 */
      ads::BBBAdManager::BBBAdManager((BBBAdManager *)&_GetHiddenPtr()::_instance);
      __cxa_guard_release(&_GetHiddenPtr()::_instance);
      __cxa_atexit(ads::BBBAdManager::~BBBAdManager,&_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
      return &_GetHiddenPtr()::_instance;
    }
  }
  return &_GetHiddenPtr()::_instance;
}



/* 0x001d7f70 std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::_Deque_base<std::string, std::allocator<std::string > >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
          (_Deque_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  iVar1 = (param_1 >> 7) + 1;
  uVar6 = (param_1 >> 7) + 3;
  uVar8 = 8;
  if (7 < uVar6) {
    uVar8 = uVar6;
  }
  *(uint *)(this + 4) = uVar8;
  pvVar5 = operator_new(uVar8 << 2);
  *(void **)this = pvVar5;
  piVar2 = (int *)((int)pvVar5 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  piVar3 = piVar2 + iVar1;
  if (piVar2 < piVar3) {
    uVar8 = ~(uint)piVar2 + (int)piVar3 >> 2 & 7;
                    /* try { // try from 001e7fe2 to 001e8126 has its CatchHandler @ 001e8180 */
    pvVar5 = operator_new(0x200);
    *piVar2 = (int)pvVar5;
    piVar7 = piVar2 + 1;
    if (piVar7 < piVar3) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    pvVar5 = operator_new(0x200);
                    *piVar7 = (int)pvVar5;
                    piVar7 = piVar2 + 2;
                  }
                  pvVar5 = operator_new(0x200);
                  *piVar7 = (int)pvVar5;
                  piVar7 = piVar7 + 1;
                }
                pvVar5 = operator_new(0x200);
                *piVar7 = (int)pvVar5;
                piVar7 = piVar7 + 1;
              }
              pvVar5 = operator_new(0x200);
              *piVar7 = (int)pvVar5;
              piVar7 = piVar7 + 1;
            }
            pvVar5 = operator_new(0x200);
            *piVar7 = (int)pvVar5;
            piVar7 = piVar7 + 1;
          }
          pvVar5 = operator_new(0x200);
          *piVar7 = (int)pvVar5;
          piVar7 = piVar7 + 1;
        }
        pvVar5 = operator_new(0x200);
        *piVar7 = (int)pvVar5;
        piVar7 = piVar7 + 1;
        if (piVar3 <= piVar7) goto LAB_001e8137;
      }
      do {
        pvVar5 = operator_new(0x200);
        *piVar7 = (int)pvVar5;
        pvVar5 = operator_new(0x200);
        piVar7[1] = (int)pvVar5;
        pvVar5 = operator_new(0x200);
        piVar7[2] = (int)pvVar5;
        pvVar5 = operator_new(0x200);
        piVar7[3] = (int)pvVar5;
        pvVar5 = operator_new(0x200);
        piVar7[4] = (int)pvVar5;
        pvVar5 = operator_new(0x200);
        piVar7[5] = (int)pvVar5;
        pvVar5 = operator_new(0x200);
        piVar7[6] = (int)pvVar5;
        pvVar5 = operator_new(0x200);
        piVar7[7] = (int)pvVar5;
        piVar7 = piVar7 + 8;
      } while (piVar7 < piVar3);
    }
  }
LAB_001e8137:
  *(int **)(this + 0x14) = piVar2;
  iVar1 = *piVar2;
  *(int **)(this + 0x24) = piVar3 + -1;
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 0x10) = iVar1 + 0x200;
  iVar4 = piVar3[-1];
  *(int *)(this + 8) = iVar1;
  *(int *)(this + 0x1c) = iVar4;
  *(int *)(this + 0x20) = iVar4 + 0x200;
  *(uint *)(this + 0x18) = iVar4 + (param_1 & 0x7f) * 4;
  return;
}



/* 0x001df500 std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::list<game::RopeSegment*, std::allocator<game::RopeSegment*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >
   const&) */

list<game::RopeSegment*,std::allocator<game::RopeSegment*>> * __thiscall
std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator=
          (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,list *param_1)

{
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar1;
  int *****pppppiVar2;
  void *pvVar3;
  int *****pppppiVar4;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar5;
  list *plVar6;
  int *****local_24;
  int *****local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1ef509;
  if (this != (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)param_1) {
    plVar6 = *(list **)param_1;
    for (plVar5 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)this;
        plVar5 != this;
        plVar5 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar5) {
      if (plVar6 == param_1) goto LAB_001ef543;
      *(undefined4 *)(plVar5 + 8) = *(undefined4 *)(plVar6 + 8);
      plVar6 = *(list **)plVar6;
    }
    if (plVar6 == param_1) {
LAB_001ef543:
      if (this != plVar5) {
        while( true ) {
          plVar1 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar5;
          FUN_0026a6e0(plVar5);
          operator_delete(plVar5);
          if (this == plVar1) break;
          plVar5 = plVar1;
        }
      }
    }
    else {
      local_24 = (int *****)&local_24;
      local_20 = (int *****)&local_24;
      do {
                    /* try { // try from 001ef597 to 001ef59b has its CatchHandler @ 001ef5fd */
        pvVar3 = operator_new(0xc);
        if (pvVar3 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)(plVar6 + 8);
        }
        FUN_0026a6c0(pvVar3,&local_24);
        plVar6 = *(list **)plVar6;
      } while (param_1 != plVar6);
      if (((int ******)local_24 != &local_24) &&
         (FUN_0026a660(this,local_24,&local_24), pppppiVar4 = local_24,
         (int ******)local_24 != &local_24)) {
        while( true ) {
          pppppiVar2 = (int *****)*pppppiVar4;
          operator_delete(pppppiVar4);
          if ((int ******)pppppiVar2 == &local_24) break;
          pppppiVar4 = pppppiVar2;
        }
        return this;
      }
    }
  }
  return this;
}



/* 0x001df630 std::list<game::Bug*,std::allocator<game::Bug*>>::operator= */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::list<game::Bug*, std::allocator<game::Bug*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<game::Bug*, std::allocator<game::Bug*> > const&) */

list<game::Bug*,std::allocator<game::Bug*>> * __thiscall
std::list<game::Bug*,std::allocator<game::Bug*>>::operator=
          (list<game::Bug*,std::allocator<game::Bug*>> *this,list *param_1)

{
  list<game::Bug*,std::allocator<game::Bug*>> *plVar1;
  int *****pppppiVar2;
  void *pvVar3;
  int *****pppppiVar4;
  list<game::Bug*,std::allocator<game::Bug*>> *plVar5;
  list *plVar6;
  int *****local_24;
  int *****local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1ef639;
  if (this != (list<game::Bug*,std::allocator<game::Bug*>> *)param_1) {
    plVar6 = *(list **)param_1;
    for (plVar5 = *(list<game::Bug*,std::allocator<game::Bug*>> **)this; plVar5 != this;
        plVar5 = *(list<game::Bug*,std::allocator<game::Bug*>> **)plVar5) {
      if (plVar6 == param_1) goto LAB_001ef673;
      *(undefined4 *)(plVar5 + 8) = *(undefined4 *)(plVar6 + 8);
      plVar6 = *(list **)plVar6;
    }
    if (plVar6 == param_1) {
LAB_001ef673:
      if (this != plVar5) {
        while( true ) {
          plVar1 = *(list<game::Bug*,std::allocator<game::Bug*>> **)plVar5;
          FUN_0026a6e0(plVar5);
          operator_delete(plVar5);
          if (this == plVar1) break;
          plVar5 = plVar1;
        }
      }
    }
    else {
      local_24 = (int *****)&local_24;
      local_20 = (int *****)&local_24;
      do {
                    /* try { // try from 001ef6c7 to 001ef6cb has its CatchHandler @ 001ef72d */
        pvVar3 = operator_new(0xc);
        if (pvVar3 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)(plVar6 + 8);
        }
        FUN_0026a6c0(pvVar3,&local_24);
        plVar6 = *(list **)plVar6;
      } while (param_1 != plVar6);
      if (((int ******)local_24 != &local_24) &&
         (FUN_0026a660(this,local_24,&local_24), pppppiVar4 = local_24,
         (int ******)local_24 != &local_24)) {
        while( true ) {
          pppppiVar2 = (int *****)*pppppiVar4;
          operator_delete(pppppiVar4);
          if ((int ******)pppppiVar2 == &local_24) break;
          pppppiVar4 = pppppiVar2;
        }
        return this;
      }
    }
  }
  return this;
}



/* 0x001e3c20 Singleton<sys::audio::SoundManager>::InitStatics */

/* Singleton<sys::audio::SoundManager>::InitStatics() */

void Singleton<sys::audio::SoundManager>::InitStatics(void)

{
  return;
}



/* 0x001e3c30 Singleton<sys::audio::SoundManager>::KillStatics */

/* Singleton<sys::audio::SoundManager>::KillStatics() */

void Singleton<sys::audio::SoundManager>::KillStatics(void)

{
  return;
}



/* 0x001e42f0 JNI_OnUnload */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void JNI_OnUnload(void)

{
  DAT_00344db4 = 0;
  return;
}



/* 0x001e4310 getJNIEnv */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getJNIEnv() */

undefined4 getJNIEnv(void)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1f4317;
  local_10 = 0;
  iVar1 = (**(code **)(*DAT_00344db4 + 0x18))(DAT_00344db4,&local_10,0x10006);
  if (iVar1 != 0) {
    (**(code **)(*DAT_00344db4 + 0x10))(DAT_00344db4,&local_10,0);
  }
  return local_10;
}



/* 0x001e4370 jvmDetachCurrentThread */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* jvmDetachCurrentThread() */

void jvmDetachCurrentThread(void)

{
  (**(code **)(*DAT_00344db4 + 0x14))(DAT_00344db4);
  return;
}



/* 0x001e43a0 isNull */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* isNull(_jobject*) */

bool isNull(_jobject *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)getJNIEnv();
  cVar1 = (**(code **)(*piVar2 + 0x60))(piVar2,param_1,0);
  return cVar1 == '\x01';
}



/* 0x001e43e0 getJavaString */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getJavaString(std::string const&) */

_jobject * getJavaString(string *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  _jobject *p_Var3;
  
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)getJNIEnv();
  p_Var3 = (_jobject *)(**(code **)(*piVar2 + 0x29c))(piVar2,uVar1);
  isNull(p_Var3);
  return p_Var3;
}



/* 0x001e4420 getJavaMethod */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getJavaMethod(_jobject*, std::string const&, std::string const&) */

undefined4 getJavaMethod(_jobject *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  isNull(param_1);
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_1);
  uVar3 = (**(code **)(*piVar1 + 0x84))(piVar1,uVar2,*(undefined4 *)param_2,*(undefined4 *)param_3);
  (**(code **)(*piVar1 + 0x5c))(piVar1,uVar2);
  return uVar3;
}



/* 0x001e4490 getJavaClassMethod */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getJavaClassMethod(_jclass*, std::string const&, std::string const&) */

void getJavaClassMethod(_jclass *param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  isNull((_jobject *)param_1);
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)param_3;
  piVar3 = (int *)getJNIEnv();
  (**(code **)(*piVar3 + 0x1c4))(piVar3,param_1,uVar1,uVar2);
  return;
}



/* 0x001e44e0 getJavaConstructor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getJavaConstructor(_jclass*, std::string const&) */

void getJavaConstructor(_jclass *param_1,string *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  isNull((_jobject *)param_1);
  uVar1 = *(undefined4 *)param_2;
  piVar2 = (int *)getJNIEnv();
  (**(code **)(*piVar2 + 0x84))(piVar2,param_1,"<init>",uVar1);
  return;
}



/* 0x001e4530 getObjectField */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getObjectField(_jobject*, std::string const&, std::string const&) */

void getObjectField(_jobject *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  isNull(param_1);
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_1);
  uVar3 = (**(code **)(*piVar1 + 0x178))(piVar1,uVar2,*(undefined4 *)param_2,*(undefined4 *)param_3)
  ;
  (**(code **)(*piVar1 + 0x5c))(piVar1,uVar2);
  (**(code **)(*piVar1 + 0x17c))(piVar1,param_1,uVar3);
  return;
}



/* 0x001e45c0 getStringField */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getStringField(_jobject*, std::string const&) */

undefined4 getStringField(_jobject *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_12;
  undefined1 local_11;
  int local_10 [2];
  
  local_10[1] = 0x1f45c7;
  FUN_002a5b70((string *)local_10,"Ljava/lang/String;",&local_12);
                    /* try { // try from 001f4602 to 001f4606 has its CatchHandler @ 001f4643 */
  uVar3 = getObjectField(param_1,param_2,(string *)local_10);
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
  return uVar3;
}



/* 0x001e4670 getStaticObjectField */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getStaticObjectField(_jclass*, std::string const&, std::string const&) */

void getStaticObjectField(_jclass *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  isNull((_jobject *)param_1);
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x240))
                    (piVar1,param_1,*(undefined4 *)param_2,*(undefined4 *)param_3);
  (**(code **)(*piVar1 + 0x244))(piVar1,param_1,uVar2);
  return;
}



/* 0x001e46e0 getStaticStringField */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getStaticStringField(_jclass*, std::string const&) */

undefined4 getStaticStringField(_jclass *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_12;
  undefined1 local_11;
  int local_10 [2];
  
  local_10[1] = 0x1f46e7;
  FUN_002a5b70((string *)local_10,"Ljava/lang/String;",&local_12);
                    /* try { // try from 001f4722 to 001f4726 has its CatchHandler @ 001f4763 */
  uVar3 = getStaticObjectField(param_1,param_2,(string *)local_10);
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
  return uVar3;
}



/* 0x001e4790 allocateGlobalRef */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* allocateGlobalRef(_jobject*) */

undefined4 allocateGlobalRef(_jobject *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  cVar1 = isNull(param_1);
  uVar2 = 0;
  if (cVar1 == '\0') {
    piVar3 = (int *)getJNIEnv();
    uVar2 = (**(code **)(*piVar3 + 0x54))(piVar3,param_1);
  }
  return uVar2;
}



/* 0x001e47d0 removeGlobalRef */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* removeGlobalRef(_jobject*) */

void removeGlobalRef(_jobject *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = isNull(param_1);
  if (cVar1 == '\0') {
    piVar2 = (int *)getJNIEnv();
    (**(code **)(*piVar2 + 0x58))(piVar2,param_1);
  }
  return;
}



/* 0x001e4810 convertJString */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* convertJString(_jstring*) */

_jstring * convertJString(_jstring *param_1)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  undefined4 in_stack_00000008;
  
  *(undefined1 **)param_1 = &DAT_0034a944;
                    /* try { // try from 001f4832 to 001f488c has its CatchHandler @ 001f489a */
  piVar1 = (int *)getJNIEnv();
  if (piVar1 != (int *)0x0) {
    __s = (char *)(**(code **)(*piVar1 + 0x2a4))(piVar1,in_stack_00000008,0);
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s);
      FUN_002a4470(param_1,__s,sVar2);
      (**(code **)(*piVar1 + 0x2a8))(piVar1,in_stack_00000008,__s);
    }
  }
  return param_1;
}



/* 0x001e48c0 checkJNIException */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* checkJNIException(bool) */

undefined4 checkJNIException(bool param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar2 = (int *)getJNIEnv();
  cVar1 = (**(code **)(*piVar2 + 0x390))(piVar2);
  if ((cVar1 != '\0') && (uVar3 = 1, param_1)) {
    (**(code **)(*piVar2 + 0x44))(piVar2);
    return 1;
  }
  return uVar3;
}



/* 0x001e4920 getJavaClass */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getJavaClass(std::string const&) */

_jobject * getJavaClass(string *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  _jobject *p_Var3;
  
  checkJNIException(true);
  uVar1 = *(undefined4 *)param_1;
  piVar2 = (int *)getJNIEnv();
  p_Var3 = (_jobject *)(**(code **)(*piVar2 + 0x18))(piVar2,uVar1);
  isNull(p_Var3);
  return p_Var3;
}



/* 0x001e4970 findJavaClass */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* findJavaClass(std::string const&) */

undefined4 findJavaClass(string *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  checkJNIException(true);
  uVar2 = *(undefined4 *)param_1;
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,uVar2);
  checkJNIException(true);
  return uVar2;
}



/* 0x001e49c0 androidPrint */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* androidPrint(char const*, char const*, ...) */

void androidPrint(char *param_1,char *param_2,...)

{
  undefined1 uStack0000000c;
  
  __android_log_vprint(3,param_1,param_2,&uStack0000000c);
  return;
}



/* 0x001e4a00 Msg<sys::msg::MsgTouchDown>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTouchDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDown>::~Msg(Msg<sys::msg::MsgTouchDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4a20 Msg<sys::msg::MsgTouchUp>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTouchUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchUp>::~Msg(Msg<sys::msg::MsgTouchUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4a40 Msg<sys::msg::MsgTouchDrag>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTouchDrag>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDrag>::~Msg(Msg<sys::msg::MsgTouchDrag> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4a60 Msg<sys::msg::MsgAccel>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAccel>::~Msg() */

void __thiscall Msg<sys::msg::MsgAccel>::~Msg(Msg<sys::msg::MsgAccel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4a80 Msg<sys::msg::MsgPause>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgPause>::~Msg() */

void __thiscall Msg<sys::msg::MsgPause>::~Msg(Msg<sys::msg::MsgPause> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4aa0 Msg<sys::msg::MsgBackground>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgBackground>::~Msg() */

void __thiscall Msg<sys::msg::MsgBackground>::~Msg(Msg<sys::msg::MsgBackground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e4b80 Msg<sys::msg::MsgBackground>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgBackground>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgBackground>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e4ba0 Msg<sys::msg::MsgPause>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgPause>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPause>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e4bc0 Msg<sys::msg::MsgAccel>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAccel>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgAccel>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e4be0 Msg<sys::msg::MsgTouchDrag>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTouchDrag>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchDrag>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e4c00 Msg<sys::msg::MsgTouchUp>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTouchUp>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchUp>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e4c20 Msg<sys::msg::MsgTouchDown>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTouchDown>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchDown>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e4c40 Msg<sys::msg::MsgTouchDown>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTouchDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDown>::~Msg(Msg<sys::msg::MsgTouchDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4c70 Msg<sys::msg::MsgTouchUp>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTouchUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchUp>::~Msg(Msg<sys::msg::MsgTouchUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4ca0 Msg<sys::msg::MsgTouchDrag>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTouchDrag>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDrag>::~Msg(Msg<sys::msg::MsgTouchDrag> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4cd0 Msg<sys::msg::MsgAccel>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAccel>::~Msg() */

void __thiscall Msg<sys::msg::MsgAccel>::~Msg(Msg<sys::msg::MsgAccel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4d00 Msg<sys::msg::MsgPause>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgPause>::~Msg() */

void __thiscall Msg<sys::msg::MsgPause>::~Msg(Msg<sys::msg::MsgPause> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4d30 Msg<sys::msg::MsgBackground>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgBackground>::~Msg() */

void __thiscall Msg<sys::msg::MsgBackground>::~Msg(Msg<sys::msg::MsgBackground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e4e80 Msg<sys::msg::MsgBackground>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgBackground>::clone() const */

void __thiscall Msg<sys::msg::MsgBackground>::clone(Msg<sys::msg::MsgBackground> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgBackground_00340708;
  return;
}



/* 0x001e4ec0 Msg<sys::msg::MsgPause>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgPause>::clone() const */

void __thiscall Msg<sys::msg::MsgPause>::clone(Msg<sys::msg::MsgPause> *this)

{
  Msg<sys::msg::MsgPause> MVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  puVar2[1] = *(undefined4 *)(this + 4);
  *puVar2 = &PTR__MsgPause_003406c8;
  MVar1 = this[9];
  *(Msg<sys::msg::MsgPause> *)(puVar2 + 2) = this[8];
  *(Msg<sys::msg::MsgPause> *)((int)puVar2 + 9) = MVar1;
  return;
}



/* 0x001e4f10 Msg<sys::msg::MsgAccel>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAccel>::clone() const */

void __thiscall Msg<sys::msg::MsgAccel>::clone(Msg<sys::msg::MsgAccel> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = operator_new(0x14);
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  uVar3 = *(undefined4 *)(this + 0x10);
  puVar4[1] = *(undefined4 *)(this + 4);
  puVar4[2] = uVar1;
  *puVar4 = &PTR__MsgAccel_00340688;
  puVar4[3] = uVar2;
  puVar4[4] = uVar3;
  return;
}



/* 0x001e4f70 Msg<sys::msg::MsgTouchDrag>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTouchDrag>::clone() const */

void __thiscall Msg<sys::msg::MsgTouchDrag>::clone(Msg<sys::msg::MsgTouchDrag> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = operator_new(0x10);
  puVar3[1] = *(undefined4 *)(this + 4);
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  *puVar3 = &PTR__MsgTouchDrag_00340648;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  return;
}



/* 0x001e4fc0 Msg<sys::msg::MsgTouchUp>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTouchUp>::clone() const */

void __thiscall Msg<sys::msg::MsgTouchUp>::clone(Msg<sys::msg::MsgTouchUp> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = operator_new(0x10);
  puVar3[1] = *(undefined4 *)(this + 4);
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  *puVar3 = &PTR__MsgTouchUp_00340608;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  return;
}



/* 0x001e5010 Msg<sys::msg::MsgTouchDown>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTouchDown>::clone() const */

void __thiscall Msg<sys::msg::MsgTouchDown>::clone(Msg<sys::msg::MsgTouchDown> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = operator_new(0x10);
  puVar3[1] = *(undefined4 *)(this + 4);
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  *puVar3 = &PTR__MsgTouchDown_003405c8;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  return;
}



/* 0x001e5060 _JNIEnv::CallObjectMethod */

/* _JNIEnv::CallObjectMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallObjectMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  (**(code **)(*(int *)param_1 + 0x8c))(param_1,param_2,in_stack_0000000c,&uStack00000010);
  return;
}



/* 0x001e5090 _JNIEnv::CallBooleanMethod */

/* _JNIEnv::CallBooleanMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallBooleanMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  (**(code **)(*(int *)param_1 + 0x98))(param_1,param_2,in_stack_0000000c,&uStack00000010);
  return;
}



/* 0x001e50c0 _JNIEnv::CallIntMethod */

/* _JNIEnv::CallIntMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallIntMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  (**(code **)(*(int *)param_1 + 200))(param_1,param_2,in_stack_0000000c,&uStack00000010);
  return;
}



/* 0x001e50f0 resetEnvironment */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* resetEnvironment(_JNIEnv*) */

void resetEnvironment(_JNIEnv *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1,DAT_00344dd8,0);
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1 + 0x58))(param_1,DAT_00344dd8);
    DAT_00344dd8 = 0;
  }
  DAT_00344ddc = 0;
  DAT_00344de0 = 0;
  DAT_00344dd0 = 0;
  DAT_00344dcc = 0;
  DAT_00344dc8 = 0;
  DAT_00344dc4 = 0;
  DAT_00344dc0 = 0;
  DAT_00344dbc = 0;
  DAT_00344db8 = 0;
  return;
}



/* 0x001e51a0 validEnvironment */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* validEnvironment(_JNIEnv*) */

undefined4 validEnvironment(_JNIEnv *param_1)

{
  if (DAT_00344ddc == (_JNIEnv *)0x0) {
    return 0;
  }
  return CONCAT31((int3)((uint)DAT_00344ddc >> 8),DAT_00344ddc == param_1);
}



/* 0x001e51d0 getTickTime */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getTickTime() */

int getTickTime(void)

{
  timespec local_14;
  undefined4 uStack_c;
  
  uStack_c = 0x1f51d7;
  clock_gettime(1,&local_14);
  return local_14.tv_sec * 1000 + local_14.tv_nsec / 1000000;
}



/* 0x001e5220 determineViewSize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* determineViewSize(int, int, float, float) */

void determineViewSize(int param_1,int param_2,float param_3,float param_4)

{
  DAT_00344dd0 = (float)param_1 / param_3;
  if ((float)param_2 / param_4 <= (float)param_1 / param_3) {
    DAT_00344dd0 = (float)param_2 / param_4;
  }
  DAT_00344dcc = (int)(param_3 * DAT_00344dd0);
  DAT_00344dc8 = (int)(DAT_00344dd0 * param_4);
  DAT_00344dc4 = (param_1 - (int)(param_3 * DAT_00344dd0)) / 2;
  DAT_00344dc0 = (param_2 - (int)(DAT_00344dd0 * param_4)) / 2;
  return;
}



/* 0x001e52a0 determineOrientation */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* determineOrientation() */

void determineOrientation(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f52a8;
  FUN_002a5b70(&local_10,&DAT_002bcbbf,&local_16);
                    /* try { // try from 001f52e9 to 001f52ed has its CatchHandler @ 001f5365 */
  FUN_002a5b70(&local_14,"getScreenOrientation",&local_17);
                    /* try { // try from 001f5307 to 001f530b has its CatchHandler @ 001f5386 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  DAT_00344dbc = _JNIEnv::CallIntMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e53b0 transformTouchPoints */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* transformTouchPoints(float&, float&) */

void transformTouchPoints(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = DAT_00344dd0;
  fVar2 = (float)DAT_00344dc0;
  *param_1 = (*param_1 - (float)DAT_00344dc4) / DAT_00344dd0;
  *param_2 = (*param_2 - fVar2) / fVar1;
  return;
}



/* 0x001e5400 transformAccel */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* transformAccel(float&, float&, float&) */

void transformAccel(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if (DAT_00344dbc == 1) {
    *param_1 = fVar2;
    *param_2 = -fVar1;
    return;
  }
  if (DAT_00344dbc == 3) {
    *param_1 = -fVar2;
    *param_2 = fVar1;
    return;
  }
  if (DAT_00344dbc == 0) {
    *param_1 = -fVar1;
    *param_2 = -fVar2;
    return;
  }
  return;
}



/* 0x001e5480 wstringTest */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wstringTest() */

void wstringTest(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_19;
  int local_18;
  undefined *local_14;
  undefined *local_10;
  
  local_10 = (undefined *)0x1f5488;
  FUN_002a17c0(&local_18,L"A wide string",&local_10);
  local_14 = &DAT_0034a924;
                    /* try { // try from 001f54ce to 001f54d2 has its CatchHandler @ 001f56ff */
  GameUtils::utf8TOwstring("A string that will be wide",(wstring *)&local_14);
  local_10 = &DAT_0034a924;
  uVar1 = DAT_0034a918 + 1;
  if ((DAT_0034a91c < uVar1) || (uVar4 = DAT_0034a91c, uVar5 = DAT_0034a918, 0 < DAT_0034a920)) {
                    /* try { // try from 001f54fe to 001f55ba has its CatchHandler @ 001f56b4 */
    FUN_002a0510(&local_10,uVar1);
    uVar5 = *(uint *)(local_10 + -0xc);
    uVar4 = *(uint *)(local_10 + -8);
  }
  *(undefined4 *)(local_10 + uVar5 * 4) = 0x41;
  puVar6 = (undefined4 *)(local_10 + -0xc);
  if (puVar6 != &DAT_0034a918) {
    *(undefined4 *)(local_10 + -4) = 0;
    *(uint *)(local_10 + -0xc) = uVar1;
    *(undefined4 *)(local_10 + uVar1 * 4) = 0;
    uVar5 = uVar1;
  }
  uVar1 = uVar5 + 1;
  if ((uVar4 < uVar1) || (0 < *(int *)(local_10 + -4))) {
    FUN_002a0510(&local_10,uVar1);
    uVar5 = *(uint *)(local_10 + -0xc);
    puVar6 = (undefined4 *)(local_10 + -0xc);
    uVar4 = *(uint *)(local_10 + -8);
  }
  *(undefined4 *)(local_10 + uVar5 * 4) = 0x42;
  if (puVar6 != &DAT_0034a918) {
    *(undefined4 *)(local_10 + -4) = 0;
    *(uint *)(local_10 + -0xc) = uVar1;
    *(undefined4 *)(local_10 + uVar1 * 4) = 0;
    uVar5 = uVar1;
  }
  uVar1 = uVar5 + 1;
  if ((uVar4 < uVar1) || (0 < *(int *)(local_10 + -4))) {
    FUN_002a0510(&local_10,uVar1);
    uVar5 = *(uint *)(local_10 + -0xc);
    puVar6 = (undefined4 *)(local_10 + -0xc);
    uVar4 = *(uint *)(local_10 + -8);
  }
  *(undefined4 *)(local_10 + uVar5 * 4) = 0x43;
  if (puVar6 != &DAT_0034a918) {
    *(undefined4 *)(local_10 + -4) = 0;
    *(uint *)(local_10 + -0xc) = uVar1;
    *(undefined4 *)(local_10 + uVar1 * 4) = 0;
    uVar5 = uVar1;
  }
  uVar1 = uVar5 + 1;
  if ((uVar4 < uVar1) || (0 < *(int *)(local_10 + -4))) {
    FUN_002a0510(&local_10,uVar1);
    uVar5 = *(uint *)(local_10 + -0xc);
    puVar6 = (undefined4 *)(local_10 + -0xc);
  }
  *(undefined4 *)(local_10 + uVar5 * 4) = 0x44;
  if (puVar6 != &DAT_0034a918) {
    *(uint *)(local_10 + -0xc) = uVar1;
    *(undefined4 *)(local_10 + -4) = 0;
    *(undefined4 *)(local_10 + uVar1 * 4) = 0;
    LOCK();
    piVar2 = (int *)(local_10 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar6,&local_19);
    }
  }
  if ((uint *)(local_14 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar2 = (int *)(local_14 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(local_14 + -0xc,&local_19);
    }
  }
  if ((undefined4 *)(local_18 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar2 = (int *)(local_18 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610((undefined4 *)(local_18 + -0xc),&local_19);
    }
  }
  return;
}



/* 0x001e5990 GetAndroidFilePath */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetAndroidFilePath() */

undefined4 * GetAndroidFilePath(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  int *piVar4;
  char *__s;
  undefined4 *in_stack_00000004;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f5999;
  FUN_002a5b70(local_20,"()Ljava/lang/String;",&local_26);
                    /* try { // try from 001f59de to 001f59e2 has its CatchHandler @ 001f5ab8 */
  FUN_002a5b70(&local_24,"getFilePath",&local_27);
                    /* try { // try from 001f59fc to 001f5a00 has its CatchHandler @ 001f5af8 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  uVar2 = _JNIEnv::CallObjectMethod(p_Var3,p_Var1,uVar2);
  *in_stack_00000004 = &DAT_0034a944;
                    /* try { // try from 001f5a59 to 001f5aaa has its CatchHandler @ 001f5ad9 */
  piVar4 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar4 + 0x2a4))(piVar4,uVar2,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_002a4470();
    piVar4 = (int *)getJNIEnv();
    (**(code **)(*piVar4 + 0x2a8))(piVar4,uVar2,__s);
  }
  return in_stack_00000004;
}



/* 0x001e5b20 getAndroidApkPath */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getAndroidApkPath(char const*) */

char * getAndroidApkPath(char *param_1)

{
  _jmethodID *p_Var1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  char *__s;
  size_t sVar6;
  undefined4 in_stack_00000008;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f5b29;
  piVar2 = (int *)getJNIEnv();
  iVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,in_stack_00000008);
  if (iVar3 == 0) {
    FUN_002a5b70(param_1,&DAT_002ba850,local_20);
    return param_1;
  }
  FUN_002a5b70(local_20,"(Ljava/lang/String;)Ljava/lang/String;",&local_26);
                    /* try { // try from 001f5b8c to 001f5b90 has its CatchHandler @ 001f5ccd */
  FUN_002a5b70(&local_24,"getApkPath",&local_27);
                    /* try { // try from 001f5baa to 001f5bae has its CatchHandler @ 001f5cf6 */
  uVar4 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var5 = (_jobject *)getJNIEnv();
  uVar4 = _JNIEnv::CallObjectMethod(p_Var5,p_Var1,uVar4,iVar3);
  local_20[0] = &DAT_0034a944;
                    /* try { // try from 001f5c0d to 001f5c76 has its CatchHandler @ 001f5cee */
  piVar2 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar2 + 0x2a4))(piVar2,uVar4,0);
  if (__s != (char *)0x0) {
    sVar6 = strlen(__s);
    FUN_002a4470(local_20,__s,sVar6);
    piVar2 = (int *)getJNIEnv();
    (**(code **)(*piVar2 + 0x2a8))(piVar2,uVar4,__s);
  }
  FUN_002a50f0(param_1,local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  return param_1;
}



/* 0x001e5d20 createAndroidDirs */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* createAndroidDirs(char const*) */

bool createAndroidDirs(char *param_1)

{
  _jmethodID *p_Var1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  _jobject *p_Var6;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f5d29;
  piVar3 = (int *)getJNIEnv();
  iVar4 = (**(code **)(*piVar3 + 0x29c))(piVar3,param_1);
  if (iVar4 == 0) {
    return false;
  }
  FUN_002a5b70(local_20,"(Ljava/lang/String;)Z",&local_26);
                    /* try { // try from 001f5d8c to 001f5d90 has its CatchHandler @ 001f5e53 */
  FUN_002a5b70(&local_24,"createParentDirs",&local_27);
                    /* try { // try from 001f5daa to 001f5dae has its CatchHandler @ 001f5e1b */
  uVar5 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var6 = (_jobject *)getJNIEnv();
  cVar2 = _JNIEnv::CallBooleanMethod(p_Var6,p_Var1,uVar5,iVar4);
  return cVar2 == '\x01';
}



/* 0x001e5e60 launchAndroidWebPage */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* launchAndroidWebPage(char const*) */

void launchAndroidWebPage(char *param_1)

{
  _jmethodID *p_Var1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f5e69;
  piVar2 = (int *)getJNIEnv();
  iVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,param_1);
  if (iVar3 != 0) {
    FUN_002a5b70(local_20,"(Ljava/lang/String;)V",&local_26);
                    /* try { // try from 001f5ecc to 001f5ed0 has its CatchHandler @ 001f5f47 */
    FUN_002a5b70(&local_24,"launchWebPage",&local_27);
                    /* try { // try from 001f5eea to 001f5eee has its CatchHandler @ 001f5f68 */
    uVar4 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var5 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var5,p_Var1,uVar4,iVar3);
  }
  return;
}



/* 0x001e5f90 getAndroidLocaleLang */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidLocaleLang() */

undefined4 * getAndroidLocaleLang(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  int *piVar4;
  char *__s;
  undefined4 *in_stack_00000004;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f5f99;
  FUN_002a5b70(local_20,"()Ljava/lang/String;",&local_26);
                    /* try { // try from 001f5fde to 001f5fe2 has its CatchHandler @ 001f60b8 */
  FUN_002a5b70(&local_24,"GetCurrentLocaleLang",&local_27);
                    /* try { // try from 001f5ffc to 001f6000 has its CatchHandler @ 001f60f8 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  uVar2 = _JNIEnv::CallObjectMethod(p_Var3,p_Var1,uVar2);
  *in_stack_00000004 = &DAT_0034a944;
                    /* try { // try from 001f6059 to 001f60aa has its CatchHandler @ 001f60d9 */
  piVar4 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar4 + 0x2a4))(piVar4,uVar2,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_002a4470();
    piVar4 = (int *)getJNIEnv();
    (**(code **)(*piVar4 + 0x2a8))(piVar4,uVar2,__s);
  }
  return in_stack_00000004;
}



/* 0x001e6120 getAndroidInstallID */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidInstallID() */

undefined4 * getAndroidInstallID(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  int *piVar4;
  char *__s;
  undefined4 *in_stack_00000004;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6129;
  FUN_002a5b70(local_20,"()Ljava/lang/String;",&local_26);
                    /* try { // try from 001f616e to 001f6172 has its CatchHandler @ 001f6248 */
  FUN_002a5b70(&local_24,"getUniqueIdJerkface",&local_27);
                    /* try { // try from 001f618c to 001f6190 has its CatchHandler @ 001f6288 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  uVar2 = _JNIEnv::CallObjectMethod(p_Var3,p_Var1,uVar2);
  *in_stack_00000004 = &DAT_0034a944;
                    /* try { // try from 001f61e9 to 001f623a has its CatchHandler @ 001f6269 */
  piVar4 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar4 + 0x2a4))(piVar4,uVar2,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_002a4470();
    piVar4 = (int *)getJNIEnv();
    (**(code **)(*piVar4 + 0x2a8))(piVar4,uVar2,__s);
  }
  return in_stack_00000004;
}



/* 0x001e62b0 getAndroidUUID */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidUUID() */

undefined4 * getAndroidUUID(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  int *piVar4;
  char *__s;
  undefined4 *in_stack_00000004;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f62b9;
  FUN_002a5b70(local_20,"()Ljava/lang/String;",&local_26);
                    /* try { // try from 001f62fe to 001f6302 has its CatchHandler @ 001f63d8 */
  FUN_002a5b70(&local_24,"getUUID",&local_27);
                    /* try { // try from 001f631c to 001f6320 has its CatchHandler @ 001f6418 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  uVar2 = _JNIEnv::CallObjectMethod(p_Var3,p_Var1,uVar2);
  *in_stack_00000004 = &DAT_0034a944;
                    /* try { // try from 001f6379 to 001f63ca has its CatchHandler @ 001f63f9 */
  piVar4 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar4 + 0x2a4))(piVar4,uVar2,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_002a4470();
    piVar4 = (int *)getJNIEnv();
    (**(code **)(*piVar4 + 0x2a8))(piVar4,uVar2,__s);
  }
  return in_stack_00000004;
}



/* 0x001e6440 playAndroidMusic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* playAndroidMusic(char const*) */

void playAndroidMusic(char *param_1)

{
  _jmethodID *p_Var1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6449;
  piVar2 = (int *)getJNIEnv();
  iVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,param_1);
  if (iVar3 != 0) {
    FUN_002a5b70(local_20,"(Ljava/lang/String;)V",&local_26);
                    /* try { // try from 001f64ac to 001f64b0 has its CatchHandler @ 001f6527 */
    FUN_002a5b70(&local_24,"playMusic",&local_27);
                    /* try { // try from 001f64ca to 001f64ce has its CatchHandler @ 001f6548 */
    uVar4 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var5 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var5,p_Var1,uVar4,iVar3);
  }
  return;
}



/* 0x001e6570 stopAndroidMusic */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stopAndroidMusic() */

void stopAndroidMusic(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f6578;
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001f65b9 to 001f65bd has its CatchHandler @ 001f662f */
  FUN_002a5b70(&local_14,"stopMusic",&local_17);
                    /* try { // try from 001f65d7 to 001f65db has its CatchHandler @ 001f6650 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e6670 isAndroidMusicPlaying */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* isAndroidMusicPlaying() */

bool isAndroidMusicPlaying(void)

{
  _jmethodID *p_Var1;
  char cVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f6678;
  FUN_002a5b70(&local_10,&DAT_002bcc99,&local_16);
                    /* try { // try from 001f66b9 to 001f66bd has its CatchHandler @ 001f6734 */
  FUN_002a5b70(&local_14,"isMusicPlaying",&local_17);
                    /* try { // try from 001f66d7 to 001f66db has its CatchHandler @ 001f6755 */
  uVar3 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var4 = (_jobject *)getJNIEnv();
  cVar2 = _JNIEnv::CallBooleanMethod(p_Var4,p_Var1,uVar3);
  return cVar2 == '\x01';
}



/* 0x001e6770 setAndroidMusicVolume */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* setAndroidMusicVolume(float) */

void setAndroidMusicVolume(float param_1)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f6778;
  FUN_002a5b70(&local_10,&DAT_002bccac,&local_16);
                    /* try { // try from 001f67b9 to 001f67bd has its CatchHandler @ 001f683f */
  FUN_002a5b70(&local_14,"setMusicVolume",&local_17);
                    /* try { // try from 001f67d7 to 001f67db has its CatchHandler @ 001f6860 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2,(double)param_1);
  return;
}



/* 0x001e6880 loadAndroidSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* loadAndroidSound(char const*) */

undefined4 loadAndroidSound(char *param_1)

{
  _jmethodID *p_Var1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6889;
  piVar2 = (int *)getJNIEnv();
  iVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,param_1);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_002a5b70(local_20,"(Ljava/lang/String;)I",&local_26);
                    /* try { // try from 001f68ec to 001f68f0 has its CatchHandler @ 001f69ab */
  FUN_002a5b70(&local_24,"loadSound",&local_27);
                    /* try { // try from 001f690a to 001f690e has its CatchHandler @ 001f6973 */
  uVar4 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var5 = (_jobject *)getJNIEnv();
  uVar4 = _JNIEnv::CallIntMethod(p_Var5,p_Var1,uVar4,iVar3);
  return uVar4;
}



/* 0x001e69b0 unloadAndroidSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* unloadAndroidSound(int, bool) */

void unloadAndroidSound(int param_1,bool param_2)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f69b9;
  if (0 < param_1) {
    FUN_002a5b70(local_20,"(IZ)V",&local_26);
                    /* try { // try from 001f6a0a to 001f6a0e has its CatchHandler @ 001f6a92 */
    FUN_002a5b70(&local_24,"unloadSound",&local_27);
                    /* try { // try from 001f6a28 to 001f6a2c has its CatchHandler @ 001f6ab3 */
    uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var3 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2,param_1,param_2);
  }
  return;
}



/* 0x001e6ad0 playAndroidSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* playAndroidSound(int, float, bool) */

undefined4 playAndroidSound(int param_1,float param_2,bool param_3)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6ad9;
  if (param_1 < 1) {
    return 0;
  }
  FUN_002a5b70(local_20,"(IFZ)I",&local_26);
                    /* try { // try from 001f6b2a to 001f6b2e has its CatchHandler @ 001f6c0b */
  FUN_002a5b70(&local_24,"playSound",&local_27);
                    /* try { // try from 001f6b48 to 001f6b4c has its CatchHandler @ 001f6bd3 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  uVar2 = _JNIEnv::CallIntMethod(p_Var3,p_Var1,uVar2,param_1,(double)param_2,param_3);
  return uVar2;
}



/* 0x001e6c10 stopAndroidSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* stopAndroidSound(int) */

void stopAndroidSound(int param_1)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6c19;
  if (0 < param_1) {
    FUN_002a5b70(local_20,&DAT_002bcd03,&local_26);
                    /* try { // try from 001f6c66 to 001f6c6a has its CatchHandler @ 001f6ce1 */
    FUN_002a5b70(&local_24,"stopSound",&local_27);
                    /* try { // try from 001f6c84 to 001f6c88 has its CatchHandler @ 001f6d02 */
    uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var3 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2,param_1);
  }
  return;
}



/* 0x001e6d20 pauseAndroidSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* pauseAndroidSound(int, bool) */

void pauseAndroidSound(int param_1,bool param_2)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6d29;
  if (0 < param_1) {
    FUN_002a5b70(local_20,"(IZ)V",&local_26);
                    /* try { // try from 001f6d7a to 001f6d7e has its CatchHandler @ 001f6e02 */
    FUN_002a5b70(&local_24,"pauseSound",&local_27);
                    /* try { // try from 001f6d98 to 001f6d9c has its CatchHandler @ 001f6e23 */
    uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var3 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2,param_1,param_2);
  }
  return;
}



/* 0x001e6e40 playAndroidSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* playAndroidSound(char const*, float) */

void playAndroidSound(char *param_1,float param_2)

{
  _jmethodID *p_Var1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6e49;
  piVar2 = (int *)getJNIEnv();
  iVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,param_1);
  if (iVar3 != 0) {
    FUN_002a5b70(local_20,"(Ljava/lang/String;F)V",&local_26);
                    /* try { // try from 001f6eac to 001f6eb0 has its CatchHandler @ 001f6f37 */
    FUN_002a5b70(&local_24,"playSound",&local_27);
                    /* try { // try from 001f6eca to 001f6ece has its CatchHandler @ 001f6f58 */
    uVar4 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var5 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var5,p_Var1,uVar4,iVar3,(double)param_2);
  }
  return;
}



/* 0x001e6f80 cacheAndroidSound */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* cacheAndroidSound(char const*) */

void cacheAndroidSound(char *param_1)

{
  _jmethodID *p_Var1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f6f89;
  piVar2 = (int *)getJNIEnv();
  iVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,param_1);
  if (iVar3 != 0) {
    FUN_002a5b70(local_20,"(Ljava/lang/String;)V",&local_26);
                    /* try { // try from 001f6fec to 001f6ff0 has its CatchHandler @ 001f7067 */
    FUN_002a5b70(&local_24,"cacheSoundData",&local_27);
                    /* try { // try from 001f700a to 001f700e has its CatchHandler @ 001f7088 */
    uVar4 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] + -0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var5 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var5,p_Var1,uVar4,iVar3);
  }
  return;
}



/* 0x001e70b0 preloadSounds */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* preloadSounds(char const*) */

void preloadSounds(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  int local_30;
  byte *local_24;
  
  bVar12 = 0;
  iVar1 = zip_open(param_1,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = zip_get_num_files(iVar1);
  if (iVar2 != 0) {
    local_24 = &DAT_002bba79;
    pcVar3 = (char *)zip_get_name(iVar1,0,0);
    if (pcVar3 != (char *)0x0) {
      sVar4 = strlen(pcVar3);
      bVar10 = sVar4 < 4;
      bVar11 = sVar4 == 4;
      if (4 < (int)sVar4) {
        iVar5 = 5;
        pbVar6 = (byte *)(pcVar3 + (sVar4 - 4));
        pbVar8 = local_24;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar10 = *pbVar6 < *pbVar8;
          bVar11 = *pbVar6 == *pbVar8;
          pbVar6 = pbVar6 + (uint)bVar12 * -2 + 1;
          pbVar8 = pbVar8 + (uint)bVar12 * -2 + 1;
        } while (bVar11);
        if (((!bVar10 && !bVar11) == bVar10) && (bVar10 = sVar4 == 7, 7 < (int)sVar4)) {
          iVar5 = 7;
          pcVar7 = pcVar3;
          pcVar9 = "assets/";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar10 = *pcVar7 == *pcVar9;
            pcVar7 = pcVar7 + (uint)bVar12 * -2 + 1;
            pcVar9 = pcVar9 + (uint)bVar12 * -2 + 1;
          } while (bVar10);
          if (bVar10) {
            cacheAndroidSound(pcVar3 + 7);
          }
        }
      }
    }
    local_30 = 1;
    if (iVar2 != 1) {
      if ((iVar2 - 1U & 1) != 0) {
        pcVar3 = (char *)zip_get_name(iVar1,1,0);
        if (pcVar3 != (char *)0x0) {
          sVar4 = strlen(pcVar3);
          bVar10 = sVar4 == 4;
          if (4 < (int)sVar4) {
            iVar5 = 5;
            pbVar6 = (byte *)(pcVar3 + (sVar4 - 4));
            pbVar8 = local_24;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar10 = *pbVar6 == *pbVar8;
              pbVar6 = pbVar6 + (uint)bVar12 * -2 + 1;
              pbVar8 = pbVar8 + (uint)bVar12 * -2 + 1;
            } while (bVar10);
            if ((bVar10) && (bVar10 = sVar4 == 7, 7 < (int)sVar4)) {
              iVar5 = 7;
              pcVar7 = pcVar3;
              pcVar9 = "assets/";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar10 = *pcVar7 == *pcVar9;
                pcVar7 = pcVar7 + (uint)bVar12 * -2 + 1;
                pcVar9 = pcVar9 + (uint)bVar12 * -2 + 1;
              } while (bVar10);
              if (bVar10) {
                cacheAndroidSound(pcVar3 + 7);
              }
            }
          }
        }
        local_30 = 2;
        if (iVar2 == 2) goto LAB_001f72b5;
      }
      do {
        pcVar3 = (char *)zip_get_name(iVar1,local_30,0);
        if (pcVar3 != (char *)0x0) {
          sVar4 = strlen(pcVar3);
          bVar10 = sVar4 == 4;
          if (4 < (int)sVar4) {
            iVar5 = 5;
            pbVar6 = (byte *)(pcVar3 + (sVar4 - 4));
            pbVar8 = local_24;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar10 = *pbVar6 == *pbVar8;
              pbVar6 = pbVar6 + (uint)bVar12 * -2 + 1;
              pbVar8 = pbVar8 + (uint)bVar12 * -2 + 1;
            } while (bVar10);
            if ((bVar10) && (bVar10 = sVar4 == 7, 7 < (int)sVar4)) {
              iVar5 = 7;
              pcVar7 = pcVar3;
              pcVar9 = "assets/";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar10 = *pcVar7 == *pcVar9;
                pcVar7 = pcVar7 + (uint)bVar12 * -2 + 1;
                pcVar9 = pcVar9 + (uint)bVar12 * -2 + 1;
              } while (bVar10);
              if (bVar10) {
                cacheAndroidSound(pcVar3 + 7);
              }
            }
          }
        }
        pcVar3 = (char *)zip_get_name(iVar1,local_30 + 1,0);
        if (pcVar3 != (char *)0x0) {
          sVar4 = strlen(pcVar3);
          bVar10 = sVar4 == 4;
          if (4 < (int)sVar4) {
            iVar5 = 5;
            pbVar6 = (byte *)(pcVar3 + (sVar4 - 4));
            pbVar8 = local_24;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar10 = *pbVar6 == *pbVar8;
              pbVar6 = pbVar6 + (uint)bVar12 * -2 + 1;
              pbVar8 = pbVar8 + (uint)bVar12 * -2 + 1;
            } while (bVar10);
            if ((bVar10) && (bVar10 = sVar4 == 7, 7 < (int)sVar4)) {
              iVar5 = 7;
              pcVar7 = pcVar3;
              pcVar9 = "assets/";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar10 = *pcVar7 == *pcVar9;
                pcVar7 = pcVar7 + (uint)bVar12 * -2 + 1;
                pcVar9 = pcVar9 + (uint)bVar12 * -2 + 1;
              } while (bVar10);
              if (bVar10) {
                cacheAndroidSound(pcVar3 + 7);
              }
            }
          }
        }
        local_30 = local_30 + 2;
      } while (local_30 != iVar2);
    }
  }
LAB_001f72b5:
  zip_close(iVar1);
  return;
}



/* 0x001e7580 getAndroidCurrentThreadID */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidCurrentThreadID() */

void getAndroidCurrentThreadID(void)

{
  gettid();
  return;
}



/* 0x001e75a0 checkAndroidCurrentThread */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* checkAndroidCurrentThread() */

bool checkAndroidCurrentThread(void)

{
  int iVar1;
  
  iVar1 = getAndroidCurrentThreadID();
  return iVar1 == *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xbc);
}



/* 0x001e7be0 setAndroidUnlocked */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* setAndroidUnlocked(bool) */

void setAndroidUnlocked(bool param_1)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f7be9;
  FUN_002a5b70(local_20,&DAT_002bcd4b,&local_26);
                    /* try { // try from 001f7c2e to 001f7c32 has its CatchHandler @ 001f7cae */
  FUN_002a5b70(&local_24,"setUnlocked",&local_27);
                    /* try { // try from 001f7c4c to 001f7c50 has its CatchHandler @ 001f7ccf */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_24 + -0xc,&local_25);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2,param_1);
  return;
}



/* 0x001e7cf0 getAndroidYear */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidYear() */

void getAndroidYear(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f7cf8;
  FUN_002a5b70(&local_10,&DAT_002bcbbf,&local_16);
                    /* try { // try from 001f7d39 to 001f7d3d has its CatchHandler @ 001f7daf */
  FUN_002a5b70(&local_14,"getYear",&local_17);
                    /* try { // try from 001f7d57 to 001f7d5b has its CatchHandler @ 001f7dd0 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallIntMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e7df0 initAndroidGoogleCheckout */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* initAndroidGoogleCheckout() */

void initAndroidGoogleCheckout(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f7df8;
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001f7e39 to 001f7e3d has its CatchHandler @ 001f7eaf */
  FUN_002a5b70(&local_14,"initGoogleCheckout",&local_17);
                    /* try { // try from 001f7e57 to 001f7e5b has its CatchHandler @ 001f7ed0 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e7ef0 logEventGameLaunch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logEventGameLaunch() */

void logEventGameLaunch(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f7ef8;
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001f7f39 to 001f7f3d has its CatchHandler @ 001f7faf */
  FUN_002a5b70(&local_14,"logEventGameLaunch",&local_17);
                    /* try { // try from 001f7f57 to 001f7f5b has its CatchHandler @ 001f7fd0 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e7ff0 checkInternetConnection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* checkInternetConnection() */

bool checkInternetConnection(void)

{
  _jmethodID *p_Var1;
  char cVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f7ff8;
  FUN_002a5b70(&local_10,&DAT_002bcc99,&local_16);
                    /* try { // try from 001f8039 to 001f803d has its CatchHandler @ 001f80b4 */
  FUN_002a5b70(&local_14,"checkInternetConnection",&local_17);
                    /* try { // try from 001f8057 to 001f805b has its CatchHandler @ 001f80d5 */
  uVar3 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var4 = (_jobject *)getJNIEnv();
  cVar2 = _JNIEnv::CallBooleanMethod(p_Var4,p_Var1,uVar3);
  return cVar2 == '\x01';
}



/* 0x001e80f0 launchAppPlace */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* launchAppPlace() */

void launchAppPlace(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f80f8;
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001f8139 to 001f813d has its CatchHandler @ 001f81af */
  FUN_002a5b70(&local_14,"launchAppPlace",&local_17);
                    /* try { // try from 001f8157 to 001f815b has its CatchHandler @ 001f81d0 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e81f0 exitGameAndroid */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* exitGameAndroid() */

void exitGameAndroid(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f81f8;
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001f8239 to 001f823d has its CatchHandler @ 001f82af */
  FUN_002a5b70(&local_14,"exitGameAndroid",&local_17);
                    /* try { // try from 001f8257 to 001f825b has its CatchHandler @ 001f82d0 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e82f0 buyFullVersion */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* buyFullVersion() */

void buyFullVersion(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f82f8;
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001f8339 to 001f833d has its CatchHandler @ 001f83af */
  FUN_002a5b70(&local_14,"buyTheDamnGame",&local_17);
                    /* try { // try from 001f8357 to 001f835b has its CatchHandler @ 001f83d0 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e83f0 showBuyFlames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* showBuyFlames() */

void showBuyFlames(void)

{
  _jmethodID *p_Var1;
  undefined4 uVar2;
  _jobject *p_Var3;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1f83f8;
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001f8439 to 001f843d has its CatchHandler @ 001f84af */
  FUN_002a5b70(&local_14,"showBuyFlames",&local_17);
                    /* try { // try from 001f8457 to 001f845b has its CatchHandler @ 001f84d0 */
  uVar2 = getJavaMethod(DAT_00344dd8,(string *)&local_14,(string *)&local_10);
  FUN_002a3b60(local_14 + -0xc,&local_15);
  FUN_002a3b60(local_10 + -0xc,&local_14);
  p_Var1 = (_jmethodID *)DAT_00344dd8;
  p_Var3 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var3,p_Var1,uVar2);
  return;
}



/* 0x001e8640 std::vector<char,std::allocator<char>>::_M_fill_insert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<char, std::allocator<char> >::_M_fill_insert(__gnu_cxx::__normal_iterator<char*,
   std::vector<char, std::allocator<char> > >, unsigned int, char const&) */

void __thiscall
std::vector<char,std::allocator<char>>::_M_fill_insert
          (vector<char,std::allocator<char>> *this,void *param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  uint local_24;
  
  if (param_3 == 0) {
    return;
  }
  pvVar8 = *(void **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)pvVar8)) {
    uVar3 = (int)pvVar8 - (int)param_2;
    bVar1 = *param_4;
    if (uVar3 <= param_3) {
      memset(pvVar8,(uint)bVar1,param_3 - uVar3);
      pvVar8 = (void *)((param_3 - uVar3) + *(int *)(this + 4));
      *(void **)(this + 4) = pvVar8;
      if (uVar3 != 0) {
        memmove(pvVar8,param_2,uVar3);
        pvVar8 = *(void **)(this + 4);
      }
      *(uint *)(this + 4) = (int)pvVar8 + uVar3;
      memset(param_2,(uint)bVar1,uVar3);
      return;
    }
    pvVar4 = (void *)((int)pvVar8 - param_3);
    if ((int)pvVar8 - (int)pvVar4 == 0) {
      *(uint *)(this + 4) = (int)pvVar8 + param_3;
    }
    else {
      memmove(pvVar8,pvVar4,(int)pvVar8 - (int)pvVar4);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3;
    }
    sVar2 = (int)pvVar4 - (int)param_2;
    if (sVar2 != 0) {
      memmove((void *)((int)pvVar8 - sVar2),param_2,sVar2);
    }
    memset(param_2,(uint)bVar1,param_3);
    return;
  }
  iVar6 = *(int *)this;
  uVar3 = (int)pvVar8 - iVar6;
  if (~uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002a1bf0("vector::_M_fill_insert");
  }
  uVar5 = param_3;
  if (param_3 <= uVar3) {
    uVar5 = uVar3;
  }
  local_24 = uVar3 + uVar5;
  if (CARRY4(uVar3,uVar5)) {
    local_24 = 0xffffffff;
    iVar6 = (int)param_2 - iVar6;
  }
  else {
    iVar6 = (int)param_2 - iVar6;
    if (local_24 == 0) {
      local_24 = 0;
      pvVar8 = (void *)0x0;
      goto LAB_001f8711;
    }
  }
  pvVar8 = operator_new(local_24);
LAB_001f8711:
  memset((void *)(iVar6 + (int)pvVar8),(uint)*param_4,param_3);
  sVar7 = (int)param_2 - (int)*(void **)this;
  sVar2 = 0;
  if (sVar7 != 0) {
    memmove(pvVar8,*(void **)this,sVar7);
    sVar2 = sVar7;
  }
  pvVar4 = (void *)((int)pvVar8 + param_3 + sVar2);
  sVar7 = *(int *)(this + 4) - (int)param_2;
  sVar2 = 0;
  if (sVar7 != 0) {
    memmove(pvVar4,param_2,sVar7);
    sVar2 = sVar7;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar8;
  *(size_t *)(this + 4) = (int)pvVar4 + sVar2;
  *(uint *)(this + 8) = (int)pvVar8 + local_24;
  return;
}



/* 0x001e88c0 runAndroidUrlConnect */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* runAndroidUrlConnect(char const*, std::vector<char, std::allocator<char> >&) */

void runAndroidUrlConnect(char *param_1,vector *param_2)

{
  _jmethodID *p_Var1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  _jobject *p_Var5;
  int iVar6;
  int iVar7;
  uint __n;
  void *__src;
  uint uVar8;
  void *__dest;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  uint local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f88c9;
  if (DAT_00344ddc != 0) {
    piVar2 = (int *)getJNIEnv();
    uVar3 = (**(code **)(*piVar2 + 0x29c))(piVar2,param_1);
    piVar2 = (int *)getJNIEnv();
    (**(code **)(*piVar2 + 0x44))(piVar2);
    FUN_002a5b70(local_20,"(Ljava/lang/String;)[B",&local_26);
                    /* try { // try from 001f893f to 001f8943 has its CatchHandler @ 001f8a90 */
    FUN_002a5b70(&local_24,"runUrl",&local_27);
                    /* try { // try from 001f895d to 001f8961 has its CatchHandler @ 001f8ab1 */
    uVar4 = getJavaMethod(DAT_00344dd8,(string *)&local_24,(string *)local_20);
    FUN_002a3b60(local_24 + -0xc,&local_25);
    FUN_002a3b60(local_20[0] - 0xc,&local_24);
    p_Var1 = (_jmethodID *)DAT_00344dd8;
    p_Var5 = (_jobject *)getJNIEnv();
    iVar6 = _JNIEnv::CallObjectMethod(p_Var5,p_Var1,uVar4,uVar3);
    piVar2 = (int *)getJNIEnv();
    iVar7 = (**(code **)(*piVar2 + 0x3c))(piVar2);
    if (iVar7 == 0) {
      if (iVar6 != 0) {
        piVar2 = (int *)getJNIEnv();
        __n = (**(code **)(*piVar2 + 0x2ac))(piVar2,iVar6);
        piVar2 = (int *)getJNIEnv();
        __src = (void *)(**(code **)(*piVar2 + 0x2e0))(piVar2,iVar6,&local_24);
        local_20[0] = local_20[0] & 0xffffff00;
        __dest = *(void **)param_2;
        uVar8 = *(int *)(param_2 + 4) - (int)__dest;
        if (uVar8 < __n) {
          std::vector<char,std::allocator<char>>::_M_fill_insert
                    ((vector<char,std::allocator<char>> *)param_2,*(int *)(param_2 + 4),__n - uVar8,
                     local_20);
          __dest = *(void **)param_2;
        }
        else if (__n < uVar8) {
          *(uint *)(param_2 + 4) = (int)__dest + __n;
        }
        memcpy(__dest,__src,__n);
        return;
      }
    }
    else {
      piVar2 = (int *)getJNIEnv();
      (**(code **)(*piVar2 + 0x40))(piVar2);
      piVar2 = (int *)getJNIEnv();
      (**(code **)(*piVar2 + 0x44))(piVar2);
    }
  }
  return;
}



/* 0x001e8ae0 ads::BBBAdManager::BBBAdManager */

/* ads::BBBAdManager::BBBAdManager() */

void __thiscall ads::BBBAdManager::BBBAdManager(BBBAdManager *this)

{
  return;
}



/* 0x001e8af0 ads::BBBAdManager::~BBBAdManager */

/* ads::BBBAdManager::~BBBAdManager() */

void __thiscall ads::BBBAdManager::~BBBAdManager(BBBAdManager *this)

{
  return;
}



/* 0x001e8b00 ads::BBBAdManager::GetMediationData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ads::BBBAdManager::GetMediationData(std::string const&, std::string const&, std::map<std::string,
   std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > >
   > const&, bool) */

void __thiscall
ads::BBBAdManager::GetMediationData
          (BBBAdManager *this,string *param_1,string *param_2,map *param_3,bool param_4)

{
  int *piVar1;
  int iVar2;
  map *pmVar3;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f8b09;
  local_20[0] = &DAT_0034a944;
  if (*(int *)(*(int *)param_2 + -0xc) != 0) {
    FUN_002a4b20(local_20,param_2);
  }
  pmVar3 = *(map **)(param_3 + 0xc);
  if (pmVar3 != param_3 + 4) {
    do {
                    /* try { // try from 001f8b63 to 001f8bfe has its CatchHandler @ 001f8c24 */
      FUN_002a4ca0(local_20,&DAT_002bcdfc,1);
      FUN_002a4b20(local_20,pmVar3 + 0x10);
      FUN_002a4ca0(local_20,&DAT_002bcdfe,1);
      FUN_002a4b20(local_20,pmVar3 + 0x14);
      pmVar3 = (map *)FUN_0026a050(pmVar3);
    } while (pmVar3 != param_3 + 4);
  }
  getMediationData(param_1,(string *)local_20,param_4);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(local_20[0] + -0xc,&local_21);
    }
  }
  return;
}



/* 0x001e8c50 ads::BBBAdManager::ClearMediationData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ads::BBBAdManager::ClearMediationData() */

void ads::BBBAdManager::ClearMediationData(void)

{
  clearMediationData();
  return;
}



/* 0x001e8c70 ads::BBBAdManager::LoadPlacement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ads::BBBAdManager::LoadPlacement(std::string const&, std::string const&) */

void __thiscall ads::BBBAdManager::LoadPlacement(BBBAdManager *this,string *param_1,string *param_2)

{
  loadPlacement(param_1,param_2);
  return;
}



/* 0x001e8ca0 ads::BBBAdManager::ShowPlacement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ads::BBBAdManager::ShowPlacement(std::string const&, std::string const&, bool) */

void __thiscall
ads::BBBAdManager::ShowPlacement(BBBAdManager *this,string *param_1,string *param_2,bool param_3)

{
  showPlacement(param_1,param_2,param_3);
  return;
}



/* 0x001e8ce0 ads::BBBAdManager::IsPlacementLoaded */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ads::BBBAdManager::IsPlacementLoaded(std::string const&) */

void __thiscall ads::BBBAdManager::IsPlacementLoaded(BBBAdManager *this,string *param_1)

{
  isPlacementLoaded(param_1);
  return;
}



/* 0x001e8d10 ads::BBBAdManager::HasPlacement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ads::BBBAdManager::HasPlacement(std::string const&) */

void __thiscall ads::BBBAdManager::HasPlacement(BBBAdManager *this,string *param_1)

{
  hasPlacement(param_1);
  return;
}



/* 0x001e8d40 ads::BBBAdManager::CompleteAction */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* ads::BBBAdManager::CompleteAction(char const*) */

void __thiscall ads::BBBAdManager::CompleteAction(BBBAdManager *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x1f8d47;
  FUN_002a5b70(local_10,param_1,&local_16);
                    /* try { // try from 001f8d86 to 001f8d8a has its CatchHandler @ 001f8e38 */
  FUN_002a5b70(&local_14,"Tapjoy",&local_17);
                    /* try { // try from 001f8d9a to 001f8d9e has its CatchHandler @ 001f8e00 */
  completeAction((string *)&local_14,(string *)local_10);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_14 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_14 + -0xc),&local_15);
    }
  }
  if ((undefined4 *)(local_10[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_10[0] + -0xc),&local_14);
    }
  }
  return;
}



/* 0x001e8e50 Msg<sys::msg::MsgTapjoyPoints>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTapjoyPoints>::~Msg() */

void __thiscall Msg<sys::msg::MsgTapjoyPoints>::~Msg(Msg<sys::msg::MsgTapjoyPoints> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8e70 Msg<sys::msg::MsgMediationFailed>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgMediationFailed>::~Msg() */

void __thiscall Msg<sys::msg::MsgMediationFailed>::~Msg(Msg<sys::msg::MsgMediationFailed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8e90 Msg<sys::msg::MsgMediationSucceeded>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgMediationSucceeded>::~Msg() */

void __thiscall
Msg<sys::msg::MsgMediationSucceeded>::~Msg(Msg<sys::msg::MsgMediationSucceeded> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8eb0 Msg<sys::msg::MsgAdDidFail>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidFail>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidFail>::~Msg(Msg<sys::msg::MsgAdDidFail> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8ed0 Msg<sys::msg::MsgAdDidLoad>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidLoad>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidLoad>::~Msg(Msg<sys::msg::MsgAdDidLoad> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8ef0 Msg<sys::msg::MsgAdDidShow>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidShow>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidShow>::~Msg(Msg<sys::msg::MsgAdDidShow> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8f10 Msg<sys::msg::MsgAdDidDismiss>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidDismiss>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidDismiss>::~Msg(Msg<sys::msg::MsgAdDidDismiss> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x001e8f90 Msg<sys::msg::MsgAdDidDismiss>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidDismiss>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgAdDidDismiss>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e8fb0 Msg<sys::msg::MsgAdDidShow>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidShow>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgAdDidShow>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e8fd0 Msg<sys::msg::MsgAdDidLoad>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidLoad>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgAdDidLoad>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e8ff0 Msg<sys::msg::MsgAdDidFail>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgAdDidFail>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgAdDidFail>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e9010 Msg<sys::msg::MsgMediationSucceeded>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgMediationSucceeded>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgMediationSucceeded>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e9030 Msg<sys::msg::MsgMediationFailed>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgMediationFailed>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgMediationFailed>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e9050 Msg<sys::msg::MsgTapjoyPoints>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<sys::msg::MsgTapjoyPoints>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTapjoyPoints>::MsgTypeId(void)

{
  return myid;
}



/* 0x001e9070 Msg<sys::msg::MsgTapjoyPoints>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTapjoyPoints>::~Msg() */

void __thiscall Msg<sys::msg::MsgTapjoyPoints>::~Msg(Msg<sys::msg::MsgTapjoyPoints> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e90a0 Msg<sys::msg::MsgMediationFailed>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgMediationFailed>::~Msg() */

void __thiscall Msg<sys::msg::MsgMediationFailed>::~Msg(Msg<sys::msg::MsgMediationFailed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e90d0 Msg<sys::msg::MsgMediationSucceeded>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgMediationSucceeded>::~Msg() */

void __thiscall
Msg<sys::msg::MsgMediationSucceeded>::~Msg(Msg<sys::msg::MsgMediationSucceeded> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e9100 Msg<sys::msg::MsgAdDidFail>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidFail>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidFail>::~Msg(Msg<sys::msg::MsgAdDidFail> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e9130 Msg<sys::msg::MsgAdDidLoad>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidLoad>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidLoad>::~Msg(Msg<sys::msg::MsgAdDidLoad> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e9160 Msg<sys::msg::MsgAdDidShow>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidShow>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidShow>::~Msg(Msg<sys::msg::MsgAdDidShow> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e9190 Msg<sys::msg::MsgAdDidDismiss>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidDismiss>::~Msg() */

void __thiscall Msg<sys::msg::MsgAdDidDismiss>::~Msg(Msg<sys::msg::MsgAdDidDismiss> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x001e9250 Msg<sys::msg::MsgMediationSucceeded>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgMediationSucceeded>::clone() const */

void __thiscall
Msg<sys::msg::MsgMediationSucceeded>::clone(Msg<sys::msg::MsgMediationSucceeded> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgMediationSucceeded_00340870;
  return;
}



/* 0x001e9290 Msg<sys::msg::MsgMediationFailed>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgMediationFailed>::clone() const */

void __thiscall Msg<sys::msg::MsgMediationFailed>::clone(Msg<sys::msg::MsgMediationFailed> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgMediationFailed_00340830;
  return;
}



/* 0x001e92d0 Msg<sys::msg::MsgTapjoyPoints>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgTapjoyPoints>::clone() const */

void __thiscall Msg<sys::msg::MsgTapjoyPoints>::clone(Msg<sys::msg::MsgTapjoyPoints> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  uVar1 = *(undefined4 *)(this + 8);
  puVar2[1] = *(undefined4 *)(this + 4);
  puVar2[2] = uVar1;
  *puVar2 = &PTR__MsgTapjoyPoints_003407f0;
  return;
}



/* 0x001e9340 Msg<sys::msg::MsgAdDidDismiss>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidDismiss>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgAdDidDismiss>::clone(Msg<sys::msg::MsgAdDidDismiss> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x14);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgAdDidDismiss_00340970;
                    /* try { // try from 001f9382 to 001f9386 has its CatchHandler @ 001f93b5 */
  FUN_002a50f0(puVar1 + 2,this + 8);
                    /* try { // try from 001f9394 to 001f9398 has its CatchHandler @ 001f9402 */
  FUN_002a50f0(puVar1 + 3,this + 0xc);
                    /* try { // try from 001f93a6 to 001f93aa has its CatchHandler @ 001f93d2 */
  FUN_002a50f0(puVar1 + 4,this + 0x10);
  return puVar1;
}



/* 0x001e9410 Msg<sys::msg::MsgAdDidShow>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidShow>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgAdDidShow>::clone(Msg<sys::msg::MsgAdDidShow> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x14);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgAdDidShow_00340930;
                    /* try { // try from 001f9452 to 001f9456 has its CatchHandler @ 001f9485 */
  FUN_002a50f0(puVar1 + 2,this + 8);
                    /* try { // try from 001f9464 to 001f9468 has its CatchHandler @ 001f94d2 */
  FUN_002a50f0(puVar1 + 3,this + 0xc);
                    /* try { // try from 001f9476 to 001f947a has its CatchHandler @ 001f94a2 */
  FUN_002a50f0(puVar1 + 4,this + 0x10);
  return puVar1;
}



/* 0x001e94e0 Msg<sys::msg::MsgAdDidLoad>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidLoad>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgAdDidLoad>::clone(Msg<sys::msg::MsgAdDidLoad> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x14);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgAdDidLoad_003408f0;
                    /* try { // try from 001f9522 to 001f9526 has its CatchHandler @ 001f9555 */
  FUN_002a50f0(puVar1 + 2,this + 8);
                    /* try { // try from 001f9534 to 001f9538 has its CatchHandler @ 001f95a2 */
  FUN_002a50f0(puVar1 + 3,this + 0xc);
                    /* try { // try from 001f9546 to 001f954a has its CatchHandler @ 001f9572 */
  FUN_002a50f0(puVar1 + 4,this + 0x10);
  return puVar1;
}



/* 0x001e95b0 Msg<sys::msg::MsgAdDidFail>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<sys::msg::MsgAdDidFail>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgAdDidFail>::clone(Msg<sys::msg::MsgAdDidFail> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x14);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgAdDidFail_003408b0;
                    /* try { // try from 001f95f2 to 001f95f6 has its CatchHandler @ 001f9625 */
  FUN_002a50f0(puVar1 + 2,this + 8);
                    /* try { // try from 001f9604 to 001f9608 has its CatchHandler @ 001f9672 */
  FUN_002a50f0(puVar1 + 3,this + 0xc);
                    /* try { // try from 001f9616 to 001f961a has its CatchHandler @ 001f9642 */
  FUN_002a50f0(puVar1 + 4,this + 0x10);
  return puVar1;
}



/* 0x001e9cc0 _JNIEnv::CallStaticBooleanMethod */

/* _JNIEnv::CallStaticBooleanMethod(_jclass*, _jmethodID*, ...) */

void _JNIEnv::CallStaticBooleanMethod(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  (**(code **)(*(int *)param_1 + 0x1d8))(param_1,param_2,in_stack_0000000c,&uStack00000010);
  return;
}



/* 0x001e9cf0 _JNIEnv::CallStaticVoidMethod */

/* _JNIEnv::CallStaticVoidMethod(_jclass*, _jmethodID*, ...) */

void _JNIEnv::CallStaticVoidMethod(_jclass *param_1,_jmethodID *param_2,...)

{
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  (**(code **)(*(int *)param_1 + 0x238))(param_1,param_2,in_stack_0000000c,&uStack00000010);
  return;
}



/* 0x001e9d20 createReport */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* createReport(std::string const&, std::string const&) */

void createReport(string *param_1,string *param_2)

{
  int iVar1;
  _jclass *p_Var2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  _jclass *p_Var7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f9d29;
  FUN_002a5b70((string *)local_20,"com/bigbluebubble/ads/BBBReporter",&local_25);
                    /* try { // try from 001f9d54 to 001f9d58 has its CatchHandler @ 001f9ebe */
  p_Var2 = (_jclass *)getJavaClass((string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar3 = (int *)(local_20[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  uVar6 = *(undefined4 *)param_1;
  piVar3 = (int *)getJNIEnv();
  iVar4 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
  if (iVar4 != 0) {
    uVar6 = *(undefined4 *)param_2;
    piVar3 = (int *)getJNIEnv();
    iVar5 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
    if (iVar5 != 0) {
      FUN_002a5b70(local_20,"(Ljava/lang/String;Ljava/lang/String;)V",&local_26);
                    /* try { // try from 001f9ded to 001f9df1 has its CatchHandler @ 001f9efe */
      FUN_002a5b70(&local_24,"createSuperReport",&local_27);
                    /* try { // try from 001f9e05 to 001f9e09 has its CatchHandler @ 001f9edf */
      uVar6 = getJavaClassMethod(p_Var2,(string *)&local_24,(string *)local_20);
      if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_24 + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
        }
      }
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_20[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      p_Var7 = (_jclass *)getJNIEnv();
      _JNIEnv::CallStaticVoidMethod(p_Var7,(_jmethodID *)p_Var2,uVar6,iVar4,iVar5);
    }
  }
  return;
}



/* 0x001e9f10 getMediationData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* getMediationData(std::string const&, std::string const&, bool) */

void getMediationData(string *param_1,string *param_2,bool param_3)

{
  int iVar1;
  _jclass *p_Var2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  _jclass *p_Var7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f9f19;
  FUN_002a5b70((string *)local_20,"com/bigbluebubble/ads/BBBMediator",&local_25);
                    /* try { // try from 001f9f4c to 001f9f50 has its CatchHandler @ 001fa0c3 */
  p_Var2 = (_jclass *)getJavaClass((string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar3 = (int *)(local_20[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  uVar6 = *(undefined4 *)param_1;
  piVar3 = (int *)getJNIEnv();
  iVar4 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
  if (iVar4 != 0) {
    uVar6 = *(undefined4 *)param_2;
    piVar3 = (int *)getJNIEnv();
    iVar5 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
    if (iVar5 != 0) {
      FUN_002a5b70(local_20,"(Ljava/lang/String;Ljava/lang/String;Z)V",&local_26);
                    /* try { // try from 001f9fe5 to 001f9fe9 has its CatchHandler @ 001fa103 */
      FUN_002a5b70(&local_24,"getMediationData",&local_27);
                    /* try { // try from 001f9ffd to 001fa001 has its CatchHandler @ 001fa0e4 */
      uVar6 = getJavaClassMethod(p_Var2,(string *)&local_24,(string *)local_20);
      if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_24 + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
        }
      }
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_20[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      p_Var7 = (_jclass *)getJNIEnv();
      _JNIEnv::CallStaticVoidMethod(p_Var7,(_jmethodID *)p_Var2,uVar6,iVar4,iVar5,param_3);
    }
  }
  return;
}



/* 0x001ea110 clearMediationData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clearMediationData() */

void clearMediationData(void)

{
  int *piVar1;
  int iVar2;
  _jclass *p_Var3;
  undefined4 uVar4;
  _jclass *p_Var5;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  
  local_10 = 0x1fa118;
  FUN_002a5b70(&local_10,"com/bigbluebubble/ads/BBBMediator",&local_15);
                    /* try { // try from 001fa143 to 001fa147 has its CatchHandler @ 001fa252 */
  p_Var3 = (_jclass *)getJavaClass((string *)&local_10);
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_10 + -0xc),&local_14);
    }
  }
  FUN_002a5b70(&local_10,&DAT_002bac3a,&local_16);
                    /* try { // try from 001fa194 to 001fa198 has its CatchHandler @ 001fa292 */
  FUN_002a5b70(&local_14,"clearMediationData",&local_17);
                    /* try { // try from 001fa1ac to 001fa1b0 has its CatchHandler @ 001fa273 */
  uVar4 = getJavaClassMethod(p_Var3,(string *)&local_14,(string *)&local_10);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_14 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_14 + -0xc),&local_15);
    }
  }
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_10 + -0xc),&local_14);
    }
  }
  p_Var5 = (_jclass *)getJNIEnv();
  _JNIEnv::CallStaticVoidMethod(p_Var5,(_jmethodID *)p_Var3,uVar4);
  return;
}



/* 0x001ea2a0 loadPlacement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* loadPlacement(std::string const&, std::string const&) */

void loadPlacement(string *param_1,string *param_2)

{
  int iVar1;
  _jclass *p_Var2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  _jclass *p_Var7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fa2a9;
  FUN_002a5b70((string *)local_20,"com/bigbluebubble/ads/BBBMediator",&local_25);
                    /* try { // try from 001fa2d4 to 001fa2d8 has its CatchHandler @ 001fa4d5 */
  p_Var2 = (_jclass *)getJavaClass((string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar3 = (int *)(local_20[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  uVar6 = *(undefined4 *)param_1;
  piVar3 = (int *)getJNIEnv();
  iVar4 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
  if (iVar4 != 0) {
    uVar6 = *(undefined4 *)param_2;
    piVar3 = (int *)getJNIEnv();
    iVar5 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
    if (iVar5 != 0) {
      FUN_002a5b70((string *)local_20,&DAT_002bce3d,&local_25);
                    /* try { // try from 001fa367 to 001fa36b has its CatchHandler @ 001fa4cd */
      createReport((string *)local_20,param_1);
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_20[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      FUN_002a5b70(local_20,"(Ljava/lang/String;Ljava/lang/String;)V",&local_26);
                    /* try { // try from 001fa3b6 to 001fa3ba has its CatchHandler @ 001fa4ac */
      FUN_002a5b70(&local_24,"loadPlacement",&local_27);
                    /* try { // try from 001fa3ce to 001fa3d2 has its CatchHandler @ 001fa4d7 */
      uVar6 = getJavaClassMethod(p_Var2,(string *)&local_24,(string *)local_20);
      if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_24 + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
        }
      }
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_20[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      p_Var7 = (_jclass *)getJNIEnv();
      _JNIEnv::CallStaticVoidMethod(p_Var7,(_jmethodID *)p_Var2,uVar6,iVar4,iVar5);
    }
  }
  return;
}



/* 0x001ea500 showPlacement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* showPlacement(std::string const&, std::string const&, bool) */

void showPlacement(string *param_1,string *param_2,bool param_3)

{
  int iVar1;
  _jclass *p_Var2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  _jclass *p_Var7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fa509;
  FUN_002a5b70((string *)local_20,"com/bigbluebubble/ads/BBBMediator",&local_25);
                    /* try { // try from 001fa53c to 001fa540 has its CatchHandler @ 001fa74a */
  p_Var2 = (_jclass *)getJavaClass((string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar3 = (int *)(local_20[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  uVar6 = *(undefined4 *)param_1;
  piVar3 = (int *)getJNIEnv();
  iVar4 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
  if (iVar4 != 0) {
    uVar6 = *(undefined4 *)param_2;
    piVar3 = (int *)getJNIEnv();
    iVar5 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
    if (iVar5 != 0) {
      FUN_002a5b70((string *)local_20,&DAT_002bce50,&local_25);
                    /* try { // try from 001fa5cf to 001fa5d3 has its CatchHandler @ 001fa742 */
      createReport((string *)local_20,param_1);
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_20[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      FUN_002a5b70(local_20,"(Ljava/lang/String;Ljava/lang/String;Z)V",&local_26);
                    /* try { // try from 001fa61e to 001fa622 has its CatchHandler @ 001fa721 */
      FUN_002a5b70(&local_24,"showPlacement",&local_27);
                    /* try { // try from 001fa636 to 001fa63a has its CatchHandler @ 001fa74c */
      uVar6 = getJavaClassMethod(p_Var2,(string *)&local_24,(string *)local_20);
      if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_24 + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
        }
      }
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_20[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      p_Var7 = (_jclass *)getJNIEnv();
      _JNIEnv::CallStaticVoidMethod(p_Var7,(_jmethodID *)p_Var2,uVar6,iVar4,iVar5,param_3);
    }
  }
  return;
}



/* 0x001ea770 isPlacementLoaded */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* isPlacementLoaded(std::string const&) */

bool isPlacementLoaded(string *param_1)

{
  int iVar1;
  char cVar2;
  _jclass *p_Var3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  _jclass *p_Var7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fa779;
  FUN_002a5b70((string *)local_20,"com/bigbluebubble/ads/BBBMediator",&local_25);
                    /* try { // try from 001fa7a4 to 001fa7a8 has its CatchHandler @ 001fa8fb */
  p_Var3 = (_jclass *)getJavaClass((string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_20[0] + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  uVar6 = *(undefined4 *)param_1;
  piVar4 = (int *)getJNIEnv();
  iVar5 = (**(code **)(*piVar4 + 0x29c))(piVar4,uVar6);
  if (iVar5 == 0) {
    return false;
  }
  FUN_002a5b70(local_20,"(Ljava/lang/String;)Z",&local_26);
                    /* try { // try from 001fa819 to 001fa81d has its CatchHandler @ 001fa93b */
  FUN_002a5b70(&local_24,"isPlacementLoaded",&local_27);
                    /* try { // try from 001fa831 to 001fa835 has its CatchHandler @ 001fa91c */
  uVar6 = getJavaClassMethod(p_Var3,(string *)&local_24,(string *)local_20);
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_24 + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
    }
  }
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_20[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  p_Var7 = (_jclass *)getJNIEnv();
  cVar2 = _JNIEnv::CallStaticBooleanMethod(p_Var7,(_jmethodID *)p_Var3,uVar6,iVar5);
  return cVar2 == '\x01';
}



/* 0x001ea940 hasPlacement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* hasPlacement(std::string const&) */

bool hasPlacement(string *param_1)

{
  int iVar1;
  char cVar2;
  _jclass *p_Var3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  _jclass *p_Var7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fa949;
  FUN_002a5b70((string *)local_20,"com/bigbluebubble/ads/BBBMediator",&local_25);
                    /* try { // try from 001fa974 to 001fa978 has its CatchHandler @ 001faacb */
  p_Var3 = (_jclass *)getJavaClass((string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_20[0] + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  uVar6 = *(undefined4 *)param_1;
  piVar4 = (int *)getJNIEnv();
  iVar5 = (**(code **)(*piVar4 + 0x29c))(piVar4,uVar6);
  if (iVar5 == 0) {
    return false;
  }
  FUN_002a5b70(local_20,"(Ljava/lang/String;)Z",&local_26);
                    /* try { // try from 001fa9e9 to 001fa9ed has its CatchHandler @ 001fab0b */
  FUN_002a5b70(&local_24,"hasPlacement",&local_27);
                    /* try { // try from 001faa01 to 001faa05 has its CatchHandler @ 001faaec */
  uVar6 = getJavaClassMethod(p_Var3,(string *)&local_24,(string *)local_20);
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_24 + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
    }
  }
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_20[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  p_Var7 = (_jclass *)getJNIEnv();
  cVar2 = _JNIEnv::CallStaticBooleanMethod(p_Var7,(_jmethodID *)p_Var3,uVar6,iVar5);
  return cVar2 == '\x01';
}



/* 0x001eab10 completeAction */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* completeAction(std::string const&, std::string const&) */

void completeAction(string *param_1,string *param_2)

{
  int iVar1;
  _jclass *p_Var2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  _jclass *p_Var7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fab19;
  FUN_002a5b70((string *)local_20,"com/bigbluebubble/ads/BBBMediator",&local_25);
                    /* try { // try from 001fab44 to 001fab48 has its CatchHandler @ 001facae */
  p_Var2 = (_jclass *)getJavaClass((string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar3 = (int *)(local_20[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
  uVar6 = *(undefined4 *)param_1;
  piVar3 = (int *)getJNIEnv();
  iVar4 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
  if (iVar4 != 0) {
    uVar6 = *(undefined4 *)param_2;
    piVar3 = (int *)getJNIEnv();
    iVar5 = (**(code **)(*piVar3 + 0x29c))(piVar3,uVar6);
    if (iVar5 != 0) {
      FUN_002a5b70(local_20,"(Ljava/lang/String;Ljava/lang/String;)V",&local_26);
                    /* try { // try from 001fabdd to 001fabe1 has its CatchHandler @ 001facee */
      FUN_002a5b70(&local_24,"completeAction",&local_27);
                    /* try { // try from 001fabf5 to 001fabf9 has its CatchHandler @ 001faccf */
      uVar6 = getJavaClassMethod(p_Var2,(string *)&local_24,(string *)local_20);
      if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_24 + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
        }
      }
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(local_20[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      p_Var7 = (_jclass *)getJNIEnv();
      _JNIEnv::CallStaticVoidMethod(p_Var7,(_jmethodID *)p_Var2,uVar6,iVar4,iVar5);
    }
  }
  return;
}



/* 0x001ead00 Java_com_bigbluebubble_ads_BBBAds_sendTapjoyPoints */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_ads_BBBAds_sendTapjoyPoints
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Mutex *this;
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar1 + 0x70) = 1;
  puVar2 = operator_new(0xc);
  puVar2[1] = 0;
  puVar2[2] = param_3;
  *puVar2 = &PTR__MsgTapjoyPoints_003407f0;
  pvVar3 = operator_new(0xc);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar3 + 8) = puVar2;
  }
  FUN_0026a6c0(pvVar3,iVar4);
  sys::Mutex::unlock(this);
  return;
}



/* 0x001ead90 Java_com_bigbluebubble_ads_BBBAds_mediationFailed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_ads_BBBAds_mediationFailed(void)

{
  Mutex *this;
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar1 + 0x70) = 1;
  puVar2 = operator_new(8);
  puVar2[1] = 0;
  *puVar2 = &PTR__MsgMediationFailed_00340830;
  pvVar3 = operator_new(0xc);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar3 + 8) = puVar2;
  }
  FUN_0026a6c0(pvVar3,iVar4);
  sys::Mutex::unlock(this);
  return;
}



/* 0x001eae10 Java_com_bigbluebubble_ads_BBBAds_mediationSucceeded */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_ads_BBBAds_mediationSucceeded(void)

{
  Mutex *this;
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar1 + 0x70) = 1;
  puVar2 = operator_new(8);
  puVar2[1] = 0;
  *puVar2 = &PTR__MsgMediationSucceeded_00340870;
  pvVar3 = operator_new(0xc);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar3 + 8) = puVar2;
  }
  FUN_0026a6c0(pvVar3,iVar4);
  sys::Mutex::unlock(this);
  return;
}



/* 0x001eae90 Java_com_bigbluebubble_ads_BBBAds_adDidDismiss */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_ads_BBBAds_adDidDismiss(void)

{
  Mutex *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fae9e;
  convertJString((_jstring *)&local_3c);
                    /* try { // try from 001faec7 to 001faecb has its CatchHandler @ 001fb0fd */
  convertJString((_jstring *)&local_38);
                    /* try { // try from 001faedc to 001faee0 has its CatchHandler @ 001fb156 */
  convertJString((_jstring *)&local_34);
  local_30 = &PTR__MsgAdDidDismiss_00340970;
  local_2c = 0;
                    /* try { // try from 001faf04 to 001faf08 has its CatchHandler @ 001fb11c */
  FUN_002a50f0(&local_28,&local_3c);
                    /* try { // try from 001faf16 to 001faf1a has its CatchHandler @ 001fb18a */
  FUN_002a50f0(&local_24,&local_38);
                    /* try { // try from 001faf28 to 001faf2c has its CatchHandler @ 001fb15a */
  FUN_002a50f0(local_20,&local_34);
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 001faf3e to 001faf52 has its CatchHandler @ 001fb1b5 */
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar2 + 0x70) = 1;
  puVar3 = operator_new(0x14);
  puVar3[1] = local_2c;
  *puVar3 = &PTR__MsgAdDidDismiss_00340970;
                    /* try { // try from 001faf73 to 001faf77 has its CatchHandler @ 001fb18e */
  FUN_002a50f0(puVar3 + 2,&local_28);
                    /* try { // try from 001faf85 to 001faf89 has its CatchHandler @ 001fb1e7 */
  FUN_002a50f0(puVar3 + 3,&local_24);
                    /* try { // try from 001faf97 to 001faf9b has its CatchHandler @ 001fb1b9 */
  FUN_002a50f0(puVar3 + 4,local_20);
                    /* try { // try from 001fafa6 to 001fafc9 has its CatchHandler @ 001fb1b5 */
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar2 + 100);
  sys::Mutex::unlock(this);
  local_30 = &PTR__MsgAdDidDismiss_00340970;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),&local_30);
    }
  }
  return;
}



/* 0x001eb1f0 Java_com_bigbluebubble_ads_BBBAds_adDidFail */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_ads_BBBAds_adDidFail(void)

{
  Mutex *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fb1fe;
  convertJString((_jstring *)&local_3c);
                    /* try { // try from 001fb227 to 001fb22b has its CatchHandler @ 001fb45d */
  convertJString((_jstring *)&local_38);
                    /* try { // try from 001fb23c to 001fb240 has its CatchHandler @ 001fb4b6 */
  convertJString((_jstring *)&local_34);
  local_30 = &PTR__MsgAdDidFail_003408b0;
  local_2c = 0;
                    /* try { // try from 001fb264 to 001fb268 has its CatchHandler @ 001fb47c */
  FUN_002a50f0(&local_28,&local_3c);
                    /* try { // try from 001fb276 to 001fb27a has its CatchHandler @ 001fb4ea */
  FUN_002a50f0(&local_24,&local_38);
                    /* try { // try from 001fb288 to 001fb28c has its CatchHandler @ 001fb4ba */
  FUN_002a50f0(local_20,&local_34);
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 001fb29e to 001fb2b2 has its CatchHandler @ 001fb515 */
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar2 + 0x70) = 1;
  puVar3 = operator_new(0x14);
  puVar3[1] = local_2c;
  *puVar3 = &PTR__MsgAdDidFail_003408b0;
                    /* try { // try from 001fb2d3 to 001fb2d7 has its CatchHandler @ 001fb4ee */
  FUN_002a50f0(puVar3 + 2,&local_28);
                    /* try { // try from 001fb2e5 to 001fb2e9 has its CatchHandler @ 001fb547 */
  FUN_002a50f0(puVar3 + 3,&local_24);
                    /* try { // try from 001fb2f7 to 001fb2fb has its CatchHandler @ 001fb519 */
  FUN_002a50f0(puVar3 + 4,local_20);
                    /* try { // try from 001fb306 to 001fb329 has its CatchHandler @ 001fb515 */
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar2 + 100);
  sys::Mutex::unlock(this);
  local_30 = &PTR__MsgAdDidFail_003408b0;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),&local_30);
    }
  }
  return;
}



/* 0x001eb550 Java_com_bigbluebubble_ads_BBBAds_adDidShow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Java_com_bigbluebubble_ads_BBBAds_adDidShow(void)

{
  Mutex *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1fb55e;
  convertJString((_jstring *)&local_3c);
                    /* try { // try from 001fb587 to 001fb58b has its CatchHandler @ 001fb7bd */
  convertJString((_jstring *)&local_38);
                    /* try { // try from 001fb59c to 001fb5a0 has its CatchHandler @ 001fb816 */
  convertJString((_jstring *)&local_34);
  local_30 = &PTR__MsgAdDidShow_00340930;
  local_2c = 0;
                    /* try { // try from 001fb5c4 to 001fb5c8 has its CatchHandler @ 001fb7dc */
  FUN_002a50f0(&local_28,&local_3c);
                    /* try { // try from 001fb5d6 to 001fb5da has its CatchHandler @ 001fb84a */
  FUN_002a50f0(&local_24,&local_38);
                    /* try { // try from 001fb5e8 to 001fb5ec has its CatchHandler @ 001fb81a */
  FUN_002a50f0(local_20,&local_34);
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 001fb5fe to 001fb612 has its CatchHandler @ 001fb875 */
  sys::Mutex::lock(this);
  *(undefined1 *)(iVar2 + 0x70) = 1;
  puVar3 = operator_new(0x14);
  puVar3[1] = local_2c;
  *puVar3 = &PTR__MsgAdDidShow_00340930;
                    /* try { // try from 001fb633 to 001fb637 has its CatchHandler @ 001fb84e */
  FUN_002a50f0(puVar3 + 2,&local_28);
                    /* try { // try from 001fb645 to 001fb649 has its CatchHandler @ 001fb8a7 */
  FUN_002a50f0(puVar3 + 3,&local_24);
                    /* try { // try from 001fb657 to 001fb65b has its CatchHandler @ 001fb879 */
  FUN_002a50f0(puVar3 + 4,local_20);
                    /* try { // try from 001fb666 to 001fb689 has its CatchHandler @ 001fb875 */
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar2 + 100);
  sys::Mutex::unlock(this);
  local_30 = &PTR__MsgAdDidShow_00340930;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),&local_3d);
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_38 + -0xc),&local_30);
    }
  }
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_3c + -0xc),&local_30);
    }
  }
  return;
}



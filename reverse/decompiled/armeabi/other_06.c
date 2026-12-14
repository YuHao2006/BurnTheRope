/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000c7d30 std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::~vector */

/* std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> >
   >::~vector() */

vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>> * __thiscall
std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::~vector
          (vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>> *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar2 = *(int **)this;
  piVar5 = *(int **)(this + 4);
  if (piVar2 == piVar5) goto LAB_000d7e4c;
  iVar1 = *piVar2;
  uVar4 = ((int)piVar5 + (-4 - (int)piVar2) & 0xfU) >> 2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  piVar3 = piVar2 + 1;
  if (piVar5 != piVar3) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar1 = *piVar3;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)*piVar3)[1] == 0) {
              (**(code **)(*(int *)*piVar3 + 4))();
            }
            *piVar3 = 0;
          }
          piVar3 = piVar2 + 2;
        }
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
        piVar3 = piVar3 + 1;
      }
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      if (piVar5 == piVar3) goto LAB_000d7e48;
    }
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      iVar1 = piVar3[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[1])[1] == 0) {
          (**(code **)(*(int *)piVar3[1] + 4))();
        }
        piVar3[1] = 0;
      }
      iVar1 = piVar3[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[2])[1] == 0) {
          (**(code **)(*(int *)piVar3[2] + 4))();
        }
        piVar3[2] = 0;
      }
      iVar1 = piVar3[3];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[3])[1] == 0) {
          (**(code **)(*(int *)piVar3[3] + 4))();
        }
        piVar3[3] = 0;
      }
      piVar3 = piVar3 + 4;
    } while (piVar5 != piVar3);
  }
LAB_000d7e48:
  piVar2 = *(int **)this;
LAB_000d7e4c:
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
  }
  return this;
}



/* 0x000c84bc math::MtxMtxFunct<float,4,4,4>::Multiply */

/* math::MtxMtxFunct<float, 4, 4, 4>::Multiply(float*, float const*, float const*) */

void __thiscall
math::MtxMtxFunct<float,4,4,4>::Multiply
          (MtxMtxFunct<float,4,4,4> *this,float *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = __mulsf3(param_1[1],param_2[4],param_2,param_3,param_3);
  uVar2 = __mulsf3(*param_1,*param_2);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[2],param_2[8]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[3],param_2[0xc]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)this = uVar1;
  uVar1 = __mulsf3(param_1[1],param_2[5]);
  uVar2 = __mulsf3(*param_1,param_2[1]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[2],param_2[9]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[3],param_2[0xd]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = __mulsf3(param_1[1],param_2[6]);
  uVar2 = __mulsf3(*param_1,param_2[2]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[2],param_2[10]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[3],param_2[0xe]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = __mulsf3(param_1[1],param_2[7]);
  uVar2 = __mulsf3(*param_1,param_2[3]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[2],param_2[0xb]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[3],param_2[0xf]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar1 = __mulsf3(param_1[5],param_2[4]);
  uVar2 = __mulsf3(param_1[4],*param_2);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[6],param_2[8]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[7],param_2[0xc]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x10) = uVar1;
  uVar1 = __mulsf3(param_1[5],param_2[5]);
  uVar2 = __mulsf3(param_1[4],param_2[1]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[6],param_2[9]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[7],param_2[0xd]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x14) = uVar1;
  uVar1 = __mulsf3(param_1[5],param_2[6]);
  uVar2 = __mulsf3(param_1[4],param_2[2]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[6],param_2[10]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[7],param_2[0xe]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x18) = uVar1;
  uVar1 = __mulsf3(param_1[5],param_2[7]);
  uVar2 = __mulsf3(param_1[4],param_2[3]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[6],param_2[0xb]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[7],param_2[0xf]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x1c) = uVar1;
  uVar1 = __mulsf3(param_1[9],param_2[4]);
  uVar2 = __mulsf3(param_1[8],*param_2);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[10],param_2[8]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xb],param_2[0xc]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x20) = uVar1;
  uVar1 = __mulsf3(param_1[9],param_2[5]);
  uVar2 = __mulsf3(param_1[8],param_2[1]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[10],param_2[9]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xb],param_2[0xd]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x24) = uVar1;
  uVar1 = __mulsf3(param_1[9],param_2[6]);
  uVar2 = __mulsf3(param_1[8],param_2[2]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[10],param_2[10]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xb],param_2[0xe]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x28) = uVar1;
  uVar1 = __mulsf3(param_1[9],param_2[7]);
  uVar2 = __mulsf3(param_1[8],param_2[3]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[10],param_2[0xb]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xb],param_2[0xf]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x2c) = uVar1;
  uVar1 = __mulsf3(param_1[0xd],param_2[4]);
  uVar2 = __mulsf3(param_1[0xc],*param_2);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xe],param_2[8]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xf],param_2[0xc]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x30) = uVar1;
  uVar1 = __mulsf3(param_1[0xd],param_2[5]);
  uVar2 = __mulsf3(param_1[0xc],param_2[1]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xe],param_2[9]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xf],param_2[0xd]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x34) = uVar1;
  uVar1 = __mulsf3(param_1[0xd],param_2[6]);
  uVar2 = __mulsf3(param_1[0xc],param_2[2]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xe],param_2[10]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xf],param_2[0xe]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x38) = uVar1;
  uVar1 = __mulsf3(param_1[0xd],param_2[7]);
  uVar2 = __mulsf3(param_1[0xc],param_2[3]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xe],param_2[0xb]);
  uVar1 = __addsf3(uVar1,uVar2);
  uVar2 = __mulsf3(param_1[0xf],param_2[0xf]);
  uVar1 = __addsf3(uVar1,uVar2);
  *(undefined4 *)(this + 0x3c) = uVar1;
  return;
}



/* 0x000c8b48 std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x000d8dee) */
/* WARNING: Removing unreachable block (ram,0x000d8df6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::gfx::AENested>*,
   std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> > > >,
   sys::Ref<sys::gfx::AENested> const&) */

void __thiscall
std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::
_M_insert_aux(vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>
              *this,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *local_34;
  
  piVar2 = *(int **)(this + 4);
  if (piVar2 != *(int **)(this + 8)) {
    if (piVar2 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = piVar2[-1];
      *piVar2 = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(this + 4);
    }
    iVar8 = iVar8 + 4;
    *(int *)(this + 4) = iVar8;
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      param_3[1] = param_3[1] + 1;
      iVar8 = *(int *)(this + 4);
    }
    iVar7 = (iVar8 + -8) - (int)param_2 >> 2;
    piVar2 = (int *)(iVar8 + -8);
    if (0 < iVar7) {
      iVar3 = *piVar2;
      uVar6 = iVar7 - 1U & 3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if (((int *)*piVar2)[1] == 0) {
          (**(code **)(*(int *)*piVar2 + 4))();
        }
        *piVar2 = 0;
      }
      piVar5 = (int *)(iVar8 + -0xc);
      iVar3 = *piVar5;
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iVar3 = iVar7 + -1;
      if (iVar3 != 0) {
        if (uVar6 != 0) {
          piVar2 = piVar5;
          if (uVar6 != 1) {
            piVar4 = piVar5;
            if (uVar6 != 2) {
              iVar3 = *piVar5;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
                if (((int *)*piVar5)[1] == 0) {
                  (**(code **)(*(int *)*piVar5 + 4))();
                }
                *piVar5 = 0;
              }
              piVar4 = (int *)(iVar8 + -0x10);
              iVar8 = *piVar4;
              *piVar5 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
              iVar3 = iVar7 + -2;
            }
            iVar8 = *piVar4;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
              if (((int *)*piVar4)[1] == 0) {
                (**(code **)(*(int *)*piVar4 + 4))();
              }
              *piVar4 = 0;
            }
            piVar2 = piVar4 + -1;
            iVar8 = *piVar2;
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
            iVar3 = iVar3 + -1;
          }
          iVar8 = *piVar2;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar2)[1] == 0) {
              (**(code **)(*(int *)*piVar2 + 4))();
            }
            *piVar2 = 0;
          }
          piVar5 = piVar2 + -1;
          iVar8 = *piVar5;
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto LAB_000d8d3e;
        }
        do {
          iVar8 = *piVar5;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar5)[1] == 0) {
              (**(code **)(*(int *)*piVar5 + 4))();
            }
            *piVar5 = 0;
          }
          piVar2 = piVar5 + -1;
          iVar8 = *piVar2;
          *piVar5 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = *piVar2;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar2)[1] == 0) {
              (**(code **)(*(int *)*piVar2 + 4))();
            }
            *piVar2 = 0;
          }
          piVar4 = piVar5 + -2;
          iVar8 = *piVar4;
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = *piVar4;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar4)[1] == 0) {
              (**(code **)(*(int *)*piVar4 + 4))();
            }
            *piVar4 = 0;
          }
          piVar2 = piVar5 + -3;
          iVar8 = *piVar2;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = *piVar2;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar2)[1] == 0) {
              (**(code **)(*(int *)*piVar2 + 4))();
            }
            *piVar2 = 0;
          }
          piVar5 = piVar5 + -4;
          iVar8 = *piVar5;
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
      }
    }
LAB_000d8d3e:
    iVar8 = *param_2;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      if (((int *)*param_2)[1] == 0) {
        (**(code **)(*(int *)*param_2 + 4))();
      }
    }
    *param_2 = (int)param_3;
    if (param_3 == (int *)0x0) {
      return;
    }
    if (param_3[1] == 0) {
      (**(code **)(*param_3 + 4))();
      return;
    }
    return;
  }
  uVar6 = (int)piVar2 - *(int *)this >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
LAB_000d8db8:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar6);
  }
  uVar1 = uVar6 * 2;
  if ((uVar1 < uVar6) || (0x3fffffff < uVar1)) {
    uVar6 = 0xfffffffc;
    goto LAB_000d8db8;
  }
  uVar6 = uVar6 << 3;
  if (uVar1 != 0) goto LAB_000d8db8;
  piVar2 = (int *)(((int)param_2 - *(int *)this >> 2) * 4);
  if (piVar2 != (int *)0x0) {
    iVar8 = *param_3;
    *piVar2 = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  piVar2 = *(int **)this;
  if (piVar2 == param_2) {
    local_34 = (int *)&DAT_00000004;
  }
  else {
    uVar1 = ((int)param_2 + (-4 - (int)piVar2) & 0x1fU) >> 2;
    piVar5 = piVar2 + 1;
    piVar4 = (int *)&DAT_00000004;
    if (piVar5 != param_2) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    _DAT_00000004 = *piVar5;
                    if (_DAT_00000004 != 0) {
                      *(int *)(_DAT_00000004 + 4) = *(int *)(_DAT_00000004 + 4) + 1;
                    }
                    piVar5 = piVar2 + 2;
                    piVar4 = (int *)&DAT_00000008;
                  }
                  if (piVar4 != (int *)0x0) {
                    iVar8 = *piVar5;
                    *piVar4 = iVar8;
                    if (iVar8 != 0) {
                      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                    }
                  }
                  piVar5 = piVar5 + 1;
                  piVar4 = piVar4 + 1;
                }
                if (piVar4 != (int *)0x0) {
                  iVar8 = *piVar5;
                  *piVar4 = iVar8;
                  if (iVar8 != 0) {
                    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                  }
                }
                piVar5 = piVar5 + 1;
                piVar4 = piVar4 + 1;
              }
              if (piVar4 != (int *)0x0) {
                iVar8 = *piVar5;
                *piVar4 = iVar8;
                if (iVar8 != 0) {
                  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                }
              }
              piVar5 = piVar5 + 1;
              piVar4 = piVar4 + 1;
            }
            if (piVar4 != (int *)0x0) {
              iVar8 = *piVar5;
              *piVar4 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
            }
            piVar5 = piVar5 + 1;
            piVar4 = piVar4 + 1;
          }
          if (piVar4 != (int *)0x0) {
            iVar8 = *piVar5;
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar5 = piVar5 + 1;
          piVar4 = piVar4 + 1;
        }
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 1;
        piVar4 = piVar4 + 1;
        if (piVar5 == param_2) goto LAB_000d8f6a;
      }
      do {
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffffc) {
          iVar8 = piVar5[1];
          piVar4[1] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff8) {
          iVar8 = piVar5[2];
          piVar4[2] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff4) {
          iVar8 = piVar5[3];
          piVar4[3] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff0) {
          iVar8 = piVar5[4];
          piVar4[4] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffec) {
          iVar8 = piVar5[5];
          piVar4[5] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe8) {
          iVar8 = piVar5[6];
          piVar4[6] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe4) {
          iVar8 = piVar5[7];
          piVar4[7] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 8;
        piVar4 = piVar4 + 8;
      } while (piVar5 != param_2);
    }
LAB_000d8f6a:
    local_34 = (int *)((((uint)((int)param_2 - (int)(piVar2 + 1)) >> 2) + 1) * 4 + 4);
  }
  piVar2 = *(int **)(this + 4);
  if (piVar2 != param_2) {
    uVar1 = ((int)piVar2 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (local_34 != (int *)0x0) {
      iVar8 = *param_2;
      *local_34 = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
    }
    piVar5 = param_2 + 1;
    piVar4 = local_34 + 1;
    if (piVar2 != piVar5) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (piVar4 != (int *)0x0) {
                      iVar8 = *piVar5;
                      *piVar4 = iVar8;
                      if (iVar8 != 0) {
                        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                      }
                    }
                    piVar5 = param_2 + 2;
                    piVar4 = local_34 + 2;
                  }
                  if (piVar4 != (int *)0x0) {
                    iVar8 = *piVar5;
                    *piVar4 = iVar8;
                    if (iVar8 != 0) {
                      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                    }
                  }
                  piVar5 = piVar5 + 1;
                  piVar4 = piVar4 + 1;
                }
                if (piVar4 != (int *)0x0) {
                  iVar8 = *piVar5;
                  *piVar4 = iVar8;
                  if (iVar8 != 0) {
                    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                  }
                }
                piVar5 = piVar5 + 1;
                piVar4 = piVar4 + 1;
              }
              if (piVar4 != (int *)0x0) {
                iVar8 = *piVar5;
                *piVar4 = iVar8;
                if (iVar8 != 0) {
                  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                }
              }
              piVar5 = piVar5 + 1;
              piVar4 = piVar4 + 1;
            }
            if (piVar4 != (int *)0x0) {
              iVar8 = *piVar5;
              *piVar4 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
            }
            piVar5 = piVar5 + 1;
            piVar4 = piVar4 + 1;
          }
          if (piVar4 != (int *)0x0) {
            iVar8 = *piVar5;
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar5 = piVar5 + 1;
          piVar4 = piVar4 + 1;
        }
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 1;
        piVar4 = piVar4 + 1;
        if (piVar2 == piVar5) goto LAB_000d9114;
      }
      do {
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffffc) {
          iVar8 = piVar5[1];
          piVar4[1] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff8) {
          iVar8 = piVar5[2];
          piVar4[2] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff4) {
          iVar8 = piVar5[3];
          piVar4[3] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff0) {
          iVar8 = piVar5[4];
          piVar4[4] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffec) {
          iVar8 = piVar5[5];
          piVar4[5] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe8) {
          iVar8 = piVar5[6];
          piVar4[6] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe4) {
          iVar8 = piVar5[7];
          piVar4[7] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 8;
        piVar4 = piVar4 + 8;
      } while (piVar2 != piVar5);
    }
LAB_000d9114:
    piVar5 = param_2 + 1;
    param_2 = *(int **)(this + 4);
    local_34 = local_34 + ((uint)((int)piVar2 - (int)piVar5) >> 2) + 1;
  }
  piVar2 = *(int **)this;
  if (piVar2 == param_2) goto LAB_000d925c;
  iVar8 = *piVar2;
  uVar1 = ((int)param_2 + (-4 - (int)piVar2) & 0xfU) >> 2;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  piVar5 = piVar2 + 1;
  if (param_2 != piVar5) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          iVar8 = *piVar5;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar5)[1] == 0) {
              (**(code **)(*(int *)*piVar5 + 4))();
            }
            *piVar5 = 0;
          }
          piVar5 = piVar2 + 2;
        }
        iVar8 = *piVar5;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
          if (((int *)*piVar5)[1] == 0) {
            (**(code **)(*(int *)*piVar5 + 4))();
          }
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
      }
      iVar8 = *piVar5;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)*piVar5)[1] == 0) {
          (**(code **)(*(int *)*piVar5 + 4))();
        }
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 1;
      if (param_2 == piVar5) goto LAB_000d925a;
    }
    do {
      iVar8 = *piVar5;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)*piVar5)[1] == 0) {
          (**(code **)(*(int *)*piVar5 + 4))();
        }
        *piVar5 = 0;
      }
      iVar8 = piVar5[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)piVar5[1])[1] == 0) {
          (**(code **)(*(int *)piVar5[1] + 4))();
        }
        piVar5[1] = 0;
      }
      iVar8 = piVar5[2];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)piVar5[2])[1] == 0) {
          (**(code **)(*(int *)piVar5[2] + 4))();
        }
        piVar5[2] = 0;
      }
      iVar8 = piVar5[3];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)piVar5[3])[1] == 0) {
          (**(code **)(*(int *)piVar5[3] + 4))();
        }
        piVar5[3] = 0;
      }
      piVar5 = piVar5 + 4;
    } while (param_2 != piVar5);
  }
LAB_000d925a:
  param_2 = *(int **)this;
LAB_000d925c:
  if (param_2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(param_2);
  }
  *(undefined4 *)this = 0;
  *(int **)(this + 4) = local_34;
  *(uint *)(this + 8) = uVar6;
  return;
}



/* 0x000c92b8 std::_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>::_M_insert_unique_ */

/* std::_Rb_tree<sys::res::KeyType, std::pair<sys::res::KeyType const,
   std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*> > >,
   std::_Select1st<std::pair<sys::res::KeyType const, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> > > >, std::less<sys::res::KeyType>,
   std::allocator<std::pair<sys::res::KeyType const, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> > > >
   >::_M_insert_unique_(std::_Rb_tree_const_iterator<std::pair<sys::res::KeyType const,
   std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*> > > >,
   std::pair<sys::res::KeyType const, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> > > const&) */

_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
* __thiscall
std::
_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
::_M_insert_unique_(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                    *this,_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                          *param_2,int *param_3)

{
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var1;
  int iVar2;
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var3;
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var4;
  int iVar5;
  
  p_Var1 = this + 4;
  if (p_Var1 == param_2) {
    if ((*(int *)(this + 0x14) != 0) && (*(int *)(*(int *)(this + 0x10) + 0x10) < *param_3))
    goto LAB_000d92fe;
    if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
          **)(this + 8) ==
        (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
         *)0x0) {
LAB_000d946a:
      p_Var3 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 **)(this + 0xc);
      if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            **)(this + 0xc) == p_Var1) goto LAB_000d9440;
      p_Var4 = (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                *)FUN_001cba5c(p_Var1);
      iVar2 = *(int *)(p_Var4 + 0x10);
      iVar5 = *param_3;
    }
    else {
      iVar5 = *param_3;
      p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 **)(this + 8);
      while( true ) {
        iVar2 = *(int *)(p_Var1 + 0x10);
        if (iVar5 < iVar2) {
          p_Var4 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                     **)(p_Var1 + 8);
        }
        else {
          p_Var4 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                     **)(p_Var1 + 0xc);
        }
        if (p_Var4 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       *)0x0) break;
        p_Var1 = p_Var4;
      }
      p_Var4 = p_Var1;
      if (iVar5 < iVar2) goto LAB_000d946a;
    }
    p_Var3 = p_Var1;
    if (iVar5 <= iVar2) {
      return p_Var4;
    }
  }
  else {
    iVar5 = *param_3;
    if (*(int *)(param_2 + 0x10) <= iVar5) {
      if (iVar5 <= *(int *)(param_2 + 0x10)) {
        return param_2;
      }
      if ((*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             **)(this + 0x10) == param_2) ||
         (iVar2 = FUN_001cb9f4(param_2), iVar5 < *(int *)(iVar2 + 0x10))) goto LAB_000d92fe;
      p_Var4 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 **)(this + 8);
      if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            **)(this + 8) ==
          (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           *)0x0) {
        p_Var4 = p_Var1;
      }
      else {
        while( true ) {
          iVar2 = *(int *)(p_Var4 + 0x10);
          if (iVar5 < iVar2) {
            p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(p_Var4 + 8);
          }
          else {
            p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(p_Var4 + 0xc);
          }
          if (p_Var1 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)0x0) break;
          p_Var4 = p_Var1;
        }
        p_Var1 = p_Var4;
        if (iVar5 >= iVar2) goto LAB_000d93aa;
      }
      p_Var3 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 **)(this + 0xc);
      goto LAB_000d939a;
    }
    p_Var3 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
               **)(this + 0xc);
    if ((p_Var3 == param_2) || (iVar2 = FUN_001cba5c(param_2), *(int *)(iVar2 + 0x10) < iVar5))
    goto LAB_000d92fe;
    p_Var4 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
               **)(this + 8);
    if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
          **)(this + 8) ==
        (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
         *)0x0) {
      p_Var4 = p_Var1;
LAB_000d939a:
      if (p_Var3 != p_Var4) {
        p_Var1 = (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  *)FUN_001cba5c(p_Var4);
        iVar2 = *(int *)(p_Var1 + 0x10);
        goto LAB_000d93aa;
      }
    }
    else {
      while( true ) {
        iVar2 = *(int *)(p_Var4 + 0x10);
        if (iVar5 < iVar2) {
          p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                     **)(p_Var4 + 8);
        }
        else {
          p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                     **)(p_Var4 + 0xc);
        }
        if (p_Var1 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       *)0x0) break;
        p_Var4 = p_Var1;
      }
      if (iVar5 < iVar2) goto LAB_000d939a;
      p_Var1 = p_Var4;
LAB_000d93aa:
      p_Var3 = p_Var4;
      if (iVar5 <= iVar2) {
        return p_Var1;
      }
    }
  }
LAB_000d9440:
  if (p_Var3 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 *)0x0) {
    return (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            *)0x0;
  }
LAB_000d92fe:
                    /* WARNING: Subroutine does not return */
  operator_new(0x20);
}



/* 0x000c94b0 std::map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>::operator[] */

/* std::map<sys::res::KeyType, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> >, std::less<sys::res::KeyType>,
   std::allocator<std::pair<sys::res::KeyType const, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> > > > >::operator[](sys::res::KeyType const&) */

map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
* __thiscall
std::
map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
::operator[](map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *this,KeyType *param_1)

{
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar1;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar2;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar3;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar4;
  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *pmVar5;
  bool bVar6;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pmVar4 = this + 4;
  local_20 = *(int *)param_1;
  pmVar2 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             **)(this + 8);
  pmVar5 = pmVar4;
  if (*(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
        **)(this + 8) !=
      (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
       *)0x0) {
    do {
      while (pmVar3 = pmVar2, local_20 <= *(int *)(pmVar3 + 0x10)) {
        pmVar2 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(pmVar3 + 8);
        pmVar5 = pmVar3;
        if (*(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              **)(pmVar3 + 8) ==
            (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *)0x0) goto LAB_000d94d6;
      }
      pmVar1 = pmVar3 + 0xc;
      pmVar2 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 **)pmVar1;
      pmVar3 = pmVar5;
    } while (*(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
               **)pmVar1 !=
             (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              *)0x0);
LAB_000d94d6:
    bVar6 = pmVar4 != pmVar3;
    pmVar4 = pmVar3;
    if ((bVar6) && (*(int *)(pmVar3 + 0x10) <= local_20)) goto LAB_000d9500;
  }
  local_1c = (void *)0x0;
  local_14 = 0;
  local_18 = 0;
  pmVar3 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            *)_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              ::_M_insert_unique_((_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                   *)this,pmVar4,&local_20);
  if (local_1c != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(local_1c);
  }
LAB_000d9500:
  return pmVar3 + 0x14;
}



/* 0x000cc994 std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux */

/* std::vector<unsigned int, std::allocator<unsigned int>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined4 *param_2,
          undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000ccafc std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>::~vector */

/* std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,
   std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item> >::~vector() */

vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
* __thiscall
std::
vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
::~vector(vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
          *this)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  
  pvVar1 = *(void **)(this + 4);
  pvVar7 = *(void **)this;
  if (pvVar7 == pvVar1) goto LAB_000dcc4c;
  piVar6 = (int *)((int)pvVar7 + 8);
  iVar2 = *piVar6;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if (((int *)*piVar6)[1] == 0) {
      (**(code **)(*(int *)*piVar6 + 4))();
    }
    *piVar6 = 0;
  }
  piVar3 = (int *)((int)pvVar7 + 4);
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if (((int *)*piVar3)[1] == 0) {
      (**(code **)(*(int *)*piVar3 + 4))();
    }
    *piVar3 = 0;
  }
  pvVar4 = (void *)((int)pvVar7 + 0xb4);
  if (pvVar1 != pvVar4) {
    if (((int)pvVar1 + (-0xb4 - (int)pvVar7) & 7U) >> 2 != 0) {
      iVar5 = (int)pvVar4 - (int)pvVar7;
      iVar2 = *(int *)(iVar5 + (int)piVar6);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        if ((*(int **)(iVar5 + (int)piVar6))[1] == 0) {
          (**(code **)(**(int **)(iVar5 + (int)piVar6) + 4))();
        }
        *(undefined4 *)(iVar5 + (int)piVar6) = 0;
      }
      iVar2 = *(int *)((int)pvVar7 + iVar5 + 4);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        piVar3 = *(int **)((int)pvVar7 + iVar5 + 4);
        if (piVar3[1] == 0) {
          (**(code **)(*piVar3 + 4))();
        }
        *(undefined4 *)((int)pvVar7 + iVar5 + 4) = 0;
      }
      pvVar4 = (void *)((int)pvVar7 + 0x168);
      if (pvVar1 == pvVar4) goto LAB_000dcc48;
    }
    do {
      iVar5 = (int)pvVar4 - (int)pvVar7;
      iVar2 = *(int *)(iVar5 + (int)piVar6);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        if ((*(int **)(iVar5 + (int)piVar6))[1] == 0) {
          (**(code **)(**(int **)(iVar5 + (int)piVar6) + 4))();
        }
        *(undefined4 *)(iVar5 + (int)piVar6) = 0;
      }
      iVar2 = *(int *)((int)pvVar7 + iVar5 + 4);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        piVar3 = *(int **)((int)pvVar7 + iVar5 + 4);
        if (piVar3[1] == 0) {
          (**(code **)(*piVar3 + 4))();
        }
        *(undefined4 *)((int)pvVar7 + iVar5 + 4) = 0;
      }
      iVar5 = (int)pvVar4 + (0xb4 - (int)pvVar7);
      iVar2 = *(int *)(iVar5 + (int)piVar6);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        if ((*(int **)(iVar5 + (int)piVar6))[1] == 0) {
          (**(code **)(**(int **)(iVar5 + (int)piVar6) + 4))();
        }
        *(undefined4 *)(iVar5 + (int)piVar6) = 0;
      }
      iVar2 = *(int *)((int)pvVar7 + iVar5 + 4);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        piVar3 = *(int **)((int)pvVar7 + iVar5 + 4);
        if (piVar3[1] == 0) {
          (**(code **)(*piVar3 + 4))();
        }
        *(undefined4 *)((int)pvVar7 + iVar5 + 4) = 0;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x168);
    } while (pvVar1 != pvVar4);
  }
LAB_000dcc48:
  pvVar7 = *(void **)this;
LAB_000dcc4c:
  if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar7);
  }
  return this;
}



/* 0x000ccee8 std::vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>::_M_insert_aux */

/* std::vector<sys::gfx::GfxBatchRenderer::Quad*, std::allocator<sys::gfx::GfxBatchRenderer::Quad*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxBatchRenderer::Quad**,
   std::vector<sys::gfx::GfxBatchRenderer::Quad*, std::allocator<sys::gfx::GfxBatchRenderer::Quad*>
   > >, sys::gfx::GfxBatchRenderer::Quad* const&) */

void __thiscall
std::vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>::
_M_insert_aux(vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000cd158 std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x000dd516) */
/* WARNING: Removing unreachable block (ram,0x000dd528) */
/* WARNING: Removing unreachable block (ram,0x000dd52e) */
/* WARNING: Removing unreachable block (ram,0x000dd53c) */
/* WARNING: Removing unreachable block (ram,0x000dd542) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,
   std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item*,
   std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,
   std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item> > >,
   sys::gfx::GfxBatchRenderer::TransparentSorter::Item const&) */

void __thiscall
std::
vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
::_M_insert_aux(vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  Material *this_00;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint local_f0;
  int local_dc;
  int local_d8;
  undefined1 local_d4;
  undefined4 local_d0;
  undefined1 auStack_cc [144];
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 != *(undefined4 **)(this + 8)) {
    if (puVar5 == (undefined4 *)0x0) {
      iVar12 = 0;
    }
    else {
      *puVar5 = puVar5[-0x2d];
      iVar12 = puVar5[-0x2c];
      puVar5[1] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      iVar12 = puVar5[-0x2b];
      puVar5[2] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(puVar5 + -0x2a);
      puVar5[4] = puVar5[-0x29];
      memcpy(puVar5 + 5,puVar5 + -0x28,0x90);
      puVar5[0x29] = puVar5[-4];
      puVar5[0x2a] = puVar5[-3];
      puVar5[0x2b] = puVar5[-2];
      puVar5[0x2c] = puVar5[-1];
      iVar12 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar12 + 0xb4;
    uVar6 = *param_3;
    local_dc = param_3[1];
    if (local_dc != 0) {
      *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
    }
    local_d8 = param_3[2];
    if (local_d8 != 0) {
      *(int *)(local_d8 + 4) = *(int *)(local_d8 + 4) + 1;
    }
    local_d0 = param_3[4];
    local_d4 = *(undefined1 *)(param_3 + 3);
    memcpy(auStack_cc,param_3 + 5,0x90);
    uStack_3c = param_3[0x29];
    iVar3 = *(int *)(this + 4);
    local_38 = param_3[0x2a];
    local_34 = param_3[0x2b];
    uStack_30 = param_3[0x2c];
    iVar12 = ((iVar3 + -0x168) - (int)param_2 >> 2) * -0x5b05b05b;
    if (0 < iVar12) {
      piVar9 = (int *)(iVar3 + -0x164);
      piVar7 = (int *)(iVar3 + -0x160);
      puVar5 = (undefined4 *)(iVar3 + -0x168);
      do {
        puVar8 = puVar5 + -0x2d;
        *puVar5 = *puVar8;
        iVar1 = *piVar9;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar9)[1] == 0) {
            (**(code **)(*(int *)*piVar9 + 4))();
          }
          *piVar9 = 0;
        }
        iVar1 = *(int *)((int)puVar8 + ((iVar3 + -0x218) - iVar3) + 0x21c);
        *piVar9 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        iVar1 = *piVar7;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar7)[1] == 0) {
            (**(code **)(*(int *)*piVar7 + 4))();
          }
          *piVar7 = 0;
        }
        iVar1 = puVar8[2];
        *piVar7 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        iVar1 = (iVar3 + -0x218) - iVar3;
        *(undefined1 *)(puVar8 + 0x30) = *(undefined1 *)((int)puVar8 + iVar1 + 0x224);
        puVar8[0x31] = *(undefined4 *)((int)puVar8 + iVar1 + 0x228);
        memcpy(puVar5 + 5,puVar5 + -0x28,0x90);
        puVar5[0x29] = puVar5[-4];
        piVar9 = piVar9 + -0x2d;
        piVar7 = piVar7 + -0x2d;
        puVar5[0x2a] = puVar5[-3];
        puVar5[0x2b] = puVar5[-2];
        puVar5[0x2c] = puVar5[-1];
        iVar12 = iVar12 + -1;
        puVar5 = puVar8;
      } while (iVar12 != 0);
    }
    iVar12 = param_2[1];
    *param_2 = uVar6;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + -1;
      if (((int *)param_2[1])[1] == 0) {
        (**(code **)(*(int *)param_2[1] + 4))();
      }
    }
    param_2[1] = local_dc;
    if (local_dc != 0) {
      *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
    }
    iVar12 = param_2[2];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + -1;
      if (((int *)param_2[2])[1] == 0) {
        (**(code **)(*(int *)param_2[2] + 4))();
      }
    }
    param_2[2] = local_d8;
    if (local_d8 != 0) {
      *(int *)(local_d8 + 4) = *(int *)(local_d8 + 4) + 1;
    }
    *(undefined1 *)(param_2 + 3) = local_d4;
    param_2[4] = local_d0;
    memcpy(param_2 + 5,auStack_cc,0x90);
    param_2[0x29] = uStack_3c;
    param_2[0x2a] = local_38;
    param_2[0x2b] = local_34;
    param_2[0x2c] = uStack_30;
    sys::gfx::GfxBatchRenderer::Material::~Material((Material *)&local_dc);
    return;
  }
  iVar12 = (int)puVar5 - *(int *)this >> 2;
  if (iVar12 * -0x5b05b05b == 0) {
    local_f0 = 0xb4;
LAB_000dd486:
                    /* WARNING: Subroutine does not return */
    operator_new(local_f0);
  }
  uVar2 = iVar12 * 0x49f49f4a;
  if ((uVar2 < (uint)(iVar12 * -0x5b05b05b)) || (0x16c16c1 < uVar2)) {
    local_f0 = 0xffffffb4;
    goto LAB_000dd486;
  }
  local_f0 = iVar12 * 8;
  puVar5 = (undefined4 *)&DAT_000000b4;
  if (uVar2 != 0) goto LAB_000dd486;
  puVar8 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = *param_3;
    iVar12 = param_3[1];
    puVar8[1] = iVar12;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iVar12 = param_3[2];
    puVar8[2] = iVar12;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(param_3 + 3);
    puVar8[4] = param_3[4];
    memcpy(puVar8 + 5,param_3 + 5,0x90);
    puVar8[0x29] = param_3[0x29];
    puVar8[0x2a] = param_3[0x2a];
    puVar8[0x2b] = param_3[0x2b];
    puVar8[0x2c] = param_3[0x2c];
  }
  puVar8 = *(undefined4 **)this;
  if (puVar8 != param_2) {
    puVar4 = puVar8 + 0x2d;
    puVar10 = (undefined4 *)&DAT_000000b4;
    puVar5 = puVar8 + 0x30;
    puVar14 = &DAT_000000c0;
    if (puVar4 != param_2) {
      if (((int)param_2 + (-0xb4 - (int)puVar8) & 7U) >> 2 != 0) {
        _DAT_000000b4 = *puVar4;
        _DAT_000000b8 = puVar8[0x2e];
        if (_DAT_000000b8 != 0) {
          *(int *)(_DAT_000000b8 + 4) = *(int *)(_DAT_000000b8 + 4) + 1;
        }
        _DAT_000000bc = puVar8[0x2f];
        if (_DAT_000000bc != 0) {
          *(int *)(_DAT_000000bc + 4) = *(int *)(_DAT_000000bc + 4) + 1;
        }
        DAT_000000c0 = *(undefined1 *)puVar5;
        _DAT_000000c4 = puVar8[0x31];
        memcpy(&DAT_000000c8,puVar8 + 0x32,0x90);
        _DAT_00000158 = puVar8[0x56];
        _DAT_0000015c = puVar8[0x57];
        _DAT_00000160 = puVar8[0x58];
        _DAT_00000164 = puVar8[0x59];
        puVar4 = puVar8 + 0x5a;
        puVar10 = (undefined4 *)&DAT_00000168;
        puVar5 = puVar8 + 0x5d;
        puVar14 = &DAT_00000174;
        if (puVar4 == param_2) goto LAB_000dd708;
      }
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar4;
          iVar12 = puVar4[1];
          puVar10[1] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          iVar12 = puVar4[2];
          puVar10[2] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          *puVar14 = *(undefined1 *)puVar5;
          *(undefined4 *)(puVar14 + 4) = puVar5[1];
          memcpy(puVar10 + 5,puVar4 + 5,0x90);
          puVar10[0x29] = puVar4[0x29];
          puVar10[0x2a] = puVar4[0x2a];
          puVar10[0x2b] = puVar4[0x2b];
          puVar10[0x2c] = puVar4[0x2c];
        }
        if (puVar10 + 0x2d != (undefined4 *)0x0) {
          puVar10[0x2d] = puVar4[0x2d];
          iVar12 = puVar4[0x2e];
          puVar10[0x2e] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          iVar12 = puVar4[0x2f];
          puVar10[0x2f] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          puVar14[0xb4] = *(undefined1 *)(puVar5 + 0x2d);
          *(undefined4 *)(puVar14 + 0xb8) = puVar5[0x2e];
          memcpy(puVar10 + 0x32,puVar4 + 0x32,0x90);
          puVar10[0x56] = puVar4[0x56];
          puVar10[0x57] = puVar4[0x57];
          puVar10[0x58] = puVar4[0x58];
          puVar10[0x59] = puVar4[0x59];
        }
        puVar4 = puVar4 + 0x5a;
        puVar10 = puVar10 + 0x5a;
        puVar5 = puVar5 + 0x5a;
        puVar14 = puVar14 + 0x168;
      } while (puVar4 != param_2);
    }
LAB_000dd708:
    puVar5 = (undefined4 *)
             (((((uint)((int)param_2 - (int)(puVar8 + 0x2d)) >> 2) * -0x6c16c16c >> 2) + 1) * 0xb4 +
             0xb4);
  }
  puVar8 = *(undefined4 **)(this + 4);
  if (puVar8 != param_2) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      iVar12 = param_2[1];
      puVar5[1] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      iVar12 = param_2[2];
      puVar5[2] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(param_2 + 3);
      puVar5[4] = param_2[4];
      memcpy(puVar5 + 5,param_2 + 5,0x90);
      puVar5[0x29] = param_2[0x29];
      puVar5[0x2a] = param_2[0x2a];
      puVar5[0x2b] = param_2[0x2b];
      puVar5[0x2c] = param_2[0x2c];
    }
    puVar10 = param_2 + 0x2d;
    puVar11 = puVar5 + 0x2d;
    puVar4 = param_2 + 0x30;
    puVar13 = puVar5 + 0x30;
    if (puVar8 != puVar10) {
      if (((int)puVar8 + (-0xb4 - (int)param_2) & 7U) >> 2 != 0) {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = *puVar10;
          iVar12 = param_2[0x2e];
          puVar5[0x2e] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          iVar12 = param_2[0x2f];
          puVar5[0x2f] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          *(undefined1 *)puVar13 = *(undefined1 *)puVar4;
          puVar5[0x31] = param_2[0x31];
          memcpy(puVar5 + 0x32,param_2 + 0x32,0x90);
          puVar5[0x56] = param_2[0x56];
          puVar5[0x57] = param_2[0x57];
          puVar5[0x58] = param_2[0x58];
          puVar5[0x59] = param_2[0x59];
        }
        puVar10 = param_2 + 0x5a;
        puVar11 = puVar5 + 0x5a;
        puVar4 = param_2 + 0x5d;
        puVar13 = puVar5 + 0x5d;
        if (puVar8 == puVar10) goto LAB_000dd93a;
      }
      do {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = *puVar10;
          iVar12 = puVar10[1];
          puVar11[1] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          iVar12 = puVar10[2];
          puVar11[2] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          *(undefined1 *)puVar13 = *(undefined1 *)puVar4;
          puVar13[1] = puVar4[1];
          memcpy(puVar11 + 5,puVar10 + 5,0x90);
          puVar11[0x29] = puVar10[0x29];
          puVar11[0x2a] = puVar10[0x2a];
          puVar11[0x2b] = puVar10[0x2b];
          puVar11[0x2c] = puVar10[0x2c];
        }
        if (puVar11 + 0x2d != (undefined4 *)0x0) {
          puVar11[0x2d] = puVar10[0x2d];
          iVar12 = puVar10[0x2e];
          puVar11[0x2e] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          iVar12 = puVar10[0x2f];
          puVar11[0x2f] = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          *(undefined1 *)(puVar13 + 0x2d) = *(undefined1 *)(puVar4 + 0x2d);
          puVar13[0x2e] = puVar4[0x2e];
          memcpy(puVar11 + 0x32,puVar10 + 0x32,0x90);
          puVar11[0x56] = puVar10[0x56];
          puVar11[0x57] = puVar10[0x57];
          puVar11[0x58] = puVar10[0x58];
          puVar11[0x59] = puVar10[0x59];
        }
        puVar10 = puVar10 + 0x5a;
        puVar11 = puVar11 + 0x5a;
        puVar4 = puVar4 + 0x5a;
        puVar13 = puVar13 + 0x5a;
      } while (puVar8 != puVar10);
    }
LAB_000dd93a:
    puVar5 = puVar5 + ((((uint)((int)puVar8 - (int)(param_2 + 0x2d)) >> 2) * -0x6c16c16c >> 2) + 1)
                      * 0x2d;
    param_2 = *(undefined4 **)(this + 4);
  }
  puVar8 = *(undefined4 **)this;
  if (puVar8 == param_2) goto LAB_000dda30;
  uVar2 = ((uint)((int)param_2 + (-0xb4 - (int)puVar8)) >> 2) * 0x24fa4fa5 & 7;
  puVar4 = puVar8 + 0x2d;
  sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar8 + 1));
  if (puVar4 != param_2) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar8 + 0x2e));
                  puVar4 = puVar8 + 0x5a;
                }
                sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 1));
                puVar4 = puVar4 + 0x2d;
              }
              sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 1));
              puVar4 = puVar4 + 0x2d;
            }
            sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 1));
            puVar4 = puVar4 + 0x2d;
          }
          sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 1));
          puVar4 = puVar4 + 0x2d;
        }
        sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 1));
        puVar4 = puVar4 + 0x2d;
      }
      this_00 = (Material *)(puVar4 + 1);
      puVar4 = puVar4 + 0x2d;
      sys::gfx::GfxBatchRenderer::Material::~Material(this_00);
      if (puVar4 == param_2) goto LAB_000dda2e;
    }
    do {
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 1));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 0x2e));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 0x5b));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 0x88));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 0xb5));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 0xe2));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 0x10f));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar4 + 0x13c));
      puVar4 = puVar4 + 0x168;
    } while (puVar4 != param_2);
  }
LAB_000dda2e:
  param_2 = *(undefined4 **)this;
LAB_000dda30:
  if (param_2 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(param_2);
  }
  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = puVar5;
  *(uint *)(this + 8) = local_f0;
  return;
}



/* 0x000cdcb4 std::vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>>::_M_insert_aux */

/* std::vector<sys::gfx::GfxLight*, std::allocator<sys::gfx::GfxLight*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxLight**,
   std::vector<sys::gfx::GfxLight*, std::allocator<sys::gfx::GfxLight*> > >, sys::gfx::GfxLight*
   const&) */

void __thiscall
std::vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>>::_M_insert_aux
          (vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>> *this,undefined4 *param_2
          ,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000cddd0 std::vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::_M_fill_insert */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::vector<sys::gfx::GfxBatchRenderer::Vertex,
   std::allocator<sys::gfx::GfxBatchRenderer::Vertex>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::gfx::GfxBatchRenderer::Vertex*,
   std::vector<sys::gfx::GfxBatchRenderer::Vertex,
   std::allocator<sys::gfx::GfxBatchRenderer::Vertex> > >, unsigned int,
   sys::gfx::GfxBatchRenderer::Vertex const&) */

vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>> *
__thiscall
std::vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::
_M_fill_insert(vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
               *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
  *pvVar2;
  vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
  *pvVar3;
  vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
  *pvVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  size_t sVar12;
  void *__dest;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint local_48;
  uint local_44;
  vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
  avStack_28 [4];
  
  if (param_3 == 0) {
    return this;
  }
  puVar1 = *(undefined4 **)(this + 4);
  if ((uint)((*(int *)(this + 8) - (int)puVar1 >> 3) * -0x55555555) < param_3) {
    iVar9 = (int)puVar1 - *(int *)this >> 3;
    uVar14 = iVar9 * -0x55555555;
    if (iVar9 * 0x55555555 + 0xaaaaaaaU < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    local_44 = uVar14;
    if (uVar14 < param_3) {
      local_44 = param_3;
    }
    local_44 = local_44 + uVar14;
    if ((local_44 < uVar14) || (0xaaaaaaa < local_44)) {
      local_44 = 0xfffffff0;
    }
    else {
      if (local_44 == 0) {
        puVar13 = (undefined4 *)(((int)param_2 - *(int *)this >> 3) * 8);
        uVar14 = param_3 - 1;
        uVar15 = uVar14 & 7;
        uVar7 = param_4[1];
        uVar10 = param_4[2];
        *puVar13 = *param_4;
        puVar13[1] = uVar7;
        puVar13[2] = uVar10;
        uVar7 = param_4[4];
        uVar10 = param_4[5];
        puVar13[3] = param_4[3];
        puVar13[4] = uVar7;
        puVar13[5] = uVar10;
        puVar1 = puVar13 + 6;
        if (uVar14 != 0) {
          if (uVar15 != 0) {
            if (uVar15 != 1) {
              if (uVar15 != 2) {
                if (uVar15 != 3) {
                  if (uVar15 != 4) {
                    if (uVar15 != 5) {
                      if (uVar15 != 6) {
                        uVar7 = param_4[1];
                        uVar10 = param_4[2];
                        *puVar1 = *param_4;
                        puVar13[7] = uVar7;
                        puVar13[8] = uVar10;
                        uVar7 = param_4[4];
                        uVar10 = param_4[5];
                        puVar13[9] = param_4[3];
                        puVar13[10] = uVar7;
                        puVar13[0xb] = uVar10;
                        uVar14 = param_3 - 2;
                        puVar1 = puVar13 + 0xc;
                      }
                      uVar7 = param_4[1];
                      uVar10 = param_4[2];
                      *puVar1 = *param_4;
                      puVar1[1] = uVar7;
                      puVar1[2] = uVar10;
                      uVar7 = param_4[4];
                      uVar10 = param_4[5];
                      puVar1[3] = param_4[3];
                      puVar1[4] = uVar7;
                      puVar1[5] = uVar10;
                      uVar14 = uVar14 - 1;
                      puVar1 = puVar1 + 6;
                    }
                    uVar7 = param_4[1];
                    uVar10 = param_4[2];
                    *puVar1 = *param_4;
                    puVar1[1] = uVar7;
                    puVar1[2] = uVar10;
                    uVar7 = param_4[4];
                    uVar10 = param_4[5];
                    puVar1[3] = param_4[3];
                    puVar1[4] = uVar7;
                    puVar1[5] = uVar10;
                    uVar14 = uVar14 - 1;
                    puVar1 = puVar1 + 6;
                  }
                  uVar7 = param_4[1];
                  uVar10 = param_4[2];
                  *puVar1 = *param_4;
                  puVar1[1] = uVar7;
                  puVar1[2] = uVar10;
                  uVar7 = param_4[4];
                  uVar10 = param_4[5];
                  puVar1[3] = param_4[3];
                  puVar1[4] = uVar7;
                  puVar1[5] = uVar10;
                  uVar14 = uVar14 - 1;
                  puVar1 = puVar1 + 6;
                }
                uVar7 = param_4[1];
                uVar10 = param_4[2];
                *puVar1 = *param_4;
                puVar1[1] = uVar7;
                puVar1[2] = uVar10;
                uVar7 = param_4[4];
                uVar10 = param_4[5];
                puVar1[3] = param_4[3];
                puVar1[4] = uVar7;
                puVar1[5] = uVar10;
                uVar14 = uVar14 - 1;
                puVar1 = puVar1 + 6;
              }
              uVar7 = param_4[1];
              uVar10 = param_4[2];
              *puVar1 = *param_4;
              puVar1[1] = uVar7;
              puVar1[2] = uVar10;
              uVar7 = param_4[4];
              uVar10 = param_4[5];
              puVar1[3] = param_4[3];
              puVar1[4] = uVar7;
              puVar1[5] = uVar10;
              uVar14 = uVar14 - 1;
              puVar1 = puVar1 + 6;
            }
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            *puVar1 = *param_4;
            puVar1[1] = uVar7;
            puVar1[2] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[3] = param_4[3];
            puVar1[4] = uVar7;
            puVar1[5] = uVar10;
            uVar14 = uVar14 - 1;
            puVar1 = puVar1 + 6;
            if (uVar14 == 0) goto LAB_000de2b6;
          }
          do {
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            *puVar1 = *param_4;
            puVar1[1] = uVar7;
            puVar1[2] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[3] = param_4[3];
            puVar1[4] = uVar7;
            puVar1[5] = uVar10;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1[6] = *param_4;
            puVar1[7] = uVar7;
            puVar1[8] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[9] = param_4[3];
            puVar1[10] = uVar7;
            puVar1[0xb] = uVar10;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1[0xc] = *param_4;
            puVar1[0xd] = uVar7;
            puVar1[0xe] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[0xf] = param_4[3];
            puVar1[0x10] = uVar7;
            puVar1[0x11] = uVar10;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1[0x12] = *param_4;
            puVar1[0x13] = uVar7;
            puVar1[0x14] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[0x15] = param_4[3];
            puVar1[0x16] = uVar7;
            puVar1[0x17] = uVar10;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1[0x18] = *param_4;
            puVar1[0x19] = uVar7;
            puVar1[0x1a] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[0x1b] = param_4[3];
            puVar1[0x1c] = uVar7;
            puVar1[0x1d] = uVar10;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1[0x1e] = *param_4;
            puVar1[0x1f] = uVar7;
            puVar1[0x20] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[0x21] = param_4[3];
            puVar1[0x22] = uVar7;
            puVar1[0x23] = uVar10;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1[0x24] = *param_4;
            puVar1[0x25] = uVar7;
            puVar1[0x26] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[0x27] = param_4[3];
            puVar1[0x28] = uVar7;
            puVar1[0x29] = uVar10;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1[0x2a] = *param_4;
            puVar1[0x2b] = uVar7;
            puVar1[0x2c] = uVar10;
            uVar7 = param_4[4];
            uVar10 = param_4[5];
            puVar1[0x2d] = param_4[3];
            puVar1[0x2e] = uVar7;
            puVar1[0x2f] = uVar10;
            uVar14 = uVar14 - 8;
            puVar1 = puVar1 + 0x30;
          } while (uVar14 != 0);
        }
LAB_000de2b6:
        iVar9 = (int)param_2 - (int)*(void **)this >> 3;
        sVar12 = 0;
        if (iVar9 * -0x55555555 != 0) {
          sVar12 = iVar9 * 8;
          memmove((void *)0x0,*(void **)this,sVar12);
        }
        __dest = (void *)(sVar12 + param_3 * 0x18);
        iVar9 = *(int *)(this + 4) - (int)param_2 >> 3;
        sVar12 = 0;
        if (iVar9 * -0x55555555 != 0) {
          sVar12 = iVar9 * 8;
          memmove(__dest,param_2,sVar12);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)__dest + sVar12;
        *(undefined4 *)(this + 8) = 0;
        return (vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
                *)0x0;
      }
      local_44 = local_44 * 0x18;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(local_44);
  }
  pvVar2 = (vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
            *)*param_4;
  uVar7 = param_4[1];
  uVar6 = param_4[2];
  pvVar3 = (vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
            *)param_4[3];
  uVar10 = param_4[4];
  uVar11 = param_4[5];
  iVar9 = (int)puVar1 - (int)param_2 >> 3;
  if (param_3 < (uint)(iVar9 * -0x55555555)) {
    iVar9 = (int)(param_3 * 0x18) >> 3;
    puVar13 = puVar1;
    if (iVar9 * -0x55555555 != 0) {
      memmove(puVar1,puVar1 + param_3 * -6,iVar9 * 8);
      puVar13 = *(undefined4 **)(this + 4);
    }
    iVar9 = (int)(puVar1 + param_3 * -6) - (int)param_2 >> 3;
    *(undefined4 **)(this + 4) = puVar13 + param_3 * 6;
    pvVar4 = (vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
              *)(iVar9 * 0x5555);
    if (iVar9 * -0x55555555 != 0) {
      pvVar4 = memmove(puVar1 + iVar9 * -2,param_2,iVar9 * 8);
    }
    puVar1 = param_2 + param_3 * 6;
    if (puVar1 == param_2) {
      return pvVar4;
    }
    uVar14 = ((uint)((int)puVar1 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 7;
    *param_2 = pvVar2;
    param_2[1] = uVar7;
    param_2[2] = uVar6;
    param_2[3] = pvVar3;
    param_2[4] = uVar10;
    param_2[5] = uVar11;
    puVar13 = param_2 + 6;
    if (puVar1 == puVar13) {
      return pvVar3;
    }
    puVar8 = puVar13;
    if (uVar14 != 0) {
      if (uVar14 != 1) {
        if (uVar14 != 2) {
          if (uVar14 != 3) {
            if (uVar14 != 4) {
              if (uVar14 != 5) {
                if (uVar14 != 6) {
                  *puVar13 = pvVar2;
                  param_2[7] = uVar7;
                  param_2[8] = uVar6;
                  param_2[9] = pvVar3;
                  param_2[10] = uVar10;
                  param_2[0xb] = uVar11;
                  puVar13 = param_2 + 0xc;
                }
                *puVar13 = pvVar2;
                puVar13[1] = uVar7;
                puVar13[2] = uVar6;
                puVar13[3] = pvVar3;
                puVar13[4] = uVar10;
                puVar13[5] = uVar11;
                puVar13 = puVar13 + 6;
              }
              *puVar13 = pvVar2;
              puVar13[1] = uVar7;
              puVar13[2] = uVar6;
              puVar13[3] = pvVar3;
              puVar13[4] = uVar10;
              puVar13[5] = uVar11;
              puVar13 = puVar13 + 6;
            }
            *puVar13 = pvVar2;
            puVar13[1] = uVar7;
            puVar13[2] = uVar6;
            puVar13[3] = pvVar3;
            puVar13[4] = uVar10;
            puVar13[5] = uVar11;
            puVar13 = puVar13 + 6;
          }
          *puVar13 = pvVar2;
          puVar13[1] = uVar7;
          puVar13[2] = uVar6;
          puVar13[3] = pvVar3;
          puVar13[4] = uVar10;
          puVar13[5] = uVar11;
          puVar13 = puVar13 + 6;
        }
        *puVar13 = pvVar2;
        puVar13[1] = uVar7;
        puVar13[2] = uVar6;
        puVar13[3] = pvVar3;
        puVar13[4] = uVar10;
        puVar13[5] = uVar11;
        puVar13 = puVar13 + 6;
      }
      *puVar13 = pvVar2;
      puVar13[1] = uVar7;
      puVar13[2] = uVar6;
      puVar13[3] = pvVar3;
      puVar13[4] = uVar10;
      puVar13[5] = uVar11;
      puVar8 = puVar13 + 6;
      if (puVar1 == puVar13 + 6) {
        return avStack_28;
      }
    }
    do {
      *puVar8 = pvVar2;
      puVar8[1] = uVar7;
      puVar8[2] = uVar6;
      puVar8[3] = pvVar3;
      puVar8[4] = uVar10;
      puVar8[5] = uVar11;
      puVar8[6] = pvVar2;
      puVar8[7] = uVar7;
      puVar8[8] = uVar6;
      puVar8[9] = pvVar3;
      puVar8[10] = uVar10;
      puVar8[0xb] = uVar11;
      puVar8[0xc] = pvVar2;
      puVar8[0xd] = uVar7;
      puVar8[0xe] = uVar6;
      puVar8[0xf] = pvVar3;
      puVar8[0x10] = uVar10;
      puVar8[0x11] = uVar11;
      puVar8[0x12] = pvVar2;
      puVar8[0x13] = uVar7;
      puVar8[0x14] = uVar6;
      puVar8[0x15] = pvVar3;
      puVar8[0x16] = uVar10;
      puVar8[0x17] = uVar11;
      puVar8[0x18] = pvVar2;
      puVar8[0x19] = uVar7;
      puVar8[0x1a] = uVar6;
      puVar8[0x1b] = pvVar3;
      puVar8[0x1c] = uVar10;
      puVar8[0x1d] = uVar11;
      puVar8[0x1e] = pvVar2;
      puVar8[0x1f] = uVar7;
      puVar8[0x20] = uVar6;
      puVar8[0x21] = pvVar3;
      puVar8[0x22] = uVar10;
      puVar8[0x23] = uVar11;
      puVar8[0x24] = pvVar2;
      puVar8[0x25] = uVar7;
      puVar8[0x26] = uVar6;
      puVar8[0x27] = pvVar3;
      puVar8[0x28] = uVar10;
      puVar8[0x29] = uVar11;
      puVar8[0x2a] = pvVar2;
      puVar8[0x2b] = uVar7;
      puVar8[0x2c] = uVar6;
      puVar13 = puVar8 + 0x30;
      puVar8[0x2d] = pvVar3;
      puVar8[0x2e] = uVar10;
      puVar8[0x2f] = uVar11;
      pvVar4 = (vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
                *)(puVar8 + 0x30);
      puVar8 = puVar13;
    } while (puVar1 != puVar13);
    return pvVar4;
  }
  iVar5 = param_3 + iVar9 * 0x55555555;
  if (iVar5 == 0) {
    puVar13 = puVar1;
    goto LAB_000ddfb0;
  }
  local_48 = iVar5 - 1;
  uVar14 = local_48 & 7;
  *puVar1 = pvVar2;
  puVar1[1] = uVar7;
  puVar1[2] = uVar6;
  puVar1[3] = pvVar3;
  puVar1[4] = uVar10;
  puVar1[5] = uVar11;
  puVar13 = puVar1 + 6;
  if (local_48 != 0) {
    if (uVar14 != 0) {
      if (uVar14 != 1) {
        if (uVar14 != 2) {
          if (uVar14 != 3) {
            if (uVar14 != 4) {
              if (uVar14 != 5) {
                if (uVar14 != 6) {
                  *puVar13 = pvVar2;
                  puVar1[7] = uVar7;
                  puVar1[8] = uVar6;
                  puVar1[9] = pvVar3;
                  puVar1[10] = uVar10;
                  puVar1[0xb] = uVar11;
                  puVar13 = puVar1 + 0xc;
                  local_48 = iVar5 - 2;
                }
                *puVar13 = pvVar2;
                puVar13[1] = uVar7;
                puVar13[2] = uVar6;
                puVar13[3] = pvVar3;
                puVar13[4] = uVar10;
                puVar13[5] = uVar11;
                puVar13 = puVar13 + 6;
                local_48 = local_48 - 1;
              }
              *puVar13 = pvVar2;
              puVar13[1] = uVar7;
              puVar13[2] = uVar6;
              puVar13[3] = pvVar3;
              puVar13[4] = uVar10;
              puVar13[5] = uVar11;
              puVar13 = puVar13 + 6;
              local_48 = local_48 - 1;
            }
            *puVar13 = pvVar2;
            puVar13[1] = uVar7;
            puVar13[2] = uVar6;
            puVar13[3] = pvVar3;
            puVar13[4] = uVar10;
            puVar13[5] = uVar11;
            puVar13 = puVar13 + 6;
            local_48 = local_48 - 1;
          }
          *puVar13 = pvVar2;
          puVar13[1] = uVar7;
          puVar13[2] = uVar6;
          puVar13[3] = pvVar3;
          puVar13[4] = uVar10;
          puVar13[5] = uVar11;
          puVar13 = puVar13 + 6;
          local_48 = local_48 - 1;
        }
        *puVar13 = pvVar2;
        puVar13[1] = uVar7;
        puVar13[2] = uVar6;
        puVar13[3] = pvVar3;
        puVar13[4] = uVar10;
        puVar13[5] = uVar11;
        puVar13 = puVar13 + 6;
        local_48 = local_48 - 1;
      }
      *puVar13 = pvVar2;
      puVar13[1] = uVar7;
      puVar13[2] = uVar6;
      puVar13[3] = pvVar3;
      puVar13[4] = uVar10;
      puVar13[5] = uVar11;
      local_48 = local_48 - 1;
      puVar13 = puVar13 + 6;
      if (local_48 == 0) goto LAB_000ddfac;
    }
    do {
      *puVar13 = pvVar2;
      puVar13[1] = uVar7;
      puVar13[2] = uVar6;
      puVar13[3] = pvVar3;
      puVar13[4] = uVar10;
      puVar13[5] = uVar11;
      puVar13[6] = pvVar2;
      puVar13[7] = uVar7;
      puVar13[8] = uVar6;
      puVar13[9] = pvVar3;
      puVar13[10] = uVar10;
      puVar13[0xb] = uVar11;
      puVar13[0xc] = pvVar2;
      puVar13[0xd] = uVar7;
      puVar13[0xe] = uVar6;
      puVar13[0xf] = pvVar3;
      puVar13[0x10] = uVar10;
      puVar13[0x11] = uVar11;
      puVar13[0x12] = pvVar2;
      puVar13[0x13] = uVar7;
      puVar13[0x14] = uVar6;
      puVar13[0x15] = pvVar3;
      puVar13[0x16] = uVar10;
      puVar13[0x17] = uVar11;
      puVar13[0x18] = pvVar2;
      puVar13[0x19] = uVar7;
      puVar13[0x1a] = uVar6;
      puVar13[0x1b] = pvVar3;
      puVar13[0x1c] = uVar10;
      puVar13[0x1d] = uVar11;
      puVar13[0x1e] = pvVar2;
      puVar13[0x1f] = uVar7;
      puVar13[0x20] = uVar6;
      puVar13[0x21] = pvVar3;
      puVar13[0x22] = uVar10;
      puVar13[0x23] = uVar11;
      puVar13[0x24] = pvVar2;
      puVar13[0x25] = uVar7;
      puVar13[0x26] = uVar6;
      puVar13[0x27] = pvVar3;
      puVar13[0x28] = uVar10;
      puVar13[0x29] = uVar11;
      puVar13[0x2a] = pvVar2;
      puVar13[0x2b] = uVar7;
      puVar13[0x2c] = uVar6;
      puVar13[0x2d] = pvVar3;
      puVar13[0x2e] = uVar10;
      puVar13[0x2f] = uVar11;
      local_48 = local_48 - 8;
      puVar13 = puVar13 + 0x30;
    } while (local_48 != 0);
  }
LAB_000ddfac:
  puVar13 = *(undefined4 **)(this + 4);
LAB_000ddfb0:
  pvVar4 = (vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
            *)(puVar13 + iVar5 * 6);
  *(vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>> **
   )(this + 4) = pvVar4;
  sVar12 = 0;
  if (iVar9 * -0x55555555 != 0) {
    sVar12 = iVar9 * 8;
    memmove(pvVar4,param_2,sVar12);
    pvVar4 = *(vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
               **)(this + 4);
  }
  *(vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>> **
   )(this + 4) = pvVar4 + sVar12;
  if (puVar1 != param_2) {
    uVar14 = ((uint)((int)puVar1 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 7;
    *param_2 = pvVar2;
    param_2[1] = uVar7;
    param_2[2] = uVar6;
    param_2[3] = pvVar3;
    param_2[4] = uVar10;
    param_2[5] = uVar11;
    puVar13 = param_2 + 6;
    pvVar4 = pvVar3;
    if (puVar1 != puVar13) {
      puVar8 = puVar13;
      if (uVar14 != 0) {
        if (uVar14 != 1) {
          if (uVar14 != 2) {
            if (uVar14 != 3) {
              if (uVar14 != 4) {
                if (uVar14 != 5) {
                  if (uVar14 != 6) {
                    *puVar13 = pvVar2;
                    param_2[7] = uVar7;
                    param_2[8] = uVar6;
                    param_2[9] = pvVar3;
                    param_2[10] = uVar10;
                    param_2[0xb] = uVar11;
                    puVar13 = param_2 + 0xc;
                  }
                  *puVar13 = pvVar2;
                  puVar13[1] = uVar7;
                  puVar13[2] = uVar6;
                  puVar13[3] = pvVar3;
                  puVar13[4] = uVar10;
                  puVar13[5] = uVar11;
                  puVar13 = puVar13 + 6;
                }
                *puVar13 = pvVar2;
                puVar13[1] = uVar7;
                puVar13[2] = uVar6;
                puVar13[3] = pvVar3;
                puVar13[4] = uVar10;
                puVar13[5] = uVar11;
                puVar13 = puVar13 + 6;
              }
              *puVar13 = pvVar2;
              puVar13[1] = uVar7;
              puVar13[2] = uVar6;
              puVar13[3] = pvVar3;
              puVar13[4] = uVar10;
              puVar13[5] = uVar11;
              puVar13 = puVar13 + 6;
            }
            *puVar13 = pvVar2;
            puVar13[1] = uVar7;
            puVar13[2] = uVar6;
            puVar13[3] = pvVar3;
            puVar13[4] = uVar10;
            puVar13[5] = uVar11;
            puVar13 = puVar13 + 6;
          }
          *puVar13 = pvVar2;
          puVar13[1] = uVar7;
          puVar13[2] = uVar6;
          puVar13[3] = pvVar3;
          puVar13[4] = uVar10;
          puVar13[5] = uVar11;
          puVar13 = puVar13 + 6;
        }
        *puVar13 = pvVar2;
        puVar13[1] = uVar7;
        puVar13[2] = uVar6;
        puVar13[3] = pvVar3;
        puVar13[4] = uVar10;
        puVar13[5] = uVar11;
        puVar8 = puVar13 + 6;
        if (puVar1 == puVar13 + 6) {
          return pvVar2;
        }
      }
      do {
        *puVar8 = pvVar2;
        puVar8[1] = uVar7;
        puVar8[2] = uVar6;
        puVar8[3] = pvVar3;
        puVar8[4] = uVar10;
        puVar8[5] = uVar11;
        puVar8[6] = pvVar2;
        puVar8[7] = uVar7;
        puVar8[8] = uVar6;
        puVar8[9] = pvVar3;
        puVar8[10] = uVar10;
        puVar8[0xb] = uVar11;
        puVar8[0xc] = pvVar2;
        puVar8[0xd] = uVar7;
        puVar8[0xe] = uVar6;
        puVar8[0xf] = pvVar3;
        puVar8[0x10] = uVar10;
        puVar8[0x11] = uVar11;
        puVar8[0x12] = pvVar2;
        puVar8[0x13] = uVar7;
        puVar8[0x14] = uVar6;
        puVar8[0x15] = pvVar3;
        puVar8[0x16] = uVar10;
        puVar8[0x17] = uVar11;
        puVar8[0x18] = pvVar2;
        puVar8[0x19] = uVar7;
        puVar8[0x1a] = uVar6;
        puVar8[0x1b] = pvVar3;
        puVar8[0x1c] = uVar10;
        puVar8[0x1d] = uVar11;
        puVar8[0x1e] = pvVar2;
        puVar8[0x1f] = uVar7;
        puVar8[0x20] = uVar6;
        puVar8[0x21] = pvVar3;
        puVar8[0x22] = uVar10;
        puVar8[0x23] = uVar11;
        puVar8[0x24] = pvVar2;
        puVar8[0x25] = uVar7;
        puVar8[0x26] = uVar6;
        puVar8[0x27] = pvVar3;
        puVar8[0x28] = uVar10;
        puVar8[0x29] = uVar11;
        puVar8[0x2a] = pvVar2;
        puVar8[0x2b] = uVar7;
        puVar8[0x2c] = uVar6;
        puVar13 = puVar8 + 0x30;
        puVar8[0x2d] = pvVar3;
        puVar8[0x2e] = uVar10;
        puVar8[0x2f] = uVar11;
        pvVar4 = pvVar2;
        puVar8 = puVar13;
      } while (puVar1 != puVar13);
    }
  }
  return pvVar4;
}



/* 0x000cf83c std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::vector<SpriteFrame, std::allocator<SpriteFrame>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<SpriteFrame*, std::vector<SpriteFrame,
   std::allocator<SpriteFrame> > >, unsigned int, SpriteFrame const&) */

vector<SpriteFrame,std::allocator<SpriteFrame>> * __thiscall
std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert
          (vector<SpriteFrame,std::allocator<SpriteFrame>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  undefined4 *puVar1;
  vector<SpriteFrame,std::allocator<SpriteFrame>> *pvVar2;
  vector<SpriteFrame,std::allocator<SpriteFrame>> *pvVar3;
  vector<SpriteFrame,std::allocator<SpriteFrame>> *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  void *__dest;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  size_t sVar14;
  uint local_48;
  uint local_44;
  vector<SpriteFrame,std::allocator<SpriteFrame>> avStack_28 [4];
  
  if (param_3 == 0) {
    return this;
  }
  puVar1 = *(undefined4 **)(this + 4);
  if ((uint)((*(int *)(this + 8) - (int)puVar1 >> 2) * -0x33333333) < param_3) {
    iVar8 = (int)puVar1 - *(int *)this >> 2;
    uVar12 = iVar8 * -0x33333333;
    if (iVar8 * 0x33333333 + 0xcccccccU < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    local_44 = uVar12;
    if (uVar12 < param_3) {
      local_44 = param_3;
    }
    local_44 = local_44 + uVar12;
    if ((local_44 < uVar12) || (0xccccccc < local_44)) {
      local_44 = 0xfffffff0;
    }
    else {
      if (local_44 == 0) {
        puVar11 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar12 = param_3 - 1;
        uVar13 = uVar12 & 7;
        uVar5 = param_4[1];
        uVar9 = param_4[2];
        *puVar11 = *param_4;
        puVar11[1] = uVar5;
        puVar11[2] = uVar9;
        uVar5 = param_4[4];
        puVar11[3] = param_4[3];
        puVar11[4] = uVar5;
        puVar1 = puVar11 + 5;
        if (uVar12 != 0) {
          if (uVar13 != 0) {
            if (uVar13 != 1) {
              if (uVar13 != 2) {
                if (uVar13 != 3) {
                  if (uVar13 != 4) {
                    if (uVar13 != 5) {
                      if (uVar13 != 6) {
                        uVar5 = param_4[1];
                        uVar9 = param_4[2];
                        *puVar1 = *param_4;
                        puVar11[6] = uVar5;
                        puVar11[7] = uVar9;
                        uVar5 = param_4[4];
                        puVar11[8] = param_4[3];
                        puVar11[9] = uVar5;
                        uVar12 = param_3 - 2;
                        puVar1 = puVar11 + 10;
                      }
                      uVar5 = param_4[1];
                      uVar9 = param_4[2];
                      *puVar1 = *param_4;
                      puVar1[1] = uVar5;
                      puVar1[2] = uVar9;
                      uVar5 = param_4[4];
                      puVar1[3] = param_4[3];
                      puVar1[4] = uVar5;
                      uVar12 = uVar12 - 1;
                      puVar1 = puVar1 + 5;
                    }
                    uVar5 = param_4[1];
                    uVar9 = param_4[2];
                    *puVar1 = *param_4;
                    puVar1[1] = uVar5;
                    puVar1[2] = uVar9;
                    uVar5 = param_4[4];
                    puVar1[3] = param_4[3];
                    puVar1[4] = uVar5;
                    uVar12 = uVar12 - 1;
                    puVar1 = puVar1 + 5;
                  }
                  uVar5 = param_4[1];
                  uVar9 = param_4[2];
                  *puVar1 = *param_4;
                  puVar1[1] = uVar5;
                  puVar1[2] = uVar9;
                  uVar5 = param_4[4];
                  puVar1[3] = param_4[3];
                  puVar1[4] = uVar5;
                  uVar12 = uVar12 - 1;
                  puVar1 = puVar1 + 5;
                }
                uVar5 = param_4[1];
                uVar9 = param_4[2];
                *puVar1 = *param_4;
                puVar1[1] = uVar5;
                puVar1[2] = uVar9;
                uVar5 = param_4[4];
                puVar1[3] = param_4[3];
                puVar1[4] = uVar5;
                uVar12 = uVar12 - 1;
                puVar1 = puVar1 + 5;
              }
              uVar5 = param_4[1];
              uVar9 = param_4[2];
              *puVar1 = *param_4;
              puVar1[1] = uVar5;
              puVar1[2] = uVar9;
              uVar5 = param_4[4];
              puVar1[3] = param_4[3];
              puVar1[4] = uVar5;
              uVar12 = uVar12 - 1;
              puVar1 = puVar1 + 5;
            }
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            *puVar1 = *param_4;
            puVar1[1] = uVar5;
            puVar1[2] = uVar9;
            uVar5 = param_4[4];
            puVar1[3] = param_4[3];
            puVar1[4] = uVar5;
            uVar12 = uVar12 - 1;
            puVar1 = puVar1 + 5;
            if (uVar12 == 0) goto LAB_000dfd32;
          }
          do {
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar11 = param_4 + 3;
            *puVar1 = *param_4;
            puVar1[1] = uVar5;
            puVar1[2] = uVar9;
            uVar5 = param_4[4];
            puVar1[3] = *puVar11;
            puVar1[4] = uVar5;
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar1[5] = *param_4;
            puVar1[6] = uVar5;
            puVar1[7] = uVar9;
            uVar5 = param_4[4];
            puVar1[8] = *puVar11;
            puVar1[9] = uVar5;
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar1[10] = *param_4;
            puVar1[0xb] = uVar5;
            puVar1[0xc] = uVar9;
            uVar5 = param_4[4];
            puVar1[0xd] = *puVar11;
            puVar1[0xe] = uVar5;
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar1[0xf] = *param_4;
            puVar1[0x10] = uVar5;
            puVar1[0x11] = uVar9;
            uVar5 = param_4[4];
            puVar1[0x12] = *puVar11;
            puVar1[0x13] = uVar5;
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar1[0x14] = *param_4;
            puVar1[0x15] = uVar5;
            puVar1[0x16] = uVar9;
            uVar5 = param_4[4];
            puVar1[0x17] = *puVar11;
            puVar1[0x18] = uVar5;
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar1[0x19] = *param_4;
            puVar1[0x1a] = uVar5;
            puVar1[0x1b] = uVar9;
            uVar5 = param_4[4];
            puVar1[0x1c] = *puVar11;
            puVar1[0x1d] = uVar5;
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar1[0x1e] = *param_4;
            puVar1[0x1f] = uVar5;
            puVar1[0x20] = uVar9;
            uVar5 = param_4[4];
            puVar1[0x21] = *puVar11;
            puVar1[0x22] = uVar5;
            uVar5 = param_4[1];
            uVar9 = param_4[2];
            puVar1[0x23] = *param_4;
            puVar1[0x24] = uVar5;
            puVar1[0x25] = uVar9;
            uVar5 = param_4[4];
            puVar1[0x26] = *puVar11;
            puVar1[0x27] = uVar5;
            uVar12 = uVar12 - 8;
            puVar1 = puVar1 + 0x28;
          } while (uVar12 != 0);
        }
LAB_000dfd32:
        iVar8 = (int)param_2 - (int)*(void **)this >> 2;
        sVar14 = 0;
        if (iVar8 * -0x33333333 != 0) {
          sVar14 = iVar8 * 4;
          memmove((void *)0x0,*(void **)this,sVar14);
        }
        __dest = (void *)(sVar14 + param_3 * 0x14);
        iVar8 = *(int *)(this + 4) - (int)param_2 >> 2;
        sVar14 = 0;
        if (iVar8 * -0x33333333 != 0) {
          sVar14 = iVar8 * 4;
          memmove(__dest,param_2,sVar14);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)__dest + sVar14;
        *(undefined4 *)(this + 8) = 0;
        return (vector<SpriteFrame,std::allocator<SpriteFrame>> *)0x0;
      }
      local_44 = local_44 * 0x14;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(local_44);
  }
  pvVar2 = (vector<SpriteFrame,std::allocator<SpriteFrame>> *)*param_4;
  uVar5 = param_4[1];
  uVar9 = param_4[2];
  pvVar4 = (vector<SpriteFrame,std::allocator<SpriteFrame>> *)param_4[3];
  uVar6 = param_4[4];
  iVar8 = (int)puVar1 - (int)param_2 >> 2;
  if (param_3 < (uint)(iVar8 * -0x33333333)) {
    iVar8 = (int)(param_3 * 0x14) >> 2;
    puVar11 = puVar1;
    if (iVar8 * -0x33333333 != 0) {
      memmove(puVar1,puVar1 + param_3 * -5,iVar8 * 4);
      puVar11 = *(undefined4 **)(this + 4);
    }
    iVar8 = (int)(puVar1 + param_3 * -5) - (int)param_2 >> 2;
    *(undefined4 **)(this + 4) = puVar11 + param_3 * 5;
    pvVar3 = (vector<SpriteFrame,std::allocator<SpriteFrame>> *)0x0;
    if (iVar8 * -0x33333333 != 0) {
      pvVar3 = memmove(puVar1 + -iVar8,param_2,iVar8 * 4);
    }
    puVar1 = param_2 + param_3 * 5;
    if (puVar1 == param_2) {
      return pvVar3;
    }
    uVar12 = ((uint)((int)puVar1 + (-0x14 - (int)param_2)) >> 2) * 0xccccccd & 7;
    *param_2 = pvVar2;
    param_2[1] = uVar5;
    param_2[2] = uVar9;
    param_2[3] = pvVar4;
    param_2[4] = uVar6;
    puVar11 = param_2 + 5;
    if (puVar1 == puVar11) {
      return pvVar4;
    }
    puVar7 = puVar11;
    if (uVar12 != 0) {
      if (uVar12 != 1) {
        if (uVar12 != 2) {
          if (uVar12 != 3) {
            if (uVar12 != 4) {
              if (uVar12 != 5) {
                if (uVar12 != 6) {
                  *puVar11 = pvVar2;
                  param_2[6] = uVar5;
                  param_2[7] = uVar9;
                  param_2[8] = pvVar4;
                  param_2[9] = uVar6;
                  puVar11 = param_2 + 10;
                }
                *puVar11 = pvVar2;
                puVar11[1] = uVar5;
                puVar11[2] = uVar9;
                puVar11[3] = pvVar4;
                puVar11[4] = uVar6;
                puVar11 = puVar11 + 5;
              }
              *puVar11 = pvVar2;
              puVar11[1] = uVar5;
              puVar11[2] = uVar9;
              puVar11[3] = pvVar4;
              puVar11[4] = uVar6;
              puVar11 = puVar11 + 5;
            }
            *puVar11 = pvVar2;
            puVar11[1] = uVar5;
            puVar11[2] = uVar9;
            puVar11[3] = pvVar4;
            puVar11[4] = uVar6;
            puVar11 = puVar11 + 5;
          }
          *puVar11 = pvVar2;
          puVar11[1] = uVar5;
          puVar11[2] = uVar9;
          puVar11[3] = pvVar4;
          puVar11[4] = uVar6;
          puVar11 = puVar11 + 5;
        }
        *puVar11 = pvVar2;
        puVar11[1] = uVar5;
        puVar11[2] = uVar9;
        puVar11[3] = pvVar4;
        puVar11[4] = uVar6;
        puVar11 = puVar11 + 5;
      }
      *puVar11 = pvVar2;
      puVar11[1] = uVar5;
      puVar11[2] = uVar9;
      puVar11[3] = pvVar4;
      puVar11[4] = uVar6;
      puVar7 = puVar11 + 5;
      if (puVar1 == puVar11 + 5) {
        return avStack_28;
      }
    }
    do {
      *puVar7 = pvVar2;
      puVar7[1] = uVar5;
      puVar7[2] = uVar9;
      puVar7[3] = pvVar4;
      puVar7[4] = uVar6;
      puVar7[5] = pvVar2;
      puVar7[6] = uVar5;
      puVar7[7] = uVar9;
      puVar7[8] = pvVar4;
      puVar7[9] = uVar6;
      puVar7[10] = pvVar2;
      puVar7[0xb] = uVar5;
      puVar7[0xc] = uVar9;
      puVar7[0xd] = pvVar4;
      puVar7[0xe] = uVar6;
      puVar7[0xf] = pvVar2;
      puVar7[0x10] = uVar5;
      puVar7[0x11] = uVar9;
      puVar7[0x12] = pvVar4;
      puVar7[0x13] = uVar6;
      puVar7[0x14] = pvVar2;
      puVar7[0x15] = uVar5;
      puVar7[0x16] = uVar9;
      puVar7[0x17] = pvVar4;
      puVar7[0x18] = uVar6;
      puVar7[0x19] = pvVar2;
      puVar7[0x1a] = uVar5;
      puVar7[0x1b] = uVar9;
      puVar7[0x1c] = pvVar4;
      puVar7[0x1d] = uVar6;
      puVar7[0x1e] = pvVar2;
      puVar7[0x1f] = uVar5;
      puVar7[0x20] = uVar9;
      puVar7[0x21] = pvVar4;
      puVar7[0x22] = uVar6;
      puVar7[0x23] = pvVar2;
      puVar7[0x24] = uVar5;
      puVar7[0x25] = uVar9;
      puVar11 = puVar7 + 0x28;
      puVar7[0x26] = pvVar4;
      puVar7[0x27] = uVar6;
      puVar7 = puVar11;
    } while (puVar1 != puVar11);
    return pvVar2;
  }
  iVar10 = param_3 + iVar8 * 0x33333333;
  if (iVar10 == 0) {
    puVar11 = puVar1;
    goto LAB_000dfa0a;
  }
  local_48 = iVar10 - 1;
  uVar12 = local_48 & 7;
  *puVar1 = pvVar2;
  puVar1[1] = uVar5;
  puVar1[2] = uVar9;
  puVar1[3] = pvVar4;
  puVar1[4] = uVar6;
  puVar11 = puVar1 + 5;
  if (local_48 != 0) {
    if (uVar12 != 0) {
      if (uVar12 != 1) {
        if (uVar12 != 2) {
          if (uVar12 != 3) {
            if (uVar12 != 4) {
              if (uVar12 != 5) {
                if (uVar12 != 6) {
                  *puVar11 = pvVar2;
                  puVar1[6] = uVar5;
                  puVar1[7] = uVar9;
                  puVar1[8] = pvVar4;
                  puVar1[9] = uVar6;
                  puVar11 = puVar1 + 10;
                  local_48 = iVar10 - 2;
                }
                *puVar11 = pvVar2;
                puVar11[1] = uVar5;
                puVar11[2] = uVar9;
                puVar11[3] = pvVar4;
                puVar11[4] = uVar6;
                puVar11 = puVar11 + 5;
                local_48 = local_48 - 1;
              }
              *puVar11 = pvVar2;
              puVar11[1] = uVar5;
              puVar11[2] = uVar9;
              puVar11[3] = pvVar4;
              puVar11[4] = uVar6;
              puVar11 = puVar11 + 5;
              local_48 = local_48 - 1;
            }
            *puVar11 = pvVar2;
            puVar11[1] = uVar5;
            puVar11[2] = uVar9;
            puVar11[3] = pvVar4;
            puVar11[4] = uVar6;
            puVar11 = puVar11 + 5;
            local_48 = local_48 - 1;
          }
          *puVar11 = pvVar2;
          puVar11[1] = uVar5;
          puVar11[2] = uVar9;
          puVar11[3] = pvVar4;
          puVar11[4] = uVar6;
          puVar11 = puVar11 + 5;
          local_48 = local_48 - 1;
        }
        *puVar11 = pvVar2;
        puVar11[1] = uVar5;
        puVar11[2] = uVar9;
        puVar11[3] = pvVar4;
        puVar11[4] = uVar6;
        puVar11 = puVar11 + 5;
        local_48 = local_48 - 1;
      }
      *puVar11 = pvVar2;
      puVar11[1] = uVar5;
      puVar11[2] = uVar9;
      puVar11[3] = pvVar4;
      puVar11[4] = uVar6;
      local_48 = local_48 - 1;
      puVar11 = puVar11 + 5;
      if (local_48 == 0) goto LAB_000dfa06;
    }
    do {
      *puVar11 = pvVar2;
      puVar11[1] = uVar5;
      puVar11[2] = uVar9;
      puVar11[3] = pvVar4;
      puVar11[4] = uVar6;
      puVar11[5] = pvVar2;
      puVar11[6] = uVar5;
      puVar11[7] = uVar9;
      puVar11[8] = pvVar4;
      puVar11[9] = uVar6;
      puVar11[10] = pvVar2;
      puVar11[0xb] = uVar5;
      puVar11[0xc] = uVar9;
      puVar11[0xd] = pvVar4;
      puVar11[0xe] = uVar6;
      puVar11[0xf] = pvVar2;
      puVar11[0x10] = uVar5;
      puVar11[0x11] = uVar9;
      puVar11[0x12] = pvVar4;
      puVar11[0x13] = uVar6;
      puVar11[0x14] = pvVar2;
      puVar11[0x15] = uVar5;
      puVar11[0x16] = uVar9;
      puVar11[0x17] = pvVar4;
      puVar11[0x18] = uVar6;
      puVar11[0x19] = pvVar2;
      puVar11[0x1a] = uVar5;
      puVar11[0x1b] = uVar9;
      puVar11[0x1c] = pvVar4;
      puVar11[0x1d] = uVar6;
      puVar11[0x1e] = pvVar2;
      puVar11[0x1f] = uVar5;
      puVar11[0x20] = uVar9;
      puVar11[0x21] = pvVar4;
      puVar11[0x22] = uVar6;
      puVar11[0x23] = pvVar2;
      puVar11[0x24] = uVar5;
      puVar11[0x25] = uVar9;
      puVar11[0x26] = pvVar4;
      puVar11[0x27] = uVar6;
      local_48 = local_48 - 8;
      puVar11 = puVar11 + 0x28;
    } while (local_48 != 0);
  }
LAB_000dfa06:
  puVar11 = *(undefined4 **)(this + 4);
LAB_000dfa0a:
  pvVar3 = (vector<SpriteFrame,std::allocator<SpriteFrame>> *)(puVar11 + iVar10 * 5);
  *(vector<SpriteFrame,std::allocator<SpriteFrame>> **)(this + 4) = pvVar3;
  sVar14 = 0;
  if (iVar8 * -0x33333333 != 0) {
    sVar14 = iVar8 * 4;
    memmove(pvVar3,param_2,sVar14);
    pvVar3 = *(vector<SpriteFrame,std::allocator<SpriteFrame>> **)(this + 4);
  }
  *(vector<SpriteFrame,std::allocator<SpriteFrame>> **)(this + 4) = pvVar3 + sVar14;
  if (puVar1 != param_2) {
    uVar12 = ((uint)((int)puVar1 + (-0x14 - (int)param_2)) >> 2) * 0xccccccd & 7;
    *param_2 = pvVar2;
    param_2[1] = uVar5;
    param_2[2] = uVar9;
    param_2[3] = pvVar4;
    param_2[4] = uVar6;
    puVar11 = param_2 + 5;
    pvVar3 = pvVar4;
    if (puVar1 != puVar11) {
      puVar7 = puVar11;
      if (uVar12 != 0) {
        if (uVar12 != 1) {
          if (uVar12 != 2) {
            if (uVar12 != 3) {
              if (uVar12 != 4) {
                if (uVar12 != 5) {
                  if (uVar12 != 6) {
                    *puVar11 = pvVar2;
                    param_2[6] = uVar5;
                    param_2[7] = uVar9;
                    param_2[8] = pvVar4;
                    param_2[9] = uVar6;
                    puVar11 = param_2 + 10;
                  }
                  *puVar11 = pvVar2;
                  puVar11[1] = uVar5;
                  puVar11[2] = uVar9;
                  puVar11[3] = pvVar4;
                  puVar11[4] = uVar6;
                  puVar11 = puVar11 + 5;
                }
                *puVar11 = pvVar2;
                puVar11[1] = uVar5;
                puVar11[2] = uVar9;
                puVar11[3] = pvVar4;
                puVar11[4] = uVar6;
                puVar11 = puVar11 + 5;
              }
              *puVar11 = pvVar2;
              puVar11[1] = uVar5;
              puVar11[2] = uVar9;
              puVar11[3] = pvVar4;
              puVar11[4] = uVar6;
              puVar11 = puVar11 + 5;
            }
            *puVar11 = pvVar2;
            puVar11[1] = uVar5;
            puVar11[2] = uVar9;
            puVar11[3] = pvVar4;
            puVar11[4] = uVar6;
            puVar11 = puVar11 + 5;
          }
          *puVar11 = pvVar2;
          puVar11[1] = uVar5;
          puVar11[2] = uVar9;
          puVar11[3] = pvVar4;
          puVar11[4] = uVar6;
          puVar11 = puVar11 + 5;
        }
        *puVar11 = pvVar2;
        puVar11[1] = uVar5;
        puVar11[2] = uVar9;
        puVar11[3] = pvVar4;
        puVar11[4] = uVar6;
        puVar7 = puVar11 + 5;
        if (puVar1 == puVar11 + 5) {
          return pvVar2;
        }
      }
      do {
        *puVar7 = pvVar2;
        puVar7[1] = uVar5;
        puVar7[2] = uVar9;
        puVar7[3] = pvVar4;
        puVar7[4] = uVar6;
        puVar7[5] = pvVar2;
        puVar7[6] = uVar5;
        puVar7[7] = uVar9;
        puVar7[8] = pvVar4;
        puVar7[9] = uVar6;
        puVar7[10] = pvVar2;
        puVar7[0xb] = uVar5;
        puVar7[0xc] = uVar9;
        puVar7[0xd] = pvVar4;
        puVar7[0xe] = uVar6;
        puVar7[0xf] = pvVar2;
        puVar7[0x10] = uVar5;
        puVar7[0x11] = uVar9;
        puVar7[0x12] = pvVar4;
        puVar7[0x13] = uVar6;
        puVar7[0x14] = pvVar2;
        puVar7[0x15] = uVar5;
        puVar7[0x16] = uVar9;
        puVar7[0x17] = pvVar4;
        puVar7[0x18] = uVar6;
        puVar7[0x19] = pvVar2;
        puVar7[0x1a] = uVar5;
        puVar7[0x1b] = uVar9;
        puVar7[0x1c] = pvVar4;
        puVar7[0x1d] = uVar6;
        puVar7[0x1e] = pvVar2;
        puVar7[0x1f] = uVar5;
        puVar7[0x20] = uVar9;
        puVar7[0x21] = pvVar4;
        puVar7[0x22] = uVar6;
        puVar7[0x23] = pvVar2;
        puVar7[0x24] = uVar5;
        puVar7[0x25] = uVar9;
        puVar11 = puVar7 + 0x28;
        puVar7[0x26] = pvVar4;
        puVar7[0x27] = uVar6;
        pvVar3 = (vector<SpriteFrame,std::allocator<SpriteFrame>> *)(puVar7 + 0x28);
        puVar7 = puVar11;
      } while (puVar1 != puVar11);
    }
  }
  return pvVar3;
}



/* 0x000cffd0 std::vector<SpriteFrame,std::allocator<SpriteFrame>>::operator= */

/* std::vector<SpriteFrame, std::allocator<SpriteFrame>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<SpriteFrame, std::allocator<SpriteFrame> > const&) */

vector<SpriteFrame,std::allocator<SpriteFrame>> * __thiscall
std::vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
          (vector<SpriteFrame,std::allocator<SpriteFrame>> *this,vector *param_1)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  void *__dest_00;
  void *__src;
  int iVar4;
  void *__src_00;
  
  if (param_1 != (vector *)this) {
    __src_00 = *(void **)param_1;
    iVar3 = *(int *)(param_1 + 4);
    iVar2 = iVar3 - (int)__src_00 >> 2;
    uVar1 = iVar2 * -0x33333333;
    __dest = *(void **)this;
    if ((uint)((*(int *)(this + 8) - (int)__dest >> 2) * -0x33333333) < uVar1) {
      if (uVar1 != 0) {
        if (uVar1 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
          operator_new(iVar2 * 4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_001ed420();
      }
      if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(*(void **)this);
      }
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 4) = 0;
    }
    else {
      __dest_00 = *(void **)(this + 4);
      iVar4 = (int)__dest_00 - (int)__dest >> 2;
      if ((uint)(iVar4 * -0x33333333) < uVar1) {
        iVar4 = iVar4 * 4;
        __src = (void *)((int)__src_00 + iVar4);
        iVar4 = iVar4 >> 2;
        if (iVar4 * -0x33333333 != 0) {
          memmove(__dest,__src_00,iVar4 * 4);
          __dest = *(void **)this;
          __dest_00 = *(void **)(this + 4);
          iVar3 = *(int *)(param_1 + 4);
          __src = (void *)(*(int *)param_1 + ((int)__dest_00 - (int)__dest >> 2) * 4);
        }
        iVar3 = iVar3 - (int)__src >> 2;
        if (iVar3 * -0x33333333 == 0) {
          *(void **)(this + 4) = (void *)((int)__dest + iVar2 * 4);
        }
        else {
          memmove(__dest_00,__src,iVar3 * 4);
          *(int *)(this + 4) = *(int *)this + iVar2 * 4;
        }
      }
      else if (uVar1 == 0) {
        *(void **)(this + 4) = __dest;
      }
      else {
        memmove(__dest,__src_00,iVar2 * 4);
        *(int *)(this + 4) = *(int *)this + iVar2 * 4;
      }
    }
  }
  return this;
}



/* 0x000d0174 std::__uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*, unsigned int,
   SpriteAnim>(SpriteAnim*, unsigned int, SpriteAnim const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim>
               (SpriteAnim *param_1,uint param_2,SpriteAnim *param_3)

{
  uint uVar1;
  SpriteAnim *pSVar2;
  int iVar3;
  SpriteAnim *pSVar4;
  SpriteAnim *pSVar5;
  SpriteAnim *pSVar6;
  size_t __n;
  
  if (param_2 != 0) {
    pSVar2 = param_1 + 4;
    pSVar4 = param_1;
    pSVar5 = pSVar2;
    pSVar6 = pSVar2;
    do {
      if (pSVar4 != (SpriteAnim *)0x0) {
        *(undefined4 *)pSVar4 = *(undefined4 *)param_3;
        iVar3 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2;
        uVar1 = iVar3 * -0x33333333;
        *(undefined4 *)pSVar5 = 0;
        *(undefined4 *)(pSVar5 + 4) = 0;
        *(undefined4 *)(pSVar5 + 8) = 0;
        if (uVar1 != 0) {
          if (uVar1 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
            operator_new(iVar3 * 4);
          }
                    /* WARNING: Subroutine does not return */
          FUN_001ed420();
        }
        *(undefined4 *)(pSVar6 + 8) = 0;
        *(undefined4 *)pSVar6 = 0;
        *(undefined4 *)(pSVar6 + 4) = 0;
        iVar3 = *(int *)(param_3 + 8) - (int)*(void **)(param_3 + 4) >> 2;
        __n = 0;
        if (iVar3 * -0x33333333 != 0) {
          __n = iVar3 * 4;
          memmove((void *)0x0,*(void **)(param_3 + 4),__n);
        }
        *(size_t *)(pSVar2 + (int)(pSVar4 + (4 - (int)param_1))) = __n;
      }
      param_2 = param_2 - 1;
      pSVar4 = pSVar4 + 0x10;
      pSVar6 = pSVar6 + 0x10;
      pSVar5 = pSVar5 + 0x10;
    } while (param_2 != 0);
  }
  return;
}



/* 0x000d03b8 std::__uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*> */

/* SpriteAnim* std::__uninitialized_copy<false>::__uninit_copy<SpriteAnim*,
   SpriteAnim*>(SpriteAnim*, SpriteAnim*, SpriteAnim*) */

SpriteAnim *
std::__uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>
          (SpriteAnim *param_1,SpriteAnim *param_2,SpriteAnim *param_3)

{
  uint uVar1;
  SpriteAnim *pSVar2;
  int iVar3;
  SpriteAnim *pSVar4;
  SpriteAnim *pSVar5;
  SpriteAnim *pSVar6;
  size_t __n;
  
  pSVar4 = param_3;
  if (param_1 != param_2) {
    pSVar2 = param_3 + 4;
    pSVar5 = pSVar2;
    pSVar6 = pSVar2;
    do {
      if (pSVar4 != (SpriteAnim *)0x0) {
        *(undefined4 *)pSVar4 = *(undefined4 *)param_1;
        iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
        uVar1 = iVar3 * -0x33333333;
        *(undefined4 *)pSVar5 = 0;
        *(undefined4 *)(pSVar5 + 4) = 0;
        *(undefined4 *)(pSVar5 + 8) = 0;
        if (uVar1 != 0) {
          if (uVar1 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
            operator_new(iVar3 * 4);
          }
                    /* WARNING: Subroutine does not return */
          FUN_001ed420();
        }
        *(undefined4 *)(pSVar6 + 8) = 0;
        *(undefined4 *)pSVar6 = 0;
        *(undefined4 *)(pSVar6 + 4) = 0;
        iVar3 = *(int *)(param_1 + 8) - (int)*(void **)(param_1 + 4) >> 2;
        __n = 0;
        if (iVar3 * -0x33333333 != 0) {
          __n = iVar3 * 4;
          memmove((void *)0x0,*(void **)(param_1 + 4),__n);
        }
        *(size_t *)(pSVar2 + (int)(pSVar4 + (4 - (int)param_3))) = __n;
      }
      param_1 = param_1 + 0x10;
      pSVar4 = pSVar4 + 0x10;
      pSVar6 = pSVar6 + 0x10;
      pSVar5 = pSVar5 + 0x10;
    } while (param_2 != param_1);
  }
  return pSVar4;
}



/* 0x000d05fc std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert */

/* WARNING: Removing unreachable block (ram,0x000e082c) */
/* std::vector<SpriteAnim, std::allocator<SpriteAnim>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<SpriteAnim*, std::vector<SpriteAnim,
   std::allocator<SpriteAnim> > >, unsigned int, SpriteAnim const&) */

void __thiscall
std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert
          (vector<SpriteAnim,std::allocator<SpriteAnim>> *this,SpriteAnim *param_2,uint param_3,
          SpriteAnim *param_4)

{
  void *pvVar1;
  SpriteAnim *pSVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  SpriteAnim *pSVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  SpriteAnim *pSVar11;
  SpriteAnim *pSVar12;
  undefined4 *puVar13;
  SpriteAnim *pSVar14;
  SpriteAnim *pSVar15;
  void *local_3c;
  undefined4 local_38;
  void *local_34;
  int local_30;
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4) < param_3) {
    iVar9 = *(int *)this;
    uVar6 = *(int *)(this + 4) - iVar9 >> 4;
    if (0xfffffff - uVar6 < param_3) {
      uVar6 = FUN_000e0e5e();
    }
    if (uVar6 < param_3) {
      uVar4 = param_3 + uVar6;
    }
    else {
      uVar4 = uVar6 * 2;
    }
    if ((uVar4 < uVar6) || (0xfffffff < uVar4)) {
      uVar4 = 0xfffffff0;
LAB_000e0652:
                    /* WARNING: Subroutine does not return */
      operator_new(uVar4);
    }
    if (uVar4 != 0) {
      uVar4 = uVar4 << 4;
      goto LAB_000e0652;
    }
    __uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim>
              ((SpriteAnim *)(((int)param_2 - iVar9 >> 4) * 0x10),param_3,param_4);
    pSVar2 = __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>
                       (*(SpriteAnim **)this,param_2,(SpriteAnim *)0x0);
    pSVar2 = __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>
                       (param_2,*(SpriteAnim **)(this + 4),pSVar2 + param_3 * 0x10);
    pvVar8 = *(void **)(this + 4);
    pvVar3 = *(void **)this;
    if (pvVar3 == pvVar8) goto LAB_000e07b4;
    puVar13 = (undefined4 *)((int)pvVar3 + 4);
    uVar6 = ((int)pvVar8 + (-0x10 - (int)pvVar3) & 0x7fU) >> 4;
    if ((void *)*puVar13 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete((void *)*puVar13);
    }
    pvVar10 = (void *)((int)pvVar3 + 0x10);
    if (pvVar8 != pvVar10) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    pvVar10 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
                    if (pvVar10 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      operator_delete(pvVar10);
                    }
                    pvVar10 = (void *)((int)pvVar3 + 0x20);
                  }
                  pvVar1 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
                  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    operator_delete(pvVar1);
                  }
                  pvVar10 = (void *)((int)pvVar10 + 0x10);
                }
                pvVar1 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
                if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  operator_delete(pvVar1);
                }
                pvVar10 = (void *)((int)pvVar10 + 0x10);
              }
              pvVar1 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
              if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                operator_delete(pvVar1);
              }
              pvVar10 = (void *)((int)pvVar10 + 0x10);
            }
            pvVar1 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
            if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              operator_delete(pvVar1);
            }
            pvVar10 = (void *)((int)pvVar10 + 0x10);
          }
          pvVar1 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
          if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(pvVar1);
          }
          pvVar10 = (void *)((int)pvVar10 + 0x10);
        }
        pvVar1 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar10 = (void *)((int)pvVar10 + 0x10);
        if (pvVar8 == pvVar10) goto LAB_000e07b2;
      }
      do {
        pvVar1 = *(void **)((int)puVar13 + ((int)pvVar10 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar13 + (int)pvVar10 + (0x10 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar13 + (int)pvVar10 + (0x20 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar13 + (int)pvVar10 + (0x30 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar13 + (int)pvVar10 + (0x40 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar13 + (int)pvVar10 + (0x50 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar13 + (int)pvVar10 + (0x60 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((int)puVar13 + (int)pvVar10 + (0x70 - (int)pvVar3));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar10 = (void *)((int)pvVar10 + 0x80);
      } while (pvVar8 != pvVar10);
    }
LAB_000e07b2:
    pvVar3 = *(void **)this;
LAB_000e07b4:
    if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar3);
    }
    *(undefined4 *)this = 0;
    *(SpriteAnim **)(this + 4) = pSVar2;
    *(undefined4 *)(this + 8) = 0;
    return;
  }
  local_38 = *(undefined4 *)param_4;
  iVar9 = *(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 2;
  uVar6 = iVar9 * -0x33333333;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  if (uVar6 != 0) {
    if (uVar6 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar9 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  local_34 = (void *)0x0;
  local_2c = 0;
  pSVar2 = *(SpriteAnim **)(this + 4);
  uVar6 = (int)pSVar2 - (int)param_2 >> 4;
  local_30 = 0;
  if (param_3 < uVar6) {
    pSVar7 = pSVar2 + param_3 * -0x10;
    __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>(pSVar7,pSVar2,pSVar2);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
    iVar9 = (int)pSVar7 - (int)param_2 >> 4;
    if (0 < iVar9) {
      uVar6 = iVar9 - 1U & 3;
      pSVar14 = pSVar7 + -0x10;
      pSVar11 = pSVar2 + -0x10;
      *(undefined4 *)pSVar11 = *(undefined4 *)pSVar14;
      vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar2 + -0xc),
                 (vector *)(pSVar7 + -0xc));
      iVar5 = iVar9 + -1;
      if (iVar5 != 0) {
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            pSVar12 = pSVar11;
            pSVar15 = pSVar14;
            if (uVar6 != 2) {
              pSVar15 = pSVar7 + -0x20;
              pSVar12 = pSVar2 + -0x20;
              *(undefined4 *)pSVar12 = *(undefined4 *)pSVar15;
              vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                        ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar2 + -0x1c),
                         (vector *)(pSVar7 + -0x1c));
              iVar5 = iVar9 + -2;
            }
            pSVar14 = pSVar15 + -0x10;
            pSVar11 = pSVar12 + -0x10;
            *(undefined4 *)pSVar11 = *(undefined4 *)pSVar14;
            vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                      ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar12 + -0xc),
                       (vector *)(pSVar15 + -0xc));
            iVar5 = iVar5 + -1;
          }
          *(undefined4 *)(pSVar11 + -0x10) = *(undefined4 *)(pSVar14 + -0x10);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar11 + -0xc),
                     (vector *)(pSVar14 + -0xc));
          iVar5 = iVar5 + -1;
          pSVar11 = pSVar11 + -0x10;
          pSVar14 = pSVar14 + -0x10;
          if (iVar5 == 0) goto LAB_000e096a;
        }
        do {
          *(undefined4 *)(pSVar11 + -0x10) = *(undefined4 *)(pSVar14 + -0x10);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar11 + -0xc),
                     (vector *)(pSVar14 + -0xc));
          *(undefined4 *)(pSVar11 + -0x20) = *(undefined4 *)(pSVar14 + -0x20);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar11 + -0x1c),
                     (vector *)(pSVar14 + -0x1c));
          *(undefined4 *)(pSVar11 + -0x30) = *(undefined4 *)(pSVar14 + -0x30);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar11 + -0x2c),
                     (vector *)(pSVar14 + -0x2c));
          *(undefined4 *)(pSVar11 + -0x40) = *(undefined4 *)(pSVar14 + -0x40);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar11 + -0x3c),
                     (vector *)(pSVar14 + -0x3c));
          iVar5 = iVar5 + -4;
          pSVar11 = pSVar11 + -0x40;
          pSVar14 = pSVar14 + -0x40;
        } while (iVar5 != 0);
      }
    }
LAB_000e096a:
    pSVar2 = param_2 + param_3 * 0x10;
    if (pSVar2 != param_2) {
      pSVar7 = param_2 + 8;
      *(undefined4 *)param_2 = local_38;
      pvVar3 = local_34;
      while( true ) {
        if ((SpriteAnim *)&local_38 != param_2) {
          iVar9 = local_30 - (int)pvVar3 >> 2;
          uVar6 = iVar9 * -0x33333333;
          local_3c = *(void **)(param_2 + 4);
          if ((uint)((*(int *)(param_2 + 0xc) - (int)local_3c >> 2) * -0x33333333) < uVar6) {
            if (uVar6 != 0) {
              if (uVar6 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
                operator_new(iVar9 * 4);
              }
                    /* WARNING: Subroutine does not return */
              FUN_001ed420();
            }
            local_3c = (void *)0x0;
            pvVar3 = *(void **)(pSVar7 + -4);
            if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              operator_delete(pvVar3);
            }
            *(undefined4 *)(pSVar7 + -4) = 0;
            *(undefined4 *)(pSVar7 + 4) = 0;
            pvVar3 = local_34;
          }
          else {
            pvVar8 = *(void **)(param_2 + 8);
            iVar5 = (int)pvVar8 - (int)local_3c >> 2;
            if ((uint)(iVar5 * -0x33333333) < uVar6) {
              iVar5 = iVar5 * 4;
              pvVar10 = (void *)(iVar5 + (int)pvVar3);
              iVar5 = iVar5 >> 2;
              if (iVar5 * -0x33333333 == 0) {
              }
              else {
                memmove(local_3c,pvVar3,iVar5 * 4);
                local_3c = *(void **)(param_2 + 4);
                pvVar8 = *(void **)(param_2 + 8);
                pvVar10 = (void *)(((int)pvVar8 - (int)local_3c >> 2) * 4 + (int)local_34);
                pvVar3 = local_34;
              }
              iVar5 = local_30 - (int)pvVar10 >> 2;
              if (iVar5 * -0x33333333 == 0) {
                local_3c = (void *)((int)local_3c + iVar9 * 4);
              }
              else {
                memmove(pvVar8,pvVar10,iVar5 * 4);
                local_3c = (void *)(*(int *)(pSVar7 + -4) + iVar9 * 4);
                pvVar3 = local_34;
              }
            }
            else if (uVar6 == 0) {
            }
            else {
              memmove(local_3c,pvVar3,iVar9 * 4);
              local_3c = (void *)(*(int *)(pSVar7 + -4) + iVar9 * 4);
              pvVar3 = local_34;
            }
          }
          *(void **)pSVar7 = local_3c;
        }
        param_2 = param_2 + 0x10;
        if (pSVar2 == param_2) break;
        pSVar7 = pSVar7 + 0x10;
        *(undefined4 *)param_2 = local_38;
      }
      goto LAB_000e0a20;
    }
  }
  else {
    __uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim>
              (pSVar2,param_3 - uVar6,(SpriteAnim *)&local_38);
    pSVar7 = (SpriteAnim *)(*(int *)(this + 4) + (param_3 - uVar6) * 0x10);
    *(SpriteAnim **)(this + 4) = pSVar7;
    __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>(param_2,pSVar2,pSVar7);
    *(uint *)(this + 4) = *(int *)(this + 4) + uVar6 * 0x10;
    if (pSVar2 != param_2) {
      pSVar7 = param_2 + 8;
      *(undefined4 *)param_2 = local_38;
      pvVar3 = local_34;
      if ((SpriteAnim *)&local_38 == param_2) goto LAB_000e0c94;
      do {
        iVar9 = local_30 - (int)pvVar3 >> 2;
        uVar6 = iVar9 * -0x33333333;
        local_3c = *(void **)(param_2 + 4);
        if ((uint)((*(int *)(param_2 + 0xc) - (int)local_3c >> 2) * -0x33333333) < uVar6) {
          if (uVar6 != 0) {
            if (uVar6 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
              operator_new(iVar9 * 4);
            }
                    /* WARNING: Subroutine does not return */
            FUN_001ed420();
          }
          local_3c = (void *)0x0;
          pvVar3 = *(void **)(pSVar7 + -4);
          if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(pvVar3);
          }
          *(undefined4 *)(pSVar7 + -4) = 0;
          *(undefined4 *)(pSVar7 + 4) = 0;
          pvVar3 = local_34;
        }
        else {
          pvVar8 = *(void **)(param_2 + 8);
          iVar5 = (int)pvVar8 - (int)local_3c >> 2;
          if ((uint)(iVar5 * -0x33333333) < uVar6) {
            iVar5 = iVar5 * 4;
            pvVar10 = (void *)(iVar5 + (int)pvVar3);
            iVar5 = iVar5 >> 2;
            if (iVar5 * -0x33333333 == 0) {
            }
            else {
              memmove(local_3c,pvVar3,iVar5 * 4);
              local_3c = *(void **)(param_2 + 4);
              pvVar8 = *(void **)(param_2 + 8);
              pvVar10 = (void *)(((int)pvVar8 - (int)local_3c >> 2) * 4 + (int)local_34);
              pvVar3 = local_34;
            }
            iVar5 = local_30 - (int)pvVar10 >> 2;
            if (iVar5 * -0x33333333 == 0) {
              local_3c = (void *)((int)local_3c + iVar9 * 4);
            }
            else {
              memmove(pvVar8,pvVar10,iVar5 * 4);
              local_3c = (void *)(*(int *)(pSVar7 + -4) + iVar9 * 4);
              pvVar3 = local_34;
            }
          }
          else if (uVar6 == 0) {
          }
          else {
            memmove(local_3c,pvVar3,iVar9 * 4);
            local_3c = (void *)(*(int *)(pSVar7 + -4) + iVar9 * 4);
            pvVar3 = local_34;
          }
        }
        *(void **)pSVar7 = local_3c;
LAB_000e0c94:
        do {
          param_2 = param_2 + 0x10;
          pSVar7 = pSVar7 + 0x10;
          if (pSVar2 == param_2) goto LAB_000e0a20;
          *(undefined4 *)param_2 = local_38;
        } while ((SpriteAnim *)&local_38 == param_2);
      } while( true );
    }
  }
  pvVar3 = local_34;
LAB_000e0a20:
  if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  return;
}



/* 0x000d22d4 std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::~vector */

/* std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk> >::~vector() */

vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> * __thiscall
std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::~vector
          (vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_24 [4];
  
  piVar3 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  if (piVar3 == piVar6) goto LAB_000e2404;
  uVar5 = ((uint)((int)piVar6 + (-0x18 - (int)piVar3)) >> 3) * 0xaaaaaab & 7;
  puVar2 = (undefined4 *)(*piVar3 + -0xc);
  if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar3 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_24);
  }
  piVar4 = piVar3 + 6;
  if (piVar6 != piVar4) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  puVar2 = (undefined4 *)(*piVar4 + -0xc);
                  if ((puVar2 != &DAT_0024ba08) &&
                     (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ec0f8(puVar2,auStack_24);
                  }
                  piVar4 = piVar3 + 0xc;
                }
                puVar2 = (undefined4 *)(*piVar4 + -0xc);
                if ((puVar2 != &DAT_0024ba08) &&
                   (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ec0f8(puVar2,auStack_24);
                }
                piVar4 = piVar4 + 6;
              }
              puVar2 = (undefined4 *)(*piVar4 + -0xc);
              if ((puVar2 != &DAT_0024ba08) &&
                 (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ec0f8(puVar2,auStack_24);
              }
              piVar4 = piVar4 + 6;
            }
            puVar2 = (undefined4 *)(*piVar4 + -0xc);
            if ((puVar2 != &DAT_0024ba08) &&
               (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ec0f8(puVar2,auStack_24);
            }
            piVar4 = piVar4 + 6;
          }
          puVar2 = (undefined4 *)(*piVar4 + -0xc);
          if ((puVar2 != &DAT_0024ba08) &&
             (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
            FUN_001ec0f8(puVar2,auStack_24);
          }
          piVar4 = piVar4 + 6;
        }
        puVar2 = (undefined4 *)(*piVar4 + -0xc);
        if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ec0f8(puVar2,auStack_24);
        }
        piVar4 = piVar4 + 6;
      }
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 6;
      if (piVar6 == piVar4) goto LAB_000e2400;
    }
    do {
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[6] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[6] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0xc] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar1 = FUN_001fc7b0(piVar4[0xc] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x12] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar1 = FUN_001fc7b0(piVar4[0x12] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x18] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar1 = FUN_001fc7b0(piVar4[0x18] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x1e] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar1 = FUN_001fc7b0(piVar4[0x1e] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x24] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar1 = FUN_001fc7b0(piVar4[0x24] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x2a] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar1 = FUN_001fc7b0(piVar4[0x2a] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 0x30;
    } while (piVar6 != piVar4);
  }
LAB_000e2400:
  piVar3 = *(int **)this;
LAB_000e2404:
  if (piVar3 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar3);
  }
  return this;
}



/* 0x000d25bc std::list<unsigned_int,std::allocator<unsigned_int>>::operator= */

/* std::list<unsigned int, std::allocator<unsigned int>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<unsigned int, std::allocator<unsigned int> > const&) */

list<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::list<unsigned_int,std::allocator<unsigned_int>>::operator=
          (list<unsigned_int,std::allocator<unsigned_int>> *this,list *param_1)

{
  list *plVar1;
  list<unsigned_int,std::allocator<unsigned_int>> *plVar2;
  undefined1 *local_20;
  undefined1 *local_1c;
  
  local_1c = (undefined1 *)&local_20;
  local_20 = (undefined1 *)&local_20;
  if (this != (list<unsigned_int,std::allocator<unsigned_int>> *)param_1) {
    plVar1 = *(list **)param_1;
    for (plVar2 = *(list<unsigned_int,std::allocator<unsigned_int>> **)this; plVar2 != this;
        plVar2 = *(list<unsigned_int,std::allocator<unsigned_int>> **)plVar2) {
      if (param_1 == plVar1) goto LAB_000e262e;
      *(undefined4 *)(plVar2 + 8) = *(undefined4 *)(plVar1 + 8);
      plVar1 = *(list **)plVar1;
    }
    if (plVar1 != param_1) {
                    /* WARNING: Subroutine does not return */
      operator_new(0xc);
    }
LAB_000e262e:
    if (this != plVar2) {
      FUN_001cbe6c(plVar2);
                    /* WARNING: Subroutine does not return */
      operator_delete(plVar2);
    }
  }
  return this;
}



/* 0x000d2ec0 std::__uninitialized_copy<false>::__uninit_copy<sys::gfx::Text::Chunk*,sys::gfx::Text::Chunk*> */

/* sys::gfx::Text::Chunk* std::__uninitialized_copy<false>::__uninit_copy<sys::gfx::Text::Chunk*,
   sys::gfx::Text::Chunk*>(sys::gfx::Text::Chunk*, sys::gfx::Text::Chunk*, sys::gfx::Text::Chunk*)
    */

Chunk * std::__uninitialized_copy<false>::
        __uninit_copy<sys::gfx::Text::Chunk*,sys::gfx::Text::Chunk*>
                  (Chunk *param_1,Chunk *param_2,Chunk *param_3)

{
  Chunk *pCVar1;
  Chunk *pCVar2;
  uint uVar3;
  
  if (param_1 == param_2) {
    pCVar1 = param_3;
  }
  else {
    uVar3 = ((uint)(param_2 + (-0x18 - (int)param_1)) >> 3) * 0xaaaaaab & 3;
    if (param_3 != (Chunk *)0x0) {
      FUN_001ecd00(param_3,param_1);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    }
    pCVar2 = param_1 + 0x18;
    pCVar1 = param_3 + 0x18;
    if (param_2 != pCVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pCVar1 != (Chunk *)0x0) {
              FUN_001ecd00(pCVar1,pCVar2);
              *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
              *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
              *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x24);
              *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_1 + 0x28);
              *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
            }
            pCVar2 = param_1 + 0x30;
            pCVar1 = param_3 + 0x30;
          }
          if (pCVar1 != (Chunk *)0x0) {
            FUN_001ecd00(pCVar1,pCVar2);
            *(undefined4 *)(pCVar1 + 4) = *(undefined4 *)(pCVar2 + 4);
            *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(pCVar2 + 8);
            *(undefined4 *)(pCVar1 + 0xc) = *(undefined4 *)(pCVar2 + 0xc);
            *(undefined4 *)(pCVar1 + 0x10) = *(undefined4 *)(pCVar2 + 0x10);
            *(undefined4 *)(pCVar1 + 0x14) = *(undefined4 *)(pCVar2 + 0x14);
          }
          pCVar2 = pCVar2 + 0x18;
          pCVar1 = pCVar1 + 0x18;
        }
        if (pCVar1 != (Chunk *)0x0) {
          FUN_001ecd00(pCVar1,pCVar2);
          *(undefined4 *)(pCVar1 + 4) = *(undefined4 *)(pCVar2 + 4);
          *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(pCVar2 + 8);
          *(undefined4 *)(pCVar1 + 0xc) = *(undefined4 *)(pCVar2 + 0xc);
          *(undefined4 *)(pCVar1 + 0x10) = *(undefined4 *)(pCVar2 + 0x10);
          *(undefined4 *)(pCVar1 + 0x14) = *(undefined4 *)(pCVar2 + 0x14);
        }
        pCVar2 = pCVar2 + 0x18;
        pCVar1 = pCVar1 + 0x18;
        if (param_2 == pCVar2) {
          return pCVar1;
        }
      }
      do {
        if (pCVar1 != (Chunk *)0x0) {
          FUN_001ecd00(pCVar1,pCVar2);
          *(undefined4 *)(pCVar1 + 4) = *(undefined4 *)(pCVar2 + 4);
          *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(pCVar2 + 8);
          *(undefined4 *)(pCVar1 + 0xc) = *(undefined4 *)(pCVar2 + 0xc);
          *(undefined4 *)(pCVar1 + 0x10) = *(undefined4 *)(pCVar2 + 0x10);
          *(undefined4 *)(pCVar1 + 0x14) = *(undefined4 *)(pCVar2 + 0x14);
        }
        if (pCVar1 + 0x18 != (Chunk *)0x0) {
          FUN_001ecd00(pCVar1 + 0x18,pCVar2 + 0x18);
          *(undefined4 *)(pCVar1 + 0x1c) = *(undefined4 *)(pCVar2 + 0x1c);
          *(undefined4 *)(pCVar1 + 0x20) = *(undefined4 *)(pCVar2 + 0x20);
          *(undefined4 *)(pCVar1 + 0x24) = *(undefined4 *)(pCVar2 + 0x24);
          *(undefined4 *)(pCVar1 + 0x28) = *(undefined4 *)(pCVar2 + 0x28);
          *(undefined4 *)(pCVar1 + 0x2c) = *(undefined4 *)(pCVar2 + 0x2c);
        }
        if (pCVar1 + 0x30 != (Chunk *)0x0) {
          FUN_001ecd00(pCVar1 + 0x30,pCVar2 + 0x30);
          *(undefined4 *)(pCVar1 + 0x34) = *(undefined4 *)(pCVar2 + 0x34);
          *(undefined4 *)(pCVar1 + 0x38) = *(undefined4 *)(pCVar2 + 0x38);
          *(undefined4 *)(pCVar1 + 0x3c) = *(undefined4 *)(pCVar2 + 0x3c);
          *(undefined4 *)(pCVar1 + 0x40) = *(undefined4 *)(pCVar2 + 0x40);
          *(undefined4 *)(pCVar1 + 0x44) = *(undefined4 *)(pCVar2 + 0x44);
        }
        if (pCVar1 + 0x48 != (Chunk *)0x0) {
          FUN_001ecd00(pCVar1 + 0x48,pCVar2 + 0x48);
          *(undefined4 *)(pCVar1 + 0x4c) = *(undefined4 *)(pCVar2 + 0x4c);
          *(undefined4 *)(pCVar1 + 0x50) = *(undefined4 *)(pCVar2 + 0x50);
          *(undefined4 *)(pCVar1 + 0x54) = *(undefined4 *)(pCVar2 + 0x54);
          *(undefined4 *)(pCVar1 + 0x58) = *(undefined4 *)(pCVar2 + 0x58);
          *(undefined4 *)(pCVar1 + 0x5c) = *(undefined4 *)(pCVar2 + 0x5c);
        }
        pCVar2 = pCVar2 + 0x60;
        pCVar1 = pCVar1 + 0x60;
      } while (param_2 != pCVar2);
    }
  }
  return pCVar1;
}



/* 0x000d314c std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux */

/* std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::Text::Chunk*,
   std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk> > >,
   sys::gfx::Text::Chunk const&) */

void __thiscall
std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux
          (vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *this,Chunk *param_2,
          int param_3)

{
  Chunk *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined1 auStack_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar7 = *(int *)(this + 4);
  if (iVar7 != *(int *)(this + 8)) {
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      FUN_001ecd00(iVar7,iVar7 + -0x18);
      *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar7 + -0x14);
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + -0x10);
      *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + -0xc);
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + -8);
      *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar7 + -4);
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 0x18;
    FUN_001ecd00(&local_40,param_3);
    local_3c = *(undefined4 *)(param_3 + 4);
    local_38 = *(undefined4 *)(param_3 + 8);
    iVar4 = *(int *)(this + 4);
    local_34 = *(undefined4 *)(param_3 + 0xc);
    local_30 = *(undefined4 *)(param_3 + 0x10);
    local_2c = *(undefined4 *)(param_3 + 0x14);
    iVar7 = ((iVar4 + -0x30) - (int)param_2 >> 3) * -0x55555555;
    if (0 < iVar7) {
      uVar13 = iVar7 - 1U & 3;
      iVar8 = iVar4 + -0x30;
      iVar5 = iVar4 + -0x48;
      FUN_001ecd3c(iVar8,iVar5);
      *(undefined4 *)(iVar4 + -0x2c) = *(undefined4 *)(iVar4 + -0x44);
      *(undefined4 *)(iVar4 + -0x28) = *(undefined4 *)(iVar4 + -0x40);
      *(undefined4 *)(iVar4 + -0x24) = *(undefined4 *)(iVar4 + -0x3c);
      iVar14 = iVar7 + -1;
      *(undefined4 *)(iVar4 + -0x20) = *(undefined4 *)(iVar4 + -0x38);
      *(undefined4 *)(iVar4 + -0x1c) = *(undefined4 *)(iVar4 + -0x34);
      if (iVar14 != 0) {
        if (uVar13 != 0) {
          if (uVar13 != 1) {
            iVar6 = iVar5;
            iVar9 = iVar8;
            if (uVar13 != 2) {
              iVar9 = iVar4 + -0x48;
              iVar6 = iVar4 + -0x60;
              FUN_001ecd3c(iVar9,iVar6);
              *(undefined4 *)(iVar4 + -0x44) = *(undefined4 *)(iVar4 + -0x5c);
              *(undefined4 *)(iVar4 + -0x40) = *(undefined4 *)(iVar4 + -0x58);
              *(undefined4 *)(iVar4 + -0x3c) = *(undefined4 *)(iVar4 + -0x54);
              *(undefined4 *)(iVar4 + -0x38) = *(undefined4 *)(iVar4 + -0x50);
              *(undefined4 *)(iVar4 + -0x34) = *(undefined4 *)(iVar4 + -0x4c);
              iVar14 = iVar7 + -2;
            }
            iVar8 = iVar9 + -0x18;
            iVar5 = iVar6 + -0x18;
            FUN_001ecd3c(iVar8,iVar5);
            *(undefined4 *)(iVar9 + -0x14) = *(undefined4 *)(iVar6 + -0x14);
            *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + -0x10);
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar6 + -0xc);
            *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + -8);
            *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar6 + -4);
            iVar14 = iVar14 + -1;
          }
          FUN_001ecd3c(iVar8 + -0x18,iVar5 + -0x18);
          *(undefined4 *)(iVar8 + -0x14) = *(undefined4 *)(iVar5 + -0x14);
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + -0x10);
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar5 + -0xc);
          iVar14 = iVar14 + -1;
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + -8);
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar5 + -4);
          iVar5 = iVar5 + -0x18;
          iVar8 = iVar8 + -0x18;
          if (iVar14 == 0) goto LAB_000e334c;
        }
        do {
          FUN_001ecd3c(iVar8 + -0x18,iVar5 + -0x18);
          *(undefined4 *)(iVar8 + -0x14) = *(undefined4 *)(iVar5 + -0x14);
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar5 + -0xc);
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + -8);
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar5 + -4);
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + -0x10);
          FUN_001ecd3c(iVar8 + -0x30,iVar5 + -0x30);
          *(undefined4 *)(iVar8 + -0x2c) = *(undefined4 *)(iVar5 + -0x2c);
          *(undefined4 *)(iVar5 + -0x10) = *(undefined4 *)(iVar5 + -0x28);
          *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar5 + -0x1c);
          *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(iVar5 + -0x24);
          *(undefined4 *)(iVar5 + -8) = *(undefined4 *)(iVar5 + -0x20);
          FUN_001ecd3c(iVar8 + -0x48,iVar5 + -0x48);
          *(undefined4 *)(iVar8 + -0x44) = *(undefined4 *)(iVar5 + -0x44);
          *(undefined4 *)(iVar5 + -0x28) = *(undefined4 *)(iVar5 + -0x40);
          *(undefined4 *)(iVar5 + -0x24) = *(undefined4 *)(iVar5 + -0x3c);
          *(undefined4 *)(iVar5 + -0x20) = *(undefined4 *)(iVar5 + -0x38);
          *(undefined4 *)(iVar5 + -0x1c) = *(undefined4 *)(iVar5 + -0x34);
          FUN_001ecd3c(iVar8 + -0x60,iVar5 + -0x60);
          *(undefined4 *)(iVar8 + -0x5c) = *(undefined4 *)(iVar5 + -0x5c);
          *(undefined4 *)(iVar5 + -0x40) = *(undefined4 *)(iVar5 + -0x58);
          *(undefined4 *)(iVar5 + -0x3c) = *(undefined4 *)(iVar5 + -0x54);
          iVar14 = iVar14 + -4;
          *(undefined4 *)(iVar5 + -0x38) = *(undefined4 *)(iVar5 + -0x50);
          *(undefined4 *)(iVar5 + -0x34) = *(undefined4 *)(iVar5 + -0x4c);
          iVar5 = iVar5 + -0x60;
          iVar8 = iVar8 + -0x60;
        } while (iVar14 != 0);
      }
    }
LAB_000e334c:
    FUN_001ecd3c(param_2,&local_40);
    *(undefined4 *)(param_2 + 0xc) = local_34;
    *(undefined4 *)(param_2 + 4) = local_3c;
    *(undefined4 *)(param_2 + 8) = local_38;
    *(undefined4 *)(param_2 + 0x10) = local_30;
    *(undefined4 *)(param_2 + 0x14) = local_2c;
    if (((undefined4 *)(local_40 + -0xc) != &DAT_0024ba08) &&
       (iVar7 = FUN_001fc7b0(local_40 + -4,0xffffffff), iVar7 < 1)) {
      FUN_001ec0f8((undefined4 *)(local_40 + -0xc),auStack_44);
    }
    return;
  }
  iVar7 = iVar7 - *(int *)this >> 3;
  uVar13 = iVar7 * -0x55555555;
  if (uVar13 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = iVar7 * 0x55555556;
    if ((uVar2 < uVar13) || (0xaaaaaaa < uVar2)) {
      uVar2 = 0xfffffff0;
      goto LAB_000e33d4;
    }
    if (uVar2 == 0) {
      iVar7 = ((int)param_2 - *(int *)this >> 3) * 8;
      if (iVar7 != 0) {
        FUN_001ecd00(iVar7,param_3);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(param_3 + 0x14);
      }
      pCVar1 = __uninitialized_copy<false>::
               __uninit_copy<sys::gfx::Text::Chunk*,sys::gfx::Text::Chunk*>
                         (*(Chunk **)this,param_2,(Chunk *)0x0);
      pCVar1 = __uninitialized_copy<false>::
               __uninit_copy<sys::gfx::Text::Chunk*,sys::gfx::Text::Chunk*>
                         (param_2,*(Chunk **)(this + 4),pCVar1 + 0x18);
      piVar10 = *(int **)(this + 4);
      piVar11 = *(int **)this;
      if (piVar11 == piVar10) goto LAB_000e3552;
      uVar13 = ((uint)((int)piVar10 + (-0x18 - (int)piVar11)) >> 3) * 0xaaaaaab & 7;
      puVar3 = (undefined4 *)(*piVar11 + -0xc);
      if ((puVar3 != &DAT_0024ba08) && (iVar7 = FUN_001fc7b0(*piVar11 + -4,0xffffffff), iVar7 < 1))
      {
        FUN_001ec0f8(puVar3,&local_40);
      }
      piVar12 = piVar11 + 6;
      if (piVar10 != piVar12) {
        if (uVar13 != 0) {
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              if (uVar13 != 3) {
                if (uVar13 != 4) {
                  if (uVar13 != 5) {
                    if (uVar13 != 6) {
                      puVar3 = (undefined4 *)(*piVar12 + -0xc);
                      if ((puVar3 != &DAT_0024ba08) &&
                         (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
                        FUN_001ec0f8(puVar3,&local_40);
                      }
                      piVar12 = piVar11 + 0xc;
                    }
                    puVar3 = (undefined4 *)(*piVar12 + -0xc);
                    if ((puVar3 != &DAT_0024ba08) &&
                       (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
                      FUN_001ec0f8(puVar3,&local_40);
                    }
                    piVar12 = piVar12 + 6;
                  }
                  puVar3 = (undefined4 *)(*piVar12 + -0xc);
                  if ((puVar3 != &DAT_0024ba08) &&
                     (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
                    FUN_001ec0f8(puVar3,&local_40);
                  }
                  piVar12 = piVar12 + 6;
                }
                puVar3 = (undefined4 *)(*piVar12 + -0xc);
                if ((puVar3 != &DAT_0024ba08) &&
                   (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
                  FUN_001ec0f8(puVar3,&local_40);
                }
                piVar12 = piVar12 + 6;
              }
              puVar3 = (undefined4 *)(*piVar12 + -0xc);
              if ((puVar3 != &DAT_0024ba08) &&
                 (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
                FUN_001ec0f8(puVar3,&local_40);
              }
              piVar12 = piVar12 + 6;
            }
            puVar3 = (undefined4 *)(*piVar12 + -0xc);
            if ((puVar3 != &DAT_0024ba08) &&
               (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
              FUN_001ec0f8(puVar3,&local_40);
            }
            piVar12 = piVar12 + 6;
          }
          puVar3 = (undefined4 *)(*piVar12 + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          piVar12 = piVar12 + 6;
          if (piVar10 == piVar12) goto LAB_000e3550;
        }
        do {
          puVar3 = (undefined4 *)(*piVar12 + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(*piVar12 + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          puVar3 = (undefined4 *)(piVar12[6] + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(piVar12[6] + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          puVar3 = (undefined4 *)(piVar12[0xc] + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(piVar12[0xc] + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          puVar3 = (undefined4 *)(piVar12[0x12] + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(piVar12[0x12] + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          puVar3 = (undefined4 *)(piVar12[0x18] + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(piVar12[0x18] + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          puVar3 = (undefined4 *)(piVar12[0x1e] + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(piVar12[0x1e] + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          puVar3 = (undefined4 *)(piVar12[0x24] + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(piVar12[0x24] + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          puVar3 = (undefined4 *)(piVar12[0x2a] + -0xc);
          if ((puVar3 != &DAT_0024ba08) &&
             (iVar7 = FUN_001fc7b0(piVar12[0x2a] + -4,0xffffffff), iVar7 < 1)) {
            FUN_001ec0f8(puVar3,&local_40);
          }
          piVar12 = piVar12 + 0x30;
        } while (piVar10 != piVar12);
      }
LAB_000e3550:
      piVar11 = *(int **)this;
LAB_000e3552:
      if (piVar11 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(piVar11);
      }
      *(undefined4 *)this = 0;
      *(Chunk **)(this + 4) = pCVar1;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
  }
  uVar2 = uVar2 * 0x18;
LAB_000e33d4:
                    /* WARNING: Subroutine does not return */
  operator_new(uVar2);
}



/* 0x000d59c4 std::vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>::_M_insert_aux */

/* std::vector<sys::gfx::VBO_Pool::VBO_Instance*, std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::VBO_Pool::VBO_Instance**,
   std::vector<sys::gfx::VBO_Pool::VBO_Instance*, std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>
   > >, sys::gfx::VBO_Pool::VBO_Instance* const&) */

void __thiscall
std::vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>::
_M_insert_aux(vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000d5cf8 Singleton<sys::localization::LocalizationManager>::InitStatics */

/* Singleton<sys::localization::LocalizationManager>::InitStatics() */

void Singleton<sys::localization::LocalizationManager>::InitStatics(void)

{
  return;
}



/* 0x000d5cfc Singleton<sys::localization::LocalizationManager>::KillStatics */

/* Singleton<sys::localization::LocalizationManager>::KillStatics() */

void Singleton<sys::localization::LocalizationManager>::KillStatics(void)

{
  return;
}



/* 0x000d6034 std::vector<char,std::allocator<char>>::_M_fill_insert */

/* std::vector<char, std::allocator<char> >::_M_fill_insert(__gnu_cxx::__normal_iterator<char*,
   std::vector<char, std::allocator<char> > >, unsigned int, char const&) */

void __thiscall
std::vector<char,std::allocator<char>>::_M_fill_insert
          (vector<char,std::allocator<char>> *this,void *param_2,uint param_3,byte *param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  void *__src;
  size_t sVar4;
  size_t __n;
  void *pvVar5;
  
  if (param_3 != 0) {
    pvVar5 = *(void **)(this + 4);
    if ((uint)(*(int *)(this + 8) - (int)pvVar5) < param_3) {
      uVar2 = (int)pvVar5 - *(int *)this;
      if (~uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ed5c4("vector::_M_fill_insert");
      }
      uVar3 = uVar2;
      if (uVar2 < param_3) {
        uVar3 = param_3;
      }
      uVar3 = uVar3 + uVar2;
      if (uVar3 < uVar2) {
        uVar3 = 0xffffffff;
      }
      else if (uVar3 == 0) {
        memset((void *)((int)param_2 - *(int *)this),(uint)*param_4,param_3);
        sVar1 = (int)param_2 - (int)*(void **)this;
        sVar4 = 0;
        if (sVar1 != 0) {
          memmove((void *)0x0,*(void **)this,sVar1);
          sVar4 = sVar1;
        }
        __n = *(int *)(this + 4) - (int)param_2;
        sVar1 = 0;
        if (__n != 0) {
          memmove((void *)(sVar4 + param_3),param_2,__n);
          sVar1 = __n;
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)(sVar4 + param_3) + sVar1;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      operator_new(uVar3);
    }
    uVar3 = (uint)*param_4;
    uVar2 = (int)pvVar5 - (int)param_2;
    if (param_3 < uVar2) {
      __src = (void *)((int)pvVar5 - param_3);
      if ((int)pvVar5 - (int)__src == 0) {
        *(uint *)(this + 4) = (int)pvVar5 + param_3;
      }
      else {
        memmove(pvVar5,__src,(int)pvVar5 - (int)__src);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3;
      }
      sVar4 = (int)__src - (int)param_2;
      if (sVar4 == 0) {
        memset(param_2,uVar3,param_3);
      }
      else {
        memmove((void *)((int)pvVar5 - sVar4),param_2,sVar4);
        memset(param_2,uVar3,param_3);
      }
    }
    else {
      memset(pvVar5,uVar3,param_3 - uVar2);
      pvVar5 = (void *)(*(int *)(this + 4) + (param_3 - uVar2));
      *(void **)(this + 4) = pvVar5;
      if (uVar2 != 0) {
        memmove(pvVar5,param_2,uVar2);
        pvVar5 = *(void **)(this + 4);
      }
      *(uint *)(this + 4) = (int)pvVar5 + uVar2;
      memset(param_2,uVar3,uVar2);
    }
  }
  return;
}



/* 0x000d6270 Loki::Private::LifetimeTracker::Compare */

/* Loki::Private::LifetimeTracker::Compare(Loki::Private::LifetimeTracker const*,
   Loki::Private::LifetimeTracker const*) */

bool Loki::Private::LifetimeTracker::Compare(LifetimeTracker *param_1,LifetimeTracker *param_2)

{
  return *(uint *)(param_2 + 4) < *(uint *)(param_1 + 4);
}



/* 0x000d631c Msg<sys::msg::MsgButtonPressed>::~Msg */

/* Msg<sys::msg::MsgButtonPressed>::~Msg() */

void __thiscall Msg<sys::msg::MsgButtonPressed>::~Msg(Msg<sys::msg::MsgButtonPressed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6334 Msg<sys::msg::MsgLoadMenu>::~Msg */

/* Msg<sys::msg::MsgLoadMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadMenu>::~Msg(Msg<sys::msg::MsgLoadMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d634c Msg<sys::msg::MsgLoadLevel>::~Msg */

/* Msg<sys::msg::MsgLoadLevel>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadLevel>::~Msg(Msg<sys::msg::MsgLoadLevel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6364 Msg<sys::msg::MsgLoadMenuContext>::~Msg */

/* Msg<sys::msg::MsgLoadMenuContext>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadMenuContext>::~Msg(Msg<sys::msg::MsgLoadMenuContext> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d637c Msg<sys::msg::MsgShowLeaderboard>::~Msg */

/* Msg<sys::msg::MsgShowLeaderboard>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowLeaderboard>::~Msg(Msg<sys::msg::MsgShowLeaderboard> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6394 Msg<sys::msg::MsgGoToPOTDMenu>::~Msg */

/* Msg<sys::msg::MsgGoToPOTDMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgGoToPOTDMenu>::~Msg(Msg<sys::msg::MsgGoToPOTDMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d63ac Msg<sys::msg::MsgShowBuyGame>::~Msg */

/* Msg<sys::msg::MsgShowBuyGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyGame>::~Msg(Msg<sys::msg::MsgShowBuyGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d63c4 Msg<sys::msg::MsgShowBuyPack>::~Msg */

/* Msg<sys::msg::MsgShowBuyPack>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyPack>::~Msg(Msg<sys::msg::MsgShowBuyPack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d63dc Msg<sys::msg::MsgShowBuyPOTD>::~Msg */

/* Msg<sys::msg::MsgShowBuyPOTD>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyPOTD>::~Msg(Msg<sys::msg::MsgShowBuyPOTD> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d63f4 Msg<sys::msg::MsgShowBuyAds>::~Msg */

/* Msg<sys::msg::MsgShowBuyAds>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyAds>::~Msg(Msg<sys::msg::MsgShowBuyAds> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d640c Msg<sys::msg::MsgShowAchievements>::~Msg */

/* Msg<sys::msg::MsgShowAchievements>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowAchievements>::~Msg(Msg<sys::msg::MsgShowAchievements> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6424 Msg<sys::msg::MsgShowPapayaBanner>::~Msg */

/* Msg<sys::msg::MsgShowPapayaBanner>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowPapayaBanner>::~Msg(Msg<sys::msg::MsgShowPapayaBanner> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d643c Msg<sys::msg::MsgHidePapayaBanner>::~Msg */

/* Msg<sys::msg::MsgHidePapayaBanner>::~Msg() */

void __thiscall Msg<sys::msg::MsgHidePapayaBanner>::~Msg(Msg<sys::msg::MsgHidePapayaBanner> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6454 Msg<sys::msg::MsgShowPapaya>::~Msg */

/* Msg<sys::msg::MsgShowPapaya>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowPapaya>::~Msg(Msg<sys::msg::MsgShowPapaya> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d646c Msg<sys::msg::MsgPapayaNews>::~Msg */

/* Msg<sys::msg::MsgPapayaNews>::~Msg() */

void __thiscall Msg<sys::msg::MsgPapayaNews>::~Msg(Msg<sys::msg::MsgPapayaNews> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6484 Msg<sys::msg::MsgPapayaRecommend>::~Msg */

/* Msg<sys::msg::MsgPapayaRecommend>::~Msg() */

void __thiscall Msg<sys::msg::MsgPapayaRecommend>::~Msg(Msg<sys::msg::MsgPapayaRecommend> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d649c Msg<sys::msg::MsgSpendPapayas>::~Msg */

/* Msg<sys::msg::MsgSpendPapayas>::~Msg() */

void __thiscall Msg<sys::msg::MsgSpendPapayas>::~Msg(Msg<sys::msg::MsgSpendPapayas> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d64b4 Msg<sys::msg::MsgPlayMusic>::~Msg */

/* Msg<sys::msg::MsgPlayMusic>::~Msg() */

void __thiscall Msg<sys::msg::MsgPlayMusic>::~Msg(Msg<sys::msg::MsgPlayMusic> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d64cc Msg<sys::msg::MsgStartMenuTimer>::~Msg */

/* Msg<sys::msg::MsgStartMenuTimer>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartMenuTimer>::~Msg(Msg<sys::msg::MsgStartMenuTimer> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d64e4 Msg<sys::msg::MsgStartFader>::~Msg */

/* Msg<sys::msg::MsgStartFader>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartFader>::~Msg(Msg<sys::msg::MsgStartFader> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d64fc Msg<sys::msg::MsgStartAEAnim>::~Msg */

/* Msg<sys::msg::MsgStartAEAnim>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartAEAnim>::~Msg(Msg<sys::msg::MsgStartAEAnim> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6514 Msg<sys::msg::MsgActivateLevelButton>::~Msg */

/* Msg<sys::msg::MsgActivateLevelButton>::~Msg() */

void __thiscall
Msg<sys::msg::MsgActivateLevelButton>::~Msg(Msg<sys::msg::MsgActivateLevelButton> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d652c Msg<sys::msg::MsgHideAllLevelButtons>::~Msg */

/* Msg<sys::msg::MsgHideAllLevelButtons>::~Msg() */

void __thiscall
Msg<sys::msg::MsgHideAllLevelButtons>::~Msg(Msg<sys::msg::MsgHideAllLevelButtons> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6544 Msg<sys::msg::MsgSwapCheckbox>::~Msg */

/* Msg<sys::msg::MsgSwapCheckbox>::~Msg() */

void __thiscall Msg<sys::msg::MsgSwapCheckbox>::~Msg(Msg<sys::msg::MsgSwapCheckbox> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d655c Msg<sys::msg::MsgDeselectButton>::~Msg */

/* Msg<sys::msg::MsgDeselectButton>::~Msg() */

void __thiscall Msg<sys::msg::MsgDeselectButton>::~Msg(Msg<sys::msg::MsgDeselectButton> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6574 Msg<sys::msg::MsgZoomPic>::~Msg */

/* Msg<sys::msg::MsgZoomPic>::~Msg() */

void __thiscall Msg<sys::msg::MsgZoomPic>::~Msg(Msg<sys::msg::MsgZoomPic> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d658c Msg<sys::msg::MsgSlideIn>::~Msg */

/* Msg<sys::msg::MsgSlideIn>::~Msg() */

void __thiscall Msg<sys::msg::MsgSlideIn>::~Msg(Msg<sys::msg::MsgSlideIn> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d65a4 Msg<sys::msg::MsgZoomOut>::~Msg */

/* Msg<sys::msg::MsgZoomOut>::~Msg() */

void __thiscall Msg<sys::msg::MsgZoomOut>::~Msg(Msg<sys::msg::MsgZoomOut> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d65bc Msg<sys::msg::MsgOnMenuUnload>::~Msg */

/* Msg<sys::msg::MsgOnMenuUnload>::~Msg() */

void __thiscall Msg<sys::msg::MsgOnMenuUnload>::~Msg(Msg<sys::msg::MsgOnMenuUnload> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d65d4 Msg<sys::msg::MsgOnMenuUnloadGlobal>::~Msg */

/* Msg<sys::msg::MsgOnMenuUnloadGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgOnMenuUnloadGlobal>::~Msg(Msg<sys::msg::MsgOnMenuUnloadGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d65ec Msg<sys::msg::MsgCheckPackLevel>::~Msg */

/* Msg<sys::msg::MsgCheckPackLevel>::~Msg() */

void __thiscall Msg<sys::msg::MsgCheckPackLevel>::~Msg(Msg<sys::msg::MsgCheckPackLevel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6604 Msg<sys::msg::MsgPapayaScreenAction>::~Msg */

/* Msg<sys::msg::MsgPapayaScreenAction>::~Msg() */

void __thiscall
Msg<sys::msg::MsgPapayaScreenAction>::~Msg(Msg<sys::msg::MsgPapayaScreenAction> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d661c Msg<sys::msg::MsgEraseProfile>::~Msg */

/* Msg<sys::msg::MsgEraseProfile>::~Msg() */

void __thiscall Msg<sys::msg::MsgEraseProfile>::~Msg(Msg<sys::msg::MsgEraseProfile> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6634 Msg<sys::msg::MsgExitGame>::~Msg */

/* Msg<sys::msg::MsgExitGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgExitGame>::~Msg(Msg<sys::msg::MsgExitGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d664c Msg<sys::msg::MsgWickmanSound>::~Msg */

/* Msg<sys::msg::MsgWickmanSound>::~Msg() */

void __thiscall Msg<sys::msg::MsgWickmanSound>::~Msg(Msg<sys::msg::MsgWickmanSound> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6664 Msg<sys::msg::MsgActivateTutorial>::~Msg */

/* Msg<sys::msg::MsgActivateTutorial>::~Msg() */

void __thiscall Msg<sys::msg::MsgActivateTutorial>::~Msg(Msg<sys::msg::MsgActivateTutorial> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d667c Msg<sys::msg::MsgHideTutorial>::~Msg */

/* Msg<sys::msg::MsgHideTutorial>::~Msg() */

void __thiscall Msg<sys::msg::MsgHideTutorial>::~Msg(Msg<sys::msg::MsgHideTutorial> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6694 Msg<sys::msg::MsgSetupPOTD>::~Msg */

/* Msg<sys::msg::MsgSetupPOTD>::~Msg() */

void __thiscall Msg<sys::msg::MsgSetupPOTD>::~Msg(Msg<sys::msg::MsgSetupPOTD> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d66ac Msg<sys::msg::MsgCheckNewGame>::~Msg */

/* Msg<sys::msg::MsgCheckNewGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgCheckNewGame>::~Msg(Msg<sys::msg::MsgCheckNewGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d66c4 Msg<sys::msg::MsgCheckCasual>::~Msg */

/* Msg<sys::msg::MsgCheckCasual>::~Msg() */

void __thiscall Msg<sys::msg::MsgCheckCasual>::~Msg(Msg<sys::msg::MsgCheckCasual> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d66dc Msg<sys::msg::MsgContinueOldGame>::~Msg */

/* Msg<sys::msg::MsgContinueOldGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgContinueOldGame>::~Msg(Msg<sys::msg::MsgContinueOldGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d66f4 Msg<sys::msg::MsgStartNewGame>::~Msg */

/* Msg<sys::msg::MsgStartNewGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartNewGame>::~Msg(Msg<sys::msg::MsgStartNewGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d670c Msg<sys::msg::MsgLoadCottage>::~Msg */

/* Msg<sys::msg::MsgLoadCottage>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadCottage>::~Msg(Msg<sys::msg::MsgLoadCottage> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6724 Msg<sys::msg::MsgShowMusicLibrary>::~Msg */

/* Msg<sys::msg::MsgShowMusicLibrary>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowMusicLibrary>::~Msg(Msg<sys::msg::MsgShowMusicLibrary> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d673c Msg<sys::msg::MsgShowAboutMenu>::~Msg */

/* Msg<sys::msg::MsgShowAboutMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowAboutMenu>::~Msg(Msg<sys::msg::MsgShowAboutMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6754 Msg<sys::msg::MsgShowMoreGames>::~Msg */

/* Msg<sys::msg::MsgShowMoreGames>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowMoreGames>::~Msg(Msg<sys::msg::MsgShowMoreGames> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d676c Msg<sys::msg::MsgLoadAppPlace>::~Msg */

/* Msg<sys::msg::MsgLoadAppPlace>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadAppPlace>::~Msg(Msg<sys::msg::MsgLoadAppPlace> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6784 Msg<sys::msg::MsgExitGameAndroid>::~Msg */

/* Msg<sys::msg::MsgExitGameAndroid>::~Msg() */

void __thiscall Msg<sys::msg::MsgExitGameAndroid>::~Msg(Msg<sys::msg::MsgExitGameAndroid> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d679c Msg<sys::msg::MsgSwitchFlameSize>::~Msg */

/* Msg<sys::msg::MsgSwitchFlameSize>::~Msg() */

void __thiscall Msg<sys::msg::MsgSwitchFlameSize>::~Msg(Msg<sys::msg::MsgSwitchFlameSize> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d67b4 Msg<sys::msg::MsgShowBBBMoreGames>::~Msg */

/* Msg<sys::msg::MsgShowBBBMoreGames>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBBBMoreGames>::~Msg(Msg<sys::msg::MsgShowBBBMoreGames> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d67cc Msg<sys::msg::MsgShowOffers>::~Msg */

/* Msg<sys::msg::MsgShowOffers>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowOffers>::~Msg(Msg<sys::msg::MsgShowOffers> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d67e4 Msg<sys::msg::MsgShowUrl>::~Msg */

/* Msg<sys::msg::MsgShowUrl>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowUrl>::~Msg(Msg<sys::msg::MsgShowUrl> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d67fc Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::~Msg */

/* Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::~Msg() */

void __thiscall
Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::~Msg(Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6814 Msg<sys::msg::MsgShowTapjoy>::~Msg */

/* Msg<sys::msg::MsgShowTapjoy>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowTapjoy>::~Msg(Msg<sys::msg::MsgShowTapjoy> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d682c Msg<sys::msg::MsgGetFullVersion>::~Msg */

/* Msg<sys::msg::MsgGetFullVersion>::~Msg() */

void __thiscall Msg<sys::msg::MsgGetFullVersion>::~Msg(Msg<sys::msg::MsgGetFullVersion> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d6844 Msg<sys::msg::MsgBuyItem>::~Msg */

/* Msg<sys::msg::MsgBuyItem>::~Msg() */

void __thiscall Msg<sys::msg::MsgBuyItem>::~Msg(Msg<sys::msg::MsgBuyItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000d685c Loki::FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>::~FunctorImpl */

/* Loki::FunctorImpl<void, Loki::Typelist<std::string const&, Loki::Typelist<std::string const&,
   Loki::NullType> >, Loki::SingleThreaded>::~FunctorImpl() */

void __thiscall
Loki::
FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
::~FunctorImpl(FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
               *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002403d0;
  return;
}



/* 0x000d6874 Loki::Private::FunctorImplBase<void,Loki::SingleThreaded>::~FunctorImplBase */

/* Loki::Private::FunctorImplBase<void, Loki::SingleThreaded>::~FunctorImplBase() */

void __thiscall
Loki::Private::FunctorImplBase<void,Loki::SingleThreaded>::~FunctorImplBase
          (FunctorImplBase<void,Loki::SingleThreaded> *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002403d0;
  return;
}



/* 0x000d688c Loki::MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>::~MemFunHandler */

/* Loki::MemFunHandler<Loki::Functor<void, Loki::Typelist<std::string const&,
   Loki::Typelist<std::string const&, Loki::NullType> >, Loki::SingleThreaded>,
   sys::menu::EntityMenu*, void (sys::menu::EntityMenu::*)(std::string const&, std::string
   const&)>::~MemFunHandler() */

void __thiscall
Loki::
MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
::~MemFunHandler(MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
                 *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002403d0;
  return;
}



/* 0x000d6abc Loki::Private::ConcreteLifetimeTracker<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>::~ConcreteLifetimeTracker */

/* Loki::Private::ConcreteLifetimeTracker<Loki::AllocatorSingleton<Loki::SingleThreaded, 4096u,
   256u, 4u, Loki::LongevityLifetime::DieAsSmallObjectParent, Loki::Mutex>,
   Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded, 4096u, 256u, 4u,
   Loki::LongevityLifetime::DieAsSmallObjectParent, Loki::Mutex> > >::~ConcreteLifetimeTracker() */

ConcreteLifetimeTracker<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
* __thiscall
Loki::Private::
ConcreteLifetimeTracker<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
::~ConcreteLifetimeTracker
          (ConcreteLifetimeTracker<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
           *this)

{
  *(undefined ***)this = &PTR__ConcreteLifetimeTracker_1_00240418;
  (**(code **)(this + 0xc))();
  *(undefined ***)this = &PTR___cxa_pure_virtual_1_0023f5c0;
  return this;
}



/* 0x000d6b00 Loki::MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>::operator() */

/* Loki::MemFunHandler<Loki::Functor<void, Loki::Typelist<std::string const&,
   Loki::Typelist<std::string const&, Loki::NullType> >, Loki::SingleThreaded>,
   sys::menu::EntityMenu*, void (sys::menu::EntityMenu::*)(std::string const&, std::string
   const&)>::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

void Loki::
     MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
     ::operator()(string *param_1,string *param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  iVar1 = *(int *)(param_1 + 0xc) >> 1;
  if (*(int *)(param_1 + 0xc) << 0x1f < 0) {
    piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1);
    pcVar3 = *(code **)(*piVar2 + *(int *)(param_1 + 8));
  }
  else {
    pcVar3 = *(code **)(param_1 + 8);
    piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1);
  }
  (*pcVar3)(piVar2);
  return;
}



/* 0x000d6b24 Msg<sys::msg::MsgBuyItem>::MsgTypeId */

/* Msg<sys::msg::MsgBuyItem>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgBuyItem>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6b34 Msg<sys::msg::MsgGetFullVersion>::MsgTypeId */

/* Msg<sys::msg::MsgGetFullVersion>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgGetFullVersion>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6b44 Msg<sys::msg::MsgShowTapjoy>::MsgTypeId */

/* Msg<sys::msg::MsgShowTapjoy>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowTapjoy>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6b54 Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::MsgTypeId */

/* Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6b64 Msg<sys::msg::MsgShowUrl>::MsgTypeId */

/* Msg<sys::msg::MsgShowUrl>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowUrl>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6b74 Msg<sys::msg::MsgShowOffers>::MsgTypeId */

/* Msg<sys::msg::MsgShowOffers>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowOffers>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6b84 Msg<sys::msg::MsgShowBBBMoreGames>::MsgTypeId */

/* Msg<sys::msg::MsgShowBBBMoreGames>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBBBMoreGames>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6b94 Msg<sys::msg::MsgSwitchFlameSize>::MsgTypeId */

/* Msg<sys::msg::MsgSwitchFlameSize>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSwitchFlameSize>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6ba4 Msg<sys::msg::MsgExitGameAndroid>::MsgTypeId */

/* Msg<sys::msg::MsgExitGameAndroid>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgExitGameAndroid>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6bb4 Msg<sys::msg::MsgLoadAppPlace>::MsgTypeId */

/* Msg<sys::msg::MsgLoadAppPlace>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadAppPlace>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6bc4 Msg<sys::msg::MsgShowMoreGames>::MsgTypeId */

/* Msg<sys::msg::MsgShowMoreGames>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowMoreGames>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6bd4 Msg<sys::msg::MsgShowAboutMenu>::MsgTypeId */

/* Msg<sys::msg::MsgShowAboutMenu>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowAboutMenu>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6be4 Msg<sys::msg::MsgShowMusicLibrary>::MsgTypeId */

/* Msg<sys::msg::MsgShowMusicLibrary>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowMusicLibrary>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6bf4 Msg<sys::msg::MsgLoadCottage>::MsgTypeId */

/* Msg<sys::msg::MsgLoadCottage>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadCottage>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c04 Msg<sys::msg::MsgStartNewGame>::MsgTypeId */

/* Msg<sys::msg::MsgStartNewGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartNewGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c14 Msg<sys::msg::MsgContinueOldGame>::MsgTypeId */

/* Msg<sys::msg::MsgContinueOldGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgContinueOldGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c24 Msg<sys::msg::MsgCheckCasual>::MsgTypeId */

/* Msg<sys::msg::MsgCheckCasual>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgCheckCasual>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c34 Msg<sys::msg::MsgCheckNewGame>::MsgTypeId */

/* Msg<sys::msg::MsgCheckNewGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgCheckNewGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c44 Msg<sys::msg::MsgSetupPOTD>::MsgTypeId */

/* Msg<sys::msg::MsgSetupPOTD>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSetupPOTD>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c54 Msg<sys::msg::MsgHideTutorial>::MsgTypeId */

/* Msg<sys::msg::MsgHideTutorial>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHideTutorial>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c64 Msg<sys::msg::MsgActivateTutorial>::MsgTypeId */

/* Msg<sys::msg::MsgActivateTutorial>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgActivateTutorial>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c74 Msg<sys::msg::MsgWickmanSound>::MsgTypeId */

/* Msg<sys::msg::MsgWickmanSound>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgWickmanSound>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c84 Msg<sys::msg::MsgExitGame>::MsgTypeId */

/* Msg<sys::msg::MsgExitGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgExitGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6c94 Msg<sys::msg::MsgEraseProfile>::MsgTypeId */

/* Msg<sys::msg::MsgEraseProfile>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgEraseProfile>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6ca4 Msg<sys::msg::MsgPapayaScreenAction>::MsgTypeId */

/* Msg<sys::msg::MsgPapayaScreenAction>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPapayaScreenAction>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6cb4 Msg<sys::msg::MsgCheckPackLevel>::MsgTypeId */

/* Msg<sys::msg::MsgCheckPackLevel>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgCheckPackLevel>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6cc4 Msg<sys::msg::MsgOnMenuUnloadGlobal>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuUnloadGlobal>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuUnloadGlobal>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6cd4 Msg<sys::msg::MsgOnMenuUnload>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuUnload>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuUnload>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6ce4 Msg<sys::msg::MsgZoomOut>::MsgTypeId */

/* Msg<sys::msg::MsgZoomOut>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgZoomOut>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6cf4 Msg<sys::msg::MsgSlideIn>::MsgTypeId */

/* Msg<sys::msg::MsgSlideIn>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSlideIn>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d04 Msg<sys::msg::MsgZoomPic>::MsgTypeId */

/* Msg<sys::msg::MsgZoomPic>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgZoomPic>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d14 Msg<sys::msg::MsgDeselectButton>::MsgTypeId */

/* Msg<sys::msg::MsgDeselectButton>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDeselectButton>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d24 Msg<sys::msg::MsgSwapCheckbox>::MsgTypeId */

/* Msg<sys::msg::MsgSwapCheckbox>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSwapCheckbox>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d34 Msg<sys::msg::MsgHideAllLevelButtons>::MsgTypeId */

/* Msg<sys::msg::MsgHideAllLevelButtons>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHideAllLevelButtons>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d44 Msg<sys::msg::MsgActivateLevelButton>::MsgTypeId */

/* Msg<sys::msg::MsgActivateLevelButton>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgActivateLevelButton>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d54 Msg<sys::msg::MsgStartAEAnim>::MsgTypeId */

/* Msg<sys::msg::MsgStartAEAnim>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartAEAnim>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d64 Msg<sys::msg::MsgStartFader>::MsgTypeId */

/* Msg<sys::msg::MsgStartFader>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartFader>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d74 Msg<sys::msg::MsgStartMenuTimer>::MsgTypeId */

/* Msg<sys::msg::MsgStartMenuTimer>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartMenuTimer>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d84 Msg<sys::msg::MsgPlayMusic>::MsgTypeId */

/* Msg<sys::msg::MsgPlayMusic>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPlayMusic>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6d94 Msg<sys::msg::MsgSpendPapayas>::MsgTypeId */

/* Msg<sys::msg::MsgSpendPapayas>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSpendPapayas>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6da4 Msg<sys::msg::MsgPapayaRecommend>::MsgTypeId */

/* Msg<sys::msg::MsgPapayaRecommend>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPapayaRecommend>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6db4 Msg<sys::msg::MsgPapayaNews>::MsgTypeId */

/* Msg<sys::msg::MsgPapayaNews>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPapayaNews>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6dc4 Msg<sys::msg::MsgShowPapaya>::MsgTypeId */

/* Msg<sys::msg::MsgShowPapaya>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowPapaya>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6dd4 Msg<sys::msg::MsgHidePapayaBanner>::MsgTypeId */

/* Msg<sys::msg::MsgHidePapayaBanner>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHidePapayaBanner>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6de4 Msg<sys::msg::MsgShowPapayaBanner>::MsgTypeId */

/* Msg<sys::msg::MsgShowPapayaBanner>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowPapayaBanner>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6df4 Msg<sys::msg::MsgShowAchievements>::MsgTypeId */

/* Msg<sys::msg::MsgShowAchievements>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowAchievements>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e04 Msg<sys::msg::MsgShowBuyAds>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyAds>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyAds>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e14 Msg<sys::msg::MsgShowBuyPOTD>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyPOTD>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyPOTD>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e24 Msg<sys::msg::MsgShowBuyPack>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyPack>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyPack>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e34 Msg<sys::msg::MsgShowBuyGame>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e44 Msg<sys::msg::MsgGoToPOTDMenu>::MsgTypeId */

/* Msg<sys::msg::MsgGoToPOTDMenu>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgGoToPOTDMenu>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e54 Msg<sys::msg::MsgShowLeaderboard>::MsgTypeId */

/* Msg<sys::msg::MsgShowLeaderboard>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowLeaderboard>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e64 Msg<sys::msg::MsgLoadMenuContext>::MsgTypeId */

/* Msg<sys::msg::MsgLoadMenuContext>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadMenuContext>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e74 Msg<sys::msg::MsgLoadLevel>::MsgTypeId */

/* Msg<sys::msg::MsgLoadLevel>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadLevel>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e84 Msg<sys::msg::MsgLoadMenu>::MsgTypeId */

/* Msg<sys::msg::MsgLoadMenu>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadMenu>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6e94 Msg<sys::msg::MsgButtonPressed>::MsgTypeId */

/* Msg<sys::msg::MsgButtonPressed>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgButtonPressed>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d6ea4 Msg<sys::msg::MsgButtonPressed>::~Msg */

/* Msg<sys::msg::MsgButtonPressed>::~Msg() */

void __thiscall Msg<sys::msg::MsgButtonPressed>::~Msg(Msg<sys::msg::MsgButtonPressed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d6ec8 Msg<sys::msg::MsgLoadMenu>::~Msg */

/* Msg<sys::msg::MsgLoadMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadMenu>::~Msg(Msg<sys::msg::MsgLoadMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d6eec Msg<sys::msg::MsgLoadLevel>::~Msg */

/* Msg<sys::msg::MsgLoadLevel>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadLevel>::~Msg(Msg<sys::msg::MsgLoadLevel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d6f10 Msg<sys::msg::MsgLoadMenuContext>::~Msg */

/* Msg<sys::msg::MsgLoadMenuContext>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadMenuContext>::~Msg(Msg<sys::msg::MsgLoadMenuContext> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d6f34 Msg<sys::msg::MsgShowLeaderboard>::~Msg */

/* Msg<sys::msg::MsgShowLeaderboard>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowLeaderboard>::~Msg(Msg<sys::msg::MsgShowLeaderboard> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d6f58 Msg<sys::msg::MsgGoToPOTDMenu>::~Msg */

/* Msg<sys::msg::MsgGoToPOTDMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgGoToPOTDMenu>::~Msg(Msg<sys::msg::MsgGoToPOTDMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d6f7c Msg<sys::msg::MsgShowBuyGame>::~Msg */

/* Msg<sys::msg::MsgShowBuyGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyGame>::~Msg(Msg<sys::msg::MsgShowBuyGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d6fa0 Msg<sys::msg::MsgShowBuyPack>::~Msg */

/* Msg<sys::msg::MsgShowBuyPack>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyPack>::~Msg(Msg<sys::msg::MsgShowBuyPack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



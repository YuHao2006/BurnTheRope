/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000c3c68 std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::~vector */

/* std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> >
   >::~vector() */

vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>> * __thiscall
std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::~vector
          (vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>> *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar2 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  if (piVar2 != piVar6) {
    piVar4 = piVar2 + 1;
    iVar1 = *piVar2;
    uVar5 = ((int)piVar6 + (-4 - (int)piVar2) & 0xfU) >> 2;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if (((int *)*piVar2)[1] == 0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      *piVar2 = 0;
    }
    if (piVar6 != piVar4) {
      if (uVar5 == 0) goto LAB_000d3cea;
      if (uVar5 != 1) {
        piVar3 = piVar4;
        if (uVar5 != 2) {
          piVar3 = piVar2 + 2;
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)piVar2[1])[1] == 0) {
              (**(code **)(*(int *)piVar2[1] + 4))();
            }
            piVar2[1] = 0;
          }
        }
        piVar4 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
      }
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      while( true ) {
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[-1])[1] == 0) {
            (**(code **)(*(int *)piVar4[-1] + 4))();
          }
          piVar4[-1] = 0;
        }
        if (piVar6 == piVar4) break;
LAB_000d3cea:
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar4)[1] == 0) {
            (**(code **)(*(int *)*piVar4 + 4))();
          }
          *piVar4 = 0;
        }
        iVar1 = piVar4[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[1])[1] == 0) {
            (**(code **)(*(int *)piVar4[1] + 4))();
          }
          piVar4[1] = 0;
        }
        iVar1 = piVar4[2];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[2])[1] == 0) {
            (**(code **)(*(int *)piVar4[2] + 4))();
          }
          piVar4[2] = 0;
        }
        iVar1 = piVar4[3];
        piVar4 = piVar4 + 4;
      }
    }
    piVar2 = *(int **)this;
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return this;
}



/* 0x000c4358 math::MtxMtxFunct<float,4,4,4>::Multiply */

/* math::MtxMtxFunct<float, 4, 4, 4>::Multiply(float*, float const*, float const*) */

void math::MtxMtxFunct<float,4,4,4>::Multiply(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 * *param_3 + param_2[1] * param_3[4] + param_2[2] * param_3[8] +
             param_2[3] * param_3[0xc];
  param_1[1] = *param_2 * param_3[1] + param_2[1] * param_3[5] + param_2[2] * param_3[9] +
               param_2[3] * param_3[0xd];
  param_1[2] = *param_2 * param_3[2] + param_2[1] * param_3[6] + param_2[2] * param_3[10] +
               param_2[3] * param_3[0xe];
  param_1[3] = *param_2 * param_3[3] + param_2[1] * param_3[7] + param_2[2] * param_3[0xb] +
               param_2[3] * param_3[0xf];
  param_1[4] = param_2[4] * *param_3 + param_2[5] * param_3[4] + param_2[6] * param_3[8] +
               param_2[7] * param_3[0xc];
  param_1[5] = param_2[4] * param_3[1] + param_2[5] * param_3[5] + param_2[6] * param_3[9] +
               param_2[7] * param_3[0xd];
  param_1[6] = param_2[4] * param_3[2] + param_2[5] * param_3[6] + param_2[6] * param_3[10] +
               param_2[7] * param_3[0xe];
  param_1[7] = param_2[4] * param_3[3] + param_2[5] * param_3[7] + param_2[6] * param_3[0xb] +
               param_2[7] * param_3[0xf];
  param_1[8] = param_2[8] * *param_3 + param_2[9] * param_3[4] + param_2[10] * param_3[8] +
               param_2[0xb] * param_3[0xc];
  param_1[9] = param_2[8] * param_3[1] + param_2[9] * param_3[5] + param_2[10] * param_3[9] +
               param_2[0xb] * param_3[0xd];
  param_1[10] = param_2[8] * param_3[2] + param_2[9] * param_3[6] + param_2[10] * param_3[10] +
                param_2[0xb] * param_3[0xe];
  param_1[0xb] = param_2[8] * param_3[3] + param_2[9] * param_3[7] + param_2[10] * param_3[0xb] +
                 param_2[0xb] * param_3[0xf];
  param_1[0xc] = param_2[0xc] * *param_3 + param_2[0xd] * param_3[4] + param_2[0xe] * param_3[8] +
                 param_2[0xf] * param_3[0xc];
  param_1[0xd] = param_2[0xc] * param_3[1] + param_2[0xd] * param_3[5] + param_2[0xe] * param_3[9] +
                 param_2[0xf] * param_3[0xd];
  param_1[0xe] = param_2[0xc] * param_3[2] + param_2[0xd] * param_3[6] + param_2[0xe] * param_3[10]
                 + param_2[0xf] * param_3[0xe];
  param_1[0xf] = param_2[0xc] * param_3[3] + param_2[0xd] * param_3[7] + param_2[0xe] * param_3[0xb]
                 + param_2[0xf] * param_3[0xf];
  return;
}



/* 0x000c48f8 std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::_M_insert_aux */

/* std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::gfx::AENested>*,
   std::vector<sys::Ref<sys::gfx::AENested>, std::allocator<sys::Ref<sys::gfx::AENested> > > >,
   sys::Ref<sys::gfx::AENested> const&) */

void __thiscall
std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::
_M_insert_aux(vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>
              *this,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  
  piVar3 = *(int **)(this + 4);
  if (piVar3 != *(int **)(this + 8)) {
    iVar8 = 0;
    if (piVar3 != (int *)0x0) {
      iVar8 = piVar3[-1];
      *piVar3 = iVar8;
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
    if (0 < iVar7) {
      iVar4 = *(int *)(iVar8 + -8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
        if ((*(int **)(iVar8 + -8))[1] == 0) {
          (**(code **)(**(int **)(iVar8 + -8) + 4))();
        }
      }
      iVar4 = *(int *)(iVar8 + -0xc);
      *(int *)(iVar8 + -8) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = iVar7 + -1;
      iVar11 = iVar8 + -8;
      if (iVar4 != 0) {
        if ((iVar7 - 1U & 1) == 0) goto LAB_000d4982;
        iVar7 = *(int *)(iVar8 + -0xc);
        iVar8 = iVar11;
        while( true ) {
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -1;
            if ((*(int **)(iVar8 + -4))[1] == 0) {
              (**(code **)(**(int **)(iVar8 + -4) + 4))();
            }
          }
          iVar7 = *(int *)(iVar8 + -8);
          *(int *)(iVar8 + -4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          iVar4 = iVar4 + -1;
          iVar11 = iVar8 + -4;
          if (iVar4 == 0) break;
LAB_000d4982:
          iVar8 = *(int *)(iVar11 + -4);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if ((*(int **)(iVar11 + -4))[1] == 0) {
              (**(code **)(**(int **)(iVar11 + -4) + 4))();
            }
          }
          iVar8 = *(int *)(iVar11 + -8);
          *(int *)(iVar11 + -4) = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = iVar11 + -4;
          iVar7 = *(int *)(iVar11 + -8);
          iVar4 = iVar4 + -1;
        }
      }
    }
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
  iVar8 = *(int *)this;
  uVar9 = (int)piVar3 - iVar8 >> 2;
  if (uVar9 == 0) {
    uVar9 = 4;
    iVar8 = (int)param_2 - iVar8 >> 2;
LAB_000d4a30:
    piVar3 = operator_new(uVar9);
    piVar10 = piVar3 + 1;
  }
  else {
    uVar2 = uVar9 * 2;
    iVar8 = (int)param_2 - iVar8 >> 2;
    if ((uVar2 < uVar9) || (0x3fffffff < uVar2)) {
      uVar9 = 0xfffffffc;
      goto LAB_000d4a30;
    }
    uVar9 = uVar9 << 3;
    piVar10 = (int *)0x4;
    piVar3 = (int *)0x0;
    if (uVar2 != 0) goto LAB_000d4a30;
  }
  if (piVar3 + iVar8 != (int *)0x0) {
    iVar7 = *param_3;
    piVar3[iVar8] = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
  }
  piVar5 = *(int **)this;
  if (param_2 != piVar5) {
    uVar2 = ((int)param_2 + (-4 - (int)piVar5) & 0xfU) >> 2;
    if (piVar3 != (int *)0x0) {
      iVar8 = *piVar5;
      *piVar3 = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
    }
    piVar1 = piVar5 + 1;
    piVar10 = piVar3 + 1;
    if (param_2 != piVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (piVar10 != (int *)0x0) {
              iVar8 = *piVar1;
              *piVar10 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
            }
            piVar1 = piVar5 + 2;
            piVar10 = piVar3 + 2;
          }
          if (piVar10 != (int *)0x0) {
            iVar8 = *piVar1;
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar1 = piVar1 + 1;
          piVar10 = piVar10 + 1;
        }
        if (piVar10 != (int *)0x0) {
          iVar8 = *piVar1;
          *piVar10 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar1 = piVar1 + 1;
        piVar10 = piVar10 + 1;
        if (param_2 == piVar1) goto LAB_000d4ad4;
      }
      do {
        if (piVar10 != (int *)0x0) {
          iVar8 = *piVar1;
          *piVar10 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar10 != (int *)0xfffffffc) {
          iVar8 = piVar1[1];
          piVar10[1] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar10 != (int *)0xfffffff8) {
          iVar8 = piVar1[2];
          piVar10[2] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar10 != (int *)0xfffffff4) {
          iVar8 = piVar1[3];
          piVar10[3] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar1 = piVar1 + 4;
        piVar10 = piVar10 + 4;
      } while (param_2 != piVar1);
    }
LAB_000d4ad4:
    piVar10 = (int *)((int)piVar3 + ((int)param_2 - (int)(piVar5 + 1) & 0xfffffffcU) + 8);
  }
  piVar5 = *(int **)(this + 4);
  if (param_2 == piVar5) goto LAB_000d4b7e;
  uVar2 = ((int)piVar5 + (-4 - (int)param_2) & 0xfU) >> 2;
  if (piVar10 != (int *)0x0) {
    iVar8 = *param_2;
    *piVar10 = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  piVar6 = param_2 + 1;
  piVar1 = piVar10 + 1;
  if (piVar5 != piVar6) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (piVar1 != (int *)0x0) {
            iVar8 = *piVar6;
            *piVar1 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar6 = param_2 + 2;
          piVar1 = piVar10 + 2;
        }
        if (piVar1 != (int *)0x0) {
          iVar8 = *piVar6;
          *piVar1 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar6 = piVar6 + 1;
        piVar1 = piVar1 + 1;
      }
      if (piVar1 != (int *)0x0) {
        iVar8 = *piVar6;
        *piVar1 = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      piVar6 = piVar6 + 1;
      piVar1 = piVar1 + 1;
      if (piVar5 == piVar6) goto LAB_000d4b6c;
    }
    do {
      if (piVar1 != (int *)0x0) {
        iVar8 = *piVar6;
        *piVar1 = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      if (piVar1 != (int *)0xfffffffc) {
        iVar8 = piVar6[1];
        piVar1[1] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      if (piVar1 != (int *)0xfffffff8) {
        iVar8 = piVar6[2];
        piVar1[2] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      if (piVar1 != (int *)0xfffffff4) {
        iVar8 = piVar6[3];
        piVar1[3] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      piVar6 = piVar6 + 4;
      piVar1 = piVar1 + 4;
    } while (piVar5 != piVar6);
  }
LAB_000d4b6c:
  piVar1 = param_2 + 1;
  param_2 = *(int **)(this + 4);
  piVar10 = (int *)((int)piVar10 + ((int)piVar5 - (int)piVar1 & 0xfffffffcU) + 4);
LAB_000d4b7e:
  piVar5 = *(int **)this;
  if (piVar5 != param_2) {
    piVar1 = piVar5 + 1;
    iVar8 = *piVar5;
    uVar2 = ((int)param_2 + (-4 - (int)piVar5) & 0xfU) >> 2;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      if (((int *)*piVar5)[1] == 0) {
        (**(code **)(*(int *)*piVar5 + 4))();
      }
      *piVar5 = 0;
    }
    if (param_2 != piVar1) {
      if (uVar2 == 0) goto LAB_000d4c1e;
      if (uVar2 != 1) {
        piVar6 = piVar1;
        if (uVar2 != 2) {
          piVar6 = piVar5 + 2;
          iVar8 = *piVar1;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)piVar5[1])[1] == 0) {
              (**(code **)(*(int *)piVar5[1] + 4))();
            }
            piVar5[1] = 0;
          }
        }
        piVar1 = piVar6 + 1;
        iVar8 = *piVar6;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
          if (((int *)*piVar6)[1] == 0) {
            (**(code **)(*(int *)*piVar6 + 4))();
          }
          *piVar6 = 0;
        }
      }
      piVar5 = piVar1 + 1;
      iVar8 = *piVar1;
      if (iVar8 == 0) goto LAB_000d4c9a;
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      piVar1 = (int *)*piVar1;
      iVar8 = piVar1[1];
      do {
        if (iVar8 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        piVar5[-1] = 0;
LAB_000d4c9a:
        do {
          piVar1 = piVar5;
          if (param_2 == piVar5) goto LAB_000d4c9e;
LAB_000d4c1e:
          iVar8 = *piVar1;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar1)[1] == 0) {
              (**(code **)(*(int *)*piVar1 + 4))();
            }
            *piVar1 = 0;
          }
          iVar8 = piVar1[1];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)piVar1[1])[1] == 0) {
              (**(code **)(*(int *)piVar1[1] + 4))();
            }
            piVar1[1] = 0;
          }
          iVar8 = piVar1[2];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)piVar1[2])[1] == 0) {
              (**(code **)(*(int *)piVar1[2] + 4))();
            }
            piVar1[2] = 0;
          }
          iVar8 = piVar1[3];
          piVar5 = piVar1 + 4;
        } while (iVar8 == 0);
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        piVar1 = (int *)piVar1[3];
        iVar8 = piVar1[1];
      } while( true );
    }
LAB_000d4c9e:
    param_2 = *(int **)this;
  }
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *(int **)this = piVar3;
  *(uint *)(this + 8) = (int)piVar3 + uVar9;
  *(int **)(this + 4) = piVar10;
  return;
}



/* 0x000c4da8 std::_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>::_M_insert_unique_ */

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
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var2;
  void *__dest;
  int iVar3;
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var4;
  bool bVar5;
  int iVar6;
  _Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
  *p_Var7;
  size_t __n;
  uint uVar8;
  
  p_Var4 = this + 4;
  if (p_Var4 == param_2) {
    if ((*(int *)(this + 0x14) == 0) ||
       (p_Var2 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(this + 0x10), *param_3 <= *(int *)(p_Var2 + 0x10))) {
      if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            **)(this + 8) ==
          (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           *)0x0) {
        p_Var2 = p_Var4;
LAB_000d4f38:
        p_Var7 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(this + 0xc);
        if (p_Var7 == p_Var2) goto LAB_000d4ef8;
        p_Var1 = (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  *)thunk_FUN_001c89b8(p_Var2);
        iVar3 = *param_3;
        iVar6 = *(int *)(p_Var1 + 0x10);
      }
      else {
        iVar3 = *param_3;
        p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(this + 8);
        while( true ) {
          iVar6 = *(int *)(p_Var1 + 0x10);
          if (iVar3 < iVar6) {
            p_Var2 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(p_Var1 + 8);
          }
          else {
            p_Var2 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       **)(p_Var1 + 0xc);
          }
          if (p_Var2 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)0x0) break;
          p_Var1 = p_Var2;
        }
        p_Var2 = p_Var1;
        if (iVar3 < iVar6) goto LAB_000d4f38;
      }
      p_Var7 = p_Var2;
      if (iVar3 <= iVar6) {
        return p_Var1;
      }
LAB_000d4ef8:
      p_Var2 = p_Var7;
      if (p_Var7 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                     *)0x0) {
        return (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                *)0x0;
      }
    }
LAB_000d4e98:
    if (p_Var4 != p_Var2) {
      iVar3 = *param_3;
      iVar6 = *(int *)(p_Var2 + 0x10);
      param_2 = p_Var2;
LAB_000d4ea2:
      bVar5 = iVar3 < iVar6;
      goto LAB_000d4de4;
    }
  }
  else {
    iVar3 = *param_3;
    iVar6 = *(int *)(param_2 + 0x10);
    p_Var2 = param_2;
    if (iVar6 <= iVar3) {
      if (iVar3 <= iVar6) {
        return param_2;
      }
      if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            **)(this + 0x10) == param_2) goto LAB_000d4e98;
      p_Var2 = (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                *)FUN_001c89f4(param_2);
      if (*(int *)(p_Var2 + 0x10) <= iVar3) {
        p_Var2 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(this + 8);
        if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              **)(this + 8) ==
            (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *)0x0) {
          p_Var2 = p_Var4;
        }
        else {
          while( true ) {
            iVar6 = *(int *)(p_Var2 + 0x10);
            if (iVar3 < iVar6) {
              p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         **)(p_Var2 + 8);
            }
            else {
              p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         **)(p_Var2 + 0xc);
            }
            if (p_Var1 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           *)0x0) break;
            p_Var2 = p_Var1;
          }
          if (iVar3 >= iVar6) goto LAB_000d4e8a;
        }
        p_Var7 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(this + 0xc);
        goto LAB_000d4f24;
      }
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_000d4de0;
      goto LAB_000d4ea2;
    }
    p_Var7 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
               **)(this + 0xc);
    if (p_Var7 != param_2) {
      p_Var1 = (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                *)thunk_FUN_001c89b8(param_2);
      if (iVar3 <= *(int *)(p_Var1 + 0x10)) {
        p_Var2 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(this + 8);
        if (*(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              **)(this + 8) ==
            (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             *)0x0) {
          p_Var2 = p_Var4;
LAB_000d4f24:
          if (p_Var7 != p_Var2) {
            p_Var1 = (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                      *)thunk_FUN_001c89b8(p_Var2);
            iVar6 = *(int *)(p_Var1 + 0x10);
            goto LAB_000d4e8c;
          }
        }
        else {
          while( true ) {
            iVar6 = *(int *)(p_Var2 + 0x10);
            if (iVar3 < iVar6) {
              p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         **)(p_Var2 + 8);
            }
            else {
              p_Var1 = *(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         **)(p_Var2 + 0xc);
            }
            if (p_Var1 == (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                           *)0x0) break;
            p_Var2 = p_Var1;
          }
          if (iVar3 < iVar6) goto LAB_000d4f24;
LAB_000d4e8a:
          p_Var1 = p_Var2;
LAB_000d4e8c:
          p_Var7 = p_Var2;
          if (iVar3 <= iVar6) {
            return p_Var1;
          }
        }
        goto LAB_000d4ef8;
      }
      if (*(int *)(p_Var1 + 0xc) == 0) {
        p_Var2 = p_Var1;
        goto LAB_000d4e98;
      }
    }
  }
LAB_000d4de0:
  bVar5 = true;
  param_2 = p_Var2;
LAB_000d4de4:
  p_Var2 = operator_new(0x20);
  if (p_Var2 != (_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                 *)0xfffffff0) {
    *(int *)(p_Var2 + 0x10) = *param_3;
    iVar3 = param_3[2];
    iVar6 = param_3[1];
    *(undefined4 *)(p_Var2 + 0x14) = 0;
    *(undefined4 *)(p_Var2 + 0x18) = 0;
    *(undefined4 *)(p_Var2 + 0x1c) = 0;
    uVar8 = iVar3 - iVar6 >> 2;
    if (uVar8 == 0) {
      __dest = (void *)0x0;
      uVar8 = 0;
    }
    else {
      if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_001ea34c();
      }
      uVar8 = uVar8 << 2;
      __dest = operator_new(uVar8);
    }
    *(void **)(p_Var2 + 0x14) = __dest;
    *(uint *)(p_Var2 + 0x1c) = (int)__dest + uVar8;
    *(void **)(p_Var2 + 0x18) = __dest;
    iVar3 = param_3[2] - param_3[1] >> 2;
    __n = 0;
    if (iVar3 != 0) {
      __n = iVar3 << 2;
      __dest = memmove(__dest,(void *)param_3[1],__n);
    }
    *(size_t *)(p_Var2 + 0x18) = (int)__dest + __n;
  }
  FUN_001c8a74(bVar5,p_Var2,param_2,p_Var4);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return p_Var2;
}



/* 0x000c4f74 std::map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>::operator[] */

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
  int local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pmVar4 = this + 4;
  local_20 = *(int *)param_1;
  pmVar2 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
             **)(this + 8);
  pmVar1 = pmVar4;
  if (*(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
        **)(this + 8) !=
      (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
       *)0x0) {
    do {
      if (*(int *)(pmVar2 + 0x10) < local_20) {
        pmVar3 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(pmVar2 + 0xc);
      }
      else {
        pmVar3 = *(map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   **)(pmVar2 + 8);
        pmVar1 = pmVar2;
      }
      pmVar2 = pmVar3;
    } while (pmVar3 != (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                        *)0x0);
    if ((pmVar4 != pmVar1) && (*(int *)(pmVar1 + 0x10) <= local_20)) goto LAB_000d4fb8;
  }
  local_1c = (void *)0x0;
  local_14 = 0;
  local_18 = 0;
  pmVar1 = (map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
            *)_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
              ::_M_insert_unique_((_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                   *)this,pmVar1,&local_20);
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
LAB_000d4fb8:
  return pmVar1 + 0x14;
}



/* 0x000c8468 std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux */

/* std::vector<unsigned int, std::allocator<unsigned int>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined4 *param_2,
          undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_000d84ce;
    }
  }
  __dest = operator_new(uVar6);
LAB_000d84ce:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x000c85ac std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>::~vector */

/* std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,
   std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item> >::~vector() */

vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
* __thiscall
std::
vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
::~vector(vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
          *this)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  
  pvVar6 = *(void **)this;
  pvVar7 = *(void **)(this + 4);
  if (pvVar6 == pvVar7) goto LAB_000d86d6;
  piVar5 = (int *)((int)pvVar6 + 8);
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar5)[1] == 0) {
      (**(code **)(*(int *)*piVar5 + 4))();
    }
    *piVar5 = 0;
  }
  piVar2 = (int *)((int)pvVar6 + 4);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  pvVar3 = (void *)((int)pvVar6 + 0xb4);
  if (pvVar7 != pvVar3) {
    if (((int)pvVar7 + (-0xb4 - (int)pvVar6)) * 0x20000000 < 0) {
      iVar4 = (int)pvVar3 - (int)pvVar6;
      iVar1 = *(int *)(iVar4 + (int)piVar5);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if ((*(int **)(iVar4 + (int)piVar5))[1] == 0) {
          (**(code **)(**(int **)(iVar4 + (int)piVar5) + 4))();
        }
        *(undefined4 *)(iVar4 + (int)piVar5) = 0;
      }
      iVar1 = *(int *)((int)pvVar6 + iVar4 + 4);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        piVar2 = *(int **)((int)pvVar6 + iVar4 + 4);
        if (piVar2[1] == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *(undefined4 *)((int)pvVar6 + iVar4 + 4) = 0;
      }
      pvVar3 = (void *)((int)pvVar6 + 0x168);
      if (pvVar7 == pvVar3) goto LAB_000d86d2;
    }
    do {
      iVar4 = (int)pvVar3 - (int)pvVar6;
      iVar1 = *(int *)(iVar4 + (int)piVar5);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if ((*(int **)(iVar4 + (int)piVar5))[1] == 0) {
          (**(code **)(**(int **)(iVar4 + (int)piVar5) + 4))();
        }
        *(undefined4 *)(iVar4 + (int)piVar5) = 0;
      }
      iVar1 = *(int *)((int)pvVar6 + iVar4 + 4);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        piVar2 = *(int **)((int)pvVar6 + iVar4 + 4);
        if (piVar2[1] == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *(undefined4 *)((int)pvVar6 + iVar4 + 4) = 0;
      }
      iVar4 = (int)pvVar3 + (0xb4 - (int)pvVar6);
      iVar1 = *(int *)(iVar4 + (int)piVar5);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if ((*(int **)(iVar4 + (int)piVar5))[1] == 0) {
          (**(code **)(**(int **)(iVar4 + (int)piVar5) + 4))();
        }
        *(undefined4 *)(iVar4 + (int)piVar5) = 0;
      }
      iVar1 = *(int *)((int)pvVar6 + iVar4 + 4);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        piVar2 = *(int **)((int)pvVar6 + iVar4 + 4);
        if (piVar2[1] == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *(undefined4 *)((int)pvVar6 + iVar4 + 4) = 0;
      }
      pvVar3 = (void *)((int)pvVar3 + 0x168);
    } while (pvVar7 != pvVar3);
  }
LAB_000d86d2:
  pvVar6 = *(void **)this;
LAB_000d86d6:
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return this;
}



/* 0x000c8978 std::vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>::_M_insert_aux */

/* std::vector<sys::gfx::GfxBatchRenderer::Quad*, std::allocator<sys::gfx::GfxBatchRenderer::Quad*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxBatchRenderer::Quad**,
   std::vector<sys::gfx::GfxBatchRenderer::Quad*, std::allocator<sys::gfx::GfxBatchRenderer::Quad*>
   > >, sys::gfx::GfxBatchRenderer::Quad* const&) */

void __thiscall
std::vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>::
_M_insert_aux(vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_000d89de;
    }
  }
  __dest = operator_new(uVar6);
LAB_000d89de:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x000c8ba0 std::vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>::_M_insert_aux */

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
  Material *pMVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  undefined4 *local_100;
  uint local_e8;
  int local_dc;
  int local_d8;
  undefined1 local_d4;
  undefined4 local_d0;
  undefined1 auStack_cc [144];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  
  puVar6 = *(undefined4 **)(this + 4);
  if (puVar6 != *(undefined4 **)(this + 8)) {
    iVar4 = 0;
    if (puVar6 != (undefined4 *)0x0) {
      iVar4 = puVar6[-0x2c];
      *puVar6 = puVar6[-0x2d];
      puVar6[1] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = puVar6[-0x2b];
      puVar6[2] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(puVar6 + -0x2a);
      puVar6[4] = puVar6[-0x29];
      memcpy(puVar6 + 5,puVar6 + -0x28,0x90);
      puVar6[0x29] = puVar6[-4];
      puVar6[0x2a] = puVar6[-3];
      puVar6[0x2b] = puVar6[-2];
      puVar6[0x2c] = puVar6[-1];
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 0xb4;
    uVar7 = *param_3;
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
    iVar4 = *(int *)(this + 4);
    local_30 = param_3[0x2c];
    local_3c = param_3[0x29];
    uStack_38 = param_3[0x2a];
    uStack_34 = param_3[0x2b];
    iVar16 = ((iVar4 + -0x168) - (int)param_2 >> 2) * -0x5b05b05b;
    if (0 < iVar16) {
      iVar21 = -iVar4;
      puVar6 = (undefined4 *)(iVar4 + -0x168);
      iVar13 = iVar4 + -0xb4;
      do {
        puVar14 = puVar6 + -0x2d;
        iVar18 = iVar13 + -0xb4 + iVar21;
        iVar11 = iVar4 + -0x164 + iVar18;
        *puVar6 = *puVar14;
        iVar5 = *(int *)(iVar11 + 0x168);
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
          if ((*(int **)(iVar11 + 0x168))[1] == 0) {
            (**(code **)(**(int **)(iVar11 + 0x168) + 4))();
          }
          *(undefined4 *)(iVar11 + 0x168) = 0;
        }
        iVar5 = *(int *)((int)puVar14 + iVar4 + -0x218 + iVar21 + 0x21c);
        *(int *)(iVar11 + 0x168) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        iVar18 = iVar18 + iVar4 + -0x160;
        iVar5 = *(int *)(iVar18 + 0x168);
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
          if ((*(int **)(iVar18 + 0x168))[1] == 0) {
            (**(code **)(**(int **)(iVar18 + 0x168) + 4))();
          }
          *(undefined4 *)(iVar18 + 0x168) = 0;
        }
        iVar5 = puVar14[2];
        *(int *)(iVar18 + 0x168) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        iVar5 = iVar4 + -0x218 + iVar21;
        iVar11 = iVar4 + -0x164 + iVar21;
        *(undefined1 *)((int)puVar14 + iVar11 + 0x224) =
             *(undefined1 *)((int)puVar14 + iVar5 + 0x224);
        *(undefined4 *)((int)puVar14 + iVar11 + 0x228) =
             *(undefined4 *)((int)puVar14 + iVar5 + 0x228);
        memcpy(puVar6 + 5,puVar6 + -0x28,0x90);
        iVar16 = iVar16 + -1;
        puVar6[0x29] = puVar6[-4];
        puVar6[0x2a] = puVar6[-3];
        puVar6[0x2b] = puVar6[-2];
        puVar6[0x2c] = *(undefined4 *)(iVar13 + -0xb8);
        puVar6 = puVar14;
        iVar13 = iVar13 + -0xb4;
      } while (iVar16 != 0);
    }
    iVar4 = param_2[1];
    *param_2 = uVar7;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
      if (((int *)param_2[1])[1] == 0) {
        (**(code **)(*(int *)param_2[1] + 4))();
      }
    }
    param_2[1] = local_dc;
    if (local_dc != 0) {
      *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
    }
    iVar4 = param_2[2];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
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
    param_2[0x29] = local_3c;
    param_2[0x2a] = uStack_38;
    param_2[0x2b] = uStack_34;
    param_2[0x2c] = local_30;
    sys::gfx::GfxBatchRenderer::Material::~Material((Material *)&local_dc);
    return;
  }
  iVar16 = *(int *)this;
  iVar4 = (int)puVar6 - iVar16 >> 2;
  if (iVar4 * -0x5b05b05b == 0) {
    local_e8 = 0xb4;
    iVar16 = ((int)param_2 - iVar16 >> 2) * -0x5b05b05b;
LAB_000d8e1c:
    local_100 = operator_new(local_e8);
    puVar6 = local_100 + 0x2d;
  }
  else {
    uVar20 = iVar4 * 0x49f49f4a;
    iVar16 = (int)param_2 - iVar16 >> 2;
    if ((uVar20 < (uint)(iVar4 * -0x5b05b05b)) || (0x16c16c1 < uVar20)) {
      local_e8 = 0xffffffb4;
      iVar16 = iVar16 * -0x5b05b05b;
      goto LAB_000d8e1c;
    }
    puVar6 = (undefined4 *)0xb4;
    local_e8 = iVar4 * 8;
    iVar16 = iVar16 * -0x5b05b05b;
    if (uVar20 != 0) goto LAB_000d8e1c;
    local_100 = (undefined4 *)0x0;
  }
  puVar14 = local_100 + iVar16 * 0x2d;
  if (puVar14 != (undefined4 *)0x0) {
    local_100[iVar16 * 0x2d] = *param_3;
    iVar4 = param_3[1];
    puVar14[1] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    iVar4 = param_3[2];
    puVar14[2] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined1 *)(puVar14 + 3) = *(undefined1 *)(param_3 + 3);
    puVar14[4] = param_3[4];
    memcpy(puVar14 + 5,param_3 + 5,0x90);
    uVar7 = param_3[0x2a];
    uVar2 = param_3[0x2b];
    puVar14[0x29] = param_3[0x29];
    puVar14[0x2a] = uVar7;
    puVar14[0x2b] = uVar2;
    puVar14[0x2c] = param_3[0x2c];
  }
  puVar14 = *(undefined4 **)this;
  if (param_2 != puVar14) {
    piVar3 = local_100 + 1;
    piVar8 = puVar14 + 1;
    if (local_100 != (undefined4 *)0x0) {
      *local_100 = *puVar14;
      iVar4 = *piVar8;
      *piVar3 = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = puVar14[2];
      local_100[2] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = (int)piVar8 * 2 - (int)puVar14;
      *(undefined1 *)(local_100 + 3) = *(undefined1 *)(iVar4 + 4);
      local_100[4] = *(undefined4 *)(iVar4 + 8);
      memcpy(local_100 + 5,puVar14 + 5,0x90);
      uVar7 = puVar14[0x2a];
      uVar2 = puVar14[0x2b];
      local_100[0x29] = puVar14[0x29];
      local_100[0x2a] = uVar7;
      local_100[0x2b] = uVar2;
      local_100[0x2c] = puVar14[0x2c];
    }
    puVar10 = puVar14 + 0x2d;
    puVar15 = local_100 + 0x5a;
    puVar6 = local_100 + 0x2d;
    puVar12 = puVar14 + 0x5a;
    puVar9 = puVar14 + 0x2e;
    if (param_2 != puVar10) {
      if (((int)param_2 + (-0xb4 - (int)puVar14)) * 0x20000000 < 0) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = puVar14[0x2d];
          iVar16 = (int)puVar6 - (int)local_100;
          iVar4 = *(int *)(((int)puVar10 - (int)puVar14) + (int)piVar8);
          *(int *)(iVar16 + (int)piVar3) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          iVar4 = *(int *)((int)puVar14 + ((int)puVar10 - (int)puVar14) + 8);
          *(int *)((int)local_100 + iVar16 + 8) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(undefined1 *)((int)piVar3 + iVar16 + 8) =
               *(undefined1 *)((int)piVar8 + (int)puVar9 + (4 - (int)puVar14));
          *(undefined4 *)((int)piVar3 + iVar16 + 0xc) =
               *(undefined4 *)((int)piVar8 + (int)puVar9 + (8 - (int)puVar14));
          memcpy(local_100 + 0x32,puVar14 + 0x32,0x90);
          uVar7 = puVar14[0x57];
          uVar2 = puVar14[0x58];
          local_100[0x56] = puVar14[0x56];
          local_100[0x57] = uVar7;
          local_100[0x58] = uVar2;
          local_100[0x59] = puVar14[0x59];
        }
        puVar10 = puVar14 + 0x5a;
        puVar6 = local_100 + 0x5a;
        puVar12 = puVar14 + 0x87;
        puVar15 = local_100 + 0x87;
        puVar9 = puVar14 + 0x5b;
        if (param_2 == puVar10) goto LAB_000d9126;
      }
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = puVar9[-1];
          iVar16 = (int)puVar6 - (int)local_100;
          iVar4 = *(int *)(((int)puVar10 - (int)puVar14) + (int)piVar8);
          *(int *)(iVar16 + (int)piVar3) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          iVar4 = *(int *)((int)puVar14 + ((int)puVar10 - (int)puVar14) + 8);
          *(int *)((int)local_100 + iVar16 + 8) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(undefined1 *)((int)piVar3 + iVar16 + 8) =
               *(undefined1 *)((int)piVar8 + (int)puVar9 + (4 - (int)puVar14));
          *(undefined4 *)((int)piVar3 + iVar16 + 0xc) =
               *(undefined4 *)((int)piVar8 + (int)puVar9 + (8 - (int)puVar14));
          memcpy(puVar6 + 5,puVar10 + 5,0x90);
          uVar7 = puVar10[0x2a];
          uVar2 = puVar10[0x2b];
          puVar6[0x29] = puVar10[0x29];
          puVar6[0x2a] = uVar7;
          puVar6[0x2b] = uVar2;
          puVar15[-1] = puVar12[-1];
        }
        if (puVar6 + 0x2d != (undefined4 *)0x0) {
          iVar21 = (int)puVar10 + (0xb4 - (int)puVar14);
          puVar6[0x2d] = puVar9[0x2c];
          iVar4 = (int)(puVar6 + 0x2d) - (int)local_100;
          iVar16 = *(int *)(iVar21 + (int)piVar8);
          *(int *)(iVar4 + (int)piVar3) = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          iVar16 = *(int *)((int)puVar14 + iVar21 + 8);
          *(int *)((int)local_100 + iVar4 + 8) = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          *(undefined1 *)((int)piVar3 + iVar4 + 8) =
               *(undefined1 *)((int)piVar8 + (int)puVar9 + -(int)puVar14 + 0xb8);
          *(undefined4 *)((int)piVar3 + iVar4 + 0xc) =
               *(undefined4 *)((int)piVar8 + (int)puVar9 + -(int)puVar14 + 0xbc);
          memcpy(puVar6 + 0x32,puVar10 + 0x32,0x90);
          uVar7 = puVar10[0x57];
          uVar2 = puVar10[0x58];
          puVar6[0x56] = puVar10[0x56];
          puVar6[0x57] = uVar7;
          puVar6[0x58] = uVar2;
          puVar15[0x2c] = puVar12[0x2c];
        }
        puVar10 = puVar10 + 0x5a;
        puVar6 = puVar6 + 0x5a;
        puVar12 = puVar12 + 0x5a;
        puVar15 = puVar15 + 0x5a;
        puVar9 = puVar9 + 0x5a;
      } while (param_2 != puVar10);
    }
LAB_000d9126:
    puVar6 = local_100 +
             (((uint)((int)param_2 - (int)(puVar14 + 0x2d)) >> 2) * 0x24fa4fa5 & 0x3fffffff) * 0x2d
             + 0x5a;
  }
  puVar14 = *(undefined4 **)(this + 4);
  if (param_2 != puVar14) {
    puVar10 = param_2 + 0x2d;
    piVar8 = param_2 + 1;
    piVar3 = puVar6 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *param_2;
      iVar4 = *piVar8;
      *piVar3 = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = param_2[2];
      puVar6[2] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = (int)piVar8 * 2 - (int)param_2;
      *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(iVar4 + 4);
      puVar6[4] = *(undefined4 *)(iVar4 + 8);
      memcpy(puVar6 + 5,param_2 + 5,0x90);
      uVar7 = param_2[0x2a];
      uVar2 = param_2[0x2b];
      puVar6[0x29] = param_2[0x29];
      puVar6[0x2a] = uVar7;
      puVar6[0x2b] = uVar2;
      puVar6[0x2c] = param_2[0x2c];
    }
    puVar17 = puVar6 + 0x5a;
    puVar19 = param_2 + 0x5a;
    puVar12 = param_2 + 0x2d;
    puVar9 = puVar6 + 0x2d;
    puVar15 = param_2 + 0x2e;
    if (puVar14 != puVar12) {
      if (((int)puVar14 + (-0xb4 - (int)param_2)) * 0x20000000 < 0) {
        if (puVar9 != (undefined4 *)0x0) {
          iVar16 = (int)puVar9 - (int)puVar6;
          *puVar9 = param_2[0x2d];
          iVar4 = *(int *)(((int)puVar12 - (int)param_2) + (int)piVar8);
          *(int *)(iVar16 + (int)piVar3) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          iVar4 = *(int *)((int)param_2 + ((int)puVar12 - (int)param_2) + 8);
          *(int *)((int)puVar6 + iVar16 + 8) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(undefined1 *)((int)piVar3 + iVar16 + 8) =
               *(undefined1 *)((int)piVar8 + (int)puVar15 + (4 - (int)param_2));
          *(undefined4 *)((int)piVar3 + iVar16 + 0xc) =
               *(undefined4 *)((int)piVar8 + (int)puVar15 + (8 - (int)param_2));
          memcpy(puVar6 + 0x32,param_2 + 0x32,0x90);
          uVar7 = param_2[0x57];
          uVar2 = param_2[0x58];
          puVar6[0x56] = param_2[0x56];
          puVar6[0x57] = uVar7;
          puVar6[0x58] = uVar2;
          puVar6[0x59] = param_2[0x59];
        }
        puVar12 = param_2 + 0x5a;
        puVar9 = puVar6 + 0x5a;
        puVar19 = param_2 + 0x87;
        puVar17 = puVar6 + 0x87;
        puVar15 = param_2 + 0x5b;
        if (puVar14 == puVar12) goto LAB_000d940a;
      }
      do {
        if (puVar9 != (undefined4 *)0x0) {
          iVar16 = (int)puVar9 - (int)puVar6;
          *puVar9 = puVar15[-1];
          iVar4 = *(int *)(((int)puVar12 - (int)param_2) + (int)piVar8);
          *(int *)(iVar16 + (int)piVar3) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          iVar4 = *(int *)((int)param_2 + ((int)puVar12 - (int)param_2) + 8);
          *(int *)((int)puVar6 + iVar16 + 8) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(undefined1 *)((int)piVar3 + iVar16 + 8) =
               *(undefined1 *)((int)piVar8 + (int)puVar15 + (4 - (int)param_2));
          *(undefined4 *)((int)piVar3 + iVar16 + 0xc) =
               *(undefined4 *)((int)piVar8 + (int)puVar15 + (8 - (int)param_2));
          memcpy(puVar9 + 5,puVar12 + 5,0x90);
          uVar7 = puVar12[0x2a];
          uVar2 = puVar12[0x2b];
          puVar9[0x29] = puVar12[0x29];
          puVar9[0x2a] = uVar7;
          puVar9[0x2b] = uVar2;
          puVar17[-1] = puVar19[-1];
        }
        if (puVar9 + 0x2d != (undefined4 *)0x0) {
          iVar21 = (int)puVar12 + (0xb4 - (int)param_2);
          iVar4 = (int)(puVar9 + 0x2d) - (int)puVar6;
          puVar9[0x2d] = puVar15[0x2c];
          iVar16 = *(int *)(iVar21 + (int)piVar8);
          *(int *)(iVar4 + (int)piVar3) = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          iVar16 = *(int *)((int)param_2 + iVar21 + 8);
          *(int *)((int)puVar6 + iVar4 + 8) = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          *(undefined1 *)((int)piVar3 + iVar4 + 8) =
               *(undefined1 *)((int)piVar8 + (int)puVar15 + -(int)param_2 + 0xb8);
          *(undefined4 *)((int)piVar3 + iVar4 + 0xc) =
               *(undefined4 *)((int)piVar8 + (int)puVar15 + -(int)param_2 + 0xbc);
          memcpy(puVar9 + 0x32,puVar12 + 0x32,0x90);
          uVar7 = puVar12[0x57];
          uVar2 = puVar12[0x58];
          puVar9[0x56] = puVar12[0x56];
          puVar9[0x57] = uVar7;
          puVar9[0x58] = uVar2;
          puVar17[0x2c] = puVar19[0x2c];
        }
        puVar12 = puVar12 + 0x5a;
        puVar9 = puVar9 + 0x5a;
        puVar19 = puVar19 + 0x5a;
        puVar17 = puVar17 + 0x5a;
        puVar15 = puVar15 + 0x5a;
      } while (puVar14 != puVar12);
    }
LAB_000d940a:
    param_2 = *(undefined4 **)(this + 4);
    puVar6 = puVar6 + (((uint)((int)puVar14 - (int)puVar10) >> 2) * 0x24fa4fa5 & 0x3fffffff) * 0x2d
                      + 0x2d;
  }
  puVar14 = *(undefined4 **)this;
  if (puVar14 == param_2) goto LAB_000d950e;
  puVar10 = puVar14 + 0x2d;
  uVar20 = ((uint)((int)param_2 + (-0xb4 - (int)puVar14)) >> 2) * 0x24fa4fa5 & 7;
  sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar14 + 1));
  if (puVar10 != param_2) {
    if (uVar20 != 0) {
      if (uVar20 != 1) {
        if (uVar20 != 2) {
          if (uVar20 != 3) {
            if (uVar20 != 4) {
              if (uVar20 != 5) {
                if (uVar20 != 6) {
                  puVar10 = puVar14 + 0x5a;
                  sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar14 + 0x2e));
                }
                pMVar1 = (Material *)(puVar10 + 1);
                puVar10 = puVar10 + 0x2d;
                sys::gfx::GfxBatchRenderer::Material::~Material(pMVar1);
              }
              pMVar1 = (Material *)(puVar10 + 1);
              puVar10 = puVar10 + 0x2d;
              sys::gfx::GfxBatchRenderer::Material::~Material(pMVar1);
            }
            pMVar1 = (Material *)(puVar10 + 1);
            puVar10 = puVar10 + 0x2d;
            sys::gfx::GfxBatchRenderer::Material::~Material(pMVar1);
          }
          pMVar1 = (Material *)(puVar10 + 1);
          puVar10 = puVar10 + 0x2d;
          sys::gfx::GfxBatchRenderer::Material::~Material(pMVar1);
        }
        pMVar1 = (Material *)(puVar10 + 1);
        puVar10 = puVar10 + 0x2d;
        sys::gfx::GfxBatchRenderer::Material::~Material(pMVar1);
      }
      pMVar1 = (Material *)(puVar10 + 1);
      puVar10 = puVar10 + 0x2d;
      sys::gfx::GfxBatchRenderer::Material::~Material(pMVar1);
      if (puVar10 == param_2) goto LAB_000d950c;
    }
    do {
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar10 + 1));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar10 + 0x2e));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar10 + 0x5b));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar10 + 0x88));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar10 + 0xb5));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar10 + 0xe2));
      sys::gfx::GfxBatchRenderer::Material::~Material((Material *)(puVar10 + 0x10f));
      pMVar1 = (Material *)(puVar10 + 0x13c);
      puVar10 = puVar10 + 0x168;
      sys::gfx::GfxBatchRenderer::Material::~Material(pMVar1);
    } while (puVar10 != param_2);
  }
LAB_000d950c:
  param_2 = *(undefined4 **)this;
LAB_000d950e:
  if (param_2 != (undefined4 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = local_100;
  *(undefined4 **)(this + 4) = puVar6;
  *(uint *)(this + 8) = (int)local_100 + local_e8;
  return;
}



/* 0x000c971c std::vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>>::_M_insert_aux */

/* std::vector<sys::gfx::GfxLight*, std::allocator<sys::gfx::GfxLight*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxLight**,
   std::vector<sys::gfx::GfxLight*, std::allocator<sys::gfx::GfxLight*> > >, sys::gfx::GfxLight*
   const&) */

void __thiscall
std::vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>>::_M_insert_aux
          (vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>> *this,undefined4 *param_2
          ,undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_000d9782;
    }
  }
  __dest = operator_new(uVar6);
LAB_000d9782:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x000c981c std::vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::_M_fill_insert */

/* std::vector<sys::gfx::GfxBatchRenderer::Vertex,
   std::allocator<sys::gfx::GfxBatchRenderer::Vertex>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::gfx::GfxBatchRenderer::Vertex*,
   std::vector<sys::gfx::GfxBatchRenderer::Vertex,
   std::allocator<sys::gfx::GfxBatchRenderer::Vertex> > >, unsigned int,
   sys::gfx::GfxBatchRenderer::Vertex const&) */

void __thiscall
std::vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::
_M_fill_insert(vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
               *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  size_t sVar12;
  uint uVar13;
  void *__dest;
  uint uVar14;
  void *local_4c;
  uint local_48;
  
  if (param_3 == 0) {
    return;
  }
  puVar8 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)((*(int *)(this + 8) - (int)puVar8 >> 3) * -0x55555555)) {
    uVar1 = *param_4;
    uVar4 = param_4[1];
    uVar6 = param_4[2];
    uVar7 = param_4[3];
    iVar9 = (int)puVar8 - (int)param_2 >> 3;
    uVar2 = param_4[4];
    uVar5 = param_4[5];
    if (param_3 < (uint)(iVar9 * -0x55555555)) {
      iVar9 = (int)(param_3 * 0x18) >> 3;
      puVar3 = puVar8;
      if (iVar9 * -0x55555555 != 0) {
        memmove(puVar8,puVar8 + param_3 * -6,iVar9 << 3);
        puVar3 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar3 + param_3 * 6;
      iVar9 = (int)(puVar8 + param_3 * -6) - (int)param_2 >> 3;
      if (iVar9 * -0x55555555 != 0) {
        memmove(puVar8 + iVar9 * -2,param_2,iVar9 * 8);
      }
      puVar8 = param_2 + param_3 * 6;
      if (puVar8 == param_2) {
        return;
      }
      puVar3 = param_2 + 6;
      *param_2 = uVar1;
      param_2[1] = uVar4;
      param_2[2] = uVar6;
      param_2[3] = uVar7;
      param_2[4] = uVar2;
      param_2[5] = uVar5;
      uVar13 = ((uint)((int)puVar8 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 7;
      if (puVar8 == puVar3) {
        return;
      }
      puVar10 = puVar3;
      if (uVar13 != 0) {
        if (uVar13 != 1) {
          if (uVar13 != 2) {
            if (uVar13 != 3) {
              if (uVar13 != 4) {
                if (uVar13 != 5) {
                  if (uVar13 != 6) {
                    puVar10 = param_2 + 0xc;
                    *puVar3 = uVar1;
                    param_2[7] = uVar4;
                    param_2[8] = uVar6;
                    param_2[9] = uVar7;
                    param_2[10] = uVar2;
                    param_2[0xb] = uVar5;
                  }
                  puVar3 = puVar10 + 6;
                  *puVar10 = uVar1;
                  puVar10[1] = uVar4;
                  puVar10[2] = uVar6;
                  puVar10[3] = uVar7;
                  puVar10[4] = uVar2;
                  puVar10[5] = uVar5;
                }
                puVar10 = puVar3 + 6;
                *puVar3 = uVar1;
                puVar3[1] = uVar4;
                puVar3[2] = uVar6;
                puVar3[3] = uVar7;
                puVar3[4] = uVar2;
                puVar3[5] = uVar5;
              }
              puVar3 = puVar10 + 6;
              *puVar10 = uVar1;
              puVar10[1] = uVar4;
              puVar10[2] = uVar6;
              puVar10[3] = uVar7;
              puVar10[4] = uVar2;
              puVar10[5] = uVar5;
            }
            puVar10 = puVar3 + 6;
            *puVar3 = uVar1;
            puVar3[1] = uVar4;
            puVar3[2] = uVar6;
            puVar3[3] = uVar7;
            puVar3[4] = uVar2;
            puVar3[5] = uVar5;
          }
          puVar3 = puVar10 + 6;
          *puVar10 = uVar1;
          puVar10[1] = uVar4;
          puVar10[2] = uVar6;
          puVar10[3] = uVar7;
          puVar10[4] = uVar2;
          puVar10[5] = uVar5;
        }
        *puVar3 = uVar1;
        puVar3[1] = uVar4;
        puVar3[2] = uVar6;
        puVar3[3] = uVar7;
        puVar3[4] = uVar2;
        puVar3[5] = uVar5;
        puVar10 = puVar3 + 6;
        if (puVar8 == puVar3 + 6) {
          return;
        }
      }
      do {
        *puVar10 = uVar1;
        puVar10[1] = uVar4;
        puVar10[2] = uVar6;
        puVar10[3] = uVar7;
        puVar10[4] = uVar2;
        puVar10[5] = uVar5;
        puVar10[6] = uVar1;
        puVar10[7] = uVar4;
        puVar10[8] = uVar6;
        puVar10[9] = uVar7;
        puVar10[10] = uVar2;
        puVar10[0xb] = uVar5;
        puVar10[0xc] = uVar1;
        puVar10[0xd] = uVar4;
        puVar10[0xe] = uVar6;
        puVar10[0xf] = uVar7;
        puVar10[0x10] = uVar2;
        puVar10[0x11] = uVar5;
        puVar10[0x12] = uVar1;
        puVar10[0x13] = uVar4;
        puVar10[0x14] = uVar6;
        puVar10[0x15] = uVar7;
        puVar10[0x16] = uVar2;
        puVar10[0x17] = uVar5;
        puVar3 = puVar10 + 0x30;
        puVar10[0x18] = uVar1;
        puVar10[0x19] = uVar4;
        puVar10[0x1a] = uVar6;
        puVar10[0x1b] = uVar7;
        puVar10[0x1c] = uVar2;
        puVar10[0x1d] = uVar5;
        puVar10[0x1e] = uVar1;
        puVar10[0x1f] = uVar4;
        puVar10[0x20] = uVar6;
        puVar10[0x21] = uVar7;
        puVar10[0x22] = uVar2;
        puVar10[0x23] = uVar5;
        puVar10[0x24] = uVar1;
        puVar10[0x25] = uVar4;
        puVar10[0x26] = uVar6;
        puVar10[0x27] = uVar7;
        puVar10[0x28] = uVar2;
        puVar10[0x29] = uVar5;
        puVar10[0x2a] = uVar1;
        puVar10[0x2b] = uVar4;
        puVar10[0x2c] = uVar6;
        puVar10[0x2d] = uVar7;
        puVar10[0x2e] = uVar2;
        puVar10[0x2f] = uVar5;
        puVar10 = puVar3;
      } while (puVar8 != puVar3);
      return;
    }
    iVar11 = param_3 + iVar9 * 0x55555555;
    if (iVar11 == 0) {
      puVar3 = puVar8;
      goto LAB_000d9a2e;
    }
    uVar13 = iVar11 - 1;
    uVar14 = uVar13 & 7;
    *puVar8 = uVar1;
    puVar8[1] = uVar4;
    puVar8[2] = uVar6;
    puVar8[3] = uVar7;
    puVar8[4] = uVar2;
    puVar8[5] = uVar5;
    puVar3 = puVar8 + 0xc;
    if (uVar13 != 0) {
      if (uVar14 != 0) {
        if (uVar14 != 1) {
          puVar10 = puVar3;
          if (uVar14 != 2) {
            if (uVar14 != 3) {
              if (uVar14 != 4) {
                if (uVar14 != 5) {
                  if (uVar14 != 6) {
                    uVar13 = iVar11 - 2;
                    puVar10 = puVar8 + 0x12;
                    puVar8[6] = uVar1;
                    puVar8[7] = uVar4;
                    puVar8[8] = uVar6;
                    puVar8[9] = uVar7;
                    puVar8[10] = uVar2;
                    puVar8[0xb] = uVar5;
                  }
                  uVar13 = uVar13 - 1;
                  puVar3 = puVar10 + 6;
                  puVar10[-6] = uVar1;
                  puVar10[-5] = uVar4;
                  puVar10[-4] = uVar6;
                  puVar10[-3] = uVar7;
                  puVar10[-2] = uVar2;
                  puVar10[-1] = uVar5;
                }
                uVar13 = uVar13 - 1;
                puVar10 = puVar3 + 6;
                puVar3[-6] = uVar1;
                puVar3[-5] = uVar4;
                puVar3[-4] = uVar6;
                puVar3[-3] = uVar7;
                puVar3[-2] = uVar2;
                puVar3[-1] = uVar5;
              }
              uVar13 = uVar13 - 1;
              puVar3 = puVar10 + 6;
              puVar10[-6] = uVar1;
              puVar10[-5] = uVar4;
              puVar10[-4] = uVar6;
              puVar10[-3] = uVar7;
              puVar10[-2] = uVar2;
              puVar10[-1] = uVar5;
            }
            uVar13 = uVar13 - 1;
            puVar10 = puVar3 + 6;
            puVar3[-6] = uVar1;
            puVar3[-5] = uVar4;
            puVar3[-4] = uVar6;
            puVar3[-3] = uVar7;
            puVar3[-2] = uVar2;
            puVar3[-1] = uVar5;
          }
          uVar13 = uVar13 - 1;
          puVar3 = puVar10 + 6;
          puVar10[-6] = uVar1;
          puVar10[-5] = uVar4;
          puVar10[-4] = uVar6;
          puVar10[-3] = uVar7;
          puVar10[-2] = uVar2;
          puVar10[-1] = uVar5;
        }
        uVar13 = uVar13 - 1;
        puVar3[-6] = uVar1;
        puVar3[-5] = uVar4;
        puVar3[-4] = uVar6;
        puVar3[-3] = uVar7;
        puVar3[-2] = uVar2;
        puVar3[-1] = uVar5;
        puVar3 = puVar3 + 6;
        if (uVar13 == 0) goto LAB_000d9a28;
      }
      do {
        uVar13 = uVar13 - 8;
        puVar3[-6] = uVar1;
        puVar3[-5] = uVar4;
        puVar3[-4] = uVar6;
        puVar3[-3] = uVar7;
        puVar3[-2] = uVar2;
        puVar3[-1] = uVar5;
        *puVar3 = uVar1;
        puVar3[1] = uVar4;
        puVar3[2] = uVar6;
        puVar3[3] = uVar7;
        puVar3[4] = uVar2;
        puVar3[5] = uVar5;
        puVar3[6] = uVar1;
        puVar3[7] = uVar4;
        puVar3[8] = uVar6;
        puVar3[9] = uVar7;
        puVar3[10] = uVar2;
        puVar3[0xb] = uVar5;
        puVar3[0xc] = uVar1;
        puVar3[0xd] = uVar4;
        puVar3[0xe] = uVar6;
        puVar3[0xf] = uVar7;
        puVar3[0x10] = uVar2;
        puVar3[0x11] = uVar5;
        puVar3[0x12] = uVar1;
        puVar3[0x13] = uVar4;
        puVar3[0x14] = uVar6;
        puVar3[0x15] = uVar7;
        puVar3[0x16] = uVar2;
        puVar3[0x17] = uVar5;
        puVar3[0x18] = uVar1;
        puVar3[0x19] = uVar4;
        puVar3[0x1a] = uVar6;
        puVar3[0x1b] = uVar7;
        puVar3[0x1c] = uVar2;
        puVar3[0x1d] = uVar5;
        puVar3[0x1e] = uVar1;
        puVar3[0x1f] = uVar4;
        puVar3[0x20] = uVar6;
        puVar3[0x21] = uVar7;
        puVar3[0x22] = uVar2;
        puVar3[0x23] = uVar5;
        puVar3[0x24] = uVar1;
        puVar3[0x25] = uVar4;
        puVar3[0x26] = uVar6;
        puVar3[0x27] = uVar7;
        puVar3[0x28] = uVar2;
        puVar3[0x29] = uVar5;
        puVar3 = puVar3 + 0x30;
      } while (uVar13 != 0);
    }
LAB_000d9a28:
    puVar3 = *(undefined4 **)(this + 4);
LAB_000d9a2e:
    puVar3 = puVar3 + iVar11 * 6;
    *(undefined4 **)(this + 4) = puVar3;
    if (iVar9 * -0x55555555 == 0) {
      sVar12 = 0;
    }
    else {
      sVar12 = iVar9 * 8;
      memmove(puVar3,param_2,sVar12);
      puVar3 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar3 + sVar12;
    if (puVar8 != param_2) {
      puVar3 = param_2 + 6;
      *param_2 = uVar1;
      param_2[1] = uVar4;
      param_2[2] = uVar6;
      param_2[3] = uVar7;
      param_2[4] = uVar2;
      param_2[5] = uVar5;
      uVar13 = ((uint)((int)puVar8 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 7;
      if (puVar8 != puVar3) {
        puVar10 = puVar3;
        if (uVar13 != 0) {
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              if (uVar13 != 3) {
                if (uVar13 != 4) {
                  if (uVar13 != 5) {
                    if (uVar13 != 6) {
                      puVar10 = param_2 + 0xc;
                      *puVar3 = uVar1;
                      param_2[7] = uVar4;
                      param_2[8] = uVar6;
                      param_2[9] = uVar7;
                      param_2[10] = uVar2;
                      param_2[0xb] = uVar5;
                    }
                    puVar3 = puVar10 + 6;
                    *puVar10 = uVar1;
                    puVar10[1] = uVar4;
                    puVar10[2] = uVar6;
                    puVar10[3] = uVar7;
                    puVar10[4] = uVar2;
                    puVar10[5] = uVar5;
                  }
                  puVar10 = puVar3 + 6;
                  *puVar3 = uVar1;
                  puVar3[1] = uVar4;
                  puVar3[2] = uVar6;
                  puVar3[3] = uVar7;
                  puVar3[4] = uVar2;
                  puVar3[5] = uVar5;
                }
                puVar3 = puVar10 + 6;
                *puVar10 = uVar1;
                puVar10[1] = uVar4;
                puVar10[2] = uVar6;
                puVar10[3] = uVar7;
                puVar10[4] = uVar2;
                puVar10[5] = uVar5;
              }
              puVar10 = puVar3 + 6;
              *puVar3 = uVar1;
              puVar3[1] = uVar4;
              puVar3[2] = uVar6;
              puVar3[3] = uVar7;
              puVar3[4] = uVar2;
              puVar3[5] = uVar5;
            }
            puVar3 = puVar10 + 6;
            *puVar10 = uVar1;
            puVar10[1] = uVar4;
            puVar10[2] = uVar6;
            puVar10[3] = uVar7;
            puVar10[4] = uVar2;
            puVar10[5] = uVar5;
          }
          *puVar3 = uVar1;
          puVar3[1] = uVar4;
          puVar3[2] = uVar6;
          puVar3[3] = uVar7;
          puVar3[4] = uVar2;
          puVar3[5] = uVar5;
          puVar10 = puVar3 + 6;
          if (puVar8 == puVar3 + 6) {
            return;
          }
        }
        do {
          *puVar10 = uVar1;
          puVar10[1] = uVar4;
          puVar10[2] = uVar6;
          puVar10[3] = uVar7;
          puVar10[4] = uVar2;
          puVar10[5] = uVar5;
          puVar10[6] = uVar1;
          puVar10[7] = uVar4;
          puVar10[8] = uVar6;
          puVar10[9] = uVar7;
          puVar10[10] = uVar2;
          puVar10[0xb] = uVar5;
          puVar10[0xc] = uVar1;
          puVar10[0xd] = uVar4;
          puVar10[0xe] = uVar6;
          puVar10[0xf] = uVar7;
          puVar10[0x10] = uVar2;
          puVar10[0x11] = uVar5;
          puVar10[0x12] = uVar1;
          puVar10[0x13] = uVar4;
          puVar10[0x14] = uVar6;
          puVar10[0x15] = uVar7;
          puVar10[0x16] = uVar2;
          puVar10[0x17] = uVar5;
          puVar3 = puVar10 + 0x30;
          puVar10[0x18] = uVar1;
          puVar10[0x19] = uVar4;
          puVar10[0x1a] = uVar6;
          puVar10[0x1b] = uVar7;
          puVar10[0x1c] = uVar2;
          puVar10[0x1d] = uVar5;
          puVar10[0x1e] = uVar1;
          puVar10[0x1f] = uVar4;
          puVar10[0x20] = uVar6;
          puVar10[0x21] = uVar7;
          puVar10[0x22] = uVar2;
          puVar10[0x23] = uVar5;
          puVar10[0x24] = uVar1;
          puVar10[0x25] = uVar4;
          puVar10[0x26] = uVar6;
          puVar10[0x27] = uVar7;
          puVar10[0x28] = uVar2;
          puVar10[0x29] = uVar5;
          puVar10[0x2a] = uVar1;
          puVar10[0x2b] = uVar4;
          puVar10[0x2c] = uVar6;
          puVar10[0x2d] = uVar7;
          puVar10[0x2e] = uVar2;
          puVar10[0x2f] = uVar5;
          puVar10 = puVar3;
        } while (puVar8 != puVar3);
      }
    }
    return;
  }
  iVar11 = *(int *)this;
  iVar9 = (int)puVar8 - iVar11 >> 3;
  uVar13 = iVar9 * -0x55555555;
  if (iVar9 * 0x55555555 + 0xaaaaaaaU < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar13 < param_3) {
    local_48 = uVar13 + param_3;
  }
  else {
    local_48 = iVar9 * 0x55555556;
  }
  if ((local_48 < uVar13) || (0xaaaaaaa < local_48)) {
    local_48 = 0xfffffff0;
    iVar9 = ((int)param_2 - iVar11 >> 3) * -0x55555555;
LAB_000d9c5e:
    local_4c = operator_new(local_48);
  }
  else {
    iVar9 = ((int)param_2 - iVar11 >> 3) * -0x55555555;
    if (local_48 != 0) {
      local_48 = local_48 * 0x18;
      goto LAB_000d9c5e;
    }
    local_4c = (void *)0x0;
    local_48 = 0;
  }
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar4 = param_4[3];
  puVar3 = (undefined4 *)((int)local_4c + iVar9 * 0x18);
  uVar14 = param_3 - 1;
  puVar8 = puVar3 + 0xc;
  *puVar3 = *param_4;
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  puVar3[3] = uVar4;
  uVar13 = uVar14 & 7;
  uVar1 = param_4[5];
  puVar3[4] = param_4[4];
  puVar3[5] = uVar1;
  if (uVar14 != 0) {
    puVar10 = puVar8;
    if (uVar13 != 0) {
      if (uVar13 != 1) {
        if (uVar13 != 2) {
          if (uVar13 != 3) {
            if (uVar13 != 4) {
              if (uVar13 != 5) {
                if (uVar13 != 6) {
                  uVar1 = param_4[1];
                  uVar2 = param_4[2];
                  uVar4 = param_4[3];
                  uVar14 = param_3 - 2;
                  puVar10 = puVar3 + 0x12;
                  puVar3[6] = *param_4;
                  puVar3[7] = uVar1;
                  puVar3[8] = uVar2;
                  puVar3[9] = uVar4;
                  uVar1 = param_4[5];
                  puVar3[10] = param_4[4];
                  puVar3[0xb] = uVar1;
                }
                uVar1 = param_4[1];
                uVar2 = param_4[2];
                uVar4 = param_4[3];
                uVar14 = uVar14 - 1;
                puVar8 = puVar10 + 6;
                puVar10[-6] = *param_4;
                puVar10[-5] = uVar1;
                puVar10[-4] = uVar2;
                puVar10[-3] = uVar4;
                uVar1 = param_4[5];
                puVar10[-2] = param_4[4];
                puVar10[-1] = uVar1;
              }
              uVar1 = param_4[1];
              uVar2 = param_4[2];
              uVar4 = param_4[3];
              uVar14 = uVar14 - 1;
              puVar10 = puVar8 + 6;
              puVar8[-6] = *param_4;
              puVar8[-5] = uVar1;
              puVar8[-4] = uVar2;
              puVar8[-3] = uVar4;
              uVar1 = param_4[5];
              puVar8[-2] = param_4[4];
              puVar8[-1] = uVar1;
            }
            uVar1 = param_4[1];
            uVar2 = param_4[2];
            uVar4 = param_4[3];
            uVar14 = uVar14 - 1;
            puVar8 = puVar10 + 6;
            puVar10[-6] = *param_4;
            puVar10[-5] = uVar1;
            puVar10[-4] = uVar2;
            puVar10[-3] = uVar4;
            uVar1 = param_4[5];
            puVar10[-2] = param_4[4];
            puVar10[-1] = uVar1;
          }
          uVar1 = param_4[1];
          uVar2 = param_4[2];
          uVar4 = param_4[3];
          uVar14 = uVar14 - 1;
          puVar10 = puVar8 + 6;
          puVar8[-6] = *param_4;
          puVar8[-5] = uVar1;
          puVar8[-4] = uVar2;
          puVar8[-3] = uVar4;
          uVar1 = param_4[5];
          puVar8[-2] = param_4[4];
          puVar8[-1] = uVar1;
        }
        uVar1 = param_4[1];
        uVar2 = param_4[2];
        uVar4 = param_4[3];
        uVar14 = uVar14 - 1;
        puVar8 = puVar10 + 6;
        puVar10[-6] = *param_4;
        puVar10[-5] = uVar1;
        puVar10[-4] = uVar2;
        puVar10[-3] = uVar4;
        uVar1 = param_4[5];
        puVar10[-2] = param_4[4];
        puVar10[-1] = uVar1;
      }
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      uVar14 = uVar14 - 1;
      puVar10 = puVar8 + 6;
      puVar8[-6] = *param_4;
      puVar8[-5] = uVar1;
      puVar8[-4] = uVar2;
      puVar8[-3] = uVar4;
      uVar1 = param_4[5];
      puVar8[-2] = param_4[4];
      puVar8[-1] = uVar1;
      if (uVar14 == 0) goto LAB_000d9e2a;
    }
    do {
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      puVar8 = param_4 + 4;
      uVar14 = uVar14 - 8;
      puVar10[-6] = *param_4;
      puVar10[-5] = uVar1;
      puVar10[-4] = uVar2;
      puVar10[-3] = uVar4;
      uVar1 = param_4[5];
      puVar10[-2] = *puVar8;
      puVar10[-1] = uVar1;
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      *puVar10 = *param_4;
      puVar10[1] = uVar1;
      puVar10[2] = uVar2;
      puVar10[3] = uVar4;
      uVar1 = param_4[5];
      puVar10[4] = *puVar8;
      puVar10[5] = uVar1;
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      puVar10[6] = *param_4;
      puVar10[7] = uVar1;
      puVar10[8] = uVar2;
      puVar10[9] = uVar4;
      uVar1 = param_4[5];
      puVar10[10] = *puVar8;
      puVar10[0xb] = uVar1;
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      puVar10[0xc] = *param_4;
      puVar10[0xd] = uVar1;
      puVar10[0xe] = uVar2;
      puVar10[0xf] = uVar4;
      uVar1 = param_4[5];
      puVar10[0x10] = *puVar8;
      puVar10[0x11] = uVar1;
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      puVar10[0x12] = *param_4;
      puVar10[0x13] = uVar1;
      puVar10[0x14] = uVar2;
      puVar10[0x15] = uVar4;
      uVar1 = param_4[5];
      puVar10[0x16] = *puVar8;
      puVar10[0x17] = uVar1;
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      puVar10[0x18] = *param_4;
      puVar10[0x19] = uVar1;
      puVar10[0x1a] = uVar2;
      puVar10[0x1b] = uVar4;
      uVar1 = param_4[5];
      puVar10[0x1c] = *puVar8;
      puVar10[0x1d] = uVar1;
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      puVar10[0x1e] = *param_4;
      puVar10[0x1f] = uVar1;
      puVar10[0x20] = uVar2;
      puVar10[0x21] = uVar4;
      uVar1 = param_4[5];
      puVar10[0x22] = *puVar8;
      puVar10[0x23] = uVar1;
      uVar1 = param_4[1];
      uVar2 = param_4[2];
      uVar4 = param_4[3];
      puVar10[0x24] = *param_4;
      puVar10[0x25] = uVar1;
      puVar10[0x26] = uVar2;
      puVar10[0x27] = uVar4;
      uVar1 = param_4[5];
      puVar10[0x28] = *puVar8;
      puVar10[0x29] = uVar1;
      puVar10 = puVar10 + 0x30;
    } while (uVar14 != 0);
  }
LAB_000d9e2a:
  iVar9 = (int)param_2 - (int)*(void **)this >> 3;
  sVar12 = 0;
  if (iVar9 * -0x55555555 != 0) {
    sVar12 = iVar9 << 3;
    memmove(local_4c,*(void **)this,sVar12);
  }
  __dest = (void *)((int)local_4c + param_3 * 0x18 + sVar12);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 3;
  sVar12 = 0;
  if (iVar9 * -0x55555555 != 0) {
    sVar12 = iVar9 << 3;
    memmove(__dest,param_2,sVar12);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = local_4c;
  *(size_t *)(this + 4) = sVar12 + (int)__dest;
  *(uint *)(this + 8) = (int)local_4c + local_48;
  return;
}



/* 0x000cb3e8 std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert */

/* std::vector<SpriteFrame, std::allocator<SpriteFrame>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<SpriteFrame*, std::vector<SpriteFrame,
   std::allocator<SpriteFrame> > >, unsigned int, SpriteFrame const&) */

void __thiscall
std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert
          (vector<SpriteFrame,std::allocator<SpriteFrame>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  void *__dest;
  void *local_4c;
  uint local_48;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)((*(int *)(this + 8) - (int)puVar7 >> 2) * -0x33333333)) {
    uVar1 = *param_4;
    uVar3 = param_4[1];
    uVar5 = param_4[2];
    uVar6 = param_4[3];
    iVar4 = (int)puVar7 - (int)param_2 >> 2;
    uVar11 = param_4[4];
    if (param_3 < (uint)(iVar4 * -0x33333333)) {
      iVar4 = (int)(param_3 * 0x14) >> 2;
      if (iVar4 * -0x33333333 == 0) {
        puVar2 = puVar7;
      }
      else {
        memmove(puVar7,puVar7 + param_3 * -5,iVar4 << 2);
        puVar2 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar2 + param_3 * 5;
      iVar4 = (int)(puVar7 + param_3 * -5) - (int)param_2 >> 2;
      if (iVar4 * -0x33333333 != 0) {
        memmove(puVar7 + -iVar4,param_2,iVar4 * 4);
      }
      puVar7 = param_2 + param_3 * 5;
      if (puVar7 == param_2) {
        return;
      }
      puVar2 = param_2 + 5;
      *param_2 = uVar1;
      param_2[1] = uVar3;
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      uVar10 = ((uint)((int)puVar7 + (-0x14 - (int)param_2)) >> 2) * 0xccccccd & 7;
      param_2[4] = uVar11;
      if (puVar7 == puVar2) {
        return;
      }
      puVar9 = puVar2;
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    puVar9 = param_2 + 10;
                    *puVar2 = uVar1;
                    param_2[6] = uVar3;
                    param_2[7] = uVar5;
                    param_2[8] = uVar6;
                    param_2[9] = uVar11;
                  }
                  puVar2 = puVar9 + 5;
                  *puVar9 = uVar1;
                  puVar9[1] = uVar3;
                  puVar9[2] = uVar5;
                  puVar9[3] = uVar6;
                  puVar9[4] = uVar11;
                }
                puVar9 = puVar2 + 5;
                *puVar2 = uVar1;
                puVar2[1] = uVar3;
                puVar2[2] = uVar5;
                puVar2[3] = uVar6;
                puVar2[4] = uVar11;
              }
              puVar2 = puVar9 + 5;
              *puVar9 = uVar1;
              puVar9[1] = uVar3;
              puVar9[2] = uVar5;
              puVar9[3] = uVar6;
              puVar9[4] = uVar11;
            }
            puVar9 = puVar2 + 5;
            *puVar2 = uVar1;
            puVar2[1] = uVar3;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
            puVar2[4] = uVar11;
          }
          puVar2 = puVar9 + 5;
          *puVar9 = uVar1;
          puVar9[1] = uVar3;
          puVar9[2] = uVar5;
          puVar9[3] = uVar6;
          puVar9[4] = uVar11;
        }
        *puVar2 = uVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        puVar2[4] = uVar11;
        puVar9 = puVar2 + 5;
        if (puVar7 == puVar2 + 5) {
          return;
        }
      }
      do {
        *puVar9 = uVar1;
        puVar9[1] = uVar3;
        puVar9[2] = uVar5;
        puVar9[3] = uVar6;
        puVar9[4] = uVar11;
        puVar9[5] = uVar1;
        puVar9[6] = uVar3;
        puVar9[7] = uVar5;
        puVar9[8] = uVar6;
        puVar9[9] = uVar11;
        puVar9[10] = uVar1;
        puVar9[0xb] = uVar3;
        puVar9[0xc] = uVar5;
        puVar9[0xd] = uVar6;
        puVar9[0xe] = uVar11;
        puVar9[0xf] = uVar1;
        puVar9[0x10] = uVar3;
        puVar9[0x11] = uVar5;
        puVar9[0x12] = uVar6;
        puVar9[0x13] = uVar11;
        puVar2 = puVar9 + 0x28;
        puVar9[0x14] = uVar1;
        puVar9[0x15] = uVar3;
        puVar9[0x16] = uVar5;
        puVar9[0x17] = uVar6;
        puVar9[0x18] = uVar11;
        puVar9[0x19] = uVar1;
        puVar9[0x1a] = uVar3;
        puVar9[0x1b] = uVar5;
        puVar9[0x1c] = uVar6;
        puVar9[0x1d] = uVar11;
        puVar9[0x1e] = uVar1;
        puVar9[0x1f] = uVar3;
        puVar9[0x20] = uVar5;
        puVar9[0x21] = uVar6;
        puVar9[0x22] = uVar11;
        puVar9[0x23] = uVar1;
        puVar9[0x24] = uVar3;
        puVar9[0x25] = uVar5;
        puVar9[0x26] = uVar6;
        puVar9[0x27] = uVar11;
        puVar9 = puVar2;
      } while (puVar7 != puVar2);
      return;
    }
    iVar13 = param_3 + iVar4 * 0x33333333;
    if (iVar13 == 0) {
      puVar2 = puVar7;
      goto LAB_000db5c2;
    }
    uVar10 = iVar13 - 1;
    uVar12 = uVar10 & 7;
    *puVar7 = uVar1;
    puVar7[1] = uVar3;
    puVar7[2] = uVar5;
    puVar7[3] = uVar6;
    puVar7[4] = uVar11;
    puVar2 = puVar7 + 10;
    if (uVar10 != 0) {
      if (uVar12 != 0) {
        if (uVar12 != 1) {
          puVar9 = puVar2;
          if (uVar12 != 2) {
            if (uVar12 != 3) {
              if (uVar12 != 4) {
                if (uVar12 != 5) {
                  if (uVar12 != 6) {
                    uVar10 = iVar13 - 2;
                    puVar9 = puVar7 + 0xf;
                    puVar7[5] = uVar1;
                    puVar7[6] = uVar3;
                    puVar7[7] = uVar5;
                    puVar7[8] = uVar6;
                    puVar7[9] = uVar11;
                  }
                  uVar10 = uVar10 - 1;
                  puVar2 = puVar9 + 5;
                  puVar9[-5] = uVar1;
                  puVar9[-4] = uVar3;
                  puVar9[-3] = uVar5;
                  puVar9[-2] = uVar6;
                  puVar9[-1] = uVar11;
                }
                uVar10 = uVar10 - 1;
                puVar9 = puVar2 + 5;
                puVar2[-5] = uVar1;
                puVar2[-4] = uVar3;
                puVar2[-3] = uVar5;
                puVar2[-2] = uVar6;
                puVar2[-1] = uVar11;
              }
              uVar10 = uVar10 - 1;
              puVar2 = puVar9 + 5;
              puVar9[-5] = uVar1;
              puVar9[-4] = uVar3;
              puVar9[-3] = uVar5;
              puVar9[-2] = uVar6;
              puVar9[-1] = uVar11;
            }
            uVar10 = uVar10 - 1;
            puVar9 = puVar2 + 5;
            puVar2[-5] = uVar1;
            puVar2[-4] = uVar3;
            puVar2[-3] = uVar5;
            puVar2[-2] = uVar6;
            puVar2[-1] = uVar11;
          }
          uVar10 = uVar10 - 1;
          puVar2 = puVar9 + 5;
          puVar9[-5] = uVar1;
          puVar9[-4] = uVar3;
          puVar9[-3] = uVar5;
          puVar9[-2] = uVar6;
          puVar9[-1] = uVar11;
        }
        uVar10 = uVar10 - 1;
        puVar2[-5] = uVar1;
        puVar2[-4] = uVar3;
        puVar2[-3] = uVar5;
        puVar2[-2] = uVar6;
        puVar2[-1] = uVar11;
        puVar2 = puVar2 + 5;
        if (uVar10 == 0) goto LAB_000db5bc;
      }
      do {
        uVar10 = uVar10 - 8;
        puVar2[-5] = uVar1;
        puVar2[-4] = uVar3;
        puVar2[-3] = uVar5;
        puVar2[-2] = uVar6;
        puVar2[-1] = uVar11;
        *puVar2 = uVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        puVar2[4] = uVar11;
        puVar2[5] = uVar1;
        puVar2[6] = uVar3;
        puVar2[7] = uVar5;
        puVar2[8] = uVar6;
        puVar2[9] = uVar11;
        puVar2[10] = uVar1;
        puVar2[0xb] = uVar3;
        puVar2[0xc] = uVar5;
        puVar2[0xd] = uVar6;
        puVar2[0xe] = uVar11;
        puVar2[0xf] = uVar1;
        puVar2[0x10] = uVar3;
        puVar2[0x11] = uVar5;
        puVar2[0x12] = uVar6;
        puVar2[0x13] = uVar11;
        puVar2[0x14] = uVar1;
        puVar2[0x15] = uVar3;
        puVar2[0x16] = uVar5;
        puVar2[0x17] = uVar6;
        puVar2[0x18] = uVar11;
        puVar2[0x19] = uVar1;
        puVar2[0x1a] = uVar3;
        puVar2[0x1b] = uVar5;
        puVar2[0x1c] = uVar6;
        puVar2[0x1d] = uVar11;
        puVar2[0x1e] = uVar1;
        puVar2[0x1f] = uVar3;
        puVar2[0x20] = uVar5;
        puVar2[0x21] = uVar6;
        puVar2[0x22] = uVar11;
        puVar2 = puVar2 + 0x28;
      } while (uVar10 != 0);
    }
LAB_000db5bc:
    puVar2 = *(undefined4 **)(this + 4);
LAB_000db5c2:
    puVar2 = puVar2 + iVar13 * 5;
    *(undefined4 **)(this + 4) = puVar2;
    if (iVar4 * -0x33333333 == 0) {
      sVar8 = 0;
    }
    else {
      sVar8 = iVar4 * 4;
      memmove(puVar2,param_2,sVar8);
      puVar2 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar2 + sVar8;
    if (puVar7 != param_2) {
      puVar2 = param_2 + 5;
      *param_2 = uVar1;
      param_2[1] = uVar3;
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      uVar10 = ((uint)((int)puVar7 + (-0x14 - (int)param_2)) >> 2) * 0xccccccd & 7;
      param_2[4] = uVar11;
      if (puVar7 != puVar2) {
        puVar9 = puVar2;
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
                      puVar9 = param_2 + 10;
                      *puVar2 = uVar1;
                      param_2[6] = uVar3;
                      param_2[7] = uVar5;
                      param_2[8] = uVar6;
                      param_2[9] = uVar11;
                    }
                    puVar2 = puVar9 + 5;
                    *puVar9 = uVar1;
                    puVar9[1] = uVar3;
                    puVar9[2] = uVar5;
                    puVar9[3] = uVar6;
                    puVar9[4] = uVar11;
                  }
                  puVar9 = puVar2 + 5;
                  *puVar2 = uVar1;
                  puVar2[1] = uVar3;
                  puVar2[2] = uVar5;
                  puVar2[3] = uVar6;
                  puVar2[4] = uVar11;
                }
                puVar2 = puVar9 + 5;
                *puVar9 = uVar1;
                puVar9[1] = uVar3;
                puVar9[2] = uVar5;
                puVar9[3] = uVar6;
                puVar9[4] = uVar11;
              }
              puVar9 = puVar2 + 5;
              *puVar2 = uVar1;
              puVar2[1] = uVar3;
              puVar2[2] = uVar5;
              puVar2[3] = uVar6;
              puVar2[4] = uVar11;
            }
            puVar2 = puVar9 + 5;
            *puVar9 = uVar1;
            puVar9[1] = uVar3;
            puVar9[2] = uVar5;
            puVar9[3] = uVar6;
            puVar9[4] = uVar11;
          }
          *puVar2 = uVar1;
          puVar2[1] = uVar3;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          puVar2[4] = uVar11;
          puVar9 = puVar2 + 5;
          if (puVar7 == puVar2 + 5) {
            return;
          }
        }
        do {
          *puVar9 = uVar1;
          puVar9[1] = uVar3;
          puVar9[2] = uVar5;
          puVar9[3] = uVar6;
          puVar9[4] = uVar11;
          puVar9[5] = uVar1;
          puVar9[6] = uVar3;
          puVar9[7] = uVar5;
          puVar9[8] = uVar6;
          puVar9[9] = uVar11;
          puVar9[10] = uVar1;
          puVar9[0xb] = uVar3;
          puVar9[0xc] = uVar5;
          puVar9[0xd] = uVar6;
          puVar9[0xe] = uVar11;
          puVar9[0xf] = uVar1;
          puVar9[0x10] = uVar3;
          puVar9[0x11] = uVar5;
          puVar9[0x12] = uVar6;
          puVar9[0x13] = uVar11;
          puVar2 = puVar9 + 0x28;
          puVar9[0x14] = uVar1;
          puVar9[0x15] = uVar3;
          puVar9[0x16] = uVar5;
          puVar9[0x17] = uVar6;
          puVar9[0x18] = uVar11;
          puVar9[0x19] = uVar1;
          puVar9[0x1a] = uVar3;
          puVar9[0x1b] = uVar5;
          puVar9[0x1c] = uVar6;
          puVar9[0x1d] = uVar11;
          puVar9[0x1e] = uVar1;
          puVar9[0x1f] = uVar3;
          puVar9[0x20] = uVar5;
          puVar9[0x21] = uVar6;
          puVar9[0x22] = uVar11;
          puVar9[0x23] = uVar1;
          puVar9[0x24] = uVar3;
          puVar9[0x25] = uVar5;
          puVar9[0x26] = uVar6;
          puVar9[0x27] = uVar11;
          puVar9 = puVar2;
        } while (puVar7 != puVar2);
      }
    }
    return;
  }
  iVar13 = *(int *)this;
  iVar4 = (int)puVar7 - iVar13 >> 2;
  uVar10 = iVar4 * -0x33333333;
  if (iVar4 * 0x33333333 + 0xcccccccU < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar10 < param_3) {
    local_48 = uVar10 + param_3;
  }
  else {
    local_48 = iVar4 * -0x66666666;
  }
  if ((local_48 < uVar10) || (0xccccccc < local_48)) {
    local_48 = 0xfffffff0;
    iVar4 = ((int)param_2 - iVar13 >> 2) * -0x33333333;
LAB_000db7c0:
    local_4c = operator_new(local_48);
  }
  else {
    iVar4 = ((int)param_2 - iVar13 >> 2) * -0x33333333;
    if (local_48 != 0) {
      local_48 = local_48 * 0x14;
      goto LAB_000db7c0;
    }
    local_4c = (void *)0x0;
    local_48 = 0;
  }
  uVar1 = param_4[1];
  uVar3 = param_4[2];
  uVar5 = param_4[3];
  puVar2 = (undefined4 *)((int)local_4c + iVar4 * 0x14);
  uVar12 = param_3 - 1;
  puVar7 = puVar2 + 10;
  *puVar2 = *param_4;
  puVar2[1] = uVar1;
  puVar2[2] = uVar3;
  puVar2[3] = uVar5;
  uVar10 = uVar12 & 7;
  puVar2[4] = param_4[4];
  if (uVar12 != 0) {
    puVar9 = puVar7;
    if (uVar10 != 0) {
      if (uVar10 != 1) {
        if (uVar10 != 2) {
          if (uVar10 != 3) {
            if (uVar10 != 4) {
              if (uVar10 != 5) {
                if (uVar10 != 6) {
                  uVar1 = param_4[1];
                  uVar3 = param_4[2];
                  uVar5 = param_4[3];
                  uVar12 = param_3 - 2;
                  puVar9 = puVar2 + 0xf;
                  puVar2[5] = *param_4;
                  puVar2[6] = uVar1;
                  puVar2[7] = uVar3;
                  puVar2[8] = uVar5;
                  puVar2[9] = param_4[4];
                }
                uVar1 = param_4[1];
                uVar3 = param_4[2];
                uVar5 = param_4[3];
                uVar12 = uVar12 - 1;
                puVar7 = puVar9 + 5;
                puVar9[-5] = *param_4;
                puVar9[-4] = uVar1;
                puVar9[-3] = uVar3;
                puVar9[-2] = uVar5;
                puVar9[-1] = param_4[4];
              }
              uVar1 = param_4[1];
              uVar3 = param_4[2];
              uVar5 = param_4[3];
              uVar12 = uVar12 - 1;
              puVar9 = puVar7 + 5;
              puVar7[-5] = *param_4;
              puVar7[-4] = uVar1;
              puVar7[-3] = uVar3;
              puVar7[-2] = uVar5;
              puVar7[-1] = param_4[4];
            }
            uVar1 = param_4[1];
            uVar3 = param_4[2];
            uVar5 = param_4[3];
            uVar12 = uVar12 - 1;
            puVar7 = puVar9 + 5;
            puVar9[-5] = *param_4;
            puVar9[-4] = uVar1;
            puVar9[-3] = uVar3;
            puVar9[-2] = uVar5;
            puVar9[-1] = param_4[4];
          }
          uVar1 = param_4[1];
          uVar3 = param_4[2];
          uVar5 = param_4[3];
          uVar12 = uVar12 - 1;
          puVar9 = puVar7 + 5;
          puVar7[-5] = *param_4;
          puVar7[-4] = uVar1;
          puVar7[-3] = uVar3;
          puVar7[-2] = uVar5;
          puVar7[-1] = param_4[4];
        }
        uVar1 = param_4[1];
        uVar3 = param_4[2];
        uVar5 = param_4[3];
        uVar12 = uVar12 - 1;
        puVar7 = puVar9 + 5;
        puVar9[-5] = *param_4;
        puVar9[-4] = uVar1;
        puVar9[-3] = uVar3;
        puVar9[-2] = uVar5;
        puVar9[-1] = param_4[4];
      }
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      uVar12 = uVar12 - 1;
      puVar9 = puVar7 + 5;
      puVar7[-5] = *param_4;
      puVar7[-4] = uVar1;
      puVar7[-3] = uVar3;
      puVar7[-2] = uVar5;
      puVar7[-1] = param_4[4];
      if (uVar12 == 0) goto LAB_000db970;
    }
    do {
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      puVar7 = param_4 + 4;
      uVar12 = uVar12 - 8;
      puVar9[-5] = *param_4;
      puVar9[-4] = uVar1;
      puVar9[-3] = uVar3;
      puVar9[-2] = uVar5;
      puVar9[-1] = *puVar7;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      *puVar9 = *param_4;
      puVar9[1] = uVar1;
      puVar9[2] = uVar3;
      puVar9[3] = uVar5;
      puVar9[4] = *puVar7;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      puVar9[5] = *param_4;
      puVar9[6] = uVar1;
      puVar9[7] = uVar3;
      puVar9[8] = uVar5;
      puVar9[9] = *puVar7;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      puVar9[10] = *param_4;
      puVar9[0xb] = uVar1;
      puVar9[0xc] = uVar3;
      puVar9[0xd] = uVar5;
      puVar9[0xe] = *puVar7;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      puVar9[0xf] = *param_4;
      puVar9[0x10] = uVar1;
      puVar9[0x11] = uVar3;
      puVar9[0x12] = uVar5;
      puVar9[0x13] = *puVar7;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      puVar9[0x14] = *param_4;
      puVar9[0x15] = uVar1;
      puVar9[0x16] = uVar3;
      puVar9[0x17] = uVar5;
      puVar9[0x18] = *puVar7;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      puVar9[0x19] = *param_4;
      puVar9[0x1a] = uVar1;
      puVar9[0x1b] = uVar3;
      puVar9[0x1c] = uVar5;
      puVar9[0x1d] = *puVar7;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      uVar5 = param_4[3];
      puVar9[0x1e] = *param_4;
      puVar9[0x1f] = uVar1;
      puVar9[0x20] = uVar3;
      puVar9[0x21] = uVar5;
      puVar9[0x22] = *puVar7;
      puVar9 = puVar9 + 0x28;
    } while (uVar12 != 0);
  }
LAB_000db970:
  iVar4 = (int)param_2 - (int)*(void **)this >> 2;
  sVar8 = 0;
  if (iVar4 * -0x33333333 != 0) {
    sVar8 = iVar4 << 2;
    memmove(local_4c,*(void **)this,sVar8);
  }
  __dest = (void *)((int)local_4c + param_3 * 0x14 + sVar8);
  iVar4 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar8 = 0;
  if (iVar4 * -0x33333333 != 0) {
    sVar8 = iVar4 << 2;
    memmove(__dest,param_2,sVar8);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = local_4c;
  *(size_t *)(this + 4) = sVar8 + (int)__dest;
  *(uint *)(this + 8) = (int)local_4c + local_48;
  return;
}



/* 0x000cbc54 std::vector<SpriteFrame,std::allocator<SpriteFrame>>::operator= */

/* std::vector<SpriteFrame, std::allocator<SpriteFrame>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<SpriteFrame, std::allocator<SpriteFrame> > const&) */

vector<SpriteFrame,std::allocator<SpriteFrame>> * __thiscall
std::vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
          (vector<SpriteFrame,std::allocator<SpriteFrame>> *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *__src;
  int iVar5;
  uint uVar6;
  uint __n;
  void *__src_00;
  int iVar7;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  __src_00 = *(void **)param_1;
  iVar5 = *(int *)(param_1 + 4);
  pvVar3 = *(void **)this;
  iVar1 = iVar5 - (int)__src_00 >> 2;
  uVar6 = iVar1 * -0x33333333;
  if (uVar6 <= (uint)((*(int *)(this + 8) - (int)pvVar3 >> 2) * -0x33333333)) {
    pvVar4 = *(void **)(this + 4);
    iVar2 = (int)pvVar4 - (int)pvVar3 >> 2;
    if ((uint)(iVar2 * -0x33333333) < uVar6) {
      iVar7 = (iVar2 << 2) >> 2;
      __src = (void *)((int)__src_00 + iVar2 * 4);
      if (iVar7 * -0x33333333 != 0) {
        memmove(pvVar3,__src_00,iVar7 << 2);
        pvVar3 = *(void **)this;
        pvVar4 = *(void **)(this + 4);
        iVar5 = *(int *)(param_1 + 4);
        __src = (void *)(*(int *)param_1 + ((int)pvVar4 - (int)pvVar3 >> 2) * 4);
      }
      iVar5 = iVar5 - (int)__src >> 2;
      if (iVar5 * -0x33333333 == 0) {
        pvVar3 = (void *)((int)pvVar3 + iVar1 * 4);
      }
      else {
        memmove(pvVar4,__src,iVar5 << 2);
        pvVar3 = (void *)(*(int *)this + iVar1 * 4);
      }
    }
    else {
      if (uVar6 == 0) {
        *(void **)(this + 4) = pvVar3;
        return this;
      }
      memmove(pvVar3,__src_00,iVar1 * 4);
      pvVar3 = (void *)(iVar1 * 4 + *(int *)this);
    }
    goto LAB_000dbd12;
  }
  if (uVar6 == 0) {
    __n = 0;
    pvVar4 = (void *)0x0;
LAB_000dbd04:
    pvVar3 = *(void **)this;
  }
  else {
    if (0xccccccc < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    __n = iVar1 << 2;
    pvVar4 = operator_new(__n);
    if (uVar6 == 0) goto LAB_000dbd04;
    memmove(pvVar4,__src_00,__n);
    pvVar3 = *(void **)this;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)((int)pvVar4 + __n);
  *(void **)this = pvVar4;
  *(void **)(this + 8) = pvVar3;
LAB_000dbd12:
  *(void **)(this + 4) = pvVar3;
  return this;
}



/* 0x000cbd90 std::__uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*, unsigned int,
   SpriteAnim>(SpriteAnim*, unsigned int, SpriteAnim const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim>
               (SpriteAnim *param_1,uint param_2,SpriteAnim *param_3)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint uVar3;
  SpriteAnim *pSVar4;
  SpriteAnim *pSVar5;
  size_t __n;
  uint local_38;
  
  if (param_2 != 0) {
    pSVar4 = param_1 + 0xc;
    pSVar5 = param_1;
    local_38 = param_2;
    do {
      if (pSVar5 != (SpriteAnim *)0x0) {
        *(undefined4 *)pSVar5 = *(undefined4 *)param_3;
        iVar2 = *(int *)(param_3 + 4);
        iVar1 = *(int *)(param_3 + 8);
        *(undefined4 *)(param_1 + (int)(pSVar5 + (4 - (int)param_1))) = 0;
        *(undefined4 *)(param_1 + (int)(pSVar5 + (8 - (int)param_1))) = 0;
        *(undefined4 *)pSVar4 = 0;
        iVar1 = iVar1 - iVar2 >> 2;
        uVar3 = iVar1 * -0x33333333;
        if (uVar3 == 0) {
          __dest = (void *)0x0;
          uVar3 = 0;
        }
        else {
          if (0xccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_001ea34c();
          }
          uVar3 = iVar1 << 2;
          __dest = operator_new(uVar3);
        }
        *(void **)(pSVar4 + -8) = __dest;
        *(uint *)pSVar4 = (int)__dest + uVar3;
        *(void **)(pSVar4 + -4) = __dest;
        iVar1 = *(int *)(param_3 + 8) - (int)*(void **)(param_3 + 4) >> 2;
        __n = 0;
        if (iVar1 * -0x33333333 != 0) {
          __n = iVar1 << 2;
          __dest = memmove(__dest,*(void **)(param_3 + 4),__n);
        }
        *(size_t *)(param_1 + (int)(pSVar5 + (8 - (int)param_1))) = (int)__dest + __n;
      }
      pSVar5 = pSVar5 + 0x10;
      pSVar4 = pSVar4 + 0x10;
      local_38 = local_38 - 1;
    } while (local_38 != 0);
  }
  return;
}



/* 0x000cbfb0 std::__uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*> */

/* SpriteAnim* std::__uninitialized_copy<false>::__uninit_copy<SpriteAnim*,
   SpriteAnim*>(SpriteAnim*, SpriteAnim*, SpriteAnim*) */

SpriteAnim *
std::__uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>
          (SpriteAnim *param_1,SpriteAnim *param_2,SpriteAnim *param_3)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  SpriteAnim *pSVar4;
  SpriteAnim *pSVar5;
  size_t __n;
  
  pSVar5 = param_3;
  if (param_1 != param_2) {
    pSVar4 = param_3 + 0xc;
    do {
      if (pSVar5 != (SpriteAnim *)0x0) {
        *(undefined4 *)pSVar5 = *(undefined4 *)param_1;
        iVar3 = *(int *)(param_1 + 8);
        iVar1 = *(int *)(param_1 + 4);
        *(undefined4 *)(param_3 + (int)(pSVar5 + (4 - (int)param_3))) = 0;
        *(undefined4 *)(param_3 + (int)(pSVar5 + (8 - (int)param_3))) = 0;
        *(int *)pSVar4 = 0;
        iVar1 = iVar3 - iVar1 >> 2;
        uVar2 = iVar1 * -0x33333333;
        if (uVar2 == 0) {
          __dest = (void *)0x0;
          uVar2 = 0;
        }
        else {
          if (0xccccccc < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_001ea34c();
          }
          uVar2 = iVar1 << 2;
          __dest = operator_new(uVar2);
        }
        *(void **)(pSVar4 + -8) = __dest;
        *(uint *)pSVar4 = (int)__dest + uVar2;
        *(void **)(pSVar4 + -4) = __dest;
        iVar1 = *(int *)(param_1 + 8) - (int)*(void **)(param_1 + 4) >> 2;
        __n = 0;
        if (iVar1 * -0x33333333 != 0) {
          __n = iVar1 << 2;
          __dest = memmove(__dest,*(void **)(param_1 + 4),__n);
        }
        *(size_t *)(param_3 + (int)(pSVar5 + (8 - (int)param_3))) = (int)__dest + __n;
      }
      param_1 = param_1 + 0x10;
      pSVar5 = pSVar5 + 0x10;
      pSVar4 = pSVar4 + 0x10;
    } while (param_2 != param_1);
  }
  return pSVar5;
}



/* 0x000cc1e0 std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert */

/* std::vector<SpriteAnim, std::allocator<SpriteAnim>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<SpriteAnim*, std::vector<SpriteAnim,
   std::allocator<SpriteAnim> > >, unsigned int, SpriteAnim const&) */

void __thiscall
std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert
          (vector<SpriteAnim,std::allocator<SpriteAnim>> *this,SpriteAnim *param_2,uint param_3,
          SpriteAnim *param_4)

{
  uint uVar1;
  SpriteAnim *pSVar2;
  SpriteAnim *pSVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  size_t __n;
  vector *pvVar11;
  void *pvVar12;
  vector<SpriteFrame,std::allocator<SpriteFrame>> *this_00;
  int iVar13;
  uint local_40;
  undefined4 local_38;
  void *local_34;
  void *local_30;
  int local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4)) {
    pvVar8 = *(void **)(param_4 + 4);
    local_38 = *(undefined4 *)param_4;
    local_34 = (void *)0x0;
    local_30 = (void *)0x0;
    iVar5 = *(int *)(param_4 + 8) - (int)pvVar8 >> 2;
    local_2c = 0;
    uVar1 = iVar5 * -0x33333333;
    if (uVar1 == 0) {
      iVar10 = 0;
      local_30 = (void *)0x0;
      __n = 0;
      uVar1 = 0;
    }
    else {
      if (0xccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_001ea34c();
      }
      uVar1 = iVar5 << 2;
      local_30 = operator_new(uVar1);
      pvVar8 = *(void **)(param_4 + 4);
      iVar5 = *(int *)(param_4 + 8) - (int)pvVar8 >> 2;
      iVar10 = iVar5 * -0x33333333;
      __n = iVar5 << 2;
    }
    local_2c = (int)local_30 + uVar1;
    local_34 = local_30;
    if (iVar10 != 0) {
      local_30 = memmove(local_30,pvVar8,__n);
    }
    pSVar2 = *(SpriteAnim **)(this + 4);
    local_30 = (void *)((int)local_30 + __n);
    uVar1 = (int)pSVar2 - (int)param_2 >> 4;
    if (uVar1 <= param_3) {
      __uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim>
                (pSVar2,param_3 - uVar1,(SpriteAnim *)&local_38);
      pSVar3 = (SpriteAnim *)(*(int *)(this + 4) + (param_3 - uVar1) * 0x10);
      *(SpriteAnim **)(this + 4) = pSVar3;
      __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>(param_2,pSVar2,pSVar3);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar1 * 0x10;
      pvVar8 = local_34;
      if (param_2 != pSVar2) {
        pSVar3 = param_2 + 0xc;
        do {
          *(undefined4 *)param_2 = local_38;
          if (param_2 != (SpriteAnim *)&local_38) {
            pvVar12 = *(void **)(param_2 + 4);
            iVar5 = (int)local_30 - (int)pvVar8 >> 2;
            uVar1 = iVar5 * -0x33333333;
            if ((uint)((*(int *)(param_2 + 0xc) - (int)pvVar12 >> 2) * -0x33333333) < uVar1) {
              if (uVar1 == 0) {
                pvVar12 = (void *)0x0;
                local_40 = 0;
              }
              else {
                if (0xccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
                  FUN_001ea34c();
                }
                local_40 = iVar5 << 2;
                pvVar12 = operator_new(local_40);
                if (uVar1 != 0) {
                  memmove(pvVar12,pvVar8,local_40);
                }
              }
              if (*(void **)(pSVar3 + -8) != (void *)0x0) {
                operator_delete(*(void **)(pSVar3 + -8));
              }
              *(void **)(pSVar3 + -8) = pvVar12;
              pvVar12 = (void *)(local_40 + (int)pvVar12);
              *(void **)pSVar3 = pvVar12;
              pvVar8 = local_34;
            }
            else {
              pvVar7 = *(void **)(param_2 + 8);
              iVar10 = (int)pvVar7 - (int)pvVar12 >> 2;
              if ((uint)(iVar10 * -0x33333333) < uVar1) {
                iVar13 = (iVar10 << 2) >> 2;
                pvVar4 = (void *)((int)pvVar8 + iVar10 * 4);
                if (iVar13 * -0x33333333 != 0) {
                  memmove(pvVar12,pvVar8,iVar13 << 2);
                  pvVar12 = *(void **)(param_2 + 4);
                  pvVar7 = *(void **)(param_2 + 8);
                  pvVar4 = (void *)((int)local_34 + ((int)pvVar7 - (int)pvVar12 >> 2) * 4);
                  pvVar8 = local_34;
                }
                iVar10 = (int)local_30 - (int)pvVar4 >> 2;
                if (iVar10 * -0x33333333 == 0) {
                  pvVar12 = (void *)((int)pvVar12 + iVar5 * 4);
                }
                else {
                  memmove(pvVar7,pvVar4,iVar10 << 2);
                  pvVar12 = (void *)(*(int *)(pSVar3 + -8) + iVar5 * 4);
                  pvVar8 = local_34;
                }
              }
              else if (uVar1 == 0) {
              }
              else {
                memmove(pvVar12,pvVar8,iVar5 * 4);
                pvVar12 = (void *)(iVar5 * 4 + *(int *)(pSVar3 + -8));
                pvVar8 = local_34;
              }
            }
            *(void **)(pSVar3 + -4) = pvVar12;
          }
          param_2 = param_2 + 0x10;
          pSVar3 = pSVar3 + 0x10;
        } while (pSVar2 != param_2);
      }
      goto LAB_000dc798;
    }
    pSVar3 = pSVar2 + param_3 * -0x10;
    __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>(pSVar3,pSVar2,pSVar2);
    iVar5 = (int)pSVar3 - (int)param_2 >> 4;
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
    if (0 < iVar5) {
      uVar1 = iVar5 - 1U & 7;
      *(undefined4 *)(pSVar2 + -0x10) = *(undefined4 *)(pSVar3 + -0x10);
      vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar2 + -0xc),
                 (vector *)(pSVar3 + -0xc));
      iVar10 = iVar5 + -1;
      this_00 = (vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar2 + -0x1c);
      pvVar11 = (vector *)(pSVar3 + -0x1c);
      if (iVar10 != 0) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      *(undefined4 *)(pSVar2 + -0x20) = *(undefined4 *)(pSVar3 + -0x20);
                      vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
                      iVar10 = iVar5 + -2;
                      this_00 = (vector<SpriteFrame,std::allocator<SpriteFrame>> *)(pSVar2 + -0x2c);
                      pvVar11 = (vector *)(pSVar3 + -0x2c);
                    }
                    *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pvVar11 + -4);
                    vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
                    iVar10 = iVar10 + -1;
                    this_00 = this_00 + -0x10;
                    pvVar11 = pvVar11 + -0x10;
                  }
                  *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pvVar11 + -4);
                  vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
                  iVar10 = iVar10 + -1;
                  this_00 = this_00 + -0x10;
                  pvVar11 = pvVar11 + -0x10;
                }
                *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pvVar11 + -4);
                vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
                iVar10 = iVar10 + -1;
                this_00 = this_00 + -0x10;
                pvVar11 = pvVar11 + -0x10;
              }
              *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pvVar11 + -4);
              vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
              iVar10 = iVar10 + -1;
              this_00 = this_00 + -0x10;
              pvVar11 = pvVar11 + -0x10;
            }
            *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pvVar11 + -4);
            vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
            iVar10 = iVar10 + -1;
            this_00 = this_00 + -0x10;
            pvVar11 = pvVar11 + -0x10;
          }
          *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pvVar11 + -4);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
          iVar10 = iVar10 + -1;
          this_00 = this_00 + -0x10;
          pvVar11 = pvVar11 + -0x10;
          if (iVar10 == 0) goto LAB_000dc614;
        }
        do {
          *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pvVar11 + -4);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=(this_00,pvVar11);
          *(undefined4 *)(this_00 + -0x14) = *(undefined4 *)(pvVar11 + -0x14);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    (this_00 + -0x10,pvVar11 + -0x10);
          *(undefined4 *)(this_00 + -0x24) = *(undefined4 *)(pvVar11 + -0x24);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    (this_00 + -0x20,pvVar11 + -0x20);
          *(undefined4 *)(this_00 + -0x34) = *(undefined4 *)(pvVar11 + -0x34);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    (this_00 + -0x30,pvVar11 + -0x30);
          *(undefined4 *)(this_00 + -0x44) = *(undefined4 *)(pvVar11 + -0x44);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    (this_00 + -0x40,pvVar11 + -0x40);
          *(undefined4 *)(this_00 + -0x54) = *(undefined4 *)(pvVar11 + -0x54);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    (this_00 + -0x50,pvVar11 + -0x50);
          *(undefined4 *)(this_00 + -100) = *(undefined4 *)(pvVar11 + -100);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    (this_00 + -0x60,pvVar11 + -0x60);
          *(undefined4 *)(this_00 + -0x74) = *(undefined4 *)(pvVar11 + -0x74);
          vector<SpriteFrame,std::allocator<SpriteFrame>>::operator=
                    (this_00 + -0x70,pvVar11 + -0x70);
          iVar10 = iVar10 + -8;
          this_00 = this_00 + -0x80;
          pvVar11 = pvVar11 + -0x80;
        } while (iVar10 != 0);
      }
    }
LAB_000dc614:
    pSVar2 = param_2 + param_3 * 0x10;
    pvVar8 = local_34;
    if (pSVar2 != param_2) {
      pSVar3 = param_2 + 0xc;
      do {
        *(undefined4 *)param_2 = local_38;
        if (param_2 != (SpriteAnim *)&local_38) {
          pvVar12 = *(void **)(param_2 + 4);
          iVar5 = (int)local_30 - (int)pvVar8 >> 2;
          uVar1 = iVar5 * -0x33333333;
          if ((uint)((*(int *)(param_2 + 0xc) - (int)pvVar12 >> 2) * -0x33333333) < uVar1) {
            if (uVar1 == 0) {
              pvVar12 = (void *)0x0;
              local_40 = 0;
            }
            else {
              if (0xccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
                FUN_001ea34c();
              }
              local_40 = iVar5 << 2;
              pvVar12 = operator_new(local_40);
              if (uVar1 != 0) {
                memmove(pvVar12,pvVar8,local_40);
              }
            }
            if (*(void **)(pSVar3 + -8) != (void *)0x0) {
              operator_delete(*(void **)(pSVar3 + -8));
            }
            *(void **)(pSVar3 + -8) = pvVar12;
            pvVar12 = (void *)(local_40 + (int)pvVar12);
            *(void **)pSVar3 = pvVar12;
            pvVar8 = local_34;
          }
          else {
            pvVar7 = *(void **)(param_2 + 8);
            iVar10 = (int)pvVar7 - (int)pvVar12 >> 2;
            if ((uint)(iVar10 * -0x33333333) < uVar1) {
              iVar13 = (iVar10 << 2) >> 2;
              pvVar4 = (void *)((int)pvVar8 + iVar10 * 4);
              if (iVar13 * -0x33333333 != 0) {
                memmove(pvVar12,pvVar8,iVar13 << 2);
                pvVar12 = *(void **)(param_2 + 4);
                pvVar7 = *(void **)(param_2 + 8);
                pvVar4 = (void *)((int)local_34 + ((int)pvVar7 - (int)pvVar12 >> 2) * 4);
                pvVar8 = local_34;
              }
              iVar10 = (int)local_30 - (int)pvVar4 >> 2;
              if (iVar10 * -0x33333333 == 0) {
                pvVar12 = (void *)((int)pvVar12 + iVar5 * 4);
              }
              else {
                memmove(pvVar7,pvVar4,iVar10 << 2);
                pvVar12 = (void *)(*(int *)(pSVar3 + -8) + iVar5 * 4);
                pvVar8 = local_34;
              }
            }
            else if (uVar1 == 0) {
            }
            else {
              memmove(pvVar12,pvVar8,iVar5 * 4);
              pvVar12 = (void *)(iVar5 * 4 + *(int *)(pSVar3 + -8));
              pvVar8 = local_34;
            }
          }
          *(void **)(pSVar3 + -4) = pvVar12;
        }
        param_2 = param_2 + 0x10;
        pSVar3 = pSVar3 + 0x10;
      } while (pSVar2 != param_2);
    }
LAB_000dc798:
    if (pvVar8 == (void *)0x0) {
      return;
    }
    operator_delete(pvVar8);
    return;
  }
  iVar5 = *(int *)this;
  uVar1 = *(int *)(this + 4) - iVar5 >> 4;
  if (0xfffffff - uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    uVar6 = uVar1 + param_3;
  }
  else {
    uVar6 = uVar1 * 2;
  }
  if ((uVar6 < uVar1) || (0xfffffff < uVar6)) {
    uVar1 = 0xfffffff0;
    uVar6 = 0xfffffff;
LAB_000dc242:
    pSVar2 = operator_new(uVar1);
  }
  else {
    pSVar2 = (SpriteAnim *)0x0;
    if (uVar6 != 0) {
      uVar1 = uVar6 << 4;
      goto LAB_000dc242;
    }
  }
  __uninitialized_fill_n<false>::__uninit_fill_n<SpriteAnim*,unsigned_int,SpriteAnim>
            (pSVar2 + ((int)param_2 - iVar5 >> 4) * 0x10,param_3,param_4);
  pSVar3 = __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>
                     (*(SpriteAnim **)this,param_2,pSVar2);
  pSVar3 = __uninitialized_copy<false>::__uninit_copy<SpriteAnim*,SpriteAnim*>
                     (param_2,*(SpriteAnim **)(this + 4),pSVar3 + param_3 * 0x10);
  pvVar8 = *(void **)this;
  pvVar12 = *(void **)(this + 4);
  if (pvVar8 == pvVar12) goto LAB_000dc394;
  puVar9 = (undefined4 *)((int)pvVar8 + 4);
  uVar1 = ((int)pvVar12 + (-0x10 - (int)pvVar8) & 0x7fU) >> 4;
  if ((void *)*puVar9 != (void *)0x0) {
    operator_delete((void *)*puVar9);
  }
  pvVar7 = (void *)((int)pvVar8 + 0x10);
  if (pvVar12 != pvVar7) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  pvVar7 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                  pvVar7 = (void *)((int)pvVar8 + 0x20);
                }
                pvVar4 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
                if (pvVar4 != (void *)0x0) {
                  operator_delete(pvVar4);
                }
                pvVar7 = (void *)((int)pvVar7 + 0x10);
              }
              pvVar4 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
              if (pvVar4 != (void *)0x0) {
                operator_delete(pvVar4);
              }
              pvVar7 = (void *)((int)pvVar7 + 0x10);
            }
            pvVar4 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
            if (pvVar4 != (void *)0x0) {
              operator_delete(pvVar4);
            }
            pvVar7 = (void *)((int)pvVar7 + 0x10);
          }
          pvVar4 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
          if (pvVar4 != (void *)0x0) {
            operator_delete(pvVar4);
          }
          pvVar7 = (void *)((int)pvVar7 + 0x10);
        }
        pvVar4 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
        if (pvVar4 != (void *)0x0) {
          operator_delete(pvVar4);
        }
        pvVar7 = (void *)((int)pvVar7 + 0x10);
      }
      pvVar4 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x10);
      if (pvVar12 == pvVar7) goto LAB_000dc392;
    }
    do {
      pvVar4 = *(void **)((int)puVar9 + ((int)pvVar7 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)((int)puVar9 + (int)pvVar7 + (0x10 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)((int)puVar9 + (int)pvVar7 + (0x20 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)((int)puVar9 + (int)pvVar7 + (0x30 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)((int)puVar9 + (int)pvVar7 + (0x40 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)((int)puVar9 + (int)pvVar7 + (0x50 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)((int)puVar9 + (int)pvVar7 + (0x60 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)((int)puVar9 + (int)pvVar7 + (0x70 - (int)pvVar8));
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x80);
    } while (pvVar12 != pvVar7);
  }
LAB_000dc392:
  pvVar8 = *(void **)this;
LAB_000dc394:
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *(SpriteAnim **)this = pSVar2;
  *(SpriteAnim **)(this + 8) = pSVar2 + uVar6 * 0x10;
  *(SpriteAnim **)(this + 4) = pSVar3;
  return;
}



/* 0x000cdc60 std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::~vector */

/* std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk> >::~vector() */

vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> * __thiscall
std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::~vector
          (vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  
  piVar5 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  if (piVar5 == piVar6) goto LAB_000ddd8a;
  puVar2 = (undefined4 *)(*piVar5 + -0xc);
  uVar7 = ((uint)((int)piVar6 + (-0x18 - (int)piVar5)) >> 3) * 0xaaaaaab & 7;
  if (puVar2 != &DAT_002429f0) {
    piVar4 = (int *)(*piVar5 + -4);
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
  piVar4 = piVar5 + 6;
  if (piVar6 != piVar4) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  puVar2 = (undefined4 *)(*piVar4 + -0xc);
                  if (puVar2 != &DAT_002429f0) {
                    piVar4 = (int *)(*piVar4 + -4);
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
                  piVar4 = piVar5 + 0xc;
                }
                puVar2 = (undefined4 *)(*piVar4 + -0xc);
                if (puVar2 != &DAT_002429f0) {
                  piVar5 = (int *)(*piVar4 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar5);
                    iVar3 = *piVar5;
                    bVar1 = (bool)hasExclusiveAccess(piVar5);
                  } while (!bVar1);
                  *piVar5 = iVar3 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar3 < 1) {
                    operator_delete(puVar2);
                  }
                }
                piVar4 = piVar4 + 6;
              }
              puVar2 = (undefined4 *)(*piVar4 + -0xc);
              if (puVar2 != &DAT_002429f0) {
                piVar5 = (int *)(*piVar4 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar5);
                  iVar3 = *piVar5;
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = iVar3 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar3 < 1) {
                  operator_delete(puVar2);
                }
              }
              piVar4 = piVar4 + 6;
            }
            puVar2 = (undefined4 *)(*piVar4 + -0xc);
            if (puVar2 != &DAT_002429f0) {
              piVar5 = (int *)(*piVar4 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar5);
                iVar3 = *piVar5;
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar2);
              }
            }
            piVar4 = piVar4 + 6;
          }
          puVar2 = (undefined4 *)(*piVar4 + -0xc);
          if (puVar2 != &DAT_002429f0) {
            piVar5 = (int *)(*piVar4 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar4 = piVar4 + 6;
        }
        puVar2 = (undefined4 *)(*piVar4 + -0xc);
        if (puVar2 != &DAT_002429f0) {
          piVar5 = (int *)(*piVar4 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar5);
            iVar3 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar4 = piVar4 + 6;
      }
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(*piVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar4 = piVar4 + 6;
      if (piVar6 == piVar4) goto LAB_000ddd86;
    }
    do {
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(*piVar4 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar4[6] + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(piVar4[6] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar4[0xc] + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(piVar4[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar4[0x12] + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(piVar4[0x12] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar4[0x18] + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(piVar4[0x18] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar4[0x1e] + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(piVar4[0x1e] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar4[0x24] + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(piVar4[0x24] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar4[0x2a] + -0xc);
      if (puVar2 != &DAT_002429f0) {
        piVar5 = (int *)(piVar4[0x2a] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar4 = piVar4 + 0x30;
    } while (piVar6 != piVar4);
  }
LAB_000ddd86:
  piVar5 = *(int **)this;
LAB_000ddd8a:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  return this;
}



/* 0x000ce004 std::list<unsigned_int,std::allocator<unsigned_int>>::operator= */

/* std::list<unsigned int, std::allocator<unsigned int>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<unsigned int, std::allocator<unsigned int> > const&) */

list<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::list<unsigned_int,std::allocator<unsigned_int>>::operator=
          (list<unsigned_int,std::allocator<unsigned_int>> *this,list *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  list *plVar3;
  list<unsigned_int,std::allocator<unsigned_int>> *plVar4;
  list<unsigned_int,std::allocator<unsigned_int>> *plVar5;
  undefined1 *puVar6;
  undefined1 *local_20;
  undefined1 *local_1c;
  
  local_20 = (undefined1 *)&local_20;
  local_1c = (undefined1 *)&local_20;
  if (this != (list<unsigned_int,std::allocator<unsigned_int>> *)param_1) {
    plVar3 = *(list **)param_1;
    for (plVar5 = *(list<unsigned_int,std::allocator<unsigned_int>> **)this; plVar5 != this;
        plVar5 = *(list<unsigned_int,std::allocator<unsigned_int>> **)plVar5) {
      if (plVar3 == param_1) goto LAB_000de02c;
      *(undefined4 *)(plVar5 + 8) = *(undefined4 *)(plVar3 + 8);
      plVar3 = *(list **)plVar3;
    }
    if (plVar3 == param_1) {
LAB_000de02c:
      if (this != plVar5) {
        while( true ) {
          plVar4 = *(list<unsigned_int,std::allocator<unsigned_int>> **)plVar5;
          FUN_001c8e38(plVar5);
          operator_delete(plVar5);
          if (this == plVar4) break;
          plVar5 = plVar4;
        }
      }
    }
    else {
      do {
        pvVar1 = operator_new(0xc);
        if (pvVar1 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)(plVar3 + 8);
        }
        FUN_001c8e28(pvVar1,&local_20);
        plVar3 = *(list **)plVar3;
      } while (param_1 != plVar3);
      if ((undefined1 **)local_20 != &local_20) {
        FUN_001c8df4(this,local_20,&local_20);
        puVar2 = (undefined4 *)local_20;
        if ((undefined1 **)local_20 != &local_20) {
          while( true ) {
            puVar6 = (undefined1 *)*puVar2;
            operator_delete(puVar2);
            if ((undefined1 **)puVar6 == &local_20) break;
            puVar2 = (undefined4 *)puVar6;
          }
          return this;
        }
      }
    }
  }
  return this;
}



/* 0x000ce964 std::__uninitialized_copy<false>::__uninit_copy<sys::gfx::Text::Chunk*,sys::gfx::Text::Chunk*> */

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
      FUN_001e9c28(param_3,param_1);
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
              FUN_001e9c28(pCVar1,pCVar2);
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
            FUN_001e9c28(pCVar1,pCVar2);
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
          FUN_001e9c28(pCVar1,pCVar2);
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
          FUN_001e9c28(pCVar1,pCVar2);
          *(undefined4 *)(pCVar1 + 4) = *(undefined4 *)(pCVar2 + 4);
          *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(pCVar2 + 8);
          *(undefined4 *)(pCVar1 + 0xc) = *(undefined4 *)(pCVar2 + 0xc);
          *(undefined4 *)(pCVar1 + 0x10) = *(undefined4 *)(pCVar2 + 0x10);
          *(undefined4 *)(pCVar1 + 0x14) = *(undefined4 *)(pCVar2 + 0x14);
        }
        if (pCVar1 + 0x18 != (Chunk *)0x0) {
          FUN_001e9c28(pCVar1 + 0x18,pCVar2 + 0x18);
          *(undefined4 *)(pCVar1 + 0x1c) = *(undefined4 *)(pCVar2 + 0x1c);
          *(undefined4 *)(pCVar1 + 0x20) = *(undefined4 *)(pCVar2 + 0x20);
          *(undefined4 *)(pCVar1 + 0x24) = *(undefined4 *)(pCVar2 + 0x24);
          *(undefined4 *)(pCVar1 + 0x28) = *(undefined4 *)(pCVar2 + 0x28);
          *(undefined4 *)(pCVar1 + 0x2c) = *(undefined4 *)(pCVar2 + 0x2c);
        }
        if (pCVar1 + 0x30 != (Chunk *)0x0) {
          FUN_001e9c28(pCVar1 + 0x30,pCVar2 + 0x30);
          *(undefined4 *)(pCVar1 + 0x34) = *(undefined4 *)(pCVar2 + 0x34);
          *(undefined4 *)(pCVar1 + 0x38) = *(undefined4 *)(pCVar2 + 0x38);
          *(undefined4 *)(pCVar1 + 0x3c) = *(undefined4 *)(pCVar2 + 0x3c);
          *(undefined4 *)(pCVar1 + 0x40) = *(undefined4 *)(pCVar2 + 0x40);
          *(undefined4 *)(pCVar1 + 0x44) = *(undefined4 *)(pCVar2 + 0x44);
        }
        if (pCVar1 + 0x48 != (Chunk *)0x0) {
          FUN_001e9c28(pCVar1 + 0x48,pCVar2 + 0x48);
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



/* 0x000cec1c std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux */

/* std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::Text::Chunk*,
   std::vector<sys::gfx::Text::Chunk, std::allocator<sys::gfx::Text::Chunk> > >,
   sys::gfx::Text::Chunk const&) */

void __thiscall
std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux
          (vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *this,Chunk *param_2,
          int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  Chunk *pCVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  Chunk *pCVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar8 = *(int *)(this + 4);
  if (iVar8 != *(int *)(this + 8)) {
    iVar2 = 0;
    if (iVar8 != 0) {
      FUN_001e9c28(iVar8,iVar8 + -0x18);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + -0xc);
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar8 + -0x14);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + -0x10);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + -8);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar8 + -4);
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x18;
    FUN_001e9c28(&local_40,param_3);
    iVar8 = *(int *)(this + 4);
    local_3c = *(undefined4 *)(param_3 + 4);
    local_38 = *(undefined4 *)(param_3 + 8);
    local_34 = *(undefined4 *)(param_3 + 0xc);
    local_30 = *(undefined4 *)(param_3 + 0x10);
    local_2c = *(undefined4 *)(param_3 + 0x14);
    iVar2 = ((iVar8 + -0x30) - (int)param_2 >> 3) * -0x55555555;
    if (0 < iVar2) {
      iVar5 = iVar8 + -0x30;
      iVar9 = iVar8 + -0x48;
      uVar7 = iVar2 - 1U & 3;
      FUN_001e9c7c(iVar5,iVar9);
      iVar12 = iVar2 + -1;
      *(undefined4 *)(iVar8 + -0x2c) = *(undefined4 *)(iVar8 + -0x44);
      *(undefined4 *)(iVar8 + -0x28) = *(undefined4 *)(iVar8 + -0x40);
      *(undefined4 *)(iVar8 + -0x24) = *(undefined4 *)(iVar8 + -0x3c);
      *(undefined4 *)(iVar8 + -0x20) = *(undefined4 *)(iVar8 + -0x38);
      *(undefined4 *)(iVar8 + -0x1c) = *(undefined4 *)(iVar8 + -0x34);
      if (iVar12 != 0) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            iVar6 = iVar5;
            iVar10 = iVar9;
            if (uVar7 != 2) {
              iVar6 = iVar8 + -0x48;
              iVar10 = iVar8 + -0x60;
              FUN_001e9c7c(iVar6,iVar10);
              iVar12 = iVar2 + -2;
              *(undefined4 *)(iVar8 + -0x44) = *(undefined4 *)(iVar8 + -0x5c);
              *(undefined4 *)(iVar8 + -0x40) = *(undefined4 *)(iVar8 + -0x58);
              *(undefined4 *)(iVar8 + -0x3c) = *(undefined4 *)(iVar8 + -0x54);
              *(undefined4 *)(iVar8 + -0x38) = *(undefined4 *)(iVar8 + -0x50);
              *(undefined4 *)(iVar8 + -0x34) = *(undefined4 *)(iVar8 + -0x4c);
            }
            iVar5 = iVar6 + -0x18;
            iVar9 = iVar10 + -0x18;
            FUN_001e9c7c(iVar5,iVar9);
            iVar12 = iVar12 + -1;
            *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar6 + -0x2c);
            *(undefined4 *)(iVar6 + -0x10) = *(undefined4 *)(iVar6 + -0x28);
            *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(iVar6 + -0x24);
            *(undefined4 *)(iVar6 + -8) = *(undefined4 *)(iVar6 + -0x20);
            *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar6 + -0x1c);
          }
          FUN_001e9c7c(iVar5 + -0x18,iVar9 + -0x18);
          iVar12 = iVar12 + -1;
          *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar5 + -0x2c);
          *(undefined4 *)(iVar5 + -0x10) = *(undefined4 *)(iVar5 + -0x28);
          *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(iVar5 + -0x24);
          *(undefined4 *)(iVar5 + -8) = *(undefined4 *)(iVar5 + -0x20);
          *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar5 + -0x1c);
          iVar5 = iVar5 + -0x18;
          iVar9 = iVar9 + -0x18;
          if (iVar12 == 0) goto LAB_000dedfc;
        }
        do {
          FUN_001e9c7c(iVar5 + -0x18,iVar9 + -0x18);
          *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar5 + -0x2c);
          *(undefined4 *)(iVar5 + -0x10) = *(undefined4 *)(iVar5 + -0x28);
          *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(iVar5 + -0x24);
          *(undefined4 *)(iVar5 + -8) = *(undefined4 *)(iVar5 + -0x20);
          *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar5 + -0x1c);
          FUN_001e9c7c(iVar5 + -0x30,iVar9 + -0x30);
          *(undefined4 *)(iVar9 + -0x14) = *(undefined4 *)(iVar5 + -0x44);
          *(undefined4 *)(iVar5 + -0x28) = *(undefined4 *)(iVar5 + -0x40);
          *(undefined4 *)(iVar5 + -0x24) = *(undefined4 *)(iVar5 + -0x3c);
          *(undefined4 *)(iVar5 + -0x20) = *(undefined4 *)(iVar5 + -0x38);
          *(undefined4 *)(iVar5 + -0x1c) = *(undefined4 *)(iVar5 + -0x34);
          FUN_001e9c7c(iVar5 + -0x48,iVar9 + -0x48);
          *(undefined4 *)(iVar9 + -0x2c) = *(undefined4 *)(iVar5 + -0x5c);
          *(undefined4 *)(iVar5 + -0x40) = *(undefined4 *)(iVar5 + -0x58);
          *(undefined4 *)(iVar5 + -0x3c) = *(undefined4 *)(iVar5 + -0x54);
          *(undefined4 *)(iVar5 + -0x38) = *(undefined4 *)(iVar5 + -0x50);
          *(undefined4 *)(iVar5 + -0x34) = *(undefined4 *)(iVar5 + -0x4c);
          FUN_001e9c7c(iVar5 + -0x60,iVar9 + -0x60);
          iVar12 = iVar12 + -4;
          *(undefined4 *)(iVar9 + -0x44) = *(undefined4 *)(iVar5 + -0x74);
          *(undefined4 *)(iVar5 + -0x58) = *(undefined4 *)(iVar5 + -0x70);
          *(undefined4 *)(iVar5 + -0x54) = *(undefined4 *)(iVar5 + -0x6c);
          *(undefined4 *)(iVar5 + -0x50) = *(undefined4 *)(iVar5 + -0x68);
          *(undefined4 *)(iVar5 + -0x4c) = *(undefined4 *)(iVar5 + -100);
          iVar5 = iVar5 + -0x60;
          iVar9 = iVar9 + -0x60;
        } while (iVar12 != 0);
      }
    }
LAB_000dedfc:
    FUN_001e9c7c(param_2,&local_40);
    *(undefined4 *)(param_2 + 4) = local_3c;
    *(undefined4 *)(param_2 + 8) = local_38;
    *(undefined4 *)(param_2 + 0xc) = local_34;
    *(undefined4 *)(param_2 + 0x10) = local_30;
    *(undefined4 *)(param_2 + 0x14) = local_2c;
    if ((undefined4 *)(local_40 + -0xc) != &DAT_002429f0) {
      piVar15 = (int *)(local_40 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar15);
        iVar8 = *piVar15;
        bVar1 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar1);
      *piVar15 = iVar8 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar8 < 1) {
        operator_delete((undefined4 *)(local_40 + -0xc));
      }
    }
    return;
  }
  iVar2 = *(int *)this;
  iVar8 = iVar8 - iVar2 >> 3;
  uVar7 = iVar8 * -0x55555555;
  if (uVar7 == 0) {
    uVar3 = 1;
    iVar8 = ((int)param_2 - iVar2 >> 3) * -0x55555555;
LAB_000df014:
    uVar7 = uVar3 * 0x18;
LAB_000dee72:
    pCVar4 = operator_new(uVar7);
  }
  else {
    uVar3 = iVar8 * 0x55555556;
    iVar8 = (int)param_2 - iVar2 >> 3;
    if ((uVar3 < uVar7) || (0xaaaaaaa < uVar3)) {
      uVar3 = 0xaaaaaaa;
      uVar7 = 0xfffffff0;
      iVar8 = iVar8 * -0x55555555;
      goto LAB_000dee72;
    }
    iVar8 = iVar8 * -0x55555555;
    if (uVar3 != 0) goto LAB_000df014;
    pCVar4 = (Chunk *)0x0;
  }
  pCVar11 = pCVar4 + iVar8 * 0x18;
  if (pCVar11 != (Chunk *)0x0) {
    FUN_001e9c28(pCVar11,param_3);
    *(undefined4 *)(pCVar11 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(pCVar11 + 8) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(pCVar11 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(pCVar11 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(pCVar11 + 0x14) = *(undefined4 *)(param_3 + 0x14);
  }
  pCVar11 = __uninitialized_copy<false>::
            __uninit_copy<sys::gfx::Text::Chunk*,sys::gfx::Text::Chunk*>
                      (*(Chunk **)this,param_2,pCVar4);
  pCVar11 = __uninitialized_copy<false>::
            __uninit_copy<sys::gfx::Text::Chunk*,sys::gfx::Text::Chunk*>
                      (param_2,*(Chunk **)(this + 4),pCVar11 + 0x18);
  piVar15 = *(int **)this;
  piVar13 = *(int **)(this + 4);
  if (piVar15 == piVar13) goto LAB_000defee;
  puVar14 = (undefined4 *)(*piVar15 + -0xc);
  uVar7 = ((uint)((int)piVar13 + (-0x18 - (int)piVar15)) >> 3) * 0xaaaaaab & 7;
  if (puVar14 != &DAT_002429f0) {
    piVar16 = (int *)(*piVar15 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar16);
      iVar8 = *piVar16;
      bVar1 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar1);
    *piVar16 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar14);
    }
  }
  piVar16 = piVar15 + 6;
  if (piVar13 != piVar16) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  puVar14 = (undefined4 *)(*piVar16 + -0xc);
                  if (puVar14 != &DAT_002429f0) {
                    piVar16 = (int *)(*piVar16 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar16);
                      iVar8 = *piVar16;
                      bVar1 = (bool)hasExclusiveAccess(piVar16);
                    } while (!bVar1);
                    *piVar16 = iVar8 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar8 < 1) {
                      operator_delete(puVar14);
                    }
                  }
                  piVar16 = piVar15 + 0xc;
                }
                puVar14 = (undefined4 *)(*piVar16 + -0xc);
                if (puVar14 != &DAT_002429f0) {
                  piVar15 = (int *)(*piVar16 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar15);
                    iVar8 = *piVar15;
                    bVar1 = (bool)hasExclusiveAccess(piVar15);
                  } while (!bVar1);
                  *piVar15 = iVar8 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar8 < 1) {
                    operator_delete(puVar14);
                  }
                }
                piVar16 = piVar16 + 6;
              }
              puVar14 = (undefined4 *)(*piVar16 + -0xc);
              if (puVar14 != &DAT_002429f0) {
                piVar15 = (int *)(*piVar16 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar15);
                  iVar8 = *piVar15;
                  bVar1 = (bool)hasExclusiveAccess(piVar15);
                } while (!bVar1);
                *piVar15 = iVar8 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar8 < 1) {
                  operator_delete(puVar14);
                }
              }
              piVar16 = piVar16 + 6;
            }
            puVar14 = (undefined4 *)(*piVar16 + -0xc);
            if (puVar14 != &DAT_002429f0) {
              piVar15 = (int *)(*piVar16 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar15);
                iVar8 = *piVar15;
                bVar1 = (bool)hasExclusiveAccess(piVar15);
              } while (!bVar1);
              *piVar15 = iVar8 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar8 < 1) {
                operator_delete(puVar14);
              }
            }
            piVar16 = piVar16 + 6;
          }
          puVar14 = (undefined4 *)(*piVar16 + -0xc);
          if (puVar14 != &DAT_002429f0) {
            piVar15 = (int *)(*piVar16 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar15);
              iVar8 = *piVar15;
              bVar1 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar1);
            *piVar15 = iVar8 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar8 < 1) {
              operator_delete(puVar14);
            }
          }
          piVar16 = piVar16 + 6;
        }
        puVar14 = (undefined4 *)(*piVar16 + -0xc);
        if (puVar14 != &DAT_002429f0) {
          piVar15 = (int *)(*piVar16 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar15);
            iVar8 = *piVar15;
            bVar1 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar1);
          *piVar15 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar14);
          }
        }
        piVar16 = piVar16 + 6;
      }
      puVar14 = (undefined4 *)(*piVar16 + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(*piVar16 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      piVar16 = piVar16 + 6;
      if (piVar13 == piVar16) goto LAB_000defec;
    }
    do {
      puVar14 = (undefined4 *)(*piVar16 + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(*piVar16 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      puVar14 = (undefined4 *)(piVar16[6] + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(piVar16[6] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      puVar14 = (undefined4 *)(piVar16[0xc] + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(piVar16[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      puVar14 = (undefined4 *)(piVar16[0x12] + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(piVar16[0x12] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      puVar14 = (undefined4 *)(piVar16[0x18] + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(piVar16[0x18] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      puVar14 = (undefined4 *)(piVar16[0x1e] + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(piVar16[0x1e] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      puVar14 = (undefined4 *)(piVar16[0x24] + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(piVar16[0x24] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      puVar14 = (undefined4 *)(piVar16[0x2a] + -0xc);
      if (puVar14 != &DAT_002429f0) {
        piVar15 = (int *)(piVar16[0x2a] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar15);
          iVar8 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar14);
        }
      }
      piVar16 = piVar16 + 0x30;
    } while (piVar13 != piVar16);
  }
LAB_000defec:
  piVar15 = *(int **)this;
LAB_000defee:
  if (piVar15 != (int *)0x0) {
    operator_delete(piVar15);
  }
  *(Chunk **)(this + 4) = pCVar11;
  *(Chunk **)this = pCVar4;
  *(Chunk **)(this + 8) = pCVar4 + uVar3 * 0x18;
  return;
}



/* 0x000d14a4 std::vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>::_M_insert_aux */

/* std::vector<sys::gfx::VBO_Pool::VBO_Instance*, std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::VBO_Pool::VBO_Instance**,
   std::vector<sys::gfx::VBO_Pool::VBO_Instance*, std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>
   > >, sys::gfx::VBO_Pool::VBO_Instance* const&) */

void __thiscall
std::vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>::
_M_insert_aux(vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_000e150a;
    }
  }
  __dest = operator_new(uVar6);
LAB_000e150a:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x000d176c Singleton<sys::localization::LocalizationManager>::InitStatics */

/* Singleton<sys::localization::LocalizationManager>::InitStatics() */

void Singleton<sys::localization::LocalizationManager>::InitStatics(void)

{
  return;
}



/* 0x000d1770 Singleton<sys::localization::LocalizationManager>::KillStatics */

/* Singleton<sys::localization::LocalizationManager>::KillStatics() */

void Singleton<sys::localization::LocalizationManager>::KillStatics(void)

{
  return;
}



/* 0x000d1ac0 std::vector<char,std::allocator<char>>::_M_fill_insert */

/* std::vector<char, std::allocator<char> >::_M_fill_insert(__gnu_cxx::__normal_iterator<char*,
   std::vector<char, std::allocator<char> > >, unsigned int, char const&) */

void __thiscall
std::vector<char,std::allocator<char>>::_M_fill_insert
          (vector<char,std::allocator<char>> *this,void *param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  size_t sVar7;
  
  if (param_3 == 0) {
    return;
  }
  pvVar4 = *(void **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)pvVar4)) {
    uVar5 = (int)pvVar4 - (int)param_2;
    bVar1 = *param_4;
    if (param_3 < uVar5) {
      pvVar6 = (void *)((int)pvVar4 - param_3);
      if ((int)pvVar4 - (int)pvVar6 == 0) {
        *(uint *)(this + 4) = (int)pvVar4 + param_3;
      }
      else {
        memmove(pvVar4,pvVar6,(int)pvVar4 - (int)pvVar6);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3;
      }
      sVar7 = (int)pvVar6 - (int)param_2;
      if (sVar7 != 0) {
        memmove((void *)((int)pvVar4 - sVar7),param_2,sVar7);
      }
      uVar5 = param_3;
    }
    else {
      memset(pvVar4,(uint)bVar1,param_3 - uVar5);
      pvVar4 = (void *)(*(int *)(this + 4) + (param_3 - uVar5));
      *(void **)(this + 4) = pvVar4;
      if (uVar5 != 0) {
        memmove(pvVar4,param_2,uVar5);
        pvVar4 = *(void **)(this + 4);
      }
      *(uint *)(this + 4) = (int)pvVar4 + uVar5;
    }
    memset(param_2,(int)bVar1,uVar5);
    return;
  }
  iVar3 = *(int *)this;
  uVar5 = (int)pvVar4 - iVar3;
  if (~uVar5 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar5 < param_3) {
    uVar2 = uVar5 + param_3;
  }
  else {
    uVar2 = uVar5 * 2;
  }
  if (uVar2 < uVar5) {
    uVar2 = 0xffffffff;
  }
  else {
    pvVar4 = (void *)0x0;
    if (uVar2 == 0) goto LAB_000e1b42;
  }
  pvVar4 = operator_new(uVar2);
LAB_000e1b42:
  memset((void *)((int)pvVar4 + ((int)param_2 - iVar3)),(uint)*param_4,param_3);
  sVar7 = (int)param_2 - (int)*(void **)this;
  if (sVar7 != 0) {
    memmove(pvVar4,*(void **)this,sVar7);
  }
  pvVar6 = (void *)((int)pvVar4 + param_3 + sVar7);
  sVar7 = *(int *)(this + 4) - (int)param_2;
  if (sVar7 != 0) {
    memmove(pvVar6,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar4;
  *(uint *)(this + 8) = (int)pvVar4 + uVar2;
  *(size_t *)(this + 4) = (int)pvVar6 + sVar7;
  return;
}



/* 0x000d1cfc Loki::Private::LifetimeTracker::Compare */

/* Loki::Private::LifetimeTracker::Compare(Loki::Private::LifetimeTracker const*,
   Loki::Private::LifetimeTracker const*) */

bool Loki::Private::LifetimeTracker::Compare(LifetimeTracker *param_1,LifetimeTracker *param_2)

{
  return *(uint *)(param_2 + 4) < *(uint *)(param_1 + 4);
}



/* 0x000d1da4 Msg<sys::msg::MsgButtonPressed>::~Msg */

/* Msg<sys::msg::MsgButtonPressed>::~Msg() */

void __thiscall Msg<sys::msg::MsgButtonPressed>::~Msg(Msg<sys::msg::MsgButtonPressed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1db8 Msg<sys::msg::MsgLoadMenu>::~Msg */

/* Msg<sys::msg::MsgLoadMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadMenu>::~Msg(Msg<sys::msg::MsgLoadMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1dcc Msg<sys::msg::MsgLoadLevel>::~Msg */

/* Msg<sys::msg::MsgLoadLevel>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadLevel>::~Msg(Msg<sys::msg::MsgLoadLevel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1de0 Msg<sys::msg::MsgLoadMenuContext>::~Msg */

/* Msg<sys::msg::MsgLoadMenuContext>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadMenuContext>::~Msg(Msg<sys::msg::MsgLoadMenuContext> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1df4 Msg<sys::msg::MsgShowLeaderboard>::~Msg */

/* Msg<sys::msg::MsgShowLeaderboard>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowLeaderboard>::~Msg(Msg<sys::msg::MsgShowLeaderboard> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e08 Msg<sys::msg::MsgGoToPOTDMenu>::~Msg */

/* Msg<sys::msg::MsgGoToPOTDMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgGoToPOTDMenu>::~Msg(Msg<sys::msg::MsgGoToPOTDMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e1c Msg<sys::msg::MsgShowBuyGame>::~Msg */

/* Msg<sys::msg::MsgShowBuyGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyGame>::~Msg(Msg<sys::msg::MsgShowBuyGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e30 Msg<sys::msg::MsgShowBuyPack>::~Msg */

/* Msg<sys::msg::MsgShowBuyPack>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyPack>::~Msg(Msg<sys::msg::MsgShowBuyPack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e44 Msg<sys::msg::MsgShowBuyPOTD>::~Msg */

/* Msg<sys::msg::MsgShowBuyPOTD>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyPOTD>::~Msg(Msg<sys::msg::MsgShowBuyPOTD> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e58 Msg<sys::msg::MsgShowBuyAds>::~Msg */

/* Msg<sys::msg::MsgShowBuyAds>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBuyAds>::~Msg(Msg<sys::msg::MsgShowBuyAds> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e6c Msg<sys::msg::MsgShowAchievements>::~Msg */

/* Msg<sys::msg::MsgShowAchievements>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowAchievements>::~Msg(Msg<sys::msg::MsgShowAchievements> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e80 Msg<sys::msg::MsgShowPapayaBanner>::~Msg */

/* Msg<sys::msg::MsgShowPapayaBanner>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowPapayaBanner>::~Msg(Msg<sys::msg::MsgShowPapayaBanner> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1e94 Msg<sys::msg::MsgHidePapayaBanner>::~Msg */

/* Msg<sys::msg::MsgHidePapayaBanner>::~Msg() */

void __thiscall Msg<sys::msg::MsgHidePapayaBanner>::~Msg(Msg<sys::msg::MsgHidePapayaBanner> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1ea8 Msg<sys::msg::MsgShowPapaya>::~Msg */

/* Msg<sys::msg::MsgShowPapaya>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowPapaya>::~Msg(Msg<sys::msg::MsgShowPapaya> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1ebc Msg<sys::msg::MsgPapayaNews>::~Msg */

/* Msg<sys::msg::MsgPapayaNews>::~Msg() */

void __thiscall Msg<sys::msg::MsgPapayaNews>::~Msg(Msg<sys::msg::MsgPapayaNews> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1ed0 Msg<sys::msg::MsgPapayaRecommend>::~Msg */

/* Msg<sys::msg::MsgPapayaRecommend>::~Msg() */

void __thiscall Msg<sys::msg::MsgPapayaRecommend>::~Msg(Msg<sys::msg::MsgPapayaRecommend> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1ee4 Msg<sys::msg::MsgSpendPapayas>::~Msg */

/* Msg<sys::msg::MsgSpendPapayas>::~Msg() */

void __thiscall Msg<sys::msg::MsgSpendPapayas>::~Msg(Msg<sys::msg::MsgSpendPapayas> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1ef8 Msg<sys::msg::MsgPlayMusic>::~Msg */

/* Msg<sys::msg::MsgPlayMusic>::~Msg() */

void __thiscall Msg<sys::msg::MsgPlayMusic>::~Msg(Msg<sys::msg::MsgPlayMusic> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f0c Msg<sys::msg::MsgStartMenuTimer>::~Msg */

/* Msg<sys::msg::MsgStartMenuTimer>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartMenuTimer>::~Msg(Msg<sys::msg::MsgStartMenuTimer> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f20 Msg<sys::msg::MsgStartFader>::~Msg */

/* Msg<sys::msg::MsgStartFader>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartFader>::~Msg(Msg<sys::msg::MsgStartFader> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f34 Msg<sys::msg::MsgStartAEAnim>::~Msg */

/* Msg<sys::msg::MsgStartAEAnim>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartAEAnim>::~Msg(Msg<sys::msg::MsgStartAEAnim> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f48 Msg<sys::msg::MsgActivateLevelButton>::~Msg */

/* Msg<sys::msg::MsgActivateLevelButton>::~Msg() */

void __thiscall
Msg<sys::msg::MsgActivateLevelButton>::~Msg(Msg<sys::msg::MsgActivateLevelButton> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f5c Msg<sys::msg::MsgHideAllLevelButtons>::~Msg */

/* Msg<sys::msg::MsgHideAllLevelButtons>::~Msg() */

void __thiscall
Msg<sys::msg::MsgHideAllLevelButtons>::~Msg(Msg<sys::msg::MsgHideAllLevelButtons> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f70 Msg<sys::msg::MsgSwapCheckbox>::~Msg */

/* Msg<sys::msg::MsgSwapCheckbox>::~Msg() */

void __thiscall Msg<sys::msg::MsgSwapCheckbox>::~Msg(Msg<sys::msg::MsgSwapCheckbox> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f84 Msg<sys::msg::MsgDeselectButton>::~Msg */

/* Msg<sys::msg::MsgDeselectButton>::~Msg() */

void __thiscall Msg<sys::msg::MsgDeselectButton>::~Msg(Msg<sys::msg::MsgDeselectButton> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1f98 Msg<sys::msg::MsgZoomPic>::~Msg */

/* Msg<sys::msg::MsgZoomPic>::~Msg() */

void __thiscall Msg<sys::msg::MsgZoomPic>::~Msg(Msg<sys::msg::MsgZoomPic> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1fac Msg<sys::msg::MsgSlideIn>::~Msg */

/* Msg<sys::msg::MsgSlideIn>::~Msg() */

void __thiscall Msg<sys::msg::MsgSlideIn>::~Msg(Msg<sys::msg::MsgSlideIn> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1fc0 Msg<sys::msg::MsgZoomOut>::~Msg */

/* Msg<sys::msg::MsgZoomOut>::~Msg() */

void __thiscall Msg<sys::msg::MsgZoomOut>::~Msg(Msg<sys::msg::MsgZoomOut> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1fd4 Msg<sys::msg::MsgOnMenuUnload>::~Msg */

/* Msg<sys::msg::MsgOnMenuUnload>::~Msg() */

void __thiscall Msg<sys::msg::MsgOnMenuUnload>::~Msg(Msg<sys::msg::MsgOnMenuUnload> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1fe8 Msg<sys::msg::MsgOnMenuUnloadGlobal>::~Msg */

/* Msg<sys::msg::MsgOnMenuUnloadGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgOnMenuUnloadGlobal>::~Msg(Msg<sys::msg::MsgOnMenuUnloadGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d1ffc Msg<sys::msg::MsgCheckPackLevel>::~Msg */

/* Msg<sys::msg::MsgCheckPackLevel>::~Msg() */

void __thiscall Msg<sys::msg::MsgCheckPackLevel>::~Msg(Msg<sys::msg::MsgCheckPackLevel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2010 Msg<sys::msg::MsgPapayaScreenAction>::~Msg */

/* Msg<sys::msg::MsgPapayaScreenAction>::~Msg() */

void __thiscall
Msg<sys::msg::MsgPapayaScreenAction>::~Msg(Msg<sys::msg::MsgPapayaScreenAction> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2024 Msg<sys::msg::MsgEraseProfile>::~Msg */

/* Msg<sys::msg::MsgEraseProfile>::~Msg() */

void __thiscall Msg<sys::msg::MsgEraseProfile>::~Msg(Msg<sys::msg::MsgEraseProfile> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2038 Msg<sys::msg::MsgExitGame>::~Msg */

/* Msg<sys::msg::MsgExitGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgExitGame>::~Msg(Msg<sys::msg::MsgExitGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d204c Msg<sys::msg::MsgWickmanSound>::~Msg */

/* Msg<sys::msg::MsgWickmanSound>::~Msg() */

void __thiscall Msg<sys::msg::MsgWickmanSound>::~Msg(Msg<sys::msg::MsgWickmanSound> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2060 Msg<sys::msg::MsgActivateTutorial>::~Msg */

/* Msg<sys::msg::MsgActivateTutorial>::~Msg() */

void __thiscall Msg<sys::msg::MsgActivateTutorial>::~Msg(Msg<sys::msg::MsgActivateTutorial> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2074 Msg<sys::msg::MsgHideTutorial>::~Msg */

/* Msg<sys::msg::MsgHideTutorial>::~Msg() */

void __thiscall Msg<sys::msg::MsgHideTutorial>::~Msg(Msg<sys::msg::MsgHideTutorial> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2088 Msg<sys::msg::MsgSetupPOTD>::~Msg */

/* Msg<sys::msg::MsgSetupPOTD>::~Msg() */

void __thiscall Msg<sys::msg::MsgSetupPOTD>::~Msg(Msg<sys::msg::MsgSetupPOTD> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d209c Msg<sys::msg::MsgCheckNewGame>::~Msg */

/* Msg<sys::msg::MsgCheckNewGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgCheckNewGame>::~Msg(Msg<sys::msg::MsgCheckNewGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d20b0 Msg<sys::msg::MsgCheckCasual>::~Msg */

/* Msg<sys::msg::MsgCheckCasual>::~Msg() */

void __thiscall Msg<sys::msg::MsgCheckCasual>::~Msg(Msg<sys::msg::MsgCheckCasual> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d20c4 Msg<sys::msg::MsgContinueOldGame>::~Msg */

/* Msg<sys::msg::MsgContinueOldGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgContinueOldGame>::~Msg(Msg<sys::msg::MsgContinueOldGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d20d8 Msg<sys::msg::MsgStartNewGame>::~Msg */

/* Msg<sys::msg::MsgStartNewGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgStartNewGame>::~Msg(Msg<sys::msg::MsgStartNewGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d20ec Msg<sys::msg::MsgLoadCottage>::~Msg */

/* Msg<sys::msg::MsgLoadCottage>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadCottage>::~Msg(Msg<sys::msg::MsgLoadCottage> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2100 Msg<sys::msg::MsgShowMusicLibrary>::~Msg */

/* Msg<sys::msg::MsgShowMusicLibrary>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowMusicLibrary>::~Msg(Msg<sys::msg::MsgShowMusicLibrary> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2114 Msg<sys::msg::MsgShowAboutMenu>::~Msg */

/* Msg<sys::msg::MsgShowAboutMenu>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowAboutMenu>::~Msg(Msg<sys::msg::MsgShowAboutMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2128 Msg<sys::msg::MsgShowMoreGames>::~Msg */

/* Msg<sys::msg::MsgShowMoreGames>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowMoreGames>::~Msg(Msg<sys::msg::MsgShowMoreGames> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d213c Msg<sys::msg::MsgLoadAppPlace>::~Msg */

/* Msg<sys::msg::MsgLoadAppPlace>::~Msg() */

void __thiscall Msg<sys::msg::MsgLoadAppPlace>::~Msg(Msg<sys::msg::MsgLoadAppPlace> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2150 Msg<sys::msg::MsgExitGameAndroid>::~Msg */

/* Msg<sys::msg::MsgExitGameAndroid>::~Msg() */

void __thiscall Msg<sys::msg::MsgExitGameAndroid>::~Msg(Msg<sys::msg::MsgExitGameAndroid> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2164 Msg<sys::msg::MsgSwitchFlameSize>::~Msg */

/* Msg<sys::msg::MsgSwitchFlameSize>::~Msg() */

void __thiscall Msg<sys::msg::MsgSwitchFlameSize>::~Msg(Msg<sys::msg::MsgSwitchFlameSize> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2178 Msg<sys::msg::MsgShowBBBMoreGames>::~Msg */

/* Msg<sys::msg::MsgShowBBBMoreGames>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowBBBMoreGames>::~Msg(Msg<sys::msg::MsgShowBBBMoreGames> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d218c Msg<sys::msg::MsgShowOffers>::~Msg */

/* Msg<sys::msg::MsgShowOffers>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowOffers>::~Msg(Msg<sys::msg::MsgShowOffers> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d21a0 Msg<sys::msg::MsgShowUrl>::~Msg */

/* Msg<sys::msg::MsgShowUrl>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowUrl>::~Msg(Msg<sys::msg::MsgShowUrl> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d21b4 Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::~Msg */

/* Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::~Msg() */

void __thiscall
Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::~Msg(Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d21c8 Msg<sys::msg::MsgShowTapjoy>::~Msg */

/* Msg<sys::msg::MsgShowTapjoy>::~Msg() */

void __thiscall Msg<sys::msg::MsgShowTapjoy>::~Msg(Msg<sys::msg::MsgShowTapjoy> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d21dc Msg<sys::msg::MsgGetFullVersion>::~Msg */

/* Msg<sys::msg::MsgGetFullVersion>::~Msg() */

void __thiscall Msg<sys::msg::MsgGetFullVersion>::~Msg(Msg<sys::msg::MsgGetFullVersion> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d21f0 Msg<sys::msg::MsgBuyItem>::~Msg */

/* Msg<sys::msg::MsgBuyItem>::~Msg() */

void __thiscall Msg<sys::msg::MsgBuyItem>::~Msg(Msg<sys::msg::MsgBuyItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x000d2204 Loki::FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>::~FunctorImpl */

/* Loki::FunctorImpl<void, Loki::Typelist<std::string const&, Loki::Typelist<std::string const&,
   Loki::NullType> >, Loki::SingleThreaded>::~FunctorImpl() */

void __thiscall
Loki::
FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
::~FunctorImpl(FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
               *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002373d8;
  return;
}



/* 0x000d2218 Loki::Private::FunctorImplBase<void,Loki::SingleThreaded>::~FunctorImplBase */

/* Loki::Private::FunctorImplBase<void, Loki::SingleThreaded>::~FunctorImplBase() */

void __thiscall
Loki::Private::FunctorImplBase<void,Loki::SingleThreaded>::~FunctorImplBase
          (FunctorImplBase<void,Loki::SingleThreaded> *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002373d8;
  return;
}



/* 0x000d222c Loki::MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>::~MemFunHandler */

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
  *(undefined ***)this = &PTR__FunctorImplBase_1_002373d8;
  return;
}



/* 0x000d2420 Loki::Private::ConcreteLifetimeTracker<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>::~ConcreteLifetimeTracker */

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
  *(undefined ***)this = &PTR__ConcreteLifetimeTracker_1_00237420;
  (**(code **)(this + 0xc))();
  *(undefined ***)this = &PTR___cxa_pure_virtual_1_002365c8;
  return this;
}



/* 0x000d2460 Loki::MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>::operator() */

/* Loki::MemFunHandler<Loki::Functor<void, Loki::Typelist<std::string const&,
   Loki::Typelist<std::string const&, Loki::NullType> >, Loki::SingleThreaded>,
   sys::menu::EntityMenu*, void (sys::menu::EntityMenu::*)(std::string const&, std::string
   const&)>::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

void Loki::
     MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
     ::operator()(string *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  iVar1 = *(int *)(param_1 + 0xc) >> 1;
  if (*(int *)(param_1 + 0xc) << 0x1f < 0) {
    iVar2 = *(int *)(param_1 + 4);
    pcVar3 = *(code **)(*(int *)(iVar2 + iVar1) + *(int *)(param_1 + 8));
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    pcVar3 = *(code **)(param_1 + 8);
  }
  (*pcVar3)(iVar2 + iVar1);
  return;
}



/* 0x000d2484 Msg<sys::msg::MsgBuyItem>::MsgTypeId */

/* Msg<sys::msg::MsgBuyItem>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgBuyItem>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2494 Msg<sys::msg::MsgGetFullVersion>::MsgTypeId */

/* Msg<sys::msg::MsgGetFullVersion>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgGetFullVersion>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d24a4 Msg<sys::msg::MsgShowTapjoy>::MsgTypeId */

/* Msg<sys::msg::MsgShowTapjoy>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowTapjoy>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d24b4 Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::MsgTypeId */

/* Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgGoToPOTD_Level_Or_Ad>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d24c4 Msg<sys::msg::MsgShowUrl>::MsgTypeId */

/* Msg<sys::msg::MsgShowUrl>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowUrl>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d24d4 Msg<sys::msg::MsgShowOffers>::MsgTypeId */

/* Msg<sys::msg::MsgShowOffers>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowOffers>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d24e4 Msg<sys::msg::MsgShowBBBMoreGames>::MsgTypeId */

/* Msg<sys::msg::MsgShowBBBMoreGames>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBBBMoreGames>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d24f4 Msg<sys::msg::MsgSwitchFlameSize>::MsgTypeId */

/* Msg<sys::msg::MsgSwitchFlameSize>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSwitchFlameSize>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2504 Msg<sys::msg::MsgExitGameAndroid>::MsgTypeId */

/* Msg<sys::msg::MsgExitGameAndroid>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgExitGameAndroid>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2514 Msg<sys::msg::MsgLoadAppPlace>::MsgTypeId */

/* Msg<sys::msg::MsgLoadAppPlace>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadAppPlace>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2524 Msg<sys::msg::MsgShowMoreGames>::MsgTypeId */

/* Msg<sys::msg::MsgShowMoreGames>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowMoreGames>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2534 Msg<sys::msg::MsgShowAboutMenu>::MsgTypeId */

/* Msg<sys::msg::MsgShowAboutMenu>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowAboutMenu>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2544 Msg<sys::msg::MsgShowMusicLibrary>::MsgTypeId */

/* Msg<sys::msg::MsgShowMusicLibrary>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowMusicLibrary>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2554 Msg<sys::msg::MsgLoadCottage>::MsgTypeId */

/* Msg<sys::msg::MsgLoadCottage>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadCottage>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2564 Msg<sys::msg::MsgStartNewGame>::MsgTypeId */

/* Msg<sys::msg::MsgStartNewGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartNewGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2574 Msg<sys::msg::MsgContinueOldGame>::MsgTypeId */

/* Msg<sys::msg::MsgContinueOldGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgContinueOldGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2584 Msg<sys::msg::MsgCheckCasual>::MsgTypeId */

/* Msg<sys::msg::MsgCheckCasual>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgCheckCasual>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2594 Msg<sys::msg::MsgCheckNewGame>::MsgTypeId */

/* Msg<sys::msg::MsgCheckNewGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgCheckNewGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d25a4 Msg<sys::msg::MsgSetupPOTD>::MsgTypeId */

/* Msg<sys::msg::MsgSetupPOTD>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSetupPOTD>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d25b4 Msg<sys::msg::MsgHideTutorial>::MsgTypeId */

/* Msg<sys::msg::MsgHideTutorial>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHideTutorial>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d25c4 Msg<sys::msg::MsgActivateTutorial>::MsgTypeId */

/* Msg<sys::msg::MsgActivateTutorial>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgActivateTutorial>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d25d4 Msg<sys::msg::MsgWickmanSound>::MsgTypeId */

/* Msg<sys::msg::MsgWickmanSound>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgWickmanSound>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d25e4 Msg<sys::msg::MsgExitGame>::MsgTypeId */

/* Msg<sys::msg::MsgExitGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgExitGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d25f4 Msg<sys::msg::MsgEraseProfile>::MsgTypeId */

/* Msg<sys::msg::MsgEraseProfile>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgEraseProfile>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2604 Msg<sys::msg::MsgPapayaScreenAction>::MsgTypeId */

/* Msg<sys::msg::MsgPapayaScreenAction>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPapayaScreenAction>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2614 Msg<sys::msg::MsgCheckPackLevel>::MsgTypeId */

/* Msg<sys::msg::MsgCheckPackLevel>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgCheckPackLevel>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2624 Msg<sys::msg::MsgOnMenuUnloadGlobal>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuUnloadGlobal>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuUnloadGlobal>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2634 Msg<sys::msg::MsgOnMenuUnload>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuUnload>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuUnload>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2644 Msg<sys::msg::MsgZoomOut>::MsgTypeId */

/* Msg<sys::msg::MsgZoomOut>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgZoomOut>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2654 Msg<sys::msg::MsgSlideIn>::MsgTypeId */

/* Msg<sys::msg::MsgSlideIn>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSlideIn>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2664 Msg<sys::msg::MsgZoomPic>::MsgTypeId */

/* Msg<sys::msg::MsgZoomPic>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgZoomPic>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2674 Msg<sys::msg::MsgDeselectButton>::MsgTypeId */

/* Msg<sys::msg::MsgDeselectButton>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDeselectButton>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2684 Msg<sys::msg::MsgSwapCheckbox>::MsgTypeId */

/* Msg<sys::msg::MsgSwapCheckbox>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSwapCheckbox>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2694 Msg<sys::msg::MsgHideAllLevelButtons>::MsgTypeId */

/* Msg<sys::msg::MsgHideAllLevelButtons>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHideAllLevelButtons>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d26a4 Msg<sys::msg::MsgActivateLevelButton>::MsgTypeId */

/* Msg<sys::msg::MsgActivateLevelButton>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgActivateLevelButton>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d26b4 Msg<sys::msg::MsgStartAEAnim>::MsgTypeId */

/* Msg<sys::msg::MsgStartAEAnim>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartAEAnim>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d26c4 Msg<sys::msg::MsgStartFader>::MsgTypeId */

/* Msg<sys::msg::MsgStartFader>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartFader>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d26d4 Msg<sys::msg::MsgStartMenuTimer>::MsgTypeId */

/* Msg<sys::msg::MsgStartMenuTimer>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgStartMenuTimer>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d26e4 Msg<sys::msg::MsgPlayMusic>::MsgTypeId */

/* Msg<sys::msg::MsgPlayMusic>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPlayMusic>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d26f4 Msg<sys::msg::MsgSpendPapayas>::MsgTypeId */

/* Msg<sys::msg::MsgSpendPapayas>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSpendPapayas>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2704 Msg<sys::msg::MsgPapayaRecommend>::MsgTypeId */

/* Msg<sys::msg::MsgPapayaRecommend>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPapayaRecommend>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2714 Msg<sys::msg::MsgPapayaNews>::MsgTypeId */

/* Msg<sys::msg::MsgPapayaNews>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPapayaNews>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2724 Msg<sys::msg::MsgShowPapaya>::MsgTypeId */

/* Msg<sys::msg::MsgShowPapaya>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowPapaya>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2734 Msg<sys::msg::MsgHidePapayaBanner>::MsgTypeId */

/* Msg<sys::msg::MsgHidePapayaBanner>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHidePapayaBanner>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2744 Msg<sys::msg::MsgShowPapayaBanner>::MsgTypeId */

/* Msg<sys::msg::MsgShowPapayaBanner>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowPapayaBanner>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2754 Msg<sys::msg::MsgShowAchievements>::MsgTypeId */

/* Msg<sys::msg::MsgShowAchievements>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowAchievements>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2764 Msg<sys::msg::MsgShowBuyAds>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyAds>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyAds>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2774 Msg<sys::msg::MsgShowBuyPOTD>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyPOTD>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyPOTD>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2784 Msg<sys::msg::MsgShowBuyPack>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyPack>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyPack>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2794 Msg<sys::msg::MsgShowBuyGame>::MsgTypeId */

/* Msg<sys::msg::MsgShowBuyGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowBuyGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d27a4 Msg<sys::msg::MsgGoToPOTDMenu>::MsgTypeId */

/* Msg<sys::msg::MsgGoToPOTDMenu>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgGoToPOTDMenu>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d27b4 Msg<sys::msg::MsgShowLeaderboard>::MsgTypeId */

/* Msg<sys::msg::MsgShowLeaderboard>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgShowLeaderboard>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d27c4 Msg<sys::msg::MsgLoadMenuContext>::MsgTypeId */

/* Msg<sys::msg::MsgLoadMenuContext>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadMenuContext>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d27d4 Msg<sys::msg::MsgLoadLevel>::MsgTypeId */

/* Msg<sys::msg::MsgLoadLevel>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadLevel>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d27e4 Msg<sys::msg::MsgLoadMenu>::MsgTypeId */

/* Msg<sys::msg::MsgLoadMenu>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLoadMenu>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d27f4 Msg<sys::msg::MsgButtonPressed>::MsgTypeId */

/* Msg<sys::msg::MsgButtonPressed>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgButtonPressed>::MsgTypeId(void)

{
  return myid;
}



/* 0x000d2804 Msg<sys::msg::MsgButtonPressed>::~Msg */

/* Msg<sys::msg::MsgButtonPressed>::~Msg() */

Msg<sys::msg::MsgButtonPressed> * __thiscall
Msg<sys::msg::MsgButtonPressed>::~Msg(Msg<sys::msg::MsgButtonPressed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2820 Msg<sys::msg::MsgLoadMenu>::~Msg */

/* Msg<sys::msg::MsgLoadMenu>::~Msg() */

Msg<sys::msg::MsgLoadMenu> * __thiscall
Msg<sys::msg::MsgLoadMenu>::~Msg(Msg<sys::msg::MsgLoadMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d283c Msg<sys::msg::MsgLoadLevel>::~Msg */

/* Msg<sys::msg::MsgLoadLevel>::~Msg() */

Msg<sys::msg::MsgLoadLevel> * __thiscall
Msg<sys::msg::MsgLoadLevel>::~Msg(Msg<sys::msg::MsgLoadLevel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2858 Msg<sys::msg::MsgLoadMenuContext>::~Msg */

/* Msg<sys::msg::MsgLoadMenuContext>::~Msg() */

Msg<sys::msg::MsgLoadMenuContext> * __thiscall
Msg<sys::msg::MsgLoadMenuContext>::~Msg(Msg<sys::msg::MsgLoadMenuContext> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2874 Msg<sys::msg::MsgShowLeaderboard>::~Msg */

/* Msg<sys::msg::MsgShowLeaderboard>::~Msg() */

Msg<sys::msg::MsgShowLeaderboard> * __thiscall
Msg<sys::msg::MsgShowLeaderboard>::~Msg(Msg<sys::msg::MsgShowLeaderboard> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d2890 Msg<sys::msg::MsgGoToPOTDMenu>::~Msg */

/* Msg<sys::msg::MsgGoToPOTDMenu>::~Msg() */

Msg<sys::msg::MsgGoToPOTDMenu> * __thiscall
Msg<sys::msg::MsgGoToPOTDMenu>::~Msg(Msg<sys::msg::MsgGoToPOTDMenu> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d28ac Msg<sys::msg::MsgShowBuyGame>::~Msg */

/* Msg<sys::msg::MsgShowBuyGame>::~Msg() */

Msg<sys::msg::MsgShowBuyGame> * __thiscall
Msg<sys::msg::MsgShowBuyGame>::~Msg(Msg<sys::msg::MsgShowBuyGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x000d28c8 Msg<sys::msg::MsgShowBuyPack>::~Msg */

/* Msg<sys::msg::MsgShowBuyPack>::~Msg() */

Msg<sys::msg::MsgShowBuyPack> * __thiscall
Msg<sys::msg::MsgShowBuyPack>::~Msg(Msg<sys::msg::MsgShowBuyPack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



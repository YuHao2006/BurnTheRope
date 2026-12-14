/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00111ae8 Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg() */

void __thiscall Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00111afc Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg() */

void __thiscall
Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobalPost> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00111bb0 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::MsgTypeId(void)

{
  return myid;
}



/* 0x00111bc0 Msg<sys::msg::MsgOnMenuLoadGlobal>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuLoadGlobal>::MsgTypeId(void)

{
  return myid;
}



/* 0x00111bd0 Msg<sys::msg::MsgOnMenuLoad>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuLoad>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuLoad>::MsgTypeId(void)

{
  return myid;
}



/* 0x00111bfc Msg<sys::msg::MsgOnMenuLoad>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoad>::~Msg() */

Msg<sys::msg::MsgOnMenuLoad> * __thiscall
Msg<sys::msg::MsgOnMenuLoad>::~Msg(Msg<sys::msg::MsgOnMenuLoad> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00111c18 Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg() */

Msg<sys::msg::MsgOnMenuLoadGlobal> * __thiscall
Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00111c34 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg() */

Msg<sys::msg::MsgOnMenuLoadGlobalPost> * __thiscall
Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobalPost> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00111c8c Msg<sys::msg::MsgOnMenuLoad>::clone */

/* Msg<sys::msg::MsgOnMenuLoad>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgOnMenuLoad>::clone(Msg<sys::msg::MsgOnMenuLoad> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgOnMenuLoad_1_00237908;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x00111cf4 Msg<sys::msg::MsgOnMenuLoadGlobal>::clone */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgOnMenuLoadGlobal>::clone(Msg<sys::msg::MsgOnMenuLoadGlobal> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x14);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgOnMenuLoadGlobal_1_00237948;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  FUN_001ebff0(puVar1 + 4,this + 0x10);
  return puVar1;
}



/* 0x00111d78 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::clone */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgOnMenuLoadGlobalPost>::clone(Msg<sys::msg::MsgOnMenuLoadGlobalPost> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x18);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgOnMenuLoadGlobalPost_1_00237988;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  FUN_001ebff0(puVar1 + 4,this + 0x10);
  FUN_001ebff0(puVar1 + 5,this + 0x14);
  return puVar1;
}



/* 0x00112218 std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector */

/* std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> >
   >::~vector() */

vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> * __thiscall
std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector
          (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *this
          )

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
      if (uVar5 == 0) goto LAB_0012229a;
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
LAB_0012229a:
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



/* 0x00112a48 std::_List_base<std::string,std::allocator<std::string>>::_M_clear */

/* std::_List_base<std::string, std::allocator<std::string > >::_M_clear() */

void __thiscall
std::_List_base<std::string,std::allocator<std::string>>::_M_clear
          (_List_base<std::string,std::allocator<std::string>> *this)

{
  bool bVar1;
  _List_base<std::string,std::allocator<std::string>> *p_Var2;
  undefined4 *puVar3;
  int iVar4;
  _List_base<std::string,std::allocator<std::string>> *p_Var5;
  int *piVar6;
  
  p_Var2 = *(_List_base<std::string,std::allocator<std::string>> **)this;
  while (p_Var2 != this) {
    p_Var5 = *(_List_base<std::string,std::allocator<std::string>> **)p_Var2;
    puVar3 = (undefined4 *)(*(int *)(p_Var2 + 8) + -0xc);
    if (puVar3 != &DAT_00242a08) {
      piVar6 = (int *)(*(int *)(p_Var2 + 8) + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar4 < 1) {
        operator_delete(puVar3);
      }
    }
    operator_delete(p_Var2);
    p_Var2 = p_Var5;
  }
  return;
}



/* 0x00113430 std::vector<float,std::allocator<float>>::_M_fill_insert */

/* std::vector<float, std::allocator<float> >::_M_fill_insert(__gnu_cxx::__normal_iterator<float*,
   std::vector<float, std::allocator<float> > >, unsigned int, float const&) */

void __thiscall
std::vector<float,std::allocator<float>>::_M_fill_insert
          (vector<float,std::allocator<float>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  int iVar1;
  void *__dest;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  void *__dest_00;
  undefined4 *puVar8;
  size_t sVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar8 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar8 >> 2)) {
    uVar6 = *param_4;
    uVar4 = (int)puVar8 - (int)param_2 >> 2;
    if (param_3 < uVar4) {
      if (param_3 * 4 == 0) {
        puVar2 = puVar8;
      }
      else {
        memmove(puVar8,puVar8 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar2 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar2 + param_3;
      iVar1 = (int)(puVar8 + -param_3) - (int)param_2 >> 2;
      if (iVar1 != 0) {
        memmove(puVar8 + -iVar1,param_2,iVar1 * 4);
      }
      puVar8 = param_2 + param_3;
      if (puVar8 == param_2) {
        return;
      }
      puVar2 = param_2 + 1;
      *param_2 = uVar6;
      uVar4 = ((int)puVar8 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar8 == puVar2) {
        return;
      }
      puVar5 = puVar2;
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    puVar5 = param_2 + 2;
                    *puVar2 = uVar6;
                  }
                  puVar2 = puVar5 + 1;
                  *puVar5 = uVar6;
                }
                puVar5 = puVar2 + 1;
                *puVar2 = uVar6;
              }
              puVar2 = puVar5 + 1;
              *puVar5 = uVar6;
            }
            puVar5 = puVar2 + 1;
            *puVar2 = uVar6;
          }
          puVar2 = puVar5 + 1;
          *puVar5 = uVar6;
        }
        *puVar2 = uVar6;
        puVar5 = puVar2 + 1;
        if (puVar8 == puVar2 + 1) {
          return;
        }
      }
      do {
        puVar2 = puVar5 + 8;
        *puVar5 = uVar6;
        puVar5[1] = uVar6;
        puVar5[2] = uVar6;
        puVar5[3] = uVar6;
        puVar5[4] = uVar6;
        puVar5[5] = uVar6;
        puVar5[6] = uVar6;
        puVar5[7] = uVar6;
        puVar5 = puVar2;
      } while (puVar8 != puVar2);
      return;
    }
    iVar1 = param_3 - uVar4;
    if (iVar1 == 0) {
      puVar2 = puVar8;
      goto LAB_001234e8;
    }
    uVar7 = iVar1 - 1;
    uVar3 = uVar7 & 7;
    puVar2 = puVar8 + 1;
    *puVar8 = uVar6;
    if (uVar7 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          puVar5 = puVar2;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar5 = puVar8 + 2;
                    *puVar2 = uVar6;
                    uVar7 = iVar1 - 2;
                  }
                  puVar2 = puVar5 + 1;
                  *puVar5 = uVar6;
                  uVar7 = uVar7 - 1;
                }
                uVar7 = uVar7 - 1;
                puVar5 = puVar2 + 1;
                *puVar2 = uVar6;
              }
              uVar7 = uVar7 - 1;
              puVar2 = puVar5 + 1;
              *puVar5 = uVar6;
            }
            uVar7 = uVar7 - 1;
            puVar5 = puVar2 + 1;
            *puVar2 = uVar6;
          }
          uVar7 = uVar7 - 1;
          puVar2 = puVar5 + 1;
          *puVar5 = uVar6;
        }
        uVar7 = uVar7 - 1;
        *puVar2 = uVar6;
        puVar2 = puVar2 + 1;
        if (uVar7 == 0) goto LAB_001234e6;
      }
      do {
        uVar7 = uVar7 - 8;
        *puVar2 = uVar6;
        puVar2[1] = uVar6;
        puVar2[2] = uVar6;
        puVar2[3] = uVar6;
        puVar2[4] = uVar6;
        puVar2[5] = uVar6;
        puVar2[6] = uVar6;
        puVar2[7] = uVar6;
        puVar2 = puVar2 + 8;
      } while (uVar7 != 0);
    }
LAB_001234e6:
    puVar2 = *(undefined4 **)(this + 4);
LAB_001234e8:
    puVar2 = puVar2 + iVar1;
    *(undefined4 **)(this + 4) = puVar2;
    sVar9 = 0;
    if (uVar4 != 0) {
      sVar9 = uVar4 << 2;
      memmove(puVar2,param_2,sVar9);
      puVar2 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar2 + sVar9;
    if (puVar8 != param_2) {
      puVar2 = param_2 + 1;
      *param_2 = uVar6;
      uVar4 = ((int)puVar8 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar8 != puVar2) {
        puVar5 = puVar2;
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      puVar5 = param_2 + 2;
                      *puVar2 = uVar6;
                    }
                    puVar2 = puVar5 + 1;
                    *puVar5 = uVar6;
                  }
                  puVar5 = puVar2 + 1;
                  *puVar2 = uVar6;
                }
                puVar2 = puVar5 + 1;
                *puVar5 = uVar6;
              }
              puVar5 = puVar2 + 1;
              *puVar2 = uVar6;
            }
            puVar2 = puVar5 + 1;
            *puVar5 = uVar6;
          }
          *puVar2 = uVar6;
          puVar5 = puVar2 + 1;
          if (puVar8 == puVar2 + 1) {
            return;
          }
        }
        do {
          puVar2 = puVar5 + 8;
          *puVar5 = uVar6;
          puVar5[1] = uVar6;
          puVar5[2] = uVar6;
          puVar5[3] = uVar6;
          puVar5[4] = uVar6;
          puVar5[5] = uVar6;
          puVar5[6] = uVar6;
          puVar5[7] = uVar6;
          puVar5 = puVar2;
        } while (puVar8 != puVar2);
      }
    }
    return;
  }
  iVar1 = *(int *)this;
  uVar4 = (int)puVar8 - iVar1 >> 2;
  if (0x3fffffff - uVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar4 < param_3) {
    uVar3 = uVar4 + param_3;
  }
  else {
    uVar3 = uVar4 * 2;
  }
  if ((uVar3 < uVar4) || (0x3fffffff < uVar3)) {
    uVar4 = 0xfffffffc;
LAB_001235aa:
    __dest = operator_new(uVar4);
  }
  else {
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar3 != 0) {
      uVar4 = uVar3 << 2;
      goto LAB_001235aa;
    }
  }
  uVar6 = *param_4;
  puVar2 = (undefined4 *)((int)__dest + ((int)param_2 - iVar1 >> 2) * 4);
  uVar7 = param_3 - 1;
  uVar3 = uVar7 & 7;
  puVar8 = puVar2 + 1;
  *puVar2 = uVar6;
  if (uVar7 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        puVar5 = puVar8;
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar5 = puVar2 + 2;
                  *puVar8 = uVar6;
                  uVar7 = param_3 - 2;
                }
                puVar8 = puVar5 + 1;
                *puVar5 = uVar6;
                uVar7 = uVar7 - 1;
              }
              uVar7 = uVar7 - 1;
              puVar5 = puVar8 + 1;
              *puVar8 = uVar6;
            }
            uVar7 = uVar7 - 1;
            puVar8 = puVar5 + 1;
            *puVar5 = uVar6;
          }
          uVar7 = uVar7 - 1;
          puVar5 = puVar8 + 1;
          *puVar8 = uVar6;
        }
        uVar7 = uVar7 - 1;
        puVar8 = puVar5 + 1;
        *puVar5 = uVar6;
      }
      uVar7 = uVar7 - 1;
      *puVar8 = uVar6;
      puVar8 = puVar8 + 1;
      if (uVar7 == 0) goto LAB_0012363c;
    }
    do {
      uVar7 = uVar7 - 8;
      *puVar8 = uVar6;
      puVar8[1] = uVar6;
      puVar8[2] = uVar6;
      puVar8[3] = uVar6;
      puVar8[4] = uVar6;
      puVar8[5] = uVar6;
      puVar8[6] = uVar6;
      puVar8[7] = uVar6;
      puVar8 = puVar8 + 8;
    } while (uVar7 != 0);
  }
LAB_0012363c:
  iVar1 = (int)param_2 - (int)*(void **)this >> 2;
  sVar9 = 0;
  if (iVar1 != 0) {
    sVar9 = iVar1 << 2;
    memmove(__dest,*(void **)this,sVar9);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar9);
  iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar9 = 0;
  if (iVar1 != 0) {
    sVar9 = iVar1 << 2;
    memmove(__dest_00,param_2,sVar9);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = uVar4 + (int)__dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar9;
  return;
}



/* 0x00113778 std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::_M_fill_insert */

/* std::vector<sys::menu::MenuTextElement*, std::allocator<sys::menu::MenuTextElement*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::menu::MenuTextElement**,
   std::vector<sys::menu::MenuTextElement*, std::allocator<sys::menu::MenuTextElement*> > >,
   unsigned int, sys::menu::MenuTextElement* const&) */

void __thiscall
std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::_M_fill_insert
          (vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>> *this,
          undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  void *__dest;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest_00;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar7 >> 2)) {
    uVar5 = *param_4;
    uVar2 = (int)puVar7 - (int)param_2 >> 2;
    if (param_3 < uVar2) {
      if (param_3 * 4 == 0) {
        puVar1 = puVar7;
      }
      else {
        memmove(puVar7,puVar7 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar1 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar1 + param_3;
      iVar9 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
      if (iVar9 != 0) {
        memmove(puVar7 + -iVar9,param_2,iVar9 * 4);
      }
      puVar7 = param_2 + param_3;
      if (puVar7 == param_2) {
        return;
      }
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 == puVar1) {
        return;
      }
      puVar4 = puVar1;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    puVar4 = param_2 + 2;
                    *puVar1 = uVar5;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                }
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        *puVar1 = uVar5;
        puVar4 = puVar1 + 1;
        if (puVar7 == puVar1 + 1) {
          return;
        }
      }
      do {
        puVar1 = puVar4 + 8;
        *puVar4 = uVar5;
        puVar4[1] = uVar5;
        puVar4[2] = uVar5;
        puVar4[3] = uVar5;
        puVar4[4] = uVar5;
        puVar4[5] = uVar5;
        puVar4[6] = uVar5;
        puVar4[7] = uVar5;
        puVar4 = puVar1;
      } while (puVar7 != puVar1);
      return;
    }
    iVar9 = param_3 - uVar2;
    if (iVar9 == 0) {
      puVar1 = puVar7;
      goto LAB_0012382e;
    }
    uVar6 = iVar9 - 1;
    uVar3 = uVar6 & 7;
    puVar1 = puVar7 + 1;
    *puVar7 = uVar5;
    if (uVar6 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          puVar4 = puVar1;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar4 = puVar7 + 2;
                    *puVar1 = uVar5;
                    uVar6 = iVar9 - 2;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                  uVar6 = uVar6 - 1;
                }
                uVar6 = uVar6 - 1;
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              uVar6 = uVar6 - 1;
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        uVar6 = uVar6 - 1;
        *puVar1 = uVar5;
        puVar1 = puVar1 + 1;
        if (uVar6 == 0) goto LAB_0012382c;
      }
      do {
        uVar6 = uVar6 - 8;
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1 = puVar1 + 8;
      } while (uVar6 != 0);
    }
LAB_0012382c:
    puVar1 = *(undefined4 **)(this + 4);
LAB_0012382e:
    puVar1 = puVar1 + iVar9;
    *(undefined4 **)(this + 4) = puVar1;
    sVar8 = 0;
    if (uVar2 != 0) {
      sVar8 = uVar2 << 2;
      memmove(puVar1,param_2,sVar8);
      puVar1 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar1 + sVar8;
    if (puVar7 != param_2) {
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 != puVar1) {
        puVar4 = puVar1;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar4 = param_2 + 2;
                      *puVar1 = uVar5;
                    }
                    puVar1 = puVar4 + 1;
                    *puVar4 = uVar5;
                  }
                  puVar4 = puVar1 + 1;
                  *puVar1 = uVar5;
                }
                puVar1 = puVar4 + 1;
                *puVar4 = uVar5;
              }
              puVar4 = puVar1 + 1;
              *puVar1 = uVar5;
            }
            puVar1 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          *puVar1 = uVar5;
          puVar4 = puVar1 + 1;
          if (puVar7 == puVar1 + 1) {
            return;
          }
        }
        do {
          puVar1 = puVar4 + 8;
          *puVar4 = uVar5;
          puVar4[1] = uVar5;
          puVar4[2] = uVar5;
          puVar4[3] = uVar5;
          puVar4[4] = uVar5;
          puVar4[5] = uVar5;
          puVar4[6] = uVar5;
          puVar4[7] = uVar5;
          puVar4 = puVar1;
        } while (puVar7 != puVar1);
      }
    }
    return;
  }
  iVar9 = *(int *)this;
  uVar2 = (int)puVar7 - iVar9 >> 2;
  if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    uVar3 = uVar2 + param_3;
  }
  else {
    uVar3 = uVar2 * 2;
  }
  if ((uVar3 < uVar2) || (0x3fffffff < uVar3)) {
    uVar2 = 0xfffffffc;
LAB_001238f0:
    __dest = operator_new(uVar2);
  }
  else {
    uVar2 = 0;
    __dest = (void *)0x0;
    if (uVar3 != 0) {
      uVar2 = uVar3 << 2;
      goto LAB_001238f0;
    }
  }
  uVar5 = *param_4;
  puVar1 = (undefined4 *)((int)__dest + ((int)param_2 - iVar9 >> 2) * 4);
  uVar6 = param_3 - 1;
  uVar3 = uVar6 & 7;
  puVar7 = puVar1 + 1;
  *puVar1 = uVar5;
  if (uVar6 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        puVar4 = puVar7;
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar4 = puVar1 + 2;
                  *puVar7 = uVar5;
                  uVar6 = param_3 - 2;
                }
                puVar7 = puVar4 + 1;
                *puVar4 = uVar5;
                uVar6 = uVar6 - 1;
              }
              uVar6 = uVar6 - 1;
              puVar4 = puVar7 + 1;
              *puVar7 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar7 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar4 = puVar7 + 1;
          *puVar7 = uVar5;
        }
        uVar6 = uVar6 - 1;
        puVar7 = puVar4 + 1;
        *puVar4 = uVar5;
      }
      uVar6 = uVar6 - 1;
      *puVar7 = uVar5;
      puVar7 = puVar7 + 1;
      if (uVar6 == 0) goto LAB_00123980;
    }
    do {
      uVar6 = uVar6 - 8;
      *puVar7 = uVar5;
      puVar7[1] = uVar5;
      puVar7[2] = uVar5;
      puVar7[3] = uVar5;
      puVar7[4] = uVar5;
      puVar7[5] = uVar5;
      puVar7[6] = uVar5;
      puVar7[7] = uVar5;
      puVar7 = puVar7 + 8;
    } while (uVar6 != 0);
  }
LAB_00123980:
  iVar9 = (int)param_2 - (int)*(void **)this >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest,*(void **)this,sVar8);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar8);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest_00,param_2,sVar8);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar8;
  return;
}



/* 0x00113abc std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsText_const*,std::vector<menuCreditsText,std::allocator<menuCreditsText>>>,menuCreditsText*> */

/* menuCreditsText*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsText
   const*, std::vector<menuCreditsText, std::allocator<menuCreditsText> > >,
   menuCreditsText*>(__gnu_cxx::__normal_iterator<menuCreditsText const*,
   std::vector<menuCreditsText, std::allocator<menuCreditsText> > >,
   __gnu_cxx::__normal_iterator<menuCreditsText const*, std::vector<menuCreditsText,
   std::allocator<menuCreditsText> > >, menuCreditsText*) */

menuCreditsText *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsText_const*,std::vector<menuCreditsText,std::allocator<menuCreditsText>>>,menuCreditsText*>
          (int param_1,int param_2,menuCreditsText *param_3)

{
  menuCreditsText *pmVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  menuCreditsText *pmVar5;
  int iVar6;
  menuCreditsText *pmVar7;
  int iVar8;
  
  pmVar1 = param_3;
  if (param_1 != param_2) {
    iVar6 = param_1 + 0x1c;
    pmVar5 = param_3 + 0x1c;
    iVar2 = param_1;
    pmVar7 = pmVar5;
    iVar8 = iVar6;
    do {
      if (pmVar1 != (menuCreditsText *)0x0) {
        FUN_001ebff0(pmVar1,iVar2);
        FUN_001ebff0(pmVar1 + 4,iVar2 + 4);
        *(undefined4 *)(pmVar1 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(pmVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        iVar4 = (iVar8 - param_1) + iVar6;
        *(undefined4 *)(pmVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(pmVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
        iVar3 = (int)pmVar7 - (int)param_3;
        *(undefined4 *)(pmVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
        *(undefined4 *)(pmVar5 + ((int)pmVar1 - (int)param_3)) =
             *(undefined4 *)((iVar2 - param_1) + iVar6);
        *(undefined4 *)(pmVar5 + ((int)pmVar1 - (int)param_3) + 4) =
             *(undefined4 *)((iVar2 - param_1) + iVar6 + 4);
        *(undefined4 *)(pmVar5 + iVar3 + -0x14) = *(undefined4 *)(iVar4 + -0x14);
        *(undefined4 *)(pmVar5 + iVar3 + -0x10) = *(undefined4 *)(iVar4 + -0x10);
        *(undefined4 *)(pmVar5 + iVar3 + -0xc) = *(undefined4 *)(iVar4 + -0xc);
        *(undefined4 *)(pmVar5 + iVar3 + -8) = *(undefined4 *)(iVar4 + -8);
        *(undefined4 *)(pmVar5 + iVar3 + -4) = *(undefined4 *)(iVar4 + -4);
        *(undefined4 *)(pmVar5 + iVar3) = *(undefined4 *)((iVar8 - param_1) + iVar6);
        *(undefined4 *)(pmVar5 + iVar3 + 4) = *(undefined4 *)(iVar4 + 4);
        FUN_001ebff0(pmVar1 + 0x40,iVar2 + 0x40);
        pmVar5[iVar3 + 0xc] = *(menuCreditsText *)(iVar4 + 0xc);
        pmVar5[iVar3 + 0xd] = *(menuCreditsText *)(iVar4 + 0xd);
        pmVar5[iVar3 + 0xe] = *(menuCreditsText *)(iVar4 + 0xe);
        pmVar5[iVar3 + 0xf] = *(menuCreditsText *)(iVar4 + 0xf);
        *(undefined4 *)(pmVar5 + iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(pmVar5 + iVar3 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(pmVar1 + 0x50) = *(undefined4 *)(iVar2 + 0x50);
      }
      iVar2 = iVar2 + 0x54;
      pmVar1 = pmVar1 + 0x54;
      iVar8 = iVar8 + 0x54;
      pmVar7 = pmVar7 + 0x54;
    } while (param_2 != iVar2);
  }
  return pmVar1;
}



/* 0x00114d18 Msg<sys::msg::MsgMenuLevelDone>::~Msg */

/* Msg<sys::msg::MsgMenuLevelDone>::~Msg() */

void __thiscall Msg<sys::msg::MsgMenuLevelDone>::~Msg(Msg<sys::msg::MsgMenuLevelDone> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00114d2c Msg<sys::msg::MsgMenuLevelDone>::MsgTypeId */

/* Msg<sys::msg::MsgMenuLevelDone>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgMenuLevelDone>::MsgTypeId(void)

{
  return myid;
}



/* 0x00114d3c Msg<sys::msg::MsgMenuLevelDone>::~Msg */

/* Msg<sys::msg::MsgMenuLevelDone>::~Msg() */

Msg<sys::msg::MsgMenuLevelDone> * __thiscall
Msg<sys::msg::MsgMenuLevelDone>::~Msg(Msg<sys::msg::MsgMenuLevelDone> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00114d98 Msg<sys::msg::MsgMenuLevelDone>::clone */

/* Msg<sys::msg::MsgMenuLevelDone>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgMenuLevelDone>::clone(Msg<sys::msg::MsgMenuLevelDone> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgMenuLevelDone_1_00237aa8;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x00115090 std::vector<TutorialText,std::allocator<TutorialText>>::_M_fill_insert */

/* std::vector<TutorialText, std::allocator<TutorialText>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<TutorialText*, std::vector<TutorialText,
   std::allocator<TutorialText> > >, unsigned int, TutorialText const&) */

void __thiscall
std::vector<TutorialText,std::allocator<TutorialText>>::_M_fill_insert
          (vector<TutorialText,std::allocator<TutorialText>> *this,uint *param_2,uint param_3,
          uint *param_4)

{
  uint uVar1;
  void *__dest;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  void *__dest_00;
  uint uVar7;
  uint *puVar8;
  size_t sVar9;
  bool bVar10;
  
  if (param_3 == 0) {
    return;
  }
  puVar8 = *(uint **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar8 >> 2)) {
    uVar7 = *param_4;
    uVar4 = (int)puVar8 - (int)param_2 >> 2;
    if (param_3 < uVar4) {
      if (param_3 * 4 == 0) {
        puVar2 = puVar8;
      }
      else {
        memmove(puVar8,puVar8 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar2 = *(uint **)(this + 4);
      }
      *(uint **)(this + 4) = puVar2 + param_3;
      iVar6 = (int)(puVar8 + -param_3) - (int)param_2 >> 2;
      if (iVar6 != 0) {
        memmove(puVar8 + -iVar6,param_2,iVar6 * 4);
      }
      puVar8 = param_2 + param_3;
      if (puVar8 == param_2) {
        return;
      }
      puVar2 = param_2 + 1;
      *param_2 = uVar7;
      uVar4 = ((int)puVar8 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar8 == puVar2) {
        return;
      }
      puVar5 = puVar2;
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    puVar5 = param_2 + 2;
                    *puVar2 = uVar7;
                  }
                  puVar2 = puVar5 + 1;
                  *puVar5 = uVar7;
                }
                puVar5 = puVar2 + 1;
                *puVar2 = uVar7;
              }
              puVar2 = puVar5 + 1;
              *puVar5 = uVar7;
            }
            puVar5 = puVar2 + 1;
            *puVar2 = uVar7;
          }
          puVar2 = puVar5 + 1;
          *puVar5 = uVar7;
        }
        *puVar2 = uVar7;
        puVar5 = puVar2 + 1;
        if (puVar8 == puVar2 + 1) {
          return;
        }
      }
      do {
        puVar2 = puVar5 + 8;
        *puVar5 = uVar7;
        puVar5[1] = uVar7;
        puVar5[2] = uVar7;
        puVar5[3] = uVar7;
        puVar5[4] = uVar7;
        puVar5[5] = uVar7;
        puVar5[6] = uVar7;
        puVar5[7] = uVar7;
        puVar5 = puVar2;
      } while (puVar8 != puVar2);
      return;
    }
    iVar6 = param_3 - uVar4;
    if (iVar6 == 0) {
      puVar2 = puVar8;
      goto LAB_0012514a;
    }
    uVar3 = iVar6 - 1;
    uVar1 = uVar3 & 7;
    puVar2 = puVar8 + 1;
    *puVar8 = uVar7;
    if (uVar3 != 0) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          puVar5 = puVar2;
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    puVar5 = puVar8 + 2;
                    *puVar2 = uVar7;
                    uVar3 = iVar6 - 2;
                  }
                  puVar2 = puVar5 + 1;
                  *puVar5 = uVar7;
                  uVar3 = uVar3 - 1;
                }
                uVar3 = uVar3 - 1;
                puVar5 = puVar2 + 1;
                *puVar2 = uVar7;
              }
              uVar3 = uVar3 - 1;
              puVar2 = puVar5 + 1;
              *puVar5 = uVar7;
            }
            uVar3 = uVar3 - 1;
            puVar5 = puVar2 + 1;
            *puVar2 = uVar7;
          }
          uVar3 = uVar3 - 1;
          puVar2 = puVar5 + 1;
          *puVar5 = uVar7;
        }
        uVar3 = uVar3 - 1;
        *puVar2 = uVar7;
        puVar2 = puVar2 + 1;
        if (uVar3 == 0) goto LAB_00125148;
      }
      do {
        uVar3 = uVar3 - 8;
        *puVar2 = uVar7;
        puVar2[1] = uVar7;
        puVar2[2] = uVar7;
        puVar2[3] = uVar7;
        puVar2[4] = uVar7;
        puVar2[5] = uVar7;
        puVar2[6] = uVar7;
        puVar2[7] = uVar7;
        puVar2 = puVar2 + 8;
      } while (uVar3 != 0);
    }
LAB_00125148:
    puVar2 = *(uint **)(this + 4);
LAB_0012514a:
    puVar2 = puVar2 + iVar6;
    *(uint **)(this + 4) = puVar2;
    sVar9 = 0;
    if (uVar4 != 0) {
      sVar9 = uVar4 << 2;
      memmove(puVar2,param_2,sVar9);
      puVar2 = *(uint **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar2 + sVar9;
    if (puVar8 != param_2) {
      puVar2 = param_2 + 1;
      *param_2 = uVar7;
      uVar4 = ((int)puVar8 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar8 != puVar2) {
        puVar5 = puVar2;
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      puVar5 = param_2 + 2;
                      *puVar2 = uVar7;
                    }
                    puVar2 = puVar5 + 1;
                    *puVar5 = uVar7;
                  }
                  puVar5 = puVar2 + 1;
                  *puVar2 = uVar7;
                }
                puVar2 = puVar5 + 1;
                *puVar5 = uVar7;
              }
              puVar5 = puVar2 + 1;
              *puVar2 = uVar7;
            }
            puVar2 = puVar5 + 1;
            *puVar5 = uVar7;
          }
          *puVar2 = uVar7;
          puVar5 = puVar2 + 1;
          if (puVar8 == puVar2 + 1) {
            return;
          }
        }
        do {
          puVar2 = puVar5 + 8;
          *puVar5 = uVar7;
          puVar5[1] = uVar7;
          puVar5[2] = uVar7;
          puVar5[3] = uVar7;
          puVar5[4] = uVar7;
          puVar5[5] = uVar7;
          puVar5[6] = uVar7;
          puVar5[7] = uVar7;
          puVar5 = puVar2;
        } while (puVar8 != puVar2);
      }
    }
    return;
  }
  iVar6 = *(int *)this;
  uVar4 = (int)puVar8 - iVar6 >> 2;
  if (0x3fffffff - uVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar4 < param_3) {
    uVar7 = uVar4 + param_3;
  }
  else {
    uVar7 = uVar4 * 2;
  }
  if ((uVar7 < uVar4) || (0x3fffffff < uVar7)) {
    uVar4 = 0xfffffffc;
LAB_00125214:
    __dest = operator_new(uVar4);
  }
  else {
    __dest = (void *)0x0;
    uVar4 = 0;
    if (uVar7 != 0) {
      uVar4 = uVar7 << 2;
      goto LAB_00125214;
    }
  }
  uVar7 = param_3 - 1;
  puVar2 = (uint *)((int)__dest + ((int)param_2 - iVar6 >> 2) * 4);
  uVar1 = uVar7 & 7;
  puVar8 = puVar2 + 1;
  *puVar2 = *param_4;
  if (uVar7 != 0) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        puVar5 = puVar8;
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                bVar10 = uVar1 != 6;
                if (bVar10) {
                  uVar7 = param_3 - 2;
                  uVar1 = *param_4;
                }
                uVar7 = uVar7 - 1;
                if (bVar10) {
                  puVar5 = puVar2 + 2;
                  *puVar8 = uVar1;
                }
                puVar8 = puVar5 + 1;
                *puVar5 = *param_4;
              }
              uVar7 = uVar7 - 1;
              puVar5 = puVar8 + 1;
              *puVar8 = *param_4;
            }
            uVar7 = uVar7 - 1;
            puVar8 = puVar5 + 1;
            *puVar5 = *param_4;
          }
          uVar7 = uVar7 - 1;
          puVar5 = puVar8 + 1;
          *puVar8 = *param_4;
        }
        uVar7 = uVar7 - 1;
        puVar8 = puVar5 + 1;
        *puVar5 = *param_4;
      }
      uVar7 = uVar7 - 1;
      *puVar8 = *param_4;
      puVar8 = puVar8 + 1;
      if (uVar7 == 0) goto LAB_001252cc;
    }
    do {
      uVar7 = uVar7 - 8;
      *puVar8 = *param_4;
      puVar8[1] = *param_4;
      puVar8[2] = *param_4;
      puVar8[3] = *param_4;
      puVar8[4] = *param_4;
      puVar8[5] = *param_4;
      puVar8[6] = *param_4;
      puVar8[7] = *param_4;
      puVar8 = puVar8 + 8;
    } while (uVar7 != 0);
  }
LAB_001252cc:
  iVar6 = (int)param_2 - (int)*(void **)this >> 2;
  sVar9 = 0;
  if (iVar6 != 0) {
    sVar9 = iVar6 << 2;
    memmove(__dest,*(void **)this,sVar9);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar9);
  iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar9 = 0;
  if (iVar6 != 0) {
    sVar9 = iVar6 << 2;
    memmove(__dest_00,param_2,sVar9);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar4;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar9;
  return;
}



/* 0x00115554 std::__uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*> */

/* FirebugLevel* std::__uninitialized_copy<false>::__uninit_copy<FirebugLevel*,
   FirebugLevel*>(FirebugLevel*, FirebugLevel*, FirebugLevel*) */

FirebugLevel *
std::__uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>
          (FirebugLevel *param_1,FirebugLevel *param_2,FirebugLevel *param_3)

{
  FirebugLevel *this;
  uint uVar1;
  FirebugLevel *pFVar2;
  
  if (param_1 == param_2) {
    this = param_3;
  }
  else {
    uVar1 = ((uint)(param_2 + (-0x2c - (int)param_1)) >> 2) * 0x3a2e8ba3 & 7;
    if (param_3 != (FirebugLevel *)0x0) {
      FirebugLevel::FirebugLevel(param_3,param_1);
    }
    pFVar2 = param_1 + 0x2c;
    this = param_3 + 0x2c;
    if (param_2 != pFVar2) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (this != (FirebugLevel *)0x0) {
                      FirebugLevel::FirebugLevel(this,pFVar2);
                    }
                    pFVar2 = param_1 + 0x58;
                    this = param_3 + 0x58;
                  }
                  if (this != (FirebugLevel *)0x0) {
                    FirebugLevel::FirebugLevel(this,pFVar2);
                  }
                  pFVar2 = pFVar2 + 0x2c;
                  this = this + 0x2c;
                }
                if (this != (FirebugLevel *)0x0) {
                  FirebugLevel::FirebugLevel(this,pFVar2);
                }
                pFVar2 = pFVar2 + 0x2c;
                this = this + 0x2c;
              }
              if (this != (FirebugLevel *)0x0) {
                FirebugLevel::FirebugLevel(this,pFVar2);
              }
              pFVar2 = pFVar2 + 0x2c;
              this = this + 0x2c;
            }
            if (this != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(this,pFVar2);
            }
            pFVar2 = pFVar2 + 0x2c;
            this = this + 0x2c;
          }
          if (this != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(this,pFVar2);
          }
          pFVar2 = pFVar2 + 0x2c;
          this = this + 0x2c;
        }
        if (this != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this,pFVar2);
        }
        pFVar2 = pFVar2 + 0x2c;
        this = this + 0x2c;
        if (param_2 == pFVar2) {
          return this;
        }
      }
      do {
        if (this != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this,pFVar2);
        }
        if (this + 0x2c != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x2c,pFVar2 + 0x2c);
        }
        if (this + 0x58 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x58,pFVar2 + 0x58);
        }
        if (this + 0x84 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x84,pFVar2 + 0x84);
        }
        if (this + 0xb0 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0xb0,pFVar2 + 0xb0);
        }
        if (this + 0xdc != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0xdc,pFVar2 + 0xdc);
        }
        if (this + 0x108 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x108,pFVar2 + 0x108);
        }
        if (this + 0x134 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x134,pFVar2 + 0x134);
        }
        pFVar2 = pFVar2 + 0x160;
        this = this + 0x160;
      } while (param_2 != pFVar2);
    }
  }
  return this;
}



/* 0x00115784 std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert */

/* std::vector<FirebugLevel, std::allocator<FirebugLevel>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<FirebugLevel*, std::vector<FirebugLevel,
   std::allocator<FirebugLevel> > >, unsigned int, FirebugLevel const&) */

void __thiscall
std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
          (vector<FirebugLevel,std::allocator<FirebugLevel>> *this,FirebugLevel *param_2,
          uint param_3,FirebugLevel *param_4)

{
  int iVar1;
  uint uVar2;
  FirebugLevel *pFVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  FirebugLevel *pFVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  FirebugLevel *pFVar12;
  int *piVar13;
  FirebugLevel *this_00;
  int *piVar14;
  int local_6c;
  FirebugLevel *local_68;
  uint local_64;
  FirebugLevel aFStack_54 [48];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x45d1745d)) {
    FirebugLevel::FirebugLevel(aFStack_54,param_4);
    pFVar12 = *(FirebugLevel **)(this + 4);
    iVar5 = (int)pFVar12 - (int)param_2 >> 2;
    if ((uint)(iVar5 * -0x45d1745d) <= param_3) {
      iVar1 = param_3 + iVar5 * 0x45d1745d;
      if (iVar1 == 0) {
        pFVar3 = pFVar12;
      }
      else {
        uVar2 = iVar1 - 1U & 7;
        if (pFVar12 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(pFVar12,aFStack_54);
        }
        pFVar3 = pFVar12 + 0x2c;
        iVar9 = iVar1 + -1;
        if (iVar9 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        if (pFVar3 != (FirebugLevel *)0x0) {
                          FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
                        }
                        iVar9 = iVar1 + -2;
                        pFVar3 = pFVar12 + 0x58;
                      }
                      if (pFVar3 != (FirebugLevel *)0x0) {
                        FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
                      }
                      iVar9 = iVar9 + -1;
                      pFVar3 = pFVar3 + 0x2c;
                    }
                    if (pFVar3 != (FirebugLevel *)0x0) {
                      FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
                    }
                    iVar9 = iVar9 + -1;
                    pFVar3 = pFVar3 + 0x2c;
                  }
                  if (pFVar3 != (FirebugLevel *)0x0) {
                    FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
                  }
                  iVar9 = iVar9 + -1;
                  pFVar3 = pFVar3 + 0x2c;
                }
                if (pFVar3 != (FirebugLevel *)0x0) {
                  FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
                }
                iVar9 = iVar9 + -1;
                pFVar3 = pFVar3 + 0x2c;
              }
              if (pFVar3 != (FirebugLevel *)0x0) {
                FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
              }
              iVar9 = iVar9 + -1;
              pFVar3 = pFVar3 + 0x2c;
            }
            if (pFVar3 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
            }
            iVar9 = iVar9 + -1;
            pFVar3 = pFVar3 + 0x2c;
            if (iVar9 == 0) goto LAB_00125e52;
          }
          do {
            if (pFVar3 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
            }
            if (pFVar3 + 0x2c != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3 + 0x2c,aFStack_54);
            }
            if (pFVar3 + 0x58 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3 + 0x58,aFStack_54);
            }
            if (pFVar3 + 0x84 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3 + 0x84,aFStack_54);
            }
            if (pFVar3 + 0xb0 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3 + 0xb0,aFStack_54);
            }
            if (pFVar3 + 0xdc != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3 + 0xdc,aFStack_54);
            }
            if (pFVar3 + 0x108 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3 + 0x108,aFStack_54);
            }
            if (pFVar3 + 0x134 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3 + 0x134,aFStack_54);
            }
            pFVar3 = pFVar3 + 0x160;
            iVar9 = iVar9 + -8;
          } while (iVar9 != 0);
        }
LAB_00125e52:
        pFVar3 = *(FirebugLevel **)(this + 4);
      }
      *(FirebugLevel **)(this + 4) = pFVar3 + iVar1 * 0x2c;
      __uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>
                (param_2,pFVar12,pFVar3 + iVar1 * 0x2c);
      *(int *)(this + 4) = iVar5 * 4 + *(int *)(this + 4);
      if (param_2 != pFVar12) {
        uVar2 = ((uint)(pFVar12 + (-0x2c - (int)param_2)) >> 2) * 0x3a2e8ba3 & 7;
        FirebugLevel::operator=(param_2,aFStack_54);
        pFVar3 = param_2 + 0x2c;
        if (pFVar12 != pFVar3) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        FirebugLevel::operator=(pFVar3,aFStack_54);
                        pFVar3 = param_2 + 0x58;
                      }
                      FirebugLevel::operator=(pFVar3,aFStack_54);
                      pFVar3 = pFVar3 + 0x2c;
                    }
                    FirebugLevel::operator=(pFVar3,aFStack_54);
                    pFVar3 = pFVar3 + 0x2c;
                  }
                  FirebugLevel::operator=(pFVar3,aFStack_54);
                  pFVar3 = pFVar3 + 0x2c;
                }
                FirebugLevel::operator=(pFVar3,aFStack_54);
                pFVar3 = pFVar3 + 0x2c;
              }
              FirebugLevel::operator=(pFVar3,aFStack_54);
              pFVar3 = pFVar3 + 0x2c;
            }
            FirebugLevel::operator=(pFVar3,aFStack_54);
            pFVar3 = pFVar3 + 0x2c;
            if (pFVar12 == pFVar3) goto LAB_00125d0c;
          }
          do {
            FirebugLevel::operator=(pFVar3,aFStack_54);
            FirebugLevel::operator=(pFVar3 + 0x2c,aFStack_54);
            FirebugLevel::operator=(pFVar3 + 0x58,aFStack_54);
            FirebugLevel::operator=(pFVar3 + 0x84,aFStack_54);
            FirebugLevel::operator=(pFVar3 + 0xb0,aFStack_54);
            FirebugLevel::operator=(pFVar3 + 0xdc,aFStack_54);
            FirebugLevel::operator=(pFVar3 + 0x108,aFStack_54);
            FirebugLevel::operator=(pFVar3 + 0x134,aFStack_54);
            pFVar3 = pFVar3 + 0x160;
          } while (pFVar12 != pFVar3);
        }
      }
      goto LAB_00125d0c;
    }
    pFVar3 = pFVar12 + param_3 * -0x2c;
    __uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>(pFVar3,pFVar12,pFVar12);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x2c;
    iVar5 = ((int)pFVar3 - (int)param_2 >> 2) * -0x45d1745d;
    if (0 < iVar5) {
      this_00 = pFVar12 + -0x2c;
      pFVar8 = pFVar3 + -0x2c;
      uVar2 = iVar5 - 1U & 7;
      FirebugLevel::operator=(this_00,pFVar8);
      iVar1 = iVar5 + -1;
      if (iVar1 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      this_00 = pFVar12 + -0x58;
                      pFVar8 = pFVar3 + -0x58;
                      FirebugLevel::operator=(this_00,pFVar8);
                      iVar1 = iVar5 + -2;
                    }
                    this_00 = this_00 + -0x2c;
                    pFVar8 = pFVar8 + -0x2c;
                    FirebugLevel::operator=(this_00,pFVar8);
                    iVar1 = iVar1 + -1;
                  }
                  this_00 = this_00 + -0x2c;
                  pFVar8 = pFVar8 + -0x2c;
                  FirebugLevel::operator=(this_00,pFVar8);
                  iVar1 = iVar1 + -1;
                }
                this_00 = this_00 + -0x2c;
                pFVar8 = pFVar8 + -0x2c;
                FirebugLevel::operator=(this_00,pFVar8);
                iVar1 = iVar1 + -1;
              }
              this_00 = this_00 + -0x2c;
              pFVar8 = pFVar8 + -0x2c;
              FirebugLevel::operator=(this_00,pFVar8);
              iVar1 = iVar1 + -1;
            }
            this_00 = this_00 + -0x2c;
            pFVar8 = pFVar8 + -0x2c;
            FirebugLevel::operator=(this_00,pFVar8);
            iVar1 = iVar1 + -1;
          }
          this_00 = this_00 + -0x2c;
          pFVar8 = pFVar8 + -0x2c;
          FirebugLevel::operator=(this_00,pFVar8);
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) goto LAB_00125c10;
        }
        do {
          FirebugLevel::operator=(this_00 + -0x2c,pFVar8 + -0x2c);
          FirebugLevel::operator=(this_00 + -0x58,pFVar8 + -0x58);
          FirebugLevel::operator=(this_00 + -0x84,pFVar8 + -0x84);
          FirebugLevel::operator=(this_00 + -0xb0,pFVar8 + -0xb0);
          FirebugLevel::operator=(this_00 + -0xdc,pFVar8 + -0xdc);
          FirebugLevel::operator=(this_00 + -0x108,pFVar8 + -0x108);
          FirebugLevel::operator=(this_00 + -0x134,pFVar8 + -0x134);
          this_00 = this_00 + -0x160;
          pFVar8 = pFVar8 + -0x160;
          FirebugLevel::operator=(this_00,pFVar8);
          iVar1 = iVar1 + -8;
        } while (iVar1 != 0);
      }
    }
LAB_00125c10:
    pFVar12 = param_2 + param_3 * 0x2c;
    if (pFVar12 != param_2) {
      uVar2 = ((uint)(pFVar12 + (-0x2c - (int)param_2)) >> 2) * 0x3a2e8ba3 & 7;
      FirebugLevel::operator=(param_2,aFStack_54);
      pFVar3 = param_2 + 0x2c;
      if (pFVar12 != pFVar3) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FirebugLevel::operator=(pFVar3,aFStack_54);
                      pFVar3 = param_2 + 0x58;
                    }
                    FirebugLevel::operator=(pFVar3,aFStack_54);
                    pFVar3 = pFVar3 + 0x2c;
                  }
                  FirebugLevel::operator=(pFVar3,aFStack_54);
                  pFVar3 = pFVar3 + 0x2c;
                }
                FirebugLevel::operator=(pFVar3,aFStack_54);
                pFVar3 = pFVar3 + 0x2c;
              }
              FirebugLevel::operator=(pFVar3,aFStack_54);
              pFVar3 = pFVar3 + 0x2c;
            }
            FirebugLevel::operator=(pFVar3,aFStack_54);
            pFVar3 = pFVar3 + 0x2c;
          }
          FirebugLevel::operator=(pFVar3,aFStack_54);
          pFVar3 = pFVar3 + 0x2c;
          if (pFVar12 == pFVar3) goto LAB_00125d0c;
        }
        do {
          FirebugLevel::operator=(pFVar3,aFStack_54);
          FirebugLevel::operator=(pFVar3 + 0x2c,aFStack_54);
          FirebugLevel::operator=(pFVar3 + 0x58,aFStack_54);
          FirebugLevel::operator=(pFVar3 + 0x84,aFStack_54);
          FirebugLevel::operator=(pFVar3 + 0xb0,aFStack_54);
          FirebugLevel::operator=(pFVar3 + 0xdc,aFStack_54);
          FirebugLevel::operator=(pFVar3 + 0x108,aFStack_54);
          FirebugLevel::operator=(pFVar3 + 0x134,aFStack_54);
          pFVar3 = pFVar3 + 0x160;
        } while (pFVar12 != pFVar3);
      }
    }
LAB_00125d0c:
    FirebugLevel::~FirebugLevel(aFStack_54);
    return;
  }
  iVar1 = *(int *)this;
  iVar5 = *(int *)(this + 4) - iVar1 >> 2;
  uVar2 = iVar5 * -0x45d1745d;
  if (iVar5 * 0x45d1745d + 0x5d1745dU < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    local_64 = uVar2 + param_3;
  }
  else {
    local_64 = iVar5 * 0x745d1746;
  }
  if ((local_64 < uVar2) || (0x5d1745d < local_64)) {
    uVar2 = 0xfffffffc;
    local_64 = 0x5d1745d;
    local_6c = ((int)param_2 - iVar1 >> 2) * -0x45d1745d;
LAB_0012580e:
    local_68 = operator_new(uVar2);
  }
  else {
    local_6c = ((int)param_2 - iVar1 >> 2) * -0x45d1745d;
    if (local_64 != 0) {
      uVar2 = local_64 * 0x2c;
      goto LAB_0012580e;
    }
    local_68 = (FirebugLevel *)0x0;
  }
  uVar2 = param_3 - 1 & 7;
  pFVar12 = local_68 + local_6c * 0x2c;
  if (pFVar12 != (FirebugLevel *)0x0) {
    FirebugLevel::FirebugLevel(pFVar12,param_4);
  }
  iVar5 = param_3 - 1;
  pFVar3 = pFVar12 + 0x2c;
  if (iVar5 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  if (pFVar3 != (FirebugLevel *)0x0) {
                    FirebugLevel::FirebugLevel(pFVar3,param_4);
                  }
                  iVar5 = param_3 - 2;
                  pFVar3 = pFVar12 + 0x58;
                }
                if (pFVar3 != (FirebugLevel *)0x0) {
                  FirebugLevel::FirebugLevel(pFVar3,param_4);
                }
                iVar5 = iVar5 + -1;
                pFVar3 = pFVar3 + 0x2c;
              }
              if (pFVar3 != (FirebugLevel *)0x0) {
                FirebugLevel::FirebugLevel(pFVar3,param_4);
              }
              iVar5 = iVar5 + -1;
              pFVar3 = pFVar3 + 0x2c;
            }
            if (pFVar3 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar3,param_4);
            }
            iVar5 = iVar5 + -1;
            pFVar3 = pFVar3 + 0x2c;
          }
          if (pFVar3 != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar3,param_4);
          }
          iVar5 = iVar5 + -1;
          pFVar3 = pFVar3 + 0x2c;
        }
        if (pFVar3 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(pFVar3,param_4);
        }
        iVar5 = iVar5 + -1;
        pFVar3 = pFVar3 + 0x2c;
      }
      if (pFVar3 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3,param_4);
      }
      iVar5 = iVar5 + -1;
      pFVar3 = pFVar3 + 0x2c;
      if (iVar5 == 0) goto LAB_0012594c;
    }
    do {
      if (pFVar3 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3,param_4);
      }
      if (pFVar3 + 0x2c != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3 + 0x2c,param_4);
      }
      if (pFVar3 + 0x58 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3 + 0x58,param_4);
      }
      if (pFVar3 + 0x84 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3 + 0x84,param_4);
      }
      if (pFVar3 + 0xb0 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3 + 0xb0,param_4);
      }
      if (pFVar3 + 0xdc != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3 + 0xdc,param_4);
      }
      if (pFVar3 + 0x108 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3 + 0x108,param_4);
      }
      if (pFVar3 + 0x134 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3 + 0x134,param_4);
      }
      pFVar3 = pFVar3 + 0x160;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
LAB_0012594c:
  pFVar12 = __uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>
                      (*(FirebugLevel **)this,param_2,local_68);
  pFVar12 = __uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>
                      (param_2,*(FirebugLevel **)(this + 4),pFVar12 + param_3 * 0x2c);
  piVar4 = *(int **)(this + 4);
  piVar10 = *(int **)this;
  if (piVar10 == piVar4) goto LAB_00125a8a;
  piVar14 = piVar10 + 8;
  piVar13 = piVar10 + 2;
  piVar11 = piVar10 + 1;
  if ((void *)*piVar14 != (void *)0x0) {
    operator_delete((void *)*piVar14);
  }
  FUN_001eb408(*piVar13 + -0xc,aFStack_54);
  FUN_001eb408(*piVar11 + -0xc,aFStack_54);
  piVar6 = piVar10 + 0xb;
  FUN_001eb408(*piVar10 + -0xc,aFStack_54);
  if (piVar4 != piVar6) {
    piVar7 = piVar6;
    if (((int)piVar4 + (-0x2c - (int)piVar10)) * 0x20000000 < 0) {
      iVar5 = (int)piVar6 - (int)piVar10;
      if (*(void **)(iVar5 + (int)piVar14) != (void *)0x0) {
        operator_delete(*(void **)(iVar5 + (int)piVar14));
      }
      FUN_001eb408(*(int *)(iVar5 + (int)piVar13) + -0xc,aFStack_54);
      FUN_001eb408(*(int *)(iVar5 + (int)piVar11) + -0xc,aFStack_54);
      piVar7 = piVar10 + 0x16;
      FUN_001eb408(*piVar6 + -0xc,aFStack_54);
      if (piVar4 == piVar7) goto LAB_00125a88;
    }
    do {
      iVar5 = (int)piVar7 - (int)piVar10;
      if (*(void **)(iVar5 + (int)piVar14) != (void *)0x0) {
        operator_delete(*(void **)(iVar5 + (int)piVar14));
      }
      FUN_001eb408(*(int *)(iVar5 + (int)piVar13) + -0xc,aFStack_54);
      FUN_001eb408(*(int *)(iVar5 + (int)piVar11) + -0xc,aFStack_54);
      iVar5 = (int)(piVar7 + 0xb) - (int)piVar10;
      FUN_001eb408(*piVar7 + -0xc,aFStack_54);
      if (*(void **)(iVar5 + (int)piVar14) != (void *)0x0) {
        operator_delete(*(void **)(iVar5 + (int)piVar14));
      }
      FUN_001eb408(*(int *)(iVar5 + (int)piVar13) + -0xc,aFStack_54);
      FUN_001eb408(*(int *)(iVar5 + (int)piVar11) + -0xc,aFStack_54);
      piVar6 = piVar7 + 0x16;
      FUN_001eb408(piVar7[0xb] + -0xc,aFStack_54);
      piVar7 = piVar6;
    } while (piVar4 != piVar6);
  }
LAB_00125a88:
  piVar10 = *(int **)this;
LAB_00125a8a:
  if (piVar10 != (int *)0x0) {
    operator_delete(piVar10);
  }
  *(FirebugLevel **)this = local_68;
  *(FirebugLevel **)(this + 4) = pFVar12;
  *(FirebugLevel **)(this + 8) = local_68 + local_64 * 0x2c;
  return;
}



/* 0x0011604c initID<sys::msg::MsgAnalog> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAnalog>() */

int initID<sys::msg::MsgAnalog>(void)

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
  FUN_00124d88(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg9MsgAnalogE" + local_25c);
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
      pcVar4 = "N3sys3msg9MsgAnalogE" + local_25c + iVar6;
      cVar2 = "N3sys3msg9MsgAnalogE"[iVar6];
      pcVar11 = "N3sys3msg9MsgAnalogE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg9MsgAnalogE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg9MsgAnalogE" + iVar6 + 2;
          cVar1 = "N3sys3msg9MsgAnalogE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_00126268;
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
LAB_00126268:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg9MsgAnalogE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00124d58(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_00125410(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x00116340 initID<sys::msg::MsgAccel> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAccel>() */

int initID<sys::msg::MsgAccel>(void)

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
  FUN_00124d88(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg8MsgAccelE" + local_25c);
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
      pcVar4 = "N3sys3msg8MsgAccelE" + local_25c + iVar6;
      cVar2 = "N3sys3msg8MsgAccelE"[iVar6];
      pcVar11 = "N3sys3msg8MsgAccelE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg8MsgAccelE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg8MsgAccelE" + iVar6 + 2;
          cVar1 = "N3sys3msg8MsgAccelE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_0012655c;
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
LAB_0012655c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg8MsgAccelE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00124d58(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_00125410(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x001171d4 Msg<sys::msg::MsgLevelSelected>::~Msg */

/* Msg<sys::msg::MsgLevelSelected>::~Msg() */

void __thiscall Msg<sys::msg::MsgLevelSelected>::~Msg(Msg<sys::msg::MsgLevelSelected> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001171e8 Msg<sys::msg::MsgDoneSelectionScale>::~Msg */

/* Msg<sys::msg::MsgDoneSelectionScale>::~Msg() */

void __thiscall
Msg<sys::msg::MsgDoneSelectionScale>::~Msg(Msg<sys::msg::MsgDoneSelectionScale> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001171fc Msg<sys::msg::MsgDoneSelectionScale>::MsgTypeId */

/* Msg<sys::msg::MsgDoneSelectionScale>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDoneSelectionScale>::MsgTypeId(void)

{
  return myid;
}



/* 0x0011720c Msg<sys::msg::MsgLevelSelected>::MsgTypeId */

/* Msg<sys::msg::MsgLevelSelected>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLevelSelected>::MsgTypeId(void)

{
  return myid;
}



/* 0x0011721c Msg<sys::msg::MsgLevelSelected>::~Msg */

/* Msg<sys::msg::MsgLevelSelected>::~Msg() */

Msg<sys::msg::MsgLevelSelected> * __thiscall
Msg<sys::msg::MsgLevelSelected>::~Msg(Msg<sys::msg::MsgLevelSelected> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00117238 Msg<sys::msg::MsgDoneSelectionScale>::~Msg */

/* Msg<sys::msg::MsgDoneSelectionScale>::~Msg() */

Msg<sys::msg::MsgDoneSelectionScale> * __thiscall
Msg<sys::msg::MsgDoneSelectionScale>::~Msg(Msg<sys::msg::MsgDoneSelectionScale> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00117468 Msg<sys::msg::MsgDoneSelectionScale>::clone */

/* Msg<sys::msg::MsgDoneSelectionScale>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgDoneSelectionScale>::clone(Msg<sys::msg::MsgDoneSelectionScale> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgDoneSelectionScale_1_00237bc8;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x001174d0 Msg<sys::msg::MsgLevelSelected>::clone */

/* Msg<sys::msg::MsgLevelSelected>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgLevelSelected>::clone(Msg<sys::msg::MsgLevelSelected> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgLevelSelected_1_00237b88;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x00118570 SingletonStatic<PersistentData>::_GetHiddenPtr */

/* SingletonStatic<PersistentData>::_GetHiddenPtr() */

undefined1 * SingletonStatic<PersistentData>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if ((_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance), iVar1 == 0)) {
    return _GetHiddenPtr()::_instance;
  }
  PersistentData::PersistentData((PersistentData *)_GetHiddenPtr()::_instance);
  __cxa_guard_release(&_GetHiddenPtr()::_instance);
  FUN_001c7fd8(_GetHiddenPtr()::_instance,PersistentData::~PersistentData + 1,&DAT_0023c000);
  return _GetHiddenPtr()::_instance;
}



/* 0x0011894c SingletonStatic<store::Store>::_GetHiddenPtr */

/* SingletonStatic<store::Store>::_GetHiddenPtr() */

undefined1 * SingletonStatic<store::Store>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if ((_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance), iVar1 == 0)) {
    return _GetHiddenPtr()::_instance;
  }
  store::StoreAndroid::StoreAndroid((StoreAndroid *)_GetHiddenPtr()::_instance);
  _GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
  __cxa_guard_release(&_GetHiddenPtr()::_instance);
  FUN_001c7fd8(_GetHiddenPtr()::_instance,store::Store::~Store + 1,&DAT_0023c000);
  return _GetHiddenPtr()::_instance;
}



/* 0x00119dfc Msg<sys::msg::MsgDeselectBack>::~Msg */

/* Msg<sys::msg::MsgDeselectBack>::~Msg() */

void __thiscall Msg<sys::msg::MsgDeselectBack>::~Msg(Msg<sys::msg::MsgDeselectBack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00119e10 Msg<sys::msg::MsgSetLevelInfo>::~Msg */

/* Msg<sys::msg::MsgSetLevelInfo>::~Msg() */

void __thiscall Msg<sys::msg::MsgSetLevelInfo>::~Msg(Msg<sys::msg::MsgSetLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00119e24 Msg<sys::msg::MsgHideLevelInfo>::~Msg */

/* Msg<sys::msg::MsgHideLevelInfo>::~Msg() */

void __thiscall Msg<sys::msg::MsgHideLevelInfo>::~Msg(Msg<sys::msg::MsgHideLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00119e38 Msg<sys::msg::MsgHideLevelInfo>::MsgTypeId */

/* Msg<sys::msg::MsgHideLevelInfo>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHideLevelInfo>::MsgTypeId(void)

{
  return myid;
}



/* 0x00119e48 Msg<sys::msg::MsgSetLevelInfo>::MsgTypeId */

/* Msg<sys::msg::MsgSetLevelInfo>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSetLevelInfo>::MsgTypeId(void)

{
  return myid;
}



/* 0x00119e58 Msg<sys::msg::MsgDeselectBack>::MsgTypeId */

/* Msg<sys::msg::MsgDeselectBack>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDeselectBack>::MsgTypeId(void)

{
  return myid;
}



/* 0x00119e68 Msg<sys::msg::MsgDeselectBack>::~Msg */

/* Msg<sys::msg::MsgDeselectBack>::~Msg() */

Msg<sys::msg::MsgDeselectBack> * __thiscall
Msg<sys::msg::MsgDeselectBack>::~Msg(Msg<sys::msg::MsgDeselectBack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00119e84 Msg<sys::msg::MsgSetLevelInfo>::~Msg */

/* Msg<sys::msg::MsgSetLevelInfo>::~Msg() */

Msg<sys::msg::MsgSetLevelInfo> * __thiscall
Msg<sys::msg::MsgSetLevelInfo>::~Msg(Msg<sys::msg::MsgSetLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00119ea0 Msg<sys::msg::MsgHideLevelInfo>::~Msg */

/* Msg<sys::msg::MsgHideLevelInfo>::~Msg() */

Msg<sys::msg::MsgHideLevelInfo> * __thiscall
Msg<sys::msg::MsgHideLevelInfo>::~Msg(Msg<sys::msg::MsgHideLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0011a188 Msg<sys::msg::MsgDeselectBack>::clone */

/* Msg<sys::msg::MsgDeselectBack>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgDeselectBack>::clone(Msg<sys::msg::MsgDeselectBack> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgDeselectBack_1_00237ca8;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x0011a1f0 Msg<sys::msg::MsgHideLevelInfo>::clone */

/* Msg<sys::msg::MsgHideLevelInfo>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgHideLevelInfo>::clone(Msg<sys::msg::MsgHideLevelInfo> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgHideLevelInfo_1_00237d28;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x0011a258 Msg<sys::msg::MsgSetLevelInfo>::clone */

/* Msg<sys::msg::MsgSetLevelInfo>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgSetLevelInfo>::clone(Msg<sys::msg::MsgSetLevelInfo> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x20);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgSetLevelInfo_1_00237ce8;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  puVar1[4] = *(undefined4 *)(this + 0x10);
  puVar1[5] = *(undefined4 *)(this + 0x14);
  puVar1[6] = *(undefined4 *)(this + 0x18);
  puVar1[7] = *(undefined4 *)(this + 0x1c);
  return puVar1;
}



/* 0x0011ae38 std::vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>::_M_fill_insert */

/* std::vector<sys::menu::MenuLevelSelectorButton*,
   std::allocator<sys::menu::MenuLevelSelectorButton*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::menu::MenuLevelSelectorButton**,
   std::vector<sys::menu::MenuLevelSelectorButton*,
   std::allocator<sys::menu::MenuLevelSelectorButton*> > >, unsigned int,
   sys::menu::MenuLevelSelectorButton* const&) */

void __thiscall
std::vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
::_M_fill_insert(vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
                 *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  void *__dest;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest_00;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar7 >> 2)) {
    uVar5 = *param_4;
    uVar2 = (int)puVar7 - (int)param_2 >> 2;
    if (param_3 < uVar2) {
      if (param_3 * 4 == 0) {
        puVar1 = puVar7;
      }
      else {
        memmove(puVar7,puVar7 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar1 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar1 + param_3;
      iVar9 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
      if (iVar9 != 0) {
        memmove(puVar7 + -iVar9,param_2,iVar9 * 4);
      }
      puVar7 = param_2 + param_3;
      if (puVar7 == param_2) {
        return;
      }
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 == puVar1) {
        return;
      }
      puVar4 = puVar1;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    puVar4 = param_2 + 2;
                    *puVar1 = uVar5;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                }
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        *puVar1 = uVar5;
        puVar4 = puVar1 + 1;
        if (puVar7 == puVar1 + 1) {
          return;
        }
      }
      do {
        puVar1 = puVar4 + 8;
        *puVar4 = uVar5;
        puVar4[1] = uVar5;
        puVar4[2] = uVar5;
        puVar4[3] = uVar5;
        puVar4[4] = uVar5;
        puVar4[5] = uVar5;
        puVar4[6] = uVar5;
        puVar4[7] = uVar5;
        puVar4 = puVar1;
      } while (puVar7 != puVar1);
      return;
    }
    iVar9 = param_3 - uVar2;
    if (iVar9 == 0) {
      puVar1 = puVar7;
      goto LAB_0012aeee;
    }
    uVar6 = iVar9 - 1;
    uVar3 = uVar6 & 7;
    puVar1 = puVar7 + 1;
    *puVar7 = uVar5;
    if (uVar6 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          puVar4 = puVar1;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar4 = puVar7 + 2;
                    *puVar1 = uVar5;
                    uVar6 = iVar9 - 2;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                  uVar6 = uVar6 - 1;
                }
                uVar6 = uVar6 - 1;
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              uVar6 = uVar6 - 1;
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        uVar6 = uVar6 - 1;
        *puVar1 = uVar5;
        puVar1 = puVar1 + 1;
        if (uVar6 == 0) goto LAB_0012aeec;
      }
      do {
        uVar6 = uVar6 - 8;
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1 = puVar1 + 8;
      } while (uVar6 != 0);
    }
LAB_0012aeec:
    puVar1 = *(undefined4 **)(this + 4);
LAB_0012aeee:
    puVar1 = puVar1 + iVar9;
    *(undefined4 **)(this + 4) = puVar1;
    sVar8 = 0;
    if (uVar2 != 0) {
      sVar8 = uVar2 << 2;
      memmove(puVar1,param_2,sVar8);
      puVar1 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar1 + sVar8;
    if (puVar7 != param_2) {
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 != puVar1) {
        puVar4 = puVar1;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar4 = param_2 + 2;
                      *puVar1 = uVar5;
                    }
                    puVar1 = puVar4 + 1;
                    *puVar4 = uVar5;
                  }
                  puVar4 = puVar1 + 1;
                  *puVar1 = uVar5;
                }
                puVar1 = puVar4 + 1;
                *puVar4 = uVar5;
              }
              puVar4 = puVar1 + 1;
              *puVar1 = uVar5;
            }
            puVar1 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          *puVar1 = uVar5;
          puVar4 = puVar1 + 1;
          if (puVar7 == puVar1 + 1) {
            return;
          }
        }
        do {
          puVar1 = puVar4 + 8;
          *puVar4 = uVar5;
          puVar4[1] = uVar5;
          puVar4[2] = uVar5;
          puVar4[3] = uVar5;
          puVar4[4] = uVar5;
          puVar4[5] = uVar5;
          puVar4[6] = uVar5;
          puVar4[7] = uVar5;
          puVar4 = puVar1;
        } while (puVar7 != puVar1);
      }
    }
    return;
  }
  iVar9 = *(int *)this;
  uVar2 = (int)puVar7 - iVar9 >> 2;
  if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    uVar3 = uVar2 + param_3;
  }
  else {
    uVar3 = uVar2 * 2;
  }
  if ((uVar3 < uVar2) || (0x3fffffff < uVar3)) {
    uVar2 = 0xfffffffc;
LAB_0012afb0:
    __dest = operator_new(uVar2);
  }
  else {
    uVar2 = 0;
    __dest = (void *)0x0;
    if (uVar3 != 0) {
      uVar2 = uVar3 << 2;
      goto LAB_0012afb0;
    }
  }
  uVar5 = *param_4;
  puVar1 = (undefined4 *)((int)__dest + ((int)param_2 - iVar9 >> 2) * 4);
  uVar6 = param_3 - 1;
  uVar3 = uVar6 & 7;
  puVar7 = puVar1 + 1;
  *puVar1 = uVar5;
  if (uVar6 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        puVar4 = puVar7;
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar4 = puVar1 + 2;
                  *puVar7 = uVar5;
                  uVar6 = param_3 - 2;
                }
                puVar7 = puVar4 + 1;
                *puVar4 = uVar5;
                uVar6 = uVar6 - 1;
              }
              uVar6 = uVar6 - 1;
              puVar4 = puVar7 + 1;
              *puVar7 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar7 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar4 = puVar7 + 1;
          *puVar7 = uVar5;
        }
        uVar6 = uVar6 - 1;
        puVar7 = puVar4 + 1;
        *puVar4 = uVar5;
      }
      uVar6 = uVar6 - 1;
      *puVar7 = uVar5;
      puVar7 = puVar7 + 1;
      if (uVar6 == 0) goto LAB_0012b040;
    }
    do {
      uVar6 = uVar6 - 8;
      *puVar7 = uVar5;
      puVar7[1] = uVar5;
      puVar7[2] = uVar5;
      puVar7[3] = uVar5;
      puVar7[4] = uVar5;
      puVar7[5] = uVar5;
      puVar7[6] = uVar5;
      puVar7[7] = uVar5;
      puVar7 = puVar7 + 8;
    } while (uVar6 != 0);
  }
LAB_0012b040:
  iVar9 = (int)param_2 - (int)*(void **)this >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest,*(void **)this,sVar8);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar8);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest_00,param_2,sVar8);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar8;
  return;
}



/* 0x0011c30c MsgReceiver::RemoveListener */

/* MsgReceiver::RemoveListener(MsgReceiver_RListenId const&) */

void __thiscall MsgReceiver::RemoveListener(MsgReceiver *this,MsgReceiver_RListenId *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  MsgReceiver *pMVar3;
  MsgReceiver *pMVar4;
  undefined4 uVar5;
  MsgReceiver *pMVar6;
  undefined4 *puVar7;
  MsgReceiver *pMVar8;
  
  if (*(int *)(this + 0x2c) != 0) {
    *(undefined1 *)(*(int *)param_1 + 0x1c) = 1;
    pvVar2 = operator_new(0x10);
    if ((undefined4 *)((int)pvVar2 + 8) != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)((int)pvVar2 + 8) = *(undefined4 *)param_1;
      *(undefined4 *)((int)pvVar2 + 0xc) = uVar5;
    }
    FUN_001c8e28(pvVar2,this + 0x24);
    return;
  }
  pMVar8 = this + 0x10;
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    pMVar3 = *(MsgReceiver **)(this + 0x14);
    pMVar6 = pMVar8;
    do {
      if (*(int *)(pMVar3 + 0x10) < *(int *)(param_1 + 4)) {
        pMVar4 = *(MsgReceiver **)(pMVar3 + 0xc);
      }
      else {
        pMVar4 = *(MsgReceiver **)(pMVar3 + 8);
        pMVar6 = pMVar3;
      }
      pMVar3 = pMVar4;
    } while (pMVar4 != (MsgReceiver *)0x0);
    if (pMVar8 != pMVar6) {
      if (*(int *)(param_1 + 4) < *(int *)(pMVar6 + 0x10)) {
        return;
      }
      pvVar2 = *(void **)param_1;
      FUN_001c8e38(pvVar2);
      operator_delete(pvVar2);
      if (*(MsgReceiver **)(pMVar6 + 0x14) == pMVar6 + 0x14) {
        pvVar2 = (void *)FUN_001c8b44(pMVar6,pMVar8);
        puVar1 = *(void **)((int)pvVar2 + 0x14);
        while (puVar1 != (undefined4 *)((int)pvVar2 + 0x14)) {
          puVar7 = (undefined4 *)*puVar1;
          operator_delete(puVar1);
          puVar1 = puVar7;
        }
        operator_delete(pvVar2);
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
        return;
      }
    }
  }
  return;
}



/* 0x0011c620 std::vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>>::_M_insert_aux */

/* std::vector<sys::menu::MenuCheckBox*, std::allocator<sys::menu::MenuCheckBox*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::menu::MenuCheckBox**,
   std::vector<sys::menu::MenuCheckBox*, std::allocator<sys::menu::MenuCheckBox*> > >,
   sys::menu::MenuCheckBox* const&) */

void __thiscall
std::vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>>::_M_insert_aux
          (vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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
      if (uVar5 == 0) goto LAB_0012c686;
    }
  }
  __dest = operator_new(uVar6);
LAB_0012c686:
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



/* 0x0011c6f4 std::vector<OPTION_ID,std::allocator<OPTION_ID>>::_M_insert_aux */

/* std::vector<OPTION_ID, std::allocator<OPTION_ID>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<OPTION_ID*, std::vector<OPTION_ID,
   std::allocator<OPTION_ID> > >, OPTION_ID const&) */

void __thiscall
std::vector<OPTION_ID,std::allocator<OPTION_ID>>::_M_insert_aux
          (vector<OPTION_ID,std::allocator<OPTION_ID>> *this,undefined4 *param_2,undefined4 *param_3
          )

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
      if (uVar5 == 0) goto LAB_0012c75a;
    }
  }
  __dest = operator_new(uVar6);
LAB_0012c75a:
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



/* 0x0011cc64 std::vector<game::Flame*,std::allocator<game::Flame*>>::_M_insert_aux */

/* std::vector<game::Flame*, std::allocator<game::Flame*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<game::Flame**, std::vector<game::Flame*,
   std::allocator<game::Flame*> > >, game::Flame* const&) */

void __thiscall
std::vector<game::Flame*,std::allocator<game::Flame*>>::_M_insert_aux
          (vector<game::Flame*,std::allocator<game::Flame*>> *this,undefined4 *param_2,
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
      if (uVar5 == 0) goto LAB_0012ccca;
    }
  }
  __dest = operator_new(uVar6);
LAB_0012ccca:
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



/* 0x0011cd38 std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back */

/* std::vector<game::Flame*, std::allocator<game::Flame*> >::push_back(game::Flame* const&) */

void __thiscall
std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back
          (vector<game::Flame*,std::allocator<game::Flame*>> *this,Flame **param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    _M_insert_aux();
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = *param_1;
    iVar2 = *(int *)(this + 4);
  }
  *(int *)(this + 4) = iVar2 + 4;
  return;
}



/* 0x0011dbf0 std::vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>>::_M_insert_aux */

/* std::vector<sys::gfx::GfxSprite*, std::allocator<sys::gfx::GfxSprite*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxSprite**,
   std::vector<sys::gfx::GfxSprite*, std::allocator<sys::gfx::GfxSprite*> > >, sys::gfx::GfxSprite*
   const&) */

void __thiscall
std::vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>>::_M_insert_aux
          (vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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
      if (uVar5 == 0) goto LAB_0012dc56;
    }
  }
  __dest = operator_new(uVar6);
LAB_0012dc56:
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



/* 0x001202cc std::vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>::_M_fill_insert */

/* std::vector<sys::menu::MenuSpriteElement*, std::allocator<sys::menu::MenuSpriteElement*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::menu::MenuSpriteElement**,
   std::vector<sys::menu::MenuSpriteElement*, std::allocator<sys::menu::MenuSpriteElement*> > >,
   unsigned int, sys::menu::MenuSpriteElement* const&) */

void __thiscall
std::vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>::
_M_fill_insert(vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>
               *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  void *__dest;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest_00;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar7 >> 2)) {
    uVar5 = *param_4;
    uVar2 = (int)puVar7 - (int)param_2 >> 2;
    if (param_3 < uVar2) {
      if (param_3 * 4 == 0) {
        puVar1 = puVar7;
      }
      else {
        memmove(puVar7,puVar7 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar1 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar1 + param_3;
      iVar9 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
      if (iVar9 != 0) {
        memmove(puVar7 + -iVar9,param_2,iVar9 * 4);
      }
      puVar7 = param_2 + param_3;
      if (puVar7 == param_2) {
        return;
      }
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 == puVar1) {
        return;
      }
      puVar4 = puVar1;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    puVar4 = param_2 + 2;
                    *puVar1 = uVar5;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                }
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        *puVar1 = uVar5;
        puVar4 = puVar1 + 1;
        if (puVar7 == puVar1 + 1) {
          return;
        }
      }
      do {
        puVar1 = puVar4 + 8;
        *puVar4 = uVar5;
        puVar4[1] = uVar5;
        puVar4[2] = uVar5;
        puVar4[3] = uVar5;
        puVar4[4] = uVar5;
        puVar4[5] = uVar5;
        puVar4[6] = uVar5;
        puVar4[7] = uVar5;
        puVar4 = puVar1;
      } while (puVar7 != puVar1);
      return;
    }
    iVar9 = param_3 - uVar2;
    if (iVar9 == 0) {
      puVar1 = puVar7;
      goto LAB_00130382;
    }
    uVar6 = iVar9 - 1;
    uVar3 = uVar6 & 7;
    puVar1 = puVar7 + 1;
    *puVar7 = uVar5;
    if (uVar6 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          puVar4 = puVar1;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar4 = puVar7 + 2;
                    *puVar1 = uVar5;
                    uVar6 = iVar9 - 2;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                  uVar6 = uVar6 - 1;
                }
                uVar6 = uVar6 - 1;
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              uVar6 = uVar6 - 1;
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        uVar6 = uVar6 - 1;
        *puVar1 = uVar5;
        puVar1 = puVar1 + 1;
        if (uVar6 == 0) goto LAB_00130380;
      }
      do {
        uVar6 = uVar6 - 8;
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1 = puVar1 + 8;
      } while (uVar6 != 0);
    }
LAB_00130380:
    puVar1 = *(undefined4 **)(this + 4);
LAB_00130382:
    puVar1 = puVar1 + iVar9;
    *(undefined4 **)(this + 4) = puVar1;
    sVar8 = 0;
    if (uVar2 != 0) {
      sVar8 = uVar2 << 2;
      memmove(puVar1,param_2,sVar8);
      puVar1 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar1 + sVar8;
    if (puVar7 != param_2) {
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 != puVar1) {
        puVar4 = puVar1;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar4 = param_2 + 2;
                      *puVar1 = uVar5;
                    }
                    puVar1 = puVar4 + 1;
                    *puVar4 = uVar5;
                  }
                  puVar4 = puVar1 + 1;
                  *puVar1 = uVar5;
                }
                puVar1 = puVar4 + 1;
                *puVar4 = uVar5;
              }
              puVar4 = puVar1 + 1;
              *puVar1 = uVar5;
            }
            puVar1 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          *puVar1 = uVar5;
          puVar4 = puVar1 + 1;
          if (puVar7 == puVar1 + 1) {
            return;
          }
        }
        do {
          puVar1 = puVar4 + 8;
          *puVar4 = uVar5;
          puVar4[1] = uVar5;
          puVar4[2] = uVar5;
          puVar4[3] = uVar5;
          puVar4[4] = uVar5;
          puVar4[5] = uVar5;
          puVar4[6] = uVar5;
          puVar4[7] = uVar5;
          puVar4 = puVar1;
        } while (puVar7 != puVar1);
      }
    }
    return;
  }
  iVar9 = *(int *)this;
  uVar2 = (int)puVar7 - iVar9 >> 2;
  if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    uVar3 = uVar2 + param_3;
  }
  else {
    uVar3 = uVar2 * 2;
  }
  if ((uVar3 < uVar2) || (0x3fffffff < uVar3)) {
    uVar2 = 0xfffffffc;
LAB_00130444:
    __dest = operator_new(uVar2);
  }
  else {
    uVar2 = 0;
    __dest = (void *)0x0;
    if (uVar3 != 0) {
      uVar2 = uVar3 << 2;
      goto LAB_00130444;
    }
  }
  uVar5 = *param_4;
  puVar1 = (undefined4 *)((int)__dest + ((int)param_2 - iVar9 >> 2) * 4);
  uVar6 = param_3 - 1;
  uVar3 = uVar6 & 7;
  puVar7 = puVar1 + 1;
  *puVar1 = uVar5;
  if (uVar6 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        puVar4 = puVar7;
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar4 = puVar1 + 2;
                  *puVar7 = uVar5;
                  uVar6 = param_3 - 2;
                }
                puVar7 = puVar4 + 1;
                *puVar4 = uVar5;
                uVar6 = uVar6 - 1;
              }
              uVar6 = uVar6 - 1;
              puVar4 = puVar7 + 1;
              *puVar7 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar7 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar4 = puVar7 + 1;
          *puVar7 = uVar5;
        }
        uVar6 = uVar6 - 1;
        puVar7 = puVar4 + 1;
        *puVar4 = uVar5;
      }
      uVar6 = uVar6 - 1;
      *puVar7 = uVar5;
      puVar7 = puVar7 + 1;
      if (uVar6 == 0) goto LAB_001304d4;
    }
    do {
      uVar6 = uVar6 - 8;
      *puVar7 = uVar5;
      puVar7[1] = uVar5;
      puVar7[2] = uVar5;
      puVar7[3] = uVar5;
      puVar7[4] = uVar5;
      puVar7[5] = uVar5;
      puVar7[6] = uVar5;
      puVar7[7] = uVar5;
      puVar7 = puVar7 + 8;
    } while (uVar6 != 0);
  }
LAB_001304d4:
  iVar9 = (int)param_2 - (int)*(void **)this >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest,*(void **)this,sVar8);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar8);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest_00,param_2,sVar8);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar8;
  return;
}



/* 0x00121cec Msg<sys::msg::MsgFinishedDownload>::~Msg */

/* Msg<sys::msg::MsgFinishedDownload>::~Msg() */

void __thiscall Msg<sys::msg::MsgFinishedDownload>::~Msg(Msg<sys::msg::MsgFinishedDownload> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00121d00 Msg<sys::msg::MsgDownloadProgress>::~Msg */

/* Msg<sys::msg::MsgDownloadProgress>::~Msg() */

void __thiscall Msg<sys::msg::MsgDownloadProgress>::~Msg(Msg<sys::msg::MsgDownloadProgress> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00121d28 Msg<sys::msg::MsgDownloadProgress>::MsgTypeId */

/* Msg<sys::msg::MsgDownloadProgress>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDownloadProgress>::MsgTypeId(void)

{
  return myid;
}



/* 0x00121d38 Msg<sys::msg::MsgFinishedDownload>::MsgTypeId */

/* Msg<sys::msg::MsgFinishedDownload>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgFinishedDownload>::MsgTypeId(void)

{
  return myid;
}



/* 0x00121d48 Msg<sys::msg::MsgFinishedDownload>::~Msg */

/* Msg<sys::msg::MsgFinishedDownload>::~Msg() */

Msg<sys::msg::MsgFinishedDownload> * __thiscall
Msg<sys::msg::MsgFinishedDownload>::~Msg(Msg<sys::msg::MsgFinishedDownload> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00121d64 Msg<sys::msg::MsgDownloadProgress>::~Msg */

/* Msg<sys::msg::MsgDownloadProgress>::~Msg() */

Msg<sys::msg::MsgDownloadProgress> * __thiscall
Msg<sys::msg::MsgDownloadProgress>::~Msg(Msg<sys::msg::MsgDownloadProgress> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00121d9c Msg<sys::msg::MsgDownloadProgress>::clone */

/* Msg<sys::msg::MsgDownloadProgress>::clone() const */

void __thiscall Msg<sys::msg::MsgDownloadProgress>::clone(Msg<sys::msg::MsgDownloadProgress> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x14);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgDownloadProgress_1_00238230;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  puVar1[4] = *(undefined4 *)(this + 0x10);
  return;
}



/* 0x00122108 Msg<sys::msg::MsgFinishedDownload>::clone */

/* Msg<sys::msg::MsgFinishedDownload>::clone() const */

undefined4 * __thiscall
Msg<sys::msg::MsgFinishedDownload>::clone(Msg<sys::msg::MsgFinishedDownload> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x18);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgFinishedDownload_1_002381f0;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  FUN_001ebff0(puVar1 + 4,this + 0x10);
  FUN_001ebff0(puVar1 + 5,this + 0x14);
  return puVar1;
}



/* 0x001224e8 initID<sys::msg::MsgDownloadProgress> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDownloadProgress>() */

int initID<sys::msg::MsgDownloadProgress>(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  code *pcVar19;
  int *piVar20;
  undefined8 uVar21;
  int local_25c;
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar17 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar17 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  iVar17 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
           SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_00242a14;
  FUN_001eb864(local_238,&DAT_002141ec,0);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N3sys3msg19MsgDownloadProgressE" + local_25c);
      iVar7 = 0;
      do {
        iVar14 = iVar7 + 1;
        local_22c[iVar7] = (char)uVar8;
        pbVar10 = pbVar10 + 1;
        uVar8 = (uint)*pbVar10;
        iVar11 = local_25c + iVar14;
        iVar7 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar11 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      pcVar18 = "N3sys3msg19MsgDownloadProgressE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N3sys3msg19MsgDownloadProgressE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N3sys3msg19MsgDownloadProgressE" + iVar11)) & 3;
      pcVar12 = "N3sys3msg19MsgDownloadProgressE" + iVar11 + 1;
      if ((*(undefined4 **)(local_238[0] + -8) < puVar4) ||
         (iVar7 = *(int *)(local_238[0] + -4), 0 < iVar7)) {
        FUN_001ebba8(local_238,puVar4);
        iVar14 = *(int *)(local_238[0] + -0xc);
        iVar7 = extraout_r1;
      }
      uVar6 = (undefined1)iVar7;
      local_238[0][iVar14] = bVar1;
      puVar9 = (undefined4 *)(local_238[0] + -0xc);
      puVar3 = puVar9;
      if (puVar9 != &DAT_00242a08) {
        uVar6 = 0;
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(undefined4 **)(local_238[0] + -0xc) = puVar4;
        puVar3 = puVar4;
      }
      if (puVar9 != &DAT_00242a08) {
        *(undefined1 *)((int)puVar3 + (int)local_238[0]) = uVar6;
      }
      if (pcVar12 != pcVar18) {
        if (uVar16 == 0) goto LAB_001326e4;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N3sys3msg19MsgDownloadProgressE" + iVar11 + 2;
            cVar15 = "N3sys3msg19MsgDownloadProgressE"[iVar11 + 1];
            iVar14 = *(int *)(local_238[0] + -0xc);
            uVar16 = iVar14 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
              uVar8 = FUN_001ebba8(local_238,uVar16);
              iVar14 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar14] = cVar15;
            if (local_238[0] != &DAT_00242a14) {
              *(uint *)(local_238[0] + -0xc) = uVar16;
              uVar8 = 0;
              *(undefined4 *)(local_238[0] + -4) = 0;
              local_238[0][uVar16] = 0;
            }
          }
          pcVar12 = pcVar13 + 1;
          cVar15 = *pcVar13;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
        }
        pcVar13 = pcVar12 + 1;
        cVar15 = *pcVar12;
        while( true ) {
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
          pcVar12 = pcVar13;
          if (pcVar13 == pcVar18) break;
LAB_001326e4:
          cVar15 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar8), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar5 = (undefined4)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          cVar15 = pcVar12[1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar5 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar5 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = (char)uVar5;
          }
          cVar15 = pcVar12[2];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar5), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar8 = (uint)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          pcVar13 = pcVar12 + 4;
          cVar15 = pcVar12[3];
        }
      }
    }
    local_25c = local_25c + iVar11;
    uVar8 = (uint)(byte)"N3sys3msg19MsgDownloadProgressE"[local_25c];
  } while (uVar8 != 0x45 && uVar8 != 0);
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  FUN_001ebff0(&local_230,local_238);
  FUN_001ebd3c(&local_230,&DAT_002146cc,2);
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ != 0) {
      FUN_001ebff0(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = iVar11 + 4;
  }
  if (local_230 + -0xc != (code *)&DAT_00242a08) {
    pcVar19 = local_230 + -4;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(pcVar19);
      iVar11 = *(int *)pcVar19;
      bVar2 = (bool)hasExclusiveAccess(pcVar19);
    } while (!bVar2);
    *(int *)pcVar19 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_230 + -0xc);
    }
  }
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(), iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  local_230 = MsgBase::deserialize + 1;
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                   *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ != 0) {
      *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
           MsgBase::deserialize + 1;
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = iVar11 + 4;
  }
  if ((undefined4 *)(local_238[0] + -0xc) != &DAT_00242a08) {
    piVar20 = (int *)(local_238[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar20);
      iVar11 = *piVar20;
      bVar2 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar2);
    *piVar20 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_238[0] + -0xc);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar17 >> 2;
}



/* 0x00122a38 initID<sys::msg::MsgFinishedDownload> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgFinishedDownload>() */

int initID<sys::msg::MsgFinishedDownload>(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  code *pcVar19;
  int *piVar20;
  undefined8 uVar21;
  int local_25c;
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar17 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar17 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  iVar17 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
           SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_00242a14;
  FUN_001eb864(local_238,&DAT_002141ec,0);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N3sys3msg19MsgFinishedDownloadE" + local_25c);
      iVar7 = 0;
      do {
        iVar14 = iVar7 + 1;
        local_22c[iVar7] = (char)uVar8;
        pbVar10 = pbVar10 + 1;
        uVar8 = (uint)*pbVar10;
        iVar11 = local_25c + iVar14;
        iVar7 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar11 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      pcVar18 = "N3sys3msg19MsgFinishedDownloadE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N3sys3msg19MsgFinishedDownloadE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N3sys3msg19MsgFinishedDownloadE" + iVar11)) & 3;
      pcVar12 = "N3sys3msg19MsgFinishedDownloadE" + iVar11 + 1;
      if ((*(undefined4 **)(local_238[0] + -8) < puVar4) ||
         (iVar7 = *(int *)(local_238[0] + -4), 0 < iVar7)) {
        FUN_001ebba8(local_238,puVar4);
        iVar14 = *(int *)(local_238[0] + -0xc);
        iVar7 = extraout_r1;
      }
      uVar6 = (undefined1)iVar7;
      local_238[0][iVar14] = bVar1;
      puVar9 = (undefined4 *)(local_238[0] + -0xc);
      puVar3 = puVar9;
      if (puVar9 != &DAT_00242a08) {
        uVar6 = 0;
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(undefined4 **)(local_238[0] + -0xc) = puVar4;
        puVar3 = puVar4;
      }
      if (puVar9 != &DAT_00242a08) {
        *(undefined1 *)((int)puVar3 + (int)local_238[0]) = uVar6;
      }
      if (pcVar12 != pcVar18) {
        if (uVar16 == 0) goto LAB_00132c34;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N3sys3msg19MsgFinishedDownloadE" + iVar11 + 2;
            cVar15 = "N3sys3msg19MsgFinishedDownloadE"[iVar11 + 1];
            iVar14 = *(int *)(local_238[0] + -0xc);
            uVar16 = iVar14 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
              uVar8 = FUN_001ebba8(local_238,uVar16);
              iVar14 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar14] = cVar15;
            if (local_238[0] != &DAT_00242a14) {
              *(uint *)(local_238[0] + -0xc) = uVar16;
              uVar8 = 0;
              *(undefined4 *)(local_238[0] + -4) = 0;
              local_238[0][uVar16] = 0;
            }
          }
          pcVar12 = pcVar13 + 1;
          cVar15 = *pcVar13;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
        }
        pcVar13 = pcVar12 + 1;
        cVar15 = *pcVar12;
        while( true ) {
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
          pcVar12 = pcVar13;
          if (pcVar13 == pcVar18) break;
LAB_00132c34:
          cVar15 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar8), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar5 = (undefined4)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          cVar15 = pcVar12[1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar5 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar5 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = (char)uVar5;
          }
          cVar15 = pcVar12[2];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar5), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar8 = (uint)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          pcVar13 = pcVar12 + 4;
          cVar15 = pcVar12[3];
        }
      }
    }
    local_25c = local_25c + iVar11;
    uVar8 = (uint)(byte)"N3sys3msg19MsgFinishedDownloadE"[local_25c];
  } while (uVar8 != 0x45 && uVar8 != 0);
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  FUN_001ebff0(&local_230,local_238);
  FUN_001ebd3c(&local_230,&DAT_002146cc,2);
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ != 0) {
      FUN_001ebff0(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = iVar11 + 4;
  }
  if (local_230 + -0xc != (code *)&DAT_00242a08) {
    pcVar19 = local_230 + -4;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(pcVar19);
      iVar11 = *(int *)pcVar19;
      bVar2 = (bool)hasExclusiveAccess(pcVar19);
    } while (!bVar2);
    *(int *)pcVar19 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_230 + -0xc);
    }
  }
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(), iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  local_230 = MsgBase::deserialize + 1;
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                   *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ != 0) {
      *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
           MsgBase::deserialize + 1;
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = iVar11 + 4;
  }
  if ((undefined4 *)(local_238[0] + -0xc) != &DAT_00242a08) {
    piVar20 = (int *)(local_238[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar20);
      iVar11 = *piVar20;
      bVar2 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar2);
    *piVar20 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_238[0] + -0xc);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar17 >> 2;
}



/* 0x00122f88 initID<sys::msg::MsgNetworkTransferEnd> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgNetworkTransferEnd>() */

int initID<sys::msg::MsgNetworkTransferEnd>(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  code *pcVar19;
  int *piVar20;
  undefined8 uVar21;
  int local_25c;
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar17 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar17 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  iVar17 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
           SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_00242a14;
  FUN_001eb864(local_238,&DAT_002141ec,0);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N3sys3msg21MsgNetworkTransferEndE" + local_25c);
      iVar7 = 0;
      do {
        iVar14 = iVar7 + 1;
        local_22c[iVar7] = (char)uVar8;
        pbVar10 = pbVar10 + 1;
        uVar8 = (uint)*pbVar10;
        iVar11 = local_25c + iVar14;
        iVar7 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar11 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      pcVar18 = "N3sys3msg21MsgNetworkTransferEndE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N3sys3msg21MsgNetworkTransferEndE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N3sys3msg21MsgNetworkTransferEndE" + iVar11)) & 3;
      pcVar12 = "N3sys3msg21MsgNetworkTransferEndE" + iVar11 + 1;
      if ((*(undefined4 **)(local_238[0] + -8) < puVar4) ||
         (iVar7 = *(int *)(local_238[0] + -4), 0 < iVar7)) {
        FUN_001ebba8(local_238,puVar4);
        iVar14 = *(int *)(local_238[0] + -0xc);
        iVar7 = extraout_r1;
      }
      uVar6 = (undefined1)iVar7;
      local_238[0][iVar14] = bVar1;
      puVar9 = (undefined4 *)(local_238[0] + -0xc);
      puVar3 = puVar9;
      if (puVar9 != &DAT_00242a08) {
        uVar6 = 0;
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(undefined4 **)(local_238[0] + -0xc) = puVar4;
        puVar3 = puVar4;
      }
      if (puVar9 != &DAT_00242a08) {
        *(undefined1 *)((int)puVar3 + (int)local_238[0]) = uVar6;
      }
      if (pcVar12 != pcVar18) {
        if (uVar16 == 0) goto LAB_00133184;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N3sys3msg21MsgNetworkTransferEndE" + iVar11 + 2;
            cVar15 = "N3sys3msg21MsgNetworkTransferEndE"[iVar11 + 1];
            iVar14 = *(int *)(local_238[0] + -0xc);
            uVar16 = iVar14 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
              uVar8 = FUN_001ebba8(local_238,uVar16);
              iVar14 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar14] = cVar15;
            if (local_238[0] != &DAT_00242a14) {
              *(uint *)(local_238[0] + -0xc) = uVar16;
              uVar8 = 0;
              *(undefined4 *)(local_238[0] + -4) = 0;
              local_238[0][uVar16] = 0;
            }
          }
          pcVar12 = pcVar13 + 1;
          cVar15 = *pcVar13;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
        }
        pcVar13 = pcVar12 + 1;
        cVar15 = *pcVar12;
        while( true ) {
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
          pcVar12 = pcVar13;
          if (pcVar13 == pcVar18) break;
LAB_00133184:
          cVar15 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar8), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar5 = (undefined4)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          cVar15 = pcVar12[1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar5 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar5 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = (char)uVar5;
          }
          cVar15 = pcVar12[2];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar5), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar8 = (uint)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          pcVar13 = pcVar12 + 4;
          cVar15 = pcVar12[3];
        }
      }
    }
    local_25c = local_25c + iVar11;
    uVar8 = (uint)(byte)"N3sys3msg21MsgNetworkTransferEndE"[local_25c];
  } while (uVar8 != 0x45 && uVar8 != 0);
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  FUN_001ebff0(&local_230,local_238);
  FUN_001ebd3c(&local_230,&DAT_002146cc,2);
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ != 0) {
      FUN_001ebff0(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = iVar11 + 4;
  }
  if (local_230 + -0xc != (code *)&DAT_00242a08) {
    pcVar19 = local_230 + -4;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(pcVar19);
      iVar11 = *(int *)pcVar19;
      bVar2 = (bool)hasExclusiveAccess(pcVar19);
    } while (!bVar2);
    *(int *)pcVar19 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_230 + -0xc);
    }
  }
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(), iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  local_230 = MsgBase::deserialize + 1;
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                   *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ != 0) {
      *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
           MsgBase::deserialize + 1;
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = iVar11 + 4;
  }
  if ((undefined4 *)(local_238[0] + -0xc) != &DAT_00242a08) {
    piVar20 = (int *)(local_238[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar20);
      iVar11 = *piVar20;
      bVar2 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar2);
    *piVar20 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_238[0] + -0xc);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar17 >> 2;
}



/* 0x001234d8 initID<sys::msg::MsgNetworkTransferBegin> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgNetworkTransferBegin>() */

int initID<sys::msg::MsgNetworkTransferBegin>(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  code *pcVar19;
  int *piVar20;
  undefined8 uVar21;
  int local_25c;
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar17 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar17 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  iVar17 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
           SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_00242a14;
  FUN_001eb864(local_238,&DAT_002141ec,0);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N3sys3msg23MsgNetworkTransferBeginE" + local_25c);
      iVar7 = 0;
      do {
        iVar14 = iVar7 + 1;
        local_22c[iVar7] = (char)uVar8;
        pbVar10 = pbVar10 + 1;
        uVar8 = (uint)*pbVar10;
        iVar11 = local_25c + iVar14;
        iVar7 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar11 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      pcVar18 = "N3sys3msg23MsgNetworkTransferBeginE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N3sys3msg23MsgNetworkTransferBeginE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N3sys3msg23MsgNetworkTransferBeginE" + iVar11)) & 3;
      pcVar12 = "N3sys3msg23MsgNetworkTransferBeginE" + iVar11 + 1;
      if ((*(undefined4 **)(local_238[0] + -8) < puVar4) ||
         (iVar7 = *(int *)(local_238[0] + -4), 0 < iVar7)) {
        FUN_001ebba8(local_238,puVar4);
        iVar14 = *(int *)(local_238[0] + -0xc);
        iVar7 = extraout_r1;
      }
      uVar6 = (undefined1)iVar7;
      local_238[0][iVar14] = bVar1;
      puVar9 = (undefined4 *)(local_238[0] + -0xc);
      puVar3 = puVar9;
      if (puVar9 != &DAT_00242a08) {
        uVar6 = 0;
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(undefined4 **)(local_238[0] + -0xc) = puVar4;
        puVar3 = puVar4;
      }
      if (puVar9 != &DAT_00242a08) {
        *(undefined1 *)((int)puVar3 + (int)local_238[0]) = uVar6;
      }
      if (pcVar12 != pcVar18) {
        if (uVar16 == 0) goto LAB_001336d4;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N3sys3msg23MsgNetworkTransferBeginE" + iVar11 + 2;
            cVar15 = "N3sys3msg23MsgNetworkTransferBeginE"[iVar11 + 1];
            iVar14 = *(int *)(local_238[0] + -0xc);
            uVar16 = iVar14 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
              uVar8 = FUN_001ebba8(local_238,uVar16);
              iVar14 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar14] = cVar15;
            if (local_238[0] != &DAT_00242a14) {
              *(uint *)(local_238[0] + -0xc) = uVar16;
              uVar8 = 0;
              *(undefined4 *)(local_238[0] + -4) = 0;
              local_238[0][uVar16] = 0;
            }
          }
          pcVar12 = pcVar13 + 1;
          cVar15 = *pcVar13;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
        }
        pcVar13 = pcVar12 + 1;
        cVar15 = *pcVar12;
        while( true ) {
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
          pcVar12 = pcVar13;
          if (pcVar13 == pcVar18) break;
LAB_001336d4:
          cVar15 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar8), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar5 = (undefined4)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          cVar15 = pcVar12[1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar5 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar5 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = (char)uVar5;
          }
          cVar15 = pcVar12[2];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar5), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar8 = (uint)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          pcVar13 = pcVar12 + 4;
          cVar15 = pcVar12[3];
        }
      }
    }
    local_25c = local_25c + iVar11;
    uVar8 = (uint)(byte)"N3sys3msg23MsgNetworkTransferBeginE"[local_25c];
  } while (uVar8 != 0x45 && uVar8 != 0);
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  FUN_001ebff0(&local_230,local_238);
  FUN_001ebd3c(&local_230,&DAT_002146cc,2);
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ != 0) {
      FUN_001ebff0(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = iVar11 + 4;
  }
  if (local_230 + -0xc != (code *)&DAT_00242a08) {
    pcVar19 = local_230 + -4;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(pcVar19);
      iVar11 = *(int *)pcVar19;
      bVar2 = (bool)hasExclusiveAccess(pcVar19);
    } while (!bVar2);
    *(int *)pcVar19 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_230 + -0xc);
    }
  }
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(), iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  local_230 = MsgBase::deserialize + 1;
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                   *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ != 0) {
      *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
           MsgBase::deserialize + 1;
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = iVar11 + 4;
  }
  if ((undefined4 *)(local_238[0] + -0xc) != &DAT_00242a08) {
    piVar20 = (int *)(local_238[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar20);
      iVar11 = *piVar20;
      bVar2 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar2);
    *piVar20 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_238[0] + -0xc);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar17 >> 2;
}



/* 0x00123a28 initID<sys::msg::MsgNetworkError> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgNetworkError>() */

int initID<sys::msg::MsgNetworkError>(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  code *pcVar19;
  int *piVar20;
  undefined8 uVar21;
  int local_25c;
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar17 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar17 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  iVar17 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
           SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_00242a14;
  FUN_001eb864(local_238,&DAT_002141ec,0);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N3sys3msg15MsgNetworkErrorE" + local_25c);
      iVar7 = 0;
      do {
        iVar14 = iVar7 + 1;
        local_22c[iVar7] = (char)uVar8;
        pbVar10 = pbVar10 + 1;
        uVar8 = (uint)*pbVar10;
        iVar11 = local_25c + iVar14;
        iVar7 = iVar14;
      } while (uVar8 - 0x30 < 10);
    }
    else {
      iVar14 = 0;
      iVar11 = local_25c;
    }
    local_22c[iVar14] = '\0';
    local_25c = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001ebd3c(local_238,&DAT_002146c8,2);
    }
    if (0 < local_25c) {
      iVar14 = *(int *)(local_238[0] + -0xc);
      pcVar18 = "N3sys3msg15MsgNetworkErrorE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N3sys3msg15MsgNetworkErrorE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N3sys3msg15MsgNetworkErrorE" + iVar11)) & 3;
      pcVar12 = "N3sys3msg15MsgNetworkErrorE" + iVar11 + 1;
      if ((*(undefined4 **)(local_238[0] + -8) < puVar4) ||
         (iVar7 = *(int *)(local_238[0] + -4), 0 < iVar7)) {
        FUN_001ebba8(local_238,puVar4);
        iVar14 = *(int *)(local_238[0] + -0xc);
        iVar7 = extraout_r1;
      }
      uVar6 = (undefined1)iVar7;
      local_238[0][iVar14] = bVar1;
      puVar9 = (undefined4 *)(local_238[0] + -0xc);
      puVar3 = puVar9;
      if (puVar9 != &DAT_00242a08) {
        uVar6 = 0;
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(undefined4 **)(local_238[0] + -0xc) = puVar4;
        puVar3 = puVar4;
      }
      if (puVar9 != &DAT_00242a08) {
        *(undefined1 *)((int)puVar3 + (int)local_238[0]) = uVar6;
      }
      if (pcVar12 != pcVar18) {
        if (uVar16 == 0) goto LAB_00133c24;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N3sys3msg15MsgNetworkErrorE" + iVar11 + 2;
            cVar15 = "N3sys3msg15MsgNetworkErrorE"[iVar11 + 1];
            iVar14 = *(int *)(local_238[0] + -0xc);
            uVar16 = iVar14 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
              uVar8 = FUN_001ebba8(local_238,uVar16);
              iVar14 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar14] = cVar15;
            if (local_238[0] != &DAT_00242a14) {
              *(uint *)(local_238[0] + -0xc) = uVar16;
              uVar8 = 0;
              *(undefined4 *)(local_238[0] + -4) = 0;
              local_238[0][uVar16] = 0;
            }
          }
          pcVar12 = pcVar13 + 1;
          cVar15 = *pcVar13;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
        }
        pcVar13 = pcVar12 + 1;
        cVar15 = *pcVar12;
        while( true ) {
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) || (0 < *(int *)(local_238[0] + -4))) {
            uVar8 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            *(undefined4 *)(local_238[0] + -4) = 0;
            local_238[0][uVar16] = 0;
          }
          pcVar12 = pcVar13;
          if (pcVar13 == pcVar18) break;
LAB_00133c24:
          cVar15 = *pcVar12;
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar8), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar5 = (undefined4)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          cVar15 = pcVar12[1];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar8 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar8) || (0 < *(int *)(local_238[0] + -4))) {
            uVar5 = FUN_001ebba8(local_238,uVar8);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar8;
            uVar5 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar8] = (char)uVar5;
          }
          cVar15 = pcVar12[2];
          iVar14 = *(int *)(local_238[0] + -0xc);
          uVar16 = iVar14 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar16) ||
             (uVar21 = CONCAT44(*(int *)(local_238[0] + -4),uVar5), 0 < *(int *)(local_238[0] + -4))
             ) {
            uVar21 = FUN_001ebba8(local_238,uVar16);
            iVar14 = *(int *)(local_238[0] + -0xc);
          }
          uVar8 = (uint)uVar21;
          uVar6 = (undefined1)((ulonglong)uVar21 >> 0x20);
          local_238[0][iVar14] = cVar15;
          if (local_238[0] != &DAT_00242a14) {
            *(uint *)(local_238[0] + -0xc) = uVar16;
            uVar6 = 0;
            *(undefined4 *)(local_238[0] + -4) = 0;
          }
          if (local_238[0] != &DAT_00242a14) {
            local_238[0][uVar16] = uVar6;
          }
          pcVar13 = pcVar12 + 4;
          cVar15 = pcVar12[3];
        }
      }
    }
    local_25c = local_25c + iVar11;
    uVar8 = (uint)(byte)"N3sys3msg15MsgNetworkErrorE"[local_25c];
  } while (uVar8 != 0x45 && uVar8 != 0);
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  FUN_001ebff0(&local_230,local_238);
  FUN_001ebd3c(&local_230,&DAT_002146cc,2);
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
               SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ != 0) {
      FUN_001ebff0(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = iVar11 + 4;
  }
  if (local_230 + -0xc != (code *)&DAT_00242a08) {
    pcVar19 = local_230 + -4;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(pcVar19);
      iVar11 = *(int *)pcVar19;
      bVar2 = (bool)hasExclusiveAccess(pcVar19);
    } while (!bVar2);
    *(int *)pcVar19 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_230 + -0xc);
    }
  }
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar11 = __cxa_guard_acquire(), iVar11 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_0023c000);
  }
  local_230 = MsgBase::deserialize + 1;
  if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
      SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
    std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
    _M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                   *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,&local_230);
  }
  else {
    iVar11 = 0;
    if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ != 0) {
      *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
           MsgBase::deserialize + 1;
      iVar11 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_;
    }
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = iVar11 + 4;
  }
  if ((undefined4 *)(local_238[0] + -0xc) != &DAT_00242a08) {
    piVar20 = (int *)(local_238[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar20);
      iVar11 = *piVar20;
      bVar2 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar2);
    *piVar20 = iVar11 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar11 < 1) {
      operator_delete(local_238[0] + -0xc);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar17 >> 2;
}



/* 0x00124460 Msg<sys::msg::MsgNetworkError>::~Msg */

/* Msg<sys::msg::MsgNetworkError>::~Msg() */

void __thiscall Msg<sys::msg::MsgNetworkError>::~Msg(Msg<sys::msg::MsgNetworkError> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00124474 Msg<sys::msg::MsgNetworkTransferBegin>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferBegin>::~Msg() */

void __thiscall
Msg<sys::msg::MsgNetworkTransferBegin>::~Msg(Msg<sys::msg::MsgNetworkTransferBegin> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00124488 Msg<sys::msg::MsgNetworkTransferEnd>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferEnd>::~Msg() */

void __thiscall
Msg<sys::msg::MsgNetworkTransferEnd>::~Msg(Msg<sys::msg::MsgNetworkTransferEnd> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x001244c4 Msg<sys::msg::MsgNetworkTransferEnd>::MsgTypeId */

/* Msg<sys::msg::MsgNetworkTransferEnd>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgNetworkTransferEnd>::MsgTypeId(void)

{
  return myid;
}



/* 0x001244d4 Msg<sys::msg::MsgNetworkTransferBegin>::MsgTypeId */

/* Msg<sys::msg::MsgNetworkTransferBegin>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgNetworkTransferBegin>::MsgTypeId(void)

{
  return myid;
}



/* 0x001244e4 Msg<sys::msg::MsgNetworkError>::MsgTypeId */

/* Msg<sys::msg::MsgNetworkError>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgNetworkError>::MsgTypeId(void)

{
  return myid;
}



/* 0x001244f4 Msg<sys::msg::MsgNetworkError>::~Msg */

/* Msg<sys::msg::MsgNetworkError>::~Msg() */

Msg<sys::msg::MsgNetworkError> * __thiscall
Msg<sys::msg::MsgNetworkError>::~Msg(Msg<sys::msg::MsgNetworkError> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00124510 Msg<sys::msg::MsgNetworkTransferBegin>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferBegin>::~Msg() */

Msg<sys::msg::MsgNetworkTransferBegin> * __thiscall
Msg<sys::msg::MsgNetworkTransferBegin>::~Msg(Msg<sys::msg::MsgNetworkTransferBegin> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0012452c Msg<sys::msg::MsgNetworkTransferEnd>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferEnd>::~Msg() */

Msg<sys::msg::MsgNetworkTransferEnd> * __thiscall
Msg<sys::msg::MsgNetworkTransferEnd>::~Msg(Msg<sys::msg::MsgNetworkTransferEnd> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00124580 Msg<sys::msg::MsgNetworkTransferEnd>::clone */

/* Msg<sys::msg::MsgNetworkTransferEnd>::clone() const */

void __thiscall
Msg<sys::msg::MsgNetworkTransferEnd>::clone(Msg<sys::msg::MsgNetworkTransferEnd> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgNetworkTransferEnd_1_00238338;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  return;
}



/* 0x001245b4 Msg<sys::msg::MsgNetworkTransferBegin>::clone */

/* Msg<sys::msg::MsgNetworkTransferBegin>::clone() const */

void __thiscall
Msg<sys::msg::MsgNetworkTransferBegin>::clone(Msg<sys::msg::MsgNetworkTransferBegin> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgNetworkTransferBegin_1_002382f8;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  return;
}



/* 0x001245e8 Msg<sys::msg::MsgNetworkError>::clone */

/* Msg<sys::msg::MsgNetworkError>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgNetworkError>::clone(Msg<sys::msg::MsgNetworkError> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgNetworkError_1_002382b8;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x00124cd0 std::vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>>::_M_insert_aux */

/* std::vector<sys::network::CURLWrapper*, std::allocator<sys::network::CURLWrapper*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::network::CURLWrapper**,
   std::vector<sys::network::CURLWrapper*, std::allocator<sys::network::CURLWrapper*> > >,
   sys::network::CURLWrapper* const&) */

void __thiscall
std::vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>>::_M_insert_aux
          (vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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
      if (uVar5 == 0) goto LAB_00134d36;
    }
  }
  __dest = operator_new(uVar6);
LAB_00134d36:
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



/* 0x00124f5c MACAddress */

/* MACAddress(char*, char const*) */

void MACAddress(char *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  char acStack_5c [4];
  uint local_58;
  undefined2 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  short local_40;
  uint local_3e;
  undefined2 local_3a;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  local_50 = 0x30687465;
  local_4c = 0;
  iVar2 = socket(2,2,0);
  iVar3 = ioctl(iVar2,0x8927,&local_50);
  close(iVar2);
  uVar4 = 0;
  if (iVar3 == 0) {
    if (local_40 == 1) {
      local_58 = local_3e;
      *param_1 = '\0';
      local_54 = local_3a;
      iVar2 = 0;
      iVar3 = 1;
      do {
        if (iVar2 == 0) {
          sprintf(acStack_5c,"%02X",local_58 & 0xff);
          strcat(param_1,acStack_5c);
        }
        else {
          sVar5 = strlen(param_1);
          bVar1 = acStack_5c[iVar2 + 4];
          (param_1 + sVar5)[0] = ':';
          (param_1 + sVar5)[1] = '\0';
          sprintf(acStack_5c,"%02X",(uint)bVar1);
          strcat(param_1,acStack_5c);
          if (iVar3 == 6) goto LAB_00135012;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 1;
      } while( true );
    }
    uVar4 = 0;
  }
LAB_00134faa:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
LAB_00135012:
  uVar4 = 1;
  goto LAB_00134faa;
}



/* 0x0012575c UrlConnection::UrlConnection */

/* UrlConnection::UrlConnection() */

void __thiscall UrlConnection::UrlConnection(UrlConnection *this)

{
  *(undefined4 *)this = 0;
  *(undefined1 **)(this + 0x204) = &DAT_00242a14;
  return;
}



/* 0x00125774 UrlConnection::run */

/* UrlConnection::run(char const*) */

uint __thiscall UrlConnection::run(UrlConnection *this,char *param_1)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  void *local_2c;
  void *local_28;
  undefined4 local_24;
  
  local_2c = (void *)0x0;
  local_28 = (void *)0x0;
  local_24 = 0;
  runAndroidUrlConnect(param_1,(vector *)&local_2c);
  uVar6 = 0;
  pvVar2 = local_28;
  if (local_28 != local_2c) {
    do {
      iVar4 = *(int *)(this + 0x204);
      uVar1 = *(undefined1 *)((int)local_2c + uVar6);
      iVar3 = *(int *)(iVar4 + -0xc);
      uVar7 = iVar3 + 1;
      if ((*(uint *)(iVar4 + -8) < uVar7) || (0 < *(int *)(iVar4 + -4))) {
        FUN_001ebba8(this + 0x204,uVar7);
        iVar4 = *(int *)(this + 0x204);
        iVar3 = *(int *)(iVar4 + -0xc);
      }
      *(undefined1 *)(iVar4 + iVar3) = uVar1;
      uVar6 = uVar6 + 1;
      puVar5 = *(undefined1 **)(this + 0x204);
      if (puVar5 != &DAT_00242a14) {
        *(undefined4 *)(puVar5 + -4) = 0;
        *(uint *)(puVar5 + -0xc) = uVar7;
        puVar5[uVar7] = 0;
      }
    } while (uVar6 < (uint)((int)local_28 - (int)local_2c));
    uVar6 = 1;
    pvVar2 = local_2c;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return uVar6;
}



/* 0x0012581c UrlConnection::data */

/* UrlConnection::data() const */

UrlConnection * __thiscall UrlConnection::data(UrlConnection *this)

{
  return this + 0x204;
}



/* 0x00125824 UrlConnection::init */

/* UrlConnection::init(void*&, char const*) */

undefined4 UrlConnection::init(void **param_1,char *param_2)

{
  return 0;
}



/* 0x00125828 UrlConnection::writer */

/* UrlConnection::writer(char*, unsigned int, unsigned int, std::string*) */

int UrlConnection::writer(char *param_1,uint param_2,uint param_3,string *param_4)

{
  if (param_4 == (string *)0x0) {
    return 0;
  }
  FUN_001ebd3c(param_4,param_1,param_3 * param_2,param_4,param_4);
  return param_3 * param_2;
}



/* 0x00125c70 std::_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>::_M_erase */

/* std::_Rb_tree<sys::res::KeyType, std::pair<sys::res::KeyType const,
   std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*> > >,
   std::_Select1st<std::pair<sys::res::KeyType const, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> > > >, std::less<sys::res::KeyType>,
   std::allocator<std::pair<sys::res::KeyType const, std::vector<sys::res::KeyFrameBase*,
   std::allocator<sys::res::KeyFrameBase*> > > >
   >::_M_erase(std::_Rb_tree_node<std::pair<sys::res::KeyType const,
   std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*> > > >*) */

void __thiscall
std::
_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
::_M_erase(_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           *this,_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  _Rb_tree_node *p_Var5;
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
              pvVar2 = *(void **)((int)local_2c + 0xc);
              if (*(void **)((int)local_2c + 0xc) != (void *)0x0) {
                while( true ) {
                  pvVar4 = *(void **)((int)pvVar2 + 0xc);
                  if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
                    while( true ) {
                      pvVar7 = *(void **)((int)pvVar4 + 0xc);
                      if (*(void **)((int)pvVar4 + 0xc) != (void *)0x0) {
                        while( true ) {
                          local_34 = *(void **)((int)pvVar7 + 0xc);
                          if (*(void **)((int)pvVar7 + 0xc) != (void *)0x0) {
                            while( true ) {
                              pvVar3 = *(void **)((int)local_34 + 0xc);
                              if (*(void **)((int)local_34 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar6 = *(void **)((int)pvVar3 + 0xc);
                                  if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar6 + 0xc));
                                      pvVar1 = *(void **)((int)pvVar6 + 8);
                                      if (*(void **)((int)pvVar6 + 0x14) != (void *)0x0) {
                                        operator_delete(*(void **)((int)pvVar6 + 0x14));
                                      }
                                      operator_delete(pvVar6);
                                      if (pvVar1 == (void *)0x0) break;
                                      pvVar6 = pvVar1;
                                    }
                                  }
                                  pvVar6 = *(void **)((int)pvVar3 + 8);
                                  if (*(void **)((int)pvVar3 + 0x14) != (void *)0x0) {
                                    operator_delete(*(void **)((int)pvVar3 + 0x14));
                                  }
                                  operator_delete(pvVar3);
                                  if (pvVar6 == (void *)0x0) break;
                                  pvVar3 = pvVar6;
                                }
                              }
                              pvVar3 = *(void **)((int)local_34 + 8);
                              if (*(void **)((int)local_34 + 0x14) != (void *)0x0) {
                                operator_delete(*(void **)((int)local_34 + 0x14));
                              }
                              operator_delete(local_34);
                              if (pvVar3 == (void *)0x0) break;
                              local_34 = pvVar3;
                            }
                          }
                          pvVar3 = *(void **)((int)pvVar7 + 8);
                          if (*(void **)((int)pvVar7 + 0x14) != (void *)0x0) {
                            operator_delete(*(void **)((int)pvVar7 + 0x14));
                          }
                          operator_delete(pvVar7);
                          if (pvVar3 == (void *)0x0) break;
                          pvVar7 = pvVar3;
                        }
                      }
                      pvVar7 = *(void **)((int)pvVar4 + 8);
                      if (*(void **)((int)pvVar4 + 0x14) != (void *)0x0) {
                        operator_delete(*(void **)((int)pvVar4 + 0x14));
                      }
                      operator_delete(pvVar4);
                      if (pvVar7 == (void *)0x0) break;
                      pvVar4 = pvVar7;
                    }
                  }
                  pvVar4 = *(void **)((int)pvVar2 + 8);
                  if (*(void **)((int)pvVar2 + 0x14) != (void *)0x0) {
                    operator_delete(*(void **)((int)pvVar2 + 0x14));
                  }
                  operator_delete(pvVar2);
                  if (pvVar4 == (void *)0x0) break;
                  pvVar2 = pvVar4;
                }
              }
              pvVar2 = *(void **)((int)local_2c + 8);
              if (*(void **)((int)local_2c + 0x14) != (void *)0x0) {
                operator_delete(*(void **)((int)local_2c + 0x14));
              }
              operator_delete(local_2c);
              if (pvVar2 == (void *)0x0) break;
              local_2c = pvVar2;
            }
          }
          pvVar2 = *(void **)((int)local_30 + 8);
          if (*(void **)((int)local_30 + 0x14) != (void *)0x0) {
            operator_delete(*(void **)((int)local_30 + 0x14));
          }
          operator_delete(local_30);
          if (pvVar2 == (void *)0x0) break;
          local_30 = pvVar2;
        }
      }
      p_Var5 = *(_Rb_tree_node **)(param_1 + 8);
      if (*(void **)(param_1 + 0x14) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 0x14));
      }
      operator_delete(param_1);
      if (p_Var5 == (_Rb_tree_node *)0x0) break;
      param_1 = p_Var5;
    }
  }
  return;
}



/* 0x00125e94 std::vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>::_M_insert_aux */

/* std::vector<sys::Ref<sys::res::AELayer>, std::allocator<sys::Ref<sys::res::AELayer> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::res::AELayer>*,
   std::vector<sys::Ref<sys::res::AELayer>, std::allocator<sys::Ref<sys::res::AELayer> > > >,
   sys::Ref<sys::res::AELayer> const&) */

void __thiscall
std::vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>::_M_insert_aux
          (vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>> *this,
          int *param_2,int *param_3)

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
        if ((iVar7 - 1U & 1) == 0) goto LAB_00135f1e;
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
LAB_00135f1e:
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
LAB_00135fcc:
    piVar3 = operator_new(uVar9);
    piVar10 = piVar3 + 1;
  }
  else {
    uVar2 = uVar9 * 2;
    iVar8 = (int)param_2 - iVar8 >> 2;
    if ((uVar2 < uVar9) || (0x3fffffff < uVar2)) {
      uVar9 = 0xfffffffc;
      goto LAB_00135fcc;
    }
    uVar9 = uVar9 << 3;
    piVar10 = (int *)0x4;
    piVar3 = (int *)0x0;
    if (uVar2 != 0) goto LAB_00135fcc;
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
        if (param_2 == piVar1) goto LAB_00136070;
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
LAB_00136070:
    piVar10 = (int *)((int)piVar3 + ((int)param_2 - (int)(piVar5 + 1) & 0xfffffffcU) + 8);
  }
  piVar5 = *(int **)(this + 4);
  if (param_2 == piVar5) goto LAB_0013611a;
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
      if (piVar5 == piVar6) goto LAB_00136108;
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
LAB_00136108:
  piVar1 = param_2 + 1;
  param_2 = *(int **)(this + 4);
  piVar10 = (int *)((int)piVar10 + ((int)piVar5 - (int)piVar1 & 0xfffffffcU) + 4);
LAB_0013611a:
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
      if (uVar2 == 0) goto LAB_001361ba;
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
      if (iVar8 == 0) goto LAB_00136236;
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      piVar1 = (int *)*piVar1;
      iVar8 = piVar1[1];
      do {
        if (iVar8 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        piVar5[-1] = 0;
LAB_00136236:
        do {
          piVar1 = piVar5;
          if (param_2 == piVar5) goto LAB_0013623a;
LAB_001361ba:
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
LAB_0013623a:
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



/* 0x0012648c std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::_M_insert_aux */

/* std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::res::KeyFrameBase**,
   std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*> > >,
   sys::res::KeyFrameBase* const&) */

void __thiscall
std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::_M_insert_aux
          (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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
      if (uVar5 == 0) goto LAB_001364f2;
    }
  }
  __dest = operator_new(uVar6);
LAB_001364f2:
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



/* 0x001277d0 std::vector<sys::res::Resource*,std::allocator<sys::res::Resource*>>::_M_insert_aux */

/* std::vector<sys::res::Resource*, std::allocator<sys::res::Resource*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::res::Resource**,
   std::vector<sys::res::Resource*, std::allocator<sys::res::Resource*> > >, sys::res::Resource*
   const&) */

void __thiscall
std::vector<sys::res::Resource*,std::allocator<sys::res::Resource*>>::_M_insert_aux
          (vector<sys::res::Resource*,std::allocator<sys::res::Resource*>> *this,undefined4 *param_2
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
      if (uVar5 == 0) goto LAB_00137836;
    }
  }
  __dest = operator_new(uVar6);
LAB_00137836:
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



/* 0x00127f1c std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::~vector */

/* std::vector<sys::Ref<sys::res::AEComp>, std::allocator<sys::Ref<sys::res::AEComp> > >::~vector()
    */

vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>> * __thiscall
std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::~vector
          (vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>> *this)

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
      if (uVar5 == 0) goto LAB_00137f9e;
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
LAB_00137f9e:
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



/* 0x00128058 std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::_M_insert_aux */

/* std::vector<sys::Ref<sys::res::AEComp>, std::allocator<sys::Ref<sys::res::AEComp> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::res::AEComp>*,
   std::vector<sys::Ref<sys::res::AEComp>, std::allocator<sys::Ref<sys::res::AEComp> > > >,
   sys::Ref<sys::res::AEComp> const&) */

void __thiscall
std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::_M_insert_aux
          (vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>> *this,
          int *param_2,int *param_3)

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
        if ((iVar7 - 1U & 1) == 0) goto LAB_001380e2;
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
LAB_001380e2:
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
LAB_00138190:
    piVar3 = operator_new(uVar9);
    piVar10 = piVar3 + 1;
  }
  else {
    uVar2 = uVar9 * 2;
    iVar8 = (int)param_2 - iVar8 >> 2;
    if ((uVar2 < uVar9) || (0x3fffffff < uVar2)) {
      uVar9 = 0xfffffffc;
      goto LAB_00138190;
    }
    uVar9 = uVar9 << 3;
    piVar10 = (int *)0x4;
    piVar3 = (int *)0x0;
    if (uVar2 != 0) goto LAB_00138190;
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
        if (param_2 == piVar1) goto LAB_00138234;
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
LAB_00138234:
    piVar10 = (int *)((int)piVar3 + ((int)param_2 - (int)(piVar5 + 1) & 0xfffffffcU) + 8);
  }
  piVar5 = *(int **)(this + 4);
  if (param_2 == piVar5) goto LAB_001382de;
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
      if (piVar5 == piVar6) goto LAB_001382cc;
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
LAB_001382cc:
  piVar1 = param_2 + 1;
  param_2 = *(int **)(this + 4);
  piVar10 = (int *)((int)piVar10 + ((int)piVar5 - (int)piVar1 & 0xfffffffcU) + 4);
LAB_001382de:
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
      if (uVar2 == 0) goto LAB_0013837e;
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
      if (iVar8 == 0) goto LAB_001383fa;
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      piVar1 = (int *)*piVar1;
      iVar8 = piVar1[1];
      do {
        if (iVar8 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        piVar5[-1] = 0;
LAB_001383fa:
        do {
          piVar1 = piVar5;
          if (param_2 == piVar5) goto LAB_001383fe;
LAB_0013837e:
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
LAB_001383fe:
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



/* 0x00128508 xml_AEFrame::~xml_AEFrame */

/* xml_AEFrame::~xml_AEFrame() */

xml_AEFrame * __thiscall xml_AEFrame::~xml_AEFrame(xml_AEFrame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  int *piVar8;
  void *pvVar9;
  
  pvVar7 = *(void **)(this + 100);
  pvVar9 = *(void **)(this + 0x68);
  if (pvVar7 == pvVar9) goto LAB_0013866a;
  piVar8 = (int *)((int)pvVar7 + 0xc);
  uVar4 = ((int)pvVar9 + (-0x10 - (int)pvVar7) & 0x7fU) >> 4;
  puVar2 = (undefined4 *)(*piVar8 + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar5 = (int *)(*piVar8 + -4);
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
  pvVar6 = (void *)((int)pvVar7 + 0x10);
  if (pvVar9 != pvVar6) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
                  puVar2 = (undefined4 *)(iVar3 + -0xc);
                  if (puVar2 != &DAT_00242a08) {
                    piVar5 = (int *)(iVar3 + -4);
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
                  pvVar6 = (void *)((int)pvVar7 + 0x20);
                }
                iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
                puVar2 = (undefined4 *)(iVar3 + -0xc);
                if (puVar2 != &DAT_00242a08) {
                  piVar5 = (int *)(iVar3 + -4);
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
                pvVar6 = (void *)((int)pvVar6 + 0x10);
              }
              iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
              puVar2 = (undefined4 *)(iVar3 + -0xc);
              if (puVar2 != &DAT_00242a08) {
                piVar5 = (int *)(iVar3 + -4);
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
              pvVar6 = (void *)((int)pvVar6 + 0x10);
            }
            iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
            puVar2 = (undefined4 *)(iVar3 + -0xc);
            if (puVar2 != &DAT_00242a08) {
              piVar5 = (int *)(iVar3 + -4);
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
            pvVar6 = (void *)((int)pvVar6 + 0x10);
          }
          iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar5 = (int *)(iVar3 + -4);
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
          pvVar6 = (void *)((int)pvVar6 + 0x10);
        }
        iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar5 = (int *)(iVar3 + -4);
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
        pvVar6 = (void *)((int)pvVar6 + 0x10);
      }
      iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      pvVar6 = (void *)((int)pvVar6 + 0x10);
      if (pvVar9 == pvVar6) goto LAB_00138666;
    }
    do {
      iVar3 = *(int *)((int)piVar8 + ((int)pvVar6 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)pvVar6 + (0x10 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)pvVar6 + (0x20 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)pvVar6 + (0x30 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)pvVar6 + (0x40 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)pvVar6 + (0x50 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)pvVar6 + (0x60 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)pvVar6 + (0x70 - (int)pvVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      pvVar6 = (void *)((int)pvVar6 + 0x80);
    } while (pvVar9 != pvVar6);
  }
LAB_00138666:
  pvVar7 = *(void **)(this + 100);
LAB_0013866a:
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  if (*(void **)(this + 0x58) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x58));
  }
  if (*(void **)(this + 0x4c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x4c));
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x34));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x28));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x1c));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}



/* 0x00128950 xml_AEObj::~xml_AEObj */

/* xml_AEObj::~xml_AEObj() */

xml_AEObj * __thiscall xml_AEObj::~xml_AEObj(xml_AEObj *this)

{
  bool bVar1;
  undefined4 *puVar2;
  xml_AEFrame *this_00;
  xml_AEFrame *pxVar3;
  xml_AEFrame *pxVar4;
  xml_AEFrame *pxVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  pxVar5 = *(xml_AEFrame **)(this + 0x18);
  pxVar4 = *(xml_AEFrame **)(this + 0x1c);
  if (pxVar5 == pxVar4) goto LAB_00138a38;
  this_00 = pxVar5 + 0x70;
  uVar7 = ((uint)(pxVar4 + (-0x70 - (int)pxVar5)) >> 4) * 0x6db6db7 & 7;
  xml_AEFrame::~xml_AEFrame(pxVar5);
  if (pxVar4 != this_00) {
    pxVar3 = this_00;
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  pxVar3 = pxVar5 + 0xe0;
                  xml_AEFrame::~xml_AEFrame(this_00);
                }
                this_00 = pxVar3 + 0x70;
                xml_AEFrame::~xml_AEFrame(pxVar3);
              }
              pxVar3 = this_00 + 0x70;
              xml_AEFrame::~xml_AEFrame(this_00);
            }
            this_00 = pxVar3 + 0x70;
            xml_AEFrame::~xml_AEFrame(pxVar3);
          }
          pxVar3 = this_00 + 0x70;
          xml_AEFrame::~xml_AEFrame(this_00);
        }
        this_00 = pxVar3 + 0x70;
        xml_AEFrame::~xml_AEFrame(pxVar3);
      }
      pxVar3 = this_00 + 0x70;
      xml_AEFrame::~xml_AEFrame(this_00);
      if (pxVar4 == pxVar3) goto LAB_00138a36;
    }
    do {
      xml_AEFrame::~xml_AEFrame(pxVar3);
      xml_AEFrame::~xml_AEFrame(pxVar3 + 0x70);
      xml_AEFrame::~xml_AEFrame(pxVar3 + 0xe0);
      xml_AEFrame::~xml_AEFrame(pxVar3 + 0x150);
      xml_AEFrame::~xml_AEFrame(pxVar3 + 0x1c0);
      xml_AEFrame::~xml_AEFrame(pxVar3 + 0x230);
      xml_AEFrame::~xml_AEFrame(pxVar3 + 0x2a0);
      pxVar5 = pxVar3 + 0x310;
      pxVar3 = pxVar3 + 0x380;
      xml_AEFrame::~xml_AEFrame(pxVar5);
    } while (pxVar4 != pxVar3);
  }
LAB_00138a36:
  pxVar5 = *(xml_AEFrame **)(this + 0x18);
LAB_00138a38:
  if (pxVar5 != (xml_AEFrame *)0x0) {
    operator_delete(pxVar5);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar8 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar8 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(puVar2);
    }
  }
  return this;
}



/* 0x00128ab4 std::vector<xml_AEComp,std::allocator<xml_AEComp>>::~vector */

/* std::vector<xml_AEComp, std::allocator<xml_AEComp> >::~vector() */

vector<xml_AEComp,std::allocator<xml_AEComp>> * __thiscall
std::vector<xml_AEComp,std::allocator<xml_AEComp>>::~vector
          (vector<xml_AEComp,std::allocator<xml_AEComp>> *this)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  xml_AEFrame *pxVar7;
  int iVar8;
  xml_AEFrame *this_00;
  xml_AEFrame *pxVar9;
  xml_AEFrame *pxVar10;
  uint uVar11;
  int *piVar12;
  int *local_4c;
  
  local_4c = *(int **)this;
  piVar4 = *(int **)(this + 4);
  if (local_4c != piVar4) {
    do {
      piVar2 = (int *)local_4c[4];
      piVar6 = (int *)local_4c[5];
      if (piVar2 != piVar6) {
        do {
          pxVar10 = (xml_AEFrame *)piVar2[6];
          pxVar7 = (xml_AEFrame *)piVar2[7];
          if (pxVar10 != pxVar7) {
            this_00 = pxVar10 + 0x70;
            uVar11 = ((uint)(pxVar7 + (-0x70 - (int)pxVar10)) >> 4) * 0x6db6db7 & 7;
            xml_AEFrame::~xml_AEFrame(pxVar10);
            if (pxVar7 != this_00) {
              pxVar9 = this_00;
              if (uVar11 != 0) {
                if (uVar11 != 1) {
                  if (uVar11 != 2) {
                    if (uVar11 != 3) {
                      if (uVar11 != 4) {
                        if (uVar11 != 5) {
                          if (uVar11 != 6) {
                            pxVar9 = pxVar10 + 0xe0;
                            xml_AEFrame::~xml_AEFrame(this_00);
                          }
                          this_00 = pxVar9 + 0x70;
                          xml_AEFrame::~xml_AEFrame(pxVar9);
                        }
                        pxVar9 = this_00 + 0x70;
                        xml_AEFrame::~xml_AEFrame(this_00);
                      }
                      this_00 = pxVar9 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar9);
                    }
                    pxVar9 = this_00 + 0x70;
                    xml_AEFrame::~xml_AEFrame(this_00);
                  }
                  this_00 = pxVar9 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar9);
                }
                pxVar9 = this_00 + 0x70;
                xml_AEFrame::~xml_AEFrame(this_00);
                if (pxVar7 == pxVar9) goto LAB_00138c02;
              }
              do {
                xml_AEFrame::~xml_AEFrame(pxVar9);
                xml_AEFrame::~xml_AEFrame(pxVar9 + 0x70);
                xml_AEFrame::~xml_AEFrame(pxVar9 + 0xe0);
                xml_AEFrame::~xml_AEFrame(pxVar9 + 0x150);
                xml_AEFrame::~xml_AEFrame(pxVar9 + 0x1c0);
                xml_AEFrame::~xml_AEFrame(pxVar9 + 0x230);
                xml_AEFrame::~xml_AEFrame(pxVar9 + 0x2a0);
                pxVar10 = pxVar9 + 0x310;
                pxVar9 = pxVar9 + 0x380;
                xml_AEFrame::~xml_AEFrame(pxVar10);
              } while (pxVar7 != pxVar9);
            }
LAB_00138c02:
            pxVar10 = (xml_AEFrame *)piVar2[6];
          }
          if (pxVar10 != (xml_AEFrame *)0x0) {
            operator_delete(pxVar10);
          }
          puVar3 = (undefined4 *)(piVar2[1] + -0xc);
          if (puVar3 == &DAT_00242a08) {
LAB_00138c16:
            iVar8 = *piVar2;
          }
          else {
            piVar12 = (int *)(piVar2[1] + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar12);
              iVar8 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar8 + -1;
            DataMemoryBarrier(0x1f);
            if (0 < iVar8) goto LAB_00138c16;
            operator_delete(puVar3);
            iVar8 = *piVar2;
          }
          if ((undefined4 *)(iVar8 + -0xc) != &DAT_00242a08) {
            piVar12 = (int *)(iVar8 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete((undefined4 *)(iVar8 + -0xc));
            }
          }
          piVar2 = piVar2 + 9;
        } while (piVar6 != piVar2);
        piVar2 = (int *)local_4c[4];
      }
      if (piVar2 != (int *)0x0) {
        operator_delete(piVar2);
      }
      puVar3 = (undefined4 *)(*local_4c + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar2 = (int *)(*local_4c + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar2);
          iVar8 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar3);
        }
      }
      local_4c = local_4c + 7;
    } while (piVar4 != local_4c);
    local_4c = *(int **)this;
  }
  if (local_4c != (int *)0x0) {
    operator_delete(local_4c);
  }
  return this;
}



/* 0x00128cec xml_AEComp::~xml_AEComp */

/* xml_AEComp::~xml_AEComp() */

xml_AEComp * __thiscall xml_AEComp::~xml_AEComp(xml_AEComp *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  xml_AEFrame *pxVar5;
  int iVar6;
  xml_AEFrame *this_00;
  xml_AEFrame *pxVar7;
  xml_AEFrame *pxVar8;
  uint uVar9;
  int *piVar10;
  
  piVar3 = *(int **)(this + 0x10);
  piVar4 = *(int **)(this + 0x14);
  if (piVar3 != piVar4) {
    do {
      pxVar8 = (xml_AEFrame *)piVar3[6];
      pxVar5 = (xml_AEFrame *)piVar3[7];
      if (pxVar8 != pxVar5) {
        this_00 = pxVar8 + 0x70;
        uVar9 = ((uint)(pxVar5 + (-0x70 - (int)pxVar8)) >> 4) * 0x6db6db7 & 7;
        xml_AEFrame::~xml_AEFrame(pxVar8);
        if (pxVar5 != this_00) {
          pxVar7 = this_00;
          if (uVar9 != 0) {
            if (uVar9 != 1) {
              if (uVar9 != 2) {
                if (uVar9 != 3) {
                  if (uVar9 != 4) {
                    if (uVar9 != 5) {
                      if (uVar9 != 6) {
                        pxVar7 = pxVar8 + 0xe0;
                        xml_AEFrame::~xml_AEFrame(this_00);
                      }
                      this_00 = pxVar7 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar7);
                    }
                    pxVar7 = this_00 + 0x70;
                    xml_AEFrame::~xml_AEFrame(this_00);
                  }
                  this_00 = pxVar7 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar7);
                }
                pxVar7 = this_00 + 0x70;
                xml_AEFrame::~xml_AEFrame(this_00);
              }
              this_00 = pxVar7 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar7);
            }
            pxVar7 = this_00 + 0x70;
            xml_AEFrame::~xml_AEFrame(this_00);
            if (pxVar5 == pxVar7) goto LAB_00138e14;
          }
          do {
            xml_AEFrame::~xml_AEFrame(pxVar7);
            xml_AEFrame::~xml_AEFrame(pxVar7 + 0x70);
            xml_AEFrame::~xml_AEFrame(pxVar7 + 0xe0);
            xml_AEFrame::~xml_AEFrame(pxVar7 + 0x150);
            xml_AEFrame::~xml_AEFrame(pxVar7 + 0x1c0);
            xml_AEFrame::~xml_AEFrame(pxVar7 + 0x230);
            xml_AEFrame::~xml_AEFrame(pxVar7 + 0x2a0);
            pxVar8 = pxVar7 + 0x310;
            pxVar7 = pxVar7 + 0x380;
            xml_AEFrame::~xml_AEFrame(pxVar8);
          } while (pxVar5 != pxVar7);
        }
LAB_00138e14:
        pxVar8 = (xml_AEFrame *)piVar3[6];
      }
      if (pxVar8 != (xml_AEFrame *)0x0) {
        operator_delete(pxVar8);
      }
      puVar2 = (undefined4 *)(piVar3[1] + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(piVar3[1] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(*piVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(*piVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar3 = piVar3 + 9;
    } while (piVar4 != piVar3);
    piVar3 = *(int **)(this + 0x10);
  }
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar3 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(puVar2);
    }
  }
  return this;
}



/* 0x00128ee8 std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*, unsigned int,
   xml_AEImage>(xml_AEImage*, unsigned int, xml_AEImage const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage>
               (xml_AEImage *param_1,uint param_2,xml_AEImage *param_3)

{
  xml_AEImage *pxVar1;
  xml_AEImage *pxVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    uVar4 = param_2 - 1 & 3;
    if (param_1 != (xml_AEImage *)0x0) {
      FUN_001ebff0(param_1,param_3);
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_3 + 4);
      *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_3 + 6);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
    }
    iVar3 = param_2 - 1;
    pxVar1 = param_1 + 0xc;
    pxVar2 = param_1 + 0x18;
    if (iVar3 != 0) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (pxVar1 != (xml_AEImage *)0x0) {
              FUN_001ebff0(pxVar1,param_3);
              *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_3 + 4);
              *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_3 + 6);
              *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_3 + 8);
            }
            iVar3 = param_2 - 2;
            pxVar1 = param_1 + 0x18;
            pxVar2 = param_1 + 0x24;
          }
          if (pxVar1 != (xml_AEImage *)0x0) {
            FUN_001ebff0(pxVar1,param_3);
            *(undefined2 *)(pxVar2 + -8) = *(undefined2 *)(param_3 + 4);
            *(undefined2 *)(pxVar2 + -6) = *(undefined2 *)(param_3 + 6);
            *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(param_3 + 8);
          }
          iVar3 = iVar3 + -1;
          pxVar1 = pxVar1 + 0xc;
          pxVar2 = pxVar2 + 0xc;
        }
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1,param_3);
          *(undefined2 *)(pxVar2 + -8) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar2 + -6) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(param_3 + 8);
        }
        iVar3 = iVar3 + -1;
        pxVar1 = pxVar1 + 0xc;
        pxVar2 = pxVar2 + 0xc;
        if (iVar3 == 0) {
          return;
        }
      }
      do {
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1,param_3);
          *(undefined2 *)(pxVar2 + -8) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar2 + -6) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(param_3 + 8);
        }
        if (pxVar1 + 0xc != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1 + 0xc,param_3);
          *(undefined2 *)(pxVar2 + 4) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar2 + 6) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 0x14) = *(undefined2 *)(param_3 + 8);
        }
        if (pxVar1 + 0x18 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1 + 0x18,param_3);
          *(undefined2 *)(pxVar2 + 0x10) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar2 + 0x12) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 0x20) = *(undefined2 *)(param_3 + 8);
        }
        if (pxVar1 + 0x24 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1 + 0x24,param_3);
          *(undefined2 *)(pxVar2 + 0x1c) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar2 + 0x1e) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 0x2c) = *(undefined2 *)(param_3 + 8);
        }
        pxVar1 = pxVar1 + 0x30;
        pxVar2 = pxVar2 + 0x30;
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* 0x0012919c std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont_const*,std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>>,xml_AEDataFont*> */

/* xml_AEDataFont*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont
   const*, std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont> > >,
   xml_AEDataFont*>(__gnu_cxx::__normal_iterator<xml_AEDataFont const*, std::vector<xml_AEDataFont,
   std::allocator<xml_AEDataFont> > >, __gnu_cxx::__normal_iterator<xml_AEDataFont const*,
   std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont> > >, xml_AEDataFont*) */

xml_AEDataFont *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont_const*,std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>>,xml_AEDataFont*>
          (xml_AEDataFont *param_1,xml_AEDataFont *param_2,xml_AEDataFont *param_3)

{
  xml_AEDataFont *pxVar1;
  xml_AEDataFont *pxVar2;
  xml_AEDataFont *pxVar3;
  uint uVar4;
  
  if (param_1 != param_2) {
    pxVar2 = param_1 + 0xc;
    pxVar3 = param_3 + 0xc;
    uVar4 = ((uint)(param_2 + (-4 - (int)pxVar2)) & 0x3f) >> 4;
    pxVar1 = param_3;
    if (uVar4 != 0) {
      if (param_3 != (xml_AEDataFont *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
        param_3[8] = param_1[8];
        param_3[9] = param_1[9];
        param_3[10] = param_1[10];
        FUN_001ebff0(pxVar3,pxVar2);
      }
      pxVar2 = param_1 + 0x1c;
      pxVar1 = param_3 + 0x10;
      pxVar3 = param_3 + 0x1c;
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (pxVar1 != (xml_AEDataFont *)0x0) {
            param_3[0x10] = param_1[0x10];
            param_3[0x11] = param_1[0x11];
            *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
            param_3[0x18] = param_1[0x18];
            param_3[0x19] = param_1[0x19];
            param_3[0x1a] = param_1[0x1a];
            FUN_001ebff0(pxVar3,pxVar2);
          }
          pxVar1 = param_3 + 0x20;
          pxVar3 = param_3 + 0x2c;
          pxVar2 = param_1 + 0x2c;
        }
        if (pxVar1 != (xml_AEDataFont *)0x0) {
          pxVar3[-0xc] = pxVar2[-0xc];
          pxVar3[-0xb] = pxVar2[-0xb];
          *(undefined4 *)(pxVar3 + -8) = *(undefined4 *)(pxVar2 + -8);
          pxVar1[8] = pxVar2[-4];
          pxVar1[9] = pxVar2[-3];
          pxVar1[10] = pxVar2[-2];
          FUN_001ebff0(pxVar3,pxVar2);
        }
        pxVar1 = pxVar1 + 0x10;
        pxVar3 = pxVar3 + 0x10;
        pxVar2 = pxVar2 + 0x10;
      }
    }
    while( true ) {
      if (pxVar1 != (xml_AEDataFont *)0x0) {
        pxVar3[-0xc] = pxVar2[-0xc];
        pxVar3[-0xb] = pxVar2[-0xb];
        *(undefined4 *)(pxVar3 + -8) = *(undefined4 *)(pxVar2 + -8);
        pxVar1[8] = pxVar2[-4];
        pxVar1[9] = pxVar2[-3];
        pxVar1[10] = pxVar2[-2];
        FUN_001ebff0(pxVar3,pxVar2);
      }
      param_3 = pxVar1 + 0x10;
      if (param_2 == pxVar2 + 4) break;
      if (param_3 != (xml_AEDataFont *)0x0) {
        pxVar3[4] = pxVar2[4];
        pxVar3[5] = pxVar2[5];
        *(undefined4 *)(pxVar3 + 8) = *(undefined4 *)(pxVar2 + 8);
        pxVar1[0x18] = pxVar2[0xc];
        pxVar1[0x19] = pxVar2[0xd];
        pxVar1[0x1a] = pxVar2[0xe];
        FUN_001ebff0(pxVar3 + 0x10,pxVar2 + 0x10);
      }
      if (pxVar1 != (xml_AEDataFont *)0xffffffe0) {
        pxVar3[0x14] = pxVar2[0x14];
        pxVar3[0x15] = pxVar2[0x15];
        *(undefined4 *)(pxVar3 + 0x18) = *(undefined4 *)(pxVar2 + 0x18);
        pxVar1[0x28] = pxVar2[0x1c];
        pxVar1[0x29] = pxVar2[0x1d];
        pxVar1[0x2a] = pxVar2[0x1e];
        FUN_001ebff0(pxVar3 + 0x20,pxVar2 + 0x20);
      }
      if (pxVar1 != (xml_AEDataFont *)0xffffffd0) {
        pxVar3[0x24] = pxVar2[0x24];
        pxVar3[0x25] = pxVar2[0x25];
        *(undefined4 *)(pxVar3 + 0x28) = *(undefined4 *)(pxVar2 + 0x28);
        pxVar1[0x38] = pxVar2[0x2c];
        pxVar1[0x39] = pxVar2[0x2d];
        pxVar1[0x3a] = pxVar2[0x2e];
        FUN_001ebff0(pxVar3 + 0x30,pxVar2 + 0x30);
      }
      pxVar1 = pxVar1 + 0x40;
      pxVar3 = pxVar3 + 0x40;
      pxVar2 = pxVar2 + 0x40;
    }
  }
  return param_3;
}



/* 0x00129514 xml_AEFrame::xml_AEFrame */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001397de */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* xml_AEFrame::xml_AEFrame(xml_AEFrame const&) */

xml_AEFrame * __thiscall xml_AEFrame::xml_AEFrame(xml_AEFrame *this,xml_AEFrame *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  xml_AEDataFont *pxVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 4);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = iVar1 - iVar5 >> 2;
  uVar2 = iVar1 * -0x33333333;
  pvVar3 = (void *)0x0;
  uVar7 = 0;
  if (uVar2 != 0) {
    if (0xccccccc < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = iVar1 << 2;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 4) = pvVar3;
  *(uint *)(this + 0xc) = uVar7 + (int)pvVar3;
  *(void **)(this + 8) = pvVar3;
  iVar1 = *(int *)(param_1 + 8) - (int)*(void **)(param_1 + 4) >> 2;
  sVar6 = 0;
  if (iVar1 * -0x33333333 != 0) {
    sVar6 = iVar1 << 2;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 4),sVar6);
  }
  *(size_t *)(this + 8) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  iVar1 = iVar1 - iVar5 >> 2;
  uVar2 = iVar1 * -0x55555555;
  pvVar3 = (void *)0x0;
  uVar7 = 0;
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = iVar1 << 2;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 0x10) = pvVar3;
  *(uint *)(this + 0x18) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x14) = pvVar3;
  iVar1 = *(int *)(param_1 + 0x14) - (int)*(void **)(param_1 + 0x10) >> 2;
  sVar6 = 0;
  if (iVar1 * -0x55555555 != 0) {
    sVar6 = iVar1 << 2;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 0x10),sVar6);
  }
  *(size_t *)(this + 0x14) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  iVar1 = iVar1 - iVar5 >> 2;
  uVar2 = iVar1 * -0x55555555;
  pvVar3 = (void *)0x0;
  uVar7 = 0;
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = iVar1 << 2;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 0x1c) = pvVar3;
  *(uint *)(this + 0x24) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x20) = pvVar3;
  iVar1 = *(int *)(param_1 + 0x20) - (int)*(void **)(param_1 + 0x1c) >> 2;
  sVar6 = 0;
  if (iVar1 * -0x55555555 != 0) {
    sVar6 = iVar1 << 2;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 0x1c),sVar6);
  }
  *(size_t *)(this + 0x20) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar5 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  iVar1 = iVar1 - iVar5 >> 2;
  uVar2 = iVar1 * -0x55555555;
  pvVar3 = (void *)0x0;
  uVar7 = 0;
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = iVar1 << 2;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 0x28) = pvVar3;
  *(uint *)(this + 0x30) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x2c) = pvVar3;
  iVar1 = *(int *)(param_1 + 0x2c) - (int)*(void **)(param_1 + 0x28) >> 2;
  sVar6 = 0;
  if (iVar1 * -0x55555555 != 0) {
    sVar6 = iVar1 << 2;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 0x28),sVar6);
  }
  *(size_t *)(this + 0x2c) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x38);
  iVar5 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  uVar7 = iVar1 - iVar5 >> 3;
  if (uVar7 == 0) {
    pvVar3 = (void *)0x0;
    uVar7 = 0;
  }
  else {
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = uVar7 << 3;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 0x34) = pvVar3;
  *(uint *)(this + 0x3c) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x38) = pvVar3;
  iVar1 = *(int *)(param_1 + 0x38) - (int)*(void **)(param_1 + 0x34) >> 3;
  sVar6 = 0;
  if (iVar1 != 0) {
    sVar6 = iVar1 << 3;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 0x34),sVar6);
  }
  *(size_t *)(this + 0x38) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x44);
  iVar5 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  uVar7 = iVar1 - iVar5 >> 3;
  if (uVar7 == 0) {
    pvVar3 = (void *)0x0;
    uVar7 = 0;
  }
  else {
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = uVar7 << 3;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 0x40) = pvVar3;
  *(uint *)(this + 0x48) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x44) = pvVar3;
  iVar1 = *(int *)(param_1 + 0x44) - (int)*(void **)(param_1 + 0x40) >> 3;
  sVar6 = 0;
  if (iVar1 != 0) {
    sVar6 = iVar1 << 3;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 0x40),sVar6);
  }
  *(size_t *)(this + 0x44) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x50);
  iVar5 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  iVar1 = iVar1 - iVar5 >> 2;
  uVar2 = iVar1 * -0x55555555;
  pvVar3 = (void *)0x0;
  uVar7 = 0;
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = iVar1 << 2;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 0x4c) = pvVar3;
  *(uint *)(this + 0x54) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x50) = pvVar3;
  iVar1 = *(int *)(param_1 + 0x50) - (int)*(void **)(param_1 + 0x4c) >> 2;
  sVar6 = 0;
  if (iVar1 * -0x55555555 != 0) {
    sVar6 = iVar1 << 2;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 0x4c),sVar6);
  }
  *(size_t *)(this + 0x50) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar5 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  uVar7 = iVar1 - iVar5 >> 3;
  if (uVar7 == 0) {
    pvVar3 = (void *)0x0;
    uVar7 = 0;
  }
  else {
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = uVar7 << 3;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 0x58) = pvVar3;
  *(uint *)(this + 0x60) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x5c) = pvVar3;
  iVar1 = *(int *)(param_1 + 0x5c) - (int)*(void **)(param_1 + 0x58) >> 3;
  sVar6 = 0;
  if (iVar1 != 0) {
    sVar6 = iVar1 << 3;
    pvVar3 = memmove(pvVar3,*(void **)(param_1 + 0x58),sVar6);
  }
  *(size_t *)(this + 0x5c) = (int)pvVar3 + sVar6;
  iVar1 = *(int *)(param_1 + 0x68);
  iVar5 = *(int *)(param_1 + 100);
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  uVar7 = iVar1 - iVar5 >> 4;
  if (uVar7 == 0) {
    pvVar3 = (void *)0x0;
    uVar7 = 0;
  }
  else {
    if (0xfffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar7 = uVar7 << 4;
    pvVar3 = operator_new(uVar7);
  }
  *(void **)(this + 100) = pvVar3;
  *(uint *)(this + 0x6c) = uVar7 + (int)pvVar3;
  *(void **)(this + 0x68) = pvVar3;
  pxVar4 = std::__uninitialized_copy<false>::
           __uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont_const*,std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>>,xml_AEDataFont*>
                     (pvVar3,*(undefined4 *)(param_1 + 0x68),pvVar3);
  *(xml_AEDataFont **)(this + 0x68) = pxVar4;
  return this;
}



/* 0x00129948 xml_AEObj::xml_AEObj */

/* xml_AEObj::xml_AEObj(xml_AEObj const&) */

xml_AEObj * __thiscall xml_AEObj::xml_AEObj(xml_AEObj *this,xml_AEObj *param_1)

{
  int iVar1;
  xml_AEFrame *this_00;
  int iVar2;
  uint uVar3;
  xml_AEFrame *this_01;
  uint uVar4;
  xml_AEFrame *pxVar5;
  xml_AEFrame *pxVar6;
  xml_AEFrame *pxVar7;
  
  FUN_001ebff0();
  FUN_001ebff0(this + 4,param_1 + 4);
  *(undefined2 *)(this + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined2 *)(this + 0x10) = *(undefined2 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  iVar1 = iVar1 - iVar2 >> 4;
  uVar3 = iVar1 * -0x49249249;
  uVar4 = 0;
  this_00 = (xml_AEFrame *)0x0;
  if (uVar3 != 0) {
    if (0x2492492 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar4 = iVar1 * 0x10;
    this_00 = operator_new(uVar4);
  }
  *(xml_AEFrame **)(this + 0x18) = this_00;
  *(xml_AEFrame **)(this + 0x1c) = this_00;
  *(xml_AEFrame **)(this + 0x20) = this_00 + uVar4;
  pxVar5 = *(xml_AEFrame **)(param_1 + 0x18);
  pxVar7 = *(xml_AEFrame **)(param_1 + 0x1c);
  if (pxVar5 == pxVar7) {
    this_01 = this_00;
  }
  else {
    uVar4 = ((uint)(pxVar7 + (-0x70 - (int)pxVar5)) >> 4) * 0x6db6db7 & 7;
    if (this_00 != (xml_AEFrame *)0x0) {
      xml_AEFrame::xml_AEFrame(this_00,pxVar5);
    }
    pxVar6 = pxVar5 + 0x70;
    this_01 = this_00 + 0x70;
    if (pxVar7 != pxVar6) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (this_01 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(this_01,pxVar6);
                    }
                    this_01 = this_00 + 0xe0;
                    pxVar6 = pxVar5 + 0xe0;
                  }
                  if (this_01 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(this_01,pxVar6);
                  }
                  this_01 = this_01 + 0x70;
                  pxVar6 = pxVar6 + 0x70;
                }
                if (this_01 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(this_01,pxVar6);
                }
                this_01 = this_01 + 0x70;
                pxVar6 = pxVar6 + 0x70;
              }
              if (this_01 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(this_01,pxVar6);
              }
              this_01 = this_01 + 0x70;
              pxVar6 = pxVar6 + 0x70;
            }
            if (this_01 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(this_01,pxVar6);
            }
            this_01 = this_01 + 0x70;
            pxVar6 = pxVar6 + 0x70;
          }
          if (this_01 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(this_01,pxVar6);
          }
          this_01 = this_01 + 0x70;
          pxVar6 = pxVar6 + 0x70;
        }
        if (this_01 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01,pxVar6);
        }
        pxVar6 = pxVar6 + 0x70;
        this_01 = this_01 + 0x70;
        if (pxVar7 == pxVar6) goto LAB_00139aea;
      }
      do {
        if (this_01 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01,pxVar6);
        }
        if (this_01 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01 + 0x70,pxVar6 + 0x70);
        }
        if (this_01 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01 + 0xe0,pxVar6 + 0xe0);
        }
        if (this_01 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01 + 0x150,pxVar6 + 0x150);
        }
        if (this_01 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01 + 0x1c0,pxVar6 + 0x1c0);
        }
        if (this_01 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01 + 0x230,pxVar6 + 0x230);
        }
        if (this_01 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01 + 0x2a0,pxVar6 + 0x2a0);
        }
        if (this_01 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_01 + 0x310,pxVar6 + 0x310);
        }
        pxVar6 = pxVar6 + 0x380;
        this_01 = this_01 + 0x380;
      } while (pxVar7 != pxVar6);
    }
  }
LAB_00139aea:
  *(xml_AEFrame **)(this + 0x1c) = this_01;
  return this;
}



/* 0x00129c20 xml_AEComp::xml_AEComp */

/* xml_AEComp::xml_AEComp(xml_AEComp const&) */

xml_AEComp * __thiscall xml_AEComp::xml_AEComp(xml_AEComp *this,xml_AEComp *param_1)

{
  int iVar1;
  xml_AEObj *this_00;
  int iVar2;
  uint uVar3;
  xml_AEObj *this_01;
  uint uVar4;
  xml_AEObj *pxVar5;
  xml_AEObj *pxVar6;
  xml_AEObj *pxVar7;
  
  FUN_001ebff0();
  *(undefined2 *)(this + 4) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(this + 6) = *(undefined2 *)(param_1 + 6);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  iVar1 = iVar1 - iVar2 >> 2;
  uVar3 = iVar1 * 0x38e38e39;
  uVar4 = 0;
  this_00 = (xml_AEObj *)0x0;
  if (uVar3 != 0) {
    if (0x71c71c7 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar4 = iVar1 << 2;
    this_00 = operator_new(uVar4);
  }
  *(xml_AEObj **)(this + 0x10) = this_00;
  *(xml_AEObj **)(this + 0x14) = this_00;
  *(xml_AEObj **)(this + 0x18) = this_00 + uVar4;
  pxVar5 = *(xml_AEObj **)(param_1 + 0x10);
  pxVar7 = *(xml_AEObj **)(param_1 + 0x14);
  if (pxVar5 == pxVar7) {
    this_01 = this_00;
  }
  else {
    uVar4 = ((uint)(pxVar7 + (-0x24 - (int)pxVar5)) & 0x1f) >> 2;
    if (this_00 != (xml_AEObj *)0x0) {
      xml_AEObj::xml_AEObj(this_00,pxVar5);
    }
    pxVar6 = pxVar5 + 0x24;
    this_01 = this_00 + 0x24;
    if (pxVar7 != pxVar6) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (this_01 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(this_01,pxVar6);
                    }
                    this_01 = this_00 + 0x48;
                    pxVar6 = pxVar5 + 0x48;
                  }
                  if (this_01 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(this_01,pxVar6);
                  }
                  this_01 = this_01 + 0x24;
                  pxVar6 = pxVar6 + 0x24;
                }
                if (this_01 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(this_01,pxVar6);
                }
                this_01 = this_01 + 0x24;
                pxVar6 = pxVar6 + 0x24;
              }
              if (this_01 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(this_01,pxVar6);
              }
              this_01 = this_01 + 0x24;
              pxVar6 = pxVar6 + 0x24;
            }
            if (this_01 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(this_01,pxVar6);
            }
            this_01 = this_01 + 0x24;
            pxVar6 = pxVar6 + 0x24;
          }
          if (this_01 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(this_01,pxVar6);
          }
          this_01 = this_01 + 0x24;
          pxVar6 = pxVar6 + 0x24;
        }
        if (this_01 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01,pxVar6);
        }
        pxVar6 = pxVar6 + 0x24;
        this_01 = this_01 + 0x24;
        if (pxVar7 == pxVar6) goto LAB_00139daa;
      }
      do {
        if (this_01 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01,pxVar6);
        }
        if (this_01 + 0x24 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01 + 0x24,pxVar6 + 0x24);
        }
        if (this_01 + 0x48 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01 + 0x48,pxVar6 + 0x48);
        }
        if (this_01 + 0x6c != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01 + 0x6c,pxVar6 + 0x6c);
        }
        if (this_01 + 0x90 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01 + 0x90,pxVar6 + 0x90);
        }
        if (this_01 + 0xb4 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01 + 0xb4,pxVar6 + 0xb4);
        }
        if (this_01 + 0xd8 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01 + 0xd8,pxVar6 + 0xd8);
        }
        if (this_01 + 0xfc != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_01 + 0xfc,pxVar6 + 0xfc);
        }
        pxVar6 = pxVar6 + 0x120;
        this_01 = this_01 + 0x120;
      } while (pxVar7 != pxVar6);
    }
  }
LAB_00139daa:
  *(xml_AEObj **)(this + 0x14) = this_01;
  return this;
}



/* 0x00129ecc std::vector<xml_AEDataRect,std::allocator<xml_AEDataRect>>::_M_fill_insert */

/* std::vector<xml_AEDataRect, std::allocator<xml_AEDataRect>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataRect*, std::vector<xml_AEDataRect,
   std::allocator<xml_AEDataRect> > >, unsigned int, xml_AEDataRect const&) */

void __thiscall
std::vector<xml_AEDataRect,std::allocator<xml_AEDataRect>>::_M_fill_insert
          (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *this,undefined4 *param_2,
          uint param_3,undefined4 *param_4)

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
      goto LAB_0013a0a6;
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
        if (uVar10 == 0) goto LAB_0013a0a0;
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
LAB_0013a0a0:
    puVar2 = *(undefined4 **)(this + 4);
LAB_0013a0a6:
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
LAB_0013a2a4:
    local_4c = operator_new(local_48);
  }
  else {
    iVar4 = ((int)param_2 - iVar13 >> 2) * -0x33333333;
    if (local_48 != 0) {
      local_48 = local_48 * 0x14;
      goto LAB_0013a2a4;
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
      if (uVar12 == 0) goto LAB_0013a454;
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
LAB_0013a454:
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



/* 0x0012a738 std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert */

/* std::vector<xml_AEDataXY, std::allocator<xml_AEDataXY>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataXY*, std::vector<xml_AEDataXY,
   std::allocator<xml_AEDataXY> > >, unsigned int, xml_AEDataXY const&) */

void __thiscall
std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert
          (vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  undefined4 uVar1;
  void *__dest;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  size_t sVar9;
  undefined4 *puVar10;
  void *__dest_00;
  uint uVar11;
  uint local_44;
  
  if (param_3 == 0) {
    return;
  }
  puVar10 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)((*(int *)(this + 8) - (int)puVar10 >> 2) * -0x55555555)) {
    uVar1 = *param_4;
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    iVar5 = (int)puVar10 - (int)param_2 >> 2;
    if (param_3 < (uint)(iVar5 * -0x55555555)) {
      iVar5 = (int)(param_3 * 0xc) >> 2;
      puVar2 = puVar10;
      if (iVar5 * -0x55555555 != 0) {
        memmove(puVar10,puVar10 + param_3 * -3,iVar5 << 2);
        puVar2 = *(undefined4 **)(this + 4);
      }
      iVar5 = (int)(puVar10 + param_3 * -3) - (int)param_2 >> 2;
      *(undefined4 **)(this + 4) = puVar2 + param_3 * 3;
      if (iVar5 * -0x55555555 != 0) {
        memmove(puVar10 + -iVar5,param_2,iVar5 * 4);
      }
      puVar10 = param_2 + param_3 * 3;
      if (puVar10 == param_2) {
        return;
      }
      puVar2 = param_2 + 3;
      *param_2 = uVar1;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      uVar8 = ((uint)((int)puVar10 + (-0xc - (int)param_2)) >> 2) * 0x2aaaaaab & 7;
      if (puVar10 == puVar2) {
        return;
      }
      puVar7 = puVar2;
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    *puVar2 = uVar1;
                    param_2[4] = uVar3;
                    param_2[5] = uVar4;
                    puVar2 = param_2 + 6;
                  }
                  *puVar2 = uVar1;
                  puVar2[1] = uVar3;
                  puVar2[2] = uVar4;
                  puVar2 = puVar2 + 3;
                }
                *puVar2 = uVar1;
                puVar2[1] = uVar3;
                puVar2[2] = uVar4;
                puVar2 = puVar2 + 3;
              }
              *puVar2 = uVar1;
              puVar2[1] = uVar3;
              puVar2[2] = uVar4;
              puVar2 = puVar2 + 3;
            }
            *puVar2 = uVar1;
            puVar2[1] = uVar3;
            puVar2[2] = uVar4;
            puVar2 = puVar2 + 3;
          }
          *puVar2 = uVar1;
          puVar2[1] = uVar3;
          puVar2[2] = uVar4;
          puVar2 = puVar2 + 3;
        }
        *puVar2 = uVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar7 = puVar2 + 3;
        if (puVar10 == puVar2 + 3) {
          return;
        }
      }
      do {
        *puVar7 = uVar1;
        puVar7[1] = uVar3;
        puVar7[2] = uVar4;
        puVar2 = puVar7 + 0x18;
        puVar7[3] = uVar1;
        puVar7[4] = uVar3;
        puVar7[5] = uVar4;
        puVar7[6] = uVar1;
        puVar7[7] = uVar3;
        puVar7[8] = uVar4;
        puVar7[9] = uVar1;
        puVar7[10] = uVar3;
        puVar7[0xb] = uVar4;
        puVar7[0xc] = uVar1;
        puVar7[0xd] = uVar3;
        puVar7[0xe] = uVar4;
        puVar7[0xf] = uVar1;
        puVar7[0x10] = uVar3;
        puVar7[0x11] = uVar4;
        puVar7[0x12] = uVar1;
        puVar7[0x13] = uVar3;
        puVar7[0x14] = uVar4;
        puVar7[0x15] = uVar1;
        puVar7[0x16] = uVar3;
        puVar7[0x17] = uVar4;
        puVar7 = puVar2;
      } while (puVar10 != puVar2);
      return;
    }
    iVar6 = param_3 + iVar5 * 0x55555555;
    if (iVar6 == 0) {
      puVar2 = puVar10;
      goto LAB_0013a87a;
    }
    uVar8 = iVar6 - 1;
    uVar11 = uVar8 & 7;
    puVar2 = puVar10 + 6;
    *puVar10 = uVar1;
    puVar10[1] = uVar3;
    puVar10[2] = uVar4;
    if (uVar8 != 0) {
      if (uVar11 != 0) {
        if (uVar11 != 1) {
          if (uVar11 != 2) {
            if (uVar11 != 3) {
              if (uVar11 != 4) {
                if (uVar11 != 5) {
                  if (uVar11 != 6) {
                    uVar8 = iVar6 - 2;
                  }
                  uVar8 = uVar8 - 1;
                  if (uVar11 != 6) {
                    puVar10[5] = uVar4;
                    puVar10[4] = uVar3;
                    puVar10[3] = uVar1;
                    puVar2 = puVar10 + 9;
                  }
                  puVar2[-1] = uVar4;
                  puVar2[-2] = uVar3;
                  puVar2[-3] = uVar1;
                  puVar2 = puVar2 + 3;
                }
                uVar8 = uVar8 - 1;
                puVar2[-1] = uVar4;
                puVar2[-2] = uVar3;
                puVar2[-3] = uVar1;
                puVar2 = puVar2 + 3;
              }
              uVar8 = uVar8 - 1;
              puVar2[-1] = uVar4;
              puVar2[-2] = uVar3;
              puVar2[-3] = uVar1;
              puVar2 = puVar2 + 3;
            }
            uVar8 = uVar8 - 1;
            puVar2[-1] = uVar4;
            puVar2[-2] = uVar3;
            puVar2[-3] = uVar1;
            puVar2 = puVar2 + 3;
          }
          uVar8 = uVar8 - 1;
          puVar2[-1] = uVar4;
          puVar2[-2] = uVar3;
          puVar2[-3] = uVar1;
          puVar2 = puVar2 + 3;
        }
        uVar8 = uVar8 - 1;
        puVar2[-1] = uVar4;
        puVar2[-2] = uVar3;
        puVar2[-3] = uVar1;
        puVar2 = puVar2 + 3;
        if (uVar8 == 0) goto LAB_0013a878;
      }
      do {
        uVar8 = uVar8 - 8;
        puVar2[-1] = uVar4;
        puVar2[-2] = uVar3;
        puVar2[-3] = uVar1;
        *puVar2 = uVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar1;
        puVar2[4] = uVar3;
        puVar2[5] = uVar4;
        puVar2[6] = uVar1;
        puVar2[7] = uVar3;
        puVar2[8] = uVar4;
        puVar2[9] = uVar1;
        puVar2[10] = uVar3;
        puVar2[0xb] = uVar4;
        puVar2[0xc] = uVar1;
        puVar2[0xd] = uVar3;
        puVar2[0xe] = uVar4;
        puVar2[0xf] = uVar1;
        puVar2[0x10] = uVar3;
        puVar2[0x11] = uVar4;
        puVar2[0x12] = uVar1;
        puVar2[0x13] = uVar3;
        puVar2[0x14] = uVar4;
        puVar2 = puVar2 + 0x18;
      } while (uVar8 != 0);
    }
LAB_0013a878:
    puVar2 = *(undefined4 **)(this + 4);
LAB_0013a87a:
    puVar2 = puVar2 + iVar6 * 3;
    *(undefined4 **)(this + 4) = puVar2;
    sVar9 = 0;
    if (iVar5 * -0x55555555 != 0) {
      sVar9 = iVar5 * 4;
      memmove(puVar2,param_2,sVar9);
      puVar2 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar2 + sVar9;
    if (puVar10 != param_2) {
      puVar2 = param_2 + 3;
      *param_2 = uVar1;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      uVar8 = ((uint)((int)puVar10 + (-0xc - (int)param_2)) >> 2) * 0x2aaaaaab & 7;
      if (puVar10 != puVar2) {
        puVar7 = puVar2;
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      *puVar2 = uVar1;
                      param_2[4] = uVar3;
                      param_2[5] = uVar4;
                      puVar2 = param_2 + 6;
                    }
                    *puVar2 = uVar1;
                    puVar2[1] = uVar3;
                    puVar2[2] = uVar4;
                    puVar2 = puVar2 + 3;
                  }
                  *puVar2 = uVar1;
                  puVar2[1] = uVar3;
                  puVar2[2] = uVar4;
                  puVar2 = puVar2 + 3;
                }
                *puVar2 = uVar1;
                puVar2[1] = uVar3;
                puVar2[2] = uVar4;
                puVar2 = puVar2 + 3;
              }
              *puVar2 = uVar1;
              puVar2[1] = uVar3;
              puVar2[2] = uVar4;
              puVar2 = puVar2 + 3;
            }
            *puVar2 = uVar1;
            puVar2[1] = uVar3;
            puVar2[2] = uVar4;
            puVar2 = puVar2 + 3;
          }
          *puVar2 = uVar1;
          puVar2[1] = uVar3;
          puVar2[2] = uVar4;
          puVar7 = puVar2 + 3;
          if (puVar10 == puVar2 + 3) {
            return;
          }
        }
        do {
          *puVar7 = uVar1;
          puVar7[1] = uVar3;
          puVar7[2] = uVar4;
          puVar2 = puVar7 + 0x18;
          puVar7[3] = uVar1;
          puVar7[4] = uVar3;
          puVar7[5] = uVar4;
          puVar7[6] = uVar1;
          puVar7[7] = uVar3;
          puVar7[8] = uVar4;
          puVar7[9] = uVar1;
          puVar7[10] = uVar3;
          puVar7[0xb] = uVar4;
          puVar7[0xc] = uVar1;
          puVar7[0xd] = uVar3;
          puVar7[0xe] = uVar4;
          puVar7[0xf] = uVar1;
          puVar7[0x10] = uVar3;
          puVar7[0x11] = uVar4;
          puVar7[0x12] = uVar1;
          puVar7[0x13] = uVar3;
          puVar7[0x14] = uVar4;
          puVar7[0x15] = uVar1;
          puVar7[0x16] = uVar3;
          puVar7[0x17] = uVar4;
          puVar7 = puVar2;
        } while (puVar10 != puVar2);
      }
    }
    return;
  }
  iVar6 = *(int *)this;
  iVar5 = (int)puVar10 - iVar6 >> 2;
  uVar8 = iVar5 * -0x55555555;
  if (iVar5 * 0x55555555 + 0x15555555U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar8 < param_3) {
    local_44 = uVar8 + param_3;
  }
  else {
    local_44 = iVar5 * 0x55555556;
  }
  if ((local_44 < uVar8) || (0x15555555 < local_44)) {
    local_44 = 0xfffffffc;
    iVar5 = ((int)param_2 - iVar6 >> 2) * -0x55555555;
LAB_0013a9c4:
    __dest = operator_new(local_44);
  }
  else {
    iVar5 = ((int)param_2 - iVar6 >> 2) * -0x55555555;
    if (local_44 != 0) {
      local_44 = local_44 * 0xc;
      goto LAB_0013a9c4;
    }
    __dest = (void *)0x0;
    local_44 = 0;
  }
  uVar1 = *param_4;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar8 = param_3 - 1;
  puVar2 = (undefined4 *)((int)__dest + iVar5 * 0xc);
  uVar11 = uVar8 & 7;
  puVar10 = puVar2 + 6;
  *puVar2 = uVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  if (uVar8 != 0) {
    if (uVar11 != 0) {
      if (uVar11 != 1) {
        if (uVar11 != 2) {
          if (uVar11 != 3) {
            if (uVar11 != 4) {
              if (uVar11 != 5) {
                if (uVar11 != 6) {
                  puVar10 = puVar2 + 9;
                  uVar8 = param_3 - 2;
                  uVar1 = *param_4;
                  uVar3 = param_4[1];
                  uVar4 = param_4[2];
                }
                uVar8 = uVar8 - 1;
                if (uVar11 != 6) {
                  puVar2[3] = uVar1;
                  puVar2[4] = uVar3;
                  puVar2[5] = uVar4;
                }
                uVar1 = *param_4;
                uVar3 = param_4[1];
                puVar10[-1] = param_4[2];
                puVar10[-2] = uVar3;
                puVar10[-3] = uVar1;
                puVar10 = puVar10 + 3;
              }
              uVar1 = *param_4;
              uVar3 = param_4[1];
              uVar8 = uVar8 - 1;
              puVar10[-1] = param_4[2];
              puVar10[-2] = uVar3;
              puVar10[-3] = uVar1;
              puVar10 = puVar10 + 3;
            }
            uVar1 = *param_4;
            uVar3 = param_4[1];
            uVar8 = uVar8 - 1;
            puVar10[-1] = param_4[2];
            puVar10[-2] = uVar3;
            puVar10[-3] = uVar1;
            puVar10 = puVar10 + 3;
          }
          uVar1 = *param_4;
          uVar3 = param_4[1];
          uVar8 = uVar8 - 1;
          puVar10[-1] = param_4[2];
          puVar10[-2] = uVar3;
          puVar10[-3] = uVar1;
          puVar10 = puVar10 + 3;
        }
        uVar1 = *param_4;
        uVar3 = param_4[1];
        uVar8 = uVar8 - 1;
        puVar10[-1] = param_4[2];
        puVar10[-2] = uVar3;
        puVar10[-3] = uVar1;
        puVar10 = puVar10 + 3;
      }
      uVar1 = *param_4;
      uVar3 = param_4[1];
      uVar8 = uVar8 - 1;
      puVar10[-1] = param_4[2];
      puVar10[-2] = uVar3;
      puVar10[-3] = uVar1;
      puVar10 = puVar10 + 3;
      if (uVar8 == 0) goto LAB_0013aae6;
    }
    do {
      uVar1 = *param_4;
      uVar3 = param_4[1];
      uVar8 = uVar8 - 8;
      puVar10[-1] = param_4[2];
      puVar10[-2] = uVar3;
      puVar10[-3] = uVar1;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      *puVar10 = *param_4;
      puVar10[1] = uVar1;
      puVar10[2] = uVar3;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      puVar10[3] = *param_4;
      puVar10[4] = uVar1;
      puVar10[5] = uVar3;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      puVar10[6] = *param_4;
      puVar10[7] = uVar1;
      puVar10[8] = uVar3;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      puVar10[9] = *param_4;
      puVar10[10] = uVar1;
      puVar10[0xb] = uVar3;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      puVar10[0xc] = *param_4;
      puVar10[0xd] = uVar1;
      puVar10[0xe] = uVar3;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      puVar10[0xf] = *param_4;
      puVar10[0x10] = uVar1;
      puVar10[0x11] = uVar3;
      uVar1 = param_4[1];
      uVar3 = param_4[2];
      puVar10[0x12] = *param_4;
      puVar10[0x13] = uVar1;
      puVar10[0x14] = uVar3;
      puVar10 = puVar10 + 0x18;
    } while (uVar8 != 0);
  }
LAB_0013aae6:
  iVar5 = (int)param_2 - (int)*(void **)this >> 2;
  sVar9 = 0;
  if (iVar5 * -0x55555555 != 0) {
    sVar9 = iVar5 << 2;
    memmove(__dest,*(void **)this,sVar9);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 0xc + sVar9);
  iVar5 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar9 = 0;
  if (iVar5 * -0x55555555 != 0) {
    sVar9 = iVar5 << 2;
    memmove(__dest_00,param_2,sVar9);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 4) = sVar9 + (int)__dest_00;
  *(uint *)(this + 8) = local_44 + (int)__dest;
  return;
}



/* 0x0012acd8 std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::_M_fill_insert */

/* std::vector<xml_AEDataValue, std::allocator<xml_AEDataValue>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataValue*, std::vector<xml_AEDataValue,
   std::allocator<xml_AEDataValue> > >, unsigned int, xml_AEDataValue const&) */

void __thiscall
std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::_M_fill_insert
          (vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *this,undefined1 *param_2,
          uint param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  void *__dest;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  void *__dest_00;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  size_t sVar14;
  uint local_30;
  
  if (param_3 == 0) {
    return;
  }
  puVar11 = *(undefined1 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar11 >> 3)) {
    uVar1 = *(undefined1 *)param_4;
    uVar10 = param_4[1];
    uVar6 = (int)puVar11 - (int)param_2 >> 3;
    if (param_3 < uVar6) {
      iVar9 = param_3 * 8;
      if (iVar9 == 0) {
        puVar3 = puVar11;
      }
      else {
        memmove(puVar11,puVar11 + param_3 * -8,(iVar9 >> 3) << 3);
        puVar3 = *(undefined1 **)(this + 4);
      }
      *(undefined1 **)(this + 4) = puVar3 + iVar9;
      iVar8 = (int)(puVar11 + param_3 * -8) - (int)param_2 >> 3;
      if (iVar8 != 0) {
        memmove(puVar11 + iVar8 * -8,param_2,iVar8 * 8);
      }
      puVar11 = param_2 + iVar9;
      if (puVar11 == param_2) {
        return;
      }
      puVar3 = param_2 + 8;
      *param_2 = uVar1;
      *(undefined4 *)(param_2 + 4) = uVar10;
      uVar6 = ((uint)(puVar11 + (-8 - (int)param_2)) & 0x3f) >> 3;
      if (puVar11 == puVar3) {
        return;
      }
      puVar7 = puVar3;
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    *puVar3 = uVar1;
                    *(undefined4 *)(param_2 + 0xc) = uVar10;
                    puVar7 = param_2 + 0x10;
                  }
                  puVar3 = puVar7 + 8;
                  *puVar7 = uVar1;
                  *(undefined4 *)(puVar7 + 4) = uVar10;
                }
                *puVar3 = uVar1;
                puVar7 = puVar3 + 8;
                *(undefined4 *)(puVar3 + 4) = uVar10;
              }
              *puVar7 = uVar1;
              puVar3 = puVar7 + 8;
              *(undefined4 *)(puVar7 + 4) = uVar10;
            }
            *puVar3 = uVar1;
            puVar7 = puVar3 + 8;
            *(undefined4 *)(puVar3 + 4) = uVar10;
          }
          *puVar7 = uVar1;
          puVar3 = puVar7 + 8;
          *(undefined4 *)(puVar7 + 4) = uVar10;
        }
        *puVar3 = uVar1;
        *(undefined4 *)(puVar3 + 4) = uVar10;
        puVar7 = puVar3 + 8;
        if (puVar11 == puVar3 + 8) {
          return;
        }
      }
      do {
        *puVar7 = uVar1;
        puVar3 = puVar7 + 0x40;
        *(undefined4 *)(puVar7 + 4) = uVar10;
        puVar7[8] = uVar1;
        *(undefined4 *)(puVar7 + 0xc) = uVar10;
        puVar7[0x10] = uVar1;
        *(undefined4 *)(puVar7 + 0x14) = uVar10;
        puVar7[0x18] = uVar1;
        *(undefined4 *)(puVar7 + 0x1c) = uVar10;
        puVar7[0x20] = uVar1;
        *(undefined4 *)(puVar7 + 0x24) = uVar10;
        puVar7[0x28] = uVar1;
        *(undefined4 *)(puVar7 + 0x2c) = uVar10;
        puVar7[0x30] = uVar1;
        *(undefined4 *)(puVar7 + 0x34) = uVar10;
        puVar7[0x38] = uVar1;
        *(undefined4 *)(puVar7 + 0x3c) = uVar10;
        puVar7 = puVar3;
      } while (puVar11 != puVar3);
      return;
    }
    iVar9 = param_3 - uVar6;
    if (iVar9 == 0) {
      puVar3 = puVar11;
      goto LAB_0013addc;
    }
    uVar4 = iVar9 - 1;
    *puVar11 = uVar1;
    uVar2 = uVar4 & 7;
    *(undefined4 *)(puVar11 + 4) = uVar10;
    puVar12 = (undefined4 *)(puVar11 + 0xc);
    if (uVar4 != 0) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          puVar13 = puVar12;
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    puVar11[8] = uVar1;
                    uVar4 = iVar9 - 2;
                    puVar13 = (undefined4 *)(puVar11 + 0x14);
                    *puVar12 = uVar10;
                  }
                  uVar4 = uVar4 - 1;
                  *(undefined1 *)(puVar13 + -1) = uVar1;
                  puVar12 = puVar13 + 2;
                  *puVar13 = uVar10;
                }
                uVar4 = uVar4 - 1;
                *(undefined1 *)(puVar12 + -1) = uVar1;
                puVar13 = puVar12 + 2;
                *puVar12 = uVar10;
              }
              uVar4 = uVar4 - 1;
              *(undefined1 *)(puVar13 + -1) = uVar1;
              puVar12 = puVar13 + 2;
              *puVar13 = uVar10;
            }
            uVar4 = uVar4 - 1;
            *(undefined1 *)(puVar12 + -1) = uVar1;
            puVar13 = puVar12 + 2;
            *puVar12 = uVar10;
          }
          uVar4 = uVar4 - 1;
          *(undefined1 *)(puVar13 + -1) = uVar1;
          puVar12 = puVar13 + 2;
          *puVar13 = uVar10;
        }
        uVar4 = uVar4 - 1;
        *(undefined1 *)(puVar12 + -1) = uVar1;
        *puVar12 = uVar10;
        puVar12 = puVar12 + 2;
        if (uVar4 == 0) goto LAB_0013adda;
      }
      do {
        uVar4 = uVar4 - 8;
        *(undefined1 *)(puVar12 + -1) = uVar1;
        *puVar12 = uVar10;
        *(undefined1 *)(puVar12 + 1) = uVar1;
        puVar12[2] = uVar10;
        *(undefined1 *)(puVar12 + 3) = uVar1;
        puVar12[4] = uVar10;
        *(undefined1 *)(puVar12 + 5) = uVar1;
        puVar12[6] = uVar10;
        *(undefined1 *)(puVar12 + 7) = uVar1;
        puVar12[8] = uVar10;
        *(undefined1 *)(puVar12 + 9) = uVar1;
        puVar12[10] = uVar10;
        *(undefined1 *)(puVar12 + 0xb) = uVar1;
        puVar12[0xc] = uVar10;
        *(undefined1 *)(puVar12 + 0xd) = uVar1;
        puVar12[0xe] = uVar10;
        puVar12 = puVar12 + 0x10;
      } while (uVar4 != 0);
    }
LAB_0013adda:
    puVar3 = *(undefined1 **)(this + 4);
LAB_0013addc:
    puVar3 = puVar3 + iVar9 * 8;
    *(undefined1 **)(this + 4) = puVar3;
    sVar14 = 0;
    if (uVar6 != 0) {
      sVar14 = uVar6 << 3;
      memmove(puVar3,param_2,sVar14);
      puVar3 = *(undefined1 **)(this + 4);
    }
    *(undefined1 **)(this + 4) = puVar3 + sVar14;
    if (puVar11 != param_2) {
      puVar3 = param_2 + 8;
      *param_2 = uVar1;
      *(undefined4 *)(param_2 + 4) = uVar10;
      uVar6 = ((uint)(puVar11 + (-8 - (int)param_2)) & 0x3f) >> 3;
      if (puVar11 != puVar3) {
        puVar7 = puVar3;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      *puVar3 = uVar1;
                      *(undefined4 *)(param_2 + 0xc) = uVar10;
                      puVar7 = param_2 + 0x10;
                    }
                    puVar3 = puVar7 + 8;
                    *puVar7 = uVar1;
                    *(undefined4 *)(puVar7 + 4) = uVar10;
                  }
                  *puVar3 = uVar1;
                  puVar7 = puVar3 + 8;
                  *(undefined4 *)(puVar3 + 4) = uVar10;
                }
                *puVar7 = uVar1;
                puVar3 = puVar7 + 8;
                *(undefined4 *)(puVar7 + 4) = uVar10;
              }
              *puVar3 = uVar1;
              puVar7 = puVar3 + 8;
              *(undefined4 *)(puVar3 + 4) = uVar10;
            }
            *puVar7 = uVar1;
            puVar3 = puVar7 + 8;
            *(undefined4 *)(puVar7 + 4) = uVar10;
          }
          *puVar3 = uVar1;
          *(undefined4 *)(puVar3 + 4) = uVar10;
          puVar7 = puVar3 + 8;
          if (puVar11 == puVar3 + 8) {
            return;
          }
        }
        do {
          *puVar7 = uVar1;
          puVar3 = puVar7 + 0x40;
          *(undefined4 *)(puVar7 + 4) = uVar10;
          puVar7[8] = uVar1;
          *(undefined4 *)(puVar7 + 0xc) = uVar10;
          puVar7[0x10] = uVar1;
          *(undefined4 *)(puVar7 + 0x14) = uVar10;
          puVar7[0x18] = uVar1;
          *(undefined4 *)(puVar7 + 0x1c) = uVar10;
          puVar7[0x20] = uVar1;
          *(undefined4 *)(puVar7 + 0x24) = uVar10;
          puVar7[0x28] = uVar1;
          *(undefined4 *)(puVar7 + 0x2c) = uVar10;
          puVar7[0x30] = uVar1;
          *(undefined4 *)(puVar7 + 0x34) = uVar10;
          puVar7[0x38] = uVar1;
          *(undefined4 *)(puVar7 + 0x3c) = uVar10;
          puVar7 = puVar3;
        } while (puVar11 != puVar3);
      }
    }
    return;
  }
  iVar9 = *(int *)this;
  uVar6 = (int)puVar11 - iVar9 >> 3;
  if (0x1fffffff - uVar6 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar6 < param_3) {
    local_30 = uVar6 + param_3;
  }
  else {
    local_30 = uVar6 * 2;
  }
  if ((local_30 < uVar6) || (0x1fffffff < local_30)) {
    local_30 = 0xfffffff8;
    iVar9 = (int)param_2 - iVar9 >> 3;
LAB_0013aee2:
    __dest = operator_new(local_30);
  }
  else {
    iVar9 = (int)param_2 - iVar9 >> 3;
    if (local_30 != 0) {
      local_30 = local_30 << 3;
      goto LAB_0013aee2;
    }
    __dest = (void *)0x0;
    local_30 = 0;
  }
  uVar10 = *param_4;
  uVar5 = param_4[1];
  puVar13 = (undefined4 *)((int)__dest + iVar9 * 8);
  uVar6 = param_3 - 1;
  puVar12 = puVar13 + 4;
  uVar4 = uVar6 & 7;
  *puVar13 = uVar10;
  puVar13[1] = uVar5;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  puVar12 = puVar13 + 6;
                  uVar6 = param_3 - 2;
                  uVar10 = *param_4;
                  uVar5 = param_4[1];
                }
                uVar6 = uVar6 - 1;
                if (uVar4 != 6) {
                  puVar13[2] = uVar10;
                  puVar13[3] = uVar5;
                }
                uVar10 = *param_4;
                puVar12[-1] = param_4[1];
                puVar12[-2] = uVar10;
                puVar12 = puVar12 + 2;
              }
              uVar10 = *param_4;
              uVar6 = uVar6 - 1;
              puVar12[-1] = param_4[1];
              puVar12[-2] = uVar10;
              puVar12 = puVar12 + 2;
            }
            uVar10 = *param_4;
            uVar6 = uVar6 - 1;
            puVar12[-1] = param_4[1];
            puVar12[-2] = uVar10;
            puVar12 = puVar12 + 2;
          }
          uVar10 = *param_4;
          uVar6 = uVar6 - 1;
          puVar12[-1] = param_4[1];
          puVar12[-2] = uVar10;
          puVar12 = puVar12 + 2;
        }
        uVar10 = *param_4;
        uVar6 = uVar6 - 1;
        puVar12[-1] = param_4[1];
        puVar12[-2] = uVar10;
        puVar12 = puVar12 + 2;
      }
      uVar10 = *param_4;
      uVar6 = uVar6 - 1;
      puVar12[-1] = param_4[1];
      puVar12[-2] = uVar10;
      puVar12 = puVar12 + 2;
      if (uVar6 == 0) goto LAB_0013affa;
    }
    do {
      uVar10 = *param_4;
      puVar12[-1] = param_4[1];
      puVar12[-2] = uVar10;
      uVar6 = uVar6 - 8;
      uVar10 = param_4[1];
      *puVar12 = *param_4;
      puVar12[1] = uVar10;
      uVar10 = param_4[1];
      puVar12[2] = *param_4;
      puVar12[3] = uVar10;
      uVar10 = param_4[1];
      puVar12[4] = *param_4;
      puVar12[5] = uVar10;
      uVar10 = param_4[1];
      puVar12[6] = *param_4;
      puVar12[7] = uVar10;
      uVar10 = param_4[1];
      puVar12[8] = *param_4;
      puVar12[9] = uVar10;
      uVar10 = param_4[1];
      puVar12[10] = *param_4;
      puVar12[0xb] = uVar10;
      uVar10 = param_4[1];
      puVar12[0xc] = *param_4;
      puVar12[0xd] = uVar10;
      puVar12 = puVar12 + 0x10;
    } while (uVar6 != 0);
  }
LAB_0013affa:
  iVar9 = (int)param_2 - (int)*(void **)this >> 3;
  sVar14 = 0;
  if (iVar9 != 0) {
    sVar14 = iVar9 << 3;
    memmove(__dest,*(void **)this,sVar14);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 8 + sVar14);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 3;
  sVar14 = 0;
  if (iVar9 != 0) {
    sVar14 = iVar9 << 3;
    memmove(__dest_00,param_2,sVar14);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar14;
  *(uint *)(this + 8) = local_30 + (int)__dest;
  return;
}



/* 0x0012b1a0 std::__uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*> */

/* xml_AEImage* std::__uninitialized_copy<false>::__uninit_copy<xml_AEImage*,
   xml_AEImage*>(xml_AEImage*, xml_AEImage*, xml_AEImage*) */

xml_AEImage *
std::__uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>
          (xml_AEImage *param_1,xml_AEImage *param_2,xml_AEImage *param_3)

{
  xml_AEImage *pxVar1;
  uint uVar2;
  xml_AEImage *pxVar3;
  xml_AEImage *pxVar4;
  xml_AEImage *pxVar5;
  
  pxVar1 = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0xc - (int)param_1)) >> 2) * 0x2aaaaaab & 3;
    if (param_3 != (xml_AEImage *)0x0) {
      FUN_001ebff0(param_3,param_1);
      *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
      *(undefined2 *)(param_3 + 6) = *(undefined2 *)(param_1 + 6);
      *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
    }
    pxVar5 = param_1 + 0xc;
    pxVar4 = param_1 + 0x18;
    pxVar1 = param_3 + 0xc;
    pxVar3 = param_3 + 0x18;
    if (param_2 != pxVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (pxVar1 != (xml_AEImage *)0x0) {
              FUN_001ebff0(pxVar1,pxVar5);
              *(undefined2 *)(param_3 + 0x10) = *(undefined2 *)(param_1 + 0x10);
              *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x12);
              *(undefined2 *)(param_3 + 0x14) = *(undefined2 *)(param_1 + 0x14);
            }
            pxVar5 = param_1 + 0x18;
            pxVar1 = param_3 + 0x18;
            pxVar4 = param_1 + 0x24;
            pxVar3 = param_3 + 0x24;
          }
          if (pxVar1 != (xml_AEImage *)0x0) {
            FUN_001ebff0(pxVar1,pxVar5);
            *(undefined2 *)(pxVar3 + -8) = *(undefined2 *)(pxVar4 + -8);
            *(undefined2 *)(pxVar3 + -6) = *(undefined2 *)(pxVar4 + -6);
            *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(pxVar5 + 8);
          }
          pxVar5 = pxVar5 + 0xc;
          pxVar1 = pxVar1 + 0xc;
          pxVar4 = pxVar4 + 0xc;
          pxVar3 = pxVar3 + 0xc;
        }
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1,pxVar5);
          *(undefined2 *)(pxVar3 + -8) = *(undefined2 *)(pxVar4 + -8);
          *(undefined2 *)(pxVar3 + -6) = *(undefined2 *)(pxVar4 + -6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(pxVar5 + 8);
        }
        pxVar5 = pxVar5 + 0xc;
        pxVar1 = pxVar1 + 0xc;
        pxVar4 = pxVar4 + 0xc;
        pxVar3 = pxVar3 + 0xc;
        if (param_2 == pxVar5) {
          return pxVar1;
        }
      }
      do {
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1,pxVar5);
          *(undefined2 *)(pxVar3 + -8) = *(undefined2 *)(pxVar4 + -8);
          *(undefined2 *)(pxVar3 + -6) = *(undefined2 *)(pxVar4 + -6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(pxVar5 + 8);
        }
        if (pxVar1 + 0xc != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1 + 0xc,pxVar5 + 0xc);
          *(undefined2 *)(pxVar3 + 4) = *(undefined2 *)(pxVar4 + 4);
          *(undefined2 *)(pxVar3 + 6) = *(undefined2 *)(pxVar4 + 6);
          *(undefined2 *)(pxVar1 + 0x14) = *(undefined2 *)(pxVar5 + 0x14);
        }
        if (pxVar1 + 0x18 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1 + 0x18,pxVar5 + 0x18);
          *(undefined2 *)(pxVar3 + 0x10) = *(undefined2 *)(pxVar4 + 0x10);
          *(undefined2 *)(pxVar3 + 0x12) = *(undefined2 *)(pxVar4 + 0x12);
          *(undefined2 *)(pxVar1 + 0x20) = *(undefined2 *)(pxVar5 + 0x20);
        }
        if (pxVar1 + 0x24 != (xml_AEImage *)0x0) {
          FUN_001ebff0(pxVar1 + 0x24,pxVar5 + 0x24);
          *(undefined2 *)(pxVar3 + 0x1c) = *(undefined2 *)(pxVar4 + 0x1c);
          *(undefined2 *)(pxVar3 + 0x1e) = *(undefined2 *)(pxVar4 + 0x1e);
          *(undefined2 *)(pxVar1 + 0x2c) = *(undefined2 *)(pxVar5 + 0x2c);
        }
        pxVar5 = pxVar5 + 0x30;
        pxVar1 = pxVar1 + 0x30;
        pxVar4 = pxVar4 + 0x30;
        pxVar3 = pxVar3 + 0x30;
      } while (param_2 != pxVar5);
    }
  }
  return pxVar1;
}



/* 0x0012b4c8 std::vector<xml_AEImage,std::allocator<xml_AEImage>>::_M_fill_insert */

/* std::vector<xml_AEImage, std::allocator<xml_AEImage>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEImage*, std::vector<xml_AEImage,
   std::allocator<xml_AEImage> > >, unsigned int, xml_AEImage const&) */

void __thiscall
std::vector<xml_AEImage,std::allocator<xml_AEImage>>::_M_fill_insert
          (vector<xml_AEImage,std::allocator<xml_AEImage>> *this,xml_AEImage *param_2,uint param_3,
          xml_AEImage *param_4)

{
  bool bVar1;
  xml_AEImage *pxVar2;
  xml_AEImage *pxVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  xml_AEImage *pxVar10;
  xml_AEImage *pxVar11;
  int *piVar12;
  xml_AEImage *pxVar13;
  xml_AEImage *pxVar14;
  int *piVar15;
  int local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555)) {
    FUN_001ebff0((xml_AEImage *)&local_38,param_4);
    pxVar2 = *(xml_AEImage **)(this + 4);
    local_34 = *(undefined2 *)(param_4 + 4);
    local_32 = *(undefined2 *)(param_4 + 6);
    local_30 = *(undefined2 *)(param_4 + 8);
    iVar7 = (int)pxVar2 - (int)param_2 >> 2;
    if ((uint)(iVar7 * -0x55555555) <= param_3) {
      param_3 = param_3 + iVar7 * 0x55555555;
      __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage>
                (pxVar2,param_3,(xml_AEImage *)&local_38);
      pxVar3 = (xml_AEImage *)(*(int *)(this + 4) + param_3 * 0xc);
      *(xml_AEImage **)(this + 4) = pxVar3;
      __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>(param_2,pxVar2,pxVar3);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar7 * 4;
      if (param_2 != pxVar2) {
        uVar6 = ((uint)(pxVar2 + (-0xc - (int)param_2)) >> 2) * 0x2aaaaaab & 3;
        FUN_001ec044(param_2,(xml_AEImage *)&local_38);
        pxVar10 = param_2 + 0xc;
        pxVar3 = param_2 + 0x18;
        *(undefined2 *)(param_2 + 4) = local_34;
        *(undefined2 *)(param_2 + 6) = local_32;
        *(undefined2 *)(param_2 + 8) = local_30;
        if (pxVar2 != pxVar10) {
          pxVar11 = pxVar10;
          if (uVar6 != 0) {
            if (uVar6 != 1) {
              pxVar13 = pxVar3;
              if (uVar6 != 2) {
                FUN_001ec044(pxVar10,(xml_AEImage *)&local_38);
                pxVar13 = param_2 + 0x24;
                pxVar11 = param_2 + 0x18;
                *(undefined2 *)(param_2 + 0x10) = local_34;
                *(undefined2 *)(param_2 + 0x12) = local_32;
                *(undefined2 *)(param_2 + 0x14) = local_30;
              }
              FUN_001ec044(pxVar11,(xml_AEImage *)&local_38);
              pxVar3 = pxVar13 + 0xc;
              pxVar10 = pxVar11 + 0xc;
              *(undefined2 *)(pxVar13 + -8) = local_34;
              *(undefined2 *)(pxVar13 + -6) = local_32;
              *(undefined2 *)(pxVar11 + 8) = local_30;
            }
            FUN_001ec044(pxVar10,(xml_AEImage *)&local_38);
            *(undefined2 *)(pxVar3 + -8) = local_34;
            *(undefined2 *)(pxVar3 + -6) = local_32;
            *(undefined2 *)(pxVar10 + 8) = local_30;
            pxVar11 = pxVar10 + 0xc;
            pxVar3 = pxVar3 + 0xc;
            if (pxVar2 == pxVar10 + 0xc) goto LAB_0013b8aa;
          }
          do {
            FUN_001ec044(pxVar11,(xml_AEImage *)&local_38);
            *(undefined2 *)(pxVar3 + -8) = local_34;
            *(undefined2 *)(pxVar3 + -6) = local_32;
            *(undefined2 *)(pxVar11 + 8) = local_30;
            FUN_001ec044(pxVar11 + 0xc,(xml_AEImage *)&local_38);
            *(undefined2 *)(pxVar3 + 4) = local_34;
            *(undefined2 *)(pxVar3 + 6) = local_32;
            *(undefined2 *)(pxVar11 + 0x14) = local_30;
            FUN_001ec044(pxVar11 + 0x18,(xml_AEImage *)&local_38);
            *(undefined2 *)(pxVar3 + 0x10) = local_34;
            *(undefined2 *)(pxVar3 + 0x12) = local_32;
            *(undefined2 *)(pxVar11 + 0x20) = local_30;
            FUN_001ec044(pxVar11 + 0x24,(xml_AEImage *)&local_38);
            pxVar10 = pxVar11 + 0x30;
            *(undefined2 *)(pxVar3 + 0x1c) = local_34;
            *(undefined2 *)(pxVar3 + 0x1e) = local_32;
            *(undefined2 *)(pxVar11 + 0x2c) = local_30;
            pxVar11 = pxVar10;
            pxVar3 = pxVar3 + 0x30;
          } while (pxVar2 != pxVar10);
        }
      }
      goto LAB_0013b8aa;
    }
    pxVar3 = pxVar2 + param_3 * -0xc;
    __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>(pxVar3,pxVar2,pxVar2);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
    iVar7 = ((int)pxVar3 - (int)param_2 >> 2) * -0x55555555;
    if (0 < iVar7) {
      pxVar11 = pxVar3 + -0xc;
      pxVar10 = pxVar2 + -0xc;
      uVar6 = iVar7 - 1U & 3;
      FUN_001ec044(pxVar10,pxVar11);
      *(undefined2 *)(pxVar2 + -8) = *(undefined2 *)(pxVar3 + -8);
      *(undefined2 *)(pxVar2 + -6) = *(undefined2 *)(pxVar3 + -6);
      *(undefined2 *)(pxVar2 + -4) = *(undefined2 *)(pxVar3 + -4);
      iVar9 = iVar7 + -1;
      if (iVar9 != 0) {
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            pxVar13 = pxVar10;
            pxVar14 = pxVar11;
            if (uVar6 != 2) {
              pxVar13 = pxVar2 + -0x18;
              pxVar14 = pxVar3 + -0x18;
              FUN_001ec044(pxVar13,pxVar14);
              iVar9 = iVar7 + -2;
              *(undefined2 *)(pxVar2 + -0x14) = *(undefined2 *)(pxVar3 + -0x14);
              *(undefined2 *)(pxVar2 + -0x12) = *(undefined2 *)(pxVar3 + -0x12);
              *(undefined2 *)(pxVar2 + -0x10) = *(undefined2 *)(pxVar3 + -0x10);
            }
            pxVar10 = pxVar13 + -0xc;
            pxVar11 = pxVar14 + -0xc;
            FUN_001ec044(pxVar10,pxVar11);
            iVar9 = iVar9 + -1;
            *(undefined2 *)(pxVar13 + -8) = *(undefined2 *)(pxVar14 + -8);
            *(undefined2 *)(pxVar13 + -6) = *(undefined2 *)(pxVar14 + -6);
            *(undefined2 *)(pxVar13 + -4) = *(undefined2 *)(pxVar14 + -4);
          }
          FUN_001ec044(pxVar10 + -0xc,pxVar11 + -0xc);
          iVar9 = iVar9 + -1;
          *(undefined2 *)(pxVar10 + -8) = *(undefined2 *)(pxVar11 + -8);
          *(undefined2 *)(pxVar10 + -6) = *(undefined2 *)(pxVar11 + -6);
          *(undefined2 *)(pxVar10 + -4) = *(undefined2 *)(pxVar11 + -4);
          pxVar10 = pxVar10 + -0xc;
          pxVar11 = pxVar11 + -0xc;
          if (iVar9 == 0) goto LAB_0013bac4;
        }
        do {
          FUN_001ec044(pxVar10 + -0xc,pxVar11 + -0xc);
          *(undefined2 *)(pxVar10 + -8) = *(undefined2 *)(pxVar11 + -8);
          *(undefined2 *)(pxVar10 + -6) = *(undefined2 *)(pxVar11 + -6);
          *(undefined2 *)(pxVar10 + -4) = *(undefined2 *)(pxVar11 + -4);
          FUN_001ec044(pxVar10 + -0x18,pxVar11 + -0x18);
          *(undefined2 *)(pxVar10 + -0x14) = *(undefined2 *)(pxVar11 + -0x14);
          *(undefined2 *)(pxVar10 + -0x12) = *(undefined2 *)(pxVar11 + -0x12);
          *(undefined2 *)(pxVar10 + -0x10) = *(undefined2 *)(pxVar11 + -0x10);
          FUN_001ec044(pxVar10 + -0x24,pxVar11 + -0x24);
          *(undefined2 *)(pxVar10 + -0x20) = *(undefined2 *)(pxVar11 + -0x20);
          *(undefined2 *)(pxVar10 + -0x1e) = *(undefined2 *)(pxVar11 + -0x1e);
          *(undefined2 *)(pxVar10 + -0x1c) = *(undefined2 *)(pxVar11 + -0x1c);
          FUN_001ec044(pxVar10 + -0x30,pxVar11 + -0x30);
          *(undefined2 *)(pxVar10 + -0x2c) = *(undefined2 *)(pxVar11 + -0x2c);
          *(undefined2 *)(pxVar10 + -0x2a) = *(undefined2 *)(pxVar11 + -0x2a);
          *(undefined2 *)(pxVar10 + -0x28) = *(undefined2 *)(pxVar11 + -0x28);
          iVar9 = iVar9 + -4;
          pxVar10 = pxVar10 + -0x30;
          pxVar11 = pxVar11 + -0x30;
        } while (iVar9 != 0);
      }
    }
LAB_0013bac4:
    pxVar2 = param_2 + param_3 * 0xc;
    if (pxVar2 != param_2) {
      uVar6 = ((uint)(pxVar2 + (-0xc - (int)param_2)) >> 2) * 0x2aaaaaab & 3;
      FUN_001ec044(param_2,(xml_AEImage *)&local_38);
      pxVar10 = param_2 + 0xc;
      pxVar3 = param_2 + 0x18;
      *(undefined2 *)(param_2 + 4) = local_34;
      *(undefined2 *)(param_2 + 6) = local_32;
      *(undefined2 *)(param_2 + 8) = local_30;
      if (pxVar2 != pxVar10) {
        pxVar11 = pxVar10;
        if (uVar6 != 0) {
          if (uVar6 != 1) {
            pxVar13 = pxVar3;
            if (uVar6 != 2) {
              FUN_001ec044(pxVar10,(xml_AEImage *)&local_38);
              pxVar13 = param_2 + 0x24;
              pxVar11 = param_2 + 0x18;
              *(undefined2 *)(param_2 + 0x10) = local_34;
              *(undefined2 *)(param_2 + 0x12) = local_32;
              *(undefined2 *)(param_2 + 0x14) = local_30;
            }
            FUN_001ec044(pxVar11,(xml_AEImage *)&local_38);
            pxVar3 = pxVar13 + 0xc;
            pxVar10 = pxVar11 + 0xc;
            *(undefined2 *)(pxVar13 + -8) = local_34;
            *(undefined2 *)(pxVar13 + -6) = local_32;
            *(undefined2 *)(pxVar11 + 8) = local_30;
          }
          FUN_001ec044(pxVar10,(xml_AEImage *)&local_38);
          *(undefined2 *)(pxVar3 + -8) = local_34;
          *(undefined2 *)(pxVar3 + -6) = local_32;
          *(undefined2 *)(pxVar10 + 8) = local_30;
          pxVar11 = pxVar10 + 0xc;
          pxVar3 = pxVar3 + 0xc;
          if (pxVar2 == pxVar10 + 0xc) goto LAB_0013b8aa;
        }
        do {
          FUN_001ec044(pxVar11,(xml_AEImage *)&local_38);
          *(undefined2 *)(pxVar3 + -8) = local_34;
          *(undefined2 *)(pxVar3 + -6) = local_32;
          *(undefined2 *)(pxVar11 + 8) = local_30;
          FUN_001ec044(pxVar11 + 0xc,(xml_AEImage *)&local_38);
          *(undefined2 *)(pxVar3 + 4) = local_34;
          *(undefined2 *)(pxVar3 + 6) = local_32;
          *(undefined2 *)(pxVar11 + 0x14) = local_30;
          FUN_001ec044(pxVar11 + 0x18,(xml_AEImage *)&local_38);
          *(undefined2 *)(pxVar3 + 0x10) = local_34;
          *(undefined2 *)(pxVar3 + 0x12) = local_32;
          *(undefined2 *)(pxVar11 + 0x20) = local_30;
          FUN_001ec044(pxVar11 + 0x24,(xml_AEImage *)&local_38);
          pxVar10 = pxVar11 + 0x30;
          *(undefined2 *)(pxVar3 + 0x1c) = local_34;
          *(undefined2 *)(pxVar3 + 0x1e) = local_32;
          *(undefined2 *)(pxVar11 + 0x2c) = local_30;
          pxVar11 = pxVar10;
          pxVar3 = pxVar3 + 0x30;
        } while (pxVar2 != pxVar10);
      }
    }
LAB_0013b8aa:
    if ((undefined4 *)(local_38 + -0xc) == &DAT_00242a08) {
      return;
    }
    piVar8 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar7 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_38 + -0xc));
      return;
    }
    return;
  }
  iVar9 = *(int *)this;
  iVar7 = *(int *)(this + 4) - iVar9 >> 2;
  uVar6 = iVar7 * -0x55555555;
  if (iVar7 * 0x55555555 + 0x15555555U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar6 < param_3) {
    uVar5 = uVar6 + param_3;
  }
  else {
    uVar5 = iVar7 * 0x55555556;
  }
  if ((uVar5 < uVar6) || (0x15555555 < uVar5)) {
    uVar5 = 0x15555555;
    uVar6 = 0xfffffffc;
LAB_0013b54a:
    pxVar2 = operator_new(uVar6);
  }
  else {
    pxVar2 = (xml_AEImage *)0x0;
    if (uVar5 != 0) {
      uVar6 = uVar5 * 0xc;
      goto LAB_0013b54a;
    }
  }
  __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage>
            (pxVar2 + ((int)param_2 - iVar9 >> 2) * 4,param_3,param_4);
  pxVar3 = __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>
                     (*(xml_AEImage **)this,param_2,pxVar2);
  pxVar3 = __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>
                     (param_2,*(xml_AEImage **)(this + 4),pxVar3 + param_3 * 0xc);
  piVar8 = *(int **)this;
  piVar12 = *(int **)(this + 4);
  if (piVar8 == piVar12) goto LAB_0013b6b6;
  puVar4 = (undefined4 *)(*piVar8 + -0xc);
  uVar6 = ((uint)((int)piVar12 + (-0xc - (int)piVar8)) >> 2) * 0x2aaaaaab & 7;
  if (puVar4 != &DAT_00242a08) {
    piVar15 = (int *)(*piVar8 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar15);
      iVar7 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete(puVar4);
    }
  }
  piVar15 = piVar8 + 3;
  if (piVar12 != piVar15) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  puVar4 = (undefined4 *)(*piVar15 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar15 = (int *)(*piVar15 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar15);
                      iVar7 = *piVar15;
                      bVar1 = (bool)hasExclusiveAccess(piVar15);
                    } while (!bVar1);
                    *piVar15 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                  piVar15 = piVar8 + 6;
                }
                puVar4 = (undefined4 *)(*piVar15 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar8 = (int *)(*piVar15 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar7 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar4);
                  }
                }
                piVar15 = piVar15 + 3;
              }
              puVar4 = (undefined4 *)(*piVar15 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar8 = (int *)(*piVar15 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar8);
                  iVar7 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar4);
                }
              }
              piVar15 = piVar15 + 3;
            }
            puVar4 = (undefined4 *)(*piVar15 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar8 = (int *)(*piVar15 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar7 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar4);
              }
            }
            piVar15 = piVar15 + 3;
          }
          puVar4 = (undefined4 *)(*piVar15 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar8 = (int *)(*piVar15 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar4);
            }
          }
          piVar15 = piVar15 + 3;
        }
        puVar4 = (undefined4 *)(*piVar15 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar8 = (int *)(*piVar15 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar8);
            iVar7 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar15 = piVar15 + 3;
      }
      puVar4 = (undefined4 *)(*piVar15 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar15 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar15 = piVar15 + 3;
      if (piVar12 == piVar15) goto LAB_0013b6b4;
    }
    do {
      puVar4 = (undefined4 *)(*piVar15 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(*piVar15 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[3] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(piVar15[3] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[6] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(piVar15[6] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[9] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(piVar15[9] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[0xc] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(piVar15[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[0xf] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(piVar15[0xf] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[0x12] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(piVar15[0x12] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[0x15] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar8 = (int *)(piVar15[0x15] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar8);
          iVar7 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar15 = piVar15 + 0x18;
    } while (piVar12 != piVar15);
  }
LAB_0013b6b4:
  piVar8 = *(int **)this;
LAB_0013b6b6:
  if (piVar8 != (int *)0x0) {
    operator_delete(piVar8);
  }
  *(xml_AEImage **)this = pxVar2;
  *(xml_AEImage **)(this + 4) = pxVar3;
  *(xml_AEImage **)(this + 8) = pxVar2 + uVar5 * 0xc;
  return;
}



/* 0x0012bf88 std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator= */

/* std::vector<xml_AEDataXY, std::allocator<xml_AEDataXY>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEDataXY, std::allocator<xml_AEDataXY> > const&) */

vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> * __thiscall
std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator=
          (vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *this,vector *param_1)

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
  uVar6 = iVar1 * -0x55555555;
  if (uVar6 <= (uint)((*(int *)(this + 8) - (int)pvVar3 >> 2) * -0x55555555)) {
    pvVar4 = *(void **)(this + 4);
    iVar2 = (int)pvVar4 - (int)pvVar3 >> 2;
    if ((uint)(iVar2 * -0x55555555) < uVar6) {
      iVar7 = (iVar2 << 2) >> 2;
      __src = (void *)((int)__src_00 + iVar2 * 4);
      if (iVar7 * -0x55555555 != 0) {
        memmove(pvVar3,__src_00,iVar7 << 2);
        pvVar3 = *(void **)this;
        pvVar4 = *(void **)(this + 4);
        iVar5 = *(int *)(param_1 + 4);
        __src = (void *)(*(int *)param_1 + ((int)pvVar4 - (int)pvVar3 >> 2) * 4);
      }
      iVar5 = iVar5 - (int)__src >> 2;
      if (iVar5 * -0x55555555 == 0) {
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
    goto LAB_0013c046;
  }
  if (uVar6 == 0) {
    __n = 0;
    pvVar4 = (void *)0x0;
LAB_0013c038:
    pvVar3 = *(void **)this;
  }
  else {
    if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    __n = iVar1 << 2;
    pvVar4 = operator_new(__n);
    if (uVar6 == 0) goto LAB_0013c038;
    memmove(pvVar4,__src_00,__n);
    pvVar3 = *(void **)this;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)((int)pvVar4 + __n);
  *(void **)this = pvVar4;
  *(void **)(this + 8) = pvVar3;
LAB_0013c046:
  *(void **)(this + 4) = pvVar3;
  return this;
}



/* 0x0012c0c4 std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::operator= */

/* std::vector<xml_AEDataValue, std::allocator<xml_AEDataValue>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEDataValue, std::allocator<xml_AEDataValue> >
   const&) */

vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> * __thiscall
std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::operator=
          (vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *this,vector *param_1)

{
  void *pvVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *__src;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pvVar5 = *(void **)param_1;
  pvVar1 = *(void **)this;
  uVar3 = *(int *)(param_1 + 4) - (int)pvVar5 >> 3;
  if (uVar3 <= (uint)(*(int *)(this + 8) - (int)pvVar1 >> 3)) {
    __dest = *(void **)(this + 4);
    uVar4 = (int)__dest - (int)pvVar1 >> 3;
    if (uVar4 < uVar3) {
      __src = (void *)((int)pvVar5 + uVar4 * 8);
      if (uVar4 == 0) {
        iVar2 = *(int *)(param_1 + 4) - (int)__src >> 3;
        if (iVar2 != 0) goto LAB_0013c112;
        pvVar1 = (void *)((int)pvVar1 + uVar3 * 8);
      }
      else {
        memmove(pvVar1,pvVar5,uVar4 << 3);
        __dest = *(void **)(this + 4);
        __src = (void *)(((int)__dest - *(int *)this & 0xfffffff8U) + *(int *)param_1);
        iVar2 = *(int *)(param_1 + 4) - (int)__src >> 3;
        if (iVar2 != 0) {
LAB_0013c112:
          memmove(__dest,__src,iVar2 << 3);
          *(uint *)(this + 4) = *(int *)this + uVar3 * 8;
          return this;
        }
        pvVar1 = (void *)(*(int *)this + uVar3 * 8);
      }
    }
    else if (uVar3 != 0) {
      memmove(pvVar1,pvVar5,uVar3 * 8);
      *(uint *)(this + 4) = uVar3 * 8 + *(int *)this;
      return this;
    }
    *(void **)(this + 4) = pvVar1;
    return this;
  }
  if (uVar3 == 0) {
    uVar4 = 0;
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar4 = uVar3 << 3;
    pvVar1 = operator_new(uVar4);
    if (uVar3 != 0) {
      memmove(pvVar1,pvVar5,uVar4);
      pvVar5 = *(void **)this;
      goto joined_r0x0013c13e;
    }
  }
  pvVar5 = *(void **)this;
joined_r0x0013c13e:
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  *(void **)this = pvVar1;
  *(uint *)(this + 8) = (int)pvVar1 + uVar4;
  *(uint *)(this + 4) = (int)pvVar1 + uVar4;
  return this;
}



/* 0x0012c1a8 std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*, unsigned int,
   xml_AEDataFont>(xml_AEDataFont*, unsigned int, xml_AEDataFont const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont>
               (xml_AEDataFont *param_1,uint param_2,xml_AEDataFont *param_3)

{
  xml_AEDataFont *pxVar1;
  xml_AEDataFont *pxVar2;
  int iVar3;
  xml_AEDataFont *pxVar4;
  
  if (param_2 != 0) {
    pxVar4 = param_3 + 0xc;
    if (param_1 != (xml_AEDataFont *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      param_1[8] = param_3[8];
      param_1[9] = param_3[9];
      param_1[10] = param_3[10];
      FUN_001ebff0(param_1 + 0xc,pxVar4);
    }
    iVar3 = param_2 - 1;
    pxVar1 = param_1 + 0x10;
    pxVar2 = param_1 + 0x1c;
    if (iVar3 != 0) {
      if ((param_2 - 1 & 1) != 0) {
        if (pxVar1 != (xml_AEDataFont *)0x0) {
          param_1[0x10] = *param_3;
          param_1[0x11] = param_3[1];
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 4);
          param_1[0x18] = param_3[8];
          param_1[0x19] = param_3[9];
          param_1[0x1a] = param_3[10];
          FUN_001ebff0(pxVar2,pxVar4);
        }
        iVar3 = param_2 - 2;
        pxVar1 = param_1 + 0x20;
        pxVar2 = param_1 + 0x2c;
        if (iVar3 == 0) {
          return;
        }
      }
      do {
        if (pxVar1 != (xml_AEDataFont *)0x0) {
          pxVar2[-0xc] = *param_3;
          pxVar2[-0xb] = param_3[1];
          *(undefined4 *)(pxVar2 + -8) = *(undefined4 *)(param_3 + 4);
          pxVar1[8] = param_3[8];
          pxVar1[9] = param_3[9];
          pxVar1[10] = param_3[10];
          FUN_001ebff0(pxVar2,pxVar4);
        }
        if (pxVar1 != (xml_AEDataFont *)0xfffffff0) {
          pxVar2[4] = *param_3;
          pxVar2[5] = param_3[1];
          *(undefined4 *)(pxVar2 + 8) = *(undefined4 *)(param_3 + 4);
          pxVar1[0x18] = param_3[8];
          pxVar1[0x19] = param_3[9];
          pxVar1[0x1a] = param_3[10];
          FUN_001ebff0(pxVar2 + 0x10,pxVar4);
        }
        iVar3 = iVar3 + -2;
        pxVar1 = pxVar1 + 0x20;
        pxVar2 = pxVar2 + 0x20;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* 0x0012c43c std::__uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*> */

/* xml_AEDataFont* std::__uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,
   xml_AEDataFont*>(xml_AEDataFont*, xml_AEDataFont*, xml_AEDataFont*) */

xml_AEDataFont *
std::__uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
          (xml_AEDataFont *param_1,xml_AEDataFont *param_2,xml_AEDataFont *param_3)

{
  xml_AEDataFont *pxVar1;
  xml_AEDataFont *pxVar2;
  xml_AEDataFont *pxVar3;
  
  if (param_1 != param_2) {
    pxVar2 = param_1 + 0xc;
    pxVar3 = param_3 + 0xc;
    pxVar1 = param_3;
    if ((int)(param_2 + (-4 - (int)pxVar2)) * 0x8000000 < 0) {
      if (param_3 != (xml_AEDataFont *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
        param_3[8] = param_1[8];
        param_3[9] = param_1[9];
        param_3[10] = param_1[10];
        FUN_001ebff0(pxVar3,pxVar2);
      }
      pxVar2 = param_1 + 0x1c;
      pxVar1 = param_3 + 0x10;
      pxVar3 = param_3 + 0x1c;
    }
    while( true ) {
      if (pxVar1 != (xml_AEDataFont *)0x0) {
        pxVar3[-0xc] = pxVar2[-0xc];
        pxVar3[-0xb] = pxVar2[-0xb];
        *(undefined4 *)(pxVar3 + -8) = *(undefined4 *)(pxVar2 + -8);
        pxVar1[8] = pxVar2[-4];
        pxVar1[9] = pxVar2[-3];
        pxVar1[10] = pxVar2[-2];
        FUN_001ebff0(pxVar3,pxVar2);
      }
      param_3 = pxVar1 + 0x10;
      if (param_2 == pxVar2 + 4) break;
      if (param_3 != (xml_AEDataFont *)0x0) {
        pxVar3[4] = pxVar2[4];
        pxVar3[5] = pxVar2[5];
        *(undefined4 *)(pxVar3 + 8) = *(undefined4 *)(pxVar2 + 8);
        pxVar1[0x18] = pxVar2[0xc];
        pxVar1[0x19] = pxVar2[0xd];
        pxVar1[0x1a] = pxVar2[0xe];
        FUN_001ebff0(pxVar3 + 0x10,pxVar2 + 0x10);
      }
      pxVar1 = pxVar1 + 0x20;
      pxVar3 = pxVar3 + 0x20;
      pxVar2 = pxVar2 + 0x20;
    }
  }
  return param_3;
}



/* 0x0012c6bc std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::_M_fill_insert */

/* std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataFont*, std::vector<xml_AEDataFont,
   std::allocator<xml_AEDataFont> > >, unsigned int, xml_AEDataFont const&) */

void __thiscall
std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::_M_fill_insert
          (vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> *this,xml_AEDataFont *param_2,
          uint param_3,xml_AEDataFont *param_4)

{
  bool bVar1;
  uint uVar2;
  xml_AEDataFont *pxVar3;
  xml_AEDataFont *pxVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  void *pvVar9;
  xml_AEDataFont *pxVar10;
  int *piVar11;
  xml_AEDataFont *pxVar12;
  int iVar13;
  void *pvVar14;
  uint local_58;
  xml_AEDataFont local_38;
  xml_AEDataFont local_37;
  undefined4 local_34;
  xml_AEDataFont local_30;
  xml_AEDataFont local_2f;
  xml_AEDataFont local_2e;
  int local_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4)) {
    local_2f = param_4[9];
    local_38 = *param_4;
    local_37 = param_4[1];
    local_34 = *(undefined4 *)(param_4 + 4);
    local_30 = param_4[8];
    local_2e = param_4[10];
    FUN_001ebff0(local_2c,param_4 + 0xc);
    pxVar3 = *(xml_AEDataFont **)(this + 4);
    uVar2 = (int)pxVar3 - (int)param_2 >> 4;
    if (uVar2 <= param_3) {
      __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont>
                (pxVar3,param_3 - uVar2,&local_38);
      pxVar4 = (xml_AEDataFont *)(*(int *)(this + 4) + (param_3 - uVar2) * 0x10);
      *(xml_AEDataFont **)(this + 4) = pxVar4;
      __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                (param_2,pxVar3,pxVar4);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar2 * 0x10;
      if (param_2 != pxVar3) {
        pxVar4 = param_2 + 0xc;
        uVar2 = ((uint)(pxVar3 + (-4 - (int)pxVar4)) & 0x3f) >> 4;
        if (uVar2 != 0) {
          *param_2 = local_38;
          param_2[1] = local_37;
          *(undefined4 *)(param_2 + 4) = local_34;
          param_2[8] = local_30;
          param_2[9] = local_2f;
          param_2[10] = local_2e;
          FUN_001ec044(pxVar4,local_2c);
          pxVar4 = param_2 + 0x1c;
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              param_2[0x10] = local_38;
              param_2[0x11] = local_37;
              *(undefined4 *)(param_2 + 0x14) = local_34;
              param_2[0x18] = local_30;
              param_2[0x19] = local_2f;
              param_2[0x1a] = local_2e;
              FUN_001ec044(pxVar4,local_2c);
              pxVar4 = param_2 + 0x2c;
            }
            pxVar4[-0xc] = local_38;
            pxVar4[-0xb] = local_37;
            *(undefined4 *)(pxVar4 + -8) = local_34;
            pxVar4[-4] = local_30;
            pxVar4[-3] = local_2f;
            pxVar4[-2] = local_2e;
            FUN_001ec044(pxVar4,local_2c);
            pxVar4 = pxVar4 + 0x10;
          }
        }
        while( true ) {
          pxVar4[-0xc] = local_38;
          pxVar4[-0xb] = local_37;
          *(undefined4 *)(pxVar4 + -8) = local_34;
          pxVar4[-4] = local_30;
          pxVar4[-3] = local_2f;
          pxVar4[-2] = local_2e;
          FUN_001ec044(pxVar4,local_2c);
          if (pxVar3 == pxVar4 + 4) break;
          pxVar4[4] = local_38;
          pxVar4[5] = local_37;
          *(undefined4 *)(pxVar4 + 8) = local_34;
          pxVar4[0xc] = local_30;
          pxVar4[0xd] = local_2f;
          pxVar4[0xe] = local_2e;
          FUN_001ec044(pxVar4 + 0x10,local_2c);
          pxVar4[0x14] = local_38;
          pxVar4[0x15] = local_37;
          *(undefined4 *)(pxVar4 + 0x18) = local_34;
          pxVar4[0x1c] = local_30;
          pxVar4[0x1d] = local_2f;
          pxVar4[0x1e] = local_2e;
          FUN_001ec044(pxVar4 + 0x20,local_2c);
          pxVar4[0x24] = local_38;
          pxVar4[0x25] = local_37;
          *(undefined4 *)(pxVar4 + 0x28) = local_34;
          pxVar4[0x2c] = local_30;
          pxVar4[0x2d] = local_2f;
          pxVar4[0x2e] = local_2e;
          FUN_001ec044(pxVar4 + 0x30,local_2c);
          pxVar4 = pxVar4 + 0x40;
        }
      }
      goto LAB_0013cd6c;
    }
    pxVar4 = pxVar3 + param_3 * -0x10;
    __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
              (pxVar4,pxVar3,pxVar3);
    iVar8 = (int)pxVar4 - (int)param_2 >> 4;
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
    if (0 < iVar8) {
      uVar2 = iVar8 - 1U & 3;
      pxVar3[-0x10] = pxVar4[-0x10];
      pxVar3[-0xf] = pxVar4[-0xf];
      *(undefined4 *)(pxVar3 + -0xc) = *(undefined4 *)(pxVar4 + -0xc);
      pxVar3[-8] = pxVar4[-8];
      pxVar3[-7] = pxVar4[-7];
      pxVar3[-6] = pxVar4[-6];
      FUN_001ec044(pxVar3 + -4,pxVar4 + -4);
      pxVar10 = pxVar4 + -0x14;
      iVar13 = iVar8 + -1;
      pxVar12 = pxVar3 + -0x14;
      if (iVar13 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              pxVar3[-0x20] = pxVar4[-0x20];
              pxVar3[-0x1f] = pxVar4[-0x1f];
              *(undefined4 *)(pxVar3 + -0x1c) = *(undefined4 *)(pxVar4 + -0x1c);
              pxVar3[-0x18] = pxVar4[-0x18];
              pxVar3[-0x17] = pxVar4[-0x17];
              pxVar3[-0x16] = pxVar4[-0x16];
              FUN_001ec044(pxVar12,pxVar10);
              iVar13 = iVar8 + -2;
              pxVar12 = pxVar3 + -0x24;
              pxVar10 = pxVar4 + -0x24;
            }
            pxVar12[-0xc] = pxVar10[-0xc];
            pxVar12[-0xb] = pxVar10[-0xb];
            *(undefined4 *)(pxVar12 + -8) = *(undefined4 *)(pxVar10 + -8);
            pxVar12[-4] = pxVar10[-4];
            pxVar12[-3] = pxVar10[-3];
            pxVar12[-2] = pxVar10[-2];
            FUN_001ec044(pxVar12,pxVar10);
            iVar13 = iVar13 + -1;
            pxVar12 = pxVar12 + -0x10;
            pxVar10 = pxVar10 + -0x10;
          }
          pxVar12[-0xc] = pxVar10[-0xc];
          pxVar12[-0xb] = pxVar10[-0xb];
          *(undefined4 *)(pxVar12 + -8) = *(undefined4 *)(pxVar10 + -8);
          pxVar12[-4] = pxVar10[-4];
          pxVar12[-3] = pxVar10[-3];
          pxVar12[-2] = pxVar10[-2];
          FUN_001ec044(pxVar12,pxVar10);
          iVar13 = iVar13 + -1;
          pxVar12 = pxVar12 + -0x10;
          pxVar10 = pxVar10 + -0x10;
          if (iVar13 == 0) goto LAB_0013cbb2;
        }
        do {
          pxVar12[-0xc] = pxVar10[-0xc];
          pxVar12[-0xb] = pxVar10[-0xb];
          *(undefined4 *)(pxVar12 + -8) = *(undefined4 *)(pxVar10 + -8);
          pxVar12[-4] = pxVar10[-4];
          pxVar12[-3] = pxVar10[-3];
          pxVar12[-2] = pxVar10[-2];
          FUN_001ec044(pxVar12,pxVar10);
          pxVar12[-0x1c] = pxVar10[-0x1c];
          pxVar12[-0x1b] = pxVar10[-0x1b];
          *(undefined4 *)(pxVar12 + -0x18) = *(undefined4 *)(pxVar10 + -0x18);
          pxVar12[-0x14] = pxVar10[-0x14];
          pxVar12[-0x13] = pxVar10[-0x13];
          pxVar12[-0x12] = pxVar10[-0x12];
          FUN_001ec044(pxVar12 + -0x10,pxVar10 + -0x10);
          pxVar12[-0x2c] = pxVar10[-0x2c];
          pxVar12[-0x2b] = pxVar10[-0x2b];
          *(undefined4 *)(pxVar12 + -0x28) = *(undefined4 *)(pxVar10 + -0x28);
          pxVar12[-0x24] = pxVar10[-0x24];
          pxVar12[-0x23] = pxVar10[-0x23];
          pxVar12[-0x22] = pxVar10[-0x22];
          FUN_001ec044(pxVar12 + -0x20,pxVar10 + -0x20);
          pxVar12[-0x3c] = pxVar10[-0x3c];
          pxVar12[-0x3b] = pxVar10[-0x3b];
          *(undefined4 *)(pxVar12 + -0x38) = *(undefined4 *)(pxVar10 + -0x38);
          pxVar12[-0x34] = pxVar10[-0x34];
          pxVar12[-0x33] = pxVar10[-0x33];
          pxVar12[-0x32] = pxVar10[-0x32];
          FUN_001ec044(pxVar12 + -0x30,pxVar10 + -0x30);
          iVar13 = iVar13 + -4;
          pxVar12 = pxVar12 + -0x40;
          pxVar10 = pxVar10 + -0x40;
        } while (iVar13 != 0);
      }
    }
LAB_0013cbb2:
    pxVar3 = param_2 + param_3 * 0x10;
    if (pxVar3 != param_2) {
      pxVar4 = param_2 + 0xc;
      uVar2 = ((uint)(pxVar3 + (-4 - (int)pxVar4)) & 0x3f) >> 4;
      if (uVar2 != 0) {
        *param_2 = local_38;
        param_2[1] = local_37;
        *(undefined4 *)(param_2 + 4) = local_34;
        param_2[8] = local_30;
        param_2[9] = local_2f;
        param_2[10] = local_2e;
        FUN_001ec044(pxVar4,local_2c);
        pxVar4 = param_2 + 0x1c;
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            param_2[0x10] = local_38;
            param_2[0x11] = local_37;
            *(undefined4 *)(param_2 + 0x14) = local_34;
            param_2[0x18] = local_30;
            param_2[0x19] = local_2f;
            param_2[0x1a] = local_2e;
            FUN_001ec044(pxVar4,local_2c);
            pxVar4 = param_2 + 0x2c;
          }
          pxVar4[-0xc] = local_38;
          pxVar4[-0xb] = local_37;
          *(undefined4 *)(pxVar4 + -8) = local_34;
          pxVar4[-4] = local_30;
          pxVar4[-3] = local_2f;
          pxVar4[-2] = local_2e;
          FUN_001ec044(pxVar4,local_2c);
          pxVar4 = pxVar4 + 0x10;
        }
      }
      while( true ) {
        pxVar4[-0xc] = local_38;
        pxVar4[-0xb] = local_37;
        *(undefined4 *)(pxVar4 + -8) = local_34;
        pxVar4[-4] = local_30;
        pxVar4[-3] = local_2f;
        pxVar4[-2] = local_2e;
        FUN_001ec044(pxVar4,local_2c);
        if (pxVar3 == pxVar4 + 4) break;
        pxVar4[4] = local_38;
        pxVar4[5] = local_37;
        *(undefined4 *)(pxVar4 + 8) = local_34;
        pxVar4[0xc] = local_30;
        pxVar4[0xd] = local_2f;
        pxVar4[0xe] = local_2e;
        FUN_001ec044(pxVar4 + 0x10,local_2c);
        pxVar4[0x14] = local_38;
        pxVar4[0x15] = local_37;
        *(undefined4 *)(pxVar4 + 0x18) = local_34;
        pxVar4[0x1c] = local_30;
        pxVar4[0x1d] = local_2f;
        pxVar4[0x1e] = local_2e;
        FUN_001ec044(pxVar4 + 0x20,local_2c);
        pxVar4[0x24] = local_38;
        pxVar4[0x25] = local_37;
        *(undefined4 *)(pxVar4 + 0x28) = local_34;
        pxVar4[0x2c] = local_30;
        pxVar4[0x2d] = local_2f;
        pxVar4[0x2e] = local_2e;
        FUN_001ec044(pxVar4 + 0x30,local_2c);
        pxVar4 = pxVar4 + 0x40;
      }
    }
LAB_0013cd6c:
    if ((undefined4 *)(local_2c[0] + -0xc) == &DAT_00242a08) {
      return;
    }
    piVar11 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete((undefined4 *)(local_2c[0] + -0xc));
      return;
    }
    return;
  }
  iVar8 = *(int *)this;
  uVar2 = *(int *)(this + 4) - iVar8 >> 4;
  if (0xfffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    local_58 = uVar2 + param_3;
  }
  else {
    local_58 = uVar2 * 2;
  }
  if ((local_58 < uVar2) || (0xfffffff < local_58)) {
    uVar2 = 0xfffffff0;
    local_58 = 0xfffffff;
    iVar8 = (int)param_2 - iVar8 >> 4;
LAB_0013c720:
    pxVar3 = operator_new(uVar2);
  }
  else {
    iVar8 = (int)param_2 - iVar8 >> 4;
    if (local_58 != 0) {
      uVar2 = local_58 << 4;
      goto LAB_0013c720;
    }
    pxVar3 = (xml_AEDataFont *)0x0;
  }
  __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont>
            (pxVar3 + iVar8 * 0x10,param_3,param_4);
  pxVar4 = __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                     (*(xml_AEDataFont **)this,param_2,pxVar3);
  pxVar4 = __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                     (param_2,*(xml_AEDataFont **)(this + 4),pxVar4 + param_3 * 0x10);
  pvVar9 = *(void **)this;
  pvVar14 = *(void **)(this + 4);
  if (pvVar9 == pvVar14) goto LAB_0013c8e4;
  piVar11 = (int *)((int)pvVar9 + 0xc);
  uVar2 = ((int)pvVar14 + (-0x10 - (int)pvVar9) & 0x7fU) >> 4;
  puVar5 = (undefined4 *)(*piVar11 + -0xc);
  if (puVar5 != &DAT_00242a08) {
    piVar6 = (int *)(*piVar11 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar8 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar8 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar8 < 1) {
      operator_delete(puVar5);
    }
  }
  pvVar7 = (void *)((int)pvVar9 + 0x10);
  if (pvVar14 != pvVar7) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
                  puVar5 = (undefined4 *)(iVar8 + -0xc);
                  if (puVar5 != &DAT_00242a08) {
                    piVar6 = (int *)(iVar8 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar6);
                      iVar8 = *piVar6;
                      bVar1 = (bool)hasExclusiveAccess(piVar6);
                    } while (!bVar1);
                    *piVar6 = iVar8 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar8 < 1) {
                      operator_delete(puVar5);
                    }
                  }
                  pvVar7 = (void *)((int)pvVar9 + 0x20);
                }
                iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
                puVar5 = (undefined4 *)(iVar8 + -0xc);
                if (puVar5 != &DAT_00242a08) {
                  piVar6 = (int *)(iVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar6);
                    iVar8 = *piVar6;
                    bVar1 = (bool)hasExclusiveAccess(piVar6);
                  } while (!bVar1);
                  *piVar6 = iVar8 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar8 < 1) {
                    operator_delete(puVar5);
                  }
                }
                pvVar7 = (void *)((int)pvVar7 + 0x10);
              }
              iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
              puVar5 = (undefined4 *)(iVar8 + -0xc);
              if (puVar5 != &DAT_00242a08) {
                piVar6 = (int *)(iVar8 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar6);
                  iVar8 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar8 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar8 < 1) {
                  operator_delete(puVar5);
                }
              }
              pvVar7 = (void *)((int)pvVar7 + 0x10);
            }
            iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
            puVar5 = (undefined4 *)(iVar8 + -0xc);
            if (puVar5 != &DAT_00242a08) {
              piVar6 = (int *)(iVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar6);
                iVar8 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar8 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar8 < 1) {
                operator_delete(puVar5);
              }
            }
            pvVar7 = (void *)((int)pvVar7 + 0x10);
          }
          iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
          puVar5 = (undefined4 *)(iVar8 + -0xc);
          if (puVar5 != &DAT_00242a08) {
            piVar6 = (int *)(iVar8 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar8 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar8 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar8 < 1) {
              operator_delete(puVar5);
            }
          }
          pvVar7 = (void *)((int)pvVar7 + 0x10);
        }
        iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
        puVar5 = (undefined4 *)(iVar8 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar6 = (int *)(iVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar8 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar8 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar8 < 1) {
            operator_delete(puVar5);
          }
        }
        pvVar7 = (void *)((int)pvVar7 + 0x10);
      }
      iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      pvVar7 = (void *)((int)pvVar7 + 0x10);
      if (pvVar14 == pvVar7) goto LAB_0013c8e0;
    }
    do {
      iVar8 = *(int *)((int)piVar11 + ((int)pvVar7 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar8 = *(int *)((int)piVar11 + (int)pvVar7 + (0x10 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar8 = *(int *)((int)piVar11 + (int)pvVar7 + (0x20 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar8 = *(int *)((int)piVar11 + (int)pvVar7 + (0x30 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar8 = *(int *)((int)piVar11 + (int)pvVar7 + (0x40 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar8 = *(int *)((int)piVar11 + (int)pvVar7 + (0x50 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar8 = *(int *)((int)piVar11 + (int)pvVar7 + (0x60 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar8 = *(int *)((int)piVar11 + (int)pvVar7 + (0x70 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar8 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar6 = (int *)(iVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar8 < 1) {
          operator_delete(puVar5);
        }
      }
      pvVar7 = (void *)((int)pvVar7 + 0x80);
    } while (pvVar14 != pvVar7);
  }
LAB_0013c8e0:
  pvVar9 = *(void **)this;
LAB_0013c8e4:
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *(xml_AEDataFont **)this = pxVar3;
  *(xml_AEDataFont **)(this + 4) = pxVar4;
  *(xml_AEDataFont **)(this + 8) = pxVar3 + local_58 * 0x10;
  return;
}



/* 0x0012d364 std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::operator= */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0013d9bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont> > const&)
    */

vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> * __thiscall
std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::operator=
          (vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> *this,vector *param_1)

{
  bool bVar1;
  xml_AEDataFont *pxVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  xml_AEDataFont *pxVar8;
  xml_AEDataFont *pxVar9;
  void *pvVar10;
  xml_AEDataFont *pxVar11;
  void *pvVar12;
  xml_AEDataFont *pxVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  xml_AEDataFont *pxVar17;
  void *pvVar18;
  uint uVar19;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pxVar17 = *(xml_AEDataFont **)param_1;
  pxVar8 = *(xml_AEDataFont **)(param_1 + 4);
  pxVar13 = *(xml_AEDataFont **)this;
  pxVar2 = pxVar8 + -(int)pxVar17;
  uVar4 = (int)pxVar2 >> 4;
  if (uVar4 <= (uint)(*(int *)(this + 8) - (int)pxVar13 >> 4)) {
    pxVar2 = *(xml_AEDataFont **)(this + 4);
    uVar15 = (int)pxVar2 - (int)pxVar13 >> 4;
    if (uVar15 < uVar4) {
      pxVar9 = pxVar17 + uVar15 * 0x10;
      if (0 < (int)uVar15) {
        uVar16 = uVar15 - 1;
        uVar19 = uVar16 & 3;
        pxVar2 = pxVar13 + 0x1c;
        pxVar8 = pxVar17 + 0x1c;
        *pxVar13 = *pxVar17;
        pxVar13[1] = pxVar17[1];
        *(undefined4 *)(pxVar13 + 4) = *(undefined4 *)(pxVar17 + 4);
        pxVar13[8] = pxVar17[8];
        pxVar13[9] = pxVar17[9];
        pxVar13[10] = pxVar17[10];
        FUN_001ec044(pxVar13 + 0xc,pxVar17 + 0xc);
        if (uVar16 != 0) {
          if (uVar19 != 0) {
            if (uVar19 != 1) {
              pxVar9 = pxVar2;
              pxVar11 = pxVar8;
              if (uVar19 != 2) {
                uVar16 = uVar15 - 2;
                pxVar13[0x10] = pxVar17[0x10];
                pxVar13[0x11] = pxVar17[0x11];
                *(undefined4 *)(pxVar13 + 0x14) = *(undefined4 *)(pxVar17 + 0x14);
                pxVar13[0x18] = pxVar17[0x18];
                pxVar13[0x19] = pxVar17[0x19];
                pxVar11 = pxVar17 + 0x2c;
                pxVar13[0x1a] = pxVar17[0x1a];
                pxVar9 = pxVar13 + 0x2c;
                FUN_001ec044(pxVar2,pxVar8);
              }
              uVar16 = uVar16 - 1;
              pxVar8 = pxVar11 + 0x10;
              pxVar2 = pxVar9 + 0x10;
              pxVar9[-0xc] = pxVar11[-0xc];
              pxVar9[-0xb] = pxVar11[-0xb];
              *(undefined4 *)(pxVar9 + -8) = *(undefined4 *)(pxVar11 + -8);
              pxVar9[-4] = pxVar11[-4];
              pxVar9[-3] = pxVar11[-3];
              pxVar9[-2] = pxVar11[-2];
              FUN_001ec044(pxVar9,pxVar11);
            }
            pxVar2[-0xc] = pxVar8[-0xc];
            pxVar2[-0xb] = pxVar8[-0xb];
            *(undefined4 *)(pxVar2 + -8) = *(undefined4 *)(pxVar8 + -8);
            pxVar2[-4] = pxVar8[-4];
            pxVar2[-3] = pxVar8[-3];
            pxVar2[-2] = pxVar8[-2];
            FUN_001ec044(pxVar2,pxVar8);
            uVar16 = uVar16 - 1;
            pxVar2 = pxVar2 + 0x10;
            pxVar8 = pxVar8 + 0x10;
            if (uVar16 == 0) goto LAB_0013d974;
          }
          do {
            pxVar2[-0xc] = pxVar8[-0xc];
            pxVar2[-0xb] = pxVar8[-0xb];
            *(undefined4 *)(pxVar2 + -8) = *(undefined4 *)(pxVar8 + -8);
            pxVar2[-4] = pxVar8[-4];
            pxVar2[-3] = pxVar8[-3];
            pxVar2[-2] = pxVar8[-2];
            FUN_001ec044(pxVar2,pxVar8);
            pxVar2[4] = pxVar8[4];
            pxVar2[5] = pxVar8[5];
            *(undefined4 *)(pxVar2 + 8) = *(undefined4 *)(pxVar8 + 8);
            pxVar2[0xc] = pxVar8[0xc];
            pxVar2[0xd] = pxVar8[0xd];
            pxVar2[0xe] = pxVar8[0xe];
            FUN_001ec044(pxVar2 + 0x10,pxVar8 + 0x10);
            pxVar2[0x14] = pxVar8[0x14];
            pxVar2[0x15] = pxVar8[0x15];
            *(undefined4 *)(pxVar2 + 0x18) = *(undefined4 *)(pxVar8 + 0x18);
            pxVar2[0x1c] = pxVar8[0x1c];
            pxVar2[0x1d] = pxVar8[0x1d];
            pxVar2[0x1e] = pxVar8[0x1e];
            FUN_001ec044(pxVar2 + 0x20,pxVar8 + 0x20);
            pxVar2[0x24] = pxVar8[0x24];
            pxVar2[0x25] = pxVar8[0x25];
            *(undefined4 *)(pxVar2 + 0x28) = *(undefined4 *)(pxVar8 + 0x28);
            pxVar2[0x2c] = pxVar8[0x2c];
            pxVar2[0x2d] = pxVar8[0x2d];
            pxVar2[0x2e] = pxVar8[0x2e];
            FUN_001ec044(pxVar2 + 0x30,pxVar8 + 0x30);
            uVar16 = uVar16 - 4;
            pxVar2 = pxVar2 + 0x40;
            pxVar8 = pxVar8 + 0x40;
          } while (uVar16 != 0);
        }
LAB_0013d974:
        pxVar2 = *(xml_AEDataFont **)(this + 4);
        pxVar8 = *(xml_AEDataFont **)(param_1 + 4);
        pxVar9 = (xml_AEDataFont *)(*(int *)param_1 + ((int)pxVar2 - *(int *)this & 0xfffffff0U));
      }
      __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                (pxVar9,pxVar8,pxVar2);
      pxVar2 = (xml_AEDataFont *)(*(int *)this + uVar4 * 0x10);
      goto LAB_0013d992;
    }
    if ((int)uVar4 < 1) {
      iVar14 = uVar4 << 4;
    }
    else {
      uVar15 = uVar4 - 1;
      uVar16 = uVar15 & 3;
      pxVar2 = pxVar13 + 0x1c;
      pxVar8 = pxVar17 + 0x1c;
      *pxVar13 = *pxVar17;
      pxVar13[1] = pxVar17[1];
      *(undefined4 *)(pxVar13 + 4) = *(undefined4 *)(pxVar17 + 4);
      pxVar13[8] = pxVar17[8];
      pxVar13[9] = pxVar17[9];
      pxVar13[10] = pxVar17[10];
      FUN_001ec044(pxVar13 + 0xc,pxVar17 + 0xc);
      if (uVar15 != 0) {
        if (uVar16 != 0) {
          if (uVar16 != 1) {
            pxVar9 = pxVar2;
            pxVar11 = pxVar8;
            if (uVar16 != 2) {
              uVar15 = uVar4 - 2;
              pxVar13[0x10] = pxVar17[0x10];
              pxVar13[0x11] = pxVar17[0x11];
              *(undefined4 *)(pxVar13 + 0x14) = *(undefined4 *)(pxVar17 + 0x14);
              pxVar13[0x18] = pxVar17[0x18];
              pxVar13[0x19] = pxVar17[0x19];
              pxVar11 = pxVar17 + 0x2c;
              pxVar13[0x1a] = pxVar17[0x1a];
              pxVar9 = pxVar13 + 0x2c;
              FUN_001ec044(pxVar2,pxVar8);
            }
            uVar15 = uVar15 - 1;
            pxVar8 = pxVar11 + 0x10;
            pxVar2 = pxVar9 + 0x10;
            pxVar9[-0xc] = pxVar11[-0xc];
            pxVar9[-0xb] = pxVar11[-0xb];
            *(undefined4 *)(pxVar9 + -8) = *(undefined4 *)(pxVar11 + -8);
            pxVar9[-4] = pxVar11[-4];
            pxVar9[-3] = pxVar11[-3];
            pxVar9[-2] = pxVar11[-2];
            FUN_001ec044(pxVar9,pxVar11);
          }
          pxVar2[-0xc] = pxVar8[-0xc];
          pxVar2[-0xb] = pxVar8[-0xb];
          *(undefined4 *)(pxVar2 + -8) = *(undefined4 *)(pxVar8 + -8);
          pxVar2[-4] = pxVar8[-4];
          pxVar2[-3] = pxVar8[-3];
          pxVar2[-2] = pxVar8[-2];
          FUN_001ec044(pxVar2,pxVar8);
          uVar15 = uVar15 - 1;
          pxVar2 = pxVar2 + 0x10;
          pxVar8 = pxVar8 + 0x10;
          if (uVar15 == 0) goto LAB_0013d5bc;
        }
        do {
          pxVar2[-0xc] = pxVar8[-0xc];
          pxVar2[-0xb] = pxVar8[-0xb];
          *(undefined4 *)(pxVar2 + -8) = *(undefined4 *)(pxVar8 + -8);
          pxVar2[-4] = pxVar8[-4];
          pxVar2[-3] = pxVar8[-3];
          pxVar2[-2] = pxVar8[-2];
          FUN_001ec044(pxVar2,pxVar8);
          pxVar2[4] = pxVar8[4];
          pxVar2[5] = pxVar8[5];
          *(undefined4 *)(pxVar2 + 8) = *(undefined4 *)(pxVar8 + 8);
          pxVar2[0xc] = pxVar8[0xc];
          pxVar2[0xd] = pxVar8[0xd];
          pxVar2[0xe] = pxVar8[0xe];
          FUN_001ec044(pxVar2 + 0x10,pxVar8 + 0x10);
          pxVar2[0x14] = pxVar8[0x14];
          pxVar2[0x15] = pxVar8[0x15];
          *(undefined4 *)(pxVar2 + 0x18) = *(undefined4 *)(pxVar8 + 0x18);
          pxVar2[0x1c] = pxVar8[0x1c];
          pxVar2[0x1d] = pxVar8[0x1d];
          pxVar2[0x1e] = pxVar8[0x1e];
          FUN_001ec044(pxVar2 + 0x20,pxVar8 + 0x20);
          pxVar2[0x24] = pxVar8[0x24];
          pxVar2[0x25] = pxVar8[0x25];
          *(undefined4 *)(pxVar2 + 0x28) = *(undefined4 *)(pxVar8 + 0x28);
          pxVar2[0x2c] = pxVar8[0x2c];
          pxVar2[0x2d] = pxVar8[0x2d];
          pxVar2[0x2e] = pxVar8[0x2e];
          FUN_001ec044(pxVar2 + 0x30,pxVar8 + 0x30);
          uVar15 = uVar15 - 4;
          pxVar2 = pxVar2 + 0x40;
          pxVar8 = pxVar8 + 0x40;
        } while (uVar15 != 0);
      }
LAB_0013d5bc:
      iVar14 = uVar4 * 0x10;
      pxVar2 = *(xml_AEDataFont **)(this + 4);
      pxVar13 = pxVar13 + iVar14;
    }
    if (pxVar13 != pxVar2) {
      pxVar8 = pxVar13 + 0xc;
      uVar4 = ((uint)(pxVar2 + (-0x10 - (int)pxVar13)) & 0x7f) >> 4;
      puVar3 = (undefined4 *)(*(int *)pxVar8 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar6 = (int *)(*(int *)pxVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      pxVar17 = pxVar13 + 0x10;
      if (pxVar17 != pxVar2) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      puVar3 = (undefined4 *)
                               (*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc);
                      if (puVar3 != &DAT_00242a08) {
                        piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
                        DataMemoryBarrier(0x1f);
                        do {
                          ExclusiveAccess(piVar6);
                          iVar5 = *piVar6;
                          bVar1 = (bool)hasExclusiveAccess(piVar6);
                        } while (!bVar1);
                        *piVar6 = iVar5 + -1;
                        DataMemoryBarrier(0x1f);
                        if (iVar5 < 1) {
                          operator_delete(puVar3);
                        }
                      }
                      pxVar17 = pxVar13 + 0x20;
                    }
                    puVar3 = (undefined4 *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc)
                    ;
                    if (puVar3 != &DAT_00242a08) {
                      piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar6);
                        iVar5 = *piVar6;
                        bVar1 = (bool)hasExclusiveAccess(piVar6);
                      } while (!bVar1);
                      *piVar6 = iVar5 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar5 < 1) {
                        operator_delete(puVar3);
                      }
                    }
                    pxVar17 = pxVar17 + 0x10;
                  }
                  puVar3 = (undefined4 *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar6);
                      iVar5 = *piVar6;
                      bVar1 = (bool)hasExclusiveAccess(piVar6);
                    } while (!bVar1);
                    *piVar6 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                  pxVar17 = pxVar17 + 0x10;
                }
                puVar3 = (undefined4 *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar6);
                    iVar5 = *piVar6;
                    bVar1 = (bool)hasExclusiveAccess(piVar6);
                  } while (!bVar1);
                  *piVar6 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar3);
                  }
                }
                pxVar17 = pxVar17 + 0x10;
              }
              puVar3 = (undefined4 *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar6);
                  iVar5 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar3);
                }
              }
              pxVar17 = pxVar17 + 0x10;
            }
            puVar3 = (undefined4 *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar6);
                iVar5 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar3);
              }
            }
            pxVar17 = pxVar17 + 0x10;
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          pxVar17 = pxVar17 + 0x10;
          if (pxVar17 == pxVar2) goto LAB_0013d73e;
        }
        do {
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + ((int)pxVar17 - (int)pxVar13)) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x10 - (int)pxVar13))) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x10 - (int)pxVar13))) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x20 - (int)pxVar13))) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x20 - (int)pxVar13))) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x30 - (int)pxVar13))) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x30 - (int)pxVar13))) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x40 - (int)pxVar13))) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x40 - (int)pxVar13))) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x50 - (int)pxVar13))) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x50 - (int)pxVar13))) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x60 - (int)pxVar13))) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x60 - (int)pxVar13))) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          puVar3 = (undefined4 *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x70 - (int)pxVar13))) + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar6 = (int *)(*(int *)(pxVar8 + (int)(pxVar17 + (0x70 - (int)pxVar13))) + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar5 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar3);
            }
          }
          pxVar17 = pxVar17 + 0x80;
        } while (pxVar17 != pxVar2);
      }
    }
LAB_0013d73e:
    *(int *)(this + 4) = *(int *)this + iVar14;
    return this;
  }
  if (uVar4 == 0) {
    pxVar13 = (xml_AEDataFont *)0x0;
  }
  else {
    if (0xfffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    pxVar13 = operator_new(uVar4 << 4);
    pxVar2 = pxVar13;
  }
  __uninitialized_copy<false>::
  __uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont_const*,std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>>,xml_AEDataFont*>
            (pxVar2,pxVar8,pxVar13);
  pvVar12 = *(void **)this;
  pvVar18 = *(void **)(this + 4);
  if (pvVar12 != pvVar18) {
    piVar6 = (int *)((int)pvVar12 + 0xc);
    puVar3 = (undefined4 *)(*piVar6 + -0xc);
    uVar15 = ((int)pvVar18 + (-0x10 - (int)pvVar12) & 0x7fU) >> 4;
    if (puVar3 != &DAT_00242a08) {
      piVar7 = (int *)(*piVar6 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar7);
        iVar14 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar14 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar14 < 1) {
        operator_delete(puVar3);
      }
    }
    pvVar10 = (void *)((int)pvVar12 + 0x10);
    if (pvVar18 != pvVar10) {
      if (uVar15 != 0) {
        if (uVar15 != 1) {
          if (uVar15 != 2) {
            if (uVar15 != 3) {
              if (uVar15 != 4) {
                if (uVar15 != 5) {
                  if (uVar15 != 6) {
                    iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
                    puVar3 = (undefined4 *)(iVar14 + -0xc);
                    if (puVar3 != &DAT_00242a08) {
                      piVar7 = (int *)(iVar14 + -4);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(piVar7);
                        iVar14 = *piVar7;
                        bVar1 = (bool)hasExclusiveAccess(piVar7);
                      } while (!bVar1);
                      *piVar7 = iVar14 + -1;
                      DataMemoryBarrier(0x1f);
                      if (iVar14 < 1) {
                        operator_delete(puVar3);
                      }
                    }
                    pvVar10 = (void *)((int)pvVar12 + 0x20);
                  }
                  iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
                  puVar3 = (undefined4 *)(iVar14 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar7 = (int *)(iVar14 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar14 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar14 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar14 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                  pvVar10 = (void *)((int)pvVar10 + 0x10);
                }
                iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
                puVar3 = (undefined4 *)(iVar14 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(iVar14 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar14 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar14 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar14 < 1) {
                    operator_delete(puVar3);
                  }
                }
                pvVar10 = (void *)((int)pvVar10 + 0x10);
              }
              iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
              puVar3 = (undefined4 *)(iVar14 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(iVar14 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar14 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar14 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar14 < 1) {
                  operator_delete(puVar3);
                }
              }
              pvVar10 = (void *)((int)pvVar10 + 0x10);
            }
            iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
            puVar3 = (undefined4 *)(iVar14 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(iVar14 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar14 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar14 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar14 < 1) {
                operator_delete(puVar3);
              }
            }
            pvVar10 = (void *)((int)pvVar10 + 0x10);
          }
          iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
          puVar3 = (undefined4 *)(iVar14 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(iVar14 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar14 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar14 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar14 < 1) {
              operator_delete(puVar3);
            }
          }
          pvVar10 = (void *)((int)pvVar10 + 0x10);
        }
        iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        pvVar10 = (void *)((int)pvVar10 + 0x10);
        if (pvVar18 == pvVar10) goto LAB_0013db4c;
      }
      do {
        iVar14 = *(int *)((int)piVar6 + ((int)pvVar10 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar14 = *(int *)((int)piVar6 + (int)pvVar10 + (0x10 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar14 = *(int *)((int)piVar6 + (int)pvVar10 + (0x20 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar14 = *(int *)((int)piVar6 + (int)pvVar10 + (0x30 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar14 = *(int *)((int)piVar6 + (int)pvVar10 + (0x40 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar14 = *(int *)((int)piVar6 + (int)pvVar10 + (0x50 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar14 = *(int *)((int)piVar6 + (int)pvVar10 + (0x60 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        iVar14 = *(int *)((int)piVar6 + (int)pvVar10 + (0x70 - (int)pvVar12));
        puVar3 = (undefined4 *)(iVar14 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar14 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar14 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar14 < 1) {
            operator_delete(puVar3);
          }
        }
        pvVar10 = (void *)((int)pvVar10 + 0x80);
      } while (pvVar18 != pvVar10);
    }
LAB_0013db4c:
    pvVar12 = *(void **)this;
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  pxVar2 = pxVar13 + uVar4 * 0x10;
  *(xml_AEDataFont **)this = pxVar13;
  *(xml_AEDataFont **)(this + 8) = pxVar2;
LAB_0013d992:
  *(xml_AEDataFont **)(this + 4) = pxVar2;
  return this;
}



/* 0x0012e0cc xml_AEFrame::operator= */

/* xml_AEFrame::TEMPNAMEPLACEHOLDERVALUE(xml_AEFrame const&) */

xml_AEFrame * __thiscall xml_AEFrame::operator=(xml_AEFrame *this,xml_AEFrame *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  uint __n;
  void *__src;
  void *__src_00;
  int iVar7;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  if (param_1 == this) goto LAB_0013e120;
  __src = *(void **)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 8);
  pvVar3 = *(void **)(this + 4);
  iVar1 = iVar5 - (int)__src >> 2;
  uVar6 = iVar1 * -0x33333333;
  if ((uint)((*(int *)(this + 0xc) - (int)pvVar3 >> 2) * -0x33333333) < uVar6) {
    if (uVar6 == 0) {
      __n = 0;
      pvVar4 = (void *)0x0;
LAB_0013e1e0:
      pvVar3 = *(void **)(this + 4);
    }
    else {
      if (0xccccccc < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_001ea34c();
      }
      __n = iVar1 << 2;
      pvVar4 = operator_new(__n);
      if (uVar6 == 0) goto LAB_0013e1e0;
      memmove(pvVar4,__src,__n);
      pvVar3 = *(void **)(this + 4);
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    pvVar3 = (void *)((int)pvVar4 + __n);
    *(void **)(this + 4) = pvVar4;
    *(void **)(this + 0xc) = pvVar3;
  }
  else {
    pvVar4 = *(void **)(this + 8);
    iVar2 = (int)pvVar4 - (int)pvVar3 >> 2;
    if ((uint)(iVar2 * -0x33333333) < uVar6) {
      iVar7 = (iVar2 << 2) >> 2;
      __src_00 = (void *)((int)__src + iVar2 * 4);
      if (iVar7 * -0x33333333 != 0) {
        memmove(pvVar3,__src,iVar7 << 2);
        pvVar3 = *(void **)(this + 4);
        pvVar4 = *(void **)(this + 8);
        iVar5 = *(int *)(param_1 + 8);
        __src_00 = (void *)(*(int *)(param_1 + 4) + ((int)pvVar4 - (int)pvVar3 >> 2) * 4);
      }
      iVar5 = iVar5 - (int)__src_00 >> 2;
      if (iVar5 * -0x33333333 == 0) {
        pvVar3 = (void *)((int)pvVar3 + iVar1 * 4);
      }
      else {
        memmove(pvVar4,__src_00,iVar5 << 2);
        pvVar3 = (void *)(*(int *)(this + 4) + iVar1 * 4);
      }
    }
    else {
      if (uVar6 == 0) {
        *(void **)(this + 8) = pvVar3;
        goto LAB_0013e120;
      }
      memmove(pvVar3,__src,iVar1 * 4);
      pvVar3 = (void *)(iVar1 * 4 + *(int *)(this + 4));
    }
  }
  *(void **)(this + 8) = pvVar3;
LAB_0013e120:
  std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator=
            ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(this + 0x10),
             (vector *)(param_1 + 0x10));
  std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator=
            ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(this + 0x1c),
             (vector *)(param_1 + 0x1c));
  std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator=
            ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(this + 0x28),
             (vector *)(param_1 + 0x28));
  std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::operator=
            ((vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *)(this + 0x34),
             (vector *)(param_1 + 0x34));
  std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::operator=
            ((vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *)(this + 0x40),
             (vector *)(param_1 + 0x40));
  std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator=
            ((vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *)(this + 0x4c),
             (vector *)(param_1 + 0x4c));
  std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::operator=
            ((vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *)(this + 0x58),
             (vector *)(param_1 + 0x58));
  std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::operator=
            ((vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> *)(this + 100),
             (vector *)(param_1 + 100));
  return this;
}



/* 0x0012e268 std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator= */

/* std::vector<xml_AEFrame, std::allocator<xml_AEFrame>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEFrame, std::allocator<xml_AEFrame> > const&) */

vector<xml_AEFrame,std::allocator<xml_AEFrame>> * __thiscall
std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
          (vector<xml_AEFrame,std::allocator<xml_AEFrame>> *this,vector *param_1)

{
  xml_AEFrame *pxVar1;
  int iVar2;
  int iVar3;
  xml_AEFrame *pxVar4;
  uint uVar5;
  xml_AEFrame *pxVar6;
  uint uVar7;
  xml_AEFrame *pxVar8;
  uint uVar9;
  xml_AEFrame *pxVar10;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pxVar6 = *(xml_AEFrame **)param_1;
  pxVar8 = *(xml_AEFrame **)(param_1 + 4);
  pxVar10 = *(xml_AEFrame **)this;
  iVar2 = (int)pxVar8 - (int)pxVar6 >> 4;
  uVar7 = iVar2 * -0x49249249;
  if ((uint)((*(int *)(this + 8) - (int)pxVar10 >> 4) * -0x49249249) < uVar7) {
    if (uVar7 == 0) {
      pxVar10 = (xml_AEFrame *)0x0;
    }
    else {
      if (0x2492492 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_001ea34c();
      }
      pxVar10 = operator_new(iVar2 * 0x10);
    }
    if (pxVar6 != pxVar8) {
      uVar7 = ((uint)(pxVar8 + (-0x70 - (int)pxVar6)) >> 4) * 0x6db6db7 & 7;
      if (pxVar10 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
      }
      pxVar1 = pxVar6 + 0x70;
      pxVar4 = pxVar10 + 0x70;
      if (pxVar8 != pxVar1) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      if (pxVar4 != (xml_AEFrame *)0x0) {
                        xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
                      }
                      pxVar1 = pxVar6 + 0xe0;
                      pxVar4 = pxVar10 + 0xe0;
                    }
                    if (pxVar4 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
                    }
                    pxVar1 = pxVar1 + 0x70;
                    pxVar4 = pxVar4 + 0x70;
                  }
                  if (pxVar4 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
                  }
                  pxVar1 = pxVar1 + 0x70;
                  pxVar4 = pxVar4 + 0x70;
                }
                if (pxVar4 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
                }
                pxVar1 = pxVar1 + 0x70;
                pxVar4 = pxVar4 + 0x70;
              }
              if (pxVar4 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
              }
              pxVar1 = pxVar1 + 0x70;
              pxVar4 = pxVar4 + 0x70;
            }
            if (pxVar4 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
            }
            pxVar1 = pxVar1 + 0x70;
            pxVar4 = pxVar4 + 0x70;
          }
          if (pxVar4 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
          }
          pxVar1 = pxVar1 + 0x70;
          pxVar4 = pxVar4 + 0x70;
          if (pxVar8 == pxVar1) goto LAB_0013e900;
        }
        do {
          if (pxVar4 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
          }
          if (pxVar4 + 0x70 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4 + 0x70,pxVar1 + 0x70);
          }
          if (pxVar4 + 0xe0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4 + 0xe0,pxVar1 + 0xe0);
          }
          if (pxVar4 + 0x150 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4 + 0x150,pxVar1 + 0x150);
          }
          if (pxVar4 + 0x1c0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4 + 0x1c0,pxVar1 + 0x1c0);
          }
          if (pxVar4 + 0x230 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4 + 0x230,pxVar1 + 0x230);
          }
          if (pxVar4 + 0x2a0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4 + 0x2a0,pxVar1 + 0x2a0);
          }
          if (pxVar4 + 0x310 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar4 + 0x310,pxVar1 + 0x310);
          }
          pxVar1 = pxVar1 + 0x380;
          pxVar4 = pxVar4 + 0x380;
        } while (pxVar8 != pxVar1);
      }
    }
LAB_0013e900:
    pxVar6 = *(xml_AEFrame **)this;
    pxVar8 = *(xml_AEFrame **)(this + 4);
    if (pxVar6 != pxVar8) {
      pxVar4 = pxVar6 + 0x70;
      uVar7 = ((uint)(pxVar8 + (-0x70 - (int)pxVar6)) >> 4) * 0x6db6db7 & 7;
      xml_AEFrame::~xml_AEFrame(pxVar6);
      if (pxVar8 != pxVar4) {
        pxVar1 = pxVar4;
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      pxVar1 = pxVar6 + 0xe0;
                      xml_AEFrame::~xml_AEFrame(pxVar4);
                    }
                    pxVar4 = pxVar1 + 0x70;
                    xml_AEFrame::~xml_AEFrame(pxVar1);
                  }
                  pxVar1 = pxVar4 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar4);
                }
                pxVar4 = pxVar1 + 0x70;
                xml_AEFrame::~xml_AEFrame(pxVar1);
              }
              pxVar1 = pxVar4 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar4);
            }
            pxVar4 = pxVar1 + 0x70;
            xml_AEFrame::~xml_AEFrame(pxVar1);
          }
          pxVar1 = pxVar4 + 0x70;
          xml_AEFrame::~xml_AEFrame(pxVar4);
          if (pxVar8 == pxVar1) goto LAB_0013e9e2;
        }
        do {
          xml_AEFrame::~xml_AEFrame(pxVar1);
          xml_AEFrame::~xml_AEFrame(pxVar1 + 0x70);
          xml_AEFrame::~xml_AEFrame(pxVar1 + 0xe0);
          xml_AEFrame::~xml_AEFrame(pxVar1 + 0x150);
          xml_AEFrame::~xml_AEFrame(pxVar1 + 0x1c0);
          xml_AEFrame::~xml_AEFrame(pxVar1 + 0x230);
          xml_AEFrame::~xml_AEFrame(pxVar1 + 0x2a0);
          pxVar6 = pxVar1 + 0x310;
          pxVar1 = pxVar1 + 0x380;
          xml_AEFrame::~xml_AEFrame(pxVar6);
        } while (pxVar8 != pxVar1);
      }
LAB_0013e9e2:
      pxVar6 = *(xml_AEFrame **)this;
    }
    if (pxVar6 != (xml_AEFrame *)0x0) {
      operator_delete(pxVar6);
    }
    *(xml_AEFrame **)this = pxVar10;
    pxVar10 = pxVar10 + iVar2 * 0x10;
    *(xml_AEFrame **)(this + 8) = pxVar10;
    goto LAB_0013e4d2;
  }
  pxVar4 = *(xml_AEFrame **)(this + 4);
  iVar3 = (int)pxVar4 - (int)pxVar10 >> 4;
  if ((uint)(iVar3 * -0x49249249) < uVar7) {
    pxVar1 = pxVar6 + iVar3 * 0x10;
    iVar3 = ((iVar3 << 4) >> 4) * -0x49249249;
    if (0 < iVar3) {
      uVar7 = iVar3 - 1;
      uVar5 = uVar7 & 7;
      pxVar4 = pxVar10 + 0x70;
      xml_AEFrame::operator=(pxVar10,pxVar6);
      pxVar8 = pxVar6 + 0x70;
      if (uVar7 != 0) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      xml_AEFrame::operator=(pxVar4,pxVar8);
                      uVar7 = iVar3 - 2;
                      pxVar4 = pxVar10 + 0xe0;
                      pxVar8 = pxVar6 + 0xe0;
                    }
                    xml_AEFrame::operator=(pxVar4,pxVar8);
                    uVar7 = uVar7 - 1;
                    pxVar4 = pxVar4 + 0x70;
                    pxVar8 = pxVar8 + 0x70;
                  }
                  xml_AEFrame::operator=(pxVar4,pxVar8);
                  uVar7 = uVar7 - 1;
                  pxVar4 = pxVar4 + 0x70;
                  pxVar8 = pxVar8 + 0x70;
                }
                xml_AEFrame::operator=(pxVar4,pxVar8);
                uVar7 = uVar7 - 1;
                pxVar4 = pxVar4 + 0x70;
                pxVar8 = pxVar8 + 0x70;
              }
              xml_AEFrame::operator=(pxVar4,pxVar8);
              uVar7 = uVar7 - 1;
              pxVar4 = pxVar4 + 0x70;
              pxVar8 = pxVar8 + 0x70;
            }
            xml_AEFrame::operator=(pxVar4,pxVar8);
            uVar7 = uVar7 - 1;
            pxVar4 = pxVar4 + 0x70;
            pxVar8 = pxVar8 + 0x70;
          }
          xml_AEFrame::operator=(pxVar4,pxVar8);
          uVar7 = uVar7 - 1;
          pxVar4 = pxVar4 + 0x70;
          pxVar8 = pxVar8 + 0x70;
          if (uVar7 == 0) goto LAB_0013e626;
        }
        do {
          xml_AEFrame::operator=(pxVar4,pxVar8);
          xml_AEFrame::operator=(pxVar4 + 0x70,pxVar8 + 0x70);
          xml_AEFrame::operator=(pxVar4 + 0xe0,pxVar8 + 0xe0);
          xml_AEFrame::operator=(pxVar4 + 0x150,pxVar8 + 0x150);
          xml_AEFrame::operator=(pxVar4 + 0x1c0,pxVar8 + 0x1c0);
          xml_AEFrame::operator=(pxVar4 + 0x230,pxVar8 + 0x230);
          xml_AEFrame::operator=(pxVar4 + 0x2a0,pxVar8 + 0x2a0);
          pxVar10 = pxVar4 + 0x310;
          pxVar4 = pxVar4 + 0x380;
          xml_AEFrame::operator=(pxVar10,pxVar8 + 0x310);
          uVar7 = uVar7 - 8;
          pxVar8 = pxVar8 + 0x380;
        } while (uVar7 != 0);
      }
LAB_0013e626:
      pxVar4 = *(xml_AEFrame **)(this + 4);
      pxVar10 = *(xml_AEFrame **)this;
      pxVar8 = *(xml_AEFrame **)(param_1 + 4);
      pxVar1 = (xml_AEFrame *)(*(int *)param_1 + ((int)pxVar4 - (int)pxVar10 & 0xfffffff0U));
    }
    if (pxVar1 == pxVar8) {
      pxVar10 = pxVar10 + iVar2 * 0x10;
      goto LAB_0013e4d2;
    }
    uVar7 = ((uint)(pxVar8 + (-0x70 - (int)pxVar1)) >> 4) * 0x6db6db7 & 7;
    if (pxVar4 != (xml_AEFrame *)0x0) {
      xml_AEFrame::xml_AEFrame(pxVar4,pxVar1);
    }
    pxVar6 = pxVar1 + 0x70;
    pxVar10 = pxVar4 + 0x70;
    if (pxVar6 != pxVar8) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (pxVar10 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
                    }
                    pxVar6 = pxVar1 + 0xe0;
                    pxVar10 = pxVar4 + 0xe0;
                  }
                  if (pxVar10 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
                  }
                  pxVar6 = pxVar6 + 0x70;
                  pxVar10 = pxVar10 + 0x70;
                }
                if (pxVar10 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
                }
                pxVar6 = pxVar6 + 0x70;
                pxVar10 = pxVar10 + 0x70;
              }
              if (pxVar10 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
              }
              pxVar6 = pxVar6 + 0x70;
              pxVar10 = pxVar10 + 0x70;
            }
            if (pxVar10 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
            }
            pxVar6 = pxVar6 + 0x70;
            pxVar10 = pxVar10 + 0x70;
          }
          if (pxVar10 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
          }
          pxVar6 = pxVar6 + 0x70;
          pxVar10 = pxVar10 + 0x70;
        }
        if (pxVar10 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
        }
        pxVar6 = pxVar6 + 0x70;
        pxVar10 = pxVar10 + 0x70;
        if (pxVar6 == pxVar8) goto LAB_0013e78c;
      }
      do {
        if (pxVar10 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10,pxVar6);
        }
        if (pxVar10 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10 + 0x70,pxVar6 + 0x70);
        }
        if (pxVar10 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10 + 0xe0,pxVar6 + 0xe0);
        }
        if (pxVar10 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10 + 0x150,pxVar6 + 0x150);
        }
        if (pxVar10 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10 + 0x1c0,pxVar6 + 0x1c0);
        }
        if (pxVar10 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10 + 0x230,pxVar6 + 0x230);
        }
        if (pxVar10 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10 + 0x2a0,pxVar6 + 0x2a0);
        }
        if (pxVar10 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar10 + 0x310,pxVar6 + 0x310);
        }
        pxVar6 = pxVar6 + 0x380;
        pxVar10 = pxVar10 + 0x380;
      } while (pxVar6 != pxVar8);
    }
LAB_0013e78c:
    pxVar10 = (xml_AEFrame *)(*(int *)this + iVar2 * 0x10);
    goto LAB_0013e4d2;
  }
  if (0 < (int)uVar7) {
    uVar5 = uVar7 - 1;
    uVar9 = uVar5 & 7;
    xml_AEFrame::operator=(pxVar10,pxVar6);
    pxVar8 = pxVar6 + 0x70;
    pxVar4 = pxVar10 + 0x70;
    if (uVar5 != 0) {
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  if (uVar9 != 6) {
                    xml_AEFrame::operator=(pxVar4,pxVar8);
                    uVar5 = uVar7 - 2;
                    pxVar4 = pxVar10 + 0xe0;
                    pxVar8 = pxVar6 + 0xe0;
                  }
                  xml_AEFrame::operator=(pxVar4,pxVar8);
                  uVar5 = uVar5 - 1;
                  pxVar4 = pxVar4 + 0x70;
                  pxVar8 = pxVar8 + 0x70;
                }
                xml_AEFrame::operator=(pxVar4,pxVar8);
                uVar5 = uVar5 - 1;
                pxVar4 = pxVar4 + 0x70;
                pxVar8 = pxVar8 + 0x70;
              }
              xml_AEFrame::operator=(pxVar4,pxVar8);
              uVar5 = uVar5 - 1;
              pxVar4 = pxVar4 + 0x70;
              pxVar8 = pxVar8 + 0x70;
            }
            xml_AEFrame::operator=(pxVar4,pxVar8);
            uVar5 = uVar5 - 1;
            pxVar4 = pxVar4 + 0x70;
            pxVar8 = pxVar8 + 0x70;
          }
          xml_AEFrame::operator=(pxVar4,pxVar8);
          uVar5 = uVar5 - 1;
          pxVar4 = pxVar4 + 0x70;
          pxVar8 = pxVar8 + 0x70;
        }
        xml_AEFrame::operator=(pxVar4,pxVar8);
        uVar5 = uVar5 - 1;
        pxVar4 = pxVar4 + 0x70;
        pxVar8 = pxVar8 + 0x70;
        if (uVar5 == 0) goto LAB_0013e3e4;
      }
      do {
        xml_AEFrame::operator=(pxVar4,pxVar8);
        xml_AEFrame::operator=(pxVar4 + 0x70,pxVar8 + 0x70);
        xml_AEFrame::operator=(pxVar4 + 0xe0,pxVar8 + 0xe0);
        xml_AEFrame::operator=(pxVar4 + 0x150,pxVar8 + 0x150);
        xml_AEFrame::operator=(pxVar4 + 0x1c0,pxVar8 + 0x1c0);
        xml_AEFrame::operator=(pxVar4 + 0x230,pxVar8 + 0x230);
        xml_AEFrame::operator=(pxVar4 + 0x2a0,pxVar8 + 0x2a0);
        pxVar6 = pxVar4 + 0x310;
        pxVar4 = pxVar4 + 0x380;
        xml_AEFrame::operator=(pxVar6,pxVar8 + 0x310);
        uVar5 = uVar5 - 8;
        pxVar8 = pxVar8 + 0x380;
      } while (uVar5 != 0);
    }
LAB_0013e3e4:
    pxVar4 = *(xml_AEFrame **)(this + 4);
    pxVar10 = pxVar10 + iVar2 * 0x10;
  }
  if (pxVar10 != pxVar4) {
    pxVar6 = pxVar10 + 0x70;
    xml_AEFrame::~xml_AEFrame(pxVar10);
    uVar7 = ((uint)(pxVar4 + (-0x70 - (int)pxVar10)) >> 4) * 0x6db6db7 & 7;
    if (pxVar6 != pxVar4) {
      pxVar8 = pxVar6;
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    pxVar8 = pxVar10 + 0xe0;
                    xml_AEFrame::~xml_AEFrame(pxVar6);
                  }
                  pxVar6 = pxVar8 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar8);
                }
                pxVar8 = pxVar6 + 0x70;
                xml_AEFrame::~xml_AEFrame(pxVar6);
              }
              pxVar6 = pxVar8 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar8);
            }
            pxVar8 = pxVar6 + 0x70;
            xml_AEFrame::~xml_AEFrame(pxVar6);
          }
          pxVar6 = pxVar8 + 0x70;
          xml_AEFrame::~xml_AEFrame(pxVar8);
        }
        pxVar8 = pxVar6 + 0x70;
        xml_AEFrame::~xml_AEFrame(pxVar6);
        if (pxVar8 == pxVar4) goto LAB_0013e4c8;
      }
      do {
        xml_AEFrame::~xml_AEFrame(pxVar8);
        xml_AEFrame::~xml_AEFrame(pxVar8 + 0x70);
        xml_AEFrame::~xml_AEFrame(pxVar8 + 0xe0);
        xml_AEFrame::~xml_AEFrame(pxVar8 + 0x150);
        xml_AEFrame::~xml_AEFrame(pxVar8 + 0x1c0);
        xml_AEFrame::~xml_AEFrame(pxVar8 + 0x230);
        xml_AEFrame::~xml_AEFrame(pxVar8 + 0x2a0);
        pxVar10 = pxVar8 + 0x310;
        pxVar8 = pxVar8 + 0x380;
        xml_AEFrame::~xml_AEFrame(pxVar10);
      } while (pxVar8 != pxVar4);
    }
  }
LAB_0013e4c8:
  pxVar10 = (xml_AEFrame *)(*(int *)this + iVar2 * 0x10);
LAB_0013e4d2:
  *(xml_AEFrame **)(this + 4) = pxVar10;
  return this;
}



/* 0x0012ea70 std::vector<xml_AEObj,std::allocator<xml_AEObj>>::_M_fill_insert */

/* std::vector<xml_AEObj, std::allocator<xml_AEObj>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEObj*, std::vector<xml_AEObj,
   std::allocator<xml_AEObj> > >, unsigned int, xml_AEObj const&) */

void __thiscall
std::vector<xml_AEObj,std::allocator<xml_AEObj>>::_M_fill_insert
          (vector<xml_AEObj,std::allocator<xml_AEObj>> *this,xml_AEObj *param_2,uint param_3,
          xml_AEObj *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  xml_AEObj *pxVar5;
  xml_AEFrame *pxVar6;
  xml_AEObj *pxVar7;
  xml_AEFrame *this_00;
  xml_AEFrame *pxVar8;
  xml_AEObj *pxVar9;
  int iVar10;
  int iVar11;
  xml_AEObj *pxVar12;
  xml_AEFrame *pxVar13;
  int *piVar14;
  xml_AEObj *local_68;
  xml_AEObj *local_60;
  uint local_5c;
  xml_AEObj axStack_50 [4];
  undefined1 auStack_4c [4];
  undefined2 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined4 local_3c;
  vector avStack_38 [20];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x38e38e39)) {
    xml_AEObj::xml_AEObj(axStack_50,param_4);
    pxVar9 = *(xml_AEObj **)(this + 4);
    iVar10 = (int)pxVar9 - (int)param_2 >> 2;
    if ((uint)(iVar10 * 0x38e38e39) <= param_3) {
      iVar3 = param_3 + iVar10 * -0x38e38e39;
      if (iVar3 == 0) {
        pxVar5 = pxVar9;
      }
      else {
        uVar4 = iVar3 - 1U & 7;
        if (pxVar9 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar9,axStack_50);
        }
        iVar11 = iVar3 + -1;
        pxVar5 = pxVar9 + 0x24;
        if (iVar11 != 0) {
          if (uVar4 != 0) {
            if (uVar4 != 1) {
              if (uVar4 != 2) {
                if (uVar4 != 3) {
                  if (uVar4 != 4) {
                    if (uVar4 != 5) {
                      if (uVar4 != 6) {
                        if (pxVar5 != (xml_AEObj *)0x0) {
                          xml_AEObj::xml_AEObj(pxVar5,axStack_50);
                        }
                        iVar11 = iVar3 + -2;
                        pxVar5 = pxVar9 + 0x48;
                      }
                      if (pxVar5 != (xml_AEObj *)0x0) {
                        xml_AEObj::xml_AEObj(pxVar5,axStack_50);
                      }
                      iVar11 = iVar11 + -1;
                      pxVar5 = pxVar5 + 0x24;
                    }
                    if (pxVar5 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar5,axStack_50);
                    }
                    iVar11 = iVar11 + -1;
                    pxVar5 = pxVar5 + 0x24;
                  }
                  if (pxVar5 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar5,axStack_50);
                  }
                  iVar11 = iVar11 + -1;
                  pxVar5 = pxVar5 + 0x24;
                }
                if (pxVar5 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar5,axStack_50);
                }
                iVar11 = iVar11 + -1;
                pxVar5 = pxVar5 + 0x24;
              }
              if (pxVar5 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar5,axStack_50);
              }
              iVar11 = iVar11 + -1;
              pxVar5 = pxVar5 + 0x24;
            }
            if (pxVar5 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5,axStack_50);
            }
            iVar11 = iVar11 + -1;
            pxVar5 = pxVar5 + 0x24;
            if (iVar11 == 0) goto LAB_0013f4ea;
          }
          do {
            if (pxVar5 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5,axStack_50);
            }
            if (pxVar5 + 0x24 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5 + 0x24,axStack_50);
            }
            if (pxVar5 + 0x48 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5 + 0x48,axStack_50);
            }
            if (pxVar5 + 0x6c != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5 + 0x6c,axStack_50);
            }
            if (pxVar5 + 0x90 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5 + 0x90,axStack_50);
            }
            if (pxVar5 + 0xb4 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5 + 0xb4,axStack_50);
            }
            if (pxVar5 + 0xd8 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5 + 0xd8,axStack_50);
            }
            if (pxVar5 + 0xfc != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5 + 0xfc,axStack_50);
            }
            pxVar5 = pxVar5 + 0x120;
            iVar11 = iVar11 + -8;
          } while (iVar11 != 0);
        }
LAB_0013f4ea:
        pxVar5 = *(xml_AEObj **)(this + 4);
      }
      pxVar5 = pxVar5 + iVar3 * 0x24;
      *(xml_AEObj **)(this + 4) = pxVar5;
      if (param_2 == pxVar9) {
        *(xml_AEObj **)(this + 4) = pxVar5 + iVar10 * 4;
        goto LAB_0013f398;
      }
      uVar4 = ((uint)(pxVar9 + (-0x24 - (int)param_2)) & 0x1f) >> 2;
      if (pxVar5 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5,param_2);
      }
      pxVar7 = param_2 + 0x24;
      pxVar12 = pxVar5 + 0x24;
      if (pxVar9 != pxVar7) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      if (pxVar12 != (xml_AEObj *)0x0) {
                        xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                      }
                      pxVar12 = pxVar5 + 0x48;
                      pxVar7 = param_2 + 0x48;
                    }
                    if (pxVar12 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                    }
                    pxVar12 = pxVar12 + 0x24;
                    pxVar7 = pxVar7 + 0x24;
                  }
                  if (pxVar12 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                  }
                  pxVar12 = pxVar12 + 0x24;
                  pxVar7 = pxVar7 + 0x24;
                }
                if (pxVar12 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                }
                pxVar12 = pxVar12 + 0x24;
                pxVar7 = pxVar7 + 0x24;
              }
              if (pxVar12 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar12,pxVar7);
              }
              pxVar12 = pxVar12 + 0x24;
              pxVar7 = pxVar7 + 0x24;
            }
            if (pxVar12 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar12,pxVar7);
            }
            pxVar12 = pxVar12 + 0x24;
            pxVar7 = pxVar7 + 0x24;
          }
          if (pxVar12 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12,pxVar7);
          }
          pxVar7 = pxVar7 + 0x24;
          pxVar12 = pxVar12 + 0x24;
          if (pxVar9 == pxVar7) goto LAB_0013f644;
        }
        do {
          if (pxVar12 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12,pxVar7);
          }
          if (pxVar12 + 0x24 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x24,pxVar7 + 0x24);
          }
          if (pxVar12 + 0x48 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x48,pxVar7 + 0x48);
          }
          if (pxVar12 + 0x6c != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x6c,pxVar7 + 0x6c);
          }
          if (pxVar12 + 0x90 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x90,pxVar7 + 0x90);
          }
          if (pxVar12 + 0xb4 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0xb4,pxVar7 + 0xb4);
          }
          if (pxVar12 + 0xd8 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0xd8,pxVar7 + 0xd8);
          }
          if (pxVar12 + 0xfc != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0xfc,pxVar7 + 0xfc);
          }
          pxVar7 = pxVar7 + 0x120;
          pxVar12 = pxVar12 + 0x120;
        } while (pxVar9 != pxVar7);
      }
LAB_0013f644:
      *(int *)(this + 4) = *(int *)(this + 4) + iVar10 * 4;
      FUN_001ec044(param_2,axStack_50);
      FUN_001ec044(param_2 + 4,auStack_4c);
      *(undefined2 *)(param_2 + 8) = local_48;
      *(undefined4 *)(param_2 + 0xc) = local_44;
      *(undefined2 *)(param_2 + 0x10) = local_40;
      *(undefined4 *)(param_2 + 0x14) = local_3c;
      vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(param_2 + 0x18),avStack_38);
      pxVar5 = param_2 + 0x24;
      if (pxVar9 != pxVar5) {
        if (-1 < (int)(pxVar9 + (-0x24 - (int)param_2)) * 0x20000000) goto LAB_0013f6ac;
        FUN_001ec044(pxVar5,axStack_50);
        while( true ) {
          FUN_001ec044(pxVar5 + 4,auStack_4c);
          *(undefined2 *)(pxVar5 + 8) = local_48;
          *(undefined4 *)(pxVar5 + 0xc) = local_44;
          *(undefined2 *)(pxVar5 + 0x10) = local_40;
          *(undefined4 *)(pxVar5 + 0x14) = local_3c;
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar5 + 0x18),avStack_38);
          pxVar5 = pxVar5 + 0x24;
          if (pxVar9 == pxVar5) break;
LAB_0013f6ac:
          FUN_001ec044(pxVar5,axStack_50);
          FUN_001ec044(pxVar5 + 4,auStack_4c);
          *(undefined2 *)(pxVar5 + 8) = local_48;
          *(undefined4 *)(pxVar5 + 0xc) = local_44;
          *(undefined2 *)(pxVar5 + 0x10) = local_40;
          *(undefined4 *)(pxVar5 + 0x14) = local_3c;
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar5 + 0x18),avStack_38);
          pxVar5 = pxVar5 + 0x24;
          FUN_001ec044(pxVar5,axStack_50);
        }
      }
      goto LAB_0013f398;
    }
    pxVar5 = pxVar9 + param_3 * -0x24;
    if (pxVar5 == pxVar9) {
      pxVar12 = pxVar5;
    }
    else {
      uVar4 = ((uint)(pxVar9 + (-0x24 - (int)pxVar5)) >> 2) * 0x38e38e39 & 7;
      if (pxVar9 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar9,pxVar5);
      }
      pxVar7 = pxVar5 + 0x24;
      pxVar12 = pxVar9 + 0x24;
      if (pxVar9 != pxVar7) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      if (pxVar12 != (xml_AEObj *)0x0) {
                        xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                      }
                      pxVar7 = pxVar5 + 0x48;
                      pxVar12 = pxVar9 + 0x48;
                    }
                    if (pxVar12 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                    }
                    pxVar7 = pxVar7 + 0x24;
                    pxVar12 = pxVar12 + 0x24;
                  }
                  if (pxVar12 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                  }
                  pxVar7 = pxVar7 + 0x24;
                  pxVar12 = pxVar12 + 0x24;
                }
                if (pxVar12 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                }
                pxVar7 = pxVar7 + 0x24;
                pxVar12 = pxVar12 + 0x24;
              }
              if (pxVar12 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar12,pxVar7);
              }
              pxVar7 = pxVar7 + 0x24;
              pxVar12 = pxVar12 + 0x24;
            }
            if (pxVar12 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar12,pxVar7);
            }
            pxVar7 = pxVar7 + 0x24;
            pxVar12 = pxVar12 + 0x24;
          }
          if (pxVar12 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12,pxVar7);
          }
          pxVar7 = pxVar7 + 0x24;
          pxVar12 = pxVar12 + 0x24;
          if (pxVar9 == pxVar7) goto LAB_0013f1ba;
        }
        do {
          if (pxVar12 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12,pxVar7);
          }
          if (pxVar12 + 0x24 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x24,pxVar7 + 0x24);
          }
          if (pxVar12 + 0x48 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x48,pxVar7 + 0x48);
          }
          if (pxVar12 + 0x6c != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x6c,pxVar7 + 0x6c);
          }
          if (pxVar12 + 0x90 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0x90,pxVar7 + 0x90);
          }
          if (pxVar12 + 0xb4 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0xb4,pxVar7 + 0xb4);
          }
          if (pxVar12 + 0xd8 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0xd8,pxVar7 + 0xd8);
          }
          if (pxVar12 + 0xfc != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12 + 0xfc,pxVar7 + 0xfc);
          }
          pxVar7 = pxVar7 + 0x120;
          pxVar12 = pxVar12 + 0x120;
        } while (pxVar9 != pxVar7);
      }
LAB_0013f1ba:
      pxVar12 = *(xml_AEObj **)(this + 4);
    }
    *(xml_AEObj **)(this + 4) = pxVar12 + param_3 * 0x24;
    iVar10 = ((int)pxVar5 - (int)param_2 >> 2) * 0x38e38e39;
    if (0 < iVar10) {
      pxVar12 = pxVar9 + -0x24;
      pxVar7 = pxVar5 + -0x24;
      FUN_001ec044(pxVar12,pxVar7);
      FUN_001ec044(pxVar9 + -0x20,pxVar5 + -0x20);
      *(undefined2 *)(pxVar9 + -0x1c) = *(undefined2 *)(pxVar5 + -0x1c);
      *(undefined4 *)(pxVar9 + -0x18) = *(undefined4 *)(pxVar5 + -0x18);
      *(undefined2 *)(pxVar9 + -0x14) = *(undefined2 *)(pxVar5 + -0x14);
      *(undefined4 *)(pxVar9 + -0x10) = *(undefined4 *)(pxVar5 + -0x10);
      vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar9 + -0xc),
                 (vector *)(pxVar5 + -0xc));
      iVar3 = iVar10 + -1;
      if (iVar3 != 0) {
        if ((iVar10 - 1U & 1) == 0) goto LAB_0013f240;
        pxVar12 = pxVar9 + -0x48;
        pxVar7 = pxVar5 + -0x48;
        FUN_001ec044(pxVar12,pxVar7);
        while( true ) {
          FUN_001ec044(pxVar12 + 4,pxVar7 + 4);
          *(undefined2 *)(pxVar12 + 8) = *(undefined2 *)(pxVar7 + 8);
          *(undefined4 *)(pxVar12 + 0xc) = *(undefined4 *)(pxVar7 + 0xc);
          *(undefined2 *)(pxVar12 + 0x10) = *(undefined2 *)(pxVar7 + 0x10);
          *(undefined4 *)(pxVar12 + 0x14) = *(undefined4 *)(pxVar7 + 0x14);
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar12 + 0x18),
                     (vector *)(pxVar7 + 0x18));
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) break;
LAB_0013f240:
          FUN_001ec044(pxVar12 + -0x24,pxVar7 + -0x24);
          FUN_001ec044(pxVar12 + -0x20,pxVar7 + -0x20);
          *(undefined2 *)(pxVar12 + -0x1c) = *(undefined2 *)(pxVar7 + -0x1c);
          *(undefined4 *)(pxVar12 + -0x18) = *(undefined4 *)(pxVar7 + -0x18);
          *(undefined2 *)(pxVar12 + -0x14) = *(undefined2 *)(pxVar7 + -0x14);
          *(undefined4 *)(pxVar12 + -0x10) = *(undefined4 *)(pxVar7 + -0x10);
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar12 + -0xc),
                     (vector *)(pxVar7 + -0xc));
          pxVar12 = pxVar12 + -0x48;
          pxVar7 = pxVar7 + -0x48;
          iVar3 = iVar3 + -1;
          FUN_001ec044(pxVar12,pxVar7);
        }
      }
    }
    pxVar9 = param_2 + param_3 * 0x24;
    if (pxVar9 != param_2) {
      FUN_001ec044(param_2,axStack_50);
      FUN_001ec044(param_2 + 4,auStack_4c);
      *(undefined2 *)(param_2 + 8) = local_48;
      *(undefined4 *)(param_2 + 0xc) = local_44;
      *(undefined2 *)(param_2 + 0x10) = local_40;
      *(undefined4 *)(param_2 + 0x14) = local_3c;
      vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(param_2 + 0x18),avStack_38);
      pxVar5 = param_2 + 0x24;
      if (pxVar9 != pxVar5) {
        if (-1 < (int)(pxVar9 + (-0x24 - (int)param_2)) * 0x20000000) goto LAB_0013f334;
        FUN_001ec044(pxVar5,axStack_50);
        while( true ) {
          FUN_001ec044(pxVar5 + 4,auStack_4c);
          *(undefined2 *)(pxVar5 + 8) = local_48;
          *(undefined4 *)(pxVar5 + 0xc) = local_44;
          *(undefined2 *)(pxVar5 + 0x10) = local_40;
          *(undefined4 *)(pxVar5 + 0x14) = local_3c;
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar5 + 0x18),avStack_38);
          pxVar5 = pxVar5 + 0x24;
          if (pxVar9 == pxVar5) break;
LAB_0013f334:
          FUN_001ec044(pxVar5,axStack_50);
          FUN_001ec044(pxVar5 + 4,auStack_4c);
          *(undefined2 *)(pxVar5 + 8) = local_48;
          *(undefined4 *)(pxVar5 + 0xc) = local_44;
          *(undefined2 *)(pxVar5 + 0x10) = local_40;
          *(undefined4 *)(pxVar5 + 0x14) = local_3c;
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar5 + 0x18),avStack_38);
          pxVar5 = pxVar5 + 0x24;
          FUN_001ec044(pxVar5,axStack_50);
        }
      }
    }
LAB_0013f398:
    xml_AEObj::~xml_AEObj(axStack_50);
    return;
  }
  iVar3 = *(int *)this;
  iVar10 = *(int *)(this + 4) - iVar3 >> 2;
  uVar4 = iVar10 * 0x38e38e39;
  if (iVar10 * -0x38e38e39 + 0x71c71c7U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar4 < param_3) {
    local_5c = uVar4 + param_3;
  }
  else {
    local_5c = iVar10 * 0x71c71c72;
  }
  if ((local_5c < uVar4) || (0x71c71c7 < local_5c)) {
    uVar4 = 0xfffffffc;
    local_5c = 0x71c71c7;
    iVar10 = ((int)param_2 - iVar3 >> 2) * 0x38e38e39;
LAB_0013eaf4:
    local_60 = operator_new(uVar4);
  }
  else {
    iVar10 = ((int)param_2 - iVar3 >> 2) * 0x38e38e39;
    if (local_5c != 0) {
      uVar4 = local_5c * 0x24;
      goto LAB_0013eaf4;
    }
    local_60 = (xml_AEObj *)0x0;
  }
  uVar4 = param_3 - 1 & 7;
  pxVar9 = local_60 + iVar10 * 0x24;
  if (pxVar9 != (xml_AEObj *)0x0) {
    xml_AEObj::xml_AEObj(pxVar9,param_4);
  }
  iVar10 = param_3 - 1;
  pxVar5 = pxVar9 + 0x24;
  if (iVar10 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  if (pxVar5 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar5,param_4);
                  }
                  iVar10 = param_3 - 2;
                  pxVar5 = pxVar9 + 0x48;
                }
                if (pxVar5 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar5,param_4);
                }
                iVar10 = iVar10 + -1;
                pxVar5 = pxVar5 + 0x24;
              }
              if (pxVar5 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar5,param_4);
              }
              iVar10 = iVar10 + -1;
              pxVar5 = pxVar5 + 0x24;
            }
            if (pxVar5 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5,param_4);
            }
            iVar10 = iVar10 + -1;
            pxVar5 = pxVar5 + 0x24;
          }
          if (pxVar5 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar5,param_4);
          }
          iVar10 = iVar10 + -1;
          pxVar5 = pxVar5 + 0x24;
        }
        if (pxVar5 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5,param_4);
        }
        iVar10 = iVar10 + -1;
        pxVar5 = pxVar5 + 0x24;
      }
      if (pxVar5 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5,param_4);
      }
      iVar10 = iVar10 + -1;
      pxVar5 = pxVar5 + 0x24;
      if (iVar10 == 0) goto LAB_0013ec2e;
    }
    do {
      if (pxVar5 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5,param_4);
      }
      if (pxVar5 + 0x24 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5 + 0x24,param_4);
      }
      if (pxVar5 + 0x48 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5 + 0x48,param_4);
      }
      if (pxVar5 + 0x6c != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5 + 0x6c,param_4);
      }
      if (pxVar5 + 0x90 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5 + 0x90,param_4);
      }
      if (pxVar5 + 0xb4 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5 + 0xb4,param_4);
      }
      if (pxVar5 + 0xd8 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5 + 0xd8,param_4);
      }
      if (pxVar5 + 0xfc != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar5 + 0xfc,param_4);
      }
      pxVar5 = pxVar5 + 0x120;
      iVar10 = iVar10 + -8;
    } while (iVar10 != 0);
  }
LAB_0013ec2e:
  pxVar9 = *(xml_AEObj **)this;
  if (param_2 == pxVar9) {
    pxVar5 = local_60;
  }
  else {
    uVar4 = ((uint)(param_2 + (-0x24 - (int)pxVar9)) & 0x1f) >> 2;
    if (local_60 != (xml_AEObj *)0x0) {
      xml_AEObj::xml_AEObj(local_60,pxVar9);
    }
    pxVar12 = pxVar9 + 0x24;
    pxVar5 = local_60 + 0x24;
    if (param_2 != pxVar12) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (pxVar5 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar5,pxVar12);
                    }
                    pxVar12 = pxVar9 + 0x48;
                    pxVar5 = local_60 + 0x48;
                  }
                  if (pxVar5 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar5,pxVar12);
                  }
                  pxVar12 = pxVar12 + 0x24;
                  pxVar5 = pxVar5 + 0x24;
                }
                if (pxVar5 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar5,pxVar12);
                }
                pxVar12 = pxVar12 + 0x24;
                pxVar5 = pxVar5 + 0x24;
              }
              if (pxVar5 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar5,pxVar12);
              }
              pxVar12 = pxVar12 + 0x24;
              pxVar5 = pxVar5 + 0x24;
            }
            if (pxVar5 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar5,pxVar12);
            }
            pxVar12 = pxVar12 + 0x24;
            pxVar5 = pxVar5 + 0x24;
          }
          if (pxVar5 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar5,pxVar12);
          }
          pxVar12 = pxVar12 + 0x24;
          pxVar5 = pxVar5 + 0x24;
        }
        if (pxVar5 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5,pxVar12);
        }
        pxVar12 = pxVar12 + 0x24;
        pxVar5 = pxVar5 + 0x24;
        if (param_2 == pxVar12) goto LAB_0013ed7a;
      }
      do {
        if (pxVar5 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5,pxVar12);
        }
        if (pxVar5 + 0x24 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5 + 0x24,pxVar12 + 0x24);
        }
        if (pxVar5 + 0x48 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5 + 0x48,pxVar12 + 0x48);
        }
        if (pxVar5 + 0x6c != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5 + 0x6c,pxVar12 + 0x6c);
        }
        if (pxVar5 + 0x90 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5 + 0x90,pxVar12 + 0x90);
        }
        if (pxVar5 + 0xb4 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5 + 0xb4,pxVar12 + 0xb4);
        }
        if (pxVar5 + 0xd8 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5 + 0xd8,pxVar12 + 0xd8);
        }
        if (pxVar5 + 0xfc != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar5 + 0xfc,pxVar12 + 0xfc);
        }
        pxVar12 = pxVar12 + 0x120;
        pxVar5 = pxVar5 + 0x120;
      } while (param_2 != pxVar12);
    }
  }
LAB_0013ed7a:
  pxVar5 = pxVar5 + param_3 * 0x24;
  pxVar9 = *(xml_AEObj **)(this + 4);
  local_68 = param_2;
  if (param_2 == pxVar9) goto LAB_0013eed4;
  uVar4 = ((uint)(pxVar9 + (-0x24 - (int)param_2)) & 0x1f) >> 2;
  if (pxVar5 != (xml_AEObj *)0x0) {
    xml_AEObj::xml_AEObj(pxVar5,param_2);
  }
  pxVar7 = param_2 + 0x24;
  pxVar12 = pxVar5 + 0x24;
  if (pxVar9 != pxVar7) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  if (pxVar12 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                  }
                  pxVar12 = pxVar5 + 0x48;
                  pxVar7 = param_2 + 0x48;
                }
                if (pxVar12 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar12,pxVar7);
                }
                pxVar12 = pxVar12 + 0x24;
                pxVar7 = pxVar7 + 0x24;
              }
              if (pxVar12 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar12,pxVar7);
              }
              pxVar12 = pxVar12 + 0x24;
              pxVar7 = pxVar7 + 0x24;
            }
            if (pxVar12 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar12,pxVar7);
            }
            pxVar12 = pxVar12 + 0x24;
            pxVar7 = pxVar7 + 0x24;
          }
          if (pxVar12 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar12,pxVar7);
          }
          pxVar12 = pxVar12 + 0x24;
          pxVar7 = pxVar7 + 0x24;
        }
        if (pxVar12 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar12,pxVar7);
        }
        pxVar12 = pxVar12 + 0x24;
        pxVar7 = pxVar7 + 0x24;
      }
      if (pxVar12 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12,pxVar7);
      }
      pxVar7 = pxVar7 + 0x24;
      pxVar12 = pxVar12 + 0x24;
      if (pxVar9 == pxVar7) goto LAB_0013eece;
    }
    do {
      if (pxVar12 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12,pxVar7);
      }
      if (pxVar12 + 0x24 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12 + 0x24,pxVar7 + 0x24);
      }
      if (pxVar12 + 0x48 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12 + 0x48,pxVar7 + 0x48);
      }
      if (pxVar12 + 0x6c != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12 + 0x6c,pxVar7 + 0x6c);
      }
      if (pxVar12 + 0x90 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12 + 0x90,pxVar7 + 0x90);
      }
      if (pxVar12 + 0xb4 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12 + 0xb4,pxVar7 + 0xb4);
      }
      if (pxVar12 + 0xd8 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12 + 0xd8,pxVar7 + 0xd8);
      }
      if (pxVar12 + 0xfc != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar12 + 0xfc,pxVar7 + 0xfc);
      }
      pxVar7 = pxVar7 + 0x120;
      pxVar12 = pxVar12 + 0x120;
    } while (pxVar9 != pxVar7);
  }
LAB_0013eece:
  local_68 = *(xml_AEObj **)(this + 4);
  pxVar5 = pxVar12;
LAB_0013eed4:
  pxVar9 = *(xml_AEObj **)this;
  if (pxVar9 != local_68) {
    pxVar12 = pxVar9;
    do {
      pxVar13 = *(xml_AEFrame **)(pxVar9 + (int)(pxVar12 + (0x18 - (int)pxVar9)));
      pxVar6 = *(xml_AEFrame **)(pxVar9 + (int)(pxVar12 + (0x1c - (int)pxVar9)));
      if (pxVar13 != pxVar6) {
        this_00 = pxVar13 + 0x70;
        uVar4 = ((uint)(pxVar6 + (-0x70 - (int)pxVar13)) >> 4) * 0x6db6db7 & 7;
        xml_AEFrame::~xml_AEFrame(pxVar13);
        if (pxVar6 != this_00) {
          pxVar8 = this_00;
          if (uVar4 != 0) {
            if (uVar4 != 1) {
              if (uVar4 != 2) {
                if (uVar4 != 3) {
                  if (uVar4 != 4) {
                    if (uVar4 != 5) {
                      if (uVar4 != 6) {
                        pxVar8 = pxVar13 + 0xe0;
                        xml_AEFrame::~xml_AEFrame(this_00);
                      }
                      this_00 = pxVar8 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar8);
                    }
                    pxVar8 = this_00 + 0x70;
                    xml_AEFrame::~xml_AEFrame(this_00);
                  }
                  this_00 = pxVar8 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar8);
                }
                pxVar8 = this_00 + 0x70;
                xml_AEFrame::~xml_AEFrame(this_00);
              }
              this_00 = pxVar8 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar8);
            }
            pxVar8 = this_00 + 0x70;
            xml_AEFrame::~xml_AEFrame(this_00);
            if (pxVar6 == pxVar8) goto LAB_0013efea;
          }
          do {
            xml_AEFrame::~xml_AEFrame(pxVar8);
            xml_AEFrame::~xml_AEFrame(pxVar8 + 0x70);
            xml_AEFrame::~xml_AEFrame(pxVar8 + 0xe0);
            xml_AEFrame::~xml_AEFrame(pxVar8 + 0x150);
            xml_AEFrame::~xml_AEFrame(pxVar8 + 0x1c0);
            xml_AEFrame::~xml_AEFrame(pxVar8 + 0x230);
            xml_AEFrame::~xml_AEFrame(pxVar8 + 0x2a0);
            pxVar13 = pxVar8 + 0x310;
            pxVar8 = pxVar8 + 0x380;
            xml_AEFrame::~xml_AEFrame(pxVar13);
          } while (pxVar6 != pxVar8);
        }
LAB_0013efea:
        pxVar13 = *(xml_AEFrame **)(pxVar9 + (int)(pxVar12 + (0x18 - (int)pxVar9)));
      }
      if (pxVar13 != (xml_AEFrame *)0x0) {
        operator_delete(pxVar13);
      }
      puVar2 = (undefined4 *)(*(int *)(pxVar9 + (int)(pxVar12 + (4 - (int)pxVar9))) + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar14 = (int *)(*(int *)(pxVar9 + (int)(pxVar12 + (4 - (int)pxVar9))) + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar14);
          iVar10 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar10 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar10 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(*(int *)pxVar12 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar14 = (int *)(*(int *)pxVar12 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar14);
          iVar10 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar10 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar10 < 1) {
          operator_delete(puVar2);
        }
      }
      pxVar12 = pxVar12 + 0x24;
    } while (pxVar12 != local_68);
    local_68 = *(xml_AEObj **)this;
  }
  if (local_68 != (xml_AEObj *)0x0) {
    operator_delete(local_68);
  }
  *(xml_AEObj **)this = local_60;
  *(xml_AEObj **)(this + 4) = pxVar5;
  *(xml_AEObj **)(this + 8) = local_60 + local_5c * 0x24;
  return;
}



/* 0x0012fe9c std::vector<xml_AEObj,std::allocator<xml_AEObj>>::operator= */

/* std::vector<xml_AEObj, std::allocator<xml_AEObj>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEObj, std::allocator<xml_AEObj> > const&) */

vector<xml_AEObj,std::allocator<xml_AEObj>> * __thiscall
std::vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=
          (vector<xml_AEObj,std::allocator<xml_AEObj>> *this,vector *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  xml_AEFrame *pxVar7;
  xml_AEObj *pxVar8;
  int *piVar9;
  xml_AEObj *pxVar10;
  xml_AEObj *pxVar11;
  xml_AEFrame *pxVar12;
  uint uVar13;
  xml_AEFrame *pxVar14;
  xml_AEFrame *pxVar15;
  int *piVar16;
  int *piVar17;
  xml_AEObj *pxVar18;
  xml_AEObj *local_4c;
  xml_AEObj *local_3c;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pxVar10 = *(xml_AEObj **)param_1;
  pxVar8 = *(xml_AEObj **)(param_1 + 4);
  local_3c = *(xml_AEObj **)this;
  iVar1 = (int)pxVar8 - (int)pxVar10 >> 2;
  uVar4 = iVar1 * 0x38e38e39;
  if (uVar4 <= (uint)((*(int *)(this + 8) - (int)local_3c >> 2) * 0x38e38e39)) {
    local_4c = *(xml_AEObj **)(this + 4);
    iVar5 = (int)local_4c - (int)local_3c >> 2;
    if ((uint)(iVar5 * 0x38e38e39) < uVar4) {
      pxVar18 = pxVar10 + iVar5 * 4;
      iVar5 = ((iVar5 << 2) >> 2) * 0x38e38e39;
      if (0 < iVar5) {
        uVar4 = iVar5 - 1;
        FUN_001ec044(local_3c,pxVar10);
        FUN_001ec044(local_3c + 4,pxVar10 + 4);
        *(undefined2 *)(local_3c + 8) = *(undefined2 *)(pxVar10 + 8);
        *(int *)(local_3c + 0xc) = *(int *)(pxVar10 + 0xc);
        *(undefined2 *)(local_3c + 0x10) = *(undefined2 *)(pxVar10 + 0x10);
        *(int *)(local_3c + 0x14) = *(int *)(pxVar10 + 0x14);
        vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                  ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(local_3c + 0x18),
                   (vector *)(pxVar10 + 0x18));
        if (uVar4 != 0) {
          pxVar8 = local_3c + 0x24;
          pxVar18 = pxVar10 + 0x24;
          if ((uVar4 & 1) != 0) {
            FUN_001ec044(local_3c + 0x24,pxVar10 + 0x24);
            FUN_001ec044(local_3c + 0x28,pxVar10 + 0x28);
            *(undefined2 *)(local_3c + 0x2c) = *(undefined2 *)(pxVar10 + 0x2c);
            *(int *)(local_3c + 0x30) = *(int *)(pxVar10 + 0x30);
            *(undefined2 *)(local_3c + 0x34) = *(undefined2 *)(pxVar10 + 0x34);
            *(int *)(local_3c + 0x38) = *(int *)(pxVar10 + 0x38);
            vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                      ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(local_3c + 0x3c),
                       (vector *)(pxVar10 + 0x3c));
            uVar4 = iVar5 - 2;
            pxVar8 = local_3c + 0x48;
            pxVar18 = pxVar10 + 0x48;
            if (uVar4 == 0) goto LAB_00140290;
          }
          do {
            FUN_001ec044(pxVar8,pxVar18);
            FUN_001ec044(pxVar8 + 4,pxVar18 + 4);
            *(undefined2 *)(pxVar8 + 8) = *(undefined2 *)(pxVar18 + 8);
            *(int *)(pxVar8 + 0xc) = *(int *)(pxVar18 + 0xc);
            *(undefined2 *)(pxVar8 + 0x10) = *(undefined2 *)(pxVar18 + 0x10);
            *(int *)(pxVar8 + 0x14) = *(int *)(pxVar18 + 0x14);
            vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                      ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar8 + 0x18),
                       (vector *)(pxVar18 + 0x18));
            FUN_001ec044(pxVar8 + 0x24,pxVar18 + 0x24);
            FUN_001ec044(pxVar8 + 0x28,pxVar18 + 0x28);
            *(undefined2 *)(pxVar8 + 0x2c) = *(undefined2 *)(pxVar18 + 0x2c);
            *(int *)(pxVar8 + 0x30) = *(int *)(pxVar18 + 0x30);
            *(undefined2 *)(pxVar8 + 0x34) = *(undefined2 *)(pxVar18 + 0x34);
            *(int *)(pxVar8 + 0x38) = *(int *)(pxVar18 + 0x38);
            vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                      ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar8 + 0x3c),
                       (vector *)(pxVar18 + 0x3c));
            uVar4 = uVar4 - 2;
            pxVar8 = pxVar8 + 0x48;
            pxVar18 = pxVar18 + 0x48;
          } while (uVar4 != 0);
        }
LAB_00140290:
        local_4c = *(xml_AEObj **)(this + 4);
        local_3c = *(xml_AEObj **)this;
        pxVar8 = *(xml_AEObj **)(param_1 + 4);
        pxVar18 = (xml_AEObj *)(*(int *)param_1 + ((int)local_4c - (int)local_3c & 0xfffffffcU));
      }
      if (pxVar18 == pxVar8) {
        local_3c = local_3c + iVar1 * 4;
        goto LAB_00140172;
      }
      uVar4 = ((uint)(pxVar8 + (-0x24 - (int)pxVar18)) & 0x1f) >> 2;
      if (local_4c != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(local_4c,pxVar18);
      }
      pxVar11 = pxVar18 + 0x24;
      pxVar10 = local_4c + 0x24;
      if (pxVar8 != pxVar11) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      if (pxVar10 != (xml_AEObj *)0x0) {
                        xml_AEObj::xml_AEObj(pxVar10,pxVar11);
                      }
                      pxVar11 = pxVar18 + 0x48;
                      pxVar10 = local_4c + 0x48;
                    }
                    if (pxVar10 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar10,pxVar11);
                    }
                    pxVar11 = pxVar11 + 0x24;
                    pxVar10 = pxVar10 + 0x24;
                  }
                  if (pxVar10 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar10,pxVar11);
                  }
                  pxVar11 = pxVar11 + 0x24;
                  pxVar10 = pxVar10 + 0x24;
                }
                if (pxVar10 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar10,pxVar11);
                }
                pxVar11 = pxVar11 + 0x24;
                pxVar10 = pxVar10 + 0x24;
              }
              if (pxVar10 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar10,pxVar11);
              }
              pxVar11 = pxVar11 + 0x24;
              pxVar10 = pxVar10 + 0x24;
            }
            if (pxVar10 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar10,pxVar11);
            }
            pxVar11 = pxVar11 + 0x24;
            pxVar10 = pxVar10 + 0x24;
          }
          if (pxVar10 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10,pxVar11);
          }
          pxVar11 = pxVar11 + 0x24;
          pxVar10 = pxVar10 + 0x24;
          if (pxVar8 == pxVar11) goto LAB_001403e2;
        }
        do {
          if (pxVar10 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10,pxVar11);
          }
          if (pxVar10 + 0x24 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10 + 0x24,pxVar11 + 0x24);
          }
          if (pxVar10 + 0x48 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10 + 0x48,pxVar11 + 0x48);
          }
          if (pxVar10 + 0x6c != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10 + 0x6c,pxVar11 + 0x6c);
          }
          if (pxVar10 + 0x90 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10 + 0x90,pxVar11 + 0x90);
          }
          if (pxVar10 + 0xb4 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10 + 0xb4,pxVar11 + 0xb4);
          }
          if (pxVar10 + 0xd8 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10 + 0xd8,pxVar11 + 0xd8);
          }
          if (pxVar10 + 0xfc != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar10 + 0xfc,pxVar11 + 0xfc);
          }
          pxVar11 = pxVar11 + 0x120;
          pxVar10 = pxVar10 + 0x120;
        } while (pxVar8 != pxVar11);
      }
LAB_001403e2:
      local_3c = (xml_AEObj *)(*(int *)this + iVar1 * 4);
      goto LAB_00140172;
    }
    if (0 < (int)uVar4) {
      FUN_001ec044(local_3c,pxVar10);
      uVar13 = uVar4 - 1;
      FUN_001ec044(local_3c + 4,pxVar10 + 4);
      *(undefined2 *)(local_3c + 8) = *(undefined2 *)(pxVar10 + 8);
      *(int *)(local_3c + 0xc) = *(int *)(pxVar10 + 0xc);
      *(undefined2 *)(local_3c + 0x10) = *(undefined2 *)(pxVar10 + 0x10);
      *(int *)(local_3c + 0x14) = *(int *)(pxVar10 + 0x14);
      vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(local_3c + 0x18),
                 (vector *)(pxVar10 + 0x18));
      if (uVar13 != 0) {
        pxVar8 = local_3c + 0x24;
        pxVar18 = pxVar10 + 0x24;
        if ((uVar13 & 1) != 0) {
          FUN_001ec044(local_3c + 0x24,pxVar10 + 0x24);
          FUN_001ec044(local_3c + 0x28,pxVar10 + 0x28);
          *(undefined2 *)(local_3c + 0x2c) = *(undefined2 *)(pxVar10 + 0x2c);
          *(int *)(local_3c + 0x30) = *(int *)(pxVar10 + 0x30);
          *(undefined2 *)(local_3c + 0x34) = *(undefined2 *)(pxVar10 + 0x34);
          *(int *)(local_3c + 0x38) = *(int *)(pxVar10 + 0x38);
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(local_3c + 0x3c),
                     (vector *)(pxVar10 + 0x3c));
          uVar13 = uVar4 - 2;
          pxVar8 = local_3c + 0x48;
          pxVar18 = pxVar10 + 0x48;
          if (uVar13 == 0) goto LAB_0013fffe;
        }
        do {
          FUN_001ec044(pxVar8,pxVar18);
          FUN_001ec044(pxVar8 + 4,pxVar18 + 4);
          *(undefined2 *)(pxVar8 + 8) = *(undefined2 *)(pxVar18 + 8);
          *(int *)(pxVar8 + 0xc) = *(int *)(pxVar18 + 0xc);
          *(undefined2 *)(pxVar8 + 0x10) = *(undefined2 *)(pxVar18 + 0x10);
          *(int *)(pxVar8 + 0x14) = *(int *)(pxVar18 + 0x14);
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar8 + 0x18),
                     (vector *)(pxVar18 + 0x18));
          FUN_001ec044(pxVar8 + 0x24,pxVar18 + 0x24);
          FUN_001ec044(pxVar8 + 0x28,pxVar18 + 0x28);
          *(undefined2 *)(pxVar8 + 0x2c) = *(undefined2 *)(pxVar18 + 0x2c);
          *(int *)(pxVar8 + 0x30) = *(int *)(pxVar18 + 0x30);
          *(undefined2 *)(pxVar8 + 0x34) = *(undefined2 *)(pxVar18 + 0x34);
          *(int *)(pxVar8 + 0x38) = *(int *)(pxVar18 + 0x38);
          vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
                    ((vector<xml_AEFrame,std::allocator<xml_AEFrame>> *)(pxVar8 + 0x3c),
                     (vector *)(pxVar18 + 0x3c));
          uVar13 = uVar13 - 2;
          pxVar8 = pxVar8 + 0x48;
          pxVar18 = pxVar18 + 0x48;
        } while (uVar13 != 0);
      }
LAB_0013fffe:
      local_4c = *(xml_AEObj **)(this + 4);
      local_3c = local_3c + iVar1 * 4;
    }
    if (local_3c != local_4c) {
      pxVar8 = local_3c;
      do {
        pxVar12 = *(xml_AEFrame **)(local_3c + (int)(pxVar8 + (0x18 - (int)local_3c)));
        pxVar7 = *(xml_AEFrame **)(local_3c + (int)(pxVar8 + (0x1c - (int)local_3c)));
        if (pxVar12 != pxVar7) {
          pxVar14 = pxVar12 + 0x70;
          uVar4 = ((uint)(pxVar7 + (-0x70 - (int)pxVar12)) >> 4) * 0x6db6db7 & 7;
          xml_AEFrame::~xml_AEFrame(pxVar12);
          if (pxVar7 != pxVar14) {
            pxVar15 = pxVar14;
            if (uVar4 != 0) {
              if (uVar4 != 1) {
                if (uVar4 != 2) {
                  if (uVar4 != 3) {
                    if (uVar4 != 4) {
                      if (uVar4 != 5) {
                        if (uVar4 != 6) {
                          pxVar15 = pxVar12 + 0xe0;
                          xml_AEFrame::~xml_AEFrame(pxVar14);
                        }
                        pxVar14 = pxVar15 + 0x70;
                        xml_AEFrame::~xml_AEFrame(pxVar15);
                      }
                      pxVar15 = pxVar14 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar14);
                    }
                    pxVar14 = pxVar15 + 0x70;
                    xml_AEFrame::~xml_AEFrame(pxVar15);
                  }
                  pxVar15 = pxVar14 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar14);
                }
                pxVar14 = pxVar15 + 0x70;
                xml_AEFrame::~xml_AEFrame(pxVar15);
              }
              pxVar15 = pxVar14 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar14);
              if (pxVar7 == pxVar15) goto LAB_00140132;
            }
            do {
              xml_AEFrame::~xml_AEFrame(pxVar15);
              xml_AEFrame::~xml_AEFrame(pxVar15 + 0x70);
              xml_AEFrame::~xml_AEFrame(pxVar15 + 0xe0);
              xml_AEFrame::~xml_AEFrame(pxVar15 + 0x150);
              xml_AEFrame::~xml_AEFrame(pxVar15 + 0x1c0);
              xml_AEFrame::~xml_AEFrame(pxVar15 + 0x230);
              xml_AEFrame::~xml_AEFrame(pxVar15 + 0x2a0);
              pxVar12 = pxVar15 + 0x310;
              pxVar15 = pxVar15 + 0x380;
              xml_AEFrame::~xml_AEFrame(pxVar12);
            } while (pxVar7 != pxVar15);
          }
LAB_00140132:
          pxVar12 = *(xml_AEFrame **)(local_3c + (int)(pxVar8 + (0x18 - (int)local_3c)));
        }
        if (pxVar12 != (xml_AEFrame *)0x0) {
          operator_delete(pxVar12);
        }
        puVar3 = (undefined4 *)(*(int *)(local_3c + (int)(pxVar8 + (4 - (int)local_3c))) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar16 = (int *)(*(int *)(local_3c + (int)(pxVar8 + (4 - (int)local_3c))) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar16);
            iVar5 = *piVar16;
            bVar2 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar2);
          *piVar16 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*(int *)pxVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar16 = (int *)(*(int *)pxVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar16);
            iVar5 = *piVar16;
            bVar2 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar2);
          *piVar16 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar3);
          }
        }
        pxVar8 = pxVar8 + 0x24;
      } while (pxVar8 != local_4c);
    }
    local_3c = (xml_AEObj *)(*(int *)this + iVar1 * 4);
    goto LAB_00140172;
  }
  if (uVar4 == 0) {
    local_3c = (xml_AEObj *)0x0;
  }
  else {
    if (0x71c71c7 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    local_3c = operator_new(iVar1 * 4);
  }
  if (pxVar10 != pxVar8) {
    uVar4 = ((uint)(pxVar8 + (-0x24 - (int)pxVar10)) & 0x1f) >> 2;
    if (local_3c != (xml_AEObj *)0x0) {
      xml_AEObj::xml_AEObj(local_3c,pxVar10);
    }
    pxVar11 = pxVar10 + 0x24;
    pxVar18 = local_3c + 0x24;
    if (pxVar8 != pxVar11) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (pxVar18 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar18,pxVar11);
                    }
                    pxVar11 = pxVar10 + 0x48;
                    pxVar18 = local_3c + 0x48;
                  }
                  if (pxVar18 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar18,pxVar11);
                  }
                  pxVar11 = pxVar11 + 0x24;
                  pxVar18 = pxVar18 + 0x24;
                }
                if (pxVar18 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar18,pxVar11);
                }
                pxVar11 = pxVar11 + 0x24;
                pxVar18 = pxVar18 + 0x24;
              }
              if (pxVar18 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar18,pxVar11);
              }
              pxVar11 = pxVar11 + 0x24;
              pxVar18 = pxVar18 + 0x24;
            }
            if (pxVar18 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar18,pxVar11);
            }
            pxVar11 = pxVar11 + 0x24;
            pxVar18 = pxVar18 + 0x24;
          }
          if (pxVar18 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar18,pxVar11);
          }
          pxVar11 = pxVar11 + 0x24;
          pxVar18 = pxVar18 + 0x24;
        }
        if (pxVar18 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18,pxVar11);
        }
        pxVar11 = pxVar11 + 0x24;
        pxVar18 = pxVar18 + 0x24;
        if (pxVar8 == pxVar11) goto LAB_0014054e;
      }
      do {
        if (pxVar18 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18,pxVar11);
        }
        if (pxVar18 + 0x24 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18 + 0x24,pxVar11 + 0x24);
        }
        if (pxVar18 + 0x48 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18 + 0x48,pxVar11 + 0x48);
        }
        if (pxVar18 + 0x6c != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18 + 0x6c,pxVar11 + 0x6c);
        }
        if (pxVar18 + 0x90 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18 + 0x90,pxVar11 + 0x90);
        }
        if (pxVar18 + 0xb4 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18 + 0xb4,pxVar11 + 0xb4);
        }
        if (pxVar18 + 0xd8 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18 + 0xd8,pxVar11 + 0xd8);
        }
        if (pxVar18 + 0xfc != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar18 + 0xfc,pxVar11 + 0xfc);
        }
        pxVar11 = pxVar11 + 0x120;
        pxVar18 = pxVar18 + 0x120;
      } while (pxVar8 != pxVar11);
    }
  }
LAB_0014054e:
  piVar9 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  piVar16 = piVar9;
  if (piVar9 != piVar6) {
    do {
      pxVar12 = *(xml_AEFrame **)((int)piVar9 + (int)piVar16 + (0x18 - (int)piVar9));
      pxVar7 = *(xml_AEFrame **)((int)piVar9 + (int)piVar16 + (0x1c - (int)piVar9));
      if (pxVar12 != pxVar7) {
        pxVar14 = pxVar12 + 0x70;
        uVar4 = ((uint)(pxVar7 + (-0x70 - (int)pxVar12)) >> 4) * 0x6db6db7 & 7;
        xml_AEFrame::~xml_AEFrame(pxVar12);
        if (pxVar7 != pxVar14) {
          pxVar15 = pxVar14;
          if (uVar4 != 0) {
            if (uVar4 != 1) {
              if (uVar4 != 2) {
                if (uVar4 != 3) {
                  if (uVar4 != 4) {
                    if (uVar4 != 5) {
                      if (uVar4 != 6) {
                        pxVar15 = pxVar12 + 0xe0;
                        xml_AEFrame::~xml_AEFrame(pxVar14);
                      }
                      pxVar14 = pxVar15 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar15);
                    }
                    pxVar15 = pxVar14 + 0x70;
                    xml_AEFrame::~xml_AEFrame(pxVar14);
                  }
                  pxVar14 = pxVar15 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar15);
                }
                pxVar15 = pxVar14 + 0x70;
                xml_AEFrame::~xml_AEFrame(pxVar14);
              }
              pxVar14 = pxVar15 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar15);
            }
            pxVar15 = pxVar14 + 0x70;
            xml_AEFrame::~xml_AEFrame(pxVar14);
            if (pxVar7 == pxVar15) goto LAB_00140678;
          }
          do {
            xml_AEFrame::~xml_AEFrame(pxVar15);
            xml_AEFrame::~xml_AEFrame(pxVar15 + 0x70);
            xml_AEFrame::~xml_AEFrame(pxVar15 + 0xe0);
            xml_AEFrame::~xml_AEFrame(pxVar15 + 0x150);
            xml_AEFrame::~xml_AEFrame(pxVar15 + 0x1c0);
            xml_AEFrame::~xml_AEFrame(pxVar15 + 0x230);
            xml_AEFrame::~xml_AEFrame(pxVar15 + 0x2a0);
            pxVar12 = pxVar15 + 0x310;
            pxVar15 = pxVar15 + 0x380;
            xml_AEFrame::~xml_AEFrame(pxVar12);
          } while (pxVar7 != pxVar15);
        }
LAB_00140678:
        pxVar12 = *(xml_AEFrame **)((int)piVar9 + (int)piVar16 + (0x18 - (int)piVar9));
      }
      if (pxVar12 != (xml_AEFrame *)0x0) {
        operator_delete(pxVar12);
      }
      iVar5 = *(int *)((int)piVar9 + (int)piVar16 + (4 - (int)piVar9));
      puVar3 = (undefined4 *)(iVar5 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar17 = (int *)(iVar5 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar5 = *piVar17;
          bVar2 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar2);
        *piVar17 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(*piVar16 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar17 = (int *)(*piVar16 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar17);
          iVar5 = *piVar17;
          bVar2 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar2);
        *piVar17 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete(puVar3);
        }
      }
      piVar16 = piVar16 + 9;
    } while (piVar6 != piVar16);
    piVar9 = *(int **)this;
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  *(xml_AEObj **)this = local_3c;
  local_3c = local_3c + iVar1 * 4;
  *(xml_AEObj **)(this + 8) = local_3c;
LAB_00140172:
  *(xml_AEObj **)(this + 4) = local_3c;
  return this;
}



/* 0x00130970 std::vector<xml_AEComp,std::allocator<xml_AEComp>>::_M_fill_insert */

/* std::vector<xml_AEComp, std::allocator<xml_AEComp>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEComp*, std::vector<xml_AEComp,
   std::allocator<xml_AEComp> > >, unsigned int, xml_AEComp const&) */

void __thiscall
std::vector<xml_AEComp,std::allocator<xml_AEComp>>::_M_fill_insert
          (vector<xml_AEComp,std::allocator<xml_AEComp>> *this,xml_AEComp *param_2,uint param_3,
          xml_AEComp *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  vector<xml_AEObj,std::allocator<xml_AEObj>> *pvVar3;
  int iVar4;
  int *piVar5;
  vector *pvVar6;
  xml_AEComp *pxVar7;
  xml_AEFrame *pxVar8;
  int *piVar9;
  vector *pvVar10;
  xml_AEComp *pxVar11;
  xml_AEComp *pxVar12;
  vector<xml_AEObj,std::allocator<xml_AEObj>> *pvVar13;
  int iVar14;
  xml_AEComp *pxVar15;
  xml_AEFrame *this_00;
  xml_AEFrame *pxVar16;
  xml_AEFrame *pxVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  xml_AEComp *local_70;
  xml_AEComp *local_6c;
  xml_AEComp *local_60;
  xml_AEComp *local_54;
  uint local_50;
  xml_AEComp axStack_48 [4];
  undefined2 local_44;
  undefined2 local_42;
  undefined4 local_40;
  xml_AEComp local_3c;
  vector avStack_38 [20];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x49249249)) {
    xml_AEComp::xml_AEComp(axStack_48,param_4);
    pxVar11 = *(xml_AEComp **)(this + 4);
    iVar14 = (int)pxVar11 - (int)param_2 >> 2;
    if ((uint)(iVar14 * -0x49249249) <= param_3) {
      iVar4 = param_3 + iVar14 * 0x49249249;
      if (iVar4 == 0) {
        pxVar7 = pxVar11;
      }
      else {
        uVar20 = iVar4 - 1U & 7;
        if (pxVar11 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar11,axStack_48);
        }
        iVar19 = iVar4 + -1;
        pxVar7 = pxVar11 + 0x1c;
        if (iVar19 != 0) {
          if (uVar20 != 0) {
            if (uVar20 != 1) {
              if (uVar20 != 2) {
                if (uVar20 != 3) {
                  if (uVar20 != 4) {
                    if (uVar20 != 5) {
                      if (uVar20 != 6) {
                        if (pxVar7 != (xml_AEComp *)0x0) {
                          xml_AEComp::xml_AEComp(pxVar7,axStack_48);
                        }
                        iVar19 = iVar4 + -2;
                        pxVar7 = pxVar11 + 0x38;
                      }
                      if (pxVar7 != (xml_AEComp *)0x0) {
                        xml_AEComp::xml_AEComp(pxVar7,axStack_48);
                      }
                      iVar19 = iVar19 + -1;
                      pxVar7 = pxVar7 + 0x1c;
                    }
                    if (pxVar7 != (xml_AEComp *)0x0) {
                      xml_AEComp::xml_AEComp(pxVar7,axStack_48);
                    }
                    iVar19 = iVar19 + -1;
                    pxVar7 = pxVar7 + 0x1c;
                  }
                  if (pxVar7 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar7,axStack_48);
                  }
                  iVar19 = iVar19 + -1;
                  pxVar7 = pxVar7 + 0x1c;
                }
                if (pxVar7 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar7,axStack_48);
                }
                iVar19 = iVar19 + -1;
                pxVar7 = pxVar7 + 0x1c;
              }
              if (pxVar7 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar7,axStack_48);
              }
              iVar19 = iVar19 + -1;
              pxVar7 = pxVar7 + 0x1c;
            }
            if (pxVar7 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7,axStack_48);
            }
            iVar19 = iVar19 + -1;
            pxVar7 = pxVar7 + 0x1c;
            if (iVar19 == 0) goto LAB_001415e8;
          }
          do {
            if (pxVar7 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7,axStack_48);
            }
            if (pxVar7 + 0x1c != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7 + 0x1c,axStack_48);
            }
            if (pxVar7 + 0x38 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7 + 0x38,axStack_48);
            }
            if (pxVar7 + 0x54 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7 + 0x54,axStack_48);
            }
            if (pxVar7 + 0x70 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7 + 0x70,axStack_48);
            }
            if (pxVar7 + 0x8c != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7 + 0x8c,axStack_48);
            }
            if (pxVar7 + 0xa8 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7 + 0xa8,axStack_48);
            }
            if (pxVar7 + 0xc4 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7 + 0xc4,axStack_48);
            }
            iVar19 = iVar19 + -8;
            pxVar7 = pxVar7 + 0xe0;
          } while (iVar19 != 0);
        }
LAB_001415e8:
        pxVar7 = *(xml_AEComp **)(this + 4);
      }
      pxVar7 = pxVar7 + iVar4 * 0x1c;
      *(xml_AEComp **)(this + 4) = pxVar7;
      if (param_2 == pxVar11) {
        *(xml_AEComp **)(this + 4) = pxVar7 + iVar14 * 4;
        goto LAB_00141492;
      }
      uVar20 = ((uint)(pxVar11 + (-0x1c - (int)param_2)) >> 2) * 0x36db6db7 & 7;
      if (pxVar7 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7,param_2);
      }
      pxVar12 = param_2 + 0x1c;
      pxVar15 = pxVar7 + 0x1c;
      if (pxVar11 != pxVar12) {
        if (uVar20 != 0) {
          if (uVar20 != 1) {
            if (uVar20 != 2) {
              if (uVar20 != 3) {
                if (uVar20 != 4) {
                  if (uVar20 != 5) {
                    if (uVar20 != 6) {
                      if (pxVar15 != (xml_AEComp *)0x0) {
                        xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                      }
                      pxVar15 = pxVar7 + 0x38;
                      pxVar12 = param_2 + 0x38;
                    }
                    if (pxVar15 != (xml_AEComp *)0x0) {
                      xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                    }
                    pxVar15 = pxVar15 + 0x1c;
                    pxVar12 = pxVar12 + 0x1c;
                  }
                  if (pxVar15 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                  }
                  pxVar15 = pxVar15 + 0x1c;
                  pxVar12 = pxVar12 + 0x1c;
                }
                if (pxVar15 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                }
                pxVar15 = pxVar15 + 0x1c;
                pxVar12 = pxVar12 + 0x1c;
              }
              if (pxVar15 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar15,pxVar12);
              }
              pxVar15 = pxVar15 + 0x1c;
              pxVar12 = pxVar12 + 0x1c;
            }
            if (pxVar15 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar15,pxVar12);
            }
            pxVar15 = pxVar15 + 0x1c;
            pxVar12 = pxVar12 + 0x1c;
          }
          if (pxVar15 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15,pxVar12);
          }
          pxVar12 = pxVar12 + 0x1c;
          pxVar15 = pxVar15 + 0x1c;
          if (pxVar11 == pxVar12) goto LAB_0014174c;
        }
        do {
          if (pxVar15 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15,pxVar12);
          }
          if (pxVar15 + 0x1c != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x1c,pxVar12 + 0x1c);
          }
          if (pxVar15 + 0x38 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x38,pxVar12 + 0x38);
          }
          if (pxVar15 + 0x54 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x54,pxVar12 + 0x54);
          }
          if (pxVar15 + 0x70 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x70,pxVar12 + 0x70);
          }
          if (pxVar15 + 0x8c != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x8c,pxVar12 + 0x8c);
          }
          if (pxVar15 + 0xa8 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0xa8,pxVar12 + 0xa8);
          }
          if (pxVar15 + 0xc4 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0xc4,pxVar12 + 0xc4);
          }
          pxVar12 = pxVar12 + 0xe0;
          pxVar15 = pxVar15 + 0xe0;
        } while (pxVar11 != pxVar12);
      }
LAB_0014174c:
      *(int *)(this + 4) = *(int *)(this + 4) + iVar14 * 4;
      uVar20 = ((uint)(pxVar11 + (-0x1c - (int)param_2)) >> 2) * 0x36db6db7 & 3;
      FUN_001ec044(param_2,axStack_48);
      *(undefined2 *)(param_2 + 4) = local_44;
      *(undefined2 *)(param_2 + 6) = local_42;
      *(undefined4 *)(param_2 + 8) = local_40;
      param_2[0xc] = local_3c;
      vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=
                ((vector<xml_AEObj,std::allocator<xml_AEObj>> *)(param_2 + 0x10),avStack_38);
      pxVar7 = param_2 + 0x1c;
      pvVar13 = (vector<xml_AEObj,std::allocator<xml_AEObj>> *)(param_2 + 0x2c);
      if (pxVar11 != pxVar7) {
        if (uVar20 != 0) {
          if (uVar20 != 1) {
            if (uVar20 != 2) {
              FUN_001ec044(pxVar7,axStack_48);
              *(undefined2 *)(param_2 + 0x20) = local_44;
              *(undefined2 *)(param_2 + 0x22) = local_42;
              *(undefined4 *)(param_2 + 0x24) = local_40;
              param_2[0x28] = local_3c;
              vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
              pxVar7 = param_2 + 0x38;
              pvVar13 = (vector<xml_AEObj,std::allocator<xml_AEObj>> *)(param_2 + 0x48);
            }
            FUN_001ec044(pxVar7,axStack_48);
            *(undefined2 *)(pvVar13 + -0xc) = local_44;
            *(undefined2 *)(pvVar13 + -10) = local_42;
            *(undefined4 *)(pvVar13 + -8) = local_40;
            pxVar7[0xc] = local_3c;
            vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
            pxVar7 = pxVar7 + 0x1c;
            pvVar13 = pvVar13 + 0x1c;
          }
          FUN_001ec044(pxVar7,axStack_48);
          *(undefined2 *)(pvVar13 + -0xc) = local_44;
          *(undefined2 *)(pvVar13 + -10) = local_42;
          *(undefined4 *)(pvVar13 + -8) = local_40;
          pxVar7[0xc] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
          pxVar7 = pxVar7 + 0x1c;
          pvVar13 = pvVar13 + 0x1c;
          if (pxVar11 == pxVar7) goto LAB_00141492;
        }
        do {
          FUN_001ec044(pxVar7,axStack_48);
          *(undefined2 *)(pvVar13 + -0xc) = local_44;
          *(undefined2 *)(pvVar13 + -10) = local_42;
          *(undefined4 *)(pvVar13 + -8) = local_40;
          pxVar7[0xc] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
          FUN_001ec044(pxVar7 + 0x1c,axStack_48);
          *(undefined2 *)(pvVar13 + 0x10) = local_44;
          *(undefined2 *)(pvVar13 + 0x12) = local_42;
          *(undefined4 *)(pvVar13 + 0x14) = local_40;
          pxVar7[0x28] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13 + 0x1c,avStack_38);
          FUN_001ec044(pxVar7 + 0x38,axStack_48);
          *(undefined2 *)(pvVar13 + 0x2c) = local_44;
          *(undefined2 *)(pvVar13 + 0x2e) = local_42;
          *(undefined4 *)(pvVar13 + 0x30) = local_40;
          pxVar7[0x44] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13 + 0x38,avStack_38);
          FUN_001ec044(pxVar7 + 0x54,axStack_48);
          *(undefined2 *)(pvVar13 + 0x48) = local_44;
          *(undefined2 *)(pvVar13 + 0x4a) = local_42;
          *(undefined4 *)(pvVar13 + 0x4c) = local_40;
          pxVar7[0x60] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13 + 0x54,avStack_38);
          pxVar7 = pxVar7 + 0x70;
          pvVar13 = pvVar13 + 0x70;
        } while (pxVar11 != pxVar7);
      }
      goto LAB_00141492;
    }
    pxVar7 = pxVar11 + param_3 * -0x1c;
    if (pxVar7 == pxVar11) {
      pxVar15 = pxVar7;
    }
    else {
      uVar20 = ((uint)(pxVar11 + (-0x1c - (int)pxVar7)) >> 2) * 0x36db6db7 & 7;
      if (pxVar11 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar11,pxVar7);
      }
      pxVar12 = pxVar7 + 0x1c;
      pxVar15 = pxVar11 + 0x1c;
      if (pxVar11 != pxVar12) {
        if (uVar20 != 0) {
          if (uVar20 != 1) {
            if (uVar20 != 2) {
              if (uVar20 != 3) {
                if (uVar20 != 4) {
                  if (uVar20 != 5) {
                    if (uVar20 != 6) {
                      if (pxVar15 != (xml_AEComp *)0x0) {
                        xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                      }
                      pxVar12 = pxVar7 + 0x38;
                      pxVar15 = pxVar11 + 0x38;
                    }
                    if (pxVar15 != (xml_AEComp *)0x0) {
                      xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                    }
                    pxVar12 = pxVar12 + 0x1c;
                    pxVar15 = pxVar15 + 0x1c;
                  }
                  if (pxVar15 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                  }
                  pxVar12 = pxVar12 + 0x1c;
                  pxVar15 = pxVar15 + 0x1c;
                }
                if (pxVar15 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar15,pxVar12);
                }
                pxVar12 = pxVar12 + 0x1c;
                pxVar15 = pxVar15 + 0x1c;
              }
              if (pxVar15 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar15,pxVar12);
              }
              pxVar12 = pxVar12 + 0x1c;
              pxVar15 = pxVar15 + 0x1c;
            }
            if (pxVar15 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar15,pxVar12);
            }
            pxVar12 = pxVar12 + 0x1c;
            pxVar15 = pxVar15 + 0x1c;
          }
          if (pxVar15 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15,pxVar12);
          }
          pxVar12 = pxVar12 + 0x1c;
          pxVar15 = pxVar15 + 0x1c;
          if (pxVar11 == pxVar12) goto LAB_001411ac;
        }
        do {
          if (pxVar15 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15,pxVar12);
          }
          if (pxVar15 + 0x1c != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x1c,pxVar12 + 0x1c);
          }
          if (pxVar15 + 0x38 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x38,pxVar12 + 0x38);
          }
          if (pxVar15 + 0x54 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x54,pxVar12 + 0x54);
          }
          if (pxVar15 + 0x70 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x70,pxVar12 + 0x70);
          }
          if (pxVar15 + 0x8c != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0x8c,pxVar12 + 0x8c);
          }
          if (pxVar15 + 0xa8 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0xa8,pxVar12 + 0xa8);
          }
          if (pxVar15 + 0xc4 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar15 + 0xc4,pxVar12 + 0xc4);
          }
          pxVar12 = pxVar12 + 0xe0;
          pxVar15 = pxVar15 + 0xe0;
        } while (pxVar11 != pxVar12);
      }
LAB_001411ac:
      pxVar15 = *(xml_AEComp **)(this + 4);
    }
    *(xml_AEComp **)(this + 4) = pxVar15 + param_3 * 0x1c;
    iVar14 = ((int)pxVar7 - (int)param_2 >> 2) * -0x49249249;
    if (0 < iVar14) {
      FUN_001ec044(pxVar11 + -0x1c,pxVar7 + -0x1c);
      *(undefined2 *)(pxVar11 + -0x18) = *(undefined2 *)(pxVar7 + -0x18);
      *(undefined2 *)(pxVar11 + -0x16) = *(undefined2 *)(pxVar7 + -0x16);
      *(undefined4 *)(pxVar11 + -0x14) = *(undefined4 *)(pxVar7 + -0x14);
      pxVar11[-0x10] = pxVar7[-0x10];
      vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=
                ((vector<xml_AEObj,std::allocator<xml_AEObj>> *)(pxVar11 + -0xc),
                 (vector *)(pxVar7 + -0xc));
      iVar4 = iVar14 + -1;
      pvVar13 = (vector<xml_AEObj,std::allocator<xml_AEObj>> *)(pxVar11 + -0x28);
      pvVar10 = (vector *)(pxVar7 + -0x28);
      if (iVar4 != 0) {
        if ((iVar14 - 1U & 1) == 0) goto LAB_00141232;
        FUN_001ec044(pxVar11 + -0x38,pxVar7 + -0x38);
        while( true ) {
          *(undefined2 *)(pvVar13 + -0xc) = *(undefined2 *)(pvVar10 + -0xc);
          *(undefined2 *)(pvVar13 + -10) = *(undefined2 *)(pvVar10 + -10);
          *(undefined4 *)(pvVar13 + -8) = *(undefined4 *)(pvVar10 + -8);
          *(vector *)(pvVar13 + -4) = pvVar10[-4];
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,pvVar10);
          iVar4 = iVar4 + -1;
          pvVar13 = pvVar13 + -0x1c;
          pvVar10 = pvVar10 + -0x1c;
          if (iVar4 == 0) break;
LAB_00141232:
          FUN_001ec044(pvVar13 + -0x10,pvVar10 + -0x10);
          *(undefined2 *)(pvVar13 + -0xc) = *(undefined2 *)(pvVar10 + -0xc);
          *(undefined2 *)(pvVar13 + -10) = *(undefined2 *)(pvVar10 + -10);
          *(undefined4 *)(pvVar13 + -8) = *(undefined4 *)(pvVar10 + -8);
          *(vector *)(pvVar13 + -4) = pvVar10[-4];
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,pvVar10);
          pvVar3 = pvVar13 + -0x2c;
          pvVar6 = pvVar10 + -0x2c;
          iVar4 = iVar4 + -1;
          pvVar13 = pvVar13 + -0x1c;
          pvVar10 = pvVar10 + -0x1c;
          FUN_001ec044(pvVar3,pvVar6);
        }
      }
    }
    pxVar11 = param_2 + param_3 * 0x1c;
    if (pxVar11 != param_2) {
      uVar20 = ((uint)(pxVar11 + (-0x1c - (int)param_2)) >> 2) * 0x36db6db7 & 3;
      FUN_001ec044(param_2,axStack_48);
      *(undefined2 *)(param_2 + 4) = local_44;
      *(undefined2 *)(param_2 + 6) = local_42;
      *(undefined4 *)(param_2 + 8) = local_40;
      param_2[0xc] = local_3c;
      vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=
                ((vector<xml_AEObj,std::allocator<xml_AEObj>> *)(param_2 + 0x10),avStack_38);
      pxVar7 = param_2 + 0x1c;
      pvVar13 = (vector<xml_AEObj,std::allocator<xml_AEObj>> *)(param_2 + 0x2c);
      if (pxVar11 != pxVar7) {
        if (uVar20 != 0) {
          if (uVar20 != 1) {
            if (uVar20 != 2) {
              FUN_001ec044(pxVar7,axStack_48);
              *(undefined2 *)(param_2 + 0x20) = local_44;
              *(undefined2 *)(param_2 + 0x22) = local_42;
              *(undefined4 *)(param_2 + 0x24) = local_40;
              param_2[0x28] = local_3c;
              vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
              pxVar7 = param_2 + 0x38;
              pvVar13 = (vector<xml_AEObj,std::allocator<xml_AEObj>> *)(param_2 + 0x48);
            }
            FUN_001ec044(pxVar7,axStack_48);
            *(undefined2 *)(pvVar13 + -0xc) = local_44;
            *(undefined2 *)(pvVar13 + -10) = local_42;
            *(undefined4 *)(pvVar13 + -8) = local_40;
            pxVar7[0xc] = local_3c;
            vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
            pxVar7 = pxVar7 + 0x1c;
            pvVar13 = pvVar13 + 0x1c;
          }
          FUN_001ec044(pxVar7,axStack_48);
          *(undefined2 *)(pvVar13 + -0xc) = local_44;
          *(undefined2 *)(pvVar13 + -10) = local_42;
          *(undefined4 *)(pvVar13 + -8) = local_40;
          pxVar7[0xc] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
          pxVar7 = pxVar7 + 0x1c;
          pvVar13 = pvVar13 + 0x1c;
          if (pxVar11 == pxVar7) goto LAB_00141492;
        }
        do {
          FUN_001ec044(pxVar7,axStack_48);
          *(undefined2 *)(pvVar13 + -0xc) = local_44;
          *(undefined2 *)(pvVar13 + -10) = local_42;
          *(undefined4 *)(pvVar13 + -8) = local_40;
          pxVar7[0xc] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13,avStack_38);
          FUN_001ec044(pxVar7 + 0x1c,axStack_48);
          *(undefined2 *)(pvVar13 + 0x10) = local_44;
          *(undefined2 *)(pvVar13 + 0x12) = local_42;
          *(undefined4 *)(pvVar13 + 0x14) = local_40;
          pxVar7[0x28] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13 + 0x1c,avStack_38);
          FUN_001ec044(pxVar7 + 0x38,axStack_48);
          *(undefined2 *)(pvVar13 + 0x2c) = local_44;
          *(undefined2 *)(pvVar13 + 0x2e) = local_42;
          *(undefined4 *)(pvVar13 + 0x30) = local_40;
          pxVar7[0x44] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13 + 0x38,avStack_38);
          FUN_001ec044(pxVar7 + 0x54,axStack_48);
          *(undefined2 *)(pvVar13 + 0x48) = local_44;
          *(undefined2 *)(pvVar13 + 0x4a) = local_42;
          *(undefined4 *)(pvVar13 + 0x4c) = local_40;
          pxVar7[0x60] = local_3c;
          vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=(pvVar13 + 0x54,avStack_38);
          pxVar7 = pxVar7 + 0x70;
          pvVar13 = pvVar13 + 0x70;
        } while (pxVar11 != pxVar7);
      }
    }
LAB_00141492:
    xml_AEComp::~xml_AEComp(axStack_48);
    return;
  }
  iVar4 = *(int *)this;
  iVar14 = *(int *)(this + 4) - iVar4 >> 2;
  uVar20 = iVar14 * -0x49249249;
  if (iVar14 * 0x49249249 + 0x9249249U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar20 < param_3) {
    local_50 = uVar20 + param_3;
  }
  else {
    local_50 = iVar14 * 0x6db6db6e;
  }
  if ((local_50 < uVar20) || (0x9249249 < local_50)) {
    local_50 = 0x9249249;
    uVar20 = 0xfffffffc;
LAB_001409fc:
    local_60 = operator_new(uVar20);
  }
  else {
    if (local_50 != 0) {
      uVar20 = local_50 * 0x1c;
      goto LAB_001409fc;
    }
    local_60 = (xml_AEComp *)0x0;
  }
  uVar20 = param_3 - 1 & 7;
  pxVar11 = local_60 + ((int)param_2 - iVar4 >> 2) * 4;
  if (pxVar11 != (xml_AEComp *)0x0) {
    xml_AEComp::xml_AEComp(pxVar11,param_4);
  }
  iVar14 = param_3 - 1;
  pxVar7 = pxVar11 + 0x1c;
  if (iVar14 != 0) {
    if (uVar20 != 0) {
      if (uVar20 != 1) {
        if (uVar20 != 2) {
          if (uVar20 != 3) {
            if (uVar20 != 4) {
              if (uVar20 != 5) {
                if (uVar20 != 6) {
                  if (pxVar7 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar7,param_4);
                  }
                  iVar14 = param_3 - 2;
                  pxVar7 = pxVar11 + 0x38;
                }
                if (pxVar7 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar7,param_4);
                }
                iVar14 = iVar14 + -1;
                pxVar7 = pxVar7 + 0x1c;
              }
              if (pxVar7 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar7,param_4);
              }
              iVar14 = iVar14 + -1;
              pxVar7 = pxVar7 + 0x1c;
            }
            if (pxVar7 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7,param_4);
            }
            iVar14 = iVar14 + -1;
            pxVar7 = pxVar7 + 0x1c;
          }
          if (pxVar7 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar7,param_4);
          }
          iVar14 = iVar14 + -1;
          pxVar7 = pxVar7 + 0x1c;
        }
        if (pxVar7 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7,param_4);
        }
        iVar14 = iVar14 + -1;
        pxVar7 = pxVar7 + 0x1c;
      }
      if (pxVar7 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7,param_4);
      }
      iVar14 = iVar14 + -1;
      pxVar7 = pxVar7 + 0x1c;
      if (iVar14 == 0) goto LAB_00140b42;
    }
    do {
      if (pxVar7 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7,param_4);
      }
      if (pxVar7 + 0x1c != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7 + 0x1c,param_4);
      }
      if (pxVar7 + 0x38 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7 + 0x38,param_4);
      }
      if (pxVar7 + 0x54 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7 + 0x54,param_4);
      }
      if (pxVar7 + 0x70 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7 + 0x70,param_4);
      }
      if (pxVar7 + 0x8c != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7 + 0x8c,param_4);
      }
      if (pxVar7 + 0xa8 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7 + 0xa8,param_4);
      }
      if (pxVar7 + 0xc4 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7 + 0xc4,param_4);
      }
      pxVar7 = pxVar7 + 0xe0;
      iVar14 = iVar14 + -8;
    } while (iVar14 != 0);
  }
LAB_00140b42:
  pxVar11 = *(xml_AEComp **)this;
  if (param_2 == pxVar11) {
    pxVar7 = local_60;
  }
  else {
    uVar20 = ((uint)(param_2 + (-0x1c - (int)pxVar11)) >> 2) * 0x36db6db7 & 7;
    if (local_60 != (xml_AEComp *)0x0) {
      xml_AEComp::xml_AEComp(local_60,pxVar11);
    }
    pxVar15 = pxVar11 + 0x1c;
    pxVar7 = local_60 + 0x1c;
    if (param_2 != pxVar15) {
      if (uVar20 != 0) {
        if (uVar20 != 1) {
          if (uVar20 != 2) {
            if (uVar20 != 3) {
              if (uVar20 != 4) {
                if (uVar20 != 5) {
                  if (uVar20 != 6) {
                    if (pxVar7 != (xml_AEComp *)0x0) {
                      xml_AEComp::xml_AEComp(pxVar7,pxVar15);
                    }
                    pxVar15 = pxVar11 + 0x38;
                    pxVar7 = local_60 + 0x38;
                  }
                  if (pxVar7 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar7,pxVar15);
                  }
                  pxVar15 = pxVar15 + 0x1c;
                  pxVar7 = pxVar7 + 0x1c;
                }
                if (pxVar7 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar7,pxVar15);
                }
                pxVar15 = pxVar15 + 0x1c;
                pxVar7 = pxVar7 + 0x1c;
              }
              if (pxVar7 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar7,pxVar15);
              }
              pxVar15 = pxVar15 + 0x1c;
              pxVar7 = pxVar7 + 0x1c;
            }
            if (pxVar7 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7,pxVar15);
            }
            pxVar15 = pxVar15 + 0x1c;
            pxVar7 = pxVar7 + 0x1c;
          }
          if (pxVar7 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar7,pxVar15);
          }
          pxVar15 = pxVar15 + 0x1c;
          pxVar7 = pxVar7 + 0x1c;
        }
        if (pxVar7 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7,pxVar15);
        }
        pxVar15 = pxVar15 + 0x1c;
        pxVar7 = pxVar7 + 0x1c;
        if (param_2 == pxVar15) goto LAB_00140caa;
      }
      do {
        if (pxVar7 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7,pxVar15);
        }
        if (pxVar7 + 0x1c != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7 + 0x1c,pxVar15 + 0x1c);
        }
        if (pxVar7 + 0x38 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7 + 0x38,pxVar15 + 0x38);
        }
        if (pxVar7 + 0x54 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7 + 0x54,pxVar15 + 0x54);
        }
        if (pxVar7 + 0x70 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7 + 0x70,pxVar15 + 0x70);
        }
        if (pxVar7 + 0x8c != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7 + 0x8c,pxVar15 + 0x8c);
        }
        if (pxVar7 + 0xa8 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7 + 0xa8,pxVar15 + 0xa8);
        }
        if (pxVar7 + 0xc4 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7 + 0xc4,pxVar15 + 0xc4);
        }
        pxVar15 = pxVar15 + 0xe0;
        pxVar7 = pxVar7 + 0xe0;
      } while (param_2 != pxVar15);
    }
  }
LAB_00140caa:
  pxVar7 = pxVar7 + param_3 * 0x1c;
  pxVar11 = *(xml_AEComp **)(this + 4);
  local_70 = pxVar7;
  local_54 = param_2;
  if (param_2 == pxVar11) goto LAB_00140e64;
  uVar20 = ((uint)(pxVar11 + (-0x1c - (int)param_2)) >> 2) * 0x36db6db7 & 7;
  if (pxVar7 != (xml_AEComp *)0x0) {
    xml_AEComp::xml_AEComp(pxVar7,param_2);
  }
  pxVar15 = param_2 + 0x1c;
  local_70 = pxVar7 + 0x1c;
  if (pxVar11 != pxVar15) {
    if (uVar20 != 0) {
      if (uVar20 != 1) {
        if (uVar20 != 2) {
          if (uVar20 != 3) {
            if (uVar20 != 4) {
              if (uVar20 != 5) {
                if (uVar20 != 6) {
                  if (local_70 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(local_70,pxVar15);
                  }
                  pxVar15 = param_2 + 0x38;
                  local_70 = pxVar7 + 0x38;
                }
                if (local_70 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(local_70,pxVar15);
                }
                pxVar15 = pxVar15 + 0x1c;
                local_70 = local_70 + 0x1c;
              }
              if (local_70 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(local_70,pxVar15);
              }
              pxVar15 = pxVar15 + 0x1c;
              local_70 = local_70 + 0x1c;
            }
            if (local_70 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(local_70,pxVar15);
            }
            pxVar15 = pxVar15 + 0x1c;
            local_70 = local_70 + 0x1c;
          }
          if (local_70 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(local_70,pxVar15);
          }
          pxVar15 = pxVar15 + 0x1c;
          local_70 = local_70 + 0x1c;
        }
        if (local_70 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(local_70,pxVar15);
        }
        pxVar15 = pxVar15 + 0x1c;
        local_70 = local_70 + 0x1c;
      }
      if (local_70 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70,pxVar15);
      }
      pxVar15 = pxVar15 + 0x1c;
      local_70 = local_70 + 0x1c;
      if (pxVar11 == pxVar15) goto LAB_00140e5c;
    }
    do {
      if (local_70 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70,pxVar15);
      }
      if (local_70 + 0x1c != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70 + 0x1c,pxVar15 + 0x1c);
      }
      if (local_70 + 0x38 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70 + 0x38,pxVar15 + 0x38);
      }
      if (local_70 + 0x54 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70 + 0x54,pxVar15 + 0x54);
      }
      if (local_70 + 0x70 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70 + 0x70,pxVar15 + 0x70);
      }
      if (local_70 + 0x8c != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70 + 0x8c,pxVar15 + 0x8c);
      }
      if (local_70 + 0xa8 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70 + 0xa8,pxVar15 + 0xa8);
      }
      if (local_70 + 0xc4 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(local_70 + 0xc4,pxVar15 + 0xc4);
      }
      pxVar15 = pxVar15 + 0xe0;
      local_70 = local_70 + 0xe0;
    } while (pxVar11 != pxVar15);
  }
LAB_00140e5c:
  local_54 = *(xml_AEComp **)(this + 4);
LAB_00140e64:
  pxVar11 = *(xml_AEComp **)this;
  if (pxVar11 != local_54) {
    local_6c = pxVar11;
    do {
      piVar5 = *(int **)(pxVar11 + (int)(local_6c + (0x10 - (int)pxVar11)));
      piVar9 = *(int **)(pxVar11 + (int)(local_6c + (0x14 - (int)pxVar11)));
      if (piVar5 != piVar9) {
        do {
          pxVar17 = (xml_AEFrame *)piVar5[6];
          pxVar8 = (xml_AEFrame *)piVar5[7];
          if (pxVar17 != pxVar8) {
            this_00 = pxVar17 + 0x70;
            uVar20 = ((uint)(pxVar8 + (-0x70 - (int)pxVar17)) >> 4) * 0x6db6db7 & 7;
            xml_AEFrame::~xml_AEFrame(pxVar17);
            if (pxVar8 != this_00) {
              pxVar16 = this_00;
              if (uVar20 != 0) {
                if (uVar20 != 1) {
                  if (uVar20 != 2) {
                    if (uVar20 != 3) {
                      if (uVar20 != 4) {
                        if (uVar20 != 5) {
                          if (uVar20 != 6) {
                            pxVar16 = pxVar17 + 0xe0;
                            xml_AEFrame::~xml_AEFrame(this_00);
                          }
                          this_00 = pxVar16 + 0x70;
                          xml_AEFrame::~xml_AEFrame(pxVar16);
                        }
                        pxVar16 = this_00 + 0x70;
                        xml_AEFrame::~xml_AEFrame(this_00);
                      }
                      this_00 = pxVar16 + 0x70;
                      xml_AEFrame::~xml_AEFrame(pxVar16);
                    }
                    pxVar16 = this_00 + 0x70;
                    xml_AEFrame::~xml_AEFrame(this_00);
                  }
                  this_00 = pxVar16 + 0x70;
                  xml_AEFrame::~xml_AEFrame(pxVar16);
                }
                pxVar16 = this_00 + 0x70;
                xml_AEFrame::~xml_AEFrame(this_00);
                if (pxVar8 == pxVar16) goto LAB_00140fac;
              }
              do {
                xml_AEFrame::~xml_AEFrame(pxVar16);
                xml_AEFrame::~xml_AEFrame(pxVar16 + 0x70);
                xml_AEFrame::~xml_AEFrame(pxVar16 + 0xe0);
                xml_AEFrame::~xml_AEFrame(pxVar16 + 0x150);
                xml_AEFrame::~xml_AEFrame(pxVar16 + 0x1c0);
                xml_AEFrame::~xml_AEFrame(pxVar16 + 0x230);
                xml_AEFrame::~xml_AEFrame(pxVar16 + 0x2a0);
                pxVar17 = pxVar16 + 0x310;
                pxVar16 = pxVar16 + 0x380;
                xml_AEFrame::~xml_AEFrame(pxVar17);
              } while (pxVar8 != pxVar16);
            }
LAB_00140fac:
            pxVar17 = (xml_AEFrame *)piVar5[6];
          }
          if (pxVar17 != (xml_AEFrame *)0x0) {
            operator_delete(pxVar17);
          }
          puVar2 = (undefined4 *)(piVar5[1] + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar18 = (int *)(piVar5[1] + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar18);
              iVar14 = *piVar18;
              bVar1 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar1);
            *piVar18 = iVar14 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar14 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*piVar5 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar18 = (int *)(*piVar5 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar18);
              iVar14 = *piVar18;
              bVar1 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar1);
            *piVar18 = iVar14 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar14 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar5 = piVar5 + 9;
        } while (piVar9 != piVar5);
        piVar5 = *(int **)(pxVar11 + (int)(local_6c + (0x10 - (int)pxVar11)));
      }
      if (piVar5 != (int *)0x0) {
        operator_delete(piVar5);
      }
      puVar2 = (undefined4 *)(*(int *)local_6c + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(*(int *)local_6c + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar5);
          iVar14 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar14 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar14 < 1) {
          operator_delete(puVar2);
        }
      }
      local_6c = local_6c + 0x1c;
    } while (local_6c != local_54);
    local_54 = *(xml_AEComp **)this;
  }
  if (local_54 != (xml_AEComp *)0x0) {
    operator_delete(local_54);
  }
  *(xml_AEComp **)this = local_60;
  *(xml_AEComp **)(this + 4) = local_70;
  *(xml_AEComp **)(this + 8) = local_60 + local_50 * 0x1c;
  return;
}



/* 0x001321a4 std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::_M_fill_insert */

/* std::vector<xml_AEFrame, std::allocator<xml_AEFrame>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEFrame*, std::vector<xml_AEFrame,
   std::allocator<xml_AEFrame> > >, unsigned int, xml_AEFrame const&) */

void __thiscall
std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::_M_fill_insert
          (vector<xml_AEFrame,std::allocator<xml_AEFrame>> *this,xml_AEFrame *param_2,uint param_3,
          xml_AEFrame *param_4)

{
  xml_AEFrame *pxVar1;
  int iVar2;
  uint uVar3;
  xml_AEFrame *pxVar4;
  xml_AEFrame *pxVar5;
  xml_AEFrame *pxVar6;
  int iVar7;
  xml_AEFrame *pxVar8;
  int iVar9;
  uint local_a0;
  int local_9c;
  xml_AEFrame axStack_98 [116];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x49249249)) {
    xml_AEFrame::xml_AEFrame(axStack_98,param_4);
    pxVar1 = *(xml_AEFrame **)(this + 4);
    iVar9 = (int)pxVar1 - (int)param_2 >> 4;
    if ((uint)(iVar9 * -0x49249249) <= param_3) {
      iVar2 = param_3 + iVar9 * 0x49249249;
      if (iVar2 == 0) {
        pxVar4 = pxVar1;
      }
      else {
        uVar3 = iVar2 - 1U & 7;
        if (pxVar1 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar1,axStack_98);
        }
        pxVar4 = pxVar1 + 0x70;
        iVar7 = iVar2 + -1;
        if (iVar7 != 0) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        if (pxVar4 != (xml_AEFrame *)0x0) {
                          xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
                        }
                        iVar7 = iVar2 + -2;
                        pxVar4 = pxVar1 + 0xe0;
                      }
                      if (pxVar4 != (xml_AEFrame *)0x0) {
                        xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
                      }
                      iVar7 = iVar7 + -1;
                      pxVar4 = pxVar4 + 0x70;
                    }
                    if (pxVar4 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
                    }
                    iVar7 = iVar7 + -1;
                    pxVar4 = pxVar4 + 0x70;
                  }
                  if (pxVar4 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
                  }
                  iVar7 = iVar7 + -1;
                  pxVar4 = pxVar4 + 0x70;
                }
                if (pxVar4 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
                }
                iVar7 = iVar7 + -1;
                pxVar4 = pxVar4 + 0x70;
              }
              if (pxVar4 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
              }
              iVar7 = iVar7 + -1;
              pxVar4 = pxVar4 + 0x70;
            }
            if (pxVar4 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
            }
            iVar7 = iVar7 + -1;
            pxVar4 = pxVar4 + 0x70;
            if (iVar7 == 0) goto LAB_00142c26;
          }
          do {
            if (pxVar4 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
            }
            if (pxVar4 + 0x70 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4 + 0x70,axStack_98);
            }
            if (pxVar4 + 0xe0 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4 + 0xe0,axStack_98);
            }
            if (pxVar4 + 0x150 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4 + 0x150,axStack_98);
            }
            if (pxVar4 + 0x1c0 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4 + 0x1c0,axStack_98);
            }
            if (pxVar4 + 0x230 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4 + 0x230,axStack_98);
            }
            if (pxVar4 + 0x2a0 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4 + 0x2a0,axStack_98);
            }
            if (pxVar4 + 0x310 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar4 + 0x310,axStack_98);
            }
            pxVar4 = pxVar4 + 0x380;
            iVar7 = iVar7 + -8;
          } while (iVar7 != 0);
        }
LAB_00142c26:
        pxVar4 = *(xml_AEFrame **)(this + 4);
      }
      pxVar4 = pxVar4 + iVar2 * 0x70;
      *(xml_AEFrame **)(this + 4) = pxVar4;
      if (param_2 == pxVar1) {
        *(xml_AEFrame **)(this + 4) = pxVar4 + iVar9 * 0x10;
        goto LAB_00142ae0;
      }
      uVar3 = ((uint)(pxVar1 + (-0x70 - (int)param_2)) >> 4) * 0x6db6db7 & 7;
      if (pxVar4 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar4,param_2);
      }
      pxVar6 = param_2 + 0x70;
      pxVar5 = pxVar4 + 0x70;
      if (pxVar1 != pxVar6) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      if (pxVar5 != (xml_AEFrame *)0x0) {
                        xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                      }
                      pxVar5 = pxVar4 + 0xe0;
                      pxVar6 = param_2 + 0xe0;
                    }
                    if (pxVar5 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                    }
                    pxVar5 = pxVar5 + 0x70;
                    pxVar6 = pxVar6 + 0x70;
                  }
                  if (pxVar5 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                  }
                  pxVar5 = pxVar5 + 0x70;
                  pxVar6 = pxVar6 + 0x70;
                }
                if (pxVar5 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                }
                pxVar5 = pxVar5 + 0x70;
                pxVar6 = pxVar6 + 0x70;
              }
              if (pxVar5 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
              }
              pxVar5 = pxVar5 + 0x70;
              pxVar6 = pxVar6 + 0x70;
            }
            if (pxVar5 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
            }
            pxVar5 = pxVar5 + 0x70;
            pxVar6 = pxVar6 + 0x70;
          }
          if (pxVar5 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
          }
          pxVar6 = pxVar6 + 0x70;
          pxVar5 = pxVar5 + 0x70;
          if (pxVar1 == pxVar6) goto LAB_00142d8e;
        }
        do {
          if (pxVar5 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
          }
          if (pxVar5 + 0x70 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x70,pxVar6 + 0x70);
          }
          if (pxVar5 + 0xe0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0xe0,pxVar6 + 0xe0);
          }
          if (pxVar5 + 0x150 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x150,pxVar6 + 0x150);
          }
          if (pxVar5 + 0x1c0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x1c0,pxVar6 + 0x1c0);
          }
          if (pxVar5 + 0x230 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x230,pxVar6 + 0x230);
          }
          if (pxVar5 + 0x2a0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x2a0,pxVar6 + 0x2a0);
          }
          if (pxVar5 + 0x310 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x310,pxVar6 + 0x310);
          }
          pxVar6 = pxVar6 + 0x380;
          pxVar5 = pxVar5 + 0x380;
        } while (pxVar1 != pxVar6);
      }
LAB_00142d8e:
      *(int *)(this + 4) = *(int *)(this + 4) + iVar9 * 0x10;
      uVar3 = ((uint)(pxVar1 + (-0x70 - (int)param_2)) >> 4) * 0x6db6db7 & 7;
      xml_AEFrame::operator=(param_2,axStack_98);
      pxVar4 = param_2 + 0x70;
      if (pxVar1 != pxVar4) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      xml_AEFrame::operator=(pxVar4,axStack_98);
                      pxVar4 = param_2 + 0xe0;
                    }
                    xml_AEFrame::operator=(pxVar4,axStack_98);
                    pxVar4 = pxVar4 + 0x70;
                  }
                  xml_AEFrame::operator=(pxVar4,axStack_98);
                  pxVar4 = pxVar4 + 0x70;
                }
                xml_AEFrame::operator=(pxVar4,axStack_98);
                pxVar4 = pxVar4 + 0x70;
              }
              xml_AEFrame::operator=(pxVar4,axStack_98);
              pxVar4 = pxVar4 + 0x70;
            }
            xml_AEFrame::operator=(pxVar4,axStack_98);
            pxVar4 = pxVar4 + 0x70;
          }
          xml_AEFrame::operator=(pxVar4,axStack_98);
          pxVar4 = pxVar4 + 0x70;
          if (pxVar1 == pxVar4) goto LAB_00142ae0;
        }
        do {
          xml_AEFrame::operator=(pxVar4,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x70,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0xe0,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x150,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x1c0,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x230,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x2a0,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x310,axStack_98);
          pxVar4 = pxVar4 + 0x380;
        } while (pxVar1 != pxVar4);
      }
      goto LAB_00142ae0;
    }
    pxVar4 = pxVar1 + param_3 * -0x70;
    if (pxVar4 == pxVar1) {
      pxVar5 = pxVar4;
    }
    else {
      uVar3 = ((uint)(pxVar1 + (-0x70 - (int)pxVar4)) >> 4) * 0x6db6db7 & 7;
      if (pxVar1 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar1,pxVar4);
      }
      pxVar6 = pxVar4 + 0x70;
      pxVar5 = pxVar1 + 0x70;
      if (pxVar1 != pxVar6) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      if (pxVar5 != (xml_AEFrame *)0x0) {
                        xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                      }
                      pxVar6 = pxVar4 + 0xe0;
                      pxVar5 = pxVar1 + 0xe0;
                    }
                    if (pxVar5 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                    }
                    pxVar6 = pxVar6 + 0x70;
                    pxVar5 = pxVar5 + 0x70;
                  }
                  if (pxVar5 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                  }
                  pxVar6 = pxVar6 + 0x70;
                  pxVar5 = pxVar5 + 0x70;
                }
                if (pxVar5 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                }
                pxVar6 = pxVar6 + 0x70;
                pxVar5 = pxVar5 + 0x70;
              }
              if (pxVar5 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
              }
              pxVar6 = pxVar6 + 0x70;
              pxVar5 = pxVar5 + 0x70;
            }
            if (pxVar5 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
            }
            pxVar6 = pxVar6 + 0x70;
            pxVar5 = pxVar5 + 0x70;
          }
          if (pxVar5 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
          }
          pxVar6 = pxVar6 + 0x70;
          pxVar5 = pxVar5 + 0x70;
          if (pxVar1 == pxVar6) goto LAB_00142898;
        }
        do {
          if (pxVar5 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
          }
          if (pxVar5 + 0x70 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x70,pxVar6 + 0x70);
          }
          if (pxVar5 + 0xe0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0xe0,pxVar6 + 0xe0);
          }
          if (pxVar5 + 0x150 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x150,pxVar6 + 0x150);
          }
          if (pxVar5 + 0x1c0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x1c0,pxVar6 + 0x1c0);
          }
          if (pxVar5 + 0x230 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x230,pxVar6 + 0x230);
          }
          if (pxVar5 + 0x2a0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x2a0,pxVar6 + 0x2a0);
          }
          if (pxVar5 + 0x310 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5 + 0x310,pxVar6 + 0x310);
          }
          pxVar6 = pxVar6 + 0x380;
          pxVar5 = pxVar5 + 0x380;
        } while (pxVar1 != pxVar6);
      }
LAB_00142898:
      pxVar5 = *(xml_AEFrame **)(this + 4);
    }
    *(xml_AEFrame **)(this + 4) = pxVar5 + param_3 * 0x70;
    iVar9 = ((int)pxVar4 - (int)param_2 >> 4) * -0x49249249;
    if (0 < iVar9) {
      pxVar6 = pxVar1 + -0x70;
      pxVar5 = pxVar4 + -0x70;
      uVar3 = iVar9 - 1U & 7;
      xml_AEFrame::operator=(pxVar6,pxVar5);
      iVar2 = iVar9 + -1;
      if (iVar2 != 0) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      pxVar6 = pxVar1 + -0xe0;
                      pxVar5 = pxVar4 + -0xe0;
                      xml_AEFrame::operator=(pxVar6,pxVar5);
                      iVar2 = iVar9 + -2;
                    }
                    pxVar6 = pxVar6 + -0x70;
                    pxVar5 = pxVar5 + -0x70;
                    xml_AEFrame::operator=(pxVar6,pxVar5);
                    iVar2 = iVar2 + -1;
                  }
                  pxVar6 = pxVar6 + -0x70;
                  pxVar5 = pxVar5 + -0x70;
                  xml_AEFrame::operator=(pxVar6,pxVar5);
                  iVar2 = iVar2 + -1;
                }
                pxVar6 = pxVar6 + -0x70;
                pxVar5 = pxVar5 + -0x70;
                xml_AEFrame::operator=(pxVar6,pxVar5);
                iVar2 = iVar2 + -1;
              }
              pxVar6 = pxVar6 + -0x70;
              pxVar5 = pxVar5 + -0x70;
              xml_AEFrame::operator=(pxVar6,pxVar5);
              iVar2 = iVar2 + -1;
            }
            pxVar6 = pxVar6 + -0x70;
            pxVar5 = pxVar5 + -0x70;
            xml_AEFrame::operator=(pxVar6,pxVar5);
            iVar2 = iVar2 + -1;
          }
          pxVar6 = pxVar6 + -0x70;
          pxVar5 = pxVar5 + -0x70;
          xml_AEFrame::operator=(pxVar6,pxVar5);
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) goto LAB_001429e2;
        }
        do {
          xml_AEFrame::operator=(pxVar6 + -0x70,pxVar5 + -0x70);
          xml_AEFrame::operator=(pxVar6 + -0xe0,pxVar5 + -0xe0);
          xml_AEFrame::operator=(pxVar6 + -0x150,pxVar5 + -0x150);
          xml_AEFrame::operator=(pxVar6 + -0x1c0,pxVar5 + -0x1c0);
          xml_AEFrame::operator=(pxVar6 + -0x230,pxVar5 + -0x230);
          xml_AEFrame::operator=(pxVar6 + -0x2a0,pxVar5 + -0x2a0);
          xml_AEFrame::operator=(pxVar6 + -0x310,pxVar5 + -0x310);
          pxVar6 = pxVar6 + -0x380;
          pxVar5 = pxVar5 + -0x380;
          xml_AEFrame::operator=(pxVar6,pxVar5);
          iVar2 = iVar2 + -8;
        } while (iVar2 != 0);
      }
    }
LAB_001429e2:
    pxVar1 = param_2 + param_3 * 0x70;
    if (pxVar1 != param_2) {
      uVar3 = ((uint)(pxVar1 + (-0x70 - (int)param_2)) >> 4) * 0x6db6db7 & 7;
      xml_AEFrame::operator=(param_2,axStack_98);
      pxVar4 = param_2 + 0x70;
      if (pxVar1 != pxVar4) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      xml_AEFrame::operator=(pxVar4,axStack_98);
                      pxVar4 = param_2 + 0xe0;
                    }
                    xml_AEFrame::operator=(pxVar4,axStack_98);
                    pxVar4 = pxVar4 + 0x70;
                  }
                  xml_AEFrame::operator=(pxVar4,axStack_98);
                  pxVar4 = pxVar4 + 0x70;
                }
                xml_AEFrame::operator=(pxVar4,axStack_98);
                pxVar4 = pxVar4 + 0x70;
              }
              xml_AEFrame::operator=(pxVar4,axStack_98);
              pxVar4 = pxVar4 + 0x70;
            }
            xml_AEFrame::operator=(pxVar4,axStack_98);
            pxVar4 = pxVar4 + 0x70;
          }
          xml_AEFrame::operator=(pxVar4,axStack_98);
          pxVar4 = pxVar4 + 0x70;
          if (pxVar1 == pxVar4) goto LAB_00142ae0;
        }
        do {
          xml_AEFrame::operator=(pxVar4,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x70,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0xe0,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x150,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x1c0,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x230,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x2a0,axStack_98);
          xml_AEFrame::operator=(pxVar4 + 0x310,axStack_98);
          pxVar4 = pxVar4 + 0x380;
        } while (pxVar1 != pxVar4);
      }
    }
LAB_00142ae0:
    xml_AEFrame::~xml_AEFrame(axStack_98);
    return;
  }
  iVar2 = *(int *)this;
  iVar9 = *(int *)(this + 4) - iVar2 >> 4;
  uVar3 = iVar9 * -0x49249249;
  if (iVar9 * 0x49249249 + 0x2492492U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar3 < param_3) {
    local_a0 = uVar3 + param_3;
  }
  else {
    local_a0 = iVar9 * 0x6db6db6e;
  }
  if ((local_a0 < uVar3) || (0x2492492 < local_a0)) {
    uVar3 = 0xffffffe0;
    local_a0 = 0x2492492;
    local_9c = ((int)param_2 - iVar2 >> 4) * -0x49249249;
LAB_0014222c:
    pxVar1 = operator_new(uVar3);
  }
  else {
    local_9c = ((int)param_2 - iVar2 >> 4) * -0x49249249;
    if (local_a0 != 0) {
      uVar3 = local_a0 * 0x70;
      goto LAB_0014222c;
    }
    pxVar1 = (xml_AEFrame *)0x0;
  }
  uVar3 = param_3 - 1 & 7;
  pxVar4 = pxVar1 + local_9c * 0x70;
  if (pxVar4 != (xml_AEFrame *)0x0) {
    xml_AEFrame::xml_AEFrame(pxVar4,param_4);
  }
  iVar9 = param_3 - 1;
  pxVar5 = pxVar4 + 0x70;
  if (iVar9 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  if (pxVar5 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar5,param_4);
                  }
                  iVar9 = param_3 - 2;
                  pxVar5 = pxVar4 + 0xe0;
                }
                if (pxVar5 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar5,param_4);
                }
                iVar9 = iVar9 + -1;
                pxVar5 = pxVar5 + 0x70;
              }
              if (pxVar5 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar5,param_4);
              }
              iVar9 = iVar9 + -1;
              pxVar5 = pxVar5 + 0x70;
            }
            if (pxVar5 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar5,param_4);
            }
            iVar9 = iVar9 + -1;
            pxVar5 = pxVar5 + 0x70;
          }
          if (pxVar5 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5,param_4);
          }
          iVar9 = iVar9 + -1;
          pxVar5 = pxVar5 + 0x70;
        }
        if (pxVar5 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5,param_4);
        }
        iVar9 = iVar9 + -1;
        pxVar5 = pxVar5 + 0x70;
      }
      if (pxVar5 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5,param_4);
      }
      iVar9 = iVar9 + -1;
      pxVar5 = pxVar5 + 0x70;
      if (iVar9 == 0) goto LAB_0014236a;
    }
    do {
      if (pxVar5 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5,param_4);
      }
      if (pxVar5 + 0x70 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5 + 0x70,param_4);
      }
      if (pxVar5 + 0xe0 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5 + 0xe0,param_4);
      }
      if (pxVar5 + 0x150 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5 + 0x150,param_4);
      }
      if (pxVar5 + 0x1c0 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5 + 0x1c0,param_4);
      }
      if (pxVar5 + 0x230 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5 + 0x230,param_4);
      }
      if (pxVar5 + 0x2a0 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5 + 0x2a0,param_4);
      }
      if (pxVar5 + 0x310 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar5 + 0x310,param_4);
      }
      iVar9 = iVar9 + -8;
      pxVar5 = pxVar5 + 0x380;
    } while (iVar9 != 0);
  }
LAB_0014236a:
  pxVar4 = *(xml_AEFrame **)this;
  if (param_2 == pxVar4) {
    pxVar5 = pxVar1;
  }
  else {
    uVar3 = ((uint)(param_2 + (-0x70 - (int)pxVar4)) >> 4) * 0x6db6db7 & 7;
    if (pxVar1 != (xml_AEFrame *)0x0) {
      xml_AEFrame::xml_AEFrame(pxVar1,pxVar4);
    }
    pxVar6 = pxVar4 + 0x70;
    pxVar5 = pxVar1 + 0x70;
    if (param_2 != pxVar6) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pxVar5 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                    }
                    pxVar6 = pxVar4 + 0xe0;
                    pxVar5 = pxVar1 + 0xe0;
                  }
                  if (pxVar5 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                  }
                  pxVar6 = pxVar6 + 0x70;
                  pxVar5 = pxVar5 + 0x70;
                }
                if (pxVar5 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
                }
                pxVar6 = pxVar6 + 0x70;
                pxVar5 = pxVar5 + 0x70;
              }
              if (pxVar5 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
              }
              pxVar6 = pxVar6 + 0x70;
              pxVar5 = pxVar5 + 0x70;
            }
            if (pxVar5 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
            }
            pxVar6 = pxVar6 + 0x70;
            pxVar5 = pxVar5 + 0x70;
          }
          if (pxVar5 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
          }
          pxVar6 = pxVar6 + 0x70;
          pxVar5 = pxVar5 + 0x70;
        }
        if (pxVar5 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
        }
        pxVar6 = pxVar6 + 0x70;
        pxVar5 = pxVar5 + 0x70;
        if (param_2 == pxVar6) goto LAB_001424b2;
      }
      do {
        if (pxVar5 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5,pxVar6);
        }
        if (pxVar5 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5 + 0x70,pxVar6 + 0x70);
        }
        if (pxVar5 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5 + 0xe0,pxVar6 + 0xe0);
        }
        if (pxVar5 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5 + 0x150,pxVar6 + 0x150);
        }
        if (pxVar5 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5 + 0x1c0,pxVar6 + 0x1c0);
        }
        if (pxVar5 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5 + 0x230,pxVar6 + 0x230);
        }
        if (pxVar5 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5 + 0x2a0,pxVar6 + 0x2a0);
        }
        if (pxVar5 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar5 + 0x310,pxVar6 + 0x310);
        }
        pxVar6 = pxVar6 + 0x380;
        pxVar5 = pxVar5 + 0x380;
      } while (param_2 != pxVar6);
    }
  }
LAB_001424b2:
  pxVar4 = *(xml_AEFrame **)(this + 4);
  pxVar5 = pxVar5 + param_3 * 0x70;
  if (param_2 != pxVar4) {
    uVar3 = ((uint)(pxVar4 + (-0x70 - (int)param_2)) >> 4) * 0x6db6db7 & 7;
    if (pxVar5 != (xml_AEFrame *)0x0) {
      xml_AEFrame::xml_AEFrame(pxVar5,param_2);
    }
    pxVar8 = param_2 + 0x70;
    pxVar6 = pxVar5 + 0x70;
    if (pxVar4 != pxVar8) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pxVar6 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
                    }
                    pxVar6 = pxVar5 + 0xe0;
                    pxVar8 = param_2 + 0xe0;
                  }
                  if (pxVar6 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
                  }
                  pxVar6 = pxVar6 + 0x70;
                  pxVar8 = pxVar8 + 0x70;
                }
                if (pxVar6 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
                }
                pxVar6 = pxVar6 + 0x70;
                pxVar8 = pxVar8 + 0x70;
              }
              if (pxVar6 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
              }
              pxVar6 = pxVar6 + 0x70;
              pxVar8 = pxVar8 + 0x70;
            }
            if (pxVar6 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
            }
            pxVar6 = pxVar6 + 0x70;
            pxVar8 = pxVar8 + 0x70;
          }
          if (pxVar6 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
          }
          pxVar6 = pxVar6 + 0x70;
          pxVar8 = pxVar8 + 0x70;
        }
        if (pxVar6 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
        }
        pxVar8 = pxVar8 + 0x70;
        pxVar6 = pxVar6 + 0x70;
        if (pxVar4 == pxVar8) goto LAB_00142606;
      }
      do {
        if (pxVar6 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6,pxVar8);
        }
        if (pxVar6 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x70,pxVar8 + 0x70);
        }
        if (pxVar6 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0xe0,pxVar8 + 0xe0);
        }
        if (pxVar6 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x150,pxVar8 + 0x150);
        }
        if (pxVar6 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x1c0,pxVar8 + 0x1c0);
        }
        if (pxVar6 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x230,pxVar8 + 0x230);
        }
        if (pxVar6 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x2a0,pxVar8 + 0x2a0);
        }
        if (pxVar6 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x310,pxVar8 + 0x310);
        }
        pxVar8 = pxVar8 + 0x380;
        pxVar6 = pxVar6 + 0x380;
      } while (pxVar4 != pxVar8);
    }
LAB_00142606:
    param_2 = *(xml_AEFrame **)(this + 4);
    pxVar5 = pxVar6;
  }
  pxVar4 = *(xml_AEFrame **)this;
  if (pxVar4 == param_2) goto LAB_001426f0;
  pxVar6 = pxVar4 + 0x70;
  uVar3 = ((uint)(param_2 + (-0x70 - (int)pxVar4)) >> 4) * 0x6db6db7 & 7;
  xml_AEFrame::~xml_AEFrame(pxVar4);
  if (pxVar6 != param_2) {
    pxVar8 = pxVar6;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  pxVar8 = pxVar4 + 0xe0;
                  xml_AEFrame::~xml_AEFrame(pxVar6);
                }
                pxVar6 = pxVar8 + 0x70;
                xml_AEFrame::~xml_AEFrame(pxVar8);
              }
              pxVar8 = pxVar6 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar6);
            }
            pxVar6 = pxVar8 + 0x70;
            xml_AEFrame::~xml_AEFrame(pxVar8);
          }
          pxVar8 = pxVar6 + 0x70;
          xml_AEFrame::~xml_AEFrame(pxVar6);
        }
        pxVar6 = pxVar8 + 0x70;
        xml_AEFrame::~xml_AEFrame(pxVar8);
      }
      pxVar8 = pxVar6 + 0x70;
      xml_AEFrame::~xml_AEFrame(pxVar6);
      if (pxVar8 == param_2) goto LAB_001426ec;
    }
    do {
      xml_AEFrame::~xml_AEFrame(pxVar8);
      xml_AEFrame::~xml_AEFrame(pxVar8 + 0x70);
      xml_AEFrame::~xml_AEFrame(pxVar8 + 0xe0);
      xml_AEFrame::~xml_AEFrame(pxVar8 + 0x150);
      xml_AEFrame::~xml_AEFrame(pxVar8 + 0x1c0);
      xml_AEFrame::~xml_AEFrame(pxVar8 + 0x230);
      xml_AEFrame::~xml_AEFrame(pxVar8 + 0x2a0);
      pxVar4 = pxVar8 + 0x310;
      pxVar8 = pxVar8 + 0x380;
      xml_AEFrame::~xml_AEFrame(pxVar4);
    } while (pxVar8 != param_2);
  }
LAB_001426ec:
  param_2 = *(xml_AEFrame **)this;
LAB_001426f0:
  if (param_2 != (xml_AEFrame *)0x0) {
    operator_delete(param_2);
  }
  *(xml_AEFrame **)(this + 4) = pxVar5;
  *(xml_AEFrame **)this = pxVar1;
  *(xml_AEFrame **)(this + 8) = pxVar1 + local_a0 * 0x70;
  return;
}



/* 0x001367b0 std::vector<int,std::allocator<int>>::_M_fill_insert */

/* std::vector<int, std::allocator<int> >::_M_fill_insert(__gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, unsigned int, int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_fill_insert
          (vector<int,std::allocator<int>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  void *__dest;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest_00;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar7 >> 2)) {
    uVar5 = *param_4;
    uVar2 = (int)puVar7 - (int)param_2 >> 2;
    if (param_3 < uVar2) {
      if (param_3 * 4 == 0) {
        puVar1 = puVar7;
      }
      else {
        memmove(puVar7,puVar7 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar1 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar1 + param_3;
      iVar9 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
      if (iVar9 != 0) {
        memmove(puVar7 + -iVar9,param_2,iVar9 * 4);
      }
      puVar7 = param_2 + param_3;
      if (puVar7 == param_2) {
        return;
      }
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 == puVar1) {
        return;
      }
      puVar4 = puVar1;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    puVar4 = param_2 + 2;
                    *puVar1 = uVar5;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                }
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        *puVar1 = uVar5;
        puVar4 = puVar1 + 1;
        if (puVar7 == puVar1 + 1) {
          return;
        }
      }
      do {
        puVar1 = puVar4 + 8;
        *puVar4 = uVar5;
        puVar4[1] = uVar5;
        puVar4[2] = uVar5;
        puVar4[3] = uVar5;
        puVar4[4] = uVar5;
        puVar4[5] = uVar5;
        puVar4[6] = uVar5;
        puVar4[7] = uVar5;
        puVar4 = puVar1;
      } while (puVar7 != puVar1);
      return;
    }
    iVar9 = param_3 - uVar2;
    if (iVar9 == 0) {
      puVar1 = puVar7;
      goto LAB_00146866;
    }
    uVar6 = iVar9 - 1;
    uVar3 = uVar6 & 7;
    puVar1 = puVar7 + 1;
    *puVar7 = uVar5;
    if (uVar6 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          puVar4 = puVar1;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar4 = puVar7 + 2;
                    *puVar1 = uVar5;
                    uVar6 = iVar9 - 2;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                  uVar6 = uVar6 - 1;
                }
                uVar6 = uVar6 - 1;
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              uVar6 = uVar6 - 1;
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        uVar6 = uVar6 - 1;
        *puVar1 = uVar5;
        puVar1 = puVar1 + 1;
        if (uVar6 == 0) goto LAB_00146864;
      }
      do {
        uVar6 = uVar6 - 8;
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1 = puVar1 + 8;
      } while (uVar6 != 0);
    }
LAB_00146864:
    puVar1 = *(undefined4 **)(this + 4);
LAB_00146866:
    puVar1 = puVar1 + iVar9;
    *(undefined4 **)(this + 4) = puVar1;
    sVar8 = 0;
    if (uVar2 != 0) {
      sVar8 = uVar2 << 2;
      memmove(puVar1,param_2,sVar8);
      puVar1 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar1 + sVar8;
    if (puVar7 != param_2) {
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 != puVar1) {
        puVar4 = puVar1;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar4 = param_2 + 2;
                      *puVar1 = uVar5;
                    }
                    puVar1 = puVar4 + 1;
                    *puVar4 = uVar5;
                  }
                  puVar4 = puVar1 + 1;
                  *puVar1 = uVar5;
                }
                puVar1 = puVar4 + 1;
                *puVar4 = uVar5;
              }
              puVar4 = puVar1 + 1;
              *puVar1 = uVar5;
            }
            puVar1 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          *puVar1 = uVar5;
          puVar4 = puVar1 + 1;
          if (puVar7 == puVar1 + 1) {
            return;
          }
        }
        do {
          puVar1 = puVar4 + 8;
          *puVar4 = uVar5;
          puVar4[1] = uVar5;
          puVar4[2] = uVar5;
          puVar4[3] = uVar5;
          puVar4[4] = uVar5;
          puVar4[5] = uVar5;
          puVar4[6] = uVar5;
          puVar4[7] = uVar5;
          puVar4 = puVar1;
        } while (puVar7 != puVar1);
      }
    }
    return;
  }
  iVar9 = *(int *)this;
  uVar2 = (int)puVar7 - iVar9 >> 2;
  if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    uVar3 = uVar2 + param_3;
  }
  else {
    uVar3 = uVar2 * 2;
  }
  if ((uVar3 < uVar2) || (0x3fffffff < uVar3)) {
    uVar2 = 0xfffffffc;
LAB_00146928:
    __dest = operator_new(uVar2);
  }
  else {
    uVar2 = 0;
    __dest = (void *)0x0;
    if (uVar3 != 0) {
      uVar2 = uVar3 << 2;
      goto LAB_00146928;
    }
  }
  uVar5 = *param_4;
  puVar1 = (undefined4 *)((int)__dest + ((int)param_2 - iVar9 >> 2) * 4);
  uVar6 = param_3 - 1;
  uVar3 = uVar6 & 7;
  puVar7 = puVar1 + 1;
  *puVar1 = uVar5;
  if (uVar6 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        puVar4 = puVar7;
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar4 = puVar1 + 2;
                  *puVar7 = uVar5;
                  uVar6 = param_3 - 2;
                }
                puVar7 = puVar4 + 1;
                *puVar4 = uVar5;
                uVar6 = uVar6 - 1;
              }
              uVar6 = uVar6 - 1;
              puVar4 = puVar7 + 1;
              *puVar7 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar7 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar4 = puVar7 + 1;
          *puVar7 = uVar5;
        }
        uVar6 = uVar6 - 1;
        puVar7 = puVar4 + 1;
        *puVar4 = uVar5;
      }
      uVar6 = uVar6 - 1;
      *puVar7 = uVar5;
      puVar7 = puVar7 + 1;
      if (uVar6 == 0) goto LAB_001469b8;
    }
    do {
      uVar6 = uVar6 - 8;
      *puVar7 = uVar5;
      puVar7[1] = uVar5;
      puVar7[2] = uVar5;
      puVar7[3] = uVar5;
      puVar7[4] = uVar5;
      puVar7[5] = uVar5;
      puVar7[6] = uVar5;
      puVar7[7] = uVar5;
      puVar7 = puVar7 + 8;
    } while (uVar6 != 0);
  }
LAB_001469b8:
  iVar9 = (int)param_2 - (int)*(void **)this >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest,*(void **)this,sVar8);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar8);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest_00,param_2,sVar8);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar8;
  return;
}



/* 0x00137810 readString */

/* readString(std::string&, FS::Reader&) */

int readString(string *param_1,Reader *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint local_14;
  
  (**(code **)(*(int *)param_2 + 0x28))(param_2,&local_14,4);
  FUN_001ebecc(param_1,local_14 - 1,0);
  iVar2 = (local_14 + 3 & 0xfffffffc) - local_14;
  iVar1 = *(int *)param_2;
  if (local_14 < 2) {
    pcVar3 = *(code **)(iVar1 + 0x2c);
    iVar1 = (**(code **)(iVar1 + 0x30))(param_2);
    (*pcVar3)(param_2,local_14 + iVar2 + iVar1);
  }
  else {
    (**(code **)(iVar1 + 0x28))(param_2,*(undefined4 *)param_1);
    pcVar3 = *(code **)(*(int *)param_2 + 0x2c);
    iVar1 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
    (*pcVar3)(param_2,iVar1 + iVar2);
  }
  return local_14 + 4 + iVar2;
}



/* 0x00137878 Singleton<Game>::InitStatics */

/* Singleton<Game>::InitStatics() */

void Singleton<Game>::InitStatics(void)

{
  return;
}



/* 0x0013787c Singleton<Game>::KillStatics */

/* Singleton<Game>::KillStatics() */

void Singleton<Game>::KillStatics(void)

{
  return;
}



/* 0x00137d98 std::vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>::_M_insert_aux */

/* std::vector<std::pair<std::string, sys::gfx::GfxSprite::SpriteColor>,
   std::allocator<std::pair<std::string, sys::gfx::GfxSprite::SpriteColor> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::pair<std::string,
   sys::gfx::GfxSprite::SpriteColor>*, std::vector<std::pair<std::string,
   sys::gfx::GfxSprite::SpriteColor>, std::allocator<std::pair<std::string,
   sys::gfx::GfxSprite::SpriteColor> > > >, std::pair<std::string, sys::gfx::GfxSprite::SpriteColor>
   const&) */

void __thiscall
std::
vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
::_M_insert_aux(vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>
                *this,int *param_2,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint extraout_r2;
  uint extraout_r3;
  uint extraout_r3_00;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  void *pvVar19;
  uint local_3c;
  int local_30;
  undefined3 local_2c;
  undefined1 uStack_29;
  
  iVar6 = *(int *)(this + 4);
  if (iVar6 != *(int *)(this + 8)) {
    iVar7 = 0;
    if (iVar6 != 0) {
      FUN_001ebff0(iVar6,iVar6 + -8);
      *(short *)(iVar6 + 4) = (short)*(undefined4 *)(iVar6 + -4);
      *(char *)(iVar6 + 6) = (char)((uint)*(undefined4 *)(iVar6 + -4) >> 0x10);
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 8;
    FUN_001ebff0(&local_30,param_3);
    iVar7 = *(int *)(this + 4);
    iVar6 = (iVar7 + -0x10) - (int)param_2 >> 3;
    local_2c = (undefined3)*(undefined4 *)(param_3 + 4);
    if (0 < iVar6) {
      iVar11 = iVar7 + -0x10;
      iVar8 = iVar7 + -0x18;
      uVar17 = iVar6 - 1U & 3;
      FUN_001ec044(iVar11,iVar8);
      iVar13 = iVar6 + -1;
      *(undefined2 *)(iVar7 + -0xc) = *(undefined2 *)(iVar7 + -0x14);
      *(undefined1 *)(iVar7 + -10) = *(undefined1 *)(iVar7 + -0x12);
      if (iVar13 != 0) {
        if (uVar17 != 0) {
          if (uVar17 != 1) {
            iVar9 = iVar8;
            iVar12 = iVar11;
            if (uVar17 != 2) {
              iVar12 = iVar7 + -0x18;
              iVar9 = iVar7 + -0x20;
              FUN_001ec044(iVar12,iVar9);
              iVar13 = iVar6 + -2;
              *(undefined2 *)(iVar7 + -0x14) = *(undefined2 *)(iVar7 + -0x1c);
              *(undefined1 *)(iVar7 + -0x12) = *(undefined1 *)(iVar7 + -0x1a);
            }
            iVar11 = iVar12 + -8;
            iVar8 = iVar9 + -8;
            FUN_001ec044(iVar11,iVar8);
            iVar13 = iVar13 + -1;
            uVar1 = *(undefined1 *)(iVar12 + -10);
            *(undefined2 *)(iVar9 + 4) = *(undefined2 *)(iVar12 + -0xc);
            *(undefined1 *)(iVar9 + 6) = uVar1;
          }
          FUN_001ec044(iVar11 + -8,iVar8 + -8);
          iVar13 = iVar13 + -1;
          uVar1 = *(undefined1 *)(iVar11 + -10);
          *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar11 + -0xc);
          *(undefined1 *)(iVar8 + 6) = uVar1;
          iVar8 = iVar8 + -8;
          iVar11 = iVar11 + -8;
          if (iVar13 == 0) goto LAB_00147f1c;
        }
        do {
          FUN_001ec044(iVar11 + -8,iVar8 + -8);
          uVar1 = *(undefined1 *)(iVar11 + -10);
          *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar11 + -0xc);
          *(undefined1 *)(iVar8 + 6) = uVar1;
          FUN_001ec044(iVar11 + -0x10,iVar8 + -0x10);
          uVar1 = *(undefined1 *)(iVar11 + -0x12);
          *(undefined2 *)(iVar8 + -4) = *(undefined2 *)(iVar11 + -0x14);
          *(undefined1 *)(iVar8 + -2) = uVar1;
          FUN_001ec044(iVar11 + -0x18,iVar8 + -0x18);
          uVar1 = *(undefined1 *)(iVar11 + -0x1a);
          *(undefined2 *)(iVar8 + -0xc) = *(undefined2 *)(iVar11 + -0x1c);
          *(undefined1 *)(iVar8 + -10) = uVar1;
          FUN_001ec044(iVar11 + -0x20,iVar8 + -0x20);
          iVar13 = iVar13 + -4;
          uVar1 = *(undefined1 *)(iVar11 + -0x22);
          *(undefined2 *)(iVar8 + -0x14) = *(undefined2 *)(iVar11 + -0x24);
          *(undefined1 *)(iVar8 + -0x12) = uVar1;
          iVar8 = iVar8 + -0x20;
          iVar11 = iVar11 + -0x20;
        } while (iVar13 != 0);
      }
    }
LAB_00147f1c:
    FUN_001ec044(param_2,&local_30);
    *(short *)(param_2 + 1) = (short)_local_2c;
    *(char *)((int)param_2 + 6) = (char)((uint)_local_2c >> 0x10);
    if ((undefined4 *)(local_30 + -0xc) == &DAT_00242a08) {
      return;
    }
    piVar16 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar16);
      iVar6 = *piVar16;
      bVar2 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar2);
    *piVar16 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
      return;
    }
    return;
  }
  iVar7 = *(int *)this;
  uVar17 = iVar6 - iVar7 >> 3;
  if (uVar17 == 0) {
    local_3c = 1;
    iVar6 = (int)param_2 - iVar7 >> 3;
LAB_00147f5c:
    uVar17 = local_3c << 3;
LAB_00147f60:
    pvVar3 = operator_new(uVar17);
    uVar17 = extraout_r3;
  }
  else {
    local_3c = uVar17 * 2;
    iVar6 = (int)param_2 - iVar7 >> 3;
    if ((local_3c < uVar17) || (0x1fffffff < local_3c)) {
      uVar17 = 0xfffffff8;
      local_3c = 0x1fffffff;
      goto LAB_00147f60;
    }
    if (local_3c != 0) goto LAB_00147f5c;
    uVar17 = 0;
    pvVar3 = (void *)0x0;
  }
  pvVar10 = (void *)((int)pvVar3 + iVar6 * 8);
  pvVar19 = pvVar10;
  if (pvVar10 != (void *)0x0) {
    FUN_001ebff0(pvVar10,param_3);
    uVar14 = *(undefined4 *)(param_3 + 4);
    *(short *)((int)pvVar10 + 4) = (short)uVar14;
    *(char *)((int)pvVar10 + 6) = (char)((uint)uVar14 >> 0x10);
    uVar17 = extraout_r3_00;
  }
  piVar16 = *(int **)this;
  if (param_2 == piVar16) {
    pvVar10 = pvVar3;
  }
  else {
    uVar5 = (int)param_2 + (-8 - (int)piVar16);
    uVar15 = (uVar5 & 0x1f) >> 3;
    if (pvVar3 != (void *)0x0) {
      FUN_001ebff0(pvVar3,piVar16);
      uVar17 = (uint)*(ushort *)(piVar16 + 1);
      uVar1 = *(undefined1 *)((int)piVar16 + 6);
      *(ushort *)((int)pvVar3 + 4) = *(ushort *)(piVar16 + 1);
      *(undefined1 *)((int)pvVar3 + 6) = uVar1;
      uVar5 = extraout_r2;
    }
    piVar18 = piVar16 + 2;
    pvVar10 = (void *)((int)pvVar3 + 8);
    if (param_2 != piVar18) {
      if (uVar15 != 0) {
        if (uVar15 != 1) {
          if (uVar15 != 2) {
            if (pvVar10 != (void *)0x0) {
              FUN_001ebff0(pvVar10,piVar18,uVar5,uVar17,pvVar19);
              uVar1 = *(undefined1 *)((int)piVar16 + 0xe);
              *(short *)((int)pvVar3 + 0xc) = (short)piVar16[3];
              *(undefined1 *)((int)pvVar3 + 0xe) = uVar1;
            }
            piVar18 = piVar16 + 4;
            pvVar10 = (void *)((int)pvVar3 + 0x10);
          }
          if (pvVar10 != (void *)0x0) {
            FUN_001ebff0(pvVar10,piVar18);
            uVar1 = *(undefined1 *)((int)piVar18 + 6);
            *(short *)((int)pvVar10 + 4) = (short)piVar18[1];
            *(undefined1 *)((int)pvVar10 + 6) = uVar1;
          }
          piVar18 = piVar18 + 2;
          pvVar10 = (void *)((int)pvVar10 + 8);
        }
        if (pvVar10 != (void *)0x0) {
          FUN_001ebff0(pvVar10,piVar18);
          uVar1 = *(undefined1 *)((int)piVar18 + 6);
          *(short *)((int)pvVar10 + 4) = (short)piVar18[1];
          *(undefined1 *)((int)pvVar10 + 6) = uVar1;
        }
        piVar18 = piVar18 + 2;
        pvVar10 = (void *)((int)pvVar10 + 8);
        if (param_2 == piVar18) goto LAB_00148042;
      }
      do {
        if (pvVar10 != (void *)0x0) {
          FUN_001ebff0(pvVar10,piVar18);
          uVar1 = *(undefined1 *)((int)piVar18 + 6);
          *(short *)((int)pvVar10 + 4) = (short)piVar18[1];
          *(undefined1 *)((int)pvVar10 + 6) = uVar1;
        }
        if ((int)pvVar10 + 8 != 0) {
          FUN_001ebff0((int)pvVar10 + 8,piVar18 + 2);
          uVar1 = *(undefined1 *)((int)piVar18 + 0xe);
          *(short *)((int)pvVar10 + 0xc) = (short)piVar18[3];
          *(undefined1 *)((int)pvVar10 + 0xe) = uVar1;
        }
        if ((int)pvVar10 + 0x10 != 0) {
          FUN_001ebff0((int)pvVar10 + 0x10,piVar18 + 4);
          uVar1 = *(undefined1 *)((int)piVar18 + 0x16);
          *(short *)((int)pvVar10 + 0x14) = (short)piVar18[5];
          *(undefined1 *)((int)pvVar10 + 0x16) = uVar1;
        }
        if ((int)pvVar10 + 0x18 != 0) {
          FUN_001ebff0((int)pvVar10 + 0x18,piVar18 + 6);
          uVar1 = *(undefined1 *)((int)piVar18 + 0x1e);
          *(short *)((int)pvVar10 + 0x1c) = (short)piVar18[7];
          *(undefined1 *)((int)pvVar10 + 0x1e) = uVar1;
        }
        piVar18 = piVar18 + 8;
        pvVar10 = (void *)((int)pvVar10 + 0x20);
      } while (param_2 != piVar18);
    }
  }
LAB_00148042:
  piVar16 = *(int **)(this + 4);
  iVar6 = (int)pvVar10 + 8;
  if (param_2 != piVar16) {
    uVar17 = ((int)piVar16 + (-8 - (int)param_2) & 0x1fU) >> 3;
    if (iVar6 != 0) {
      FUN_001ebff0(iVar6,param_2);
      uVar1 = *(undefined1 *)((int)param_2 + 6);
      *(short *)((int)pvVar10 + 0xc) = (short)param_2[1];
      *(undefined1 *)((int)pvVar10 + 0xe) = uVar1;
    }
    piVar18 = param_2 + 2;
    iVar6 = (int)pvVar10 + 0x10;
    if (piVar16 != piVar18) {
      if (uVar17 != 0) {
        if (uVar17 != 1) {
          if (uVar17 != 2) {
            if (iVar6 != 0) {
              FUN_001ebff0(iVar6,piVar18);
              uVar1 = *(undefined1 *)((int)param_2 + 0xe);
              *(short *)((int)pvVar10 + 0x14) = (short)param_2[3];
              *(undefined1 *)((int)pvVar10 + 0x16) = uVar1;
            }
            iVar6 = (int)pvVar10 + 0x18;
            piVar18 = param_2 + 4;
          }
          if (iVar6 != 0) {
            FUN_001ebff0(iVar6,piVar18);
            uVar1 = *(undefined1 *)((int)piVar18 + 6);
            *(short *)(iVar6 + 4) = (short)piVar18[1];
            *(undefined1 *)(iVar6 + 6) = uVar1;
          }
          iVar6 = iVar6 + 8;
          piVar18 = piVar18 + 2;
        }
        if (iVar6 != 0) {
          FUN_001ebff0(iVar6,piVar18);
          uVar1 = *(undefined1 *)((int)piVar18 + 6);
          *(short *)(iVar6 + 4) = (short)piVar18[1];
          *(undefined1 *)(iVar6 + 6) = uVar1;
        }
        piVar18 = piVar18 + 2;
        iVar6 = iVar6 + 8;
        if (piVar16 == piVar18) goto LAB_00148100;
      }
      do {
        if (iVar6 != 0) {
          FUN_001ebff0(iVar6,piVar18);
          uVar1 = *(undefined1 *)((int)piVar18 + 6);
          *(short *)(iVar6 + 4) = (short)piVar18[1];
          *(undefined1 *)(iVar6 + 6) = uVar1;
        }
        if (iVar6 + 8 != 0) {
          FUN_001ebff0(iVar6 + 8,piVar18 + 2);
          uVar1 = *(undefined1 *)((int)piVar18 + 0xe);
          *(short *)(iVar6 + 0xc) = (short)piVar18[3];
          *(undefined1 *)(iVar6 + 0xe) = uVar1;
        }
        if (iVar6 + 0x10 != 0) {
          FUN_001ebff0(iVar6 + 0x10,piVar18 + 4);
          uVar1 = *(undefined1 *)((int)piVar18 + 0x16);
          *(short *)(iVar6 + 0x14) = (short)piVar18[5];
          *(undefined1 *)(iVar6 + 0x16) = uVar1;
        }
        if (iVar6 + 0x18 != 0) {
          FUN_001ebff0(iVar6 + 0x18,piVar18 + 6);
          uVar1 = *(undefined1 *)((int)piVar18 + 0x1e);
          *(short *)(iVar6 + 0x1c) = (short)piVar18[7];
          *(undefined1 *)(iVar6 + 0x1e) = uVar1;
        }
        piVar18 = piVar18 + 8;
        iVar6 = iVar6 + 0x20;
      } while (piVar16 != piVar18);
    }
LAB_00148100:
    param_2 = *(int **)(this + 4);
  }
  piVar16 = *(int **)this;
  if (piVar16 == param_2) goto LAB_00148234;
  uVar17 = ((int)param_2 + (-8 - (int)piVar16) & 0x3fU) >> 3;
  puVar4 = (undefined4 *)(*piVar16 + -0xc);
  if (puVar4 != &DAT_00242a08) {
    piVar18 = (int *)(*piVar16 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar18);
      iVar7 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete(puVar4);
    }
  }
  piVar18 = piVar16 + 2;
  if (piVar18 != param_2) {
    if (uVar17 != 0) {
      if (uVar17 != 1) {
        if (uVar17 != 2) {
          if (uVar17 != 3) {
            if (uVar17 != 4) {
              if (uVar17 != 5) {
                if (uVar17 != 6) {
                  puVar4 = (undefined4 *)(*piVar18 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar18 = (int *)(*piVar18 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar18);
                      iVar7 = *piVar18;
                      bVar2 = (bool)hasExclusiveAccess(piVar18);
                    } while (!bVar2);
                    *piVar18 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                  piVar18 = piVar16 + 4;
                }
                puVar4 = (undefined4 *)(*piVar18 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar16 = (int *)(*piVar18 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar16);
                    iVar7 = *piVar16;
                    bVar2 = (bool)hasExclusiveAccess(piVar16);
                  } while (!bVar2);
                  *piVar16 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar4);
                  }
                }
                piVar18 = piVar18 + 2;
              }
              puVar4 = (undefined4 *)(*piVar18 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar16 = (int *)(*piVar18 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar16);
                  iVar7 = *piVar16;
                  bVar2 = (bool)hasExclusiveAccess(piVar16);
                } while (!bVar2);
                *piVar16 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar4);
                }
              }
              piVar18 = piVar18 + 2;
            }
            puVar4 = (undefined4 *)(*piVar18 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar16 = (int *)(*piVar18 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar16);
                iVar7 = *piVar16;
                bVar2 = (bool)hasExclusiveAccess(piVar16);
              } while (!bVar2);
              *piVar16 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar4);
              }
            }
            piVar18 = piVar18 + 2;
          }
          puVar4 = (undefined4 *)(*piVar18 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar16 = (int *)(*piVar18 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar16);
              iVar7 = *piVar16;
              bVar2 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar2);
            *piVar16 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar4);
            }
          }
          piVar18 = piVar18 + 2;
        }
        puVar4 = (undefined4 *)(*piVar18 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar16 = (int *)(*piVar18 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar16);
            iVar7 = *piVar16;
            bVar2 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar2);
          *piVar16 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar18 = piVar18 + 2;
      }
      puVar4 = (undefined4 *)(*piVar18 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(*piVar18 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar18 = piVar18 + 2;
      if (piVar18 == param_2) goto LAB_00148232;
    }
    do {
      puVar4 = (undefined4 *)(*piVar18 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(*piVar18 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar18[2] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(piVar18[2] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar18[4] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(piVar18[4] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar18[6] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(piVar18[6] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar18[8] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(piVar18[8] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar18[10] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(piVar18[10] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar18[0xc] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(piVar18[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar18[0xe] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar16 = (int *)(piVar18[0xe] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar16);
          iVar7 = *piVar16;
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar18 = piVar18 + 0x10;
    } while (piVar18 != param_2);
  }
LAB_00148232:
  param_2 = *(int **)this;
LAB_00148234:
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = pvVar3;
  *(int *)(this + 4) = iVar6;
  *(void **)(this + 8) = (void *)((int)pvVar3 + local_3c * 8);
  return;
}



/* 0x00138a08 std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert */

/* std::vector<unsigned int, std::allocator<unsigned int>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, unsigned int, unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  void *__dest;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest_00;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar7 >> 2)) {
    uVar5 = *param_4;
    uVar2 = (int)puVar7 - (int)param_2 >> 2;
    if (param_3 < uVar2) {
      if (param_3 * 4 == 0) {
        puVar1 = puVar7;
      }
      else {
        memmove(puVar7,puVar7 + -param_3,((int)(param_3 * 4) >> 2) << 2);
        puVar1 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar1 + param_3;
      iVar9 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
      if (iVar9 != 0) {
        memmove(puVar7 + -iVar9,param_2,iVar9 * 4);
      }
      puVar7 = param_2 + param_3;
      if (puVar7 == param_2) {
        return;
      }
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 == puVar1) {
        return;
      }
      puVar4 = puVar1;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    puVar4 = param_2 + 2;
                    *puVar1 = uVar5;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                }
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        *puVar1 = uVar5;
        puVar4 = puVar1 + 1;
        if (puVar7 == puVar1 + 1) {
          return;
        }
      }
      do {
        puVar1 = puVar4 + 8;
        *puVar4 = uVar5;
        puVar4[1] = uVar5;
        puVar4[2] = uVar5;
        puVar4[3] = uVar5;
        puVar4[4] = uVar5;
        puVar4[5] = uVar5;
        puVar4[6] = uVar5;
        puVar4[7] = uVar5;
        puVar4 = puVar1;
      } while (puVar7 != puVar1);
      return;
    }
    iVar9 = param_3 - uVar2;
    if (iVar9 == 0) {
      puVar1 = puVar7;
      goto LAB_00148abe;
    }
    uVar6 = iVar9 - 1;
    uVar3 = uVar6 & 7;
    puVar1 = puVar7 + 1;
    *puVar7 = uVar5;
    if (uVar6 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          puVar4 = puVar1;
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    puVar4 = puVar7 + 2;
                    *puVar1 = uVar5;
                    uVar6 = iVar9 - 2;
                  }
                  puVar1 = puVar4 + 1;
                  *puVar4 = uVar5;
                  uVar6 = uVar6 - 1;
                }
                uVar6 = uVar6 - 1;
                puVar4 = puVar1 + 1;
                *puVar1 = uVar5;
              }
              uVar6 = uVar6 - 1;
              puVar1 = puVar4 + 1;
              *puVar4 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar4 = puVar1 + 1;
            *puVar1 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar1 = puVar4 + 1;
          *puVar4 = uVar5;
        }
        uVar6 = uVar6 - 1;
        *puVar1 = uVar5;
        puVar1 = puVar1 + 1;
        if (uVar6 == 0) goto LAB_00148abc;
      }
      do {
        uVar6 = uVar6 - 8;
        *puVar1 = uVar5;
        puVar1[1] = uVar5;
        puVar1[2] = uVar5;
        puVar1[3] = uVar5;
        puVar1[4] = uVar5;
        puVar1[5] = uVar5;
        puVar1[6] = uVar5;
        puVar1[7] = uVar5;
        puVar1 = puVar1 + 8;
      } while (uVar6 != 0);
    }
LAB_00148abc:
    puVar1 = *(undefined4 **)(this + 4);
LAB_00148abe:
    puVar1 = puVar1 + iVar9;
    *(undefined4 **)(this + 4) = puVar1;
    sVar8 = 0;
    if (uVar2 != 0) {
      sVar8 = uVar2 << 2;
      memmove(puVar1,param_2,sVar8);
      puVar1 = *(undefined4 **)(this + 4);
    }
    *(size_t *)(this + 4) = (int)puVar1 + sVar8;
    if (puVar7 != param_2) {
      puVar1 = param_2 + 1;
      *param_2 = uVar5;
      uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (puVar7 != puVar1) {
        puVar4 = puVar1;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar4 = param_2 + 2;
                      *puVar1 = uVar5;
                    }
                    puVar1 = puVar4 + 1;
                    *puVar4 = uVar5;
                  }
                  puVar4 = puVar1 + 1;
                  *puVar1 = uVar5;
                }
                puVar1 = puVar4 + 1;
                *puVar4 = uVar5;
              }
              puVar4 = puVar1 + 1;
              *puVar1 = uVar5;
            }
            puVar1 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          *puVar1 = uVar5;
          puVar4 = puVar1 + 1;
          if (puVar7 == puVar1 + 1) {
            return;
          }
        }
        do {
          puVar1 = puVar4 + 8;
          *puVar4 = uVar5;
          puVar4[1] = uVar5;
          puVar4[2] = uVar5;
          puVar4[3] = uVar5;
          puVar4[4] = uVar5;
          puVar4[5] = uVar5;
          puVar4[6] = uVar5;
          puVar4[7] = uVar5;
          puVar4 = puVar1;
        } while (puVar7 != puVar1);
      }
    }
    return;
  }
  iVar9 = *(int *)this;
  uVar2 = (int)puVar7 - iVar9 >> 2;
  if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    uVar3 = uVar2 + param_3;
  }
  else {
    uVar3 = uVar2 * 2;
  }
  if ((uVar3 < uVar2) || (0x3fffffff < uVar3)) {
    uVar2 = 0xfffffffc;
LAB_00148b80:
    __dest = operator_new(uVar2);
  }
  else {
    uVar2 = 0;
    __dest = (void *)0x0;
    if (uVar3 != 0) {
      uVar2 = uVar3 << 2;
      goto LAB_00148b80;
    }
  }
  uVar5 = *param_4;
  puVar1 = (undefined4 *)((int)__dest + ((int)param_2 - iVar9 >> 2) * 4);
  uVar6 = param_3 - 1;
  uVar3 = uVar6 & 7;
  puVar7 = puVar1 + 1;
  *puVar1 = uVar5;
  if (uVar6 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        puVar4 = puVar7;
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  puVar4 = puVar1 + 2;
                  *puVar7 = uVar5;
                  uVar6 = param_3 - 2;
                }
                puVar7 = puVar4 + 1;
                *puVar4 = uVar5;
                uVar6 = uVar6 - 1;
              }
              uVar6 = uVar6 - 1;
              puVar4 = puVar7 + 1;
              *puVar7 = uVar5;
            }
            uVar6 = uVar6 - 1;
            puVar7 = puVar4 + 1;
            *puVar4 = uVar5;
          }
          uVar6 = uVar6 - 1;
          puVar4 = puVar7 + 1;
          *puVar7 = uVar5;
        }
        uVar6 = uVar6 - 1;
        puVar7 = puVar4 + 1;
        *puVar4 = uVar5;
      }
      uVar6 = uVar6 - 1;
      *puVar7 = uVar5;
      puVar7 = puVar7 + 1;
      if (uVar6 == 0) goto LAB_00148c10;
    }
    do {
      uVar6 = uVar6 - 8;
      *puVar7 = uVar5;
      puVar7[1] = uVar5;
      puVar7[2] = uVar5;
      puVar7[3] = uVar5;
      puVar7[4] = uVar5;
      puVar7[5] = uVar5;
      puVar7[6] = uVar5;
      puVar7[7] = uVar5;
      puVar7 = puVar7 + 8;
    } while (uVar6 != 0);
  }
LAB_00148c10:
  iVar9 = (int)param_2 - (int)*(void **)this >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest,*(void **)this,sVar8);
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4 + sVar8);
  iVar9 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar8 = 0;
  if (iVar9 != 0) {
    sVar8 = iVar9 << 2;
    memmove(__dest_00,param_2,sVar8);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  *(size_t *)(this + 4) = (int)__dest_00 + sVar8;
  return;
}



/* 0x001396f8 StartUpContext::~StartUpContext */

/* StartUpContext::~StartUpContext() */

void __thiscall StartUpContext::~StartUpContext(StartUpContext *this)

{
  *(undefined ***)this = &PTR__StartUpContext_1_002386e8;
  return;
}



/* 0x0013976c StartUpContext::~StartUpContext */

/* StartUpContext::~StartUpContext() */

StartUpContext * __thiscall StartUpContext::~StartUpContext(StartUpContext *this)

{
  *(undefined ***)this = &PTR__StartUpContext_1_002386e8;
  operator_delete(this);
  return this;
}



/* 0x0013ada4 ConfigGame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ConfigGame() */

void ConfigGame(void)

{
  int iVar1;
  
  if ((SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance & 1) != 0) {
    SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance = 1;
    return;
  }
  iVar1 = __cxa_guard_acquire(&SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance);
  if (iVar1 == 0) {
    SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance = 1;
    return;
  }
  SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance = 0;
  __cxa_guard_release(&SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance);
  SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance = 1;
  return;
}



/* 0x0013adf0 KillGame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* KillGame() */

void KillGame(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_24 [8];
  
  if (DAT_0023c9b8 != (int *)0x0) {
    (**(code **)(*DAT_0023c9b8 + 4))();
  }
  DAT_0023c9b8 = (int *)0x0;
  (**(code **)(*Singleton<Game>::_GetHiddenPtr()::_instance + 4))();
  piVar2 = Singleton<Game>::_GetHiddenPtr()::_instance;
  if (Singleton<Game>::_GetHiddenPtr()::_instance == (int *)0x0) {
    Singleton<Game>::_GetHiddenPtr()::_instance = (int *)0x0;
    return;
  }
  piVar7 = Singleton<Game>::_GetHiddenPtr()::_instance + 0x13;
  *Singleton<Game>::_GetHiddenPtr()::_instance = (int)&PTR_InitStatics_1_002386c0;
  FUN_001eb408(*piVar7 + -0xc,auStack_24);
  FUN_001eb408(piVar2[0x12] + -0xc,auStack_24);
  piVar7 = (int *)piVar2[0xd];
  while (piVar7 != piVar2 + 0xd) {
    piVar6 = (int *)*piVar7;
    operator_delete(piVar7);
    piVar7 = piVar6;
  }
  if ((void *)piVar2[5] != (void *)0x0) {
    operator_delete((void *)piVar2[5]);
  }
  piVar7 = (int *)piVar2[2];
  piVar6 = (int *)piVar2[3];
  if (piVar7 == piVar6) goto LAB_0014af7e;
  uVar5 = ((int)piVar6 + (-8 - (int)piVar7) & 0x3fU) >> 3;
  puVar3 = (undefined4 *)(*piVar7 + -0xc);
  if (puVar3 != &DAT_00242a08) {
    piVar8 = (int *)(*piVar7 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(puVar3);
    }
  }
  piVar8 = piVar7 + 2;
  if (piVar6 != piVar8) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  puVar3 = (undefined4 *)(*piVar8 + -0xc);
                  if (puVar3 != &DAT_00242a08) {
                    piVar8 = (int *)(*piVar8 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar4 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar4 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar4 < 1) {
                      operator_delete(puVar3);
                    }
                  }
                  piVar8 = piVar7 + 4;
                }
                puVar3 = (undefined4 *)(*piVar8 + -0xc);
                if (puVar3 != &DAT_00242a08) {
                  piVar7 = (int *)(*piVar8 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar4 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar4 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar4 < 1) {
                    operator_delete(puVar3);
                  }
                }
                piVar8 = piVar8 + 2;
              }
              puVar3 = (undefined4 *)(*piVar8 + -0xc);
              if (puVar3 != &DAT_00242a08) {
                piVar7 = (int *)(*piVar8 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar4 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar4 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar4 < 1) {
                  operator_delete(puVar3);
                }
              }
              piVar8 = piVar8 + 2;
            }
            puVar3 = (undefined4 *)(*piVar8 + -0xc);
            if (puVar3 != &DAT_00242a08) {
              piVar7 = (int *)(*piVar8 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar4 < 1) {
                operator_delete(puVar3);
              }
            }
            piVar8 = piVar8 + 2;
          }
          puVar3 = (undefined4 *)(*piVar8 + -0xc);
          if (puVar3 != &DAT_00242a08) {
            piVar7 = (int *)(*piVar8 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar4 < 1) {
              operator_delete(puVar3);
            }
          }
          piVar8 = piVar8 + 2;
        }
        puVar3 = (undefined4 *)(*piVar8 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar7 = (int *)(*piVar8 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar8 = piVar8 + 2;
      }
      puVar3 = (undefined4 *)(*piVar8 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      piVar8 = piVar8 + 2;
      if (piVar6 == piVar8) goto LAB_0014af7c;
    }
    do {
      puVar3 = (undefined4 *)(*piVar8 + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(*piVar8 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar8[2] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(piVar8[2] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar8[4] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(piVar8[4] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar8[6] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(piVar8[6] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar8[8] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(piVar8[8] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar8[10] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(piVar8[10] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar8[0xc] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(piVar8[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      puVar3 = (undefined4 *)(piVar8[0xe] + -0xc);
      if (puVar3 != &DAT_00242a08) {
        piVar7 = (int *)(piVar8[0xe] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar4 < 1) {
          operator_delete(puVar3);
        }
      }
      piVar8 = piVar8 + 0x10;
    } while (piVar6 != piVar8);
  }
LAB_0014af7c:
  piVar7 = (int *)piVar2[2];
LAB_0014af7e:
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  operator_delete(piVar2);
  Singleton<Game>::_GetHiddenPtr()::_instance = (int *)0x0;
  return;
}



/* 0x0013b228 std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::~vector */

/* std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo>
   >::~vector() */

vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>> * __thiscall
std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::~vector
          (vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>> *this
          )

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar7 = *(int **)this;
  piVar9 = *(int **)(this + 4);
  if (piVar7 == piVar9) goto LAB_0014b348;
  piVar8 = piVar7 + 4;
  uVar4 = ((int)piVar9 + (-0x14 - (int)piVar7) & 0xfU) >> 2;
  puVar2 = (undefined4 *)(*piVar8 + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar6 = (int *)(*piVar8 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*piVar7 + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar6 = (int *)(*piVar7 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  piVar6 = piVar7 + 5;
  if (piVar9 != piVar6) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar3 = *(int *)((int)piVar8 + ((int)piVar6 - (int)piVar7));
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar5 = (int *)(iVar3 + -4);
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
          puVar2 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar6 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar6);
              iVar3 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar6 = piVar7 + 10;
        }
        iVar3 = *(int *)((int)piVar8 + ((int)piVar6 - (int)piVar7));
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar5 = (int *)(iVar3 + -4);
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
        puVar2 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar5 = (int *)(*piVar6 + -4);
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
        piVar6 = piVar6 + 5;
      }
      iVar3 = *(int *)((int)piVar8 + ((int)piVar6 - (int)piVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      puVar2 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(*piVar6 + -4);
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
      piVar6 = piVar6 + 5;
      if (piVar9 == piVar6) goto LAB_0014b344;
    }
    do {
      iVar3 = *(int *)((int)piVar8 + ((int)piVar6 - (int)piVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      puVar2 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(*piVar6 + -4);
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
      iVar3 = *(int *)((int)piVar8 + ((int)(piVar6 + 5) - (int)piVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = piVar6[5];
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)piVar6 + (0x28 - (int)piVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      puVar2 = (undefined4 *)(piVar6[10] + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(piVar6[10] + -4);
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
      iVar3 = *(int *)((int)piVar8 + (int)piVar6 + (0x3c - (int)piVar7));
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(iVar3 + -4);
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
      puVar2 = (undefined4 *)(piVar6[0xf] + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar5 = (int *)(piVar6[0xf] + -4);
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
      piVar6 = piVar6 + 0x14;
    } while (piVar9 != piVar6);
  }
LAB_0014b344:
  piVar7 = *(int **)this;
LAB_0014b348:
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  return this;
}



/* 0x0013b5dc std::pair<std::string_const,std::string>::~pair */

/* std::pair<std::string const, std::string >::~pair() */

pair<std::string_const,std::string> * __thiscall
std::pair<std::string_const,std::string>::~pair(pair<std::string_const,std::string> *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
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



/* 0x0013b654 std::vector<TutorialText,std::allocator<TutorialText>>::operator= */

/* std::vector<TutorialText, std::allocator<TutorialText>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<TutorialText, std::allocator<TutorialText> > const&) */

vector<TutorialText,std::allocator<TutorialText>> * __thiscall
std::vector<TutorialText,std::allocator<TutorialText>>::operator=
          (vector<TutorialText,std::allocator<TutorialText>> *this,vector *param_1)

{
  void *pvVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *__src;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pvVar5 = *(void **)param_1;
  pvVar1 = *(void **)this;
  uVar3 = *(int *)(param_1 + 4) - (int)pvVar5 >> 2;
  if (uVar3 <= (uint)(*(int *)(this + 8) - (int)pvVar1 >> 2)) {
    __dest = *(void **)(this + 4);
    uVar4 = (int)__dest - (int)pvVar1 >> 2;
    if (uVar4 < uVar3) {
      __src = (void *)((int)pvVar5 + uVar4 * 4);
      if (uVar4 == 0) {
        iVar2 = *(int *)(param_1 + 4) - (int)__src >> 2;
        if (iVar2 != 0) goto LAB_0014b6a2;
        pvVar1 = (void *)((int)pvVar1 + uVar3 * 4);
      }
      else {
        memmove(pvVar1,pvVar5,uVar4 << 2);
        __dest = *(void **)(this + 4);
        __src = (void *)(((int)__dest - *(int *)this & 0xfffffffcU) + *(int *)param_1);
        iVar2 = *(int *)(param_1 + 4) - (int)__src >> 2;
        if (iVar2 != 0) {
LAB_0014b6a2:
          memmove(__dest,__src,iVar2 << 2);
          *(uint *)(this + 4) = *(int *)this + uVar3 * 4;
          return this;
        }
        pvVar1 = (void *)(*(int *)this + uVar3 * 4);
      }
    }
    else if (uVar3 != 0) {
      memmove(pvVar1,pvVar5,uVar3 * 4);
      *(uint *)(this + 4) = uVar3 * 4 + *(int *)this;
      return this;
    }
    *(void **)(this + 4) = pvVar1;
    return this;
  }
  if (uVar3 == 0) {
    uVar4 = 0;
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea34c();
    }
    uVar4 = uVar3 << 2;
    pvVar1 = operator_new(uVar4);
    if (uVar3 != 0) {
      memmove(pvVar1,pvVar5,uVar4);
      pvVar5 = *(void **)this;
      goto joined_r0x0014b6ce;
    }
  }
  pvVar5 = *(void **)this;
joined_r0x0014b6ce:
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  *(void **)this = pvVar1;
  *(uint *)(this + 8) = (int)pvVar1 + uVar4;
  *(uint *)(this + 4) = (int)pvVar1 + uVar4;
  return this;
}



/* 0x0013cb20 std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::_M_erase */

/* std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
   std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const, std::string > >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::_M_erase(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *this,_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  _Rb_tree_node *p_Var5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *local_40;
  void *local_3c;
  undefined1 auStack_2c [8];
  
  if (param_1 != (_Rb_tree_node *)0x0) {
    while( true ) {
      if (*(void **)(param_1 + 0xc) != (void *)0x0) {
        local_40 = *(void **)(param_1 + 0xc);
        while( true ) {
          local_3c = *(void **)((int)local_40 + 0xc);
          if (*(void **)((int)local_40 + 0xc) != (void *)0x0) {
            while( true ) {
              pvVar8 = *(void **)((int)local_3c + 0xc);
              if (*(void **)((int)local_3c + 0xc) != (void *)0x0) {
                while( true ) {
                  if (*(void **)((int)pvVar8 + 0xc) != (void *)0x0) {
                    pvVar4 = *(void **)((int)pvVar8 + 0xc);
                    while( true ) {
                      pvVar3 = *(void **)((int)pvVar4 + 0xc);
                      if (*(void **)((int)pvVar4 + 0xc) != (void *)0x0) {
                        while( true ) {
                          pvVar7 = *(void **)((int)pvVar3 + 0xc);
                          if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
                            while( true ) {
                              pvVar2 = *(void **)((int)pvVar7 + 0xc);
                              if (*(void **)((int)pvVar7 + 0xc) != (void *)0x0) {
                                while( true ) {
                                  pvVar1 = *(void **)((int)pvVar2 + 0xc);
                                  if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
                                    while( true ) {
                                      _M_erase(this,*(_Rb_tree_node **)((int)pvVar1 + 0xc));
                                      pvVar6 = *(void **)((int)pvVar1 + 8);
                                      FUN_001eb408(*(int *)((int)pvVar1 + 0x14) + -0xc,auStack_2c);
                                      FUN_001eb408(*(int *)((int)pvVar1 + 0x10) + -0xc,auStack_2c);
                                      operator_delete(pvVar1);
                                      if (pvVar6 == (void *)0x0) break;
                                      pvVar1 = pvVar6;
                                    }
                                  }
                                  pvVar1 = *(void **)((int)pvVar2 + 8);
                                  FUN_001eb408(*(int *)((int)pvVar2 + 0x14) + -0xc,auStack_2c);
                                  FUN_001eb408(*(int *)((int)pvVar2 + 0x10) + -0xc,auStack_2c);
                                  operator_delete(pvVar2);
                                  if (pvVar1 == (void *)0x0) break;
                                  pvVar2 = pvVar1;
                                }
                              }
                              pvVar2 = *(void **)((int)pvVar7 + 8);
                              FUN_001eb408(*(int *)((int)pvVar7 + 0x14) + -0xc,auStack_2c);
                              FUN_001eb408(*(int *)((int)pvVar7 + 0x10) + -0xc,auStack_2c);
                              operator_delete(pvVar7);
                              if (pvVar2 == (void *)0x0) break;
                              pvVar7 = pvVar2;
                            }
                          }
                          pvVar7 = *(void **)((int)pvVar3 + 8);
                          FUN_001eb408(*(int *)((int)pvVar3 + 0x14) + -0xc,auStack_2c);
                          FUN_001eb408(*(int *)((int)pvVar3 + 0x10) + -0xc,auStack_2c);
                          operator_delete(pvVar3);
                          if (pvVar7 == (void *)0x0) break;
                          pvVar3 = pvVar7;
                        }
                      }
                      pvVar3 = *(void **)((int)pvVar4 + 8);
                      FUN_001eb408(*(int *)((int)pvVar4 + 0x14) + -0xc,auStack_2c);
                      FUN_001eb408(*(int *)((int)pvVar4 + 0x10) + -0xc,auStack_2c);
                      operator_delete(pvVar4);
                      if (pvVar3 == (void *)0x0) break;
                      pvVar4 = pvVar3;
                    }
                  }
                  pvVar4 = *(void **)((int)pvVar8 + 8);
                  FUN_001eb408(*(int *)((int)pvVar8 + 0x14) + -0xc,auStack_2c);
                  FUN_001eb408(*(int *)((int)pvVar8 + 0x10) + -0xc,auStack_2c);
                  operator_delete(pvVar8);
                  if (pvVar4 == (void *)0x0) break;
                  pvVar8 = pvVar4;
                }
              }
              pvVar8 = *(void **)((int)local_3c + 8);
              FUN_001eb408(*(int *)((int)local_3c + 0x14) + -0xc,auStack_2c);
              FUN_001eb408(*(int *)((int)local_3c + 0x10) + -0xc,auStack_2c);
              operator_delete(local_3c);
              if (pvVar8 == (void *)0x0) break;
              local_3c = pvVar8;
            }
          }
          pvVar8 = *(void **)((int)local_40 + 8);
          FUN_001eb408(*(int *)((int)local_40 + 0x14) + -0xc,auStack_2c);
          FUN_001eb408(*(int *)((int)local_40 + 0x10) + -0xc,auStack_2c);
          operator_delete(local_40);
          if (pvVar8 == (void *)0x0) break;
          local_40 = pvVar8;
        }
      }
      p_Var5 = *(_Rb_tree_node **)(param_1 + 8);
      FUN_001eb408(*(int *)(param_1 + 0x14) + -0xc,auStack_2c);
      FUN_001eb408(*(int *)(param_1 + 0x10) + -0xc,auStack_2c);
      operator_delete(param_1);
      if (p_Var5 == (_Rb_tree_node *)0x0) break;
      param_1 = p_Var5;
    }
  }
  return;
}



/* 0x0013cd24 std::vector<std::pair<int,float>,std::allocator<std::pair<int,float>>>::_M_insert_aux */

/* std::vector<std::pair<int, float>, std::allocator<std::pair<int, float> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::pair<int, float>*, std::vector<std::pair<int,
   float>, std::allocator<std::pair<int, float> > > >, std::pair<int, float> const&) */

void __thiscall
std::vector<std::pair<int,float>,std::allocator<std::pair<int,float>>>::_M_insert_aux
          (vector<std::pair<int,float>,std::allocator<std::pair<int,float>>> *this,
          undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 != *(undefined4 **)(this + 8)) {
    iVar6 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar5[-2];
      puVar5[1] = puVar5[-1];
      iVar6 = *(int *)(this + 4);
    }
    puVar5 = (undefined4 *)(iVar6 + -8);
    *(int *)(this + 4) = iVar6 + 8;
    uVar9 = *param_3;
    uVar13 = param_3[1];
    iVar1 = (int)puVar5 - (int)param_2 >> 3;
    if (0 < iVar1) {
      puVar11 = (undefined4 *)(iVar6 + -0x10);
      uVar7 = iVar1 - 1;
      uVar8 = uVar7 & 7;
      *puVar5 = *puVar11;
      *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar6 + -0xc);
      if (uVar7 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            puVar12 = puVar5;
            puVar10 = puVar11;
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      puVar10 = (undefined4 *)(iVar6 + -0x18);
                      uVar7 = iVar1 - 2;
                      *puVar11 = *puVar10;
                      *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(iVar6 + -0x14);
                      puVar12 = puVar11;
                    }
                    puVar11 = puVar10 + -2;
                    puVar5 = puVar12 + -2;
                    uVar7 = uVar7 - 1;
                    uVar2 = puVar10[-1];
                    *puVar5 = *puVar11;
                    puVar12[-1] = uVar2;
                  }
                  puVar10 = puVar11 + -2;
                  puVar12 = puVar5 + -2;
                  uVar7 = uVar7 - 1;
                  uVar2 = puVar11[-1];
                  *puVar12 = *puVar10;
                  puVar5[-1] = uVar2;
                }
                puVar11 = puVar10 + -2;
                puVar5 = puVar12 + -2;
                uVar7 = uVar7 - 1;
                uVar2 = puVar10[-1];
                *puVar5 = *puVar11;
                puVar12[-1] = uVar2;
              }
              puVar10 = puVar11 + -2;
              puVar12 = puVar5 + -2;
              uVar7 = uVar7 - 1;
              uVar2 = puVar11[-1];
              *puVar12 = *puVar10;
              puVar5[-1] = uVar2;
            }
            puVar11 = puVar10 + -2;
            puVar5 = puVar12 + -2;
            uVar7 = uVar7 - 1;
            uVar2 = puVar10[-1];
            *puVar5 = *puVar11;
            puVar12[-1] = uVar2;
          }
          uVar7 = uVar7 - 1;
          uVar2 = puVar11[-1];
          puVar5[-2] = puVar11[-2];
          puVar5[-1] = uVar2;
          puVar5 = puVar5 + -2;
          puVar11 = puVar11 + -2;
          if (uVar7 == 0) goto LAB_0014ce96;
        }
        do {
          uVar2 = puVar11[-1];
          uVar7 = uVar7 - 8;
          puVar5[-2] = puVar11[-2];
          puVar5[-1] = uVar2;
          uVar2 = puVar11[-3];
          puVar5[-4] = puVar11[-4];
          puVar5[-3] = uVar2;
          uVar2 = puVar11[-6];
          puVar5[-5] = puVar11[-5];
          puVar5[-6] = uVar2;
          uVar2 = puVar11[-7];
          puVar5[-8] = puVar11[-8];
          puVar5[-7] = uVar2;
          uVar2 = puVar11[-9];
          puVar5[-10] = puVar11[-10];
          puVar5[-9] = uVar2;
          uVar2 = puVar11[-0xb];
          puVar5[-0xc] = puVar11[-0xc];
          puVar5[-0xb] = uVar2;
          uVar2 = puVar11[-0xd];
          puVar5[-0xe] = puVar11[-0xe];
          puVar5[-0xd] = uVar2;
          uVar2 = puVar11[-0xf];
          puVar5[-0x10] = puVar11[-0x10];
          puVar5[-0xf] = uVar2;
          puVar5 = puVar5 + -0x10;
          puVar11 = puVar11 + -0x10;
        } while (uVar7 != 0);
      }
    }
LAB_0014ce96:
    *param_2 = uVar9;
    param_2[1] = uVar13;
    return;
  }
  iVar6 = *(int *)this;
  uVar7 = (int)puVar5 - iVar6 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
    iVar6 = (int)param_2 - iVar6 >> 3;
LAB_0014ceb8:
    puVar5 = operator_new(uVar7);
    puVar11 = puVar5 + 2;
  }
  else {
    uVar8 = uVar7 * 2;
    iVar6 = (int)param_2 - iVar6 >> 3;
    if ((uVar8 < uVar7) || (0x1fffffff < uVar8)) {
      uVar7 = 0xfffffff8;
      goto LAB_0014ceb8;
    }
    uVar7 = uVar7 << 4;
    puVar11 = (undefined4 *)0x8;
    puVar5 = (undefined4 *)0x0;
    if (uVar8 != 0) goto LAB_0014ceb8;
  }
  puVar12 = puVar5 + iVar6 * 2;
  if (puVar12 != (undefined4 *)0x0) {
    uVar9 = param_3[1];
    *puVar12 = *param_3;
    puVar12[1] = uVar9;
  }
  puVar12 = *(undefined4 **)this;
  if (param_2 != puVar12) {
    uVar8 = ((int)param_2 + (-8 - (int)puVar12) & 0x3fU) >> 3;
    if (puVar5 != (undefined4 *)0x0) {
      uVar9 = puVar12[1];
      *puVar5 = *puVar12;
      puVar5[1] = uVar9;
    }
    puVar10 = puVar12 + 2;
    puVar11 = puVar5 + 2;
    if (param_2 != puVar10) {
      puVar3 = puVar10;
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    if (puVar11 != (undefined4 *)0x0) {
                      uVar9 = puVar12[3];
                      *puVar11 = *puVar10;
                      puVar5[3] = uVar9;
                    }
                    puVar10 = puVar12 + 4;
                    puVar11 = puVar5 + 4;
                  }
                  if (puVar11 != (undefined4 *)0x0) {
                    uVar9 = puVar10[1];
                    *puVar11 = *puVar10;
                    puVar11[1] = uVar9;
                  }
                  puVar10 = puVar10 + 2;
                  puVar11 = puVar11 + 2;
                }
                if (puVar11 != (undefined4 *)0x0) {
                  uVar9 = puVar10[1];
                  *puVar11 = *puVar10;
                  puVar11[1] = uVar9;
                }
                puVar10 = puVar10 + 2;
                puVar11 = puVar11 + 2;
              }
              if (puVar11 != (undefined4 *)0x0) {
                uVar9 = puVar10[1];
                *puVar11 = *puVar10;
                puVar11[1] = uVar9;
              }
              puVar10 = puVar10 + 2;
              puVar11 = puVar11 + 2;
            }
            if (puVar11 != (undefined4 *)0x0) {
              uVar9 = puVar10[1];
              *puVar11 = *puVar10;
              puVar11[1] = uVar9;
            }
            puVar10 = puVar10 + 2;
            puVar11 = puVar11 + 2;
          }
          if (puVar11 != (undefined4 *)0x0) {
            uVar9 = puVar10[1];
            *puVar11 = *puVar10;
            puVar11[1] = uVar9;
          }
          puVar10 = puVar10 + 2;
          puVar11 = puVar11 + 2;
        }
        if (puVar11 != (undefined4 *)0x0) {
          uVar9 = puVar10[1];
          *puVar11 = *puVar10;
          puVar11[1] = uVar9;
        }
        puVar11 = puVar11 + 2;
        puVar3 = puVar10 + 2;
        if (param_2 == puVar10 + 2) goto LAB_0014cfa0;
      }
      do {
        if (puVar11 != (undefined4 *)0x0) {
          uVar9 = puVar3[1];
          *puVar11 = *puVar3;
          puVar11[1] = uVar9;
        }
        if (puVar11 + 2 != (undefined4 *)0x0) {
          uVar9 = puVar3[3];
          puVar11[2] = puVar3[2];
          puVar11[3] = uVar9;
        }
        if (puVar11 + 4 != (undefined4 *)0x0) {
          uVar9 = puVar3[5];
          puVar11[4] = puVar3[4];
          puVar11[5] = uVar9;
        }
        if (puVar11 + 6 != (undefined4 *)0x0) {
          uVar9 = puVar3[7];
          puVar11[6] = puVar3[6];
          puVar11[7] = uVar9;
        }
        if (puVar11 + 8 != (undefined4 *)0x0) {
          uVar9 = puVar3[9];
          puVar11[8] = puVar3[8];
          puVar11[9] = uVar9;
        }
        if (puVar11 + 10 != (undefined4 *)0x0) {
          uVar9 = puVar3[0xb];
          puVar11[10] = puVar3[10];
          puVar11[0xb] = uVar9;
        }
        if (puVar11 + 0xc != (undefined4 *)0x0) {
          uVar9 = puVar3[0xd];
          puVar11[0xc] = puVar3[0xc];
          puVar11[0xd] = uVar9;
        }
        puVar10 = puVar3 + 0x10;
        if (puVar11 + 0xe != (undefined4 *)0x0) {
          uVar9 = puVar3[0xf];
          puVar11[0xe] = puVar3[0xe];
          puVar11[0xf] = uVar9;
        }
        puVar11 = puVar11 + 0x10;
        puVar3 = puVar10;
      } while (param_2 != puVar10);
    }
LAB_0014cfa0:
    puVar11 = (undefined4 *)((int)puVar5 + ((int)param_2 - (int)(puVar12 + 2) & 0xfffffff8U) + 0x10)
    ;
  }
  puVar12 = *(undefined4 **)(this + 4);
  if (param_2 == puVar12) goto LAB_0014d082;
  uVar8 = ((int)puVar12 + (-8 - (int)param_2) & 0x3fU) >> 3;
  if (puVar11 != (undefined4 *)0x0) {
    uVar9 = param_2[1];
    *puVar11 = *param_2;
    puVar11[1] = uVar9;
  }
  puVar3 = param_2 + 2;
  puVar10 = puVar11 + 2;
  if (puVar12 != puVar3) {
    puVar4 = puVar3;
    if (uVar8 != 0) {
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  if (puVar10 != (undefined4 *)0x0) {
                    uVar9 = param_2[3];
                    *puVar10 = *puVar3;
                    puVar11[3] = uVar9;
                  }
                  puVar3 = param_2 + 4;
                  puVar10 = puVar11 + 4;
                }
                if (puVar10 != (undefined4 *)0x0) {
                  uVar9 = puVar3[1];
                  *puVar10 = *puVar3;
                  puVar10[1] = uVar9;
                }
                puVar3 = puVar3 + 2;
                puVar10 = puVar10 + 2;
              }
              if (puVar10 != (undefined4 *)0x0) {
                uVar9 = puVar3[1];
                *puVar10 = *puVar3;
                puVar10[1] = uVar9;
              }
              puVar3 = puVar3 + 2;
              puVar10 = puVar10 + 2;
            }
            if (puVar10 != (undefined4 *)0x0) {
              uVar9 = puVar3[1];
              *puVar10 = *puVar3;
              puVar10[1] = uVar9;
            }
            puVar3 = puVar3 + 2;
            puVar10 = puVar10 + 2;
          }
          if (puVar10 != (undefined4 *)0x0) {
            uVar9 = puVar3[1];
            *puVar10 = *puVar3;
            puVar10[1] = uVar9;
          }
          puVar3 = puVar3 + 2;
          puVar10 = puVar10 + 2;
        }
        if (puVar10 != (undefined4 *)0x0) {
          uVar9 = puVar3[1];
          *puVar10 = *puVar3;
          puVar10[1] = uVar9;
        }
        puVar3 = puVar3 + 2;
        puVar10 = puVar10 + 2;
      }
      if (puVar10 != (undefined4 *)0x0) {
        uVar9 = puVar3[1];
        *puVar10 = *puVar3;
        puVar10[1] = uVar9;
      }
      puVar4 = puVar3 + 2;
      puVar10 = puVar10 + 2;
      if (puVar12 == puVar3 + 2) goto LAB_0014d070;
    }
    do {
      if (puVar10 != (undefined4 *)0x0) {
        uVar9 = puVar4[1];
        *puVar10 = *puVar4;
        puVar10[1] = uVar9;
      }
      if (puVar10 + 2 != (undefined4 *)0x0) {
        uVar9 = puVar4[3];
        puVar10[2] = puVar4[2];
        puVar10[3] = uVar9;
      }
      if (puVar10 + 4 != (undefined4 *)0x0) {
        uVar9 = puVar4[5];
        puVar10[4] = puVar4[4];
        puVar10[5] = uVar9;
      }
      if (puVar10 + 6 != (undefined4 *)0x0) {
        uVar9 = puVar4[7];
        puVar10[6] = puVar4[6];
        puVar10[7] = uVar9;
      }
      if (puVar10 + 8 != (undefined4 *)0x0) {
        uVar9 = puVar4[9];
        puVar10[8] = puVar4[8];
        puVar10[9] = uVar9;
      }
      if (puVar10 + 10 != (undefined4 *)0x0) {
        uVar9 = puVar4[0xb];
        puVar10[10] = puVar4[10];
        puVar10[0xb] = uVar9;
      }
      if (puVar10 + 0xc != (undefined4 *)0x0) {
        uVar9 = puVar4[0xd];
        puVar10[0xc] = puVar4[0xc];
        puVar10[0xd] = uVar9;
      }
      puVar3 = puVar4 + 0x10;
      if (puVar10 + 0xe != (undefined4 *)0x0) {
        uVar9 = puVar4[0xf];
        puVar10[0xe] = puVar4[0xe];
        puVar10[0xf] = uVar9;
      }
      puVar4 = puVar3;
      puVar10 = puVar10 + 0x10;
    } while (puVar12 != puVar3);
  }
LAB_0014d070:
  puVar11 = (undefined4 *)((int)puVar11 + ((int)puVar12 - (int)(param_2 + 2) & 0xfffffff8U) + 8);
LAB_0014d082:
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(undefined4 **)this = puVar5;
  *(uint *)(this + 8) = uVar7 + (int)puVar5;
  *(undefined4 **)(this + 4) = puVar11;
  return;
}



/* 0x0013d1d4 std::vector<int,std::allocator<int>>::_M_insert_aux */

/* std::vector<int, std::allocator<int> >::_M_insert_aux(__gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_insert_aux
          (vector<int,std::allocator<int>> *this,undefined4 *param_2,undefined4 *param_3)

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
      if (uVar5 == 0) goto LAB_0014d23a;
    }
  }
  __dest = operator_new(uVar6);
LAB_0014d23a:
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



/* 0x0013d2a8 std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_aux */

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_aux
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined1 *param_2,
          undefined1 *param_3)

{
  undefined1 uVar1;
  void *__dest;
  size_t sVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  void *__dest_00;
  uint uVar6;
  
  puVar3 = *(undefined1 **)(this + 4);
  if (puVar3 == *(undefined1 **)(this + 8)) {
    iVar4 = *(int *)this;
    uVar5 = (int)puVar3 - iVar4;
    if (uVar5 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_001ea4f0("vector::_M_insert_aux");
    }
    if (uVar5 == 0) {
      iVar4 = (int)param_2 - iVar4;
      uVar6 = 1;
    }
    else {
      uVar6 = uVar5 * 2;
      iVar4 = (int)param_2 - iVar4;
      if (uVar6 < uVar5) {
        uVar6 = 0xffffffff;
      }
    }
    __dest = operator_new(uVar6);
    if ((int)__dest + iVar4 != 0) {
      *(undefined1 *)((int)__dest + iVar4) = *param_3;
    }
    sVar2 = (int)param_2 - (int)*(void **)this;
    if (sVar2 != 0) {
      memmove(__dest,*(void **)this,sVar2);
    }
    __dest_00 = (void *)((int)__dest + sVar2 + 1);
    sVar2 = *(int *)(this + 4) - (int)param_2;
    if (sVar2 != 0) {
      __dest_00 = memmove(__dest_00,param_2,sVar2);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(void **)this = __dest;
    *(uint *)(this + 8) = uVar6 + (int)__dest;
    *(size_t *)(this + 4) = (int)__dest_00 + sVar2;
  }
  else {
    iVar4 = 0;
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = puVar3[-1];
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 1;
    uVar1 = *param_3;
    sVar2 = (iVar4 + -1) - (int)param_2;
    if (sVar2 != 0) {
      memmove((void *)(iVar4 - sVar2),param_2,sVar2);
    }
    *param_2 = uVar1;
  }
  return;
}



/* 0x0013d36c std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::_M_get_insert_unique_pos */

/* std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
   std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > >
   >::_M_get_insert_unique_pos(std::string const&) */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         ::_M_get_insert_unique_pos(string *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 *in_r2;
  int iVar2;
  size_t __n;
  int iVar3;
  void *__s2;
  uint uVar4;
  void *__s1;
  uint uVar5;
  
  if (*(int *)(in_r1 + 8) == 0) {
    iVar3 = in_r1 + 4;
LAB_0014d3e6:
    if (iVar3 == *(int *)(in_r1 + 0xc)) goto LAB_0014d40e;
    iVar1 = thunk_FUN_001c89b8(iVar3);
    __s1 = (void *)*in_r2;
    uVar4 = *(uint *)((int)__s1 + -0xc);
    __s2 = *(void **)(iVar1 + 0x10);
    uVar5 = *(uint *)((int)__s2 + -0xc);
    if (uVar4 < uVar5) {
      __n = uVar4;
    }
    else {
      __n = uVar5;
    }
  }
  else {
    __s1 = (void *)*in_r2;
    uVar4 = *(uint *)((int)__s1 + -0xc);
    iVar3 = *(int *)(in_r1 + 8);
    while( true ) {
      __s2 = *(void **)(iVar3 + 0x10);
      uVar5 = *(uint *)((int)__s2 + -0xc);
      if (uVar4 < uVar5) {
        __n = uVar4;
      }
      else {
        __n = uVar5;
      }
      iVar1 = memcmp(__s1,__s2,__n);
      if (iVar1 == 0) {
        iVar1 = uVar4 - uVar5;
      }
      if (iVar1 < 0) {
        iVar2 = *(int *)(iVar3 + 8);
      }
      else {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      if (iVar2 == 0) break;
      iVar3 = iVar2;
    }
    if (iVar1 < 0) goto LAB_0014d3e6;
    iVar1 = iVar3;
  }
  iVar2 = memcmp(__s2,__s1,__n);
  if (iVar2 == 0) {
    iVar2 = uVar5 - uVar4;
  }
  if (-1 < iVar2) {
    *(int *)param_1 = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
LAB_0014d40e:
  *(int *)(param_1 + 4) = iVar3;
  *(undefined4 *)param_1 = 0;
  return param_1;
}



/* 0x0013d420 std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::_M_insert_unique_ */

/* std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
   std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > >
   >::_M_insert_unique_(std::_Rb_tree_const_iterator<std::pair<std::string const, std::string > >,
   std::pair<std::string const, std::string > const&) */

_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
* __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::_M_insert_unique_(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *this,_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                          *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var3;
  uint uVar4;
  void *__s2;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var5;
  void *__s1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var9;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *local_30;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *local_2c;
  
  p_Var9 = this + 4;
  if (p_Var9 == param_2) {
    if (*(int *)(this + 0x14) != 0) {
      p_Var5 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)(this + 0x10);
      uVar7 = *(uint *)((int)*param_3 + -0xc);
      uVar8 = *(uint *)((int)*(void **)(p_Var5 + 0x10) + -0xc);
      if (uVar7 < uVar8) {
        uVar6 = uVar7;
      }
      else {
        uVar6 = uVar8;
      }
      iVar2 = memcmp(*(void **)(p_Var5 + 0x10),(void *)*param_3,uVar6);
      if (iVar2 == 0) {
        iVar2 = uVar8 - uVar7;
      }
      if (iVar2 < 0) goto LAB_0014d4c2;
    }
LAB_0014d518:
    _M_get_insert_unique_pos((string *)&local_30);
    p_Var5 = local_2c;
    if (local_2c ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      return local_30;
    }
LAB_0014d52e:
    if (local_30 ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
LAB_0014d4c2:
      if (p_Var9 != p_Var5) {
        uVar7 = *(uint *)((int)*param_3 + -0xc);
        uVar8 = *(uint *)((int)*(void **)(p_Var5 + 0x10) + -0xc);
        if (uVar8 < uVar7) {
          uVar6 = uVar8;
        }
        else {
          uVar6 = uVar7;
        }
        uVar1 = memcmp((void *)*param_3,*(void **)(p_Var5 + 0x10),uVar6);
        goto LAB_0014d4e2;
      }
    }
    uVar1 = 1;
  }
  else {
    __s1 = (void *)*param_3;
    __s2 = *(void **)(param_2 + 0x10);
    uVar7 = *(uint *)((int)__s1 + -0xc);
    uVar8 = *(uint *)((int)__s2 + -0xc);
    if (uVar8 < uVar7) {
      uVar6 = uVar8;
    }
    else {
      uVar6 = uVar7;
    }
    uVar1 = memcmp(__s1,__s2,uVar6);
    uVar4 = uVar7 - uVar8;
    if (uVar1 != 0) {
      uVar4 = uVar1;
    }
    if ((int)uVar4 < 0) {
      if (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            **)(this + 0xc) == param_2) {
        local_30 = param_2;
      }
      else {
        p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)thunk_FUN_001c89b8(param_2);
        uVar8 = *(uint *)((int)*(void **)(p_Var5 + 0x10) + -0xc);
        if (uVar8 < uVar7) {
          uVar6 = uVar8;
        }
        else {
          uVar6 = uVar7;
        }
        iVar2 = memcmp(*(void **)(p_Var5 + 0x10),__s1,uVar6);
        if (iVar2 == 0) {
          iVar2 = uVar8 - uVar7;
        }
        if (-1 < iVar2) goto LAB_0014d518;
        local_30 = param_2;
        if (*(int *)(p_Var5 + 0xc) == 0) goto LAB_0014d4c2;
      }
LAB_0014d5a2:
      p_Var5 = local_30;
      goto LAB_0014d52e;
    }
    iVar2 = memcmp(__s2,__s1,uVar6);
    if (iVar2 == 0) {
      iVar2 = uVar8 - uVar7;
    }
    if (-1 < iVar2) {
      return param_2;
    }
    p_Var5 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(this + 0x10);
    if (p_Var5 == param_2) goto LAB_0014d4c2;
    p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)FUN_001c89f4(param_2);
    uVar6 = *(uint *)((int)*(void **)(p_Var5 + 0x10) + -0xc);
    if (uVar6 < uVar7) {
      uVar4 = uVar6;
    }
    else {
      uVar4 = uVar7;
    }
    iVar2 = memcmp(__s1,*(void **)(p_Var5 + 0x10),uVar4);
    if (iVar2 == 0) {
      iVar2 = uVar7 - uVar6;
    }
    if (-1 < iVar2) goto LAB_0014d518;
    if (*(int *)(param_2 + 0xc) != 0) {
      local_30 = p_Var5;
      goto LAB_0014d5a2;
    }
    p_Var5 = param_2;
LAB_0014d4e2:
    if (uVar1 == 0) {
      uVar1 = uVar7 - uVar8;
    }
    uVar1 = uVar1 >> 0x1f;
  }
  p_Var3 = operator_new(0x18);
  if (p_Var3 + 0x10 !=
      (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       *)0x0) {
    FUN_001ebff0(p_Var3 + 0x10,param_3);
    FUN_001ebff0(p_Var3 + 0x14,param_3 + 1);
  }
  FUN_001c8a74(uVar1,p_Var3,p_Var5,p_Var9);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return p_Var3;
}



/* 0x0013d5dc std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::operator[] */

/* std::map<std::string, std::string, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::string > > >::operator[](std::string const&) */

map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
* __thiscall
std::
map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::operator[](map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar3;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar4;
  uint uVar5;
  void *__s2;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar6;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_38 [4];
  undefined1 *local_34;
  int local_30;
  int local_2c [2];
  
  pmVar7 = this + 4;
  if (*(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)(this + 8) !=
      (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       *)0x0) {
    __s2 = *(void **)param_1;
    uVar5 = *(uint *)((int)__s2 + -0xc);
    pmVar3 = *(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(this + 8);
    pmVar6 = pmVar7;
    do {
      uVar8 = *(uint *)((int)*(void **)(pmVar3 + 0x10) + -0xc);
      if (uVar5 < uVar8) {
        uVar2 = uVar5;
      }
      else {
        uVar2 = uVar8;
      }
      iVar1 = memcmp(*(void **)(pmVar3 + 0x10),__s2,uVar2);
      if (iVar1 == 0) {
        iVar1 = uVar8 - uVar5;
      }
      if (iVar1 < 0) {
        pmVar4 = *(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   **)(pmVar3 + 0xc);
      }
      else {
        pmVar4 = *(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   **)(pmVar3 + 8);
        pmVar6 = pmVar3;
      }
      pmVar3 = pmVar4;
    } while (pmVar4 != (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)0x0);
    bVar9 = pmVar7 != pmVar6;
    pmVar7 = pmVar6;
    if (bVar9) {
      uVar8 = *(uint *)((int)*(void **)(pmVar6 + 0x10) + -0xc);
      if (uVar5 < uVar8) {
        uVar2 = uVar5;
      }
      else {
        uVar2 = uVar8;
      }
      iVar1 = memcmp(__s2,*(void **)(pmVar6 + 0x10),uVar2);
      if (iVar1 == 0) {
        iVar1 = uVar5 - uVar8;
      }
      if (-1 < iVar1) {
        return pmVar6 + 0x14;
      }
    }
  }
  local_34 = &DAT_00242a14;
  FUN_001ebff0(&local_30,param_1);
  FUN_001ebff0(local_2c,&local_34);
  iVar1 = _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::_M_insert_unique_((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                               *)this,pmVar7,&local_30);
  FUN_001eb408(local_2c[0] + -0xc,auStack_38);
  FUN_001eb408(local_30 + -0xc,auStack_38);
  FUN_001eb408(local_34 + -0xc,&local_30);
  return (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(iVar1 + 0x14);
}



/* 0x0013f05c InitGame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* InitGame() */

void InitGame(void)

{
  Game *this;
  FirebugStartup *this_00;
  
  this = operator_new(0x54);
  Game::Game(this);
  Singleton<Game>::_GetHiddenPtr()::_instance = this;
  (*(code *)**(undefined4 **)this)(this);
  this_00 = operator_new(0x88);
  FirebugStartup::FirebugStartup(this_00);
  DAT_0023c9b8 = this_00;
  return;
}



/* 0x0013f0d4 initID<sys::msg::MsgTapjoyPoints> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTapjoyPoints>() */

int initID<sys::msg::MsgTapjoyPoints>(void)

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
  FUN_00149da8(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgTapjoyPointsE" + local_25c);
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
      pcVar4 = "N3sys3msg15MsgTapjoyPointsE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgTapjoyPointsE"[iVar6];
      pcVar11 = "N3sys3msg15MsgTapjoyPointsE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgTapjoyPointsE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgTapjoyPointsE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgTapjoyPointsE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_0014f2f0;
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
LAB_0014f2f0:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgTapjoyPointsE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00149d78(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_0014f0a4(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x0013f3c8 std::__uninitialized_copy<false>::__uninit_copy<FirebugStartup::POTD_FileInfo*,FirebugStartup::POTD_FileInfo*> */

/* FirebugStartup::POTD_FileInfo*
   std::__uninitialized_copy<false>::__uninit_copy<FirebugStartup::POTD_FileInfo*,
   FirebugStartup::POTD_FileInfo*>(FirebugStartup::POTD_FileInfo*, FirebugStartup::POTD_FileInfo*,
   FirebugStartup::POTD_FileInfo*) */

POTD_FileInfo *
std::__uninitialized_copy<false>::
__uninit_copy<FirebugStartup::POTD_FileInfo*,FirebugStartup::POTD_FileInfo*>
          (POTD_FileInfo *param_1,POTD_FileInfo *param_2,POTD_FileInfo *param_3)

{
  POTD_FileInfo *pPVar1;
  uint uVar2;
  POTD_FileInfo *pPVar3;
  POTD_FileInfo *pPVar4;
  POTD_FileInfo *pPVar5;
  
  if (param_1 == param_2) {
    pPVar1 = param_3;
  }
  else {
    uVar2 = ((uint)(param_2 + (-0x14 - (int)param_1)) & 0xf) >> 2;
    if (param_3 != (POTD_FileInfo *)0x0) {
      FUN_001ebff0(param_3,param_1);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      FUN_001ebff0(param_3 + 0x10,param_1 + 0x10);
    }
    pPVar3 = param_1 + 0x14;
    pPVar5 = param_3 + 0x24;
    pPVar4 = param_1 + 0x24;
    pPVar1 = param_3 + 0x14;
    if (param_2 != pPVar3) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (pPVar1 != (POTD_FileInfo *)0x0) {
              FUN_001ebff0(pPVar1,pPVar3);
              *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
              *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
              *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
              FUN_001ebff0(pPVar5,pPVar4);
            }
            pPVar3 = param_1 + 0x28;
            pPVar1 = param_3 + 0x28;
            pPVar5 = param_3 + 0x38;
            pPVar4 = param_1 + 0x38;
          }
          if (pPVar1 != (POTD_FileInfo *)0x0) {
            FUN_001ebff0(pPVar1,pPVar3);
            *(undefined4 *)(pPVar5 + -0xc) = *(undefined4 *)(pPVar4 + -0xc);
            *(undefined4 *)(pPVar1 + 8) = *(undefined4 *)(pPVar3 + 8);
            *(undefined4 *)(pPVar1 + 0xc) = *(undefined4 *)(pPVar3 + 0xc);
            FUN_001ebff0(pPVar5,pPVar4);
          }
          pPVar3 = pPVar3 + 0x14;
          pPVar1 = pPVar1 + 0x14;
          pPVar5 = pPVar5 + 0x14;
          pPVar4 = pPVar4 + 0x14;
        }
        if (pPVar1 != (POTD_FileInfo *)0x0) {
          FUN_001ebff0(pPVar1,pPVar3);
          *(undefined4 *)(pPVar5 + -0xc) = *(undefined4 *)(pPVar4 + -0xc);
          *(undefined4 *)(pPVar1 + 8) = *(undefined4 *)(pPVar3 + 8);
          *(undefined4 *)(pPVar1 + 0xc) = *(undefined4 *)(pPVar3 + 0xc);
          FUN_001ebff0(pPVar5,pPVar4);
        }
        pPVar3 = pPVar3 + 0x14;
        pPVar1 = pPVar1 + 0x14;
        pPVar5 = pPVar5 + 0x14;
        pPVar4 = pPVar4 + 0x14;
        if (param_2 == pPVar3) {
          return pPVar1;
        }
      }
      do {
        if (pPVar1 != (POTD_FileInfo *)0x0) {
          FUN_001ebff0(pPVar1,pPVar3);
          *(undefined4 *)(pPVar5 + -0xc) = *(undefined4 *)(pPVar4 + -0xc);
          *(undefined4 *)(pPVar1 + 8) = *(undefined4 *)(pPVar3 + 8);
          *(undefined4 *)(pPVar1 + 0xc) = *(undefined4 *)(pPVar3 + 0xc);
          FUN_001ebff0(pPVar5,pPVar4);
        }
        if (pPVar1 + 0x14 != (POTD_FileInfo *)0x0) {
          FUN_001ebff0(pPVar1 + 0x14,pPVar3 + 0x14);
          *(undefined4 *)(pPVar5 + 8) = *(undefined4 *)(pPVar4 + 8);
          *(undefined4 *)(pPVar1 + 0x1c) = *(undefined4 *)(pPVar3 + 0x1c);
          *(undefined4 *)(pPVar1 + 0x20) = *(undefined4 *)(pPVar3 + 0x20);
          FUN_001ebff0(pPVar5 + 0x14,pPVar4 + 0x14);
        }
        if (pPVar1 + 0x28 != (POTD_FileInfo *)0x0) {
          FUN_001ebff0(pPVar1 + 0x28,pPVar3 + 0x28);
          *(undefined4 *)(pPVar5 + 0x1c) = *(undefined4 *)(pPVar4 + 0x1c);
          *(undefined4 *)(pPVar1 + 0x30) = *(undefined4 *)(pPVar3 + 0x30);
          *(undefined4 *)(pPVar1 + 0x34) = *(undefined4 *)(pPVar3 + 0x34);
          FUN_001ebff0(pPVar5 + 0x28,pPVar4 + 0x28);
        }
        if (pPVar1 + 0x3c != (POTD_FileInfo *)0x0) {
          FUN_001ebff0(pPVar1 + 0x3c,pPVar3 + 0x3c);
          *(undefined4 *)(pPVar5 + 0x30) = *(undefined4 *)(pPVar4 + 0x30);
          *(undefined4 *)(pPVar1 + 0x44) = *(undefined4 *)(pPVar3 + 0x44);
          *(undefined4 *)(pPVar1 + 0x48) = *(undefined4 *)(pPVar3 + 0x48);
          FUN_001ebff0(pPVar5 + 0x3c,pPVar4 + 0x3c);
        }
        pPVar3 = pPVar3 + 0x50;
        pPVar1 = pPVar1 + 0x50;
        pPVar5 = pPVar5 + 0x50;
        pPVar4 = pPVar4 + 0x50;
      } while (param_2 != pPVar3);
    }
  }
  return pPVar1;
}



/* 0x0013f690 std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::_M_insert_aux */

/* std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<FirebugStartup::POTD_FileInfo*,
   std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo> > >,
   FirebugStartup::POTD_FileInfo const&) */

void __thiscall
std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::
_M_insert_aux(vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>
              *this,POTD_FileInfo *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  POTD_FileInfo *pPVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  POTD_FileInfo *local_48;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  iVar6 = *(int *)(this + 4);
  if (iVar6 != *(int *)(this + 8)) {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      FUN_001ebff0(iVar6,iVar6 + -0x14);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + -0xc);
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + -0x10);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar6 + -8);
      FUN_001ebff0(iVar6 + 0x10,iVar6 + -4);
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 0x14;
    FUN_001ebff0(&local_3c,param_3);
    local_38 = *(undefined4 *)(param_3 + 4);
    local_34 = *(undefined4 *)(param_3 + 8);
    local_30 = *(undefined4 *)(param_3 + 0xc);
    FUN_001ebff0(local_2c,param_3 + 0x10);
    iVar6 = *(int *)(this + 4);
    iVar14 = ((iVar6 + -0x28) - (int)param_2 >> 2) * -0x33333333;
    if (0 < iVar14) {
      iVar1 = iVar6 + -0x28;
      iVar10 = iVar6 + -0x3c;
      uVar5 = iVar14 - 1U & 3;
      FUN_001ec044(iVar1,iVar10);
      *(undefined4 *)(iVar6 + -0x24) = *(undefined4 *)(iVar6 + -0x38);
      *(undefined4 *)(iVar6 + -0x20) = *(undefined4 *)(iVar6 + -0x34);
      *(undefined4 *)(iVar6 + -0x1c) = *(undefined4 *)(iVar6 + -0x30);
      FUN_001ec044(iVar6 + -0x18,iVar6 + -0x2c);
      iVar13 = iVar14 + -1;
      if (iVar13 != 0) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            iVar2 = iVar1;
            iVar11 = iVar10;
            if (uVar5 != 2) {
              iVar2 = iVar6 + -0x3c;
              iVar11 = iVar6 + -0x50;
              FUN_001ec044(iVar2,iVar11);
              *(undefined4 *)(iVar6 + -0x38) = *(undefined4 *)(iVar6 + -0x4c);
              *(undefined4 *)(iVar6 + -0x34) = *(undefined4 *)(iVar6 + -0x48);
              *(undefined4 *)(iVar6 + -0x30) = *(undefined4 *)(iVar6 + -0x44);
              FUN_001ec044(iVar6 + -0x2c,iVar6 + -0x40);
              iVar13 = iVar14 + -2;
            }
            iVar1 = iVar2 + -0x14;
            iVar10 = iVar11 + -0x14;
            FUN_001ec044(iVar1,iVar10);
            *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar2 + -0x24);
            *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(iVar2 + -0x20);
            *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(iVar2 + -0x1c);
            FUN_001ec044(iVar2 + -4,iVar2 + -0x18);
            iVar13 = iVar13 + -1;
          }
          FUN_001ec044(iVar1 + -0x14,iVar10 + -0x14);
          *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar1 + -0x24);
          *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar1 + -0x20);
          *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(iVar1 + -0x1c);
          FUN_001ec044(iVar1 + -4,iVar1 + -0x18);
          iVar13 = iVar13 + -1;
          iVar1 = iVar1 + -0x14;
          iVar10 = iVar10 + -0x14;
          if (iVar13 == 0) goto LAB_0014f8b6;
        }
        do {
          FUN_001ec044(iVar1 + -0x14,iVar10 + -0x14);
          *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar1 + -0x24);
          *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar1 + -0x20);
          *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(iVar1 + -0x1c);
          FUN_001ec044(iVar1 + -4,iVar1 + -0x18);
          FUN_001ec044(iVar1 + -0x28,iVar10 + -0x28);
          *(undefined4 *)(iVar10 + -0x10) = *(undefined4 *)(iVar1 + -0x38);
          *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)(iVar1 + -0x34);
          *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(iVar1 + -0x30);
          FUN_001ec044(iVar1 + -0x18,iVar1 + -0x2c);
          FUN_001ec044(iVar1 + -0x3c,iVar10 + -0x3c);
          *(undefined4 *)(iVar10 + -0x24) = *(undefined4 *)(iVar1 + -0x4c);
          *(undefined4 *)(iVar1 + -0x34) = *(undefined4 *)(iVar1 + -0x48);
          *(undefined4 *)(iVar1 + -0x30) = *(undefined4 *)(iVar1 + -0x44);
          FUN_001ec044(iVar1 + -0x2c,iVar1 + -0x40);
          FUN_001ec044(iVar1 + -0x50,iVar10 + -0x50);
          *(undefined4 *)(iVar10 + -0x38) = *(undefined4 *)(iVar1 + -0x60);
          *(undefined4 *)(iVar1 + -0x48) = *(undefined4 *)(iVar1 + -0x5c);
          *(undefined4 *)(iVar1 + -0x44) = *(undefined4 *)(iVar1 + -0x58);
          FUN_001ec044(iVar1 + -0x40,iVar1 + -0x54);
          iVar13 = iVar13 + -4;
          iVar1 = iVar1 + -0x50;
          iVar10 = iVar10 + -0x50;
        } while (iVar13 != 0);
      }
    }
LAB_0014f8b6:
    FUN_001ec044(param_2,&local_3c);
    *(undefined4 *)(param_2 + 4) = local_38;
    *(undefined4 *)(param_2 + 8) = local_34;
    *(undefined4 *)(param_2 + 0xc) = local_30;
    FUN_001ec044(param_2 + 0x10,local_2c);
    FUN_001eb408(local_2c[0] + -0xc,auStack_40);
    FUN_001eb408(local_3c + -0xc,auStack_40);
    return;
  }
  iVar14 = *(int *)this;
  iVar6 = iVar6 - iVar14 >> 2;
  uVar5 = iVar6 * -0x33333333;
  if (uVar5 == 0) {
    uVar15 = 1;
    iVar6 = ((int)param_2 - iVar14 >> 2) * -0x33333333;
LAB_0014f91e:
    uVar5 = uVar15 * 0x14;
LAB_0014f926:
    local_48 = operator_new(uVar5);
  }
  else {
    uVar15 = iVar6 * -0x66666666;
    iVar6 = (int)param_2 - iVar14 >> 2;
    if ((uVar15 < uVar5) || (0xccccccc < uVar15)) {
      uVar5 = 0xfffffff0;
      uVar15 = 0xccccccc;
      iVar6 = iVar6 * -0x33333333;
      goto LAB_0014f926;
    }
    iVar6 = iVar6 * -0x33333333;
    if (uVar15 != 0) goto LAB_0014f91e;
    local_48 = (POTD_FileInfo *)0x0;
  }
  pPVar7 = local_48 + iVar6 * 0x14;
  if (pPVar7 != (POTD_FileInfo *)0x0) {
    FUN_001ebff0(pPVar7,param_3);
    *(undefined4 *)(pPVar7 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(pPVar7 + 8) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(pPVar7 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    FUN_001ebff0(pPVar7 + 0x10,param_3 + 0x10);
  }
  pPVar7 = __uninitialized_copy<false>::
           __uninit_copy<FirebugStartup::POTD_FileInfo*,FirebugStartup::POTD_FileInfo*>
                     (*(POTD_FileInfo **)this,param_2,local_48);
  pPVar7 = __uninitialized_copy<false>::
           __uninit_copy<FirebugStartup::POTD_FileInfo*,FirebugStartup::POTD_FileInfo*>
                     (param_2,*(POTD_FileInfo **)(this + 4),pPVar7 + 0x14);
  piVar8 = *(int **)this;
  piVar12 = *(int **)(this + 4);
  if (piVar8 == piVar12) goto LAB_0014faa0;
  piVar9 = piVar8 + 4;
  uVar5 = ((int)piVar12 + (-0x14 - (int)piVar8) & 0xfU) >> 2;
  FUN_001eb408(*piVar9 + -0xc,&local_3c);
  piVar4 = piVar8 + 5;
  FUN_001eb408(*piVar8 + -0xc,&local_3c);
  if (piVar12 != piVar4) {
    piVar3 = piVar4;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          FUN_001eb408(*(int *)((int)piVar9 + ((int)piVar4 - (int)piVar8)) + -0xc,&local_3c);
          piVar3 = piVar8 + 10;
          FUN_001eb408(*piVar4 + -0xc,&local_3c);
        }
        FUN_001eb408(*(int *)((int)piVar9 + ((int)piVar3 - (int)piVar8)) + -0xc,&local_3c);
        piVar4 = piVar3 + 5;
        FUN_001eb408(*piVar3 + -0xc,&local_3c);
      }
      FUN_001eb408(*(int *)((int)piVar9 + ((int)piVar4 - (int)piVar8)) + -0xc,&local_3c);
      FUN_001eb408(*piVar4 + -0xc,&local_3c);
      piVar3 = piVar4 + 5;
      if (piVar12 == piVar4 + 5) goto LAB_0014fa9e;
    }
    do {
      FUN_001eb408(*(int *)((int)piVar9 + ((int)piVar3 - (int)piVar8)) + -0xc,&local_3c);
      FUN_001eb408(*piVar3 + -0xc,&local_3c);
      FUN_001eb408(*(int *)((int)piVar9 + (int)piVar3 + (0x14 - (int)piVar8)) + -0xc,&local_3c);
      FUN_001eb408(piVar3[5] + -0xc,&local_3c);
      FUN_001eb408(*(int *)((int)piVar9 + (int)piVar3 + (0x28 - (int)piVar8)) + -0xc,&local_3c);
      FUN_001eb408(piVar3[10] + -0xc,&local_3c);
      piVar4 = piVar3 + 0x14;
      FUN_001eb408(*(int *)((int)piVar9 + (int)piVar3 + (0x3c - (int)piVar8)) + -0xc,&local_3c);
      FUN_001eb408(piVar3[0xf] + -0xc,&local_3c);
      piVar3 = piVar4;
    } while (piVar12 != piVar4);
  }
LAB_0014fa9e:
  piVar8 = *(int **)this;
LAB_0014faa0:
  if (piVar8 != (int *)0x0) {
    operator_delete(piVar8);
  }
  *(POTD_FileInfo **)(this + 8) = local_48 + uVar15 * 0x14;
  *(POTD_FileInfo **)this = local_48;
  *(POTD_FileInfo **)(this + 4) = pPVar7;
  return;
}



/* 0x0013fc58 initID<sys::msg::MsgAdDidDismiss> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidDismiss>() */

int initID<sys::msg::MsgAdDidDismiss>(void)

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
  FUN_00149da8(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg15MsgAdDidDismissE" + local_25c);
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
      pcVar4 = "N3sys3msg15MsgAdDidDismissE" + local_25c + iVar6;
      cVar2 = "N3sys3msg15MsgAdDidDismissE"[iVar6];
      pcVar11 = "N3sys3msg15MsgAdDidDismissE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg15MsgAdDidDismissE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg15MsgAdDidDismissE" + iVar6 + 2;
          cVar1 = "N3sys3msg15MsgAdDidDismissE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_0014fe74;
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
LAB_0014fe74:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg15MsgAdDidDismissE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00149d78(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_0014f0a4(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x0013ff4c initID<sys::msg::MsgAdDidShow> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidShow>() */

int initID<sys::msg::MsgAdDidShow>(void)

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
  FUN_00149da8(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgAdDidShowE" + local_25c);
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
      pcVar4 = "N3sys3msg12MsgAdDidShowE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgAdDidShowE"[iVar6];
      pcVar11 = "N3sys3msg12MsgAdDidShowE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgAdDidShowE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgAdDidShowE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgAdDidShowE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_00150168;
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
LAB_00150168:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgAdDidShowE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00149d78(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_0014f0a4(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x00140240 initID<sys::msg::MsgAdDidLoad> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidLoad>() */

int initID<sys::msg::MsgAdDidLoad>(void)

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
  FUN_00149da8(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgAdDidLoadE" + local_25c);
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
      pcVar4 = "N3sys3msg12MsgAdDidLoadE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgAdDidLoadE"[iVar6];
      pcVar11 = "N3sys3msg12MsgAdDidLoadE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgAdDidLoadE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgAdDidLoadE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgAdDidLoadE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_0015045c;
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
LAB_0015045c:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgAdDidLoadE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00149d78(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_0014f0a4(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x00140534 initID<sys::msg::MsgAdDidFail> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidFail>() */

int initID<sys::msg::MsgAdDidFail>(void)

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
  FUN_00149da8(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg12MsgAdDidFailE" + local_25c);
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
      pcVar4 = "N3sys3msg12MsgAdDidFailE" + local_25c + iVar6;
      cVar2 = "N3sys3msg12MsgAdDidFailE"[iVar6];
      pcVar11 = "N3sys3msg12MsgAdDidFailE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg12MsgAdDidFailE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg12MsgAdDidFailE" + iVar6 + 2;
          cVar1 = "N3sys3msg12MsgAdDidFailE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_00150750;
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
LAB_00150750:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg12MsgAdDidFailE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00149d78(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_0014f0a4(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x00140828 initID<sys::msg::MsgMediationSucceeded> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMediationSucceeded>() */

int initID<sys::msg::MsgMediationSucceeded>(void)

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
  FUN_00149da8(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg21MsgMediationSucceededE" + local_25c);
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
      pcVar4 = "N3sys3msg21MsgMediationSucceededE" + local_25c + iVar6;
      cVar2 = "N3sys3msg21MsgMediationSucceededE"[iVar6];
      pcVar11 = "N3sys3msg21MsgMediationSucceededE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg21MsgMediationSucceededE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg21MsgMediationSucceededE" + iVar6 + 2;
          cVar1 = "N3sys3msg21MsgMediationSucceededE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_00150a44;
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
LAB_00150a44:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg21MsgMediationSucceededE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00149d78(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_0014f0a4(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x00140b1c initID<sys::msg::MsgMediationFailed> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMediationFailed>() */

int initID<sys::msg::MsgMediationFailed>(void)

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
  FUN_00149da8(local_238);
  uVar8 = 0x33;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar13 = (byte *)("N3sys3msg18MsgMediationFailedE" + local_25c);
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
      pcVar4 = "N3sys3msg18MsgMediationFailedE" + local_25c + iVar6;
      cVar2 = "N3sys3msg18MsgMediationFailedE"[iVar6];
      pcVar11 = "N3sys3msg18MsgMediationFailedE" + iVar6 + 1;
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
        if (((uint)(pcVar4 + ~(uint)("N3sys3msg18MsgMediationFailedE" + iVar6)) & 1) != 0) {
          pcVar11 = "N3sys3msg18MsgMediationFailedE" + iVar6 + 2;
          cVar1 = "N3sys3msg18MsgMediationFailedE"[iVar6 + 1];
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
          if (pcVar11 == pcVar4) goto LAB_00150d38;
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
LAB_00150d38:
    local_25c = local_25c + iVar6;
    uVar8 = (uint)(byte)"N3sys3msg18MsgMediationFailedE"[local_25c];
    if (uVar8 == 0x45 || uVar8 == 0) {
      psVar5 = (string *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00149d78(&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(psVar5);
      FUN_001eb408(local_230 + -0xc,auStack_23c);
      iVar6 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      local_230 = MsgBase::deserialize + 1;
      FUN_0014f0a4(iVar6 + 0xc,&local_230);
      FUN_001eb408(local_238[0] + -0xc,&local_230);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar7 - iVar10 >> 2;
    }
  } while( true );
}



/* 0x001437fc GlobalScale::GlobalScale */

/* GlobalScale::GlobalScale() */

void __thiscall GlobalScale::GlobalScale(GlobalScale *this)

{
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 8) = 0x3f800000;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x10) = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  return;
}



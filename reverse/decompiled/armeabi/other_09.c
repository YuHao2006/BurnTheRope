/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00113d70 Msg<sys::msg::MsgOnMenuLoad>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoad>::~Msg() */

void __thiscall Msg<sys::msg::MsgOnMenuLoad>::~Msg(Msg<sys::msg::MsgOnMenuLoad> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00113d88 Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg() */

void __thiscall Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00113da0 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg() */

void __thiscall
Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobalPost> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00113e50 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::MsgTypeId(void)

{
  return myid;
}



/* 0x00113e60 Msg<sys::msg::MsgOnMenuLoadGlobal>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuLoadGlobal>::MsgTypeId(void)

{
  return myid;
}



/* 0x00113e70 Msg<sys::msg::MsgOnMenuLoad>::MsgTypeId */

/* Msg<sys::msg::MsgOnMenuLoad>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgOnMenuLoad>::MsgTypeId(void)

{
  return myid;
}



/* 0x00113ea4 Msg<sys::msg::MsgOnMenuLoad>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoad>::~Msg() */

void __thiscall Msg<sys::msg::MsgOnMenuLoad>::~Msg(Msg<sys::msg::MsgOnMenuLoad> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00113ec8 Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg() */

void __thiscall Msg<sys::msg::MsgOnMenuLoadGlobal>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00113eec Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg() */

void __thiscall
Msg<sys::msg::MsgOnMenuLoadGlobalPost>::~Msg(Msg<sys::msg::MsgOnMenuLoadGlobalPost> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00113f50 Msg<sys::msg::MsgOnMenuLoad>::clone */

/* Msg<sys::msg::MsgOnMenuLoad>::clone() const */

void Msg<sys::msg::MsgOnMenuLoad>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00113fbc Msg<sys::msg::MsgOnMenuLoadGlobal>::clone */

/* Msg<sys::msg::MsgOnMenuLoadGlobal>::clone() const */

void Msg<sys::msg::MsgOnMenuLoadGlobal>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x00114044 Msg<sys::msg::MsgOnMenuLoadGlobalPost>::clone */

/* Msg<sys::msg::MsgOnMenuLoadGlobalPost>::clone() const */

void Msg<sys::msg::MsgOnMenuLoadGlobalPost>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x001144d4 std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::~vector */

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
  uint uVar4;
  int *piVar5;
  
  piVar2 = *(int **)this;
  piVar5 = *(int **)(this + 4);
  if (piVar2 == piVar5) goto LAB_001245f0;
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
      if (piVar5 == piVar3) goto LAB_001245ec;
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
LAB_001245ec:
  piVar2 = *(int **)this;
LAB_001245f0:
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
  }
  return this;
}



/* 0x00114ce8 std::_List_base<std::string,std::allocator<std::string>>::_M_clear */

/* std::_List_base<std::string, std::allocator<std::string > >::_M_clear() */

void __thiscall
std::_List_base<std::string,std::allocator<std::string>>::_M_clear
          (_List_base<std::string,std::allocator<std::string>> *this)

{
  int iVar1;
  _List_base<std::string,std::allocator<std::string>> *p_Var2;
  undefined4 *puVar3;
  undefined1 auStack_24 [8];
  
  p_Var2 = *(_List_base<std::string,std::allocator<std::string>> **)this;
  if (p_Var2 == this) {
    return;
  }
  puVar3 = (undefined4 *)(*(int *)(p_Var2 + 8) + -0xc);
  if ((puVar3 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(p_Var2 + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_24);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(p_Var2);
}



/* 0x001156f4 std::vector<float,std::allocator<float>>::_M_fill_insert */

/* std::vector<float, std::allocator<float> >::_M_fill_insert(__gnu_cxx::__normal_iterator<float*,
   std::vector<float, std::allocator<float> > >, unsigned int, float const&) */

void __thiscall
std::vector<float,std::allocator<float>>::_M_fill_insert
          (vector<float,std::allocator<float>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar7 >> 2) < param_3) {
    uVar2 = (int)puVar7 - *(int *)this >> 2;
    if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar4 = uVar2;
    if (uVar2 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + uVar2;
    if ((uVar4 < uVar2) || (0x3fffffff < uVar4)) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (uVar4 == 0) {
        uVar3 = *param_4;
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar4 = param_3 - 1;
        uVar2 = uVar4 & 7;
        *puVar7 = uVar3;
        puVar5 = puVar7 + 1;
        if (uVar4 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        *puVar5 = uVar3;
                        puVar5 = puVar7 + 2;
                        uVar4 = param_3 - 2;
                      }
                      *puVar5 = uVar3;
                      puVar5 = puVar5 + 1;
                      uVar4 = uVar4 - 1;
                    }
                    *puVar5 = uVar3;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 - 1;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                  uVar4 = uVar4 - 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar4 = uVar4 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 - 1;
            }
            uVar4 = uVar4 - 1;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) goto LAB_001258a8;
          }
          do {
            *puVar5 = uVar3;
            uVar4 = uVar4 - 8;
            puVar5[1] = uVar3;
            puVar5[2] = uVar3;
            puVar5[3] = uVar3;
            puVar5[4] = uVar3;
            puVar5[5] = uVar3;
            puVar5[6] = uVar3;
            puVar5[7] = uVar3;
            puVar5 = puVar5 + 8;
          } while (uVar4 != 0);
        }
LAB_001258a8:
        iVar1 = (int)param_2 - (int)*(void **)this >> 2;
        sVar8 = 0;
        if (iVar1 != 0) {
          sVar8 = iVar1 << 2;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 4);
        sVar8 = 0;
        iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar1 != 0) {
          sVar8 = iVar1 * 4;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = sVar8 + (int)__dest;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  uVar3 = *param_4;
  uVar2 = (int)puVar7 - (int)param_2 >> 2;
  if (param_3 < uVar2) {
    iVar1 = (int)(param_3 * 4) >> 2;
    puVar5 = puVar7;
    if (iVar1 != 0) {
      memmove(puVar7,puVar7 + -param_3,iVar1 << 2);
      puVar5 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar5 + param_3;
    iVar1 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove(puVar7 + -iVar1,param_2,iVar1 * 4);
    }
    puVar7 = param_2 + param_3;
    if (puVar7 == param_2) {
      return;
    }
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 == puVar5) {
      return;
    }
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = param_2 + 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (puVar7 == puVar5) {
        return;
      }
    }
    do {
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar5);
    return;
  }
  iVar1 = param_3 - uVar2;
  if (iVar1 == 0) {
    puVar5 = puVar7;
    goto LAB_00125792;
  }
  uVar6 = iVar1 - 1;
  uVar4 = uVar6 & 7;
  *puVar7 = uVar3;
  puVar5 = puVar7 + 1;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = puVar7 + 2;
                  uVar6 = iVar1 - 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 - 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      uVar6 = uVar6 - 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (uVar6 == 0) goto LAB_00125790;
    }
    do {
      *puVar5 = uVar3;
      uVar6 = uVar6 - 8;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar6 != 0);
  }
LAB_00125790:
  puVar5 = *(undefined4 **)(this + 4);
LAB_00125792:
  puVar5 = puVar5 + iVar1;
  *(undefined4 **)(this + 4) = puVar5;
  sVar8 = 0;
  if (uVar2 != 0) {
    sVar8 = uVar2 * 4;
    memmove(puVar5,param_2,sVar8);
    puVar5 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar5 + sVar8;
  if (puVar7 != param_2) {
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 != puVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    *puVar5 = uVar3;
                    puVar5 = param_2 + 2;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        if (puVar7 == puVar5) {
          return;
        }
      }
      do {
        *puVar5 = uVar3;
        puVar5[1] = uVar3;
        puVar5[2] = uVar3;
        puVar5[3] = uVar3;
        puVar5[4] = uVar3;
        puVar5[5] = uVar3;
        puVar5[6] = uVar3;
        puVar5[7] = uVar3;
        puVar5 = puVar5 + 8;
      } while (puVar7 != puVar5);
    }
  }
  return;
}



/* 0x001159cc std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::_M_fill_insert */

/* std::vector<sys::menu::MenuTextElement*, std::allocator<sys::menu::MenuTextElement*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::menu::MenuTextElement**,
   std::vector<sys::menu::MenuTextElement*, std::allocator<sys::menu::MenuTextElement*> > >,
   unsigned int, sys::menu::MenuTextElement* const&) */

void __thiscall
std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::_M_fill_insert
          (vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>> *this,
          undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar7 >> 2) < param_3) {
    uVar2 = (int)puVar7 - *(int *)this >> 2;
    if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar4 = uVar2;
    if (uVar2 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + uVar2;
    if ((uVar4 < uVar2) || (0x3fffffff < uVar4)) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (uVar4 == 0) {
        uVar3 = *param_4;
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar4 = param_3 - 1;
        uVar2 = uVar4 & 7;
        *puVar7 = uVar3;
        puVar5 = puVar7 + 1;
        if (uVar4 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        *puVar5 = uVar3;
                        puVar5 = puVar7 + 2;
                        uVar4 = param_3 - 2;
                      }
                      *puVar5 = uVar3;
                      puVar5 = puVar5 + 1;
                      uVar4 = uVar4 - 1;
                    }
                    *puVar5 = uVar3;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 - 1;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                  uVar4 = uVar4 - 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar4 = uVar4 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 - 1;
            }
            uVar4 = uVar4 - 1;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) goto LAB_00125b80;
          }
          do {
            *puVar5 = uVar3;
            uVar4 = uVar4 - 8;
            puVar5[1] = uVar3;
            puVar5[2] = uVar3;
            puVar5[3] = uVar3;
            puVar5[4] = uVar3;
            puVar5[5] = uVar3;
            puVar5[6] = uVar3;
            puVar5[7] = uVar3;
            puVar5 = puVar5 + 8;
          } while (uVar4 != 0);
        }
LAB_00125b80:
        iVar1 = (int)param_2 - (int)*(void **)this >> 2;
        sVar8 = 0;
        if (iVar1 != 0) {
          sVar8 = iVar1 << 2;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 4);
        sVar8 = 0;
        iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar1 != 0) {
          sVar8 = iVar1 * 4;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = sVar8 + (int)__dest;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  uVar3 = *param_4;
  uVar2 = (int)puVar7 - (int)param_2 >> 2;
  if (param_3 < uVar2) {
    iVar1 = (int)(param_3 * 4) >> 2;
    puVar5 = puVar7;
    if (iVar1 != 0) {
      memmove(puVar7,puVar7 + -param_3,iVar1 << 2);
      puVar5 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar5 + param_3;
    iVar1 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove(puVar7 + -iVar1,param_2,iVar1 * 4);
    }
    puVar7 = param_2 + param_3;
    if (puVar7 == param_2) {
      return;
    }
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 == puVar5) {
      return;
    }
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = param_2 + 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (puVar7 == puVar5) {
        return;
      }
    }
    do {
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar5);
    return;
  }
  iVar1 = param_3 - uVar2;
  if (iVar1 == 0) {
    puVar5 = puVar7;
    goto LAB_00125a6a;
  }
  uVar6 = iVar1 - 1;
  uVar4 = uVar6 & 7;
  *puVar7 = uVar3;
  puVar5 = puVar7 + 1;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = puVar7 + 2;
                  uVar6 = iVar1 - 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 - 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      uVar6 = uVar6 - 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (uVar6 == 0) goto LAB_00125a68;
    }
    do {
      *puVar5 = uVar3;
      uVar6 = uVar6 - 8;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar6 != 0);
  }
LAB_00125a68:
  puVar5 = *(undefined4 **)(this + 4);
LAB_00125a6a:
  puVar5 = puVar5 + iVar1;
  *(undefined4 **)(this + 4) = puVar5;
  sVar8 = 0;
  if (uVar2 != 0) {
    sVar8 = uVar2 * 4;
    memmove(puVar5,param_2,sVar8);
    puVar5 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar5 + sVar8;
  if (puVar7 != param_2) {
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 != puVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    *puVar5 = uVar3;
                    puVar5 = param_2 + 2;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        if (puVar7 == puVar5) {
          return;
        }
      }
      do {
        *puVar5 = uVar3;
        puVar5[1] = uVar3;
        puVar5[2] = uVar3;
        puVar5[3] = uVar3;
        puVar5[4] = uVar3;
        puVar5[5] = uVar3;
        puVar5[6] = uVar3;
        puVar5[7] = uVar3;
        puVar5 = puVar5 + 8;
      } while (puVar7 != puVar5);
    }
  }
  return;
}



/* 0x00115ca4 std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsText_const*,std::vector<menuCreditsText,std::allocator<menuCreditsText>>>,menuCreditsText*> */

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
  int iVar7;
  menuCreditsText *pmVar8;
  
  pmVar5 = param_3;
  if (param_1 != param_2) {
    iVar3 = param_1 + 0x1c;
    pmVar1 = param_3 + 0x1c;
    iVar6 = param_1;
    iVar7 = iVar3;
    pmVar8 = pmVar1;
    do {
      if (pmVar5 != (menuCreditsText *)0x0) {
        FUN_001ef088(pmVar5,iVar6);
        FUN_001ef088(pmVar5 + 4,iVar6 + 4);
        *(undefined4 *)(pmVar5 + 8) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(pmVar5 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        *(undefined4 *)(pmVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)(pmVar5 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
        *(undefined4 *)(pmVar5 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
        iVar4 = (iVar7 - param_1) + iVar3;
        iVar2 = (int)pmVar8 - (int)param_3;
        *(undefined4 *)(pmVar1 + iVar2 + -0x1c) = *(undefined4 *)(iVar4 + -0x1c);
        *(undefined4 *)(pmVar1 + iVar2 + -0x18) = *(undefined4 *)(iVar4 + -0x18);
        *(undefined4 *)(pmVar1 + iVar2 + -0x14) = *(undefined4 *)(iVar4 + -0x14);
        *(undefined4 *)(pmVar1 + iVar2 + -0x10) = *(undefined4 *)(iVar4 + -0x10);
        *(undefined4 *)(pmVar1 + iVar2 + -0xc) = *(undefined4 *)(iVar4 + -0xc);
        *(undefined4 *)(pmVar1 + iVar2 + -8) = *(undefined4 *)(iVar4 + -8);
        *(undefined4 *)(pmVar1 + iVar2 + -4) = *(undefined4 *)(iVar4 + -4);
        *(undefined4 *)(pmVar1 + iVar2) = *(undefined4 *)((iVar7 - param_1) + iVar3);
        *(undefined4 *)(pmVar1 + iVar2 + 4) = *(undefined4 *)(iVar4 + 4);
        FUN_001ef088(pmVar5 + 0x40,iVar6 + 0x40);
        pmVar1[iVar2 + 0xc] = *(menuCreditsText *)(iVar4 + 0xc);
        pmVar1[iVar2 + 0xd] = *(menuCreditsText *)(iVar4 + 0xd);
        pmVar1[iVar2 + 0xe] = *(menuCreditsText *)(iVar4 + 0xe);
        pmVar1[iVar2 + 0xf] = *(menuCreditsText *)(iVar4 + 0xf);
        *(undefined4 *)(pmVar1 + iVar2 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(pmVar1 + iVar2 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(pmVar5 + 0x50) = *(undefined4 *)(iVar6 + 0x50);
      }
      iVar6 = iVar6 + 0x54;
      pmVar5 = pmVar5 + 0x54;
      iVar7 = iVar7 + 0x54;
      pmVar8 = pmVar8 + 0x54;
    } while (param_2 != iVar6);
  }
  return pmVar5;
}



/* 0x00116f04 Msg<sys::msg::MsgMenuLevelDone>::~Msg */

/* Msg<sys::msg::MsgMenuLevelDone>::~Msg() */

void __thiscall Msg<sys::msg::MsgMenuLevelDone>::~Msg(Msg<sys::msg::MsgMenuLevelDone> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00116f1c Msg<sys::msg::MsgMenuLevelDone>::MsgTypeId */

/* Msg<sys::msg::MsgMenuLevelDone>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgMenuLevelDone>::MsgTypeId(void)

{
  return myid;
}



/* 0x00116f2c Msg<sys::msg::MsgMenuLevelDone>::~Msg */

/* Msg<sys::msg::MsgMenuLevelDone>::~Msg() */

void __thiscall Msg<sys::msg::MsgMenuLevelDone>::~Msg(Msg<sys::msg::MsgMenuLevelDone> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00116f94 Msg<sys::msg::MsgMenuLevelDone>::clone */

/* Msg<sys::msg::MsgMenuLevelDone>::clone() const */

void Msg<sys::msg::MsgMenuLevelDone>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0011726c std::vector<TutorialText,std::allocator<TutorialText>>::_M_fill_insert */

/* std::vector<TutorialText, std::allocator<TutorialText>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<TutorialText*, std::vector<TutorialText,
   std::allocator<TutorialText> > >, unsigned int, TutorialText const&) */

void __thiscall
std::vector<TutorialText,std::allocator<TutorialText>>::_M_fill_insert
          (vector<TutorialText,std::allocator<TutorialText>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  uint uVar7;
  void *__dest;
  undefined4 *puVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar8 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar8 >> 2) < param_3) {
    uVar1 = (int)puVar8 - *(int *)this >> 2;
    if (0x3fffffff - uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar2 = uVar1;
    if (uVar1 < param_3) {
      uVar2 = param_3;
    }
    uVar2 = uVar2 + uVar1;
    if ((uVar2 < uVar1) || (0x3fffffff < uVar2)) {
      uVar2 = 0xfffffffc;
    }
    else {
      if (uVar2 == 0) {
        puVar8 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar2 = param_3 - 1;
        uVar1 = uVar2 & 7;
        *puVar8 = *param_4;
        puVar3 = puVar8 + 1;
        if (uVar2 != 0) {
          if (uVar1 != 0) {
            if (uVar1 != 1) {
              if (uVar1 != 2) {
                if (uVar1 != 3) {
                  if (uVar1 != 4) {
                    if (uVar1 != 5) {
                      if (uVar1 != 6) {
                        *puVar3 = *param_4;
                        puVar3 = puVar8 + 2;
                        uVar2 = param_3 - 2;
                      }
                      uVar2 = uVar2 - 1;
                      *puVar3 = *param_4;
                      puVar3 = puVar3 + 1;
                    }
                    uVar2 = uVar2 - 1;
                    *puVar3 = *param_4;
                    puVar3 = puVar3 + 1;
                  }
                  uVar2 = uVar2 - 1;
                  *puVar3 = *param_4;
                  puVar3 = puVar3 + 1;
                }
                uVar2 = uVar2 - 1;
                *puVar3 = *param_4;
                puVar3 = puVar3 + 1;
              }
              uVar2 = uVar2 - 1;
              *puVar3 = *param_4;
              puVar3 = puVar3 + 1;
            }
            uVar2 = uVar2 - 1;
            *puVar3 = *param_4;
            puVar3 = puVar3 + 1;
            if (uVar2 == 0) goto LAB_00127440;
          }
          do {
            uVar2 = uVar2 - 8;
            *puVar3 = *param_4;
            puVar3[1] = *param_4;
            puVar3[2] = *param_4;
            puVar3[3] = *param_4;
            puVar3[4] = *param_4;
            puVar3[5] = *param_4;
            puVar3[6] = *param_4;
            puVar3[7] = *param_4;
            puVar3 = puVar3 + 8;
          } while (uVar2 != 0);
        }
LAB_00127440:
        iVar4 = (int)param_2 - (int)*(void **)this >> 2;
        sVar6 = 0;
        if (iVar4 != 0) {
          sVar6 = iVar4 * 4;
          memmove((void *)0x0,*(void **)this,sVar6);
        }
        __dest = (void *)(sVar6 + param_3 * 4);
        sVar6 = 0;
        iVar4 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar4 != 0) {
          sVar6 = iVar4 * 4;
          memmove(__dest,param_2,sVar6);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)__dest + sVar6;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar2 = uVar2 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar2);
  }
  uVar5 = *param_4;
  uVar1 = (int)puVar8 - (int)param_2 >> 2;
  if (param_3 < uVar1) {
    iVar4 = (int)(param_3 * 4) >> 2;
    puVar3 = puVar8;
    if (iVar4 != 0) {
      memmove(puVar8,puVar8 + -param_3,iVar4 << 2);
      puVar3 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar3 + param_3;
    iVar4 = (int)(puVar8 + -param_3) - (int)param_2 >> 2;
    if (iVar4 != 0) {
      memmove(puVar8 + -iVar4,param_2,iVar4 * 4);
    }
    puVar8 = param_2 + param_3;
    if (puVar8 == param_2) {
      return;
    }
    *param_2 = uVar5;
    puVar3 = param_2 + 1;
    uVar1 = ((int)puVar8 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar8 == puVar3) {
      return;
    }
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  *puVar3 = uVar5;
                  puVar3 = param_2 + 2;
                }
                *puVar3 = uVar5;
                puVar3 = puVar3 + 1;
              }
              *puVar3 = uVar5;
              puVar3 = puVar3 + 1;
            }
            *puVar3 = uVar5;
            puVar3 = puVar3 + 1;
          }
          *puVar3 = uVar5;
          puVar3 = puVar3 + 1;
        }
        *puVar3 = uVar5;
        puVar3 = puVar3 + 1;
      }
      *puVar3 = uVar5;
      puVar3 = puVar3 + 1;
      if (puVar8 == puVar3) {
        return;
      }
    }
    do {
      *puVar3 = uVar5;
      puVar3[1] = uVar5;
      puVar3[2] = uVar5;
      puVar3[3] = uVar5;
      puVar3[4] = uVar5;
      puVar3[5] = uVar5;
      puVar3[6] = uVar5;
      puVar3[7] = uVar5;
      puVar3 = puVar3 + 8;
    } while (puVar8 != puVar3);
    return;
  }
  iVar4 = param_3 - uVar1;
  if (iVar4 == 0) {
    puVar3 = puVar8;
    goto LAB_0012730a;
  }
  uVar7 = iVar4 - 1;
  uVar2 = uVar7 & 7;
  *puVar8 = uVar5;
  puVar3 = puVar8 + 1;
  if (uVar7 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar3 = uVar5;
                  puVar3 = puVar8 + 2;
                  uVar7 = iVar4 - 2;
                }
                *puVar3 = uVar5;
                puVar3 = puVar3 + 1;
                uVar7 = uVar7 - 1;
              }
              *puVar3 = uVar5;
              puVar3 = puVar3 + 1;
              uVar7 = uVar7 - 1;
            }
            *puVar3 = uVar5;
            puVar3 = puVar3 + 1;
            uVar7 = uVar7 - 1;
          }
          *puVar3 = uVar5;
          puVar3 = puVar3 + 1;
          uVar7 = uVar7 - 1;
        }
        *puVar3 = uVar5;
        puVar3 = puVar3 + 1;
        uVar7 = uVar7 - 1;
      }
      uVar7 = uVar7 - 1;
      *puVar3 = uVar5;
      puVar3 = puVar3 + 1;
      if (uVar7 == 0) goto LAB_00127308;
    }
    do {
      *puVar3 = uVar5;
      uVar7 = uVar7 - 8;
      puVar3[1] = uVar5;
      puVar3[2] = uVar5;
      puVar3[3] = uVar5;
      puVar3[4] = uVar5;
      puVar3[5] = uVar5;
      puVar3[6] = uVar5;
      puVar3[7] = uVar5;
      puVar3 = puVar3 + 8;
    } while (uVar7 != 0);
  }
LAB_00127308:
  puVar3 = *(undefined4 **)(this + 4);
LAB_0012730a:
  puVar3 = puVar3 + iVar4;
  *(undefined4 **)(this + 4) = puVar3;
  sVar6 = 0;
  if (uVar1 != 0) {
    sVar6 = uVar1 * 4;
    memmove(puVar3,param_2,sVar6);
    puVar3 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar3 + sVar6;
  if (puVar8 != param_2) {
    *param_2 = uVar5;
    puVar3 = param_2 + 1;
    uVar1 = ((int)puVar8 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar8 != puVar3) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    *puVar3 = uVar5;
                    puVar3 = param_2 + 2;
                  }
                  *puVar3 = uVar5;
                  puVar3 = puVar3 + 1;
                }
                *puVar3 = uVar5;
                puVar3 = puVar3 + 1;
              }
              *puVar3 = uVar5;
              puVar3 = puVar3 + 1;
            }
            *puVar3 = uVar5;
            puVar3 = puVar3 + 1;
          }
          *puVar3 = uVar5;
          puVar3 = puVar3 + 1;
        }
        *puVar3 = uVar5;
        puVar3 = puVar3 + 1;
        if (puVar8 == puVar3) {
          return;
        }
      }
      do {
        *puVar3 = uVar5;
        puVar3[1] = uVar5;
        puVar3[2] = uVar5;
        puVar3[3] = uVar5;
        puVar3[4] = uVar5;
        puVar3[5] = uVar5;
        puVar3[6] = uVar5;
        puVar3[7] = uVar5;
        puVar3 = puVar3 + 8;
      } while (puVar8 != puVar3);
    }
  }
  return;
}



/* 0x001176b8 std::__uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*> */

/* FirebugLevel* std::__uninitialized_copy<false>::__uninit_copy<FirebugLevel*,
   FirebugLevel*>(FirebugLevel*, FirebugLevel*, FirebugLevel*) */

FirebugLevel *
std::__uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>
          (FirebugLevel *param_1,FirebugLevel *param_2,FirebugLevel *param_3)

{
  FirebugLevel *this;
  FirebugLevel *pFVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x2c - (int)param_1)) >> 2) * 0x3a2e8ba3 & 7;
    if (param_3 != (FirebugLevel *)0x0) {
      FirebugLevel::FirebugLevel(param_3,param_1);
    }
    pFVar1 = param_1 + 0x2c;
    this = param_3 + 0x2c;
    if (param_2 != pFVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (FirebugLevel *)0x0) {
                      FirebugLevel::FirebugLevel(this,pFVar1);
                    }
                    pFVar1 = param_1 + 0x58;
                    this = param_3 + 0x58;
                  }
                  if (this != (FirebugLevel *)0x0) {
                    FirebugLevel::FirebugLevel(this,pFVar1);
                  }
                  pFVar1 = pFVar1 + 0x2c;
                  this = this + 0x2c;
                }
                if (this != (FirebugLevel *)0x0) {
                  FirebugLevel::FirebugLevel(this,pFVar1);
                }
                pFVar1 = pFVar1 + 0x2c;
                this = this + 0x2c;
              }
              if (this != (FirebugLevel *)0x0) {
                FirebugLevel::FirebugLevel(this,pFVar1);
              }
              pFVar1 = pFVar1 + 0x2c;
              this = this + 0x2c;
            }
            if (this != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(this,pFVar1);
            }
            pFVar1 = pFVar1 + 0x2c;
            this = this + 0x2c;
          }
          if (this != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(this,pFVar1);
          }
          pFVar1 = pFVar1 + 0x2c;
          this = this + 0x2c;
        }
        if (this != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this,pFVar1);
        }
        pFVar1 = pFVar1 + 0x2c;
        this = this + 0x2c;
        if (param_2 == pFVar1) {
          return this;
        }
      }
      do {
        if (this != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this,pFVar1);
        }
        if (this + 0x2c != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x2c,pFVar1 + 0x2c);
        }
        if (this + 0x58 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x58,pFVar1 + 0x58);
        }
        if (this + 0x84 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x84,pFVar1 + 0x84);
        }
        if (this + 0xb0 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0xb0,pFVar1 + 0xb0);
        }
        if (this + 0xdc != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0xdc,pFVar1 + 0xdc);
        }
        if (this + 0x108 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x108,pFVar1 + 0x108);
        }
        if (this + 0x134 != (FirebugLevel *)0x0) {
          FirebugLevel::FirebugLevel(this + 0x134,pFVar1 + 0x134);
        }
        pFVar1 = pFVar1 + 0x160;
        this = this + 0x160;
      } while (param_2 != pFVar1);
    }
  }
  return this;
}



/* 0x00117918 std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert */

/* std::vector<FirebugLevel, std::allocator<FirebugLevel>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<FirebugLevel*, std::vector<FirebugLevel,
   std::allocator<FirebugLevel> > >, unsigned int, FirebugLevel const&) */

void __thiscall
std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
          (vector<FirebugLevel,std::allocator<FirebugLevel>> *this,FirebugLevel *param_2,
          uint param_3,FirebugLevel *param_4)

{
  FirebugLevel *pFVar1;
  uint extraout_r1;
  uint uVar2;
  FirebugLevel *pFVar3;
  int iVar4;
  int iVar5;
  FirebugLevel *pFVar6;
  FirebugLevel *pFVar7;
  uint uVar8;
  int iVar9;
  FirebugLevel aFStack_54 [48];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x45d1745d) < param_3) {
    iVar4 = *(int *)(this + 4) - *(int *)this >> 2;
    uVar8 = iVar4 * -0x45d1745d;
    if (iVar4 * 0x45d1745d + 0x5d1745dU < param_3) {
      FUN_0012824e();
    }
    uVar2 = uVar8;
    if (uVar8 < param_3) {
      FUN_00128172();
      uVar8 = extraout_r1;
    }
    if (uVar2 <= uVar8 + uVar2) {
      FUN_0012817e();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xfffffffc);
  }
  FirebugLevel::FirebugLevel(aFStack_54,param_4);
  pFVar3 = *(FirebugLevel **)(this + 4);
  iVar4 = (int)pFVar3 - (int)param_2 >> 2;
  if ((uint)(iVar4 * -0x45d1745d) <= param_3) {
    iVar5 = param_3 + iVar4 * 0x45d1745d;
    if (iVar5 == 0) {
      pFVar1 = pFVar3;
    }
    else {
      uVar8 = iVar5 - 1U & 7;
      if (pFVar3 != (FirebugLevel *)0x0) {
        FirebugLevel::FirebugLevel(pFVar3,aFStack_54);
      }
      iVar9 = iVar5 + -1;
      pFVar1 = pFVar3 + 0x2c;
      if (iVar9 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      if (pFVar1 != (FirebugLevel *)0x0) {
                        FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
                      }
                      iVar9 = iVar5 + -2;
                      pFVar1 = pFVar3 + 0x58;
                    }
                    if (pFVar1 != (FirebugLevel *)0x0) {
                      FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
                    }
                    iVar9 = iVar9 + -1;
                    pFVar1 = pFVar1 + 0x2c;
                  }
                  if (pFVar1 != (FirebugLevel *)0x0) {
                    FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
                  }
                  iVar9 = iVar9 + -1;
                  pFVar1 = pFVar1 + 0x2c;
                }
                if (pFVar1 != (FirebugLevel *)0x0) {
                  FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
                }
                iVar9 = iVar9 + -1;
                pFVar1 = pFVar1 + 0x2c;
              }
              if (pFVar1 != (FirebugLevel *)0x0) {
                FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
              }
              iVar9 = iVar9 + -1;
              pFVar1 = pFVar1 + 0x2c;
            }
            if (pFVar1 != (FirebugLevel *)0x0) {
              FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
            }
            iVar9 = iVar9 + -1;
            pFVar1 = pFVar1 + 0x2c;
          }
          if (pFVar1 != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
          }
          iVar9 = iVar9 + -1;
          pFVar1 = pFVar1 + 0x2c;
          if (iVar9 == 0) goto LAB_00127e0c;
        }
        do {
          if (pFVar1 != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar1,aFStack_54);
          }
          if (pFVar1 + 0x2c == (FirebugLevel *)0x0) {
            pFVar6 = (FirebugLevel *)&DAT_0000002c;
LAB_00127da6:
            FirebugLevel::FirebugLevel(pFVar6,aFStack_54);
          }
          else {
            FirebugLevel::FirebugLevel(pFVar1 + 0x2c,aFStack_54);
            pFVar6 = pFVar1 + 0x58;
            if (pFVar6 != (FirebugLevel *)0x0) goto LAB_00127da6;
          }
          if (pFVar1 + 0x84 != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar1 + 0x84,aFStack_54);
          }
          if (pFVar1 + 0xb0 != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar1 + 0xb0,aFStack_54);
          }
          if (pFVar1 + 0xdc != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar1 + 0xdc,aFStack_54);
          }
          if (pFVar1 + 0x108 != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar1 + 0x108,aFStack_54);
          }
          if (pFVar1 + 0x134 != (FirebugLevel *)0x0) {
            FirebugLevel::FirebugLevel(pFVar1 + 0x134,aFStack_54);
          }
          iVar9 = iVar9 + -8;
          pFVar1 = pFVar1 + 0x160;
        } while (iVar9 != 0);
      }
LAB_00127e0c:
      pFVar1 = *(FirebugLevel **)(this + 4);
    }
    *(FirebugLevel **)(this + 4) = pFVar1 + iVar5 * 0x2c;
    __uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>
              (param_2,pFVar3,pFVar1 + iVar5 * 0x2c);
    *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 4;
    if (pFVar3 != param_2) {
      uVar8 = ((uint)(pFVar3 + (-0x2c - (int)param_2)) >> 2) * 0x3a2e8ba3 & 7;
      FirebugLevel::operator=(param_2,aFStack_54);
      pFVar1 = param_2 + 0x2c;
      if (pFVar3 != pFVar1) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      FirebugLevel::operator=(pFVar1,aFStack_54);
                      pFVar1 = param_2 + 0x58;
                    }
                    FirebugLevel::operator=(pFVar1,aFStack_54);
                    pFVar1 = pFVar1 + 0x2c;
                  }
                  FirebugLevel::operator=(pFVar1,aFStack_54);
                  pFVar1 = pFVar1 + 0x2c;
                }
                FirebugLevel::operator=(pFVar1,aFStack_54);
                pFVar1 = pFVar1 + 0x2c;
              }
              FirebugLevel::operator=(pFVar1,aFStack_54);
              pFVar1 = pFVar1 + 0x2c;
            }
            FirebugLevel::operator=(pFVar1,aFStack_54);
            pFVar1 = pFVar1 + 0x2c;
          }
          FirebugLevel::operator=(pFVar1,aFStack_54);
          pFVar1 = pFVar1 + 0x2c;
          if (pFVar3 == pFVar1) goto LAB_00127f20;
        }
        do {
          FirebugLevel::operator=(pFVar1,aFStack_54);
          FirebugLevel::operator=(pFVar1 + 0x2c,aFStack_54);
          FirebugLevel::operator=(pFVar1 + 0x58,aFStack_54);
          FirebugLevel::operator=(pFVar1 + 0x84,aFStack_54);
          FirebugLevel::operator=(pFVar1 + 0xb0,aFStack_54);
          FirebugLevel::operator=(pFVar1 + 0xdc,aFStack_54);
          FirebugLevel::operator=(pFVar1 + 0x108,aFStack_54);
          FirebugLevel::operator=(pFVar1 + 0x134,aFStack_54);
          pFVar1 = pFVar1 + 0x160;
        } while (pFVar3 != pFVar1);
      }
    }
    goto LAB_00127f20;
  }
  pFVar1 = pFVar3 + param_3 * -0x2c;
  __uninitialized_copy<false>::__uninit_copy<FirebugLevel*,FirebugLevel*>(pFVar1,pFVar3,pFVar3);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x2c;
  iVar5 = (int)pFVar1 - (int)param_2 >> 2;
  iVar4 = iVar5 * -0x45d1745d;
  if (iVar5 * 0x45d1745d != 0 && -1 < iVar4) {
    uVar8 = iVar4 - 1U & 7;
    pFVar6 = pFVar3 + -0x2c;
    pFVar7 = pFVar1 + -0x2c;
    FirebugLevel::operator=(pFVar6,pFVar7);
    iVar5 = iVar4 + -1;
    if (iVar5 != 0) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    pFVar6 = pFVar3 + -0x58;
                    pFVar7 = pFVar1 + -0x58;
                    FirebugLevel::operator=(pFVar6,pFVar7);
                    iVar5 = iVar4 + -2;
                  }
                  pFVar6 = pFVar6 + -0x2c;
                  pFVar7 = pFVar7 + -0x2c;
                  FirebugLevel::operator=(pFVar6,pFVar7);
                  iVar5 = iVar5 + -1;
                }
                pFVar6 = pFVar6 + -0x2c;
                pFVar7 = pFVar7 + -0x2c;
                FirebugLevel::operator=(pFVar6,pFVar7);
                iVar5 = iVar5 + -1;
              }
              pFVar6 = pFVar6 + -0x2c;
              pFVar7 = pFVar7 + -0x2c;
              FirebugLevel::operator=(pFVar6,pFVar7);
              iVar5 = iVar5 + -1;
            }
            pFVar6 = pFVar6 + -0x2c;
            pFVar7 = pFVar7 + -0x2c;
            FirebugLevel::operator=(pFVar6,pFVar7);
            iVar5 = iVar5 + -1;
          }
          pFVar6 = pFVar6 + -0x2c;
          pFVar7 = pFVar7 + -0x2c;
          FirebugLevel::operator=(pFVar6,pFVar7);
          iVar5 = iVar5 + -1;
        }
        pFVar6 = pFVar6 + -0x2c;
        pFVar7 = pFVar7 + -0x2c;
        FirebugLevel::operator=(pFVar6,pFVar7);
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) goto LAB_00128074;
      }
      do {
        FirebugLevel::operator=(pFVar6 + -0x2c,pFVar7 + -0x2c);
        FirebugLevel::operator=(pFVar6 + -0x58,pFVar7 + -0x58);
        FirebugLevel::operator=(pFVar6 + -0x84,pFVar7 + -0x84);
        FirebugLevel::operator=(pFVar6 + -0xb0,pFVar7 + -0xb0);
        FirebugLevel::operator=(pFVar6 + -0xdc,pFVar7 + -0xdc);
        FirebugLevel::operator=(pFVar6 + -0x108,pFVar7 + -0x108);
        FirebugLevel::operator=(pFVar6 + -0x134,pFVar7 + -0x134);
        pFVar6 = pFVar6 + -0x160;
        pFVar7 = pFVar7 + -0x160;
        FirebugLevel::operator=(pFVar6,pFVar7);
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
    }
  }
LAB_00128074:
  pFVar3 = param_2 + param_3 * 0x2c;
  if (pFVar3 != param_2) {
    uVar8 = ((uint)(pFVar3 + (-0x2c - (int)param_2)) >> 2) * 0x3a2e8ba3 & 7;
    FirebugLevel::operator=(param_2,aFStack_54);
    pFVar1 = param_2 + 0x2c;
    if (pFVar3 != pFVar1) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    FirebugLevel::operator=(pFVar1,aFStack_54);
                    pFVar1 = param_2 + 0x58;
                  }
                  FirebugLevel::operator=(pFVar1,aFStack_54);
                  pFVar1 = pFVar1 + 0x2c;
                }
                FirebugLevel::operator=(pFVar1,aFStack_54);
                pFVar1 = pFVar1 + 0x2c;
              }
              FirebugLevel::operator=(pFVar1,aFStack_54);
              pFVar1 = pFVar1 + 0x2c;
            }
            FirebugLevel::operator=(pFVar1,aFStack_54);
            pFVar1 = pFVar1 + 0x2c;
          }
          FirebugLevel::operator=(pFVar1,aFStack_54);
          pFVar1 = pFVar1 + 0x2c;
        }
        FirebugLevel::operator=(pFVar1,aFStack_54);
        pFVar1 = pFVar1 + 0x2c;
        if (pFVar3 == pFVar1) goto LAB_00127f20;
      }
      do {
        FirebugLevel::operator=(pFVar1,aFStack_54);
        FirebugLevel::operator=(pFVar1 + 0x2c,aFStack_54);
        FirebugLevel::operator=(pFVar1 + 0x58,aFStack_54);
        FirebugLevel::operator=(pFVar1 + 0x84,aFStack_54);
        FirebugLevel::operator=(pFVar1 + 0xb0,aFStack_54);
        FirebugLevel::operator=(pFVar1 + 0xdc,aFStack_54);
        FirebugLevel::operator=(pFVar1 + 0x108,aFStack_54);
        FirebugLevel::operator=(pFVar1 + 0x134,aFStack_54);
        pFVar1 = pFVar1 + 0x160;
      } while (pFVar3 != pFVar1);
    }
  }
LAB_00127f20:
  FirebugLevel::~FirebugLevel(aFStack_54);
  return;
}



/* 0x00118280 initID<sys::msg::MsgAnalog> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAnalog>() */

int initID<sys::msg::MsgAnalog>(void)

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
  FUN_00126f80(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg9MsgAnalogE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg9MsgAnalogE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg9MsgAnalogE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg9MsgAnalogE"[iVar5];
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
      pcVar3 = "N3sys3msg9MsgAnalogE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg9MsgAnalogE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg9MsgAnalogE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_00128592;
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
LAB_00128592:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg9MsgAnalogE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00126f50((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x001186e8 initID<sys::msg::MsgAccel> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAccel>() */

int initID<sys::msg::MsgAccel>(void)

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
  FUN_00126f80(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg8MsgAccelE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg8MsgAccelE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg8MsgAccelE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg8MsgAccelE"[iVar5];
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
      pcVar3 = "N3sys3msg8MsgAccelE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg8MsgAccelE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg8MsgAccelE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_001289fa;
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
LAB_001289fa:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg8MsgAccelE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_00126f50((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x00119708 Msg<sys::msg::MsgLevelSelected>::~Msg */

/* Msg<sys::msg::MsgLevelSelected>::~Msg() */

void __thiscall Msg<sys::msg::MsgLevelSelected>::~Msg(Msg<sys::msg::MsgLevelSelected> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00119720 Msg<sys::msg::MsgDoneSelectionScale>::~Msg */

/* Msg<sys::msg::MsgDoneSelectionScale>::~Msg() */

void __thiscall
Msg<sys::msg::MsgDoneSelectionScale>::~Msg(Msg<sys::msg::MsgDoneSelectionScale> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00119738 Msg<sys::msg::MsgDoneSelectionScale>::MsgTypeId */

/* Msg<sys::msg::MsgDoneSelectionScale>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDoneSelectionScale>::MsgTypeId(void)

{
  return myid;
}



/* 0x00119748 Msg<sys::msg::MsgLevelSelected>::MsgTypeId */

/* Msg<sys::msg::MsgLevelSelected>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgLevelSelected>::MsgTypeId(void)

{
  return myid;
}



/* 0x00119758 Msg<sys::msg::MsgLevelSelected>::~Msg */

/* Msg<sys::msg::MsgLevelSelected>::~Msg() */

void __thiscall Msg<sys::msg::MsgLevelSelected>::~Msg(Msg<sys::msg::MsgLevelSelected> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011977c Msg<sys::msg::MsgDoneSelectionScale>::~Msg */

/* Msg<sys::msg::MsgDoneSelectionScale>::~Msg() */

void __thiscall
Msg<sys::msg::MsgDoneSelectionScale>::~Msg(Msg<sys::msg::MsgDoneSelectionScale> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00119a48 Msg<sys::msg::MsgDoneSelectionScale>::clone */

/* Msg<sys::msg::MsgDoneSelectionScale>::clone() const */

void Msg<sys::msg::MsgDoneSelectionScale>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00119ab4 Msg<sys::msg::MsgLevelSelected>::clone */

/* Msg<sys::msg::MsgLevelSelected>::clone() const */

void Msg<sys::msg::MsgLevelSelected>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0011ab10 SingletonStatic<PersistentData>::_GetHiddenPtr */

/* SingletonStatic<PersistentData>::_GetHiddenPtr() */

undefined1 * SingletonStatic<PersistentData>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if ((-1 < _GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance), iVar1 != 0)) {
    PersistentData::PersistentData((PersistentData *)_GetHiddenPtr()::_instance);
    __cxa_guard_release(&_GetHiddenPtr()::_instance);
    FUN_001cafac(_GetHiddenPtr()::_instance,PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  return _GetHiddenPtr()::_instance;
}



/* 0x0011af44 SingletonStatic<store::Store>::_GetHiddenPtr */

/* SingletonStatic<store::Store>::_GetHiddenPtr() */

undefined1 * SingletonStatic<store::Store>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if ((-1 < _GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance), iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid((StoreAndroid *)_GetHiddenPtr()::_instance);
    _GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&_GetHiddenPtr()::_instance);
    FUN_001cafac(_GetHiddenPtr()::_instance,store::Store::~Store + 1,&DAT_00245000);
  }
  return _GetHiddenPtr()::_instance;
}



/* 0x0011c374 Msg<sys::msg::MsgDeselectBack>::~Msg */

/* Msg<sys::msg::MsgDeselectBack>::~Msg() */

void __thiscall Msg<sys::msg::MsgDeselectBack>::~Msg(Msg<sys::msg::MsgDeselectBack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0011c38c Msg<sys::msg::MsgSetLevelInfo>::~Msg */

/* Msg<sys::msg::MsgSetLevelInfo>::~Msg() */

void __thiscall Msg<sys::msg::MsgSetLevelInfo>::~Msg(Msg<sys::msg::MsgSetLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0011c3a4 Msg<sys::msg::MsgHideLevelInfo>::~Msg */

/* Msg<sys::msg::MsgHideLevelInfo>::~Msg() */

void __thiscall Msg<sys::msg::MsgHideLevelInfo>::~Msg(Msg<sys::msg::MsgHideLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0011c3bc Msg<sys::msg::MsgHideLevelInfo>::MsgTypeId */

/* Msg<sys::msg::MsgHideLevelInfo>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgHideLevelInfo>::MsgTypeId(void)

{
  return myid;
}



/* 0x0011c3cc Msg<sys::msg::MsgSetLevelInfo>::MsgTypeId */

/* Msg<sys::msg::MsgSetLevelInfo>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgSetLevelInfo>::MsgTypeId(void)

{
  return myid;
}



/* 0x0011c3dc Msg<sys::msg::MsgDeselectBack>::MsgTypeId */

/* Msg<sys::msg::MsgDeselectBack>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDeselectBack>::MsgTypeId(void)

{
  return myid;
}



/* 0x0011c3ec Msg<sys::msg::MsgDeselectBack>::~Msg */

/* Msg<sys::msg::MsgDeselectBack>::~Msg() */

void __thiscall Msg<sys::msg::MsgDeselectBack>::~Msg(Msg<sys::msg::MsgDeselectBack> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011c410 Msg<sys::msg::MsgSetLevelInfo>::~Msg */

/* Msg<sys::msg::MsgSetLevelInfo>::~Msg() */

void __thiscall Msg<sys::msg::MsgSetLevelInfo>::~Msg(Msg<sys::msg::MsgSetLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011c434 Msg<sys::msg::MsgHideLevelInfo>::~Msg */

/* Msg<sys::msg::MsgHideLevelInfo>::~Msg() */

void __thiscall Msg<sys::msg::MsgHideLevelInfo>::~Msg(Msg<sys::msg::MsgHideLevelInfo> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011c740 Msg<sys::msg::MsgDeselectBack>::clone */

/* Msg<sys::msg::MsgDeselectBack>::clone() const */

void Msg<sys::msg::MsgDeselectBack>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0011c7ac Msg<sys::msg::MsgHideLevelInfo>::clone */

/* Msg<sys::msg::MsgHideLevelInfo>::clone() const */

void Msg<sys::msg::MsgHideLevelInfo>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0011c818 Msg<sys::msg::MsgSetLevelInfo>::clone */

/* Msg<sys::msg::MsgSetLevelInfo>::clone() const */

void Msg<sys::msg::MsgSetLevelInfo>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x20);
}



/* 0x0011d488 std::vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>::_M_fill_insert */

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
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar7 >> 2) < param_3) {
    uVar2 = (int)puVar7 - *(int *)this >> 2;
    if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar4 = uVar2;
    if (uVar2 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + uVar2;
    if ((uVar4 < uVar2) || (0x3fffffff < uVar4)) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (uVar4 == 0) {
        uVar3 = *param_4;
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar4 = param_3 - 1;
        uVar2 = uVar4 & 7;
        *puVar7 = uVar3;
        puVar5 = puVar7 + 1;
        if (uVar4 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        *puVar5 = uVar3;
                        puVar5 = puVar7 + 2;
                        uVar4 = param_3 - 2;
                      }
                      *puVar5 = uVar3;
                      puVar5 = puVar5 + 1;
                      uVar4 = uVar4 - 1;
                    }
                    *puVar5 = uVar3;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 - 1;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                  uVar4 = uVar4 - 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar4 = uVar4 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 - 1;
            }
            uVar4 = uVar4 - 1;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) goto LAB_0012d63c;
          }
          do {
            *puVar5 = uVar3;
            uVar4 = uVar4 - 8;
            puVar5[1] = uVar3;
            puVar5[2] = uVar3;
            puVar5[3] = uVar3;
            puVar5[4] = uVar3;
            puVar5[5] = uVar3;
            puVar5[6] = uVar3;
            puVar5[7] = uVar3;
            puVar5 = puVar5 + 8;
          } while (uVar4 != 0);
        }
LAB_0012d63c:
        iVar1 = (int)param_2 - (int)*(void **)this >> 2;
        sVar8 = 0;
        if (iVar1 != 0) {
          sVar8 = iVar1 << 2;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 4);
        sVar8 = 0;
        iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar1 != 0) {
          sVar8 = iVar1 * 4;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = sVar8 + (int)__dest;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  uVar3 = *param_4;
  uVar2 = (int)puVar7 - (int)param_2 >> 2;
  if (param_3 < uVar2) {
    iVar1 = (int)(param_3 * 4) >> 2;
    puVar5 = puVar7;
    if (iVar1 != 0) {
      memmove(puVar7,puVar7 + -param_3,iVar1 << 2);
      puVar5 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar5 + param_3;
    iVar1 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove(puVar7 + -iVar1,param_2,iVar1 * 4);
    }
    puVar7 = param_2 + param_3;
    if (puVar7 == param_2) {
      return;
    }
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 == puVar5) {
      return;
    }
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = param_2 + 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (puVar7 == puVar5) {
        return;
      }
    }
    do {
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar5);
    return;
  }
  iVar1 = param_3 - uVar2;
  if (iVar1 == 0) {
    puVar5 = puVar7;
    goto LAB_0012d526;
  }
  uVar6 = iVar1 - 1;
  uVar4 = uVar6 & 7;
  *puVar7 = uVar3;
  puVar5 = puVar7 + 1;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = puVar7 + 2;
                  uVar6 = iVar1 - 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 - 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      uVar6 = uVar6 - 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (uVar6 == 0) goto LAB_0012d524;
    }
    do {
      *puVar5 = uVar3;
      uVar6 = uVar6 - 8;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar6 != 0);
  }
LAB_0012d524:
  puVar5 = *(undefined4 **)(this + 4);
LAB_0012d526:
  puVar5 = puVar5 + iVar1;
  *(undefined4 **)(this + 4) = puVar5;
  sVar8 = 0;
  if (uVar2 != 0) {
    sVar8 = uVar2 * 4;
    memmove(puVar5,param_2,sVar8);
    puVar5 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar5 + sVar8;
  if (puVar7 != param_2) {
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 != puVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    *puVar5 = uVar3;
                    puVar5 = param_2 + 2;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        if (puVar7 == puVar5) {
          return;
        }
      }
      do {
        *puVar5 = uVar3;
        puVar5[1] = uVar3;
        puVar5[2] = uVar3;
        puVar5[3] = uVar3;
        puVar5[4] = uVar3;
        puVar5[5] = uVar3;
        puVar5[6] = uVar3;
        puVar5[7] = uVar3;
        puVar5 = puVar5 + 8;
      } while (puVar7 != puVar5);
    }
  }
  return;
}



/* 0x0011e968 MsgReceiver::RemoveListener */

/* MsgReceiver::RemoveListener(MsgReceiver_RListenId const&) */

void __thiscall MsgReceiver::RemoveListener(MsgReceiver *this,MsgReceiver_RListenId *param_1)

{
  MsgReceiver *pMVar1;
  MsgReceiver *pMVar2;
  MsgReceiver *pMVar3;
  MsgReceiver *pMVar4;
  void *pvVar5;
  
  if (*(int *)(this + 0x2c) != 0) {
    *(undefined1 *)(*(int *)param_1 + 0x1c) = 1;
                    /* WARNING: Subroutine does not return */
    operator_new(0x10);
  }
  if (*(MsgReceiver **)(this + 0x14) != (MsgReceiver *)0x0) {
    pMVar2 = *(MsgReceiver **)(this + 0x14);
    pMVar3 = this + 0x10;
    do {
      while (pMVar4 = pMVar2, *(int *)(pMVar4 + 0x10) < *(int *)(param_1 + 4)) {
        pMVar1 = pMVar4 + 0xc;
        pMVar2 = *(MsgReceiver **)pMVar1;
        pMVar4 = pMVar3;
        if (*(MsgReceiver **)pMVar1 == (MsgReceiver *)0x0) goto LAB_0012e9bc;
      }
      pMVar2 = *(MsgReceiver **)(pMVar4 + 8);
      pMVar3 = pMVar4;
    } while (*(MsgReceiver **)(pMVar4 + 8) != (MsgReceiver *)0x0);
LAB_0012e9bc:
    if ((this + 0x10 != pMVar4) && (*(int *)(pMVar4 + 0x10) <= *(int *)(param_1 + 4))) {
      pvVar5 = *(void **)param_1;
      FUN_001cbe6c(pvVar5);
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar5);
    }
  }
  return;
}



/* 0x0011ec98 std::vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>>::_M_insert_aux */

/* std::vector<sys::menu::MenuCheckBox*, std::allocator<sys::menu::MenuCheckBox*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::menu::MenuCheckBox**,
   std::vector<sys::menu::MenuCheckBox*, std::allocator<sys::menu::MenuCheckBox*> > >,
   sys::menu::MenuCheckBox* const&) */

void __thiscall
std::vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>>::_M_insert_aux
          (vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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



/* 0x0011ed84 std::vector<OPTION_ID,std::allocator<OPTION_ID>>::_M_insert_aux */

/* std::vector<OPTION_ID, std::allocator<OPTION_ID>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<OPTION_ID*, std::vector<OPTION_ID,
   std::allocator<OPTION_ID> > >, OPTION_ID const&) */

void __thiscall
std::vector<OPTION_ID,std::allocator<OPTION_ID>>::_M_insert_aux
          (vector<OPTION_ID,std::allocator<OPTION_ID>> *this,undefined4 *param_2,undefined4 *param_3
          )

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



/* 0x0011f350 std::vector<game::Flame*,std::allocator<game::Flame*>>::_M_insert_aux */

/* std::vector<game::Flame*, std::allocator<game::Flame*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<game::Flame**, std::vector<game::Flame*,
   std::allocator<game::Flame*> > >, game::Flame* const&) */

void __thiscall
std::vector<game::Flame*,std::allocator<game::Flame*>>::_M_insert_aux
          (vector<game::Flame*,std::allocator<game::Flame*>> *this,undefined4 *param_2,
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



/* 0x0011f43c std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back */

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
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *puVar1 = *param_1;
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return;
}



/* 0x00120350 std::vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>>::_M_insert_aux */

/* std::vector<sys::gfx::GfxSprite*, std::allocator<sys::gfx::GfxSprite*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::gfx::GfxSprite**,
   std::vector<sys::gfx::GfxSprite*, std::allocator<sys::gfx::GfxSprite*> > >, sys::gfx::GfxSprite*
   const&) */

void __thiscall
std::vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>>::_M_insert_aux
          (vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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



/* 0x00122954 std::vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>::_M_fill_insert */

/* std::vector<sys::menu::MenuSpriteElement*, std::allocator<sys::menu::MenuSpriteElement*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<sys::menu::MenuSpriteElement**,
   std::vector<sys::menu::MenuSpriteElement*, std::allocator<sys::menu::MenuSpriteElement*> > >,
   unsigned int, sys::menu::MenuSpriteElement* const&) */

void __thiscall
std::vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>::
_M_fill_insert(vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>
               *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar7 >> 2) < param_3) {
    uVar2 = (int)puVar7 - *(int *)this >> 2;
    if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar4 = uVar2;
    if (uVar2 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + uVar2;
    if ((uVar4 < uVar2) || (0x3fffffff < uVar4)) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (uVar4 == 0) {
        uVar3 = *param_4;
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar4 = param_3 - 1;
        uVar2 = uVar4 & 7;
        *puVar7 = uVar3;
        puVar5 = puVar7 + 1;
        if (uVar4 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        *puVar5 = uVar3;
                        puVar5 = puVar7 + 2;
                        uVar4 = param_3 - 2;
                      }
                      *puVar5 = uVar3;
                      puVar5 = puVar5 + 1;
                      uVar4 = uVar4 - 1;
                    }
                    *puVar5 = uVar3;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 - 1;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                  uVar4 = uVar4 - 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar4 = uVar4 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 - 1;
            }
            uVar4 = uVar4 - 1;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) goto LAB_00132b08;
          }
          do {
            *puVar5 = uVar3;
            uVar4 = uVar4 - 8;
            puVar5[1] = uVar3;
            puVar5[2] = uVar3;
            puVar5[3] = uVar3;
            puVar5[4] = uVar3;
            puVar5[5] = uVar3;
            puVar5[6] = uVar3;
            puVar5[7] = uVar3;
            puVar5 = puVar5 + 8;
          } while (uVar4 != 0);
        }
LAB_00132b08:
        iVar1 = (int)param_2 - (int)*(void **)this >> 2;
        sVar8 = 0;
        if (iVar1 != 0) {
          sVar8 = iVar1 << 2;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 4);
        sVar8 = 0;
        iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar1 != 0) {
          sVar8 = iVar1 * 4;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = sVar8 + (int)__dest;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  uVar3 = *param_4;
  uVar2 = (int)puVar7 - (int)param_2 >> 2;
  if (param_3 < uVar2) {
    iVar1 = (int)(param_3 * 4) >> 2;
    puVar5 = puVar7;
    if (iVar1 != 0) {
      memmove(puVar7,puVar7 + -param_3,iVar1 << 2);
      puVar5 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar5 + param_3;
    iVar1 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove(puVar7 + -iVar1,param_2,iVar1 * 4);
    }
    puVar7 = param_2 + param_3;
    if (puVar7 == param_2) {
      return;
    }
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 == puVar5) {
      return;
    }
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = param_2 + 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (puVar7 == puVar5) {
        return;
      }
    }
    do {
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar5);
    return;
  }
  iVar1 = param_3 - uVar2;
  if (iVar1 == 0) {
    puVar5 = puVar7;
    goto LAB_001329f2;
  }
  uVar6 = iVar1 - 1;
  uVar4 = uVar6 & 7;
  *puVar7 = uVar3;
  puVar5 = puVar7 + 1;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = puVar7 + 2;
                  uVar6 = iVar1 - 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 - 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      uVar6 = uVar6 - 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (uVar6 == 0) goto LAB_001329f0;
    }
    do {
      *puVar5 = uVar3;
      uVar6 = uVar6 - 8;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar6 != 0);
  }
LAB_001329f0:
  puVar5 = *(undefined4 **)(this + 4);
LAB_001329f2:
  puVar5 = puVar5 + iVar1;
  *(undefined4 **)(this + 4) = puVar5;
  sVar8 = 0;
  if (uVar2 != 0) {
    sVar8 = uVar2 * 4;
    memmove(puVar5,param_2,sVar8);
    puVar5 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar5 + sVar8;
  if (puVar7 != param_2) {
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 != puVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    *puVar5 = uVar3;
                    puVar5 = param_2 + 2;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        if (puVar7 == puVar5) {
          return;
        }
      }
      do {
        *puVar5 = uVar3;
        puVar5[1] = uVar3;
        puVar5[2] = uVar3;
        puVar5[3] = uVar3;
        puVar5[4] = uVar3;
        puVar5[5] = uVar3;
        puVar5[6] = uVar3;
        puVar5[7] = uVar3;
        puVar5 = puVar5 + 8;
      } while (puVar7 != puVar5);
    }
  }
  return;
}



/* 0x00124380 Msg<sys::msg::MsgFinishedDownload>::~Msg */

/* Msg<sys::msg::MsgFinishedDownload>::~Msg() */

void __thiscall Msg<sys::msg::MsgFinishedDownload>::~Msg(Msg<sys::msg::MsgFinishedDownload> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00124398 Msg<sys::msg::MsgDownloadProgress>::~Msg */

/* Msg<sys::msg::MsgDownloadProgress>::~Msg() */

void __thiscall Msg<sys::msg::MsgDownloadProgress>::~Msg(Msg<sys::msg::MsgDownloadProgress> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x001243c8 Msg<sys::msg::MsgDownloadProgress>::MsgTypeId */

/* Msg<sys::msg::MsgDownloadProgress>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgDownloadProgress>::MsgTypeId(void)

{
  return myid;
}



/* 0x001243d8 Msg<sys::msg::MsgFinishedDownload>::MsgTypeId */

/* Msg<sys::msg::MsgFinishedDownload>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgFinishedDownload>::MsgTypeId(void)

{
  return myid;
}



/* 0x001243e8 Msg<sys::msg::MsgFinishedDownload>::~Msg */

/* Msg<sys::msg::MsgFinishedDownload>::~Msg() */

void __thiscall Msg<sys::msg::MsgFinishedDownload>::~Msg(Msg<sys::msg::MsgFinishedDownload> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0012440c Msg<sys::msg::MsgDownloadProgress>::~Msg */

/* Msg<sys::msg::MsgDownloadProgress>::~Msg() */

void __thiscall Msg<sys::msg::MsgDownloadProgress>::~Msg(Msg<sys::msg::MsgDownloadProgress> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00124454 Msg<sys::msg::MsgDownloadProgress>::clone */

/* Msg<sys::msg::MsgDownloadProgress>::clone() const */

void Msg<sys::msg::MsgDownloadProgress>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0012476c Msg<sys::msg::MsgFinishedDownload>::clone */

/* Msg<sys::msg::MsgFinishedDownload>::clone() const */

void Msg<sys::msg::MsgFinishedDownload>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x00124b18 initID<sys::msg::MsgDownloadProgress> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgDownloadProgress>() */

int initID<sys::msg::MsgDownloadProgress>(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *pcStack_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
  }
  iVar1 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_0024ba2c;
  FUN_001ee974(local_238,&DAT_0021c41c,0);
  cVar3 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N3sys3msg19MsgDownloadProgressE"[iVar5 + local_254];
        iVar7 = local_254 + iVar5;
        iVar4 = iVar5;
      } while ((byte)(cVar3 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      iVar7 = local_254;
    }
    local_22c[iVar5] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar8 = "N3sys3msg19MsgDownloadProgressE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N3sys3msg19MsgDownloadProgressE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N3sys3msg19MsgDownloadProgressE"[iVar7];
      if ((*(uint *)(local_238[0] + -8) < uVar9) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar9);
        iVar4 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar4] = cVar3;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar9;
        local_238[0][uVar9] = 0;
      }
      pcVar10 = "N3sys3msg19MsgDownloadProgressE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N3sys3msg19MsgDownloadProgressE"[iVar7 + 1];
              iVar4 = *(int *)(local_238[0] + -0xc);
              uVar2 = iVar4 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar2);
                iVar4 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar4] = cVar3;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar2;
                local_238[0][uVar2] = 0;
              }
              pcVar10 = "N3sys3msg19MsgDownloadProgressE" + iVar7 + 2;
            }
            cVar3 = *pcVar10;
            iVar4 = *(int *)(local_238[0] + -0xc);
            uVar2 = iVar4 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar2);
              iVar4 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar4] = cVar3;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar2;
              local_238[0][uVar2] = 0;
            }
            pcVar10 = pcVar10 + 1;
          }
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar8) goto LAB_00134e1c;
        }
        do {
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          cVar3 = pcVar10[1];
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[2];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[3];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 4;
        } while (pcVar10 != pcVar8);
      }
    }
LAB_00134e1c:
    local_254 = local_254 + iVar7;
    cVar3 = "N3sys3msg19MsgDownloadProgressE"[local_254];
    if ((cVar3 == 'E') || (cVar3 == '\0')) {
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      FUN_001ef088(&pcStack_230,local_238);
      FUN_001eee04(&pcStack_230,&DAT_0021c8fc,2);
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&pcStack_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        }
        else {
          FUN_001ef088(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,
                       &pcStack_230);
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ + 4;
      }
      if ((pcStack_230 + -0xc != (code *)&DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(pcStack_230 + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(pcStack_230 + -0xc,auStack_23c);
      }
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      pcStack_230 = MsgBase::deserialize + 1;
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
        std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
        ::_M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                         *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,
                        &pcStack_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        }
        else {
          *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
               MsgBase::deserialize + 1;
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ + 4;
      }
      puVar6 = (undefined4 *)(local_238[0] + -0xc);
      if ((puVar6 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(local_238[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar6,&pcStack_230);
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar1 >> 2;
    }
  } while( true );
}



/* 0x001250d0 initID<sys::msg::MsgFinishedDownload> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgFinishedDownload>() */

int initID<sys::msg::MsgFinishedDownload>(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
  }
  iVar1 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_0024ba2c;
  FUN_001ee974(local_238,&DAT_0021c41c,0);
  cVar3 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N3sys3msg19MsgFinishedDownloadE"[iVar5 + local_254];
        iVar7 = local_254 + iVar5;
        iVar4 = iVar5;
      } while ((byte)(cVar3 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      iVar7 = local_254;
    }
    local_22c[iVar5] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar8 = "N3sys3msg19MsgFinishedDownloadE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N3sys3msg19MsgFinishedDownloadE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N3sys3msg19MsgFinishedDownloadE"[iVar7];
      if ((*(uint *)(local_238[0] + -8) < uVar9) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar9);
        iVar4 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar4] = cVar3;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar9;
        local_238[0][uVar9] = 0;
      }
      pcVar10 = "N3sys3msg19MsgFinishedDownloadE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N3sys3msg19MsgFinishedDownloadE"[iVar7 + 1];
              iVar4 = *(int *)(local_238[0] + -0xc);
              uVar2 = iVar4 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar2);
                iVar4 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar4] = cVar3;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar2;
                local_238[0][uVar2] = 0;
              }
              pcVar10 = "N3sys3msg19MsgFinishedDownloadE" + iVar7 + 2;
            }
            cVar3 = *pcVar10;
            iVar4 = *(int *)(local_238[0] + -0xc);
            uVar2 = iVar4 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar2);
              iVar4 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar4] = cVar3;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar2;
              local_238[0][uVar2] = 0;
            }
            pcVar10 = pcVar10 + 1;
          }
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar8) goto LAB_001353d4;
        }
        do {
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          cVar3 = pcVar10[1];
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[2];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[3];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 4;
        } while (pcVar10 != pcVar8);
      }
    }
LAB_001353d4:
    local_254 = local_254 + iVar7;
    cVar3 = "N3sys3msg19MsgFinishedDownloadE"[local_254];
    if ((cVar3 == 'E') || (cVar3 == '\0')) {
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      FUN_001ef088(&local_230,local_238);
      FUN_001eee04(&local_230,&DAT_0021c8fc,2);
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        }
        else {
          FUN_001ef088(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230
                      );
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ + 4;
      }
      if ((local_230 + -0xc != (code *)&DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(local_230 + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(local_230 + -0xc,auStack_23c);
      }
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      local_230 = MsgBase::deserialize + 1;
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
        std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
        ::_M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                         *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,
                        &local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        }
        else {
          *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
               MsgBase::deserialize + 1;
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ + 4;
      }
      puVar6 = (undefined4 *)(local_238[0] + -0xc);
      if ((puVar6 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(local_238[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar6,&local_230);
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar1 >> 2;
    }
  } while( true );
}



/* 0x00125688 initID<sys::msg::MsgNetworkTransferEnd> */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgNetworkTransferEnd>() */

int initID<sys::msg::MsgNetworkTransferEnd>(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  int local_25c;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
  }
  iVar2 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_0024ba2c;
  FUN_001ee974(local_238,&DAT_0021c41c,0);
  cVar5 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar5 - 0x30U) < 10) {
      iVar6 = 0;
      do {
        iVar7 = iVar6 + 1;
        local_22c[iVar6] = cVar5;
        cVar5 = "N3sys3msg21MsgNetworkTransferEndE"[iVar7 + local_254];
        iVar9 = local_254 + iVar7;
        iVar6 = iVar7;
      } while ((byte)(cVar5 - 0x30U) < 10);
    }
    else {
      iVar7 = 0;
      iVar9 = local_254;
    }
    local_22c[iVar7] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) == 0) {
      iVar6 = -0x5d4;
      if (0 < local_254) goto LAB_00135740;
LAB_00135a8a:
      local_25c = *(int *)((int)&__DT_PLTGOT + iVar6);
    }
    else {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
      iVar6 = FUN_00135c22;
      if (local_254 < 1) goto LAB_00135a8a;
LAB_00135740:
      local_25c = *(int *)((int)&__DT_PLTGOT + iVar6);
      puVar3 = (undefined1 *)(local_25c + iVar9);
      puVar10 = (undefined1 *)(local_25c + local_254 + iVar9);
      uVar4 = (uint)(puVar10 + ~(uint)puVar3) & 3;
      iVar6 = *(int *)(local_238[0] + -0xc);
      uVar11 = iVar6 + 1;
      uVar1 = *puVar3;
      if ((*(uint *)(local_238[0] + -8) < uVar11) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar11);
        iVar6 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar6] = uVar1;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar11;
        local_238[0][uVar11] = 0;
      }
      puVar12 = puVar3 + 1;
      if (puVar12 != puVar10) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              uVar1 = puVar3[1];
              iVar6 = *(int *)(local_238[0] + -0xc);
              uVar4 = iVar6 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar4) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar4);
                iVar6 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar6] = uVar1;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar4;
                local_238[0][uVar4] = 0;
              }
              puVar12 = puVar3 + 2;
            }
            uVar1 = *puVar12;
            iVar6 = *(int *)(local_238[0] + -0xc);
            uVar4 = iVar6 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar4) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar4);
              iVar6 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar6] = uVar1;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar4;
              local_238[0][uVar4] = 0;
            }
            puVar12 = puVar12 + 1;
          }
          uVar1 = *puVar12;
          iVar6 = *(int *)(local_238[0] + -0xc);
          uVar4 = iVar6 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar4) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar4);
            iVar6 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar6] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar4;
            local_238[0][uVar4] = 0;
          }
          puVar12 = puVar12 + 1;
          if (puVar12 == puVar10) goto LAB_0013598c;
        }
        do {
          uVar1 = *puVar12;
          iVar6 = *(int *)(local_238[0] + -0xc);
          uVar4 = iVar6 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar4) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar4);
            iVar6 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar6] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar4;
            local_238[0][uVar4] = 0;
          }
          uVar1 = puVar12[1];
          iVar6 = *(int *)(local_238[0] + -0xc);
          uVar4 = iVar6 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar4) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar4);
            iVar6 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar6] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar4;
            local_238[0][uVar4] = 0;
          }
          iVar6 = *(int *)(local_238[0] + -0xc);
          uVar1 = puVar12[2];
          uVar4 = iVar6 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar4) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar4);
            iVar6 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar6] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar4;
            local_238[0][uVar4] = 0;
          }
          iVar6 = *(int *)(local_238[0] + -0xc);
          uVar1 = puVar12[3];
          uVar4 = iVar6 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar4) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar4);
            iVar6 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar6] = uVar1;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar4;
            local_238[0][uVar4] = 0;
          }
          puVar12 = puVar12 + 4;
        } while (puVar12 != puVar10);
      }
    }
LAB_0013598c:
    local_254 = local_254 + iVar9;
    cVar5 = *(char *)(local_25c + local_254);
    if ((cVar5 == 'E') || (cVar5 == '\0')) {
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar6 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      FUN_001ef088(&local_230,local_238);
      FUN_001eee04(&local_230,&DAT_0021c8fc,2);
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        }
        else {
          FUN_001ef088(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230
                      );
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ + 4;
      }
      if (((undefined4 *)(local_230 + -0xc) != &DAT_0024ba20) &&
         (iVar6 = FUN_001fc7b0(local_230 + -4,0xffffffff), iVar6 < 1)) {
        FUN_001ee4cc((undefined4 *)(local_230 + -0xc),auStack_23c);
      }
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar6 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      local_230 = *(int *)((int)&__DT_PLTGOT + FUN_00135c22);
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
        std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
        ::_M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                         *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,
                        &local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        }
        else {
          *(int *)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = local_230;
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ + 4;
      }
      puVar8 = (undefined4 *)(local_238[0] + -0xc);
      if ((puVar8 != &DAT_0024ba20) &&
         (iVar6 = FUN_001fc7b0(local_238[0] + -4,0xffffffff), iVar6 < 1)) {
        FUN_001ee4cc(puVar8,&local_230);
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar2 >> 2;
    }
  } while( true );
}



/* 0x00125c40 initID<sys::msg::MsgNetworkTransferBegin> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgNetworkTransferBegin>() */

int initID<sys::msg::MsgNetworkTransferBegin>(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
  }
  iVar1 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_0024ba2c;
  FUN_001ee974(local_238,&DAT_0021c41c,0);
  cVar3 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N3sys3msg23MsgNetworkTransferBeginE"[iVar5 + local_254];
        iVar7 = local_254 + iVar5;
        iVar4 = iVar5;
      } while ((byte)(cVar3 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      iVar7 = local_254;
    }
    local_22c[iVar5] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar8 = "N3sys3msg23MsgNetworkTransferBeginE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N3sys3msg23MsgNetworkTransferBeginE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N3sys3msg23MsgNetworkTransferBeginE"[iVar7];
      if ((*(uint *)(local_238[0] + -8) < uVar9) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar9);
        iVar4 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar4] = cVar3;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar9;
        local_238[0][uVar9] = 0;
      }
      pcVar10 = "N3sys3msg23MsgNetworkTransferBeginE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N3sys3msg23MsgNetworkTransferBeginE"[iVar7 + 1];
              iVar4 = *(int *)(local_238[0] + -0xc);
              uVar2 = iVar4 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar2);
                iVar4 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar4] = cVar3;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar2;
                local_238[0][uVar2] = 0;
              }
              pcVar10 = "N3sys3msg23MsgNetworkTransferBeginE" + iVar7 + 2;
            }
            cVar3 = *pcVar10;
            iVar4 = *(int *)(local_238[0] + -0xc);
            uVar2 = iVar4 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar2);
              iVar4 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar4] = cVar3;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar2;
              local_238[0][uVar2] = 0;
            }
            pcVar10 = pcVar10 + 1;
          }
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar8) goto LAB_00135f44;
        }
        do {
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          cVar3 = pcVar10[1];
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[2];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[3];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 4;
        } while (pcVar10 != pcVar8);
      }
    }
LAB_00135f44:
    local_254 = local_254 + iVar7;
    cVar3 = "N3sys3msg23MsgNetworkTransferBeginE"[local_254];
    if ((cVar3 == 'E') || (cVar3 == '\0')) {
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      FUN_001ef088(&local_230,local_238);
      FUN_001eee04(&local_230,&DAT_0021c8fc,2);
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        }
        else {
          FUN_001ef088(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230
                      );
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ + 4;
      }
      if ((local_230 + -0xc != (code *)&DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(local_230 + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(local_230 + -0xc,auStack_23c);
      }
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      local_230 = MsgBase::deserialize + 1;
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
        std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
        ::_M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                         *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,
                        &local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        }
        else {
          *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
               MsgBase::deserialize + 1;
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ + 4;
      }
      puVar6 = (undefined4 *)(local_238[0] + -0xc);
      if ((puVar6 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(local_238[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar6,&local_230);
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar1 >> 2;
    }
  } while( true );
}



/* 0x001261f8 initID<sys::msg::MsgNetworkError> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgNetworkError>() */

int initID<sys::msg::MsgNetworkError>(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  code *local_230;
  char local_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                 MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
  }
  iVar1 = SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ -
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_;
  local_238[0] = &DAT_0024ba2c;
  FUN_001ee974(local_238,&DAT_0021c41c,0);
  cVar3 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N3sys3msg15MsgNetworkErrorE"[iVar5 + local_254];
        iVar7 = local_254 + iVar5;
        iVar4 = iVar5;
      } while ((byte)(cVar3 - 0x30U) < 10);
    }
    else {
      iVar5 = 0;
      iVar7 = local_254;
    }
    local_22c[iVar5] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar8 = "N3sys3msg15MsgNetworkErrorE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N3sys3msg15MsgNetworkErrorE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N3sys3msg15MsgNetworkErrorE"[iVar7];
      if ((*(uint *)(local_238[0] + -8) < uVar9) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar9);
        iVar4 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar4] = cVar3;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar9;
        local_238[0][uVar9] = 0;
      }
      pcVar10 = "N3sys3msg15MsgNetworkErrorE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N3sys3msg15MsgNetworkErrorE"[iVar7 + 1];
              iVar4 = *(int *)(local_238[0] + -0xc);
              uVar2 = iVar4 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar2);
                iVar4 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar4] = cVar3;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar2;
                local_238[0][uVar2] = 0;
              }
              pcVar10 = "N3sys3msg15MsgNetworkErrorE" + iVar7 + 2;
            }
            cVar3 = *pcVar10;
            iVar4 = *(int *)(local_238[0] + -0xc);
            uVar2 = iVar4 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar2);
              iVar4 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar4] = cVar3;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar2;
              local_238[0][uVar2] = 0;
            }
            pcVar10 = pcVar10 + 1;
          }
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 1;
          if (pcVar10 == pcVar8) goto LAB_001364fc;
        }
        do {
          cVar3 = *pcVar10;
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          cVar3 = pcVar10[1];
          iVar4 = *(int *)(local_238[0] + -0xc);
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[2];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          iVar4 = *(int *)(local_238[0] + -0xc);
          cVar3 = pcVar10[3];
          uVar2 = iVar4 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar2) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar2);
            iVar4 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar4] = cVar3;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar2;
            local_238[0][uVar2] = 0;
          }
          pcVar10 = pcVar10 + 4;
        } while (pcVar10 != pcVar8);
      }
    }
LAB_001364fc:
    local_254 = local_254 + iVar7;
    cVar3 = "N3sys3msg15MsgNetworkErrorE"[local_254];
    if ((cVar3 == 'E') || (cVar3 == '\0')) {
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      FUN_001ef088(&local_230,local_238);
      FUN_001eee04(&local_230,&DAT_0021c8fc,2);
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                   SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        }
        else {
          FUN_001ef088(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_,&local_230
                      );
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ + 4;
      }
      if ((local_230 + -0xc != (code *)&DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(local_230 + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(local_230 + -0xc,auStack_23c);
      }
      if (((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance)
         , iVar4 != 0)) {
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._0_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._4_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._8_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._12_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_ = 0;
        __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,
                     MsgTypeRegistry::~MsgTypeRegistry + 1,&DAT_00245000);
      }
      local_230 = MsgBase::deserialize + 1;
      if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ ==
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._20_4_) {
        std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
        ::_M_insert_aux((vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
                         *)(SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance + 0xc),
                        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_,
                        &local_230);
      }
      else {
        if (SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ == 0) {
          SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ = 0;
        }
        else {
          *(code **)SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
               MsgBase::deserialize + 1;
        }
        SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ =
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance._16_4_ + 4;
      }
      puVar6 = (undefined4 *)(local_238[0] + -0xc);
      if ((puVar6 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(local_238[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar6,&local_230);
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar1 >> 2;
    }
  } while( true );
}



/* 0x00126c04 Msg<sys::msg::MsgNetworkError>::~Msg */

/* Msg<sys::msg::MsgNetworkError>::~Msg() */

void __thiscall Msg<sys::msg::MsgNetworkError>::~Msg(Msg<sys::msg::MsgNetworkError> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00126c1c Msg<sys::msg::MsgNetworkTransferBegin>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferBegin>::~Msg() */

void __thiscall
Msg<sys::msg::MsgNetworkTransferBegin>::~Msg(Msg<sys::msg::MsgNetworkTransferBegin> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00126c34 Msg<sys::msg::MsgNetworkTransferEnd>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferEnd>::~Msg() */

void __thiscall
Msg<sys::msg::MsgNetworkTransferEnd>::~Msg(Msg<sys::msg::MsgNetworkTransferEnd> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00126c7c Msg<sys::msg::MsgNetworkTransferEnd>::MsgTypeId */

/* Msg<sys::msg::MsgNetworkTransferEnd>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgNetworkTransferEnd>::MsgTypeId(void)

{
  return myid;
}



/* 0x00126c8c Msg<sys::msg::MsgNetworkTransferBegin>::MsgTypeId */

/* Msg<sys::msg::MsgNetworkTransferBegin>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgNetworkTransferBegin>::MsgTypeId(void)

{
  return myid;
}



/* 0x00126c9c Msg<sys::msg::MsgNetworkError>::MsgTypeId */

/* Msg<sys::msg::MsgNetworkError>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgNetworkError>::MsgTypeId(void)

{
  return myid;
}



/* 0x00126cac Msg<sys::msg::MsgNetworkError>::~Msg */

/* Msg<sys::msg::MsgNetworkError>::~Msg() */

void __thiscall Msg<sys::msg::MsgNetworkError>::~Msg(Msg<sys::msg::MsgNetworkError> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00126cd0 Msg<sys::msg::MsgNetworkTransferBegin>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferBegin>::~Msg() */

void __thiscall
Msg<sys::msg::MsgNetworkTransferBegin>::~Msg(Msg<sys::msg::MsgNetworkTransferBegin> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00126cf4 Msg<sys::msg::MsgNetworkTransferEnd>::~Msg */

/* Msg<sys::msg::MsgNetworkTransferEnd>::~Msg() */

void __thiscall
Msg<sys::msg::MsgNetworkTransferEnd>::~Msg(Msg<sys::msg::MsgNetworkTransferEnd> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00126d60 Msg<sys::msg::MsgNetworkTransferEnd>::clone */

/* Msg<sys::msg::MsgNetworkTransferEnd>::clone() const */

void Msg<sys::msg::MsgNetworkTransferEnd>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00126d9c Msg<sys::msg::MsgNetworkTransferBegin>::clone */

/* Msg<sys::msg::MsgNetworkTransferBegin>::clone() const */

void Msg<sys::msg::MsgNetworkTransferBegin>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00126dd8 Msg<sys::msg::MsgNetworkError>::clone */

/* Msg<sys::msg::MsgNetworkError>::clone() const */

void Msg<sys::msg::MsgNetworkError>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x001274e8 std::vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>>::_M_insert_aux */

/* std::vector<sys::network::CURLWrapper*, std::allocator<sys::network::CURLWrapper*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::network::CURLWrapper**,
   std::vector<sys::network::CURLWrapper*, std::allocator<sys::network::CURLWrapper*> > >,
   sys::network::CURLWrapper* const&) */

void __thiscall
std::vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>>::_M_insert_aux
          (vector<sys::network::CURLWrapper*,std::allocator<sys::network::CURLWrapper*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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



/* 0x00127784 MACAddress */

/* MACAddress(char*, char const*) */

void MACAddress(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  char acStack_5c [4];
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  short local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  local_50 = 0x30687465;
  local_4c = 0;
  iVar1 = socket(2,2,0);
  iVar2 = ioctl(iVar1,0x8927,&local_50);
  close(iVar1);
  uVar3 = 0;
  if ((iVar2 == 0) && (uVar3 = 0, local_40 == 1)) {
    local_58 = local_3e;
    local_56 = local_3c;
    local_54 = local_3a;
    iVar1 = 0;
    *param_1 = '\0';
    iVar2 = 1;
    do {
      if (iVar1 == 0) {
        sprintf(acStack_5c,"%02X",(uint)(byte)local_58);
        strcat(param_1,acStack_5c);
      }
      else {
        sVar4 = strlen(param_1);
        (param_1 + sVar4)[1] = '\0';
        param_1[sVar4] = ':';
        sprintf(acStack_5c,"%02X",(uint)(byte)acStack_5c[iVar1 + 4]);
        strcat(param_1,acStack_5c);
        if (iVar2 == 6) goto code_r0x0013784a;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 1;
    } while( true );
  }
LAB_001377d4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
code_r0x0013784a:
  uVar3 = 1;
  goto LAB_001377d4;
}



/* 0x00127f10 UrlConnection::UrlConnection */

/* UrlConnection::UrlConnection() */

void __thiscall UrlConnection::UrlConnection(UrlConnection *this)

{
  *(undefined1 **)(this + 0x204) = &DAT_0024ba2c;
  *(undefined4 *)this = 0;
  return;
}



/* 0x00127f30 UrlConnection::run */

/* UrlConnection::run(char const*) */

undefined4 __thiscall UrlConnection::run(UrlConnection *this,char *param_1)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  void *local_2c;
  void *local_28;
  undefined4 local_24;
  
  local_28 = (void *)0x0;
  local_24 = 0;
  local_2c = (void *)0x0;
  runAndroidUrlConnect(param_1,(vector *)&local_2c);
  if (local_28 == local_2c) {
    uVar6 = 0;
    pvVar2 = local_28;
  }
  else {
    uVar5 = 0;
    do {
      iVar4 = *(int *)(this + 0x204);
      uVar1 = *(undefined1 *)((int)local_2c + uVar5);
      iVar3 = *(int *)(iVar4 + -0xc);
      uVar7 = iVar3 + 1;
      if ((*(uint *)(iVar4 + -8) < uVar7) || (0 < *(int *)(iVar4 + -4))) {
        FUN_001eec6c(this + 0x204,uVar7);
        iVar4 = *(int *)(this + 0x204);
        iVar3 = *(int *)(iVar4 + -0xc);
      }
      *(undefined1 *)(iVar4 + iVar3) = uVar1;
      iVar3 = *(int *)(this + 0x204);
      if ((uint *)(iVar3 + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(iVar3 + -4) = 0;
        *(uint *)(iVar3 + -0xc) = uVar7;
        *(undefined1 *)(iVar3 + uVar7) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)local_28 - (int)local_2c));
    uVar6 = 1;
    pvVar2 = local_2c;
  }
  if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar2);
  }
  return uVar6;
}



/* 0x00127ff0 UrlConnection::data */

/* UrlConnection::data() const */

UrlConnection * __thiscall UrlConnection::data(UrlConnection *this)

{
  return this + 0x204;
}



/* 0x00127ff8 UrlConnection::init */

/* UrlConnection::init(void*&, char const*) */

undefined4 UrlConnection::init(void **param_1,char *param_2)

{
  return 0;
}



/* 0x00127ffc UrlConnection::writer */

/* UrlConnection::writer(char*, unsigned int, unsigned int, std::string*) */

int UrlConnection::writer(char *param_1,uint param_2,uint param_3,string *param_4)

{
  int iVar1;
  
  if (param_4 == (string *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 * param_3;
    FUN_001eee04(param_4,param_1,iVar1,param_4,param_4);
  }
  return iVar1;
}



/* 0x00128430 std::_Rb_tree<sys::res::KeyType,std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>,std::_Select1st<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>::_M_erase */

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
  
  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(void **)(param_1 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(param_1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(param_1 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x14));
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(void **)((int)pvVar2 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar2 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x14));
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(void **)((int)pvVar2 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar2 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 == (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar1);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x14));
  }
  pvVar1 = *(void **)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
    if (*(void **)((int)pvVar2 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar2 + 0x14));
  }
  pvVar2 = *(void **)((int)pvVar1 + 0xc);
  if (pvVar2 != (void *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)((int)pvVar2 + 0xc));
    if (*(void **)((int)pvVar2 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar2);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar2 + 0x14));
  }
  if (*(void **)((int)pvVar1 + 0x14) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(void **)((int)pvVar1 + 0x14));
}



/* 0x00128668 std::vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x0013890e) */
/* WARNING: Removing unreachable block (ram,0x00138916) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<sys::Ref<sys::res::AELayer>, std::allocator<sys::Ref<sys::res::AELayer> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::res::AELayer>*,
   std::vector<sys::Ref<sys::res::AELayer>, std::allocator<sys::Ref<sys::res::AELayer> > > >,
   sys::Ref<sys::res::AELayer> const&) */

void __thiscall
std::vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>>::_M_insert_aux
          (vector<sys::Ref<sys::res::AELayer>,std::allocator<sys::Ref<sys::res::AELayer>>> *this,
          int *param_2,int *param_3)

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
          if (iVar3 == 0) goto LAB_0013885e;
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
LAB_0013885e:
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
LAB_001388d8:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar6);
  }
  uVar1 = uVar6 * 2;
  if ((uVar1 < uVar6) || (0x3fffffff < uVar1)) {
    uVar6 = 0xfffffffc;
    goto LAB_001388d8;
  }
  uVar6 = uVar6 << 3;
  if (uVar1 != 0) goto LAB_001388d8;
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
        if (piVar5 == param_2) goto LAB_00138a8a;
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
LAB_00138a8a:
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
        if (piVar2 == piVar5) goto LAB_00138c34;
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
LAB_00138c34:
    piVar5 = param_2 + 1;
    param_2 = *(int **)(this + 4);
    local_34 = local_34 + ((uint)((int)piVar2 - (int)piVar5) >> 2) + 1;
  }
  piVar2 = *(int **)this;
  if (piVar2 == param_2) goto LAB_00138d7c;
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
      if (param_2 == piVar5) goto LAB_00138d7a;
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
LAB_00138d7a:
  param_2 = *(int **)this;
LAB_00138d7c:
  if (param_2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(param_2);
  }
  *(undefined4 *)this = 0;
  *(int **)(this + 4) = local_34;
  *(uint *)(this + 8) = uVar6;
  return;
}



/* 0x00128f10 std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::_M_insert_aux */

/* std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::res::KeyFrameBase**,
   std::vector<sys::res::KeyFrameBase*, std::allocator<sys::res::KeyFrameBase*> > >,
   sys::res::KeyFrameBase* const&) */

void __thiscall
std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>::_M_insert_aux
          (vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>> *this,
          undefined4 *param_2,undefined4 *param_3)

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



/* 0x0012a240 std::vector<sys::res::Resource*,std::allocator<sys::res::Resource*>>::_M_insert_aux */

/* std::vector<sys::res::Resource*, std::allocator<sys::res::Resource*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::res::Resource**,
   std::vector<sys::res::Resource*, std::allocator<sys::res::Resource*> > >, sys::res::Resource*
   const&) */

void __thiscall
std::vector<sys::res::Resource*,std::allocator<sys::res::Resource*>>::_M_insert_aux
          (vector<sys::res::Resource*,std::allocator<sys::res::Resource*>> *this,undefined4 *param_2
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



/* 0x0012a8e8 std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::~vector */

/* std::vector<sys::Ref<sys::res::AEComp>, std::allocator<sys::Ref<sys::res::AEComp> > >::~vector()
    */

vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>> * __thiscall
std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::~vector
          (vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>> *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar2 = *(int **)this;
  piVar5 = *(int **)(this + 4);
  if (piVar2 == piVar5) goto LAB_0013aa04;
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
      if (piVar5 == piVar3) goto LAB_0013aa00;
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
LAB_0013aa00:
  piVar2 = *(int **)this;
LAB_0013aa04:
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
  }
  return this;
}



/* 0x0012aa38 std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x0013acde) */
/* WARNING: Removing unreachable block (ram,0x0013ace6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<sys::Ref<sys::res::AEComp>, std::allocator<sys::Ref<sys::res::AEComp> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::res::AEComp>*,
   std::vector<sys::Ref<sys::res::AEComp>, std::allocator<sys::Ref<sys::res::AEComp> > > >,
   sys::Ref<sys::res::AEComp> const&) */

void __thiscall
std::vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>>::_M_insert_aux
          (vector<sys::Ref<sys::res::AEComp>,std::allocator<sys::Ref<sys::res::AEComp>>> *this,
          int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piStack_34;
  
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
          if (iVar3 == 0) goto LAB_0013ac2e;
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
LAB_0013ac2e:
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
LAB_0013aca8:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar6);
  }
  uVar1 = uVar6 * 2;
  if ((uVar1 < uVar6) || (0x3fffffff < uVar1)) {
    uVar6 = 0xfffffffc;
    goto LAB_0013aca8;
  }
  uVar6 = uVar6 << 3;
  if (uVar1 != 0) goto LAB_0013aca8;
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
    piStack_34 = (int *)&DAT_00000004;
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
        if (piVar5 == param_2) goto LAB_0013ae5a;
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
LAB_0013ae5a:
    piStack_34 = (int *)((((uint)((int)param_2 - (int)(piVar2 + 1)) >> 2) + 1) * 4 + 4);
  }
  piVar2 = *(int **)(this + 4);
  if (piVar2 != param_2) {
    uVar1 = ((int)piVar2 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (piStack_34 != (int *)0x0) {
      iVar8 = *param_2;
      *piStack_34 = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
    }
    piVar5 = param_2 + 1;
    piVar4 = piStack_34 + 1;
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
                    piVar4 = piStack_34 + 2;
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
        if (piVar2 == piVar5) goto LAB_0013b004;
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
LAB_0013b004:
    piVar5 = param_2 + 1;
    param_2 = *(int **)(this + 4);
    piStack_34 = piStack_34 + ((uint)((int)piVar2 - (int)piVar5) >> 2) + 1;
  }
  piVar2 = *(int **)this;
  if (piVar2 == param_2) goto LAB_0013b14c;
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
      if (param_2 == piVar5) goto LAB_0013b14a;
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
LAB_0013b14a:
  param_2 = *(int **)this;
LAB_0013b14c:
  if (param_2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(param_2);
  }
  *(undefined4 *)this = 0;
  *(int **)(this + 4) = piStack_34;
  *(uint *)(this + 8) = uVar6;
  return;
}



/* 0x0012b1a8 xml_AEFrame::~xml_AEFrame */

/* xml_AEFrame::~xml_AEFrame() */

xml_AEFrame * __thiscall xml_AEFrame::~xml_AEFrame(xml_AEFrame *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  undefined1 auStack_2c [8];
  
  pvVar2 = *(void **)(this + 0x68);
  pvVar6 = *(void **)(this + 100);
  if (pvVar6 == pvVar2) goto LAB_0013b350;
  piVar7 = (int *)((int)pvVar6 + 0xc);
  uVar3 = ((int)pvVar2 + (-0x10 - (int)pvVar6) & 0x7fU) >> 4;
  puVar4 = (undefined4 *)(*piVar7 + -0xc);
  if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar4,auStack_2c);
  }
  pvVar5 = (void *)((int)pvVar6 + 0x10);
  if (pvVar2 != pvVar5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
                  puVar4 = (undefined4 *)(iVar1 + -0xc);
                  if ((puVar4 != &DAT_0024ba20) &&
                     (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ee4cc(puVar4,auStack_2c);
                  }
                  pvVar5 = (void *)((int)pvVar6 + 0x20);
                }
                iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
                puVar4 = (undefined4 *)(iVar1 + -0xc);
                if ((puVar4 != &DAT_0024ba20) &&
                   (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ee4cc(puVar4,auStack_2c);
                }
                pvVar5 = (void *)((int)pvVar5 + 0x10);
              }
              iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
              puVar4 = (undefined4 *)(iVar1 + -0xc);
              if ((puVar4 != &DAT_0024ba20) &&
                 (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ee4cc(puVar4,auStack_2c);
              }
              pvVar5 = (void *)((int)pvVar5 + 0x10);
            }
            iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
            puVar4 = (undefined4 *)(iVar1 + -0xc);
            if ((puVar4 != &DAT_0024ba20) &&
               (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ee4cc(puVar4,auStack_2c);
            }
            pvVar5 = (void *)((int)pvVar5 + 0x10);
          }
          iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
          puVar4 = (undefined4 *)(iVar1 + -0xc);
          if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          pvVar5 = (void *)((int)pvVar5 + 0x10);
        }
        iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
        puVar4 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        pvVar5 = (void *)((int)pvVar5 + 0x10);
      }
      iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x10);
      if (pvVar2 == pvVar5) goto LAB_0013b34c;
    }
    do {
      iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x10 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x20 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x30 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x40 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x50 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x60 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x70 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x80);
    } while (pvVar2 != pvVar5);
  }
LAB_0013b34c:
  pvVar6 = *(void **)(this + 100);
LAB_0013b350:
  if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar6);
  }
  if (*(void **)(this + 0x58) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x58));
  }
  if (*(void **)(this + 0x4c) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x4c));
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x40));
  }
  if (*(void **)(this + 0x34) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x34));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x28));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x1c));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x10));
  }
  if (*(void **)(this + 4) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 4));
  }
  return this;
}



/* 0x0012b570 xml_AEObj::~xml_AEObj */

/* xml_AEObj::~xml_AEObj() */

xml_AEObj * __thiscall xml_AEObj::~xml_AEObj(xml_AEObj *this)

{
  uint uVar1;
  int iVar2;
  xml_AEFrame *this_00;
  xml_AEFrame *this_01;
  xml_AEFrame *pxVar3;
  undefined4 *puVar4;
  xml_AEFrame *this_02;
  undefined1 auStack_1c [4];
  
  this_02 = *(xml_AEFrame **)(this + 0x18);
  pxVar3 = *(xml_AEFrame **)(this + 0x1c);
  if (this_02 == pxVar3) goto LAB_0013b652;
  uVar1 = ((uint)(pxVar3 + (-0x70 - (int)this_02)) >> 4) * 0x6db6db7 & 7;
  this_00 = this_02 + 0x70;
  xml_AEFrame::~xml_AEFrame(this_02);
  if (pxVar3 != this_00) {
    this_01 = this_00;
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  xml_AEFrame::~xml_AEFrame(this_00);
                  this_00 = this_02 + 0xe0;
                }
                xml_AEFrame::~xml_AEFrame(this_00);
                this_00 = this_00 + 0x70;
              }
              xml_AEFrame::~xml_AEFrame(this_00);
              this_00 = this_00 + 0x70;
            }
            xml_AEFrame::~xml_AEFrame(this_00);
            this_00 = this_00 + 0x70;
          }
          xml_AEFrame::~xml_AEFrame(this_00);
          this_00 = this_00 + 0x70;
        }
        xml_AEFrame::~xml_AEFrame(this_00);
        this_00 = this_00 + 0x70;
      }
      this_01 = this_00 + 0x70;
      xml_AEFrame::~xml_AEFrame(this_00);
      if (pxVar3 == this_01) goto LAB_0013b650;
    }
    do {
      xml_AEFrame::~xml_AEFrame(this_01);
      xml_AEFrame::~xml_AEFrame(this_01 + 0x70);
      xml_AEFrame::~xml_AEFrame(this_01 + 0xe0);
      xml_AEFrame::~xml_AEFrame(this_01 + 0x150);
      xml_AEFrame::~xml_AEFrame(this_01 + 0x1c0);
      xml_AEFrame::~xml_AEFrame(this_01 + 0x230);
      xml_AEFrame::~xml_AEFrame(this_01 + 0x2a0);
      xml_AEFrame::~xml_AEFrame(this_01 + 0x310);
      this_01 = this_01 + 0x380;
    } while (pxVar3 != this_01);
  }
LAB_0013b650:
  this_02 = *(xml_AEFrame **)(this + 0x18);
LAB_0013b652:
  if (this_02 != (xml_AEFrame *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this_02);
  }
  puVar4 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar4 != &DAT_0024ba20) &&
     (iVar2 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar4,auStack_1c);
  }
  puVar4 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar2 < 1))
  {
    FUN_001ee4cc(puVar4,auStack_1c);
  }
  return this;
}



/* 0x0012b6bc std::vector<xml_AEComp,std::allocator<xml_AEComp>>::~vector */

/* std::vector<xml_AEComp, std::allocator<xml_AEComp> >::~vector() */

vector<xml_AEComp,std::allocator<xml_AEComp>> * __thiscall
std::vector<xml_AEComp,std::allocator<xml_AEComp>>::~vector
          (vector<xml_AEComp,std::allocator<xml_AEComp>> *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  xml_AEFrame *this_00;
  xml_AEFrame *this_01;
  xml_AEFrame *pxVar6;
  undefined4 *puVar7;
  xml_AEFrame *this_02;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *local_4c;
  undefined1 auStack_2c [8];
  
  local_4c = *(int **)this;
  piVar3 = *(int **)(this + 4);
  if (local_4c != piVar3) {
    do {
      piVar4 = (int *)local_4c[4];
      piVar5 = (int *)local_4c[5];
      if (piVar4 != piVar5) {
        piVar9 = piVar4;
        piVar10 = piVar4 + 6;
        do {
          this_02 = (xml_AEFrame *)*piVar10;
          pxVar6 = (xml_AEFrame *)piVar10[1];
          if (this_02 == pxVar6) {
            iVar1 = (int)piVar9 - (int)piVar4;
          }
          else {
            this_00 = this_02 + 0x70;
            uVar8 = ((uint)(pxVar6 + (-0x70 - (int)this_02)) >> 4) * 0x6db6db7 & 7;
            xml_AEFrame::~xml_AEFrame(this_02);
            if (pxVar6 != this_00) {
              this_01 = this_00;
              if (uVar8 != 0) {
                if (uVar8 != 1) {
                  if (uVar8 != 2) {
                    if (uVar8 != 3) {
                      if (uVar8 != 4) {
                        if (uVar8 != 5) {
                          if (uVar8 != 6) {
                            xml_AEFrame::~xml_AEFrame(this_00);
                            this_00 = this_02 + 0xe0;
                          }
                          xml_AEFrame::~xml_AEFrame(this_00);
                          this_00 = this_00 + 0x70;
                        }
                        xml_AEFrame::~xml_AEFrame(this_00);
                        this_00 = this_00 + 0x70;
                      }
                      xml_AEFrame::~xml_AEFrame(this_00);
                      this_00 = this_00 + 0x70;
                    }
                    xml_AEFrame::~xml_AEFrame(this_00);
                    this_00 = this_00 + 0x70;
                  }
                  xml_AEFrame::~xml_AEFrame(this_00);
                  this_00 = this_00 + 0x70;
                }
                this_01 = this_00 + 0x70;
                xml_AEFrame::~xml_AEFrame(this_00);
                if (pxVar6 == this_01) goto LAB_0013b7ee;
              }
              do {
                xml_AEFrame::~xml_AEFrame(this_01);
                xml_AEFrame::~xml_AEFrame(this_01 + 0x70);
                xml_AEFrame::~xml_AEFrame(this_01 + 0xe0);
                xml_AEFrame::~xml_AEFrame(this_01 + 0x150);
                xml_AEFrame::~xml_AEFrame(this_01 + 0x1c0);
                xml_AEFrame::~xml_AEFrame(this_01 + 0x230);
                xml_AEFrame::~xml_AEFrame(this_01 + 0x2a0);
                xml_AEFrame::~xml_AEFrame(this_01 + 0x310);
                this_01 = this_01 + 0x380;
              } while (pxVar6 != this_01);
            }
LAB_0013b7ee:
            iVar1 = (int)piVar9 - (int)piVar4;
            this_02 = *(xml_AEFrame **)((int)(piVar4 + 6) + iVar1);
          }
          if (this_02 != (xml_AEFrame *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(this_02);
          }
          iVar1 = *(int *)((int)piVar4 + iVar1 + 4);
          puVar7 = (undefined4 *)(iVar1 + -0xc);
          if ((puVar7 == &DAT_0024ba20) || (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), 0 < iVar1))
          {
            iVar1 = *piVar9;
          }
          else {
            FUN_001ee4cc(puVar7,auStack_2c);
            iVar1 = *piVar9;
          }
          if (((undefined4 *)(iVar1 + -0xc) != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc((undefined4 *)(iVar1 + -0xc),auStack_2c);
          }
          piVar9 = piVar9 + 9;
          piVar10 = piVar10 + 9;
        } while (piVar5 != piVar9);
        piVar4 = (int *)local_4c[4];
      }
      if (piVar4 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(piVar4);
      }
      puVar7 = (undefined4 *)(*local_4c + -0xc);
      if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*local_4c + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar7,auStack_2c);
      }
      local_4c = local_4c + 7;
    } while (piVar3 != local_4c);
    local_4c = *(int **)this;
  }
  if (local_4c != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(local_4c);
  }
  return this;
}



/* 0x0012b8d8 xml_AEComp::~xml_AEComp */

/* xml_AEComp::~xml_AEComp() */

xml_AEComp * __thiscall xml_AEComp::~xml_AEComp(xml_AEComp *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  xml_AEFrame *this_00;
  xml_AEFrame *this_01;
  xml_AEFrame *pxVar4;
  undefined4 *puVar5;
  xml_AEFrame *this_02;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_2c [8];
  
  piVar2 = *(int **)(this + 0x10);
  piVar3 = *(int **)(this + 0x14);
  if (piVar2 != piVar3) {
    piVar7 = piVar2;
    piVar8 = piVar2 + 6;
    do {
      this_02 = (xml_AEFrame *)*piVar8;
      pxVar4 = (xml_AEFrame *)piVar8[1];
      if (this_02 == pxVar4) {
        iVar1 = (int)piVar7 - (int)piVar2;
      }
      else {
        this_00 = this_02 + 0x70;
        uVar6 = ((uint)(pxVar4 + (-0x70 - (int)this_02)) >> 4) * 0x6db6db7 & 7;
        xml_AEFrame::~xml_AEFrame(this_02);
        if (pxVar4 != this_00) {
          this_01 = this_00;
          if (uVar6 != 0) {
            if (uVar6 != 1) {
              if (uVar6 != 2) {
                if (uVar6 != 3) {
                  if (uVar6 != 4) {
                    if (uVar6 != 5) {
                      if (uVar6 != 6) {
                        xml_AEFrame::~xml_AEFrame(this_00);
                        this_00 = this_02 + 0xe0;
                      }
                      xml_AEFrame::~xml_AEFrame(this_00);
                      this_00 = this_00 + 0x70;
                    }
                    xml_AEFrame::~xml_AEFrame(this_00);
                    this_00 = this_00 + 0x70;
                  }
                  xml_AEFrame::~xml_AEFrame(this_00);
                  this_00 = this_00 + 0x70;
                }
                xml_AEFrame::~xml_AEFrame(this_00);
                this_00 = this_00 + 0x70;
              }
              xml_AEFrame::~xml_AEFrame(this_00);
              this_00 = this_00 + 0x70;
            }
            this_01 = this_00 + 0x70;
            xml_AEFrame::~xml_AEFrame(this_00);
            if (pxVar4 == this_01) goto LAB_0013b9e4;
          }
          do {
            xml_AEFrame::~xml_AEFrame(this_01);
            xml_AEFrame::~xml_AEFrame(this_01 + 0x70);
            xml_AEFrame::~xml_AEFrame(this_01 + 0xe0);
            xml_AEFrame::~xml_AEFrame(this_01 + 0x150);
            xml_AEFrame::~xml_AEFrame(this_01 + 0x1c0);
            xml_AEFrame::~xml_AEFrame(this_01 + 0x230);
            xml_AEFrame::~xml_AEFrame(this_01 + 0x2a0);
            xml_AEFrame::~xml_AEFrame(this_01 + 0x310);
            this_01 = this_01 + 0x380;
          } while (pxVar4 != this_01);
        }
LAB_0013b9e4:
        iVar1 = (int)piVar7 - (int)piVar2;
        this_02 = *(xml_AEFrame **)((int)(piVar2 + 6) + iVar1);
      }
      if (this_02 != (xml_AEFrame *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(this_02);
      }
      iVar1 = *(int *)((int)piVar2 + iVar1 + 4);
      puVar5 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar5,auStack_2c);
      }
      puVar5 = (undefined4 *)(*piVar7 + -0xc);
      if ((puVar5 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar5,auStack_2c);
      }
      piVar7 = piVar7 + 9;
      piVar8 = piVar8 + 9;
    } while (piVar3 != piVar7);
    piVar2 = *(int **)(this + 0x10);
  }
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
  }
  puVar5 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar5 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar1 < 1))
  {
    FUN_001ee4cc(puVar5,auStack_2c);
  }
  return this;
}



/* 0x0012bab0 std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*, unsigned int,
   xml_AEImage>(xml_AEImage*, unsigned int, xml_AEImage const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage>
               (xml_AEImage *param_1,uint param_2,xml_AEImage *param_3)

{
  xml_AEImage *pxVar1;
  xml_AEImage *pxVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 != 0) {
    uVar3 = param_2 - 1 & 3;
    if (param_1 != (xml_AEImage *)0x0) {
      FUN_001ef088(param_1,param_3);
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_3 + 4);
      *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_3 + 6);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
    }
    iVar4 = param_2 - 1;
    pxVar1 = param_1 + 0xc;
    if (iVar4 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pxVar1 != (xml_AEImage *)0x0) {
              FUN_001ef088(pxVar1,param_3);
              *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_3 + 4);
              *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_3 + 6);
              *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_3 + 8);
            }
            iVar4 = param_2 - 2;
            pxVar1 = param_1 + 0x18;
          }
          if (pxVar1 != (xml_AEImage *)0x0) {
            FUN_001ef088(pxVar1,param_3);
            *(undefined2 *)(pxVar1 + 4) = *(undefined2 *)(param_3 + 4);
            *(undefined2 *)(pxVar1 + 6) = *(undefined2 *)(param_3 + 6);
            *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(param_3 + 8);
          }
          iVar4 = iVar4 + -1;
          pxVar1 = pxVar1 + 0xc;
        }
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1,param_3);
          *(undefined2 *)(pxVar1 + 4) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar1 + 6) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(param_3 + 8);
        }
        iVar4 = iVar4 + -1;
        pxVar1 = pxVar1 + 0xc;
        if (iVar4 == 0) {
          return;
        }
      }
      do {
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1,param_3);
          *(undefined2 *)(pxVar1 + 4) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar1 + 6) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(param_3 + 8);
        }
        if (pxVar1 + 0xc == (xml_AEImage *)0x0) {
          pxVar2 = (xml_AEImage *)&DAT_0000000c;
LAB_0013bb92:
          FUN_001ef088(pxVar2,param_3);
          *(undefined2 *)(pxVar2 + 4) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar2 + 6) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar2 + 8) = *(undefined2 *)(param_3 + 8);
        }
        else {
          FUN_001ef088(pxVar1 + 0xc,param_3);
          *(undefined2 *)(pxVar1 + 0x10) = *(undefined2 *)(param_3 + 4);
          pxVar2 = pxVar1 + 0x18;
          *(undefined2 *)(pxVar1 + 0x12) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 0x14) = *(undefined2 *)(param_3 + 8);
          if (pxVar2 != (xml_AEImage *)0x0) goto LAB_0013bb92;
        }
        if (pxVar1 + 0x24 != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1 + 0x24,param_3);
          *(undefined2 *)(pxVar1 + 0x28) = *(undefined2 *)(param_3 + 4);
          *(undefined2 *)(pxVar1 + 0x2a) = *(undefined2 *)(param_3 + 6);
          *(undefined2 *)(pxVar1 + 0x2c) = *(undefined2 *)(param_3 + 8);
        }
        iVar4 = iVar4 + -4;
        pxVar1 = pxVar1 + 0x30;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* 0x0012bce0 std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont_const*,std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>>,xml_AEDataFont*> */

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
  uint uVar3;
  
  pxVar1 = param_3;
  if (param_1 != param_2) {
    uVar3 = ((uint)(param_2 + (-0x10 - (int)param_1)) & 0x3f) >> 4;
    if (param_3 != (xml_AEDataFont *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      param_3[8] = param_1[8];
      param_3[9] = param_1[9];
      param_3[10] = param_1[10];
      FUN_001ef088(param_3 + 0xc,param_1 + 0xc);
    }
    pxVar2 = param_1 + 0x10;
    pxVar1 = param_3 + 0x10;
    if (param_2 != pxVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pxVar1 != (xml_AEDataFont *)0x0) {
              *pxVar1 = *pxVar2;
              param_3[0x11] = param_1[0x11];
              *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
              param_3[0x18] = param_1[0x18];
              param_3[0x19] = param_1[0x19];
              param_3[0x1a] = param_1[0x1a];
              FUN_001ef088(param_3 + 0x1c,param_1 + 0x1c);
            }
            pxVar1 = param_3 + 0x20;
            pxVar2 = param_1 + 0x20;
          }
          if (pxVar1 != (xml_AEDataFont *)0x0) {
            *pxVar1 = *pxVar2;
            pxVar1[1] = pxVar2[1];
            *(undefined4 *)(pxVar1 + 4) = *(undefined4 *)(pxVar2 + 4);
            pxVar1[8] = pxVar2[8];
            pxVar1[9] = pxVar2[9];
            pxVar1[10] = pxVar2[10];
            FUN_001ef088(pxVar1 + 0xc,pxVar2 + 0xc);
          }
          pxVar1 = pxVar1 + 0x10;
          pxVar2 = pxVar2 + 0x10;
        }
        if (pxVar1 != (xml_AEDataFont *)0x0) {
          *pxVar1 = *pxVar2;
          pxVar1[1] = pxVar2[1];
          *(undefined4 *)(pxVar1 + 4) = *(undefined4 *)(pxVar2 + 4);
          pxVar1[8] = pxVar2[8];
          pxVar1[9] = pxVar2[9];
          pxVar1[10] = pxVar2[10];
          FUN_001ef088(pxVar1 + 0xc,pxVar2 + 0xc);
        }
        pxVar2 = pxVar2 + 0x10;
        pxVar1 = pxVar1 + 0x10;
        if (param_2 == pxVar2) {
          return pxVar1;
        }
      }
      do {
        if (pxVar1 != (xml_AEDataFont *)0x0) {
          *pxVar1 = *pxVar2;
          pxVar1[1] = pxVar2[1];
          *(undefined4 *)(pxVar1 + 4) = *(undefined4 *)(pxVar2 + 4);
          pxVar1[8] = pxVar2[8];
          pxVar1[9] = pxVar2[9];
          pxVar1[10] = pxVar2[10];
          FUN_001ef088(pxVar1 + 0xc,pxVar2 + 0xc);
        }
        if (pxVar1 + 0x10 != (xml_AEDataFont *)0x0) {
          pxVar1[0x10] = pxVar2[0x10];
          pxVar1[0x11] = pxVar2[0x11];
          *(undefined4 *)(pxVar1 + 0x14) = *(undefined4 *)(pxVar2 + 0x14);
          pxVar1[0x18] = pxVar2[0x18];
          pxVar1[0x19] = pxVar2[0x19];
          pxVar1[0x1a] = pxVar2[0x1a];
          FUN_001ef088(pxVar1 + 0x1c,pxVar2 + 0x1c);
        }
        if (pxVar1 != (xml_AEDataFont *)0xffffffe0) {
          pxVar1[0x20] = pxVar2[0x20];
          pxVar1[0x21] = pxVar2[0x21];
          *(undefined4 *)(pxVar1 + 0x24) = *(undefined4 *)(pxVar2 + 0x24);
          pxVar1[0x28] = pxVar2[0x28];
          pxVar1[0x29] = pxVar2[0x29];
          pxVar1[0x2a] = pxVar2[0x2a];
          FUN_001ef088(pxVar1 + 0x2c,pxVar2 + 0x2c);
        }
        if (pxVar1 + 0x30 != (xml_AEDataFont *)0x0) {
          pxVar1[0x30] = pxVar2[0x30];
          pxVar1[0x31] = pxVar2[0x31];
          *(undefined4 *)(pxVar1 + 0x34) = *(undefined4 *)(pxVar2 + 0x34);
          pxVar1[0x38] = pxVar2[0x38];
          pxVar1[0x39] = pxVar2[0x39];
          pxVar1[0x3a] = pxVar2[0x3a];
          FUN_001ef088(pxVar1 + 0x3c,pxVar2 + 0x3c);
        }
        pxVar2 = pxVar2 + 0x40;
        pxVar1 = pxVar1 + 0x40;
      } while (param_2 != pxVar2);
    }
  }
  return pxVar1;
}



/* 0x0012bffc xml_AEFrame::xml_AEFrame */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0013c2e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* xml_AEFrame::xml_AEFrame(xml_AEFrame const&) */

xml_AEFrame * __thiscall xml_AEFrame::xml_AEFrame(xml_AEFrame *this,xml_AEFrame *param_1)

{
  uint uVar1;
  xml_AEDataFont *pxVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  uVar1 = iVar4 * -0x33333333;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar4 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  iVar4 = *(int *)(param_1 + 8) - (int)*(void **)(param_1 + 4) >> 2;
  sVar5 = 0;
  if (iVar4 * -0x33333333 != 0) {
    sVar5 = iVar4 * 4;
    memmove((void *)0x0,*(void **)(param_1 + 4),sVar5);
  }
  *(size_t *)(this + 8) = sVar5;
  iVar4 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  uVar1 = iVar4 * -0x55555555;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x15555556) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar4 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  iVar4 = *(int *)(param_1 + 0x14) - (int)*(void **)(param_1 + 0x10) >> 2;
  sVar5 = 0;
  if (iVar4 * -0x55555555 != 0) {
    sVar5 = iVar4 * 4;
    memmove((void *)0x0,*(void **)(param_1 + 0x10),sVar5);
  }
  *(size_t *)(this + 0x14) = sVar5;
  iVar4 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2;
  uVar1 = iVar4 * -0x55555555;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x15555556) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar4 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  iVar4 = *(int *)(param_1 + 0x20) - (int)*(void **)(param_1 + 0x1c) >> 2;
  sVar5 = 0;
  if (iVar4 * -0x55555555 != 0) {
    sVar5 = iVar4 * 4;
    memmove((void *)0x0,*(void **)(param_1 + 0x1c),sVar5);
  }
  *(size_t *)(this + 0x20) = sVar5;
  iVar4 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  uVar1 = iVar4 * -0x55555555;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x15555556) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar4 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  iVar4 = *(int *)(param_1 + 0x2c) - (int)*(void **)(param_1 + 0x28) >> 2;
  sVar5 = 0;
  if (iVar4 * -0x55555555 != 0) {
    sVar5 = iVar4 * 4;
    memmove((void *)0x0,*(void **)(param_1 + 0x28),sVar5);
  }
  *(size_t *)(this + 0x2c) = sVar5;
  iVar3 = *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x34) = 0;
  uVar1 = iVar3 - iVar4 >> 3;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar1 * 8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  sVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x38) - (int)*(void **)(param_1 + 0x34) >> 3;
  if (iVar4 != 0) {
    sVar5 = iVar4 * 8;
    memmove((void *)0x0,*(void **)(param_1 + 0x34),sVar5);
  }
  *(size_t *)(this + 0x38) = sVar5;
  iVar3 = *(int *)(param_1 + 0x44);
  iVar4 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x40) = 0;
  uVar1 = iVar3 - iVar4 >> 3;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar1 * 8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  sVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x44) - (int)*(void **)(param_1 + 0x40) >> 3;
  if (iVar4 != 0) {
    sVar5 = iVar4 * 8;
    memmove((void *)0x0,*(void **)(param_1 + 0x40),sVar5);
  }
  *(size_t *)(this + 0x44) = sVar5;
  iVar4 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2;
  uVar1 = iVar4 * -0x55555555;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x15555556) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar4 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  iVar4 = *(int *)(param_1 + 0x50) - (int)*(void **)(param_1 + 0x4c) >> 2;
  sVar5 = 0;
  if (iVar4 * -0x55555555 != 0) {
    sVar5 = iVar4 * 4;
    memmove((void *)0x0,*(void **)(param_1 + 0x4c),sVar5);
  }
  *(size_t *)(this + 0x50) = sVar5;
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x58) = 0;
  uVar1 = iVar4 - iVar3 >> 3;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar1 * 8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  sVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x5c) - (int)*(void **)(param_1 + 0x58) >> 3;
  if (iVar4 != 0) {
    sVar5 = iVar4 * 8;
    memmove((void *)0x0,*(void **)(param_1 + 0x58),sVar5);
  }
  *(size_t *)(this + 0x5c) = sVar5;
  iVar3 = *(int *)(param_1 + 0x68);
  iVar4 = *(int *)(param_1 + 100);
  *(undefined4 *)(this + 100) = 0;
  uVar1 = iVar3 - iVar4 >> 4;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  if (uVar1 == 0) {
    *(undefined4 *)(this + 100) = 0;
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined4 *)(this + 0x6c) = 0;
    pxVar2 = std::__uninitialized_copy<false>::
             __uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont_const*,std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>>,xml_AEDataFont*>
                       (0,*(undefined4 *)(param_1 + 0x68));
    *(xml_AEDataFont **)(this + 0x68) = pxVar2;
    return this;
  }
  if (uVar1 < 0x10000000) {
                    /* WARNING: Subroutine does not return */
    operator_new(uVar1 * 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ed420();
}



/* 0x0012c448 xml_AEObj::xml_AEObj */

/* WARNING: Removing unreachable block (ram,0x0013c4ce) */
/* xml_AEObj::xml_AEObj(xml_AEObj const&) */

xml_AEObj * __thiscall xml_AEObj::xml_AEObj(xml_AEObj *this,xml_AEObj *param_1)

{
  int iVar1;
  xml_AEFrame *pxVar2;
  xml_AEFrame *this_00;
  xml_AEFrame *pxVar3;
  xml_AEFrame *pxVar4;
  uint uVar5;
  
  FUN_001ef088();
  FUN_001ef088(this + 4,param_1 + 4);
  *(undefined2 *)(this + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined2 *)(this + 0x10) = *(undefined2 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 4;
  uVar5 = iVar1 * -0x49249249;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  if (uVar5 != 0) {
    if (uVar5 < 0x2492493) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  pxVar3 = *(xml_AEFrame **)(param_1 + 0x18);
  pxVar2 = *(xml_AEFrame **)(param_1 + 0x1c);
  this_00 = (xml_AEFrame *)0x0;
  if (pxVar3 != pxVar2) {
    uVar5 = ((uint)(pxVar2 + (-0x70 - (int)pxVar3)) >> 4) * 0x6db6db7 & 7;
    pxVar4 = pxVar3 + 0x70;
    this_00 = (xml_AEFrame *)&DAT_00000070;
    if (pxVar2 != pxVar4) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    xml_AEFrame::xml_AEFrame((xml_AEFrame *)&DAT_00000070,pxVar4);
                    this_00 = (xml_AEFrame *)&DAT_000000e0;
                    pxVar4 = pxVar3 + 0xe0;
                  }
                  if (this_00 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(this_00,pxVar4);
                  }
                  this_00 = this_00 + 0x70;
                  pxVar4 = pxVar4 + 0x70;
                }
                if (this_00 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(this_00,pxVar4);
                }
                this_00 = this_00 + 0x70;
                pxVar4 = pxVar4 + 0x70;
              }
              if (this_00 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(this_00,pxVar4);
              }
              this_00 = this_00 + 0x70;
              pxVar4 = pxVar4 + 0x70;
            }
            if (this_00 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(this_00,pxVar4);
            }
            this_00 = this_00 + 0x70;
            pxVar4 = pxVar4 + 0x70;
          }
          if (this_00 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(this_00,pxVar4);
          }
          this_00 = this_00 + 0x70;
          pxVar4 = pxVar4 + 0x70;
        }
        if (this_00 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00,pxVar4);
        }
        pxVar4 = pxVar4 + 0x70;
        this_00 = this_00 + 0x70;
        if (pxVar2 == pxVar4) goto LAB_0013c608;
      }
      do {
        if (this_00 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00,pxVar4);
        }
        if (this_00 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00 + 0x70,pxVar4 + 0x70);
        }
        if (this_00 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00 + 0xe0,pxVar4 + 0xe0);
        }
        if (this_00 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00 + 0x150,pxVar4 + 0x150);
        }
        if (this_00 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00 + 0x1c0,pxVar4 + 0x1c0);
        }
        if (this_00 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00 + 0x230,pxVar4 + 0x230);
        }
        if (this_00 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00 + 0x2a0,pxVar4 + 0x2a0);
        }
        if (this_00 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(this_00 + 0x310,pxVar4 + 0x310);
        }
        pxVar4 = pxVar4 + 0x380;
        this_00 = this_00 + 0x380;
      } while (pxVar2 != pxVar4);
    }
  }
LAB_0013c608:
  *(xml_AEFrame **)(this + 0x1c) = this_00;
  return this;
}



/* 0x0012c73c xml_AEComp::xml_AEComp */

/* WARNING: Removing unreachable block (ram,0x0013c7b2) */
/* xml_AEComp::xml_AEComp(xml_AEComp const&) */

xml_AEComp * __thiscall xml_AEComp::xml_AEComp(xml_AEComp *this,xml_AEComp *param_1)

{
  int iVar1;
  xml_AEObj *pxVar2;
  xml_AEObj *this_00;
  xml_AEObj *pxVar3;
  xml_AEObj *pxVar4;
  uint uVar5;
  
  FUN_001ef088();
  *(undefined2 *)(this + 4) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(this + 6) = *(undefined2 *)(param_1 + 6);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
  iVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  uVar5 = iVar1 * 0x38e38e39;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (uVar5 != 0) {
    if (uVar5 < 0x71c71c8) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  pxVar3 = *(xml_AEObj **)(param_1 + 0x10);
  pxVar2 = *(xml_AEObj **)(param_1 + 0x14);
  this_00 = (xml_AEObj *)0x0;
  if (pxVar3 != pxVar2) {
    uVar5 = ((uint)(pxVar2 + (-0x24 - (int)pxVar3)) & 0x1f) >> 2;
    pxVar4 = pxVar3 + 0x24;
    this_00 = (xml_AEObj *)&DAT_00000024;
    if (pxVar2 != pxVar4) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    xml_AEObj::xml_AEObj((xml_AEObj *)&DAT_00000024,pxVar4);
                    this_00 = (xml_AEObj *)&DAT_00000048;
                    pxVar4 = pxVar3 + 0x48;
                  }
                  if (this_00 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(this_00,pxVar4);
                  }
                  this_00 = this_00 + 0x24;
                  pxVar4 = pxVar4 + 0x24;
                }
                if (this_00 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(this_00,pxVar4);
                }
                this_00 = this_00 + 0x24;
                pxVar4 = pxVar4 + 0x24;
              }
              if (this_00 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(this_00,pxVar4);
              }
              this_00 = this_00 + 0x24;
              pxVar4 = pxVar4 + 0x24;
            }
            if (this_00 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(this_00,pxVar4);
            }
            this_00 = this_00 + 0x24;
            pxVar4 = pxVar4 + 0x24;
          }
          if (this_00 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(this_00,pxVar4);
          }
          this_00 = this_00 + 0x24;
          pxVar4 = pxVar4 + 0x24;
        }
        if (this_00 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00,pxVar4);
        }
        pxVar4 = pxVar4 + 0x24;
        this_00 = this_00 + 0x24;
        if (pxVar2 == pxVar4) goto LAB_0013c8ea;
      }
      do {
        if (this_00 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00,pxVar4);
        }
        if (this_00 + 0x24 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x24,pxVar4 + 0x24);
        }
        if (this_00 + 0x48 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x48,pxVar4 + 0x48);
        }
        if (this_00 + 0x6c != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x6c,pxVar4 + 0x6c);
        }
        if (this_00 + 0x90 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x90,pxVar4 + 0x90);
        }
        if (this_00 + 0xb4 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0xb4,pxVar4 + 0xb4);
        }
        if (this_00 + 0xd8 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0xd8,pxVar4 + 0xd8);
        }
        if (this_00 + 0xfc != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0xfc,pxVar4 + 0xfc);
        }
        pxVar4 = pxVar4 + 0x120;
        this_00 = this_00 + 0x120;
      } while (pxVar2 != pxVar4);
    }
  }
LAB_0013c8ea:
  *(xml_AEObj **)(this + 0x14) = this_00;
  return this;
}



/* 0x0012c9f8 std::vector<xml_AEDataRect,std::allocator<xml_AEDataRect>>::_M_fill_insert */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::vector<xml_AEDataRect, std::allocator<xml_AEDataRect>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataRect*, std::vector<xml_AEDataRect,
   std::allocator<xml_AEDataRect> > >, unsigned int, xml_AEDataRect const&) */

vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> * __thiscall
std::vector<xml_AEDataRect,std::allocator<xml_AEDataRect>>::_M_fill_insert
          (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *this,undefined4 *param_2,
          uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *pvVar2;
  vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *pvVar3;
  vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *pvVar4;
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
  vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> avStack_28 [4];
  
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
            if (uVar12 == 0) goto LAB_0013ceee;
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
LAB_0013ceee:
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
        return (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)0x0;
      }
      local_44 = local_44 * 0x14;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(local_44);
  }
  pvVar2 = (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)*param_4;
  uVar5 = param_4[1];
  uVar9 = param_4[2];
  pvVar4 = (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)param_4[3];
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
    pvVar3 = (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)0x0;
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
    goto LAB_0013cbc6;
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
      if (local_48 == 0) goto LAB_0013cbc2;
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
LAB_0013cbc2:
  puVar11 = *(undefined4 **)(this + 4);
LAB_0013cbc6:
  pvVar3 = (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)(puVar11 + iVar10 * 5);
  *(vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> **)(this + 4) = pvVar3;
  sVar14 = 0;
  if (iVar8 * -0x33333333 != 0) {
    sVar14 = iVar8 * 4;
    memmove(pvVar3,param_2,sVar14);
    pvVar3 = *(vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> **)(this + 4);
  }
  *(vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> **)(this + 4) = pvVar3 + sVar14;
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
        pvVar3 = (vector<xml_AEDataRect,std::allocator<xml_AEDataRect>> *)(puVar7 + 0x28);
        puVar7 = puVar11;
      } while (puVar1 != puVar11);
    }
  }
  return pvVar3;
}



/* 0x0012d18c std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert */

/* std::vector<xml_AEDataXY, std::allocator<xml_AEDataXY>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataXY*, std::vector<xml_AEDataXY,
   std::allocator<xml_AEDataXY> > >, unsigned int, xml_AEDataXY const&) */

void __thiscall
std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::_M_fill_insert
          (vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *this,undefined1 *param_2,uint param_3,
          undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  size_t sVar11;
  void *__dest;
  undefined4 uVar12;
  int iVar13;
  
  if (param_3 == 0) {
    return;
  }
  puVar2 = *(undefined1 **)(this + 4);
  if ((uint)((*(int *)(this + 8) - (int)puVar2 >> 2) * -0x55555555) < param_3) {
    iVar13 = (int)puVar2 - *(int *)this >> 2;
    uVar3 = iVar13 * -0x55555555;
    if (iVar13 * 0x55555555 + 0x15555555U < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar6 = uVar3;
    if (uVar3 < param_3) {
      uVar6 = param_3;
    }
    uVar6 = uVar6 + uVar3;
    if ((uVar6 < uVar3) || (0x15555555 < uVar6)) {
      uVar6 = 0xfffffffc;
    }
    else {
      if (uVar6 == 0) {
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar6 = param_3 - 1;
        *puVar7 = *param_4;
        uVar3 = uVar6 & 7;
        puVar7[1] = param_4[1];
        puVar7[2] = param_4[2];
        puVar8 = puVar7 + 3;
        if (uVar6 != 0) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        *puVar8 = *param_4;
                        puVar7[4] = param_4[1];
                        puVar7[5] = param_4[2];
                        uVar6 = param_3 - 2;
                        puVar8 = puVar7 + 6;
                      }
                      uVar6 = uVar6 - 1;
                      *puVar8 = *param_4;
                      puVar8[1] = param_4[1];
                      puVar8[2] = param_4[2];
                      puVar8 = puVar8 + 3;
                    }
                    uVar6 = uVar6 - 1;
                    *puVar8 = *param_4;
                    puVar8[1] = param_4[1];
                    puVar8[2] = param_4[2];
                    puVar8 = puVar8 + 3;
                  }
                  uVar6 = uVar6 - 1;
                  *puVar8 = *param_4;
                  puVar8[1] = param_4[1];
                  puVar8[2] = param_4[2];
                  puVar8 = puVar8 + 3;
                }
                uVar6 = uVar6 - 1;
                *puVar8 = *param_4;
                puVar8[1] = param_4[1];
                puVar8[2] = param_4[2];
                puVar8 = puVar8 + 3;
              }
              uVar6 = uVar6 - 1;
              *puVar8 = *param_4;
              puVar8[1] = param_4[1];
              puVar8[2] = param_4[2];
              puVar8 = puVar8 + 3;
            }
            uVar6 = uVar6 - 1;
            *puVar8 = *param_4;
            puVar8[1] = param_4[1];
            puVar8[2] = param_4[2];
            puVar8 = puVar8 + 3;
            if (uVar6 == 0) goto LAB_0013d51e;
          }
          do {
            uVar6 = uVar6 - 8;
            *puVar8 = *param_4;
            puVar8[1] = param_4[1];
            puVar8[2] = param_4[2];
            puVar8[3] = *param_4;
            puVar8[4] = param_4[1];
            puVar8[5] = param_4[2];
            puVar8[6] = *param_4;
            puVar8[7] = param_4[1];
            puVar8[8] = param_4[2];
            puVar8[9] = *param_4;
            puVar8[10] = param_4[1];
            puVar8[0xb] = param_4[2];
            puVar8[0xc] = *param_4;
            puVar8[0xd] = param_4[1];
            puVar8[0xe] = param_4[2];
            puVar8[0xf] = *param_4;
            puVar8[0x10] = param_4[1];
            puVar8[0x11] = param_4[2];
            puVar8[0x12] = *param_4;
            puVar8[0x13] = param_4[1];
            puVar8[0x14] = param_4[2];
            puVar8[0x15] = *param_4;
            puVar8[0x16] = param_4[1];
            puVar8[0x17] = param_4[2];
            puVar8 = puVar8 + 0x18;
          } while (uVar6 != 0);
        }
LAB_0013d51e:
        iVar13 = (int)param_2 - (int)*(void **)this >> 2;
        sVar11 = 0;
        if (iVar13 * -0x55555555 != 0) {
          sVar11 = iVar13 * 4;
          memmove((void *)0x0,*(void **)this,sVar11);
        }
        __dest = (void *)(sVar11 + param_3 * 0xc);
        iVar13 = *(int *)(this + 4) - (int)param_2 >> 2;
        sVar11 = 0;
        if (iVar13 * -0x55555555 != 0) {
          sVar11 = iVar13 * 4;
          memmove(__dest,param_2,sVar11);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)__dest + sVar11;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar6 = uVar6 * 0xc;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar6);
  }
  iVar13 = (int)puVar2 - (int)param_2 >> 2;
  uVar1 = *(undefined1 *)param_4;
  uVar12 = param_4[1];
  uVar10 = param_4[2];
  if (param_3 < (uint)(iVar13 * -0x55555555)) {
    iVar13 = param_3 * 0xc;
    puVar4 = puVar2;
    if ((iVar13 >> 2) * -0x55555555 != 0) {
      memmove(puVar2,puVar2 + param_3 * -0xc,(iVar13 >> 2) * 4);
      puVar4 = *(undefined1 **)(this + 4);
    }
    *(undefined1 **)(this + 4) = puVar4 + iVar13;
    iVar5 = (int)(puVar2 + param_3 * -0xc) - (int)param_2 >> 2;
    if (iVar5 * -0x55555555 != 0) {
      memmove(puVar2 + iVar5 * -4,param_2,iVar5 * 4);
    }
    puVar2 = param_2 + iVar13;
    if (puVar2 == param_2) {
      return;
    }
    puVar4 = param_2 + 0xc;
    uVar3 = ((uint)(puVar2 + (-0xc - (int)param_2)) >> 2) * 0x2aaaaaab & 7;
    *param_2 = uVar1;
    *(undefined4 *)(param_2 + 4) = uVar12;
    *(undefined4 *)(param_2 + 8) = uVar10;
    if (puVar2 == puVar4) {
      return;
    }
    puVar9 = puVar4;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  *puVar4 = uVar1;
                  *(undefined4 *)(param_2 + 0x10) = uVar12;
                  *(undefined4 *)(param_2 + 0x14) = uVar10;
                  puVar4 = param_2 + 0x18;
                }
                *puVar4 = uVar1;
                *(undefined4 *)(puVar4 + 4) = uVar12;
                *(undefined4 *)(puVar4 + 8) = uVar10;
                puVar4 = puVar4 + 0xc;
              }
              *puVar4 = uVar1;
              *(undefined4 *)(puVar4 + 4) = uVar12;
              *(undefined4 *)(puVar4 + 8) = uVar10;
              puVar4 = puVar4 + 0xc;
            }
            *puVar4 = uVar1;
            *(undefined4 *)(puVar4 + 4) = uVar12;
            *(undefined4 *)(puVar4 + 8) = uVar10;
            puVar4 = puVar4 + 0xc;
          }
          *puVar4 = uVar1;
          *(undefined4 *)(puVar4 + 4) = uVar12;
          *(undefined4 *)(puVar4 + 8) = uVar10;
          puVar4 = puVar4 + 0xc;
        }
        *puVar4 = uVar1;
        *(undefined4 *)(puVar4 + 4) = uVar12;
        *(undefined4 *)(puVar4 + 8) = uVar10;
        puVar4 = puVar4 + 0xc;
      }
      *puVar4 = uVar1;
      *(undefined4 *)(puVar4 + 4) = uVar12;
      *(undefined4 *)(puVar4 + 8) = uVar10;
      puVar9 = puVar4 + 0xc;
      if (puVar2 == puVar4 + 0xc) {
        return;
      }
    }
    do {
      *puVar9 = uVar1;
      *(undefined4 *)(puVar9 + 4) = uVar12;
      *(undefined4 *)(puVar9 + 8) = uVar10;
      puVar9[0xc] = uVar1;
      *(undefined4 *)(puVar9 + 0x10) = uVar12;
      *(undefined4 *)(puVar9 + 0x14) = uVar10;
      puVar9[0x18] = uVar1;
      *(undefined4 *)(puVar9 + 0x1c) = uVar12;
      *(undefined4 *)(puVar9 + 0x20) = uVar10;
      puVar9[0x30] = uVar1;
      puVar9[0x24] = uVar1;
      *(undefined4 *)(puVar9 + 0x34) = uVar12;
      *(undefined4 *)(puVar9 + 0x38) = uVar10;
      *(undefined4 *)(puVar9 + 0x28) = uVar12;
      *(undefined4 *)(puVar9 + 0x2c) = uVar10;
      puVar9[0x3c] = uVar1;
      *(undefined4 *)(puVar9 + 0x40) = uVar12;
      *(undefined4 *)(puVar9 + 0x44) = uVar10;
      puVar9[0x48] = uVar1;
      *(undefined4 *)(puVar9 + 0x4c) = uVar12;
      *(undefined4 *)(puVar9 + 0x50) = uVar10;
      puVar4 = puVar9 + 0x60;
      puVar9[0x54] = uVar1;
      *(undefined4 *)(puVar9 + 0x58) = uVar12;
      *(undefined4 *)(puVar9 + 0x5c) = uVar10;
      puVar9 = puVar4;
    } while (puVar2 != puVar4);
    return;
  }
  iVar5 = param_3 + iVar13 * 0x55555555;
  if (iVar5 == 0) {
    puVar4 = puVar2;
    goto LAB_0013d2ba;
  }
  uVar6 = iVar5 - 1;
  *puVar2 = uVar1;
  *(undefined4 *)(puVar2 + 4) = uVar12;
  *(undefined4 *)(puVar2 + 8) = uVar10;
  uVar3 = uVar6 & 7;
  puVar4 = puVar2 + 0xc;
  if (uVar6 != 0) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  *puVar4 = uVar1;
                  *(undefined4 *)(puVar2 + 0x10) = uVar12;
                  *(undefined4 *)(puVar2 + 0x14) = uVar10;
                  uVar6 = iVar5 - 2;
                  puVar4 = puVar2 + 0x18;
                }
                *puVar4 = uVar1;
                *(undefined4 *)(puVar4 + 4) = uVar12;
                *(undefined4 *)(puVar4 + 8) = uVar10;
                uVar6 = uVar6 - 1;
                puVar4 = puVar4 + 0xc;
              }
              *puVar4 = uVar1;
              *(undefined4 *)(puVar4 + 4) = uVar12;
              *(undefined4 *)(puVar4 + 8) = uVar10;
              uVar6 = uVar6 - 1;
              puVar4 = puVar4 + 0xc;
            }
            *puVar4 = uVar1;
            *(undefined4 *)(puVar4 + 4) = uVar12;
            *(undefined4 *)(puVar4 + 8) = uVar10;
            uVar6 = uVar6 - 1;
            puVar4 = puVar4 + 0xc;
          }
          *puVar4 = uVar1;
          *(undefined4 *)(puVar4 + 4) = uVar12;
          *(undefined4 *)(puVar4 + 8) = uVar10;
          uVar6 = uVar6 - 1;
          puVar4 = puVar4 + 0xc;
        }
        *puVar4 = uVar1;
        *(undefined4 *)(puVar4 + 4) = uVar12;
        *(undefined4 *)(puVar4 + 8) = uVar10;
        uVar6 = uVar6 - 1;
        puVar4 = puVar4 + 0xc;
      }
      uVar6 = uVar6 - 1;
      *puVar4 = uVar1;
      *(undefined4 *)(puVar4 + 4) = uVar12;
      *(undefined4 *)(puVar4 + 8) = uVar10;
      puVar4 = puVar4 + 0xc;
      if (uVar6 == 0) goto LAB_0013d2b6;
    }
    do {
      *puVar4 = uVar1;
      *(undefined4 *)(puVar4 + 4) = uVar12;
      *(undefined4 *)(puVar4 + 8) = uVar10;
      puVar4[0xc] = uVar1;
      *(undefined4 *)(puVar4 + 0x10) = uVar12;
      *(undefined4 *)(puVar4 + 0x14) = uVar10;
      puVar4[0x18] = uVar1;
      *(undefined4 *)(puVar4 + 0x1c) = uVar12;
      *(undefined4 *)(puVar4 + 0x20) = uVar10;
      puVar4[0x30] = uVar1;
      puVar4[0x24] = uVar1;
      *(undefined4 *)(puVar4 + 0x34) = uVar12;
      *(undefined4 *)(puVar4 + 0x38) = uVar10;
      *(undefined4 *)(puVar4 + 0x28) = uVar12;
      *(undefined4 *)(puVar4 + 0x2c) = uVar10;
      puVar4[0x3c] = uVar1;
      *(undefined4 *)(puVar4 + 0x40) = uVar12;
      *(undefined4 *)(puVar4 + 0x44) = uVar10;
      puVar4[0x48] = uVar1;
      *(undefined4 *)(puVar4 + 0x4c) = uVar12;
      *(undefined4 *)(puVar4 + 0x50) = uVar10;
      uVar6 = uVar6 - 8;
      puVar4[0x54] = uVar1;
      *(undefined4 *)(puVar4 + 0x58) = uVar12;
      *(undefined4 *)(puVar4 + 0x5c) = uVar10;
      puVar4 = puVar4 + 0x60;
    } while (uVar6 != 0);
  }
LAB_0013d2b6:
  puVar4 = *(undefined1 **)(this + 4);
LAB_0013d2ba:
  puVar4 = puVar4 + iVar5 * 0xc;
  *(undefined1 **)(this + 4) = puVar4;
  sVar11 = 0;
  if (iVar13 * -0x55555555 != 0) {
    sVar11 = iVar13 * 4;
    memmove(puVar4,param_2,sVar11);
    puVar4 = *(undefined1 **)(this + 4);
  }
  *(undefined1 **)(this + 4) = puVar4 + sVar11;
  if (puVar2 != param_2) {
    puVar4 = param_2 + 0xc;
    uVar3 = ((uint)(puVar2 + (-0xc - (int)param_2)) >> 2) * 0x2aaaaaab & 7;
    *param_2 = uVar1;
    *(undefined4 *)(param_2 + 4) = uVar12;
    *(undefined4 *)(param_2 + 8) = uVar10;
    if (puVar2 != puVar4) {
      puVar9 = puVar4;
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    *puVar4 = uVar1;
                    *(undefined4 *)(param_2 + 0x10) = uVar12;
                    *(undefined4 *)(param_2 + 0x14) = uVar10;
                    puVar4 = param_2 + 0x18;
                  }
                  *puVar4 = uVar1;
                  *(undefined4 *)(puVar4 + 4) = uVar12;
                  *(undefined4 *)(puVar4 + 8) = uVar10;
                  puVar4 = puVar4 + 0xc;
                }
                *puVar4 = uVar1;
                *(undefined4 *)(puVar4 + 4) = uVar12;
                *(undefined4 *)(puVar4 + 8) = uVar10;
                puVar4 = puVar4 + 0xc;
              }
              *puVar4 = uVar1;
              *(undefined4 *)(puVar4 + 4) = uVar12;
              *(undefined4 *)(puVar4 + 8) = uVar10;
              puVar4 = puVar4 + 0xc;
            }
            *puVar4 = uVar1;
            *(undefined4 *)(puVar4 + 4) = uVar12;
            *(undefined4 *)(puVar4 + 8) = uVar10;
            puVar4 = puVar4 + 0xc;
          }
          *puVar4 = uVar1;
          *(undefined4 *)(puVar4 + 4) = uVar12;
          *(undefined4 *)(puVar4 + 8) = uVar10;
          puVar4 = puVar4 + 0xc;
        }
        *puVar4 = uVar1;
        *(undefined4 *)(puVar4 + 4) = uVar12;
        *(undefined4 *)(puVar4 + 8) = uVar10;
        puVar9 = puVar4 + 0xc;
        if (puVar2 == puVar4 + 0xc) {
          return;
        }
      }
      do {
        *puVar9 = uVar1;
        *(undefined4 *)(puVar9 + 4) = uVar12;
        *(undefined4 *)(puVar9 + 8) = uVar10;
        puVar9[0xc] = uVar1;
        *(undefined4 *)(puVar9 + 0x10) = uVar12;
        *(undefined4 *)(puVar9 + 0x14) = uVar10;
        puVar9[0x18] = uVar1;
        *(undefined4 *)(puVar9 + 0x1c) = uVar12;
        *(undefined4 *)(puVar9 + 0x20) = uVar10;
        puVar9[0x30] = uVar1;
        puVar9[0x24] = uVar1;
        *(undefined4 *)(puVar9 + 0x34) = uVar12;
        *(undefined4 *)(puVar9 + 0x38) = uVar10;
        *(undefined4 *)(puVar9 + 0x28) = uVar12;
        *(undefined4 *)(puVar9 + 0x2c) = uVar10;
        puVar9[0x3c] = uVar1;
        *(undefined4 *)(puVar9 + 0x40) = uVar12;
        *(undefined4 *)(puVar9 + 0x44) = uVar10;
        puVar9[0x48] = uVar1;
        *(undefined4 *)(puVar9 + 0x4c) = uVar12;
        *(undefined4 *)(puVar9 + 0x50) = uVar10;
        puVar4 = puVar9 + 0x60;
        puVar9[0x54] = uVar1;
        *(undefined4 *)(puVar9 + 0x58) = uVar12;
        *(undefined4 *)(puVar9 + 0x5c) = uVar10;
        puVar9 = puVar4;
      } while (puVar2 != puVar4);
    }
  }
  return;
}



/* 0x0012d748 std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::_M_fill_insert */

/* std::vector<xml_AEDataValue, std::allocator<xml_AEDataValue>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataValue*, std::vector<xml_AEDataValue,
   std::allocator<xml_AEDataValue> > >, unsigned int, xml_AEDataValue const&) */

void __thiscall
std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::_M_fill_insert
          (vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *this,undefined1 *param_2,
          uint param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  size_t sVar13;
  void *__dest;
  
  if (param_3 == 0) {
    return;
  }
  puVar2 = *(undefined1 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar2 >> 3) < param_3) {
    uVar7 = (int)puVar2 - *(int *)this >> 3;
    if (0x1fffffff - uVar7 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar3 = uVar7;
    if (uVar7 < param_3) {
      uVar3 = param_3;
    }
    uVar3 = uVar3 + uVar7;
    if ((uVar3 < uVar7) || (0x1fffffff < uVar3)) {
      uVar3 = 0xfffffff8;
    }
    else {
      if (uVar3 == 0) {
        puVar4 = (undefined4 *)(((int)param_2 - *(int *)this >> 3) * 8);
        *puVar4 = *param_4;
        uVar3 = param_3 - 1;
        puVar4[1] = param_4[1];
        uVar7 = uVar3 & 7;
        puVar12 = puVar4 + 2;
        if (uVar3 != 0) {
          if (uVar7 != 0) {
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                if (uVar7 != 3) {
                  if (uVar7 != 4) {
                    if (uVar7 != 5) {
                      if (uVar7 != 6) {
                        *puVar12 = *param_4;
                        uVar3 = param_3 - 2;
                        puVar4[3] = param_4[1];
                        puVar12 = puVar4 + 4;
                      }
                      uVar3 = uVar3 - 1;
                      *puVar12 = *param_4;
                      puVar12[1] = param_4[1];
                      puVar12 = puVar12 + 2;
                    }
                    uVar3 = uVar3 - 1;
                    *puVar12 = *param_4;
                    puVar12[1] = param_4[1];
                    puVar12 = puVar12 + 2;
                  }
                  uVar3 = uVar3 - 1;
                  *puVar12 = *param_4;
                  puVar12[1] = param_4[1];
                  puVar12 = puVar12 + 2;
                }
                uVar3 = uVar3 - 1;
                *puVar12 = *param_4;
                puVar12[1] = param_4[1];
                puVar12 = puVar12 + 2;
              }
              uVar3 = uVar3 - 1;
              *puVar12 = *param_4;
              puVar12[1] = param_4[1];
              puVar12 = puVar12 + 2;
            }
            uVar3 = uVar3 - 1;
            *puVar12 = *param_4;
            puVar12[1] = param_4[1];
            puVar12 = puVar12 + 2;
            if (uVar3 == 0) goto LAB_0013d9da;
          }
          do {
            uVar3 = uVar3 - 8;
            *puVar12 = *param_4;
            puVar12[1] = param_4[1];
            puVar12[2] = *param_4;
            puVar12[3] = param_4[1];
            puVar12[4] = *param_4;
            puVar12[5] = param_4[1];
            puVar12[6] = *param_4;
            puVar12[7] = param_4[1];
            puVar12[8] = *param_4;
            puVar12[9] = param_4[1];
            puVar12[10] = *param_4;
            puVar12[0xb] = param_4[1];
            puVar12[0xc] = *param_4;
            puVar12[0xd] = param_4[1];
            puVar12[0xe] = *param_4;
            puVar12[0xf] = param_4[1];
            puVar12 = puVar12 + 0x10;
          } while (uVar3 != 0);
        }
LAB_0013d9da:
        iVar8 = (int)param_2 - (int)*(void **)this >> 3;
        sVar13 = 0;
        if (iVar8 != 0) {
          sVar13 = iVar8 * 8;
          memmove((void *)0x0,*(void **)this,sVar13);
        }
        __dest = (void *)(sVar13 + param_3 * 8);
        sVar13 = 0;
        iVar8 = *(int *)(this + 4) - (int)param_2 >> 3;
        if (iVar8 != 0) {
          sVar13 = iVar8 * 8;
          memmove(__dest,param_2,sVar13);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)__dest + sVar13;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar3 = uVar3 * 8;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar3);
  }
  uVar1 = *(undefined1 *)param_4;
  uVar11 = param_4[1];
  uVar7 = (int)puVar2 - (int)param_2 >> 3;
  if (param_3 < uVar7) {
    iVar8 = param_3 * 8;
    puVar9 = puVar2;
    if (iVar8 >> 3 != 0) {
      memmove(puVar2,puVar2 + param_3 * -8,(iVar8 >> 3) << 3);
      puVar9 = *(undefined1 **)(this + 4);
    }
    *(undefined1 **)(this + 4) = puVar9 + iVar8;
    iVar10 = (int)(puVar2 + param_3 * -8) - (int)param_2 >> 3;
    if (iVar10 != 0) {
      memmove(puVar2 + iVar10 * -8,param_2,iVar10 * 8);
    }
    puVar2 = param_2 + iVar8;
    if (puVar2 == param_2) {
      return;
    }
    *param_2 = uVar1;
    *(undefined4 *)(param_2 + 4) = uVar11;
    puVar9 = param_2 + 8;
    uVar7 = ((uint)(puVar2 + (-8 - (int)param_2)) & 0x3f) >> 3;
    if (puVar2 == puVar9) {
      return;
    }
    puVar5 = puVar9;
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  *puVar9 = uVar1;
                  *(undefined4 *)(param_2 + 0xc) = uVar11;
                  puVar9 = param_2 + 0x10;
                }
                *puVar9 = uVar1;
                *(undefined4 *)(puVar9 + 4) = uVar11;
                puVar9 = puVar9 + 8;
              }
              *puVar9 = uVar1;
              *(undefined4 *)(puVar9 + 4) = uVar11;
              puVar9 = puVar9 + 8;
            }
            *puVar9 = uVar1;
            *(undefined4 *)(puVar9 + 4) = uVar11;
            puVar9 = puVar9 + 8;
          }
          *puVar9 = uVar1;
          *(undefined4 *)(puVar9 + 4) = uVar11;
          puVar9 = puVar9 + 8;
        }
        *puVar9 = uVar1;
        *(undefined4 *)(puVar9 + 4) = uVar11;
        puVar9 = puVar9 + 8;
      }
      *puVar9 = uVar1;
      *(undefined4 *)(puVar9 + 4) = uVar11;
      puVar5 = puVar9 + 8;
      if (puVar2 == puVar9 + 8) {
        return;
      }
    }
    do {
      *puVar5 = uVar1;
      *(undefined4 *)(puVar5 + 4) = uVar11;
      puVar5[8] = uVar1;
      *(undefined4 *)(puVar5 + 0xc) = uVar11;
      puVar5[0x10] = uVar1;
      *(undefined4 *)(puVar5 + 0x14) = uVar11;
      puVar5[0x18] = uVar1;
      *(undefined4 *)(puVar5 + 0x1c) = uVar11;
      puVar5[0x20] = uVar1;
      *(undefined4 *)(puVar5 + 0x24) = uVar11;
      puVar9 = puVar5 + 0x40;
      puVar5[0x28] = uVar1;
      *(undefined4 *)(puVar5 + 0x2c) = uVar11;
      puVar5[0x30] = uVar1;
      *(undefined4 *)(puVar5 + 0x34) = uVar11;
      puVar5[0x38] = uVar1;
      *(undefined4 *)(puVar5 + 0x3c) = uVar11;
      puVar5 = puVar9;
    } while (puVar2 != puVar9);
    return;
  }
  iVar8 = param_3 - uVar7;
  if (iVar8 == 0) {
    puVar9 = puVar2;
    goto LAB_0013d822;
  }
  uVar3 = iVar8 - 1;
  *puVar2 = uVar1;
  *(undefined4 *)(puVar2 + 4) = uVar11;
  uVar6 = uVar3 & 7;
  puVar9 = puVar2 + 8;
  if (uVar3 != 0) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  *puVar9 = uVar1;
                  *(undefined4 *)(puVar2 + 0xc) = uVar11;
                  uVar3 = iVar8 - 2;
                  puVar9 = puVar2 + 0x10;
                }
                *puVar9 = uVar1;
                *(undefined4 *)(puVar9 + 4) = uVar11;
                uVar3 = uVar3 - 1;
                puVar9 = puVar9 + 8;
              }
              *puVar9 = uVar1;
              *(undefined4 *)(puVar9 + 4) = uVar11;
              uVar3 = uVar3 - 1;
              puVar9 = puVar9 + 8;
            }
            *puVar9 = uVar1;
            *(undefined4 *)(puVar9 + 4) = uVar11;
            uVar3 = uVar3 - 1;
            puVar9 = puVar9 + 8;
          }
          *puVar9 = uVar1;
          *(undefined4 *)(puVar9 + 4) = uVar11;
          uVar3 = uVar3 - 1;
          puVar9 = puVar9 + 8;
        }
        *puVar9 = uVar1;
        *(undefined4 *)(puVar9 + 4) = uVar11;
        uVar3 = uVar3 - 1;
        puVar9 = puVar9 + 8;
      }
      uVar3 = uVar3 - 1;
      *puVar9 = uVar1;
      *(undefined4 *)(puVar9 + 4) = uVar11;
      puVar9 = puVar9 + 8;
      if (uVar3 == 0) goto LAB_0013d820;
    }
    do {
      *puVar9 = uVar1;
      *(undefined4 *)(puVar9 + 4) = uVar11;
      puVar9[8] = uVar1;
      *(undefined4 *)(puVar9 + 0xc) = uVar11;
      puVar9[0x10] = uVar1;
      *(undefined4 *)(puVar9 + 0x14) = uVar11;
      puVar9[0x18] = uVar1;
      *(undefined4 *)(puVar9 + 0x1c) = uVar11;
      uVar3 = uVar3 - 8;
      puVar9[0x20] = uVar1;
      *(undefined4 *)(puVar9 + 0x24) = uVar11;
      puVar9[0x28] = uVar1;
      *(undefined4 *)(puVar9 + 0x2c) = uVar11;
      puVar9[0x30] = uVar1;
      *(undefined4 *)(puVar9 + 0x34) = uVar11;
      puVar9[0x38] = uVar1;
      *(undefined4 *)(puVar9 + 0x3c) = uVar11;
      puVar9 = puVar9 + 0x40;
    } while (uVar3 != 0);
  }
LAB_0013d820:
  puVar9 = *(undefined1 **)(this + 4);
LAB_0013d822:
  puVar9 = puVar9 + iVar8 * 8;
  *(undefined1 **)(this + 4) = puVar9;
  sVar13 = 0;
  if (uVar7 != 0) {
    sVar13 = uVar7 * 8;
    memmove(puVar9,param_2,sVar13);
    puVar9 = *(undefined1 **)(this + 4);
  }
  *(undefined1 **)(this + 4) = puVar9 + sVar13;
  if (puVar2 != param_2) {
    puVar9 = param_2 + 8;
    uVar7 = ((uint)(puVar2 + (-8 - (int)param_2)) & 0x3f) >> 3;
    *param_2 = uVar1;
    *(undefined4 *)(param_2 + 4) = uVar11;
    if (puVar2 != puVar9) {
      puVar5 = puVar9;
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    *puVar9 = uVar1;
                    *(undefined4 *)(param_2 + 0xc) = uVar11;
                    puVar9 = param_2 + 0x10;
                  }
                  *puVar9 = uVar1;
                  *(undefined4 *)(puVar9 + 4) = uVar11;
                  puVar9 = puVar9 + 8;
                }
                *puVar9 = uVar1;
                *(undefined4 *)(puVar9 + 4) = uVar11;
                puVar9 = puVar9 + 8;
              }
              *puVar9 = uVar1;
              *(undefined4 *)(puVar9 + 4) = uVar11;
              puVar9 = puVar9 + 8;
            }
            *puVar9 = uVar1;
            *(undefined4 *)(puVar9 + 4) = uVar11;
            puVar9 = puVar9 + 8;
          }
          *puVar9 = uVar1;
          *(undefined4 *)(puVar9 + 4) = uVar11;
          puVar9 = puVar9 + 8;
        }
        *puVar9 = uVar1;
        *(undefined4 *)(puVar9 + 4) = uVar11;
        puVar5 = puVar9 + 8;
        if (puVar2 == puVar9 + 8) {
          return;
        }
      }
      do {
        *puVar5 = uVar1;
        *(undefined4 *)(puVar5 + 4) = uVar11;
        puVar5[8] = uVar1;
        *(undefined4 *)(puVar5 + 0xc) = uVar11;
        puVar5[0x10] = uVar1;
        *(undefined4 *)(puVar5 + 0x14) = uVar11;
        puVar5[0x18] = uVar1;
        *(undefined4 *)(puVar5 + 0x1c) = uVar11;
        puVar5[0x20] = uVar1;
        *(undefined4 *)(puVar5 + 0x24) = uVar11;
        puVar9 = puVar5 + 0x40;
        puVar5[0x28] = uVar1;
        *(undefined4 *)(puVar5 + 0x2c) = uVar11;
        puVar5[0x30] = uVar1;
        *(undefined4 *)(puVar5 + 0x34) = uVar11;
        puVar5[0x38] = uVar1;
        *(undefined4 *)(puVar5 + 0x3c) = uVar11;
        puVar5 = puVar9;
      } while (puVar2 != puVar9);
    }
  }
  return;
}



/* 0x0012db34 std::__uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*> */

/* xml_AEImage* std::__uninitialized_copy<false>::__uninit_copy<xml_AEImage*,
   xml_AEImage*>(xml_AEImage*, xml_AEImage*, xml_AEImage*) */

xml_AEImage *
std::__uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>
          (xml_AEImage *param_1,xml_AEImage *param_2,xml_AEImage *param_3)

{
  xml_AEImage *pxVar1;
  xml_AEImage *pxVar2;
  uint uVar3;
  
  pxVar1 = param_3;
  if (param_1 != param_2) {
    uVar3 = ((uint)(param_2 + (-0xc - (int)param_1)) >> 2) * 0x2aaaaaab & 3;
    if (param_3 != (xml_AEImage *)0x0) {
      FUN_001ef088(param_3,param_1);
      *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
      *(undefined2 *)(param_3 + 6) = *(undefined2 *)(param_1 + 6);
      *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
    }
    pxVar2 = param_1 + 0xc;
    pxVar1 = param_3 + 0xc;
    if (param_2 != pxVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pxVar1 != (xml_AEImage *)0x0) {
              FUN_001ef088(pxVar1,pxVar2);
              *(undefined2 *)(param_3 + 0x10) = *(undefined2 *)(param_1 + 0x10);
              *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x12);
              *(undefined2 *)(param_3 + 0x14) = *(undefined2 *)(param_1 + 0x14);
            }
            pxVar2 = param_1 + 0x18;
            pxVar1 = param_3 + 0x18;
          }
          if (pxVar1 != (xml_AEImage *)0x0) {
            FUN_001ef088(pxVar1,pxVar2);
            *(undefined2 *)(pxVar1 + 4) = *(undefined2 *)(pxVar2 + 4);
            *(undefined2 *)(pxVar1 + 6) = *(undefined2 *)(pxVar2 + 6);
            *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(pxVar2 + 8);
          }
          pxVar2 = pxVar2 + 0xc;
          pxVar1 = pxVar1 + 0xc;
        }
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1,pxVar2);
          *(undefined2 *)(pxVar1 + 4) = *(undefined2 *)(pxVar2 + 4);
          *(undefined2 *)(pxVar1 + 6) = *(undefined2 *)(pxVar2 + 6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(pxVar2 + 8);
        }
        pxVar2 = pxVar2 + 0xc;
        pxVar1 = pxVar1 + 0xc;
        if (param_2 == pxVar2) {
          return pxVar1;
        }
      }
      do {
        if (pxVar1 != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1,pxVar2);
          *(undefined2 *)(pxVar1 + 4) = *(undefined2 *)(pxVar2 + 4);
          *(undefined2 *)(pxVar1 + 6) = *(undefined2 *)(pxVar2 + 6);
          *(undefined2 *)(pxVar1 + 8) = *(undefined2 *)(pxVar2 + 8);
        }
        if (pxVar1 + 0xc != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1 + 0xc,pxVar2 + 0xc);
          *(undefined2 *)(pxVar1 + 0x10) = *(undefined2 *)(pxVar2 + 0x10);
          *(undefined2 *)(pxVar1 + 0x12) = *(undefined2 *)(pxVar2 + 0x12);
          *(undefined2 *)(pxVar1 + 0x14) = *(undefined2 *)(pxVar2 + 0x14);
        }
        if (pxVar1 + 0x18 != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1 + 0x18,pxVar2 + 0x18);
          *(undefined2 *)(pxVar1 + 0x1c) = *(undefined2 *)(pxVar2 + 0x1c);
          *(undefined2 *)(pxVar1 + 0x1e) = *(undefined2 *)(pxVar2 + 0x1e);
          *(undefined2 *)(pxVar1 + 0x20) = *(undefined2 *)(pxVar2 + 0x20);
        }
        if (pxVar1 + 0x24 != (xml_AEImage *)0x0) {
          FUN_001ef088(pxVar1 + 0x24,pxVar2 + 0x24);
          *(undefined2 *)(pxVar1 + 0x28) = *(undefined2 *)(pxVar2 + 0x28);
          *(undefined2 *)(pxVar1 + 0x2a) = *(undefined2 *)(pxVar2 + 0x2a);
          *(undefined2 *)(pxVar1 + 0x2c) = *(undefined2 *)(pxVar2 + 0x2c);
        }
        pxVar2 = pxVar2 + 0x30;
        pxVar1 = pxVar1 + 0x30;
      } while (param_2 != pxVar2);
    }
  }
  return pxVar1;
}



/* 0x0012dd78 std::vector<xml_AEImage,std::allocator<xml_AEImage>>::_M_fill_insert */

/* std::vector<xml_AEImage, std::allocator<xml_AEImage>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEImage*, std::vector<xml_AEImage,
   std::allocator<xml_AEImage> > >, unsigned int, xml_AEImage const&) */

void __thiscall
std::vector<xml_AEImage,std::allocator<xml_AEImage>>::_M_fill_insert
          (vector<xml_AEImage,std::allocator<xml_AEImage>> *this,xml_AEImage *param_2,uint param_3,
          xml_AEImage *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  xml_AEImage *pxVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  xml_AEImage *pxVar10;
  undefined1 auStack_3c [4];
  int local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555)) {
    FUN_001ef088((xml_AEImage *)&local_38,param_4);
    local_34 = *(undefined2 *)(param_4 + 4);
    local_32 = *(undefined2 *)(param_4 + 6);
    local_30 = *(undefined2 *)(param_4 + 8);
    pxVar10 = *(xml_AEImage **)(this + 4);
    iVar4 = (int)pxVar10 - (int)param_2 >> 2;
    if (param_3 < (uint)(iVar4 * -0x55555555)) {
      pxVar5 = pxVar10 + param_3 * -0xc;
      __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>(pxVar5,pxVar10,pxVar10);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
      iVar6 = (int)pxVar5 - (int)param_2 >> 2;
      iVar4 = iVar6 * -0x55555555;
      if (0 < iVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pxVar10 + -0xc,pxVar5 + -0xc,iVar6 * 0x55550000,iVar4 + -1);
      }
      if (param_3 * 0xc != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,(xml_AEImage *)&local_38,3);
      }
    }
    else {
      param_3 = param_3 + iVar4 * 0x55555555;
      __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage>
                (pxVar10,param_3,(xml_AEImage *)&local_38);
      pxVar5 = (xml_AEImage *)(*(int *)(this + 4) + param_3 * 0xc);
      *(xml_AEImage **)(this + 4) = pxVar5;
      __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>(param_2,pxVar10,pxVar5);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 4;
      if (pxVar10 != param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,(xml_AEImage *)&local_38,0x2aaaaaab);
      }
    }
    if ((undefined4 *)(local_38 + -0xc) == &DAT_0024ba20) {
      return;
    }
    iVar4 = FUN_001fc7b0(local_38 + -4,0xffffffff);
    if (iVar4 < 1) {
      FUN_001ee4cc((undefined4 *)(local_38 + -0xc),auStack_3c);
      return;
    }
    return;
  }
  iVar4 = *(int *)this;
  iVar6 = *(int *)(this + 4) - iVar4 >> 2;
  uVar9 = iVar6 * -0x55555555;
  if (iVar6 * 0x55555555 + 0x15555555U < param_3) {
    iVar4 = FUN_0013e58a();
  }
  if (uVar9 < param_3) {
    uVar3 = param_3 + uVar9;
  }
  else {
    uVar3 = iVar6 * 0x55555556;
  }
  if ((uVar3 < uVar9) || (0x15555555 < uVar3)) {
    uVar3 = 0xfffffffc;
LAB_0013de0e:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar3);
  }
  if (uVar3 != 0) {
    uVar3 = uVar3 * 0xc;
    goto LAB_0013de0e;
  }
  __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEImage*,unsigned_int,xml_AEImage>
            ((xml_AEImage *)(((int)param_2 - iVar4 >> 2) * 4),param_3,param_4);
  pxVar10 = __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>
                      (*(xml_AEImage **)this,param_2,(xml_AEImage *)0x0);
  pxVar10 = __uninitialized_copy<false>::__uninit_copy<xml_AEImage*,xml_AEImage*>
                      (param_2,*(xml_AEImage **)(this + 4),pxVar10 + param_3 * 0xc);
  piVar7 = *(int **)this;
  piVar1 = *(int **)(this + 4);
  if (piVar7 == piVar1) goto LAB_0013df70;
  uVar9 = ((uint)((int)piVar1 + (-0xc - (int)piVar7)) >> 2) * 0x2aaaaaab & 7;
  puVar2 = (undefined4 *)(*piVar7 + -0xc);
  if ((puVar2 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar4 < 1)) {
    FUN_001ee4cc(puVar2,&local_38);
  }
  piVar8 = piVar7 + 3;
  if (piVar1 != piVar8) {
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  puVar2 = (undefined4 *)(*piVar8 + -0xc);
                  if ((puVar2 != &DAT_0024ba20) &&
                     (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar4 < 1)) {
                    FUN_001ee4cc(puVar2,&local_38);
                  }
                  piVar8 = piVar7 + 6;
                }
                puVar2 = (undefined4 *)(*piVar8 + -0xc);
                if ((puVar2 != &DAT_0024ba20) &&
                   (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar4 < 1)) {
                  FUN_001ee4cc(puVar2,&local_38);
                }
                piVar8 = piVar8 + 3;
              }
              puVar2 = (undefined4 *)(*piVar8 + -0xc);
              if ((puVar2 != &DAT_0024ba20) &&
                 (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar4 < 1)) {
                FUN_001ee4cc(puVar2,&local_38);
              }
              piVar8 = piVar8 + 3;
            }
            puVar2 = (undefined4 *)(*piVar8 + -0xc);
            if ((puVar2 == &DAT_0024ba20) ||
               (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), 0 < iVar4)) {
              piVar8 = piVar8 + 3;
            }
            else {
              FUN_001ee4cc(puVar2,&local_38);
              piVar8 = piVar8 + 3;
            }
          }
          puVar2 = (undefined4 *)(*piVar8 + -0xc);
          if ((puVar2 != &DAT_0024ba20) &&
             (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar4 < 1)) {
            FUN_001ee4cc(puVar2,&local_38);
          }
          piVar8 = piVar8 + 3;
        }
        puVar2 = (undefined4 *)(*piVar8 + -0xc);
        if ((puVar2 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar4 < 1))
        {
          FUN_001ee4cc(puVar2,&local_38);
        }
        piVar8 = piVar8 + 3;
      }
      puVar2 = (undefined4 *)(*piVar8 + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar2,&local_38);
      }
      piVar8 = piVar8 + 3;
      if (piVar1 == piVar8) goto LAB_0013df6e;
    }
    do {
      puVar2 = (undefined4 *)(*piVar8 + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar2,&local_38);
      }
      puVar2 = (undefined4 *)(piVar8[3] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(piVar8[3] + -4,0xffffffff), iVar4 < 1))
      {
        FUN_001ee4cc(puVar2,&local_38);
      }
      puVar2 = (undefined4 *)(piVar8[6] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(piVar8[6] + -4,0xffffffff), iVar4 < 1))
      {
        FUN_001ee4cc(puVar2,&local_38);
      }
      puVar2 = (undefined4 *)(piVar8[9] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar4 = FUN_001fc7b0(piVar8[9] + -4,0xffffffff), iVar4 < 1))
      {
        FUN_001ee4cc(puVar2,&local_38);
      }
      puVar2 = (undefined4 *)(piVar8[0xc] + -0xc);
      if ((puVar2 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(piVar8[0xc] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar2,&local_38);
      }
      puVar2 = (undefined4 *)(piVar8[0xf] + -0xc);
      if ((puVar2 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(piVar8[0xf] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar2,&local_38);
      }
      puVar2 = (undefined4 *)(piVar8[0x12] + -0xc);
      if ((puVar2 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(piVar8[0x12] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar2,&local_38);
      }
      puVar2 = (undefined4 *)(piVar8[0x15] + -0xc);
      if ((puVar2 != &DAT_0024ba20) &&
         (iVar4 = FUN_001fc7b0(piVar8[0x15] + -4,0xffffffff), iVar4 < 1)) {
        FUN_001ee4cc(puVar2,&local_38);
      }
      piVar8 = piVar8 + 0x18;
    } while (piVar1 != piVar8);
  }
LAB_0013df6e:
  piVar7 = *(int **)this;
LAB_0013df70:
  if (piVar7 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar7);
  }
  *(undefined4 *)this = 0;
  *(xml_AEImage **)(this + 4) = pxVar10;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x0012e5c4 std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator= */

/* std::vector<xml_AEDataXY, std::allocator<xml_AEDataXY>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEDataXY, std::allocator<xml_AEDataXY> > const&) */

vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> * __thiscall
std::vector<xml_AEDataXY,std::allocator<xml_AEDataXY>>::operator=
          (vector<xml_AEDataXY,std::allocator<xml_AEDataXY>> *this,vector *param_1)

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
    uVar1 = iVar2 * -0x55555555;
    __dest = *(void **)this;
    if ((uint)((*(int *)(this + 8) - (int)__dest >> 2) * -0x55555555) < uVar1) {
      if (uVar1 != 0) {
        if (uVar1 < 0x15555556) {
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
      if ((uint)(iVar4 * -0x55555555) < uVar1) {
        iVar4 = iVar4 * 4;
        __src = (void *)((int)__src_00 + iVar4);
        iVar4 = iVar4 >> 2;
        if (iVar4 * -0x55555555 != 0) {
          memmove(__dest,__src_00,iVar4 * 4);
          __dest = *(void **)this;
          __dest_00 = *(void **)(this + 4);
          iVar3 = *(int *)(param_1 + 4);
          __src = (void *)(*(int *)param_1 + ((int)__dest_00 - (int)__dest >> 2) * 4);
        }
        iVar3 = iVar3 - (int)__src >> 2;
        if (iVar3 * -0x55555555 == 0) {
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



/* 0x0012e768 std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::operator= */

/* std::vector<xml_AEDataValue, std::allocator<xml_AEDataValue>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEDataValue, std::allocator<xml_AEDataValue> >
   const&) */

vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> * __thiscall
std::vector<xml_AEDataValue,std::allocator<xml_AEDataValue>>::operator=
          (vector<xml_AEDataValue,std::allocator<xml_AEDataValue>> *this,vector *param_1)

{
  void *__dest;
  void *__dest_00;
  uint uVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  void *__src_00;
  
  if (param_1 != (vector *)this) {
    __src_00 = *(void **)param_1;
    __dest = *(void **)this;
    uVar3 = *(int *)(param_1 + 4) - (int)__src_00 >> 3;
    if ((uint)(*(int *)(this + 8) - (int)__dest >> 3) < uVar3) {
      if (uVar3 != 0) {
        if (uVar3 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
          operator_new(uVar3 * 8);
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
      uVar1 = (int)__dest_00 - (int)__dest >> 3;
      if (uVar1 < uVar3) {
        iVar2 = uVar1 * 8;
        __src = (void *)((int)__src_00 + iVar2);
        iVar2 = iVar2 >> 3;
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 4) - (int)__src;
        }
        else {
          memmove(__dest,__src_00,iVar2 << 3);
          __dest = *(void **)this;
          __dest_00 = *(void **)(this + 4);
          __src = (void *)(*(int *)param_1 + ((int)__dest_00 - (int)__dest >> 3) * 8);
          iVar2 = *(int *)(param_1 + 4) - (int)__src;
        }
        if (iVar2 >> 3 == 0) {
          *(void **)(this + 4) = (void *)((int)__dest + uVar3 * 8);
        }
        else {
          memmove(__dest_00,__src,(iVar2 >> 3) << 3);
          *(uint *)(this + 4) = *(int *)this + uVar3 * 8;
        }
      }
      else if (uVar3 == 0) {
        *(void **)(this + 4) = __dest;
      }
      else {
        memmove(__dest,__src_00,uVar3 * 8);
        *(uint *)(this + 4) = *(int *)this + uVar3 * 8;
      }
    }
  }
  return this;
}



/* 0x0012e85c std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*, unsigned int,
   xml_AEDataFont>(xml_AEDataFont*, unsigned int, xml_AEDataFont const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont>
               (xml_AEDataFont *param_1,uint param_2,xml_AEDataFont *param_3)

{
  uint uVar1;
  xml_AEDataFont *pxVar2;
  xml_AEDataFont *pxVar3;
  int iVar4;
  xml_AEDataFont *pxVar5;
  
  if (param_2 != 0) {
    uVar1 = param_2 - 1 & 3;
    pxVar5 = param_3 + 0xc;
    if (param_1 != (xml_AEDataFont *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      param_1[8] = param_3[8];
      param_1[9] = param_3[9];
      param_1[10] = param_3[10];
      FUN_001ef088(param_1 + 0xc,pxVar5);
    }
    iVar4 = param_2 - 1;
    pxVar2 = param_1 + 0x10;
    if (iVar4 != 0) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (pxVar2 != (xml_AEDataFont *)0x0) {
              *pxVar2 = *param_3;
              param_1[0x11] = param_3[1];
              *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 4);
              param_1[0x18] = param_3[8];
              param_1[0x19] = param_3[9];
              param_1[0x1a] = param_3[10];
              FUN_001ef088(param_1 + 0x1c,pxVar5);
            }
            iVar4 = param_2 - 2;
            pxVar2 = param_1 + 0x20;
          }
          if (pxVar2 != (xml_AEDataFont *)0x0) {
            *pxVar2 = *param_3;
            pxVar2[1] = param_3[1];
            *(undefined4 *)(pxVar2 + 4) = *(undefined4 *)(param_3 + 4);
            pxVar2[8] = param_3[8];
            pxVar2[9] = param_3[9];
            pxVar2[10] = param_3[10];
            FUN_001ef088(pxVar2 + 0xc,pxVar5);
          }
          iVar4 = iVar4 + -1;
          pxVar2 = pxVar2 + 0x10;
        }
        if (pxVar2 != (xml_AEDataFont *)0x0) {
          *pxVar2 = *param_3;
          pxVar2[1] = param_3[1];
          *(undefined4 *)(pxVar2 + 4) = *(undefined4 *)(param_3 + 4);
          pxVar2[8] = param_3[8];
          pxVar2[9] = param_3[9];
          pxVar2[10] = param_3[10];
          FUN_001ef088(pxVar2 + 0xc,pxVar5);
        }
        iVar4 = iVar4 + -1;
        pxVar2 = pxVar2 + 0x10;
        if (iVar4 == 0) {
          return;
        }
      }
      do {
        if (pxVar2 != (xml_AEDataFont *)0x0) {
          *pxVar2 = *param_3;
          pxVar2[1] = param_3[1];
          *(undefined4 *)(pxVar2 + 4) = *(undefined4 *)(param_3 + 4);
          pxVar2[8] = param_3[8];
          pxVar2[9] = param_3[9];
          pxVar2[10] = param_3[10];
          FUN_001ef088(pxVar2 + 0xc,pxVar5);
        }
        if (pxVar2 + 0x10 == (xml_AEDataFont *)0x0) {
          pxVar3 = (xml_AEDataFont *)&DAT_00000010;
LAB_0013e9b0:
          *pxVar3 = *param_3;
          pxVar3[1] = param_3[1];
          *(undefined4 *)(pxVar3 + 4) = *(undefined4 *)(param_3 + 4);
          pxVar3[8] = param_3[8];
          pxVar3[9] = param_3[9];
          pxVar3[10] = param_3[10];
          FUN_001ef088(pxVar3 + 0xc,pxVar5);
        }
        else {
          pxVar2[0x10] = *param_3;
          pxVar2[0x11] = param_3[1];
          *(undefined4 *)(pxVar2 + 0x14) = *(undefined4 *)(param_3 + 4);
          pxVar2[0x18] = param_3[8];
          pxVar2[0x19] = param_3[9];
          pxVar2[0x1a] = param_3[10];
          FUN_001ef088(pxVar2 + 0x1c,pxVar5);
          pxVar3 = pxVar2 + 0x20;
          if (pxVar3 != (xml_AEDataFont *)0x0) goto LAB_0013e9b0;
        }
        if (pxVar2 + 0x30 != (xml_AEDataFont *)0x0) {
          pxVar2[0x30] = *param_3;
          pxVar2[0x31] = param_3[1];
          *(undefined4 *)(pxVar2 + 0x34) = *(undefined4 *)(param_3 + 4);
          pxVar2[0x38] = param_3[8];
          pxVar2[0x39] = param_3[9];
          pxVar2[0x3a] = param_3[10];
          FUN_001ef088(pxVar2 + 0x3c,pxVar5);
        }
        iVar4 = iVar4 + -4;
        pxVar2 = pxVar2 + 0x40;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* 0x0012eb80 std::__uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*> */

/* xml_AEDataFont* std::__uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,
   xml_AEDataFont*>(xml_AEDataFont*, xml_AEDataFont*, xml_AEDataFont*) */

xml_AEDataFont *
std::__uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
          (xml_AEDataFont *param_1,xml_AEDataFont *param_2,xml_AEDataFont *param_3)

{
  xml_AEDataFont *pxVar1;
  xml_AEDataFont *pxVar2;
  uint uVar3;
  
  pxVar1 = param_3;
  if (param_1 != param_2) {
    uVar3 = ((uint)(param_2 + (-0x10 - (int)param_1)) & 0x3f) >> 4;
    if (param_3 != (xml_AEDataFont *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      param_3[8] = param_1[8];
      param_3[9] = param_1[9];
      param_3[10] = param_1[10];
      FUN_001ef088(param_3 + 0xc,param_1 + 0xc);
    }
    pxVar2 = param_1 + 0x10;
    pxVar1 = param_3 + 0x10;
    if (param_2 != pxVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pxVar1 != (xml_AEDataFont *)0x0) {
              *pxVar1 = *pxVar2;
              param_3[0x11] = param_1[0x11];
              *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
              param_3[0x18] = param_1[0x18];
              param_3[0x19] = param_1[0x19];
              param_3[0x1a] = param_1[0x1a];
              FUN_001ef088(param_3 + 0x1c,param_1 + 0x1c);
            }
            pxVar2 = param_1 + 0x20;
            pxVar1 = param_3 + 0x20;
          }
          if (pxVar1 != (xml_AEDataFont *)0x0) {
            *pxVar1 = *pxVar2;
            pxVar1[1] = pxVar2[1];
            *(undefined4 *)(pxVar1 + 4) = *(undefined4 *)(pxVar2 + 4);
            pxVar1[8] = pxVar2[8];
            pxVar1[9] = pxVar2[9];
            pxVar1[10] = pxVar2[10];
            FUN_001ef088(pxVar1 + 0xc,pxVar2 + 0xc);
          }
          pxVar2 = pxVar2 + 0x10;
          pxVar1 = pxVar1 + 0x10;
        }
        if (pxVar1 != (xml_AEDataFont *)0x0) {
          *pxVar1 = *pxVar2;
          pxVar1[1] = pxVar2[1];
          *(undefined4 *)(pxVar1 + 4) = *(undefined4 *)(pxVar2 + 4);
          pxVar1[8] = pxVar2[8];
          pxVar1[9] = pxVar2[9];
          pxVar1[10] = pxVar2[10];
          FUN_001ef088(pxVar1 + 0xc,pxVar2 + 0xc);
        }
        pxVar2 = pxVar2 + 0x10;
        pxVar1 = pxVar1 + 0x10;
        if (param_2 == pxVar2) {
          return pxVar1;
        }
      }
      do {
        if (pxVar1 != (xml_AEDataFont *)0x0) {
          *pxVar1 = *pxVar2;
          pxVar1[1] = pxVar2[1];
          *(undefined4 *)(pxVar1 + 4) = *(undefined4 *)(pxVar2 + 4);
          pxVar1[8] = pxVar2[8];
          pxVar1[9] = pxVar2[9];
          pxVar1[10] = pxVar2[10];
          FUN_001ef088(pxVar1 + 0xc,pxVar2 + 0xc);
        }
        if (pxVar1 + 0x10 != (xml_AEDataFont *)0x0) {
          pxVar1[0x10] = pxVar2[0x10];
          pxVar1[0x11] = pxVar2[0x11];
          *(undefined4 *)(pxVar1 + 0x14) = *(undefined4 *)(pxVar2 + 0x14);
          pxVar1[0x18] = pxVar2[0x18];
          pxVar1[0x19] = pxVar2[0x19];
          pxVar1[0x1a] = pxVar2[0x1a];
          FUN_001ef088(pxVar1 + 0x1c,pxVar2 + 0x1c);
        }
        if (pxVar1 != (xml_AEDataFont *)0xffffffe0) {
          pxVar1[0x20] = pxVar2[0x20];
          pxVar1[0x21] = pxVar2[0x21];
          *(undefined4 *)(pxVar1 + 0x24) = *(undefined4 *)(pxVar2 + 0x24);
          pxVar1[0x28] = pxVar2[0x28];
          pxVar1[0x29] = pxVar2[0x29];
          pxVar1[0x2a] = pxVar2[0x2a];
          FUN_001ef088(pxVar1 + 0x2c,pxVar2 + 0x2c);
        }
        if (pxVar1 + 0x30 != (xml_AEDataFont *)0x0) {
          pxVar1[0x30] = pxVar2[0x30];
          pxVar1[0x31] = pxVar2[0x31];
          *(undefined4 *)(pxVar1 + 0x34) = *(undefined4 *)(pxVar2 + 0x34);
          pxVar1[0x38] = pxVar2[0x38];
          pxVar1[0x39] = pxVar2[0x39];
          pxVar1[0x3a] = pxVar2[0x3a];
          FUN_001ef088(pxVar1 + 0x3c,pxVar2 + 0x3c);
        }
        pxVar2 = pxVar2 + 0x40;
        pxVar1 = pxVar1 + 0x40;
      } while (param_2 != pxVar2);
    }
  }
  return pxVar1;
}



/* 0x0012ee9c std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::_M_fill_insert */

/* std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEDataFont*, std::vector<xml_AEDataFont,
   std::allocator<xml_AEDataFont> > >, unsigned int, xml_AEDataFont const&) */

void __thiscall
std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::_M_fill_insert
          (vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> *this,xml_AEDataFont *param_2,
          uint param_3,xml_AEDataFont *param_4)

{
  int iVar1;
  xml_AEDataFont *pxVar2;
  uint uVar3;
  xml_AEDataFont *pxVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  undefined1 auStack_3c [4];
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
    local_38 = *param_4;
    local_37 = param_4[1];
    local_30 = param_4[8];
    local_2f = param_4[9];
    local_34 = *(undefined4 *)(param_4 + 4);
    local_2e = param_4[10];
    FUN_001ef088(local_2c,param_4 + 0xc);
    pxVar2 = *(xml_AEDataFont **)(this + 4);
    uVar3 = (int)pxVar2 - (int)param_2 >> 4;
    if (param_3 < uVar3) {
      pxVar4 = pxVar2 + param_3 * -0x10;
      __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                (pxVar4,pxVar2,pxVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
      if (0 < (int)pxVar4 - (int)param_2 >> 4) {
        pxVar2[-0x10] = pxVar4[-0x10];
        pxVar2[-0xf] = pxVar4[-0xf];
        *(undefined4 *)(pxVar2 + -0xc) = *(undefined4 *)(pxVar4 + -0xc);
        pxVar2[-8] = pxVar4[-8];
        pxVar2[-7] = pxVar4[-7];
        pxVar2[-6] = pxVar4[-6];
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pxVar2 + -4,pxVar4 + -4);
      }
      if (param_3 * 0x10 != 0) {
        *param_2 = local_38;
        param_2[1] = local_37;
        param_2[9] = local_2f;
        *(undefined4 *)(param_2 + 4) = local_34;
        param_2[8] = local_30;
        param_2[10] = local_2e;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xc,local_2c);
      }
    }
    else {
      __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont>
                (pxVar2,param_3 - uVar3,&local_38);
      pxVar4 = (xml_AEDataFont *)(*(int *)(this + 4) + (param_3 - uVar3) * 0x10);
      *(xml_AEDataFont **)(this + 4) = pxVar4;
      __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                (param_2,pxVar2,pxVar4);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar3 * 0x10;
      if (pxVar2 != param_2) {
        *param_2 = local_38;
        param_2[1] = local_37;
        param_2[9] = local_2f;
        *(undefined4 *)(param_2 + 4) = local_34;
        param_2[8] = local_30;
        param_2[10] = local_2e;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xc,local_2c);
      }
    }
    if ((undefined4 *)(local_2c[0] + -0xc) == &DAT_0024ba20) {
      return;
    }
    iVar1 = FUN_001fc7b0(local_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      FUN_001ee4cc((undefined4 *)(local_2c[0] + -0xc),auStack_3c);
      return;
    }
    return;
  }
  iVar1 = *(int *)this;
  uVar3 = *(int *)(this + 4) - iVar1 >> 4;
  if (0xfffffff - uVar3 < param_3) {
    FUN_0013f75c();
  }
  if (uVar3 < param_3) {
    uVar10 = param_3 + uVar3;
  }
  else {
    uVar10 = uVar3 * 2;
  }
  if ((uVar10 < uVar3) || (0xfffffff < uVar10)) {
    uVar10 = 0xfffffff0;
LAB_0013eef4:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar10);
  }
  if (uVar10 != 0) {
    uVar10 = uVar10 << 4;
    goto LAB_0013eef4;
  }
  __uninitialized_fill_n<false>::__uninit_fill_n<xml_AEDataFont*,unsigned_int,xml_AEDataFont>
            ((xml_AEDataFont *)(((int)param_2 - iVar1 >> 4) * 0x10),param_3,param_4);
  pxVar2 = __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                     (*(xml_AEDataFont **)this,param_2,(xml_AEDataFont *)0x0);
  pxVar2 = __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                     (param_2,*(xml_AEDataFont **)(this + 4),pxVar2 + param_3 * 0x10);
  pvVar5 = *(void **)(this + 4);
  pvVar8 = *(void **)this;
  if (pvVar8 == pvVar5) goto LAB_0013f0c0;
  piVar9 = (int *)((int)pvVar8 + 0xc);
  uVar3 = ((int)pvVar5 + (-0x10 - (int)pvVar8) & 0x7fU) >> 4;
  puVar6 = (undefined4 *)(*piVar9 + -0xc);
  if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar9 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar6,&local_38);
  }
  pvVar7 = (void *)((int)pvVar8 + 0x10);
  if (pvVar5 != pvVar7) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
                  puVar6 = (undefined4 *)(iVar1 + -0xc);
                  if ((puVar6 != &DAT_0024ba20) &&
                     (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ee4cc(puVar6,&local_38);
                  }
                  pvVar7 = (void *)((int)pvVar8 + 0x20);
                }
                iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
                puVar6 = (undefined4 *)(iVar1 + -0xc);
                if ((puVar6 != &DAT_0024ba20) &&
                   (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ee4cc(puVar6,&local_38);
                }
                pvVar7 = (void *)((int)pvVar7 + 0x10);
              }
              iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
              puVar6 = (undefined4 *)(iVar1 + -0xc);
              if ((puVar6 != &DAT_0024ba20) &&
                 (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ee4cc(puVar6,&local_38);
              }
              pvVar7 = (void *)((int)pvVar7 + 0x10);
            }
            iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
            puVar6 = (undefined4 *)(iVar1 + -0xc);
            if ((puVar6 == &DAT_0024ba20) ||
               (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), 0 < iVar1)) {
              pvVar7 = (void *)((int)pvVar7 + 0x10);
            }
            else {
              FUN_001ee4cc(puVar6,&local_38);
              pvVar7 = (void *)((int)pvVar7 + 0x10);
            }
          }
          iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
          puVar6 = (undefined4 *)(iVar1 + -0xc);
          if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_001ee4cc(puVar6,&local_38);
          }
          pvVar7 = (void *)((int)pvVar7 + 0x10);
        }
        iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
        puVar6 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar6,&local_38);
        }
        pvVar7 = (void *)((int)pvVar7 + 0x10);
      }
      iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x10);
      if (pvVar5 == pvVar7) goto LAB_0013f0be;
    }
    do {
      iVar1 = *(int *)((int)piVar9 + ((int)pvVar7 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      iVar1 = *(int *)((int)piVar9 + (int)pvVar7 + (0x10 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      iVar1 = *(int *)((int)piVar9 + (int)pvVar7 + (0x20 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      iVar1 = *(int *)((int)piVar9 + (int)pvVar7 + (0x30 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      iVar1 = *(int *)((int)piVar9 + (int)pvVar7 + (0x40 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      iVar1 = *(int *)((int)piVar9 + (int)pvVar7 + (0x50 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      iVar1 = *(int *)((int)piVar9 + (int)pvVar7 + (0x60 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      iVar1 = *(int *)((int)piVar9 + (int)pvVar7 + (0x70 - (int)pvVar8));
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,&local_38);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x80);
    } while (pvVar5 != pvVar7);
  }
LAB_0013f0be:
  pvVar8 = *(void **)this;
LAB_0013f0c0:
  if (pvVar8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar8);
  }
  *(undefined4 *)this = 0;
  *(xml_AEDataFont **)(this + 4) = pxVar2;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x0012f790 std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::operator= */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0013fbb2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEDataFont, std::allocator<xml_AEDataFont> > const&)
    */

vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> * __thiscall
std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>::operator=
          (vector<xml_AEDataFont,std::allocator<xml_AEDataFont>> *this,vector *param_1)

{
  xml_AEDataFont xVar1;
  uint uVar2;
  int iVar3;
  xml_AEDataFont *pxVar4;
  xml_AEDataFont *pxVar5;
  xml_AEDataFont *pxVar6;
  uint uVar7;
  int *piVar8;
  xml_AEDataFont *pxVar9;
  void *pvVar10;
  undefined4 *puVar11;
  void *pvVar12;
  void *pvVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 auStack_2c [8];
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pxVar4 = *(xml_AEDataFont **)param_1;
  pxVar9 = *(xml_AEDataFont **)(param_1 + 4);
  pxVar6 = *(xml_AEDataFont **)this;
  uVar2 = (int)pxVar9 - (int)pxVar4 >> 4;
  if (uVar2 <= (uint)(*(int *)(this + 8) - (int)pxVar6 >> 4)) {
    pxVar5 = *(xml_AEDataFont **)(this + 4);
    uVar7 = (int)pxVar5 - (int)pxVar6 >> 4;
    if (uVar7 < uVar2) {
      iVar14 = uVar7 * 0x10;
      iVar3 = iVar14 >> 4;
      if (0 < iVar3) {
        *pxVar6 = *pxVar4;
        pxVar6[1] = pxVar4[1];
        uVar15 = *(undefined4 *)(pxVar4 + 4);
        *(undefined4 *)(pxVar6 + 4) = uVar15;
        pxVar6[8] = pxVar4[8];
        xVar1 = pxVar4[9];
        pxVar6[9] = xVar1;
        pxVar6[10] = pxVar4[10];
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pxVar6 + 0xc,pxVar4 + 0xc,xVar1,uVar15,iVar3);
      }
      __uninitialized_copy<false>::__uninit_copy<xml_AEDataFont*,xml_AEDataFont*>
                (pxVar4 + iVar14,pxVar9,pxVar5);
      *(uint *)(this + 4) = *(int *)this + uVar2 * 0x10;
      return this;
    }
    if (0 < (int)uVar2) {
      *pxVar6 = *pxVar4;
      pxVar6[1] = pxVar4[1];
      *(undefined4 *)(pxVar6 + 4) = *(undefined4 *)(pxVar4 + 4);
      pxVar6[8] = pxVar4[8];
      pxVar6[9] = pxVar4[9];
      pxVar6[10] = pxVar4[10];
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pxVar6 + 0xc,pxVar4 + 0xc,1);
    }
    if (pxVar6 != pxVar5) {
      pxVar4 = pxVar6 + 0xc;
      uVar7 = ((uint)(pxVar5 + (-0x10 - (int)pxVar6)) & 0x7f) >> 4;
      puVar11 = (undefined4 *)(*(int *)pxVar4 + -0xc);
      if ((puVar11 != &DAT_0024ba20) &&
         (iVar3 = FUN_001fc7b0(*(int *)pxVar4 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      pxVar9 = pxVar6 + 0x10;
      if (pxVar9 != pxVar5) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      puVar11 = (undefined4 *)
                                (*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
                      if ((puVar11 != &DAT_0024ba20) &&
                         (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,
                                               0xffffffff), iVar3 < 1)) {
                        FUN_001ee4cc(puVar11,auStack_2c);
                      }
                      pxVar9 = pxVar6 + 0x20;
                    }
                    puVar11 = (undefined4 *)(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
                    if ((puVar11 != &DAT_0024ba20) &&
                       (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,
                                             0xffffffff), iVar3 < 1)) {
                      FUN_001ee4cc(puVar11,auStack_2c);
                    }
                    pxVar9 = pxVar9 + 0x10;
                  }
                  puVar11 = (undefined4 *)(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
                  if ((puVar11 != &DAT_0024ba20) &&
                     (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,
                                           0xffffffff), iVar3 < 1)) {
                    FUN_001ee4cc(puVar11,auStack_2c);
                  }
                  pxVar9 = pxVar9 + 0x10;
                }
                puVar11 = (undefined4 *)(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
                if ((puVar11 == &DAT_0024ba20) ||
                   (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,
                                         0xffffffff), 0 < iVar3)) {
                  pxVar9 = pxVar9 + 0x10;
                }
                else {
                  FUN_001ee4cc(puVar11,auStack_2c);
                  pxVar9 = pxVar9 + 0x10;
                }
              }
              puVar11 = (undefined4 *)(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
              if ((puVar11 != &DAT_0024ba20) &&
                 (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,
                                       0xffffffff), iVar3 < 1)) {
                FUN_001ee4cc(puVar11,auStack_2c);
              }
              pxVar9 = pxVar9 + 0x10;
            }
            puVar11 = (undefined4 *)(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
            if ((puVar11 != &DAT_0024ba20) &&
               (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,0xffffffff)
               , iVar3 < 1)) {
              FUN_001ee4cc(puVar11,auStack_2c);
            }
            pxVar9 = pxVar9 + 0x10;
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,0xffffffff),
             iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          pxVar9 = pxVar9 + 0x10;
          if (pxVar9 == pxVar5) goto LAB_0013fa70;
        }
        do {
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + ((int)pxVar9 - (int)pxVar6)) + -4,0xffffffff),
             iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + (int)(pxVar9 + (0x10 - (int)pxVar6))) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + (int)(pxVar9 + (0x10 - (int)pxVar6))) + -4,
                                   0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + (int)(pxVar9 + (0x20 - (int)pxVar6))) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + (int)(pxVar9 + (0x20 - (int)pxVar6))) + -4,
                                   0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + (int)(pxVar9 + (0x30 - (int)pxVar6))) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + (int)(pxVar9 + (0x30 - (int)pxVar6))) + -4,
                                   0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + (int)(pxVar9 + (0x40 - (int)pxVar6))) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + (int)(pxVar9 + (0x40 - (int)pxVar6))) + -4,
                                   0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + (int)(pxVar9 + (0x50 - (int)pxVar6))) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + (int)(pxVar9 + (0x50 - (int)pxVar6))) + -4,
                                   0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + (int)(pxVar9 + (0x60 - (int)pxVar6))) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + (int)(pxVar9 + (0x60 - (int)pxVar6))) + -4,
                                   0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          puVar11 = (undefined4 *)(*(int *)(pxVar4 + (int)(pxVar9 + (0x70 - (int)pxVar6))) + -0xc);
          if ((puVar11 != &DAT_0024ba20) &&
             (iVar3 = FUN_001fc7b0(*(int *)(pxVar4 + (int)(pxVar9 + (0x70 - (int)pxVar6))) + -4,
                                   0xffffffff), iVar3 < 1)) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          pxVar9 = pxVar9 + 0x80;
        } while (pxVar9 != pxVar5);
      }
    }
LAB_0013fa70:
    *(uint *)(this + 4) = *(int *)this + uVar2 * 0x10;
    return this;
  }
  if (uVar2 != 0) {
    if (uVar2 < 0x10000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar2 << 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  uVar15 = 0;
  __uninitialized_copy<false>::
  __uninit_copy<__gnu_cxx::__normal_iterator<xml_AEDataFont_const*,std::vector<xml_AEDataFont,std::allocator<xml_AEDataFont>>>,xml_AEDataFont*>
            (0,pxVar9,0);
  pvVar13 = *(void **)this;
  pvVar10 = *(void **)(this + 4);
  if (pvVar13 == pvVar10) goto LAB_0013fd52;
  piVar8 = (int *)((int)pvVar13 + 0xc);
  uVar2 = ((int)pvVar10 + (-0x10 - (int)pvVar13) & 0x7fU) >> 4;
  puVar11 = (undefined4 *)(*piVar8 + -0xc);
  if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar3 < 1)) {
    FUN_001ee4cc(puVar11,auStack_2c);
  }
  pvVar12 = (void *)((int)pvVar13 + 0x10);
  if (pvVar10 != pvVar12) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
                  puVar11 = (undefined4 *)(iVar3 + -0xc);
                  if ((puVar11 != &DAT_0024ba20) &&
                     (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
                    FUN_001ee4cc(puVar11,auStack_2c);
                  }
                  pvVar12 = (void *)((int)pvVar13 + 0x20);
                }
                iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
                puVar11 = (undefined4 *)(iVar3 + -0xc);
                if ((puVar11 != &DAT_0024ba20) &&
                   (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
                  FUN_001ee4cc(puVar11,auStack_2c);
                }
                pvVar12 = (void *)((int)pvVar12 + 0x10);
              }
              iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
              puVar11 = (undefined4 *)(iVar3 + -0xc);
              if ((puVar11 != &DAT_0024ba20) &&
                 (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
                FUN_001ee4cc(puVar11,auStack_2c);
              }
              pvVar12 = (void *)((int)pvVar12 + 0x10);
            }
            iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
            puVar11 = (undefined4 *)(iVar3 + -0xc);
            if ((puVar11 != &DAT_0024ba20) &&
               (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
              FUN_001ee4cc(puVar11,auStack_2c);
            }
            pvVar12 = (void *)((int)pvVar12 + 0x10);
          }
          iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
          puVar11 = (undefined4 *)(iVar3 + -0xc);
          if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)
             ) {
            FUN_001ee4cc(puVar11,auStack_2c);
          }
          pvVar12 = (void *)((int)pvVar12 + 0x10);
        }
        iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
        puVar11 = (undefined4 *)(iVar3 + -0xc);
        if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1))
        {
          FUN_001ee4cc(puVar11,auStack_2c);
        }
        pvVar12 = (void *)((int)pvVar12 + 0x10);
      }
      iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      pvVar12 = (void *)((int)pvVar12 + 0x10);
      if (pvVar10 == pvVar12) goto LAB_0013fd50;
    }
    do {
      iVar3 = *(int *)((int)piVar8 + ((int)pvVar12 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      iVar3 = *(int *)((int)piVar8 + (int)pvVar12 + (0x10 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      iVar3 = *(int *)((int)piVar8 + (int)pvVar12 + (0x20 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      iVar3 = *(int *)((int)piVar8 + (int)pvVar12 + (0x30 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      iVar3 = *(int *)((int)piVar8 + (int)pvVar12 + (0x40 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      iVar3 = *(int *)((int)piVar8 + (int)pvVar12 + (0x50 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      iVar3 = *(int *)((int)piVar8 + (int)pvVar12 + (0x60 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      iVar3 = *(int *)((int)piVar8 + (int)pvVar12 + (0x70 - (int)pvVar13));
      puVar11 = (undefined4 *)(iVar3 + -0xc);
      if ((puVar11 != &DAT_0024ba20) && (iVar3 = FUN_001fc7b0(iVar3 + -4,0xffffffff), iVar3 < 1)) {
        FUN_001ee4cc(puVar11,auStack_2c);
      }
      pvVar12 = (void *)((int)pvVar12 + 0x80);
    } while (pvVar10 != pvVar12);
  }
LAB_0013fd50:
  pvVar13 = *(void **)this;
LAB_0013fd52:
  if (pvVar13 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar13);
  }
  *(undefined4 *)this = uVar15;
  *(undefined4 *)(this + 8) = uVar15;
  *(undefined4 *)(this + 4) = uVar15;
  return this;
}



/* 0x001300ec xml_AEFrame::operator= */

/* xml_AEFrame::TEMPNAMEPLACEHOLDERVALUE(xml_AEFrame const&) */

xml_AEFrame * __thiscall xml_AEFrame::operator=(xml_AEFrame *this,xml_AEFrame *param_1)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  void *__dest_00;
  void *__src;
  int iVar3;
  int iVar4;
  void *__src_00;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  if (param_1 != this) {
    iVar3 = *(int *)(param_1 + 8);
    __src_00 = *(void **)(param_1 + 4);
    iVar2 = iVar3 - (int)__src_00 >> 2;
    uVar1 = iVar2 * -0x33333333;
    __dest = *(void **)(this + 4);
    if ((uint)((*(int *)(this + 0xc) - (int)__dest >> 2) * -0x33333333) < uVar1) {
      if (uVar1 != 0) {
        if (uVar1 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
          operator_new(iVar2 * 4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_001ed420();
      }
      if (*(void **)(this + 4) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(*(void **)(this + 4));
      }
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 0xc) = 0;
      *(undefined4 *)(this + 8) = 0;
    }
    else {
      __dest_00 = *(void **)(this + 8);
      iVar4 = (int)__dest_00 - (int)__dest >> 2;
      if ((uint)(iVar4 * -0x33333333) < uVar1) {
        iVar4 = iVar4 * 4;
        __src = (void *)((int)__src_00 + iVar4);
        iVar4 = iVar4 >> 2;
        if (iVar4 * -0x33333333 != 0) {
          memmove(__dest,__src_00,iVar4 * 4);
          __dest = *(void **)(this + 4);
          __dest_00 = *(void **)(this + 8);
          __src = (void *)(*(int *)(param_1 + 4) + ((int)__dest_00 - (int)__dest >> 2) * 4);
          iVar3 = *(int *)(param_1 + 8);
        }
        iVar3 = iVar3 - (int)__src >> 2;
        if (iVar3 * -0x33333333 == 0) {
          *(void **)(this + 8) = (void *)((int)__dest + iVar2 * 4);
        }
        else {
          memmove(__dest_00,__src,iVar3 * 4);
          *(int *)(this + 8) = *(int *)(this + 4) + iVar2 * 4;
        }
      }
      else if (uVar1 == 0) {
        *(void **)(this + 8) = __dest;
      }
      else {
        memmove(__dest,__src_00,iVar2 * 4);
        *(int *)(this + 8) = *(int *)(this + 4) + iVar2 * 4;
      }
    }
  }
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



/* 0x001302fc std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator= */

/* WARNING: Removing unreachable block (ram,0x001408ec) */
/* std::vector<xml_AEFrame, std::allocator<xml_AEFrame>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEFrame, std::allocator<xml_AEFrame> > const&) */

vector<xml_AEFrame,std::allocator<xml_AEFrame>> * __thiscall
std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::operator=
          (vector<xml_AEFrame,std::allocator<xml_AEFrame>> *this,vector *param_1)

{
  int iVar1;
  xml_AEFrame *pxVar2;
  xml_AEFrame *pxVar3;
  uint uVar4;
  uint uVar5;
  xml_AEFrame *pxVar6;
  int iVar7;
  uint uVar8;
  xml_AEFrame *pxVar9;
  xml_AEFrame *pxVar10;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pxVar10 = *(xml_AEFrame **)param_1;
  pxVar3 = *(xml_AEFrame **)(param_1 + 4);
  iVar1 = (int)pxVar3 - (int)pxVar10 >> 4;
  pxVar6 = *(xml_AEFrame **)this;
  uVar5 = iVar1 * -0x49249249;
  if (uVar5 <= (uint)((*(int *)(this + 8) - (int)pxVar6 >> 4) * -0x49249249)) {
    pxVar9 = *(xml_AEFrame **)(this + 4);
    iVar7 = (int)pxVar9 - (int)pxVar6 >> 4;
    if (uVar5 <= (uint)(iVar7 * -0x49249249)) {
      if (0 < (int)uVar5) {
        uVar8 = uVar5 - 1;
        uVar4 = uVar8 & 7;
        xml_AEFrame::operator=(pxVar6,pxVar10);
        pxVar3 = pxVar10 + 0x70;
        pxVar9 = pxVar6 + 0x70;
        if (uVar8 != 0) {
          if (uVar4 != 0) {
            if (uVar4 != 1) {
              if (uVar4 != 2) {
                if (uVar4 != 3) {
                  if (uVar4 != 4) {
                    if (uVar4 != 5) {
                      if (uVar4 != 6) {
                        xml_AEFrame::operator=(pxVar9,pxVar3);
                        pxVar3 = pxVar10 + 0xe0;
                        pxVar9 = pxVar6 + 0xe0;
                        uVar8 = uVar5 - 2;
                      }
                      xml_AEFrame::operator=(pxVar9,pxVar3);
                      pxVar3 = pxVar3 + 0x70;
                      pxVar9 = pxVar9 + 0x70;
                      uVar8 = uVar8 - 1;
                    }
                    xml_AEFrame::operator=(pxVar9,pxVar3);
                    pxVar3 = pxVar3 + 0x70;
                    pxVar9 = pxVar9 + 0x70;
                    uVar8 = uVar8 - 1;
                  }
                  xml_AEFrame::operator=(pxVar9,pxVar3);
                  pxVar3 = pxVar3 + 0x70;
                  pxVar9 = pxVar9 + 0x70;
                  uVar8 = uVar8 - 1;
                }
                xml_AEFrame::operator=(pxVar9,pxVar3);
                pxVar3 = pxVar3 + 0x70;
                pxVar9 = pxVar9 + 0x70;
                uVar8 = uVar8 - 1;
              }
              xml_AEFrame::operator=(pxVar9,pxVar3);
              pxVar3 = pxVar3 + 0x70;
              pxVar9 = pxVar9 + 0x70;
              uVar8 = uVar8 - 1;
            }
            xml_AEFrame::operator=(pxVar9,pxVar3);
            uVar8 = uVar8 - 1;
            pxVar3 = pxVar3 + 0x70;
            pxVar9 = pxVar9 + 0x70;
            if (uVar8 == 0) goto LAB_001404b8;
          }
          do {
            xml_AEFrame::operator=(pxVar9,pxVar3);
            xml_AEFrame::operator=(pxVar9 + 0x70,pxVar3 + 0x70);
            xml_AEFrame::operator=(pxVar9 + 0xe0,pxVar3 + 0xe0);
            xml_AEFrame::operator=(pxVar9 + 0x150,pxVar3 + 0x150);
            xml_AEFrame::operator=(pxVar9 + 0x1c0,pxVar3 + 0x1c0);
            xml_AEFrame::operator=(pxVar9 + 0x230,pxVar3 + 0x230);
            xml_AEFrame::operator=(pxVar9 + 0x2a0,pxVar3 + 0x2a0);
            xml_AEFrame::operator=(pxVar9 + 0x310,pxVar3 + 0x310);
            uVar8 = uVar8 - 8;
            pxVar3 = pxVar3 + 0x380;
            pxVar9 = pxVar9 + 0x380;
          } while (uVar8 != 0);
        }
LAB_001404b8:
        pxVar9 = *(xml_AEFrame **)(this + 4);
        pxVar6 = pxVar6 + iVar1 * 0x10;
      }
      if (pxVar6 != pxVar9) {
        uVar5 = ((uint)(pxVar9 + (-0x70 - (int)pxVar6)) >> 4) * 0x6db6db7 & 7;
        pxVar3 = pxVar6 + 0x70;
        xml_AEFrame::~xml_AEFrame(pxVar6);
        if (pxVar3 != pxVar9) {
          pxVar10 = pxVar3;
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        xml_AEFrame::~xml_AEFrame(pxVar3);
                        pxVar3 = pxVar6 + 0xe0;
                      }
                      xml_AEFrame::~xml_AEFrame(pxVar3);
                      pxVar3 = pxVar3 + 0x70;
                    }
                    xml_AEFrame::~xml_AEFrame(pxVar3);
                    pxVar3 = pxVar3 + 0x70;
                  }
                  xml_AEFrame::~xml_AEFrame(pxVar3);
                  pxVar3 = pxVar3 + 0x70;
                }
                xml_AEFrame::~xml_AEFrame(pxVar3);
                pxVar3 = pxVar3 + 0x70;
              }
              xml_AEFrame::~xml_AEFrame(pxVar3);
              pxVar3 = pxVar3 + 0x70;
            }
            pxVar10 = pxVar3 + 0x70;
            xml_AEFrame::~xml_AEFrame(pxVar3);
            if (pxVar10 == pxVar9) goto LAB_00140596;
          }
          do {
            xml_AEFrame::~xml_AEFrame(pxVar10);
            xml_AEFrame::~xml_AEFrame(pxVar10 + 0x70);
            xml_AEFrame::~xml_AEFrame(pxVar10 + 0xe0);
            xml_AEFrame::~xml_AEFrame(pxVar10 + 0x150);
            xml_AEFrame::~xml_AEFrame(pxVar10 + 0x1c0);
            xml_AEFrame::~xml_AEFrame(pxVar10 + 0x230);
            xml_AEFrame::~xml_AEFrame(pxVar10 + 0x2a0);
            xml_AEFrame::~xml_AEFrame(pxVar10 + 0x310);
            pxVar10 = pxVar10 + 0x380;
          } while (pxVar10 != pxVar9);
        }
      }
LAB_00140596:
      *(int *)(this + 4) = *(int *)this + iVar1 * 0x10;
      return this;
    }
    iVar7 = iVar7 * 0x10;
    pxVar2 = pxVar10 + iVar7;
    iVar7 = (iVar7 >> 4) * -0x49249249;
    if (0 < iVar7) {
      uVar4 = iVar7 - 1;
      uVar5 = uVar4 & 7;
      xml_AEFrame::operator=(pxVar6,pxVar10);
      pxVar9 = pxVar10 + 0x70;
      pxVar3 = pxVar6 + 0x70;
      if (uVar4 != 0) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      xml_AEFrame::operator=(pxVar3,pxVar9);
                      pxVar9 = pxVar10 + 0xe0;
                      pxVar3 = pxVar6 + 0xe0;
                      uVar4 = iVar7 - 2;
                    }
                    xml_AEFrame::operator=(pxVar3,pxVar9);
                    pxVar9 = pxVar9 + 0x70;
                    pxVar3 = pxVar3 + 0x70;
                    uVar4 = uVar4 - 1;
                  }
                  xml_AEFrame::operator=(pxVar3,pxVar9);
                  pxVar9 = pxVar9 + 0x70;
                  pxVar3 = pxVar3 + 0x70;
                  uVar4 = uVar4 - 1;
                }
                xml_AEFrame::operator=(pxVar3,pxVar9);
                pxVar9 = pxVar9 + 0x70;
                pxVar3 = pxVar3 + 0x70;
                uVar4 = uVar4 - 1;
              }
              xml_AEFrame::operator=(pxVar3,pxVar9);
              pxVar9 = pxVar9 + 0x70;
              pxVar3 = pxVar3 + 0x70;
              uVar4 = uVar4 - 1;
            }
            xml_AEFrame::operator=(pxVar3,pxVar9);
            pxVar9 = pxVar9 + 0x70;
            pxVar3 = pxVar3 + 0x70;
            uVar4 = uVar4 - 1;
          }
          xml_AEFrame::operator=(pxVar3,pxVar9);
          uVar4 = uVar4 - 1;
          pxVar9 = pxVar9 + 0x70;
          pxVar3 = pxVar3 + 0x70;
          if (uVar4 == 0) goto LAB_00140710;
        }
        do {
          xml_AEFrame::operator=(pxVar3,pxVar9);
          xml_AEFrame::operator=(pxVar3 + 0x70,pxVar9 + 0x70);
          xml_AEFrame::operator=(pxVar3 + 0xe0,pxVar9 + 0xe0);
          xml_AEFrame::operator=(pxVar3 + 0x150,pxVar9 + 0x150);
          xml_AEFrame::operator=(pxVar3 + 0x1c0,pxVar9 + 0x1c0);
          xml_AEFrame::operator=(pxVar3 + 0x230,pxVar9 + 0x230);
          xml_AEFrame::operator=(pxVar3 + 0x2a0,pxVar9 + 0x2a0);
          xml_AEFrame::operator=(pxVar3 + 0x310,pxVar9 + 0x310);
          uVar4 = uVar4 - 8;
          pxVar9 = pxVar9 + 0x380;
          pxVar3 = pxVar3 + 0x380;
        } while (uVar4 != 0);
      }
LAB_00140710:
      pxVar9 = *(xml_AEFrame **)(this + 4);
      pxVar6 = *(xml_AEFrame **)this;
      pxVar3 = *(xml_AEFrame **)(param_1 + 4);
      pxVar2 = (xml_AEFrame *)(*(int *)param_1 + ((int)pxVar9 - (int)pxVar6 >> 4) * 0x10);
    }
    if (pxVar2 == pxVar3) {
      *(xml_AEFrame **)(this + 4) = pxVar6 + iVar1 * 0x10;
      return this;
    }
    uVar5 = ((uint)(pxVar3 + (-0x70 - (int)pxVar2)) >> 4) * 0x6db6db7 & 7;
    if (pxVar9 != (xml_AEFrame *)0x0) {
      xml_AEFrame::xml_AEFrame(pxVar9,pxVar2);
    }
    pxVar10 = pxVar2 + 0x70;
    pxVar6 = pxVar9 + 0x70;
    if (pxVar10 != pxVar3) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    if (pxVar6 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
                    }
                    pxVar10 = pxVar2 + 0xe0;
                    pxVar6 = pxVar9 + 0xe0;
                  }
                  if (pxVar6 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
                  }
                  pxVar10 = pxVar10 + 0x70;
                  pxVar6 = pxVar6 + 0x70;
                }
                if (pxVar6 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
                }
                pxVar10 = pxVar10 + 0x70;
                pxVar6 = pxVar6 + 0x70;
              }
              if (pxVar6 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
              }
              pxVar10 = pxVar10 + 0x70;
              pxVar6 = pxVar6 + 0x70;
            }
            if (pxVar6 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
            }
            pxVar10 = pxVar10 + 0x70;
            pxVar6 = pxVar6 + 0x70;
          }
          if (pxVar6 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
          }
          pxVar10 = pxVar10 + 0x70;
          pxVar6 = pxVar6 + 0x70;
        }
        if (pxVar6 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
        }
        pxVar10 = pxVar10 + 0x70;
        pxVar6 = pxVar6 + 0x70;
        if (pxVar10 == pxVar3) goto LAB_001408a2;
      }
      do {
        if (pxVar6 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6,pxVar10);
        }
        if (pxVar6 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x70,pxVar10 + 0x70);
        }
        if (pxVar6 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0xe0,pxVar10 + 0xe0);
        }
        if (pxVar6 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x150,pxVar10 + 0x150);
        }
        if (pxVar6 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x1c0,pxVar10 + 0x1c0);
        }
        if (pxVar6 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x230,pxVar10 + 0x230);
        }
        if (pxVar6 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x2a0,pxVar10 + 0x2a0);
        }
        if (pxVar6 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x310,pxVar10 + 0x310);
        }
        pxVar10 = pxVar10 + 0x380;
        pxVar6 = pxVar6 + 0x380;
      } while (pxVar10 != pxVar3);
    }
LAB_001408a2:
    *(int *)(this + 4) = *(int *)this + iVar1 * 0x10;
    return this;
  }
  if (uVar5 != 0) {
    if (uVar5 < 0x2492493) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (pxVar10 != pxVar3) {
    uVar5 = ((uint)(pxVar3 + (-0x70 - (int)pxVar10)) >> 4) * 0x6db6db7 & 7;
    pxVar9 = pxVar10 + 0x70;
    pxVar6 = (xml_AEFrame *)&DAT_00000070;
    if (pxVar3 != pxVar9) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    xml_AEFrame::xml_AEFrame((xml_AEFrame *)&DAT_00000070,pxVar9);
                    pxVar9 = pxVar10 + 0xe0;
                    pxVar6 = (xml_AEFrame *)&DAT_000000e0;
                  }
                  if (pxVar6 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar6,pxVar9);
                  }
                  pxVar9 = pxVar9 + 0x70;
                  pxVar6 = pxVar6 + 0x70;
                }
                if (pxVar6 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar6,pxVar9);
                }
                pxVar9 = pxVar9 + 0x70;
                pxVar6 = pxVar6 + 0x70;
              }
              if (pxVar6 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar6,pxVar9);
              }
              pxVar9 = pxVar9 + 0x70;
              pxVar6 = pxVar6 + 0x70;
            }
            if (pxVar6 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar6,pxVar9);
            }
            pxVar9 = pxVar9 + 0x70;
            pxVar6 = pxVar6 + 0x70;
          }
          if (pxVar6 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar6,pxVar9);
          }
          pxVar9 = pxVar9 + 0x70;
          pxVar6 = pxVar6 + 0x70;
        }
        if (pxVar6 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6,pxVar9);
        }
        pxVar9 = pxVar9 + 0x70;
        pxVar6 = pxVar6 + 0x70;
        if (pxVar3 == pxVar9) goto LAB_00140a30;
      }
      do {
        if (pxVar6 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6,pxVar9);
        }
        if (pxVar6 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x70,pxVar9 + 0x70);
        }
        if (pxVar6 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0xe0,pxVar9 + 0xe0);
        }
        if (pxVar6 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x150,pxVar9 + 0x150);
        }
        if (pxVar6 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x1c0,pxVar9 + 0x1c0);
        }
        if (pxVar6 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x230,pxVar9 + 0x230);
        }
        if (pxVar6 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x2a0,pxVar9 + 0x2a0);
        }
        if (pxVar6 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar6 + 0x310,pxVar9 + 0x310);
        }
        pxVar9 = pxVar9 + 0x380;
        pxVar6 = pxVar6 + 0x380;
      } while (pxVar3 != pxVar9);
    }
  }
LAB_00140a30:
  pxVar6 = *(xml_AEFrame **)this;
  pxVar3 = *(xml_AEFrame **)(this + 4);
  if (pxVar6 == pxVar3) goto LAB_00140b0a;
  uVar5 = ((uint)(pxVar3 + (-0x70 - (int)pxVar6)) >> 4) * 0x6db6db7 & 7;
  pxVar10 = pxVar6 + 0x70;
  xml_AEFrame::~xml_AEFrame(pxVar6);
  if (pxVar3 != pxVar10) {
    pxVar9 = pxVar10;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  xml_AEFrame::~xml_AEFrame(pxVar10);
                  pxVar10 = pxVar6 + 0xe0;
                }
                xml_AEFrame::~xml_AEFrame(pxVar10);
                pxVar10 = pxVar10 + 0x70;
              }
              xml_AEFrame::~xml_AEFrame(pxVar10);
              pxVar10 = pxVar10 + 0x70;
            }
            xml_AEFrame::~xml_AEFrame(pxVar10);
            pxVar10 = pxVar10 + 0x70;
          }
          xml_AEFrame::~xml_AEFrame(pxVar10);
          pxVar10 = pxVar10 + 0x70;
        }
        xml_AEFrame::~xml_AEFrame(pxVar10);
        pxVar10 = pxVar10 + 0x70;
      }
      pxVar9 = pxVar10 + 0x70;
      xml_AEFrame::~xml_AEFrame(pxVar10);
      if (pxVar3 == pxVar9) goto LAB_00140b08;
    }
    do {
      xml_AEFrame::~xml_AEFrame(pxVar9);
      xml_AEFrame::~xml_AEFrame(pxVar9 + 0x70);
      xml_AEFrame::~xml_AEFrame(pxVar9 + 0xe0);
      xml_AEFrame::~xml_AEFrame(pxVar9 + 0x150);
      xml_AEFrame::~xml_AEFrame(pxVar9 + 0x1c0);
      xml_AEFrame::~xml_AEFrame(pxVar9 + 0x230);
      xml_AEFrame::~xml_AEFrame(pxVar9 + 0x2a0);
      xml_AEFrame::~xml_AEFrame(pxVar9 + 0x310);
      pxVar9 = pxVar9 + 0x380;
    } while (pxVar3 != pxVar9);
  }
LAB_00140b08:
  pxVar6 = *(xml_AEFrame **)this;
LAB_00140b0a:
  if (pxVar6 != (xml_AEFrame *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pxVar6);
  }
  *(undefined4 *)this = 0;
  *(int *)(this + 8) = iVar1 * 0x10;
  *(int *)(this + 4) = iVar1 * 0x10;
  return this;
}



/* 0x00130bb0 std::vector<xml_AEObj,std::allocator<xml_AEObj>>::_M_fill_insert */

/* std::vector<xml_AEObj, std::allocator<xml_AEObj>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEObj*, std::vector<xml_AEObj,
   std::allocator<xml_AEObj> > >, unsigned int, xml_AEObj const&) */

void __thiscall
std::vector<xml_AEObj,std::allocator<xml_AEObj>>::_M_fill_insert
          (vector<xml_AEObj,std::allocator<xml_AEObj>> *this,xml_AEObj *param_2,uint param_3,
          xml_AEObj *param_4)

{
  int iVar1;
  xml_AEObj *pxVar2;
  xml_AEObj *pxVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  xml_AEObj *pxVar8;
  xml_AEObj *pxVar9;
  xml_AEObj axStack_50 [44];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x38e38e39) < param_3) {
    iVar6 = *(int *)(this + 4) - *(int *)this >> 2;
    uVar4 = iVar6 * 0x38e38e39;
    if (iVar6 * -0x38e38e39 + 0x71c71c7U < param_3) {
      FUN_00141ae6();
    }
    uVar5 = uVar4;
    if (uVar4 < param_3) {
      FUN_0014197a();
    }
    if (uVar4 <= uVar5 + uVar4) {
      FUN_00141986();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xfffffffc);
  }
  xml_AEObj::xml_AEObj(axStack_50,param_4);
  pxVar9 = *(xml_AEObj **)(this + 4);
  iVar6 = (int)pxVar9 - (int)param_2 >> 2;
  if (param_3 < (uint)(iVar6 * 0x38e38e39)) {
    pxVar2 = pxVar9 + param_3 * -0x24;
    if (pxVar2 == pxVar9) {
      pxVar3 = pxVar2;
    }
    else {
      uVar4 = ((uint)(pxVar9 + (-0x24 - (int)pxVar2)) & 0x1f) >> 2;
      if (pxVar9 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar9,pxVar2);
      }
      pxVar3 = pxVar2 + 0x24;
      pxVar8 = pxVar9 + 0x24;
      if (pxVar9 != pxVar3) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      if (pxVar8 != (xml_AEObj *)0x0) {
                        xml_AEObj::xml_AEObj(pxVar8,pxVar3);
                      }
                      pxVar3 = pxVar2 + 0x48;
                      pxVar8 = pxVar9 + 0x48;
                    }
                    if (pxVar8 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar8,pxVar3);
                    }
                    pxVar3 = pxVar3 + 0x24;
                    pxVar8 = pxVar8 + 0x24;
                  }
                  if (pxVar8 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar8,pxVar3);
                  }
                  pxVar3 = pxVar3 + 0x24;
                  pxVar8 = pxVar8 + 0x24;
                }
                if (pxVar8 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar8,pxVar3);
                }
                pxVar3 = pxVar3 + 0x24;
                pxVar8 = pxVar8 + 0x24;
              }
              if (pxVar8 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar8,pxVar3);
              }
              pxVar3 = pxVar3 + 0x24;
              pxVar8 = pxVar8 + 0x24;
            }
            if (pxVar8 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar8,pxVar3);
            }
            pxVar3 = pxVar3 + 0x24;
            pxVar8 = pxVar8 + 0x24;
          }
          if (pxVar8 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8,pxVar3);
          }
          pxVar3 = pxVar3 + 0x24;
          pxVar8 = pxVar8 + 0x24;
          if (pxVar9 == pxVar3) goto LAB_0014139e;
        }
        do {
          if (pxVar8 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8,pxVar3);
          }
          if (pxVar8 + 0x24 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8 + 0x24,pxVar3 + 0x24);
          }
          if (pxVar8 + 0x48 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8 + 0x48,pxVar3 + 0x48);
          }
          if (pxVar8 + 0x6c != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8 + 0x6c,pxVar3 + 0x6c);
          }
          if (pxVar8 + 0x90 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8 + 0x90,pxVar3 + 0x90);
          }
          if (pxVar8 + 0xb4 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8 + 0xb4,pxVar3 + 0xb4);
          }
          if (pxVar8 + 0xd8 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8 + 0xd8,pxVar3 + 0xd8);
          }
          if (pxVar8 + 0xfc != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8 + 0xfc,pxVar3 + 0xfc);
          }
          pxVar3 = pxVar3 + 0x120;
          pxVar8 = pxVar8 + 0x120;
        } while (pxVar9 != pxVar3);
      }
LAB_0014139e:
      pxVar3 = *(xml_AEObj **)(this + 4);
    }
    *(xml_AEObj **)(this + 4) = pxVar3 + param_3 * 0x24;
    if (0 < ((int)pxVar2 - (int)param_2 >> 2) * 0x38e38e39) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pxVar9 + -0x24,pxVar2 + -0x24);
    }
    pxVar9 = param_2 + param_3 * 0x24;
    if (pxVar9 != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,axStack_50,pxVar9 + (-0x24 - (int)param_2),
                   (int)(pxVar9 + (-0x24 - (int)param_2)) * 0x20000000);
    }
    goto LAB_0014159a;
  }
  iVar7 = param_3 + iVar6 * -0x38e38e39;
  if (iVar7 == 0) {
    pxVar2 = pxVar9;
  }
  else {
    uVar4 = iVar7 - 1U & 7;
    if (pxVar9 != (xml_AEObj *)0x0) {
      xml_AEObj::xml_AEObj(pxVar9,axStack_50);
    }
    iVar1 = iVar7 + -1;
    pxVar2 = pxVar9 + 0x24;
    if (iVar1 != 0) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (pxVar2 != (xml_AEObj *)0x0) {
                      xml_AEObj::xml_AEObj(pxVar2,axStack_50);
                    }
                    iVar1 = iVar7 + -2;
                    pxVar2 = pxVar9 + 0x48;
                  }
                  if (pxVar2 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar2,axStack_50);
                  }
                  iVar1 = iVar1 + -1;
                  pxVar2 = pxVar2 + 0x24;
                }
                if (pxVar2 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar2,axStack_50);
                }
                iVar1 = iVar1 + -1;
                pxVar2 = pxVar2 + 0x24;
              }
              if (pxVar2 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar2,axStack_50);
              }
              iVar1 = iVar1 + -1;
              pxVar2 = pxVar2 + 0x24;
            }
            if (pxVar2 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar2,axStack_50);
            }
            iVar1 = iVar1 + -1;
            pxVar2 = pxVar2 + 0x24;
          }
          if (pxVar2 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar2,axStack_50);
          }
          iVar1 = iVar1 + -1;
          pxVar2 = pxVar2 + 0x24;
        }
        if (pxVar2 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar2,axStack_50);
        }
        iVar1 = iVar1 + -1;
        pxVar2 = pxVar2 + 0x24;
        if (iVar1 == 0) goto LAB_0014171e;
      }
      do {
        if (pxVar2 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar2,axStack_50);
        }
        if (pxVar2 + 0x24 == (xml_AEObj *)0x0) {
          pxVar3 = (xml_AEObj *)&DAT_00000024;
LAB_001416b6:
          xml_AEObj::xml_AEObj(pxVar3,axStack_50);
        }
        else {
          xml_AEObj::xml_AEObj(pxVar2 + 0x24,axStack_50);
          pxVar3 = pxVar2 + 0x48;
          if (pxVar3 != (xml_AEObj *)0x0) goto LAB_001416b6;
        }
        if (pxVar2 + 0x6c != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar2 + 0x6c,axStack_50);
        }
        if (pxVar2 + 0x90 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar2 + 0x90,axStack_50);
        }
        if (pxVar2 + 0xb4 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar2 + 0xb4,axStack_50);
        }
        if (pxVar2 + 0xd8 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar2 + 0xd8,axStack_50);
        }
        if (pxVar2 + 0xfc != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar2 + 0xfc,axStack_50);
        }
        iVar1 = iVar1 + -8;
        pxVar2 = pxVar2 + 0x120;
      } while (iVar1 != 0);
    }
LAB_0014171e:
    pxVar2 = *(xml_AEObj **)(this + 4);
  }
  pxVar2 = pxVar2 + iVar7 * 0x24;
  *(xml_AEObj **)(this + 4) = pxVar2;
  if (pxVar9 == param_2) {
    *(xml_AEObj **)(this + 4) = pxVar2 + iVar6 * 4;
LAB_0014159a:
    xml_AEObj::~xml_AEObj(axStack_50);
    return;
  }
  uVar4 = ((uint)(pxVar9 + (-0x24 - (int)param_2)) & 0x1f) >> 2;
  if (pxVar2 != (xml_AEObj *)0x0) {
    xml_AEObj::xml_AEObj(pxVar2,param_2);
  }
  pxVar3 = param_2 + 0x24;
  pxVar8 = pxVar2 + 0x24;
  if (pxVar9 != pxVar3) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  if (pxVar8 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(pxVar8,pxVar3);
                  }
                  pxVar8 = pxVar2 + 0x48;
                  pxVar3 = param_2 + 0x48;
                }
                if (pxVar8 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(pxVar8,pxVar3);
                }
                pxVar8 = pxVar8 + 0x24;
                pxVar3 = pxVar3 + 0x24;
              }
              if (pxVar8 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(pxVar8,pxVar3);
              }
              pxVar8 = pxVar8 + 0x24;
              pxVar3 = pxVar3 + 0x24;
            }
            if (pxVar8 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(pxVar8,pxVar3);
            }
            pxVar8 = pxVar8 + 0x24;
            pxVar3 = pxVar3 + 0x24;
          }
          if (pxVar8 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(pxVar8,pxVar3);
          }
          pxVar8 = pxVar8 + 0x24;
          pxVar3 = pxVar3 + 0x24;
        }
        if (pxVar8 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(pxVar8,pxVar3);
        }
        pxVar8 = pxVar8 + 0x24;
        pxVar3 = pxVar3 + 0x24;
      }
      if (pxVar8 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8,pxVar3);
      }
      pxVar3 = pxVar3 + 0x24;
      pxVar8 = pxVar8 + 0x24;
      if (pxVar9 == pxVar3) goto LAB_00141896;
    }
    do {
      if (pxVar8 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8,pxVar3);
      }
      if (pxVar8 + 0x24 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8 + 0x24,pxVar3 + 0x24);
      }
      if (pxVar8 + 0x48 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8 + 0x48,pxVar3 + 0x48);
      }
      if (pxVar8 + 0x6c != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8 + 0x6c,pxVar3 + 0x6c);
      }
      if (pxVar8 + 0x90 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8 + 0x90,pxVar3 + 0x90);
      }
      if (pxVar8 + 0xb4 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8 + 0xb4,pxVar3 + 0xb4);
      }
      if (pxVar8 + 0xd8 != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8 + 0xd8,pxVar3 + 0xd8);
      }
      if (pxVar8 + 0xfc != (xml_AEObj *)0x0) {
        xml_AEObj::xml_AEObj(pxVar8 + 0xfc,pxVar3 + 0xfc);
      }
      pxVar3 = pxVar3 + 0x120;
      pxVar8 = pxVar8 + 0x120;
    } while (pxVar9 != pxVar3);
  }
LAB_00141896:
  *(int *)(this + 4) = *(int *)(this + 4) + iVar6 * 4;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_2,axStack_50,(int)(pxVar9 + (-0x24 - (int)param_2)) * 0x20000000,
               ((uint)(pxVar9 + (-0x24 - (int)param_2)) & 7) >> 2);
}



/* 0x001320d0 std::vector<xml_AEObj,std::allocator<xml_AEObj>>::operator= */

/* WARNING: Removing unreachable block (ram,0x001426c4) */
/* std::vector<xml_AEObj, std::allocator<xml_AEObj>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<xml_AEObj, std::allocator<xml_AEObj> > const&) */

vector<xml_AEObj,std::allocator<xml_AEObj>> * __thiscall
std::vector<xml_AEObj,std::allocator<xml_AEObj>>::operator=
          (vector<xml_AEObj,std::allocator<xml_AEObj>> *this,vector *param_1)

{
  int iVar1;
  xml_AEObj *pxVar2;
  xml_AEFrame *pxVar3;
  xml_AEFrame *pxVar4;
  int iVar5;
  xml_AEObj *this_00;
  int *piVar6;
  xml_AEFrame *pxVar7;
  int *piVar8;
  xml_AEFrame *pxVar9;
  xml_AEObj *pxVar10;
  xml_AEObj *pxVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  undefined1 auStack_2c [8];
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pxVar10 = *(xml_AEObj **)param_1;
  pxVar2 = *(xml_AEObj **)(param_1 + 4);
  iVar1 = (int)pxVar2 - (int)pxVar10 >> 2;
  uVar12 = iVar1 * 0x38e38e39;
  piVar8 = *(int **)this;
  if (uVar12 <= (uint)((*(int *)(this + 8) - (int)piVar8 >> 2) * 0x38e38e39)) {
    piVar6 = *(int **)(this + 4);
    iVar5 = (int)piVar6 - (int)piVar8 >> 2;
    if ((uint)(iVar5 * 0x38e38e39) < uVar12) {
      if ((iVar5 * 4 >> 2) * 0x38e38e39 < 1) {
        FUN_00142978();
      }
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(piVar8,pxVar10);
    }
    if (0 < (int)uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(piVar8,pxVar10);
    }
    if (piVar8 == piVar6) {
      iVar1 = *(int *)this + iVar1 * 4;
    }
    else {
      piVar14 = piVar8;
      piVar15 = piVar8 + 6;
      do {
        pxVar9 = (xml_AEFrame *)*piVar15;
        pxVar7 = (xml_AEFrame *)piVar15[1];
        if (pxVar9 == pxVar7) {
          iVar5 = (int)piVar14 - (int)piVar8;
        }
        else {
          pxVar3 = pxVar9 + 0x70;
          uVar12 = ((uint)(pxVar7 + (-0x70 - (int)pxVar9)) >> 4) * 0x6db6db7 & 7;
          xml_AEFrame::~xml_AEFrame(pxVar9);
          if (pxVar7 != pxVar3) {
            pxVar4 = pxVar3;
            if (uVar12 != 0) {
              if (uVar12 != 1) {
                if (uVar12 != 2) {
                  if (uVar12 != 3) {
                    if (uVar12 != 4) {
                      if (uVar12 != 5) {
                        if (uVar12 != 6) {
                          xml_AEFrame::~xml_AEFrame(pxVar3);
                          pxVar3 = pxVar9 + 0xe0;
                        }
                        xml_AEFrame::~xml_AEFrame(pxVar3);
                        pxVar3 = pxVar3 + 0x70;
                      }
                      xml_AEFrame::~xml_AEFrame(pxVar3);
                      pxVar3 = pxVar3 + 0x70;
                    }
                    xml_AEFrame::~xml_AEFrame(pxVar3);
                    pxVar3 = pxVar3 + 0x70;
                  }
                  xml_AEFrame::~xml_AEFrame(pxVar3);
                  pxVar3 = pxVar3 + 0x70;
                }
                xml_AEFrame::~xml_AEFrame(pxVar3);
                pxVar3 = pxVar3 + 0x70;
              }
              pxVar4 = pxVar3 + 0x70;
              xml_AEFrame::~xml_AEFrame(pxVar3);
              if (pxVar7 == pxVar4) goto LAB_00142634;
            }
            do {
              xml_AEFrame::~xml_AEFrame(pxVar4);
              xml_AEFrame::~xml_AEFrame(pxVar4 + 0x70);
              xml_AEFrame::~xml_AEFrame(pxVar4 + 0xe0);
              xml_AEFrame::~xml_AEFrame(pxVar4 + 0x150);
              xml_AEFrame::~xml_AEFrame(pxVar4 + 0x1c0);
              xml_AEFrame::~xml_AEFrame(pxVar4 + 0x230);
              xml_AEFrame::~xml_AEFrame(pxVar4 + 0x2a0);
              xml_AEFrame::~xml_AEFrame(pxVar4 + 0x310);
              pxVar4 = pxVar4 + 0x380;
            } while (pxVar7 != pxVar4);
          }
LAB_00142634:
          iVar5 = (int)piVar14 - (int)piVar8;
          pxVar9 = *(xml_AEFrame **)((int)(piVar8 + 6) + iVar5);
        }
        if (pxVar9 != (xml_AEFrame *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pxVar9);
        }
        iVar5 = *(int *)((int)piVar8 + iVar5 + 4);
        puVar13 = (undefined4 *)(iVar5 + -0xc);
        if ((puVar13 != &DAT_0024ba20) && (iVar5 = FUN_001fc7b0(iVar5 + -4,0xffffffff), iVar5 < 1))
        {
          FUN_001ee4cc(puVar13,auStack_2c);
        }
        puVar13 = (undefined4 *)(*piVar14 + -0xc);
        if ((puVar13 != &DAT_0024ba20) &&
           (iVar5 = FUN_001fc7b0(*piVar14 + -4,0xffffffff), iVar5 < 1)) {
          FUN_001ee4cc(puVar13,auStack_2c);
        }
        piVar14 = piVar14 + 9;
        piVar15 = piVar15 + 9;
      } while (piVar14 != piVar6);
      iVar1 = *(int *)this + iVar1 * 4;
    }
    goto LAB_00142406;
  }
  if (uVar12 != 0) {
    if (uVar12 < 0x71c71c8) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (pxVar10 != pxVar2) {
    uVar12 = ((uint)(pxVar2 + (-0x24 - (int)pxVar10)) & 0x1f) >> 2;
    pxVar11 = pxVar10 + 0x24;
    this_00 = (xml_AEObj *)&DAT_00000024;
    if (pxVar2 != pxVar11) {
      if (uVar12 != 0) {
        if (uVar12 != 1) {
          if (uVar12 != 2) {
            if (uVar12 != 3) {
              if (uVar12 != 4) {
                if (uVar12 != 5) {
                  if (uVar12 != 6) {
                    xml_AEObj::xml_AEObj((xml_AEObj *)&DAT_00000024,pxVar11);
                    pxVar11 = pxVar10 + 0x48;
                    this_00 = (xml_AEObj *)&DAT_00000048;
                  }
                  if (this_00 != (xml_AEObj *)0x0) {
                    xml_AEObj::xml_AEObj(this_00,pxVar11);
                  }
                  pxVar11 = pxVar11 + 0x24;
                  this_00 = this_00 + 0x24;
                }
                if (this_00 != (xml_AEObj *)0x0) {
                  xml_AEObj::xml_AEObj(this_00,pxVar11);
                }
                pxVar11 = pxVar11 + 0x24;
                this_00 = this_00 + 0x24;
              }
              if (this_00 != (xml_AEObj *)0x0) {
                xml_AEObj::xml_AEObj(this_00,pxVar11);
              }
              pxVar11 = pxVar11 + 0x24;
              this_00 = this_00 + 0x24;
            }
            if (this_00 != (xml_AEObj *)0x0) {
              xml_AEObj::xml_AEObj(this_00,pxVar11);
            }
            pxVar11 = pxVar11 + 0x24;
            this_00 = this_00 + 0x24;
          }
          if (this_00 != (xml_AEObj *)0x0) {
            xml_AEObj::xml_AEObj(this_00,pxVar11);
          }
          pxVar11 = pxVar11 + 0x24;
          this_00 = this_00 + 0x24;
        }
        if (this_00 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00,pxVar11);
        }
        pxVar11 = pxVar11 + 0x24;
        this_00 = this_00 + 0x24;
        if (pxVar2 == pxVar11) goto LAB_001427fa;
      }
      do {
        if (this_00 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00,pxVar11);
        }
        if (this_00 + 0x24 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x24,pxVar11 + 0x24);
        }
        if (this_00 + 0x48 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x48,pxVar11 + 0x48);
        }
        if (this_00 + 0x6c != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x6c,pxVar11 + 0x6c);
        }
        if (this_00 + 0x90 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0x90,pxVar11 + 0x90);
        }
        if (this_00 + 0xb4 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0xb4,pxVar11 + 0xb4);
        }
        if (this_00 + 0xd8 != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0xd8,pxVar11 + 0xd8);
        }
        if (this_00 + 0xfc != (xml_AEObj *)0x0) {
          xml_AEObj::xml_AEObj(this_00 + 0xfc,pxVar11 + 0xfc);
        }
        pxVar11 = pxVar11 + 0x120;
        this_00 = this_00 + 0x120;
      } while (pxVar2 != pxVar11);
    }
  }
LAB_001427fa:
  piVar8 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  if (piVar8 != piVar6) {
    piVar14 = piVar8;
    piVar15 = piVar8 + 6;
    do {
      pxVar9 = (xml_AEFrame *)*piVar15;
      pxVar7 = (xml_AEFrame *)piVar15[1];
      if (pxVar9 == pxVar7) {
        iVar5 = (int)piVar14 - (int)piVar8;
      }
      else {
        pxVar3 = pxVar9 + 0x70;
        uVar12 = ((uint)(pxVar7 + (-0x70 - (int)pxVar9)) >> 4) * 0x6db6db7 & 7;
        xml_AEFrame::~xml_AEFrame(pxVar9);
        if (pxVar7 != pxVar3) {
          pxVar4 = pxVar3;
          if (uVar12 != 0) {
            if (uVar12 != 1) {
              if (uVar12 != 2) {
                if (uVar12 != 3) {
                  if (uVar12 != 4) {
                    if (uVar12 != 5) {
                      if (uVar12 != 6) {
                        xml_AEFrame::~xml_AEFrame(pxVar3);
                        pxVar3 = pxVar9 + 0xe0;
                      }
                      xml_AEFrame::~xml_AEFrame(pxVar3);
                      pxVar3 = pxVar3 + 0x70;
                    }
                    xml_AEFrame::~xml_AEFrame(pxVar3);
                    pxVar3 = pxVar3 + 0x70;
                  }
                  xml_AEFrame::~xml_AEFrame(pxVar3);
                  pxVar3 = pxVar3 + 0x70;
                }
                xml_AEFrame::~xml_AEFrame(pxVar3);
                pxVar3 = pxVar3 + 0x70;
              }
              xml_AEFrame::~xml_AEFrame(pxVar3);
              pxVar3 = pxVar3 + 0x70;
            }
            pxVar4 = pxVar3 + 0x70;
            xml_AEFrame::~xml_AEFrame(pxVar3);
            if (pxVar7 == pxVar4) goto LAB_001428fa;
          }
          do {
            xml_AEFrame::~xml_AEFrame(pxVar4);
            xml_AEFrame::~xml_AEFrame(pxVar4 + 0x70);
            xml_AEFrame::~xml_AEFrame(pxVar4 + 0xe0);
            xml_AEFrame::~xml_AEFrame(pxVar4 + 0x150);
            xml_AEFrame::~xml_AEFrame(pxVar4 + 0x1c0);
            xml_AEFrame::~xml_AEFrame(pxVar4 + 0x230);
            xml_AEFrame::~xml_AEFrame(pxVar4 + 0x2a0);
            xml_AEFrame::~xml_AEFrame(pxVar4 + 0x310);
            pxVar4 = pxVar4 + 0x380;
          } while (pxVar7 != pxVar4);
        }
LAB_001428fa:
        iVar5 = (int)piVar14 - (int)piVar8;
        pxVar9 = *(xml_AEFrame **)((int)(piVar8 + 6) + iVar5);
      }
      if (pxVar9 != (xml_AEFrame *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pxVar9);
      }
      iVar5 = *(int *)((int)piVar8 + iVar5 + 4);
      puVar13 = (undefined4 *)(iVar5 + -0xc);
      if ((puVar13 != &DAT_0024ba20) && (iVar5 = FUN_001fc7b0(iVar5 + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ee4cc(puVar13,auStack_2c);
      }
      puVar13 = (undefined4 *)(*piVar14 + -0xc);
      if ((puVar13 != &DAT_0024ba20) && (iVar5 = FUN_001fc7b0(*piVar14 + -4,0xffffffff), iVar5 < 1))
      {
        FUN_001ee4cc(puVar13,auStack_2c);
      }
      piVar14 = piVar14 + 9;
      piVar15 = piVar15 + 9;
    } while (piVar6 != piVar14);
    piVar8 = *(int **)this;
  }
  if (piVar8 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar8);
  }
  iVar1 = iVar1 * 4;
  *(undefined4 *)this = 0;
  *(int *)(this + 8) = iVar1;
LAB_00142406:
  *(int *)(this + 4) = iVar1;
  return this;
}



/* 0x00132bc0 std::vector<xml_AEComp,std::allocator<xml_AEComp>>::_M_fill_insert */

/* std::vector<xml_AEComp, std::allocator<xml_AEComp>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEComp*, std::vector<xml_AEComp,
   std::allocator<xml_AEComp> > >, unsigned int, xml_AEComp const&) */

void __thiscall
std::vector<xml_AEComp,std::allocator<xml_AEComp>>::_M_fill_insert
          (vector<xml_AEComp,std::allocator<xml_AEComp>> *this,xml_AEComp *param_2,uint param_3,
          xml_AEComp *param_4)

{
  xml_AEComp *extraout_r1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  xml_AEComp *pxVar5;
  int iVar6;
  xml_AEComp *pxVar7;
  xml_AEComp *pxVar8;
  xml_AEComp *this_00;
  xml_AEComp axStack_48 [16];
  undefined1 auStack_38 [20];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x49249249) < param_3) {
    iVar3 = *(int *)(this + 4) - *(int *)this >> 2;
    uVar1 = iVar3 * -0x49249249;
    if (iVar3 * 0x49249249 + 0x9249249U < param_3) {
      FUN_001441b6();
    }
    uVar2 = uVar1;
    if (uVar1 < param_3) {
      uVar2 = param_3;
    }
    if (uVar2 + uVar1 < uVar1) {
                    /* WARNING: Subroutine does not return */
      operator_new(0xfffffffc);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00143c00();
  }
  xml_AEComp::xml_AEComp(axStack_48,param_4);
  this_00 = *(xml_AEComp **)(this + 4);
  iVar3 = (int)this_00 - (int)param_2 >> 2;
  if (param_3 < (uint)(iVar3 * -0x49249249)) {
    pxVar5 = this_00 + param_3 * -0x1c;
    pxVar7 = pxVar5;
    if (pxVar5 == this_00) {
      FUN_00143d16();
      pxVar7 = extraout_r1;
    }
    uVar1 = ((uint)(this_00 + (-0x1c - (int)pxVar7)) >> 2) * 0x36db6db7 & 7;
    if (this_00 != (xml_AEComp *)0x0) {
      xml_AEComp::xml_AEComp(this_00,pxVar5);
    }
    pxVar7 = pxVar5 + 0x1c;
    pxVar8 = this_00 + 0x1c;
    if (this_00 != pxVar7) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (pxVar8 != (xml_AEComp *)0x0) {
                      xml_AEComp::xml_AEComp(pxVar8,pxVar7);
                    }
                    pxVar7 = pxVar5 + 0x38;
                    pxVar8 = this_00 + 0x38;
                  }
                  if (pxVar8 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar8,pxVar7);
                  }
                  pxVar7 = pxVar7 + 0x1c;
                  pxVar8 = pxVar8 + 0x1c;
                }
                if (pxVar8 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar8,pxVar7);
                }
                pxVar7 = pxVar7 + 0x1c;
                pxVar8 = pxVar8 + 0x1c;
              }
              if (pxVar8 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar8,pxVar7);
              }
              pxVar7 = pxVar7 + 0x1c;
              pxVar8 = pxVar8 + 0x1c;
            }
            if (pxVar8 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar8,pxVar7);
            }
            pxVar7 = pxVar7 + 0x1c;
            pxVar8 = pxVar8 + 0x1c;
          }
          if (pxVar8 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar8,pxVar7);
          }
          pxVar7 = pxVar7 + 0x1c;
          pxVar8 = pxVar8 + 0x1c;
        }
        if (pxVar8 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8,pxVar7);
        }
        pxVar7 = pxVar7 + 0x1c;
        pxVar8 = pxVar8 + 0x1c;
        if (this_00 == pxVar7) goto LAB_00143450;
      }
      do {
        if (pxVar8 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8,pxVar7);
        }
        if (pxVar8 + 0x1c != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8 + 0x1c,pxVar7 + 0x1c);
        }
        if (pxVar8 + 0x38 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8 + 0x38,pxVar7 + 0x38);
        }
        if (pxVar8 + 0x54 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8 + 0x54,pxVar7 + 0x54);
        }
        if (pxVar8 + 0x70 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8 + 0x70,pxVar7 + 0x70);
        }
        if (pxVar8 + 0x8c != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8 + 0x8c,pxVar7 + 0x8c);
        }
        if (pxVar8 + 0xa8 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8 + 0xa8,pxVar7 + 0xa8);
        }
        if (pxVar8 + 0xc4 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8 + 0xc4,pxVar7 + 0xc4);
        }
        pxVar7 = pxVar7 + 0xe0;
        pxVar8 = pxVar8 + 0xe0;
      } while (this_00 != pxVar7);
    }
LAB_00143450:
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x1c;
    iVar3 = ((int)pxVar5 - (int)param_2 >> 2) * -0x49249249;
    if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(this_00 + -0x1c,pxVar5 + -0x1c,iVar3,iVar3 - 1U & 3);
    }
    if (param_2 + param_3 * 0x1c != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,axStack_48,3,param_2 + param_3 * 0x1c + (-0x1c - (int)param_2));
    }
    xml_AEComp::~xml_AEComp(axStack_48);
    return;
  }
  iVar6 = param_3 + iVar3 * 0x49249249;
  if (iVar6 == 0) {
    FUN_0014438a();
  }
  uVar1 = iVar6 - 1U & 7;
  if (this_00 != (xml_AEComp *)0x0) {
    xml_AEComp::xml_AEComp(this_00,axStack_48);
  }
  iVar4 = iVar6 + -1;
  pxVar7 = this_00 + 0x1c;
  if (iVar4 != 0) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  if (pxVar7 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar7,axStack_48);
                  }
                  iVar4 = iVar6 + -2;
                  pxVar7 = this_00 + 0x38;
                }
                if (pxVar7 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar7,axStack_48);
                }
                iVar4 = iVar4 + -1;
                pxVar7 = pxVar7 + 0x1c;
              }
              if (pxVar7 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar7,axStack_48);
              }
              iVar4 = iVar4 + -1;
              pxVar7 = pxVar7 + 0x1c;
            }
            if (pxVar7 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar7,axStack_48);
            }
            iVar4 = iVar4 + -1;
            pxVar7 = pxVar7 + 0x1c;
          }
          if (pxVar7 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar7,axStack_48);
          }
          iVar4 = iVar4 + -1;
          pxVar7 = pxVar7 + 0x1c;
        }
        if (pxVar7 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar7,axStack_48);
        }
        iVar4 = iVar4 + -1;
        pxVar7 = pxVar7 + 0x1c;
      }
      if (pxVar7 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7,axStack_48);
      }
      iVar4 = iVar4 + -1;
      pxVar7 = pxVar7 + 0x1c;
      if (iVar4 == 0) goto LAB_0014391a;
    }
    do {
      if (pxVar7 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar7,axStack_48);
      }
      if (pxVar7 + 0x1c == (xml_AEComp *)0x0) {
        pxVar5 = (xml_AEComp *)&DAT_0000001c;
LAB_00143894:
        xml_AEComp::xml_AEComp(pxVar5,axStack_48);
      }
      else {
        xml_AEComp::xml_AEComp(pxVar7 + 0x1c,axStack_48);
        pxVar5 = pxVar7 + 0x38;
        if (pxVar5 != (xml_AEComp *)0x0) goto LAB_00143894;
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
      iVar4 = iVar4 + -8;
      pxVar7 = pxVar7 + 0xe0;
    } while (iVar4 != 0);
  }
LAB_0014391a:
  pxVar5 = (xml_AEComp *)(*(int *)(this + 4) + iVar6 * 0x1c);
  *(xml_AEComp **)(this + 4) = pxVar5;
  pxVar7 = pxVar5;
  if (this_00 == param_2) {
    FUN_001442aa();
  }
  uVar1 = ((uint)(this_00 + (-0x1c - (int)param_2)) >> 2) * 0x36db6db7 & 7;
  if (pxVar7 != (xml_AEComp *)0x0) {
    xml_AEComp::xml_AEComp(pxVar5,param_2);
  }
  pxVar7 = param_2 + 0x1c;
  pxVar8 = pxVar5 + 0x1c;
  if (this_00 != pxVar7) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  if (pxVar8 != (xml_AEComp *)0x0) {
                    xml_AEComp::xml_AEComp(pxVar8,pxVar7);
                  }
                  pxVar8 = pxVar5 + 0x38;
                  pxVar7 = param_2 + 0x38;
                }
                if (pxVar8 != (xml_AEComp *)0x0) {
                  xml_AEComp::xml_AEComp(pxVar8,pxVar7);
                }
                pxVar8 = pxVar8 + 0x1c;
                pxVar7 = pxVar7 + 0x1c;
              }
              if (pxVar8 != (xml_AEComp *)0x0) {
                xml_AEComp::xml_AEComp(pxVar8,pxVar7);
              }
              pxVar8 = pxVar8 + 0x1c;
              pxVar7 = pxVar7 + 0x1c;
            }
            if (pxVar8 != (xml_AEComp *)0x0) {
              xml_AEComp::xml_AEComp(pxVar8,pxVar7);
            }
            pxVar8 = pxVar8 + 0x1c;
            pxVar7 = pxVar7 + 0x1c;
          }
          if (pxVar8 != (xml_AEComp *)0x0) {
            xml_AEComp::xml_AEComp(pxVar8,pxVar7);
          }
          pxVar8 = pxVar8 + 0x1c;
          pxVar7 = pxVar7 + 0x1c;
        }
        if (pxVar8 != (xml_AEComp *)0x0) {
          xml_AEComp::xml_AEComp(pxVar8,pxVar7);
        }
        pxVar8 = pxVar8 + 0x1c;
        pxVar7 = pxVar7 + 0x1c;
      }
      if (pxVar8 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8,pxVar7);
      }
      pxVar7 = pxVar7 + 0x1c;
      pxVar8 = pxVar8 + 0x1c;
      if (this_00 == pxVar7) goto LAB_00143a9c;
    }
    do {
      if (pxVar8 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8,pxVar7);
      }
      if (pxVar8 + 0x1c != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8 + 0x1c,pxVar7 + 0x1c);
      }
      if (pxVar8 + 0x38 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8 + 0x38,pxVar7 + 0x38);
      }
      if (pxVar8 + 0x54 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8 + 0x54,pxVar7 + 0x54);
      }
      if (pxVar8 + 0x70 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8 + 0x70,pxVar7 + 0x70);
      }
      if (pxVar8 + 0x8c != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8 + 0x8c,pxVar7 + 0x8c);
      }
      if (pxVar8 + 0xa8 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8 + 0xa8,pxVar7 + 0xa8);
      }
      if (pxVar8 + 0xc4 != (xml_AEComp *)0x0) {
        xml_AEComp::xml_AEComp(pxVar8 + 0xc4,pxVar7 + 0xc4);
      }
      pxVar7 = pxVar7 + 0xe0;
      pxVar8 = pxVar8 + 0xe0;
    } while (this_00 != pxVar7);
  }
LAB_00143a9c:
  *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 4;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_2,axStack_48,auStack_38,(uint)(this_00 + (-0x1c - (int)param_2)) >> 2);
}



/* 0x0013439c std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::_M_fill_insert */

/* std::vector<xml_AEFrame, std::allocator<xml_AEFrame>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<xml_AEFrame*, std::vector<xml_AEFrame,
   std::allocator<xml_AEFrame> > >, unsigned int, xml_AEFrame const&) */

void __thiscall
std::vector<xml_AEFrame,std::allocator<xml_AEFrame>>::_M_fill_insert
          (vector<xml_AEFrame,std::allocator<xml_AEFrame>> *this,xml_AEFrame *param_2,uint param_3,
          xml_AEFrame *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  xml_AEFrame *pxVar4;
  uint uVar5;
  int iVar6;
  xml_AEFrame *pxVar7;
  xml_AEFrame *pxVar8;
  xml_AEFrame *pxVar9;
  xml_AEFrame axStack_98 [116];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x49249249) < param_3) {
    iVar6 = *(int *)(this + 4) - *(int *)this >> 4;
    uVar3 = iVar6 * -0x49249249;
    if (iVar6 * 0x49249249 + 0x2492492U < param_3) {
      FUN_001452fa();
    }
    uVar5 = uVar3;
    if (uVar3 < param_3) {
      FUN_00144d9a();
    }
    if (uVar5 <= uVar3 + uVar5) {
      FUN_00144da6();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffffe0);
  }
  xml_AEFrame::xml_AEFrame(axStack_98,param_4);
  pxVar9 = *(xml_AEFrame **)(this + 4);
  iVar6 = (int)pxVar9 - (int)param_2 >> 4;
  if ((uint)(iVar6 * -0x49249249) <= param_3) {
    iVar2 = param_3 + iVar6 * 0x49249249;
    if (iVar2 == 0) {
      pxVar7 = pxVar9;
    }
    else {
      uVar3 = iVar2 - 1U & 7;
      if (pxVar9 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar9,axStack_98);
      }
      pxVar7 = pxVar9 + 0x70;
      iVar1 = iVar2 + -1;
      if (iVar1 != 0) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      if (pxVar7 != (xml_AEFrame *)0x0) {
                        xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
                      }
                      iVar1 = iVar2 + -2;
                      pxVar7 = pxVar9 + 0xe0;
                    }
                    if (pxVar7 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
                    }
                    iVar1 = iVar1 + -1;
                    pxVar7 = pxVar7 + 0x70;
                  }
                  if (pxVar7 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
                  }
                  iVar1 = iVar1 + -1;
                  pxVar7 = pxVar7 + 0x70;
                }
                if (pxVar7 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
                }
                iVar1 = iVar1 + -1;
                pxVar7 = pxVar7 + 0x70;
              }
              if (pxVar7 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
              }
              iVar1 = iVar1 + -1;
              pxVar7 = pxVar7 + 0x70;
            }
            if (pxVar7 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
            }
            iVar1 = iVar1 + -1;
            pxVar7 = pxVar7 + 0x70;
          }
          if (pxVar7 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
          }
          iVar1 = iVar1 + -1;
          pxVar7 = pxVar7 + 0x70;
          if (iVar1 == 0) goto LAB_00144f64;
        }
        do {
          if (pxVar7 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar7,axStack_98);
          }
          if (pxVar7 + 0x70 == (xml_AEFrame *)0x0) {
            pxVar4 = (xml_AEFrame *)&DAT_00000070;
LAB_00144ef2:
            xml_AEFrame::xml_AEFrame(pxVar4,axStack_98);
          }
          else {
            xml_AEFrame::xml_AEFrame(pxVar7 + 0x70,axStack_98);
            pxVar4 = pxVar7 + 0xe0;
            if (pxVar4 != (xml_AEFrame *)0x0) goto LAB_00144ef2;
          }
          if (pxVar7 + 0x150 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar7 + 0x150,axStack_98);
          }
          if (pxVar7 + 0x1c0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar7 + 0x1c0,axStack_98);
          }
          if (pxVar7 + 0x230 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar7 + 0x230,axStack_98);
          }
          if (pxVar7 + 0x2a0 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar7 + 0x2a0,axStack_98);
          }
          if (pxVar7 + 0x310 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar7 + 0x310,axStack_98);
          }
          iVar1 = iVar1 + -8;
          pxVar7 = pxVar7 + 0x380;
        } while (iVar1 != 0);
      }
LAB_00144f64:
      pxVar7 = *(xml_AEFrame **)(this + 4);
    }
    pxVar7 = pxVar7 + iVar2 * 0x70;
    *(xml_AEFrame **)(this + 4) = pxVar7;
    if (pxVar9 == param_2) {
      *(xml_AEFrame **)(this + 4) = pxVar7 + iVar6 * 0x10;
      goto LAB_00144d92;
    }
    uVar3 = ((uint)(pxVar9 + (-0x70 - (int)param_2)) >> 4) * 0x6db6db7 & 7;
    if (pxVar7 != (xml_AEFrame *)0x0) {
      xml_AEFrame::xml_AEFrame(pxVar7,param_2);
    }
    pxVar4 = param_2 + 0x70;
    pxVar8 = pxVar7 + 0x70;
    if (pxVar9 != pxVar4) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pxVar8 != (xml_AEFrame *)0x0) {
                      xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
                    }
                    pxVar8 = pxVar7 + 0xe0;
                    pxVar4 = param_2 + 0xe0;
                  }
                  if (pxVar8 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
                  }
                  pxVar8 = pxVar8 + 0x70;
                  pxVar4 = pxVar4 + 0x70;
                }
                if (pxVar8 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
                }
                pxVar8 = pxVar8 + 0x70;
                pxVar4 = pxVar4 + 0x70;
              }
              if (pxVar8 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
              }
              pxVar8 = pxVar8 + 0x70;
              pxVar4 = pxVar4 + 0x70;
            }
            if (pxVar8 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
            }
            pxVar8 = pxVar8 + 0x70;
            pxVar4 = pxVar4 + 0x70;
          }
          if (pxVar8 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
          }
          pxVar8 = pxVar8 + 0x70;
          pxVar4 = pxVar4 + 0x70;
        }
        if (pxVar8 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
        }
        pxVar4 = pxVar4 + 0x70;
        pxVar8 = pxVar8 + 0x70;
        if (pxVar9 == pxVar4) goto LAB_001450f4;
      }
      do {
        if (pxVar8 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8,pxVar4);
        }
        if (pxVar8 + 0x70 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8 + 0x70,pxVar4 + 0x70);
        }
        if (pxVar8 + 0xe0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8 + 0xe0,pxVar4 + 0xe0);
        }
        if (pxVar8 + 0x150 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8 + 0x150,pxVar4 + 0x150);
        }
        if (pxVar8 + 0x1c0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8 + 0x1c0,pxVar4 + 0x1c0);
        }
        if (pxVar8 + 0x230 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8 + 0x230,pxVar4 + 0x230);
        }
        if (pxVar8 + 0x2a0 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8 + 0x2a0,pxVar4 + 0x2a0);
        }
        if (pxVar8 + 0x310 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8 + 0x310,pxVar4 + 0x310);
        }
        pxVar4 = pxVar4 + 0x380;
        pxVar8 = pxVar8 + 0x380;
      } while (pxVar9 != pxVar4);
    }
LAB_001450f4:
    *(int *)(this + 4) = *(int *)(this + 4) + iVar6 * 0x10;
    uVar3 = ((uint)(pxVar9 + (-0x70 - (int)param_2)) >> 4) * 0x6db6db7 & 7;
    xml_AEFrame::operator=(param_2,axStack_98);
    pxVar7 = param_2 + 0x70;
    if (pxVar9 != pxVar7) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    xml_AEFrame::operator=(pxVar7,axStack_98);
                    pxVar7 = param_2 + 0xe0;
                  }
                  xml_AEFrame::operator=(pxVar7,axStack_98);
                  pxVar7 = pxVar7 + 0x70;
                }
                xml_AEFrame::operator=(pxVar7,axStack_98);
                pxVar7 = pxVar7 + 0x70;
              }
              xml_AEFrame::operator=(pxVar7,axStack_98);
              pxVar7 = pxVar7 + 0x70;
            }
            xml_AEFrame::operator=(pxVar7,axStack_98);
            pxVar7 = pxVar7 + 0x70;
          }
          xml_AEFrame::operator=(pxVar7,axStack_98);
          pxVar7 = pxVar7 + 0x70;
        }
        xml_AEFrame::operator=(pxVar7,axStack_98);
        pxVar7 = pxVar7 + 0x70;
        if (pxVar9 == pxVar7) goto LAB_00144d92;
      }
      do {
        xml_AEFrame::operator=(pxVar7,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x70,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0xe0,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x150,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x1c0,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x230,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x2a0,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x310,axStack_98);
        pxVar7 = pxVar7 + 0x380;
      } while (pxVar9 != pxVar7);
    }
    goto LAB_00144d92;
  }
  pxVar4 = pxVar9 + param_3 * -0x70;
  pxVar7 = pxVar4;
  if (pxVar4 == pxVar9) {
    FUN_001451fc();
  }
  uVar3 = ((uint)(pxVar9 + (-0x70 - (int)pxVar7)) >> 4) * 0x6db6db7 & 7;
  if (pxVar9 != (xml_AEFrame *)0x0) {
    xml_AEFrame::xml_AEFrame(pxVar9,pxVar4);
  }
  pxVar7 = pxVar4 + 0x70;
  pxVar8 = pxVar9 + 0x70;
  if (pxVar9 != pxVar7) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  if (pxVar8 != (xml_AEFrame *)0x0) {
                    xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
                  }
                  pxVar7 = pxVar4 + 0xe0;
                  pxVar8 = pxVar9 + 0xe0;
                }
                if (pxVar8 != (xml_AEFrame *)0x0) {
                  xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
                }
                pxVar7 = pxVar7 + 0x70;
                pxVar8 = pxVar8 + 0x70;
              }
              if (pxVar8 != (xml_AEFrame *)0x0) {
                xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
              }
              pxVar7 = pxVar7 + 0x70;
              pxVar8 = pxVar8 + 0x70;
            }
            if (pxVar8 != (xml_AEFrame *)0x0) {
              xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
            }
            pxVar7 = pxVar7 + 0x70;
            pxVar8 = pxVar8 + 0x70;
          }
          if (pxVar8 != (xml_AEFrame *)0x0) {
            xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
          }
          pxVar7 = pxVar7 + 0x70;
          pxVar8 = pxVar8 + 0x70;
        }
        if (pxVar8 != (xml_AEFrame *)0x0) {
          xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
        }
        pxVar7 = pxVar7 + 0x70;
        pxVar8 = pxVar8 + 0x70;
      }
      if (pxVar8 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
      }
      pxVar7 = pxVar7 + 0x70;
      pxVar8 = pxVar8 + 0x70;
      if (pxVar9 == pxVar7) goto LAB_00144b26;
    }
    do {
      if (pxVar8 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8,pxVar7);
      }
      if (pxVar8 + 0x70 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8 + 0x70,pxVar7 + 0x70);
      }
      if (pxVar8 + 0xe0 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8 + 0xe0,pxVar7 + 0xe0);
      }
      if (pxVar8 + 0x150 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8 + 0x150,pxVar7 + 0x150);
      }
      if (pxVar8 + 0x1c0 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8 + 0x1c0,pxVar7 + 0x1c0);
      }
      if (pxVar8 + 0x230 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8 + 0x230,pxVar7 + 0x230);
      }
      if (pxVar8 + 0x2a0 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8 + 0x2a0,pxVar7 + 0x2a0);
      }
      if (pxVar8 + 0x310 != (xml_AEFrame *)0x0) {
        xml_AEFrame::xml_AEFrame(pxVar8 + 0x310,pxVar7 + 0x310);
      }
      pxVar7 = pxVar7 + 0x380;
      pxVar8 = pxVar8 + 0x380;
    } while (pxVar9 != pxVar7);
  }
LAB_00144b26:
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x70;
  iVar6 = ((int)pxVar4 - (int)param_2 >> 4) * -0x49249249;
  if (0 < iVar6) {
    uVar3 = iVar6 - 1U & 7;
    pxVar8 = pxVar9 + -0x70;
    pxVar7 = pxVar4 + -0x70;
    xml_AEFrame::operator=(pxVar8,pxVar7);
    iVar2 = iVar6 + -1;
    if (iVar2 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    pxVar8 = pxVar9 + -0xe0;
                    pxVar7 = pxVar4 + -0xe0;
                    xml_AEFrame::operator=(pxVar8,pxVar7);
                    iVar2 = iVar6 + -2;
                  }
                  pxVar8 = pxVar8 + -0x70;
                  pxVar7 = pxVar7 + -0x70;
                  xml_AEFrame::operator=(pxVar8,pxVar7);
                  iVar2 = iVar2 + -1;
                }
                pxVar8 = pxVar8 + -0x70;
                pxVar7 = pxVar7 + -0x70;
                xml_AEFrame::operator=(pxVar8,pxVar7);
                iVar2 = iVar2 + -1;
              }
              pxVar8 = pxVar8 + -0x70;
              pxVar7 = pxVar7 + -0x70;
              xml_AEFrame::operator=(pxVar8,pxVar7);
              iVar2 = iVar2 + -1;
            }
            pxVar8 = pxVar8 + -0x70;
            pxVar7 = pxVar7 + -0x70;
            xml_AEFrame::operator=(pxVar8,pxVar7);
            iVar2 = iVar2 + -1;
          }
          pxVar8 = pxVar8 + -0x70;
          pxVar7 = pxVar7 + -0x70;
          xml_AEFrame::operator=(pxVar8,pxVar7);
          iVar2 = iVar2 + -1;
        }
        pxVar8 = pxVar8 + -0x70;
        pxVar7 = pxVar7 + -0x70;
        xml_AEFrame::operator=(pxVar8,pxVar7);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) goto LAB_00144c8a;
      }
      do {
        xml_AEFrame::operator=(pxVar8 + -0x70,pxVar7 + -0x70);
        xml_AEFrame::operator=(pxVar8 + -0xe0,pxVar7 + -0xe0);
        xml_AEFrame::operator=(pxVar8 + -0x150,pxVar7 + -0x150);
        xml_AEFrame::operator=(pxVar8 + -0x1c0,pxVar7 + -0x1c0);
        xml_AEFrame::operator=(pxVar8 + -0x230,pxVar7 + -0x230);
        xml_AEFrame::operator=(pxVar8 + -0x2a0,pxVar7 + -0x2a0);
        xml_AEFrame::operator=(pxVar8 + -0x310,pxVar7 + -0x310);
        pxVar7 = pxVar7 + -0x380;
        pxVar8 = pxVar8 + -0x380;
        xml_AEFrame::operator=(pxVar8,pxVar7);
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
    }
  }
LAB_00144c8a:
  pxVar9 = param_2 + param_3 * 0x70;
  if (pxVar9 != param_2) {
    uVar3 = ((uint)(pxVar9 + (-0x70 - (int)param_2)) >> 4) * 0x6db6db7 & 7;
    xml_AEFrame::operator=(param_2,axStack_98);
    pxVar7 = param_2 + 0x70;
    if (pxVar9 != pxVar7) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    xml_AEFrame::operator=(pxVar7,axStack_98);
                    pxVar7 = param_2 + 0xe0;
                  }
                  xml_AEFrame::operator=(pxVar7,axStack_98);
                  pxVar7 = pxVar7 + 0x70;
                }
                xml_AEFrame::operator=(pxVar7,axStack_98);
                pxVar7 = pxVar7 + 0x70;
              }
              xml_AEFrame::operator=(pxVar7,axStack_98);
              pxVar7 = pxVar7 + 0x70;
            }
            xml_AEFrame::operator=(pxVar7,axStack_98);
            pxVar7 = pxVar7 + 0x70;
          }
          xml_AEFrame::operator=(pxVar7,axStack_98);
          pxVar7 = pxVar7 + 0x70;
        }
        xml_AEFrame::operator=(pxVar7,axStack_98);
        pxVar7 = pxVar7 + 0x70;
        if (pxVar9 == pxVar7) goto LAB_00144d92;
      }
      do {
        xml_AEFrame::operator=(pxVar7,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x70,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0xe0,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x150,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x1c0,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x230,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x2a0,axStack_98);
        xml_AEFrame::operator=(pxVar7 + 0x310,axStack_98);
        pxVar7 = pxVar7 + 0x380;
      } while (pxVar9 != pxVar7);
    }
  }
LAB_00144d92:
  xml_AEFrame::~xml_AEFrame(axStack_98);
  return;
}



/* 0x001384d0 std::vector<int,std::allocator<int>>::_M_fill_insert */

/* std::vector<int, std::allocator<int> >::_M_fill_insert(__gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, unsigned int, int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_fill_insert
          (vector<int,std::allocator<int>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar7 >> 2) < param_3) {
    uVar2 = (int)puVar7 - *(int *)this >> 2;
    if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar4 = uVar2;
    if (uVar2 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + uVar2;
    if ((uVar4 < uVar2) || (0x3fffffff < uVar4)) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (uVar4 == 0) {
        uVar3 = *param_4;
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar4 = param_3 - 1;
        uVar2 = uVar4 & 7;
        *puVar7 = uVar3;
        puVar5 = puVar7 + 1;
        if (uVar4 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        *puVar5 = uVar3;
                        puVar5 = puVar7 + 2;
                        uVar4 = param_3 - 2;
                      }
                      *puVar5 = uVar3;
                      puVar5 = puVar5 + 1;
                      uVar4 = uVar4 - 1;
                    }
                    *puVar5 = uVar3;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 - 1;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                  uVar4 = uVar4 - 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar4 = uVar4 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 - 1;
            }
            uVar4 = uVar4 - 1;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) goto LAB_00148684;
          }
          do {
            *puVar5 = uVar3;
            uVar4 = uVar4 - 8;
            puVar5[1] = uVar3;
            puVar5[2] = uVar3;
            puVar5[3] = uVar3;
            puVar5[4] = uVar3;
            puVar5[5] = uVar3;
            puVar5[6] = uVar3;
            puVar5[7] = uVar3;
            puVar5 = puVar5 + 8;
          } while (uVar4 != 0);
        }
LAB_00148684:
        iVar1 = (int)param_2 - (int)*(void **)this >> 2;
        sVar8 = 0;
        if (iVar1 != 0) {
          sVar8 = iVar1 << 2;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 4);
        sVar8 = 0;
        iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar1 != 0) {
          sVar8 = iVar1 * 4;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = sVar8 + (int)__dest;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  uVar3 = *param_4;
  uVar2 = (int)puVar7 - (int)param_2 >> 2;
  if (param_3 < uVar2) {
    iVar1 = (int)(param_3 * 4) >> 2;
    puVar5 = puVar7;
    if (iVar1 != 0) {
      memmove(puVar7,puVar7 + -param_3,iVar1 << 2);
      puVar5 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar5 + param_3;
    iVar1 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove(puVar7 + -iVar1,param_2,iVar1 * 4);
    }
    puVar7 = param_2 + param_3;
    if (puVar7 == param_2) {
      return;
    }
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 == puVar5) {
      return;
    }
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = param_2 + 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (puVar7 == puVar5) {
        return;
      }
    }
    do {
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar5);
    return;
  }
  iVar1 = param_3 - uVar2;
  if (iVar1 == 0) {
    puVar5 = puVar7;
    goto LAB_0014856e;
  }
  uVar6 = iVar1 - 1;
  uVar4 = uVar6 & 7;
  *puVar7 = uVar3;
  puVar5 = puVar7 + 1;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = puVar7 + 2;
                  uVar6 = iVar1 - 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 - 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      uVar6 = uVar6 - 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (uVar6 == 0) goto LAB_0014856c;
    }
    do {
      *puVar5 = uVar3;
      uVar6 = uVar6 - 8;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar6 != 0);
  }
LAB_0014856c:
  puVar5 = *(undefined4 **)(this + 4);
LAB_0014856e:
  puVar5 = puVar5 + iVar1;
  *(undefined4 **)(this + 4) = puVar5;
  sVar8 = 0;
  if (uVar2 != 0) {
    sVar8 = uVar2 * 4;
    memmove(puVar5,param_2,sVar8);
    puVar5 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar5 + sVar8;
  if (puVar7 != param_2) {
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 != puVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    *puVar5 = uVar3;
                    puVar5 = param_2 + 2;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        if (puVar7 == puVar5) {
          return;
        }
      }
      do {
        *puVar5 = uVar3;
        puVar5[1] = uVar3;
        puVar5[2] = uVar3;
        puVar5[3] = uVar3;
        puVar5[4] = uVar3;
        puVar5[5] = uVar3;
        puVar5[6] = uVar3;
        puVar5[7] = uVar3;
        puVar5 = puVar5 + 8;
      } while (puVar7 != puVar5);
    }
  }
  return;
}



/* 0x001394f0 readString */

/* readString(std::string&, FS::Reader&) */

int readString(string *param_1,Reader *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint local_14;
  
  (**(code **)(*(int *)param_2 + 0x28))(param_2,&local_14,4);
  FUN_001eef78(param_1,local_14 - 1,0);
  iVar1 = *(int *)param_2;
  iVar2 = (local_14 + 3 & 0xfffffffc) - local_14;
  if (local_14 < 2) {
    pcVar3 = *(code **)(iVar1 + 0x2c);
    iVar1 = (**(code **)(iVar1 + 0x30))(param_2);
    (*pcVar3)(param_2,iVar2 + local_14 + iVar1);
  }
  else {
    (**(code **)(iVar1 + 0x28))(param_2,*(undefined4 *)param_1);
    pcVar3 = *(code **)(*(int *)param_2 + 0x2c);
    iVar1 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
    (*pcVar3)(param_2,iVar1 + iVar2);
  }
  return local_14 + 4 + iVar2;
}



/* 0x00139558 Singleton<Game>::InitStatics */

/* Singleton<Game>::InitStatics() */

void Singleton<Game>::InitStatics(void)

{
  return;
}



/* 0x0013955c Singleton<Game>::KillStatics */

/* Singleton<Game>::KillStatics() */

void Singleton<Game>::KillStatics(void)

{
  return;
}



/* 0x00139884 std::vector<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>,std::allocator<std::pair<std::string,sys::gfx::GfxSprite::SpriteColor>>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x00149a78) */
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
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_30 [4];
  undefined2 local_2c;
  undefined1 local_2a;
  
  iVar5 = *(int *)(this + 4);
  if (iVar5 != *(int *)(this + 8)) {
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      FUN_001ef088(iVar5);
      *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar5 + -4);
      *(undefined1 *)(iVar5 + 6) = *(undefined1 *)(iVar5 + -2);
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 8;
    FUN_001ef088(auStack_30,param_3);
    iVar5 = *(int *)(this + 4);
    local_2c = *(undefined2 *)(param_3 + 4);
    local_2a = *(undefined1 *)(param_3 + 6);
    if ((iVar5 + -0x10) - (int)param_2 >> 3 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,auStack_30);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(iVar5 + -0x10,iVar5 + -0x18);
  }
  uVar2 = iVar5 - *(int *)this >> 3;
  if (uVar2 == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = uVar2 * 2;
    if ((uVar4 < uVar2) || (0x1fffffff < uVar4)) {
      uVar4 = 0xfffffff8;
      goto LAB_00149a40;
    }
    iVar5 = 0;
    if (uVar4 == 0) {
      iVar1 = ((int)param_2 - *(int *)this >> 3) * 8;
      if (iVar1 != 0) {
        FUN_001ef088(iVar1,param_3);
        *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(param_3 + 4);
        *(undefined1 *)(iVar1 + 6) = *(undefined1 *)(param_3 + 6);
      }
      piVar7 = *(int **)this;
      if (piVar7 != param_2) {
        uVar2 = ((int)param_2 + (-8 - (int)piVar7) & 0x1fU) >> 3;
        piVar6 = piVar7 + 2;
        iVar5 = 8;
        if (piVar6 != param_2) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                FUN_001ef088(8,piVar6);
                DAT_0000000c = (undefined1)piVar7[3];
                uRam0000000d = *(undefined1 *)((int)piVar7 + 0xd);
                uRam0000000e = *(undefined1 *)((int)piVar7 + 0xe);
                piVar6 = piVar7 + 4;
                iVar5 = 0x10;
              }
              if (iVar5 != 0) {
                FUN_001ef088(iVar5,piVar6);
                *(char *)(iVar5 + 4) = (char)piVar6[1];
                *(undefined1 *)(iVar5 + 5) = *(undefined1 *)((int)piVar6 + 5);
                *(undefined1 *)(iVar5 + 6) = *(undefined1 *)((int)piVar6 + 6);
              }
              piVar6 = piVar6 + 2;
              iVar5 = iVar5 + 8;
            }
            if (iVar5 != 0) {
              FUN_001ef088(iVar5,piVar6);
              *(char *)(iVar5 + 4) = (char)piVar6[1];
              *(undefined1 *)(iVar5 + 5) = *(undefined1 *)((int)piVar6 + 5);
              *(undefined1 *)(iVar5 + 6) = *(undefined1 *)((int)piVar6 + 6);
            }
            piVar6 = piVar6 + 2;
            iVar5 = iVar5 + 8;
            if (piVar6 == param_2) goto LAB_00149b86;
          }
          do {
            if (iVar5 != 0) {
              FUN_001ef088(iVar5,piVar6);
              *(char *)(iVar5 + 4) = (char)piVar6[1];
              *(undefined1 *)(iVar5 + 5) = *(undefined1 *)((int)piVar6 + 5);
              *(undefined1 *)(iVar5 + 6) = *(undefined1 *)((int)piVar6 + 6);
            }
            if (iVar5 + 8 != 0) {
              FUN_001ef088(iVar5 + 8,piVar6 + 2);
              *(char *)(iVar5 + 0xc) = (char)piVar6[3];
              *(undefined1 *)(iVar5 + 0xd) = *(undefined1 *)((int)piVar6 + 0xd);
              *(undefined1 *)(iVar5 + 0xe) = *(undefined1 *)((int)piVar6 + 0xe);
            }
            if (iVar5 + 0x10 != 0) {
              FUN_001ef088(iVar5 + 0x10,piVar6 + 4);
              *(char *)(iVar5 + 0x14) = (char)piVar6[5];
              *(undefined1 *)(iVar5 + 0x15) = *(undefined1 *)((int)piVar6 + 0x15);
              *(undefined1 *)(iVar5 + 0x16) = *(undefined1 *)((int)piVar6 + 0x16);
            }
            if (iVar5 + 0x18 != 0) {
              FUN_001ef088(iVar5 + 0x18);
              *(char *)(iVar5 + 0x1c) = (char)piVar6[7];
              *(undefined1 *)(iVar5 + 0x1d) = *(undefined1 *)((int)piVar6 + 0x1d);
              *(undefined1 *)(iVar5 + 0x1e) = *(undefined1 *)((int)piVar6 + 0x1e);
            }
            piVar6 = piVar6 + 8;
            iVar5 = iVar5 + 0x20;
          } while (piVar6 != param_2);
        }
      }
LAB_00149b86:
      piVar7 = *(int **)(this + 4);
      iVar1 = iVar5 + 8;
      if (piVar7 != param_2) {
        uVar2 = ((int)piVar7 + (-8 - (int)param_2) & 0x1fU) >> 3;
        if (iVar1 != 0) {
          FUN_001ef088(iVar1,param_2);
          *(char *)(iVar5 + 0xc) = (char)param_2[1];
          *(undefined1 *)(iVar5 + 0xd) = *(undefined1 *)((int)param_2 + 5);
          *(undefined1 *)(iVar5 + 0xe) = *(undefined1 *)((int)param_2 + 6);
        }
        piVar6 = param_2 + 2;
        iVar1 = iVar5 + 0x10;
        if (piVar7 != piVar6) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (iVar1 != 0) {
                  FUN_001ef088(iVar1,piVar6);
                  *(char *)(iVar5 + 0x14) = (char)param_2[3];
                  *(undefined1 *)(iVar5 + 0x15) = *(undefined1 *)((int)param_2 + 0xd);
                  *(undefined1 *)(iVar5 + 0x16) = *(undefined1 *)((int)param_2 + 0xe);
                }
                iVar1 = iVar5 + 0x18;
                piVar6 = param_2 + 4;
              }
              if (iVar1 != 0) {
                FUN_001ef088(iVar1,piVar6);
                *(char *)(iVar1 + 4) = (char)piVar6[1];
                *(undefined1 *)(iVar1 + 5) = *(undefined1 *)((int)piVar6 + 5);
                *(undefined1 *)(iVar1 + 6) = *(undefined1 *)((int)piVar6 + 6);
              }
              iVar1 = iVar1 + 8;
              piVar6 = piVar6 + 2;
            }
            if (iVar1 != 0) {
              FUN_001ef088(iVar1,piVar6);
              *(char *)(iVar1 + 4) = (char)piVar6[1];
              *(undefined1 *)(iVar1 + 5) = *(undefined1 *)((int)piVar6 + 5);
              *(undefined1 *)(iVar1 + 6) = *(undefined1 *)((int)piVar6 + 6);
            }
            piVar6 = piVar6 + 2;
            iVar1 = iVar1 + 8;
            if (piVar7 == piVar6) goto LAB_00149cac;
          }
          do {
            if (iVar1 != 0) {
              FUN_001ef088(iVar1,piVar6);
              *(char *)(iVar1 + 4) = (char)piVar6[1];
              *(undefined1 *)(iVar1 + 5) = *(undefined1 *)((int)piVar6 + 5);
              *(undefined1 *)(iVar1 + 6) = *(undefined1 *)((int)piVar6 + 6);
            }
            if (iVar1 + 8 != 0) {
              FUN_001ef088(iVar1 + 8,piVar6 + 2);
              *(char *)(iVar1 + 0xc) = (char)piVar6[3];
              *(undefined1 *)(iVar1 + 0xd) = *(undefined1 *)((int)piVar6 + 0xd);
              *(undefined1 *)(iVar1 + 0xe) = *(undefined1 *)((int)piVar6 + 0xe);
            }
            if (iVar1 + 0x10 != 0) {
              FUN_001ef088(iVar1 + 0x10,piVar6 + 4);
              *(char *)(iVar1 + 0x14) = (char)piVar6[5];
              *(undefined1 *)(iVar1 + 0x15) = *(undefined1 *)((int)piVar6 + 0x15);
              *(undefined1 *)(iVar1 + 0x16) = *(undefined1 *)((int)piVar6 + 0x16);
            }
            if (iVar1 + 0x18 != 0) {
              FUN_001ef088(iVar1 + 0x18,piVar6 + 6);
              *(char *)(iVar1 + 0x1c) = (char)piVar6[7];
              *(undefined1 *)(iVar1 + 0x1d) = *(undefined1 *)((int)piVar6 + 0x1d);
              *(undefined1 *)(iVar1 + 0x1e) = *(undefined1 *)((int)piVar6 + 0x1e);
            }
            piVar6 = piVar6 + 8;
            iVar1 = iVar1 + 0x20;
          } while (piVar7 != piVar6);
        }
LAB_00149cac:
        param_2 = *(int **)(this + 4);
      }
      piVar7 = *(int **)this;
      if (piVar7 == param_2) goto LAB_00149e06;
      uVar2 = ((int)param_2 + (-8 - (int)piVar7) & 0x3fU) >> 3;
      puVar3 = (undefined4 *)(*piVar7 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar5 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ee4cc(puVar3,auStack_30);
      }
      piVar6 = piVar7 + 2;
      if (piVar6 != param_2) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      puVar3 = (undefined4 *)(*piVar6 + -0xc);
                      if ((puVar3 != &DAT_0024ba20) &&
                         (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
                        FUN_001ee4cc(puVar3,auStack_30);
                      }
                      piVar6 = piVar7 + 4;
                    }
                    puVar3 = (undefined4 *)(*piVar6 + -0xc);
                    if ((puVar3 != &DAT_0024ba20) &&
                       (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
                      FUN_001ee4cc(puVar3,auStack_30);
                    }
                    piVar6 = piVar6 + 2;
                  }
                  puVar3 = (undefined4 *)(*piVar6 + -0xc);
                  if ((puVar3 != &DAT_0024ba20) &&
                     (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
                    FUN_001ee4cc(puVar3,auStack_30);
                  }
                  piVar6 = piVar6 + 2;
                }
                puVar3 = (undefined4 *)(*piVar6 + -0xc);
                if ((puVar3 != &DAT_0024ba20) &&
                   (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
                  FUN_001ee4cc(puVar3,auStack_30);
                }
                piVar6 = piVar6 + 2;
              }
              puVar3 = (undefined4 *)(*piVar6 + -0xc);
              if ((puVar3 != &DAT_0024ba20) &&
                 (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
                FUN_001ee4cc(puVar3,auStack_30);
              }
              piVar6 = piVar6 + 2;
            }
            puVar3 = (undefined4 *)(*piVar6 + -0xc);
            if ((puVar3 != &DAT_0024ba20) &&
               (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
              FUN_001ee4cc(puVar3,auStack_30);
            }
            piVar6 = piVar6 + 2;
          }
          puVar3 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          piVar6 = piVar6 + 2;
          if (piVar6 == param_2) goto LAB_00149e04;
        }
        do {
          puVar3 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          puVar3 = (undefined4 *)(piVar6[2] + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(piVar6[2] + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          puVar3 = (undefined4 *)(piVar6[4] + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(piVar6[4] + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          puVar3 = (undefined4 *)(piVar6[6] + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(piVar6[6] + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          puVar3 = (undefined4 *)(piVar6[8] + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(piVar6[8] + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          puVar3 = (undefined4 *)(piVar6[10] + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(piVar6[10] + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          puVar3 = (undefined4 *)(piVar6[0xc] + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(piVar6[0xc] + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          puVar3 = (undefined4 *)(piVar6[0xe] + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(piVar6[0xe] + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar3,auStack_30);
          }
          piVar6 = piVar6 + 0x10;
        } while (piVar6 != param_2);
      }
LAB_00149e04:
      param_2 = *(int **)this;
LAB_00149e06:
      if (param_2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(param_2);
      }
      *(int *)(this + 4) = iVar1;
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
  }
  uVar4 = uVar4 << 3;
LAB_00149a40:
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x0013a350 std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert */

/* std::vector<unsigned int, std::allocator<unsigned int>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, unsigned int, unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  
  if (param_3 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar7 >> 2) < param_3) {
    uVar2 = (int)puVar7 - *(int *)this >> 2;
    if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar4 = uVar2;
    if (uVar2 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + uVar2;
    if ((uVar4 < uVar2) || (0x3fffffff < uVar4)) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (uVar4 == 0) {
        uVar3 = *param_4;
        puVar7 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        uVar4 = param_3 - 1;
        uVar2 = uVar4 & 7;
        *puVar7 = uVar3;
        puVar5 = puVar7 + 1;
        if (uVar4 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        *puVar5 = uVar3;
                        puVar5 = puVar7 + 2;
                        uVar4 = param_3 - 2;
                      }
                      *puVar5 = uVar3;
                      puVar5 = puVar5 + 1;
                      uVar4 = uVar4 - 1;
                    }
                    *puVar5 = uVar3;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 - 1;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                  uVar4 = uVar4 - 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar4 = uVar4 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 - 1;
            }
            uVar4 = uVar4 - 1;
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) goto LAB_0014a504;
          }
          do {
            *puVar5 = uVar3;
            uVar4 = uVar4 - 8;
            puVar5[1] = uVar3;
            puVar5[2] = uVar3;
            puVar5[3] = uVar3;
            puVar5[4] = uVar3;
            puVar5[5] = uVar3;
            puVar5[6] = uVar3;
            puVar5[7] = uVar3;
            puVar5 = puVar5 + 8;
          } while (uVar4 != 0);
        }
LAB_0014a504:
        iVar1 = (int)param_2 - (int)*(void **)this >> 2;
        sVar8 = 0;
        if (iVar1 != 0) {
          sVar8 = iVar1 << 2;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 4);
        sVar8 = 0;
        iVar1 = *(int *)(this + 4) - (int)param_2 >> 2;
        if (iVar1 != 0) {
          sVar8 = iVar1 * 4;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = sVar8 + (int)__dest;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 4;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  uVar3 = *param_4;
  uVar2 = (int)puVar7 - (int)param_2 >> 2;
  if (param_3 < uVar2) {
    iVar1 = (int)(param_3 * 4) >> 2;
    puVar5 = puVar7;
    if (iVar1 != 0) {
      memmove(puVar7,puVar7 + -param_3,iVar1 << 2);
      puVar5 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar5 + param_3;
    iVar1 = (int)(puVar7 + -param_3) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove(puVar7 + -iVar1,param_2,iVar1 * 4);
    }
    puVar7 = param_2 + param_3;
    if (puVar7 == param_2) {
      return;
    }
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 == puVar5) {
      return;
    }
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = param_2 + 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (puVar7 == puVar5) {
        return;
      }
    }
    do {
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (puVar7 != puVar5);
    return;
  }
  iVar1 = param_3 - uVar2;
  if (iVar1 == 0) {
    puVar5 = puVar7;
    goto LAB_0014a3ee;
  }
  uVar6 = iVar1 - 1;
  uVar4 = uVar6 & 7;
  *puVar7 = uVar3;
  puVar5 = puVar7 + 1;
  if (uVar6 != 0) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  *puVar5 = uVar3;
                  puVar5 = puVar7 + 2;
                  uVar6 = iVar1 - 2;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 - 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 - 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      uVar6 = uVar6 - 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      if (uVar6 == 0) goto LAB_0014a3ec;
    }
    do {
      *puVar5 = uVar3;
      uVar6 = uVar6 - 8;
      puVar5[1] = uVar3;
      puVar5[2] = uVar3;
      puVar5[3] = uVar3;
      puVar5[4] = uVar3;
      puVar5[5] = uVar3;
      puVar5[6] = uVar3;
      puVar5[7] = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar6 != 0);
  }
LAB_0014a3ec:
  puVar5 = *(undefined4 **)(this + 4);
LAB_0014a3ee:
  puVar5 = puVar5 + iVar1;
  *(undefined4 **)(this + 4) = puVar5;
  sVar8 = 0;
  if (uVar2 != 0) {
    sVar8 = uVar2 * 4;
    memmove(puVar5,param_2,sVar8);
    puVar5 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar5 + sVar8;
  if (puVar7 != param_2) {
    *param_2 = uVar3;
    puVar5 = param_2 + 1;
    uVar2 = ((int)puVar7 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (puVar7 != puVar5) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    *puVar5 = uVar3;
                    puVar5 = param_2 + 2;
                  }
                  *puVar5 = uVar3;
                  puVar5 = puVar5 + 1;
                }
                *puVar5 = uVar3;
                puVar5 = puVar5 + 1;
              }
              *puVar5 = uVar3;
              puVar5 = puVar5 + 1;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        }
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
        if (puVar7 == puVar5) {
          return;
        }
      }
      do {
        *puVar5 = uVar3;
        puVar5[1] = uVar3;
        puVar5[2] = uVar3;
        puVar5[3] = uVar3;
        puVar5[4] = uVar3;
        puVar5[5] = uVar3;
        puVar5[6] = uVar3;
        puVar5[7] = uVar3;
        puVar5 = puVar5 + 8;
      } while (puVar7 != puVar5);
    }
  }
  return;
}



/* 0x0013aea4 StartUpContext::~StartUpContext */

/* StartUpContext::~StartUpContext() */

void __thiscall StartUpContext::~StartUpContext(StartUpContext *this)

{
  *(undefined ***)this = &PTR__StartUpContext_1_002416e0;
  return;
}



/* 0x0013af1c StartUpContext::~StartUpContext */

/* StartUpContext::~StartUpContext() */

void __thiscall StartUpContext::~StartUpContext(StartUpContext *this)

{
  *(undefined ***)this = &PTR__StartUpContext_1_002416e0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0013c4c4 ConfigGame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ConfigGame() */

void ConfigGame(void)

{
  int iVar1;
  
  if (((SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance = 0;
    __cxa_guard_release(&SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance);
  }
  SingletonStatic<sys::EngineConfig>::_GetHiddenPtr()::_instance = 1;
  return;
}



/* 0x0013c504 KillGame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* KillGame() */

void KillGame(void)

{
  int *piVar1;
  undefined1 auStack_2c [8];
  
  if (DAT_002459b8 != (int *)0x0) {
    (**(code **)(*DAT_002459b8 + 4))();
  }
  DAT_002459b8 = (int *)0x0;
  (**(code **)(*Singleton<Game>::_GetHiddenPtr()::_instance + 4))();
  if (Singleton<Game>::_GetHiddenPtr()::_instance != (int *)0x0) {
    piVar1 = Singleton<Game>::_GetHiddenPtr()::_instance + 0x13;
    *Singleton<Game>::_GetHiddenPtr()::_instance = (int)&PTR_InitStatics_1_002416b8;
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*piVar1 + -0xc,auStack_2c);
  }
  Singleton<Game>::_GetHiddenPtr()::_instance = (int *)0x0;
  return;
}



/* 0x0013c8a0 std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::~vector */

/* std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo>
   >::~vector() */

vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>> * __thiscall
std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::~vector
          (vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>> *this
          )

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_2c [8];
  
  piVar2 = *(int **)(this + 4);
  piVar6 = *(int **)this;
  if (piVar6 == piVar2) goto LAB_0014ca06;
  piVar7 = piVar6 + 4;
  uVar3 = ((int)piVar2 + (-0x14 - (int)piVar6) & 0xfU) >> 2;
  puVar4 = (undefined4 *)(*piVar7 + -0xc);
  if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar4,auStack_2c);
  }
  puVar4 = (undefined4 *)(*piVar6 + -0xc);
  if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar4,auStack_2c);
  }
  piVar5 = piVar6 + 5;
  if (piVar2 != piVar5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          iVar1 = *(int *)((int)piVar7 + ((int)piVar5 - (int)piVar6));
          puVar4 = (undefined4 *)(iVar1 + -0xc);
          if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(*piVar5 + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          piVar5 = piVar6 + 10;
        }
        iVar1 = *(int *)((int)piVar7 + ((int)piVar5 - (int)piVar6));
        puVar4 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        puVar4 = (undefined4 *)(*piVar5 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        piVar5 = piVar5 + 5;
      }
      iVar1 = *(int *)((int)piVar7 + ((int)piVar5 - (int)piVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(*piVar5 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      piVar5 = piVar5 + 5;
      if (piVar2 == piVar5) goto LAB_0014ca02;
    }
    do {
      iVar1 = *(int *)((int)piVar7 + ((int)piVar5 - (int)piVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(*piVar5 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + ((int)(piVar5 + 5) - (int)piVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = piVar5[5];
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)piVar5 + (0x28 - (int)piVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar5[10] + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[10] + -4,0xffffffff), iVar1 < 1)
         ) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)piVar5 + (0x3c - (int)piVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      puVar4 = (undefined4 *)(piVar5[0xf] + -0xc);
      if ((puVar4 != &DAT_0024ba20) &&
         (iVar1 = FUN_001fc7b0(piVar5[0xf] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      piVar5 = piVar5 + 0x14;
    } while (piVar2 != piVar5);
  }
LAB_0014ca02:
  piVar6 = *(int **)this;
LAB_0014ca06:
  if (piVar6 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar6);
  }
  return this;
}



/* 0x0013cbbc std::pair<std::string_const,std::string>::~pair */

/* std::pair<std::string const, std::string >::~pair() */

pair<std::string_const,std::string> * __thiscall
std::pair<std::string_const,std::string>::~pair(pair<std::string_const,std::string> *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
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



/* 0x0013cc18 std::vector<TutorialText,std::allocator<TutorialText>>::operator= */

/* std::vector<TutorialText, std::allocator<TutorialText>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<TutorialText, std::allocator<TutorialText> > const&) */

vector<TutorialText,std::allocator<TutorialText>> * __thiscall
std::vector<TutorialText,std::allocator<TutorialText>>::operator=
          (vector<TutorialText,std::allocator<TutorialText>> *this,vector *param_1)

{
  void *__dest;
  void *__dest_00;
  uint uVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  void *__src_00;
  
  if (param_1 != (vector *)this) {
    __src_00 = *(void **)param_1;
    __dest = *(void **)this;
    uVar3 = *(int *)(param_1 + 4) - (int)__src_00 >> 2;
    if ((uint)(*(int *)(this + 8) - (int)__dest >> 2) < uVar3) {
      if (uVar3 != 0) {
        if (uVar3 < 0x40000000) {
                    /* WARNING: Subroutine does not return */
          operator_new(uVar3 * 4);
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
      uVar1 = (int)__dest_00 - (int)__dest >> 2;
      if (uVar1 < uVar3) {
        iVar2 = uVar1 * 4;
        __src = (void *)((int)__src_00 + iVar2);
        iVar2 = iVar2 >> 2;
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 4) - (int)__src;
        }
        else {
          memmove(__dest,__src_00,iVar2 << 2);
          __dest = *(void **)this;
          __dest_00 = *(void **)(this + 4);
          __src = (void *)(*(int *)param_1 + ((int)__dest_00 - (int)__dest >> 2) * 4);
          iVar2 = *(int *)(param_1 + 4) - (int)__src;
        }
        if (iVar2 >> 2 == 0) {
          *(void **)(this + 4) = (void *)((int)__dest + uVar3 * 4);
        }
        else {
          memmove(__dest_00,__src,(iVar2 >> 2) << 2);
          *(uint *)(this + 4) = *(int *)this + uVar3 * 4;
        }
      }
      else if (uVar3 == 0) {
        *(void **)(this + 4) = __dest;
      }
      else {
        memmove(__dest,__src_00,uVar3 * 4);
        *(uint *)(this + 4) = *(int *)this + uVar3 * 4;
      }
    }
  }
  return this;
}



/* 0x0013df84 std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::_M_erase */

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
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  
  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(param_1 + 0x14) + -0xc,auStack_2c);
  }
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar2 + 0x14) + -0xc,auStack_2c);
  }
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar1 + 0x14) + -0xc,auStack_2c);
  }
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar2 + 0x14) + -0xc,auStack_2c);
  }
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar1 + 0x14) + -0xc,auStack_2c);
  }
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar2 + 0x14) + -0xc,auStack_2c);
  }
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar1 + 0x14) + -0xc,auStack_2c);
  }
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar2 + 0x14) + -0xc,auStack_2c);
  }
  _M_erase(this,*(_Rb_tree_node **)(iVar1 + 0xc));
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(iVar1 + 0x14) + -0xc,auStack_2c);
}



/* 0x0013e17c std::vector<std::pair<int,float>,std::allocator<std::pair<int,float>>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x0014e324) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<std::pair<int, float>, std::allocator<std::pair<int, float> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::pair<int, float>*, std::vector<std::pair<int,
   float>, std::allocator<std::pair<int, float> > > >, std::pair<int, float> const&) */

void __thiscall
std::vector<std::pair<int,float>,std::allocator<std::pair<int,float>>>::_M_insert_aux
          (vector<std::pair<int,float>,std::allocator<std::pair<int,float>>> *this,
          undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 != *(undefined4 **)(this + 8)) {
    if (puVar4 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      *puVar4 = puVar4[-2];
      puVar4[1] = puVar4[-1];
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 8;
    uVar9 = *param_3;
    puVar4 = (undefined4 *)(iVar7 + -8);
    uVar11 = param_3[1];
    uVar8 = (int)puVar4 - (int)param_2 >> 3;
    if (0 < (int)uVar8) {
      uVar1 = uVar8 - 1;
      uVar10 = uVar1 & 7;
      uVar3 = uVar8;
      puVar2 = puVar4;
      if (uVar10 == 0) goto LAB_0014e2bc;
      puVar2 = (undefined4 *)(iVar7 + -0x10);
      *puVar4 = *puVar2;
      *(undefined4 *)(iVar7 + -4) = *(undefined4 *)(iVar7 + -0xc);
      uVar3 = uVar1;
      puVar4 = puVar2;
      if (uVar10 == 1) goto LAB_0014e2bc;
      if (uVar10 != 2) {
        if (uVar10 != 3) {
          if (uVar10 != 4) {
            if (uVar10 != 5) {
              if (uVar10 != 6) {
                puVar4 = (undefined4 *)(iVar7 + -0x18);
                uVar1 = uVar8 - 2;
                *puVar2 = *puVar4;
                *(undefined4 *)(iVar7 + -0xc) = *(undefined4 *)(iVar7 + -0x14);
              }
              uVar1 = uVar1 - 1;
              puVar2 = puVar4 + -2;
              *puVar4 = puVar4[-2];
              puVar4[1] = puVar4[-1];
            }
            uVar1 = uVar1 - 1;
            puVar4 = puVar2 + -2;
            *puVar2 = puVar2[-2];
            puVar2[1] = puVar2[-1];
          }
          uVar1 = uVar1 - 1;
          puVar2 = puVar4 + -2;
          *puVar4 = puVar4[-2];
          puVar4[1] = puVar4[-1];
        }
        uVar1 = uVar1 - 1;
        puVar4 = puVar2 + -2;
        *puVar2 = puVar2[-2];
        puVar2[1] = puVar2[-1];
      }
      *puVar4 = puVar4[-2];
      uVar3 = uVar1 - 1;
      puVar4[1] = puVar4[-1];
      puVar4[-2] = puVar4[-4];
      puVar4[-1] = puVar4[-3];
      puVar5 = puVar4 + -2;
      puVar6 = puVar4 + -2;
      while (uVar3 != 1) {
        puVar6[-2] = puVar5[-4];
        uVar3 = uVar3 - 8;
        puVar6[-1] = puVar5[-3];
        puVar4 = puVar6 + -0x10;
        puVar6[-4] = puVar5[-6];
        puVar6[-3] = puVar5[-5];
        puVar6[-6] = puVar5[-8];
        puVar6[-5] = puVar5[-7];
        puVar6[-8] = puVar5[-10];
        puVar6[-7] = puVar5[-9];
        puVar6[-10] = puVar5[-0xc];
        puVar6[-9] = puVar5[-0xb];
        puVar2 = puVar5 + -0x10;
        puVar6[-0xc] = puVar5[-0xe];
        puVar6[-0xb] = puVar5[-0xd];
        puVar6[-0xe] = *puVar2;
        puVar6[-0xd] = puVar5[-0xf];
LAB_0014e2bc:
        *puVar4 = puVar2[-2];
        puVar4[1] = puVar2[-1];
        puVar5 = puVar2;
        puVar6 = puVar4;
      }
    }
    *param_2 = uVar9;
    param_2[1] = uVar11;
    return;
  }
  uVar8 = (int)puVar4 - *(int *)this >> 3;
  if (uVar8 == 0) {
    uVar8 = 8;
LAB_0014e2f2:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar8);
  }
  uVar3 = uVar8 * 2;
  if ((uVar3 < uVar8) || (0x1fffffff < uVar3)) {
    uVar8 = 0xfffffff8;
    goto LAB_0014e2f2;
  }
  uVar8 = uVar8 << 4;
  puVar4 = (undefined4 *)&DAT_00000008;
  if (uVar3 != 0) goto LAB_0014e2f2;
  puVar2 = (undefined4 *)(((int)param_2 - *(int *)this >> 3) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
  }
  puVar2 = *(undefined4 **)this;
  if (puVar2 != param_2) {
    uVar3 = ((int)param_2 + (-8 - (int)puVar2) & 0x3fU) >> 3;
    puVar4 = puVar2 + 2;
    puVar5 = (undefined4 *)&DAT_00000008;
    if (puVar4 != param_2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    _DAT_00000008 = *puVar4;
                    _DAT_0000000c = puVar2[3];
                    puVar4 = puVar2 + 4;
                    puVar5 = (undefined4 *)&DAT_00000010;
                  }
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = *puVar4;
                    puVar5[1] = puVar4[1];
                  }
                  puVar4 = puVar4 + 2;
                  puVar5 = puVar5 + 2;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = *puVar4;
                  puVar5[1] = puVar4[1];
                }
                puVar4 = puVar4 + 2;
                puVar5 = puVar5 + 2;
              }
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar4;
                puVar5[1] = puVar4[1];
              }
              puVar4 = puVar4 + 2;
              puVar5 = puVar5 + 2;
            }
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar4;
              puVar5[1] = puVar4[1];
            }
            puVar4 = puVar4 + 2;
            puVar5 = puVar5 + 2;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
          }
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        }
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[1];
        }
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + 2;
        if (puVar4 == param_2) goto LAB_0014e486;
      }
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[1];
        }
        if (puVar5 != (undefined4 *)0xfffffff8) {
          puVar5[2] = puVar4[2];
          puVar5[3] = puVar4[3];
        }
        if (puVar5 != (undefined4 *)0xfffffff0) {
          puVar5[4] = puVar4[4];
          puVar5[5] = puVar4[5];
        }
        if (puVar5 != (undefined4 *)0xffffffe8) {
          puVar5[6] = puVar4[6];
          puVar5[7] = puVar4[7];
        }
        if (puVar5 != (undefined4 *)0xffffffe0) {
          puVar5[8] = puVar4[8];
          puVar5[9] = puVar4[9];
        }
        if (puVar5 != (undefined4 *)0xffffffd8) {
          puVar5[10] = puVar4[10];
          puVar5[0xb] = puVar4[0xb];
        }
        if (puVar5 != (undefined4 *)0xffffffd0) {
          puVar5[0xc] = puVar4[0xc];
          puVar5[0xd] = puVar4[0xd];
        }
        if (puVar5 != (undefined4 *)0xffffffc8) {
          puVar5[0xe] = puVar4[0xe];
          puVar5[0xf] = puVar4[0xf];
        }
        puVar4 = puVar4 + 0x10;
        puVar5 = puVar5 + 0x10;
      } while (puVar4 != param_2);
    }
LAB_0014e486:
    puVar4 = (undefined4 *)((((uint)((int)param_2 - (int)(puVar2 + 2)) >> 3) + 1) * 8 + 8);
  }
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 == param_2) goto LAB_0014e61a;
  uVar3 = ((int)puVar2 + (-8 - (int)param_2) & 0x3fU) >> 3;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  puVar5 = param_2 + 2;
  puVar6 = puVar4 + 2;
  if (puVar2 != puVar5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  if (puVar6 != (undefined4 *)0x0) {
                    *puVar6 = *puVar5;
                    puVar4[3] = param_2[3];
                  }
                  puVar5 = param_2 + 4;
                  puVar6 = puVar4 + 4;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  *puVar6 = *puVar5;
                  puVar6[1] = puVar5[1];
                }
                puVar5 = puVar5 + 2;
                puVar6 = puVar6 + 2;
              }
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar5;
                puVar6[1] = puVar5[1];
              }
              puVar5 = puVar5 + 2;
              puVar6 = puVar6 + 2;
            }
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar5;
              puVar6[1] = puVar5[1];
            }
            puVar5 = puVar5 + 2;
            puVar6 = puVar6 + 2;
          }
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
          }
          puVar5 = puVar5 + 2;
          puVar6 = puVar6 + 2;
        }
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
        }
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
      }
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
      if (puVar2 == puVar5) goto LAB_0014e60c;
    }
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
      }
      if (puVar6 != (undefined4 *)0xfffffff8) {
        puVar6[2] = puVar5[2];
        puVar6[3] = puVar5[3];
      }
      if (puVar6 != (undefined4 *)0xfffffff0) {
        puVar6[4] = puVar5[4];
        puVar6[5] = puVar5[5];
      }
      if (puVar6 != (undefined4 *)0xffffffe8) {
        puVar6[6] = puVar5[6];
        puVar6[7] = puVar5[7];
      }
      if (puVar6 != (undefined4 *)0xffffffe0) {
        puVar6[8] = puVar5[8];
        puVar6[9] = puVar5[9];
      }
      if (puVar6 != (undefined4 *)0xffffffd8) {
        puVar6[10] = puVar5[10];
        puVar6[0xb] = puVar5[0xb];
      }
      if (puVar6 != (undefined4 *)0xffffffd0) {
        puVar6[0xc] = puVar5[0xc];
        puVar6[0xd] = puVar5[0xd];
      }
      if (puVar6 != (undefined4 *)0xffffffc8) {
        puVar6[0xe] = puVar5[0xe];
        puVar6[0xf] = puVar5[0xf];
      }
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (puVar2 != puVar5);
  }
LAB_0014e60c:
  puVar4 = puVar4 + (((uint)((int)puVar2 - (int)(param_2 + 2)) >> 3) + 1) * 2;
LAB_0014e61a:
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = puVar4;
  *(uint *)(this + 8) = uVar8;
  return;
}



/* 0x0013e668 std::vector<int,std::allocator<int>>::_M_insert_aux */

/* std::vector<int, std::allocator<int> >::_M_insert_aux(__gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_insert_aux
          (vector<int,std::allocator<int>> *this,undefined4 *param_2,undefined4 *param_3)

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



/* 0x0013e754 std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_aux */

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_aux
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined1 *param_2,
          undefined1 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  size_t __n;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar3 = *(undefined1 **)(this + 4);
  if (puVar3 != *(undefined1 **)(this + 8)) {
    if (puVar3 == (undefined1 *)0x0) {
      iVar4 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 1;
    uVar1 = *param_3;
    __n = (iVar4 + -1) - (int)param_2;
    if (__n != 0) {
      memmove((void *)(iVar4 - __n),param_2,__n);
    }
    *param_2 = uVar1;
    return;
  }
  uVar2 = (int)puVar3 - *(int *)this;
  if (uVar2 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::_M_insert_aux");
  }
  if (uVar2 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = uVar2 * 2;
    if (uVar5 < uVar2) {
      uVar5 = 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar5);
}



/* 0x0013e82c std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::_M_get_insert_unique_pos */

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
  int iVar2;
  int *in_r2;
  void *__s1;
  size_t __n;
  int iVar3;
  uint uVar4;
  void *__s2;
  uint uVar5;
  
  if (*(int *)(in_r1 + 8) == 0) {
    iVar3 = in_r1 + 4;
LAB_0014e8c0:
    if (iVar3 == *(int *)(in_r1 + 0xc)) goto LAB_0014e8ee;
    iVar1 = FUN_001cba5c(iVar3);
    __s1 = (void *)*in_r2;
    __s2 = *(void **)(iVar1 + 0x10);
    uVar5 = *(uint *)((int)__s1 + -0xc);
    uVar4 = *(uint *)((int)__s2 + -0xc);
    __n = uVar5;
    if (uVar4 < uVar5) {
      __n = uVar4;
    }
  }
  else {
    __s1 = (void *)*in_r2;
    uVar5 = *(uint *)((int)__s1 + -0xc);
    iVar3 = *(int *)(in_r1 + 8);
    while( true ) {
      __s2 = *(void **)(iVar3 + 0x10);
      uVar4 = *(uint *)((int)__s2 + -0xc);
      __n = uVar5;
      if (uVar4 < uVar5) {
        __n = uVar4;
      }
      iVar1 = memcmp(__s1,__s2,__n);
      if (iVar1 == 0) {
        iVar1 = uVar5 - uVar4;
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
    if (iVar1 < 0) goto LAB_0014e8c0;
    iVar1 = iVar3;
  }
  iVar2 = memcmp(__s2,__s1,__n);
  if (iVar2 == 0) {
    iVar2 = uVar4 - uVar5;
  }
  if (-1 < iVar2) {
    *(int *)param_1 = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
LAB_0014e8ee:
  *(undefined4 *)param_1 = 0;
  *(int *)(param_1 + 4) = iVar3;
  return param_1;
}



/* 0x0013e8f8 std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::_M_insert_unique_ */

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
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var1;
  int iVar2;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var3;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var4;
  uint uVar5;
  void *__s1;
  size_t __n;
  size_t __n_00;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  size_t local_44;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *local_30;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *local_2c;
  
  if (this + 4 == param_2) {
    if (*(int *)(this + 0x14) != 0) {
      p_Var3 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)(this + 0x10);
      uVar5 = *(uint *)((int)*param_3 + -0xc);
      uVar6 = *(uint *)((int)*(void **)(p_Var3 + 0x10) + -0xc);
      uVar8 = uVar5;
      if (uVar6 < uVar5) {
        uVar8 = uVar6;
      }
      iVar2 = memcmp(*(void **)(p_Var3 + 0x10),(void *)*param_3,uVar8);
      if (iVar2 == 0) {
        iVar2 = uVar6 - uVar5;
      }
      if (iVar2 < 0) goto LAB_0014e9b2;
    }
LAB_0014ea16:
    _M_get_insert_unique_pos((string *)&local_30);
    p_Var1 = local_2c;
    p_Var4 = local_30;
    if (local_2c ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      return local_30;
    }
joined_r0x0014ea2e:
    p_Var3 = p_Var1;
    if (p_Var4 != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)0x0) goto LAB_0014ea30;
  }
  else {
    __s1 = (void *)*param_3;
    pvVar7 = *(void **)(param_2 + 0x10);
    uVar8 = *(uint *)((int)pvVar7 + -0xc);
    __n_00 = *(size_t *)((int)__s1 + -0xc);
    local_44 = uVar8;
    if (__n_00 < uVar8) {
      local_44 = __n_00;
    }
    iVar2 = memcmp(__s1,pvVar7,local_44);
    if (iVar2 == 0) {
      iVar2 = __n_00 - uVar8;
    }
    if (iVar2 < 0) {
      p_Var1 = param_2;
      p_Var4 = param_2;
      if (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            **)(this + 0xc) != param_2) {
        p_Var3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)FUN_001cba5c(param_2);
        pvVar7 = *(void **)(p_Var3 + 0x10);
        __n = *(size_t *)((int)pvVar7 + -0xc);
        if (__n_00 < __n) {
          iVar2 = memcmp(pvVar7,__s1,__n_00);
        }
        else {
          iVar2 = memcmp(pvVar7,__s1,__n);
        }
        if (iVar2 == 0) {
          iVar2 = __n - __n_00;
        }
        if (-1 < iVar2) goto LAB_0014ea16;
        p_Var1 = param_2;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_0014e9b2;
      }
      goto joined_r0x0014ea2e;
    }
    iVar2 = memcmp(pvVar7,__s1,local_44);
    if (iVar2 == 0) {
      iVar2 = uVar8 - __n_00;
    }
    if (-1 < iVar2) {
      return param_2;
    }
    p_Var3 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(this + 0x10);
    if (p_Var3 != param_2) {
      p_Var4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)FUN_001cb9f4(param_2);
      uVar5 = *(uint *)((int)*(void **)(p_Var4 + 0x10) + -0xc);
      uVar8 = uVar5;
      if (__n_00 < uVar5) {
        uVar8 = __n_00;
      }
      iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x10),uVar8);
      if (iVar2 == 0) {
        iVar2 = __n_00 - uVar5;
      }
      if (-1 < iVar2) goto LAB_0014ea16;
      p_Var1 = p_Var4;
      if (*(int *)(param_2 + 0xc) == 0) goto LAB_0014ea30;
      goto joined_r0x0014ea2e;
    }
  }
LAB_0014e9b2:
  if (this + 4 != p_Var3) {
    uVar8 = *(uint *)((int)*(void **)(p_Var3 + 0x10) + -0xc);
    uVar5 = *(uint *)((int)*param_3 + -0xc);
    if (uVar5 < uVar8) {
      uVar8 = uVar5;
    }
    memcmp((void *)*param_3,*(void **)(p_Var3 + 0x10),uVar8);
  }
LAB_0014ea30:
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x0013eaf4 std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::operator[] */

/* std::map<std::string, std::string, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::string > > >::operator[](std::string const&) */

map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
* __thiscall
std::
map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::operator[](map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *this,string *param_1)

{
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar1;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar2;
  int iVar3;
  uint uVar4;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar5;
  uint uVar6;
  uint uVar7;
  void *__s2;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar8;
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *pmVar9;
  bool bVar10;
  undefined1 auStack_38 [4];
  undefined1 *local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  pmVar5 = this + 4;
  if (*(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)(this + 8) !=
      (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       *)0x0) {
    __s2 = *(void **)param_1;
    uVar7 = *(uint *)((int)__s2 + -0xc);
    pmVar2 = *(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(this + 8);
    pmVar8 = pmVar5;
    do {
      while( true ) {
        pmVar9 = pmVar2;
        uVar6 = *(uint *)((int)*(void **)(pmVar9 + 0x10) + -0xc);
        uVar4 = uVar7;
        if (uVar6 < uVar7) {
          uVar4 = uVar6;
        }
        iVar3 = memcmp(*(void **)(pmVar9 + 0x10),__s2,uVar4);
        if (iVar3 == 0) {
          iVar3 = uVar6 - uVar7;
        }
        if (-1 < iVar3) break;
        pmVar1 = pmVar9 + 0xc;
        pmVar2 = *(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   **)pmVar1;
        pmVar9 = pmVar8;
        if (*(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              **)pmVar1 ==
            (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)0x0) goto LAB_0014eb4c;
      }
      pmVar2 = *(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)(pmVar9 + 8);
      pmVar8 = pmVar9;
    } while (*(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(pmVar9 + 8) !=
             (map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)0x0);
LAB_0014eb4c:
    bVar10 = pmVar5 != pmVar9;
    pmVar5 = pmVar9;
    if (bVar10) {
      uVar6 = *(uint *)((int)*(void **)(pmVar9 + 0x10) + -0xc);
      uVar4 = uVar7;
      if (uVar6 < uVar7) {
        uVar4 = uVar6;
      }
      iVar3 = memcmp(__s2,*(void **)(pmVar9 + 0x10),uVar4);
      if (iVar3 == 0) {
        iVar3 = uVar7 - uVar6;
      }
      if (-1 < iVar3) {
        return pmVar9 + 0x14;
      }
    }
  }
  local_34 = &DAT_0024ba2c;
  FUN_001ef088(auStack_30,param_1);
  FUN_001ef088(local_2c,&local_34);
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_insert_unique_((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)this,pmVar5,auStack_30);
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(local_2c[0] + -0xc,auStack_38);
}



/* 0x00140550 InitGame */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* InitGame() */

void InitGame(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x54);
}



/* 0x001405cc initID<sys::msg::MsgTapjoyPoints> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgTapjoyPoints>() */

int initID<sys::msg::MsgTapjoyPoints>(void)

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
  FUN_0014b584(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgTapjoyPointsE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg15MsgTapjoyPointsE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgTapjoyPointsE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgTapjoyPointsE"[iVar5];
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
      pcVar3 = "N3sys3msg15MsgTapjoyPointsE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgTapjoyPointsE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg15MsgTapjoyPointsE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_001508de;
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
LAB_001508de:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgTapjoyPointsE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_0014b554((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x00140a34 std::__uninitialized_copy<false>::__uninit_copy<FirebugStartup::POTD_FileInfo*,FirebugStartup::POTD_FileInfo*> */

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
  POTD_FileInfo *pPVar2;
  uint uVar3;
  
  pPVar1 = param_3;
  if (param_1 != param_2) {
    uVar3 = ((uint)(param_2 + (-0x14 - (int)param_1)) & 0xf) >> 2;
    if (param_3 != (POTD_FileInfo *)0x0) {
      FUN_001ef088(param_3,param_1);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      FUN_001ef088(param_3 + 0x10,param_1 + 0x10);
    }
    pPVar2 = param_1 + 0x14;
    pPVar1 = param_3 + 0x14;
    if (param_2 != pPVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pPVar1 != (POTD_FileInfo *)0x0) {
              FUN_001ef088(pPVar1,pPVar2);
              *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
              *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
              *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
              FUN_001ef088(param_3 + 0x24,param_1 + 0x24);
            }
            pPVar2 = param_1 + 0x28;
            pPVar1 = param_3 + 0x28;
          }
          if (pPVar1 != (POTD_FileInfo *)0x0) {
            FUN_001ef088(pPVar1,pPVar2);
            *(undefined4 *)(pPVar1 + 4) = *(undefined4 *)(pPVar2 + 4);
            *(undefined4 *)(pPVar1 + 8) = *(undefined4 *)(pPVar2 + 8);
            *(undefined4 *)(pPVar1 + 0xc) = *(undefined4 *)(pPVar2 + 0xc);
            FUN_001ef088(pPVar1 + 0x10,pPVar2 + 0x10);
          }
          pPVar2 = pPVar2 + 0x14;
          pPVar1 = pPVar1 + 0x14;
        }
        if (pPVar1 != (POTD_FileInfo *)0x0) {
          FUN_001ef088(pPVar1,pPVar2);
          *(undefined4 *)(pPVar1 + 4) = *(undefined4 *)(pPVar2 + 4);
          *(undefined4 *)(pPVar1 + 8) = *(undefined4 *)(pPVar2 + 8);
          *(undefined4 *)(pPVar1 + 0xc) = *(undefined4 *)(pPVar2 + 0xc);
          FUN_001ef088(pPVar1 + 0x10,pPVar2 + 0x10);
        }
        pPVar2 = pPVar2 + 0x14;
        pPVar1 = pPVar1 + 0x14;
        if (param_2 == pPVar2) {
          return pPVar1;
        }
      }
      do {
        if (pPVar1 != (POTD_FileInfo *)0x0) {
          FUN_001ef088(pPVar1,pPVar2);
          *(undefined4 *)(pPVar1 + 4) = *(undefined4 *)(pPVar2 + 4);
          *(undefined4 *)(pPVar1 + 8) = *(undefined4 *)(pPVar2 + 8);
          *(undefined4 *)(pPVar1 + 0xc) = *(undefined4 *)(pPVar2 + 0xc);
          FUN_001ef088(pPVar1 + 0x10,pPVar2 + 0x10);
        }
        if (pPVar1 + 0x14 != (POTD_FileInfo *)0x0) {
          FUN_001ef088(pPVar1 + 0x14,pPVar2 + 0x14);
          *(undefined4 *)(pPVar1 + 0x18) = *(undefined4 *)(pPVar2 + 0x18);
          *(undefined4 *)(pPVar1 + 0x1c) = *(undefined4 *)(pPVar2 + 0x1c);
          *(undefined4 *)(pPVar1 + 0x20) = *(undefined4 *)(pPVar2 + 0x20);
          FUN_001ef088(pPVar1 + 0x24,pPVar2 + 0x24);
        }
        if (pPVar1 + 0x28 != (POTD_FileInfo *)0x0) {
          FUN_001ef088(pPVar1 + 0x28,pPVar2 + 0x28);
          *(undefined4 *)(pPVar1 + 0x2c) = *(undefined4 *)(pPVar2 + 0x2c);
          *(undefined4 *)(pPVar1 + 0x30) = *(undefined4 *)(pPVar2 + 0x30);
          *(undefined4 *)(pPVar1 + 0x34) = *(undefined4 *)(pPVar2 + 0x34);
          FUN_001ef088(pPVar1 + 0x38,pPVar2 + 0x38);
        }
        if (pPVar1 + 0x3c != (POTD_FileInfo *)0x0) {
          FUN_001ef088(pPVar1 + 0x3c,pPVar2 + 0x3c);
          *(undefined4 *)(pPVar1 + 0x40) = *(undefined4 *)(pPVar2 + 0x40);
          *(undefined4 *)(pPVar1 + 0x44) = *(undefined4 *)(pPVar2 + 0x44);
          *(undefined4 *)(pPVar1 + 0x48) = *(undefined4 *)(pPVar2 + 0x48);
          FUN_001ef088(pPVar1 + 0x4c,pPVar2 + 0x4c);
        }
        pPVar2 = pPVar2 + 0x50;
        pPVar1 = pPVar1 + 0x50;
      } while (param_2 != pPVar2);
    }
  }
  return pPVar1;
}



/* 0x00140cac std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::_M_insert_aux */

/* std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<FirebugStartup::POTD_FileInfo*,
   std::vector<FirebugStartup::POTD_FileInfo, std::allocator<FirebugStartup::POTD_FileInfo> > >,
   FirebugStartup::POTD_FileInfo const&) */

void __thiscall
std::vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>::
_M_insert_aux(vector<FirebugStartup::POTD_FileInfo,std::allocator<FirebugStartup::POTD_FileInfo>>
              *this,POTD_FileInfo *param_2,int param_3)

{
  POTD_FileInfo *pPVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [8];
  
  iVar6 = *(int *)(this + 4);
  if (iVar6 != *(int *)(this + 8)) {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      FUN_001ef088(iVar6);
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + -0x10);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + -0xc);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar6 + -8);
      FUN_001ef088(iVar6 + 0x10,iVar6 + -4);
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 0x14;
    FUN_001ef088(auStack_3c,param_3);
    local_38 = *(undefined4 *)(param_3 + 4);
    local_34 = *(undefined4 *)(param_3 + 8);
    local_30 = *(undefined4 *)(param_3 + 0xc);
    FUN_001ef088(auStack_2c,param_3 + 0x10);
    iVar5 = *(int *)(this + 4);
    iVar4 = (iVar5 + -0x28) - (int)param_2 >> 2;
    iVar6 = iVar4 * -0x33333333;
    if (iVar6 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,auStack_3c);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(iVar5 + -0x28,iVar5 + -0x3c,iVar4 * 0x33330000,iVar6 + -1);
  }
  iVar6 = iVar6 - *(int *)this >> 2;
  uVar2 = iVar6 * -0x33333333;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = iVar6 * -0x66666666;
    if ((uVar3 < uVar2) || (0xccccccc < uVar3)) {
      uVar3 = 0xfffffff0;
      goto LAB_00150f3c;
    }
    if (uVar3 == 0) {
      iVar6 = ((int)param_2 - *(int *)this >> 2) * 4;
      if (iVar6 != 0) {
        FUN_001ef088(iVar6,param_3);
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        FUN_001ef088(iVar6 + 0x10,param_3 + 0x10);
      }
      pPVar1 = __uninitialized_copy<false>::
               __uninit_copy<FirebugStartup::POTD_FileInfo*,FirebugStartup::POTD_FileInfo*>
                         (*(POTD_FileInfo **)this,param_2,(POTD_FileInfo *)0x0);
      pPVar1 = __uninitialized_copy<false>::
               __uninit_copy<FirebugStartup::POTD_FileInfo*,FirebugStartup::POTD_FileInfo*>
                         (param_2,*(POTD_FileInfo **)(this + 4),pPVar1 + 0x14);
      pvVar7 = *(void **)(this + 4);
      pvVar8 = *(void **)this;
      if (pvVar8 != pvVar7) {
        uVar2 = (int)pvVar7 + (-0x14 - (int)pvVar8);
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar8 + 0x10) + -0xc,auStack_3c,pvVar7,uVar2 * 0x10000000,
                     (uVar2 & 0xf) >> 2);
      }
      if (pvVar8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar8);
      }
      *(undefined4 *)this = 0;
      *(POTD_FileInfo **)(this + 4) = pPVar1;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
  }
  uVar3 = uVar3 * 0x14;
LAB_00150f3c:
                    /* WARNING: Subroutine does not return */
  operator_new(uVar3);
}



/* 0x00141240 initID<sys::msg::MsgAdDidDismiss> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidDismiss>() */

int initID<sys::msg::MsgAdDidDismiss>(void)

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
  FUN_0014b584(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg15MsgAdDidDismissE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg15MsgAdDidDismissE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg15MsgAdDidDismissE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg15MsgAdDidDismissE"[iVar5];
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
      pcVar3 = "N3sys3msg15MsgAdDidDismissE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg15MsgAdDidDismissE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg15MsgAdDidDismissE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_00151552;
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
LAB_00151552:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg15MsgAdDidDismissE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_0014b554((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x001416a8 initID<sys::msg::MsgAdDidShow> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidShow>() */

int initID<sys::msg::MsgAdDidShow>(void)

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
  FUN_0014b584(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgAdDidShowE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg12MsgAdDidShowE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgAdDidShowE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgAdDidShowE"[iVar5];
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
      pcVar3 = "N3sys3msg12MsgAdDidShowE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgAdDidShowE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg12MsgAdDidShowE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_001519ba;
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
LAB_001519ba:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgAdDidShowE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_0014b554((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x00141b10 initID<sys::msg::MsgAdDidLoad> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidLoad>() */

int initID<sys::msg::MsgAdDidLoad>(void)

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
  FUN_0014b584(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgAdDidLoadE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg12MsgAdDidLoadE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgAdDidLoadE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgAdDidLoadE"[iVar5];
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
      pcVar3 = "N3sys3msg12MsgAdDidLoadE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgAdDidLoadE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg12MsgAdDidLoadE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_00151e22;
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
LAB_00151e22:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgAdDidLoadE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_0014b554((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x00141f78 initID<sys::msg::MsgAdDidFail> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgAdDidFail>() */

int initID<sys::msg::MsgAdDidFail>(void)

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
  FUN_0014b584(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg12MsgAdDidFailE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg12MsgAdDidFailE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg12MsgAdDidFailE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg12MsgAdDidFailE"[iVar5];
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
      pcVar3 = "N3sys3msg12MsgAdDidFailE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg12MsgAdDidFailE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg12MsgAdDidFailE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_0015228a;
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
LAB_0015228a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg12MsgAdDidFailE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_0014b554((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x001423e0 initID<sys::msg::MsgMediationSucceeded> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMediationSucceeded>() */

int initID<sys::msg::MsgMediationSucceeded>(void)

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
  FUN_0014b584(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg21MsgMediationSucceededE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg21MsgMediationSucceededE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg21MsgMediationSucceededE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg21MsgMediationSucceededE"[iVar5];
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
      pcVar3 = "N3sys3msg21MsgMediationSucceededE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg21MsgMediationSucceededE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg21MsgMediationSucceededE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_001526f2;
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
LAB_001526f2:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg21MsgMediationSucceededE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_0014b554((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x00142848 initID<sys::msg::MsgMediationFailed> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgMediationFailed>() */

int initID<sys::msg::MsgMediationFailed>(void)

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
  FUN_0014b584(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgMediationFailedE"[iVar4 + local_254];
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
      pcVar6 = "N3sys3msg18MsgMediationFailedE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgMediationFailedE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgMediationFailedE"[iVar5];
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
      pcVar3 = "N3sys3msg18MsgMediationFailedE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgMediationFailedE"[iVar5 + 1];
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
              pcVar3 = "N3sys3msg18MsgMediationFailedE" + iVar5 + 2;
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
          if (pcVar3 == pcVar6) goto LAB_00152b5a;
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
LAB_00152b5a:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgMediationFailedE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_0014b554((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



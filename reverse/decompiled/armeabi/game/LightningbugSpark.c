/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00162400 game::LightningbugSpark::~LightningbugSpark */

/* game::LightningbugSpark::~LightningbugSpark() */

LightningbugSpark * __thiscall game::LightningbugSpark::~LightningbugSpark(LightningbugSpark *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x24);
  *(undefined ***)this = &PTR__LightningbugSpark_1_00241868;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x24))[1] == 0) {
      (**(code **)(**(int **)(this + 0x24) + 4))();
    }
    *(undefined4 *)(this + 0x24) = 0;
  }
  return this;
}



/* 0x0016243c game::LightningbugSpark::~LightningbugSpark */

/* game::LightningbugSpark::~LightningbugSpark() */

void __thiscall game::LightningbugSpark::~LightningbugSpark(LightningbugSpark *this)

{
  ~LightningbugSpark(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00162450 game::LightningbugSpark::LightningbugSpark */

/* game::LightningbugSpark::LightningbugSpark(math::TVector<float, 2> const&, math::TVector<float,
   2> const&, float, sys::gfx::Gfx*) */

void __thiscall
game::LightningbugSpark::LightningbugSpark
          (LightningbugSpark *this,TVector *param_1,TVector *param_2,float param_3,Gfx *param_4)

{
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR__LightningbugSpark_1_00241868;
  *(Gfx **)(this + 4) = param_4;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_34,"gfx/lightning_strip",auStack_3c,&PTR_vtable_00244924,&vtable);
}



/* 0x001626d0 game::LightningbugSpark::tick */

/* game::LightningbugSpark::tick(float) */

void __thiscall game::LightningbugSpark::tick(LightningbugSpark *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  
  uVar6 = *(undefined4 *)(this + 0x1c);
  iVar1 = __aeabi_fcmplt(uVar6,*(undefined4 *)(this + 0x20));
  if (iVar1 != 0) {
    uVar6 = __addsf3(param_1,uVar6);
    *(undefined4 *)(this + 0x1c) = uVar6;
    uVar2 = __mulsf3(uVar6,*(undefined4 *)(this + 0x10));
    fVar3 = (float)__addsf3(uVar2,*(undefined4 *)(this + 8));
    uVar6 = __mulsf3(uVar6,*(undefined4 *)(this + 0x14));
    fVar4 = (float)__addsf3(uVar6,*(undefined4 *)(this + 0xc));
    sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x24),param_1);
    piVar5 = *(int **)(this + 0x24);
    pcVar7 = *(code **)(*piVar5 + 8);
    uVar6 = LevelScale::posx(fVar3);
    uVar2 = LevelScale::posy(fVar4);
    (*pcVar7)(piVar5,uVar6,uVar2);
  }
  return;
}



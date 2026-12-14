/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00161ea4 game::Lightningbug::~Lightningbug */

/* game::Lightningbug::~Lightningbug() */

Lightningbug * __thiscall game::Lightningbug::~Lightningbug(Lightningbug *this)

{
  *(undefined ***)this = &PTR__Lightningbug_1_00241848;
  if (*(int **)(this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x40) + 4))();
  }
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x00161edc game::Lightningbug::~Lightningbug */

/* game::Lightningbug::~Lightningbug() */

void __thiscall game::Lightningbug::~Lightningbug(Lightningbug *this)

{
  ~Lightningbug(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00161f34 game::Lightningbug::destroy */

/* game::Lightningbug::destroy(game::Flame*) */

void __thiscall game::Lightningbug::destroy(Lightningbug *this,Flame *param_1)

{
  if (this[0x20] != (Lightningbug)0x0) {
    return;
  }
  this[0x20] = (Lightningbug)0x1;
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),2);
  if (param_1 == (Flame *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x2c);
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x2c);
}



/* 0x001621d4 game::Lightningbug::Lightningbug */

/* game::Lightningbug::Lightningbug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall
game::Lightningbug::Lightningbug(Lightningbug *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 5;
  *(undefined ***)this = &PTR__Lightningbug_1_00241848;
  *(Gfx **)(this + 0x3c) = param_3;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_34,"gfx/lightningbug",auStack_3c);
}



/* 0x001623c4 game::Lightningbug::tick */

/* game::Lightningbug::tick(float) */

void __thiscall game::Lightningbug::tick(Lightningbug *this,float param_1)

{
  int iVar1;
  int *piVar2;
  
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  if (*(LightningbugSpark **)(this + 0x40) != (LightningbugSpark *)0x0) {
    LightningbugSpark::tick(*(LightningbugSpark **)(this + 0x40),param_1);
    piVar2 = *(int **)(this + 0x40);
    iVar1 = __aeabi_fcmpge(piVar2[7],piVar2[8]);
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
      *(undefined4 *)(this + 0x40) = 0;
    }
  }
  return;
}



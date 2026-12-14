/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001512e8 game::Explodabug::~Explodabug */

/* game::Explodabug::~Explodabug() */

Explodabug * __thiscall game::Explodabug::~Explodabug(Explodabug *this)

{
  *(undefined ***)this = &PTR__Explodabug_1_00241780;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x0015130c game::Explodabug::~Explodabug */

/* game::Explodabug::~Explodabug() */

void __thiscall game::Explodabug::~Explodabug(Explodabug *this)

{
  ~Explodabug(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00151364 game::Explodabug::Explodabug */

/* game::Explodabug::Explodabug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall
game::Explodabug::Explodabug(Explodabug *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined ***)this = &PTR__Explodabug_1_00241780;
  *(Gfx **)(this + 0x3c) = param_3;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_34,"gfx/explodabug",auStack_3c);
}



/* 0x0015154c game::Explodabug::tick */

/* game::Explodabug::tick(float) */

void __thiscall game::Explodabug::tick(Explodabug *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}



/* 0x00151564 game::Explodabug::destroy */

/* game::Explodabug::destroy(game::Flame*) */

void __thiscall game::Explodabug::destroy(Explodabug *this,Flame *param_1)

{
  if (this[0x20] != (Explodabug)0x0) {
    return;
  }
  Bug::destroy((Flame *)this);
  if (param_1 == (Flame *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x2c);
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x2c);
}


